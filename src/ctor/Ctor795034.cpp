// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor795034.py (600, all count), 88 % / 85 %
// covered; --mutate 24: 19 caught, 4 not executed, 1 executed without effect: +0x52E8 (which -1 is read when nothing is
// found: the constant and the byte behind it are both 0xFF). NOFRAME: the states themselves say what the stubs write.
//   tools/synthsnap.py 0x7100795034 tools/synth/Ctor795034.py
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NOFRAME=1 tools/equiv.py 0x7100795034 --real --no-step-in
//     --native 0x7100FC0EC0,0x71010037A8,0x7100FCFE10,0x7101208240,0x7101243B0C,0x71012A6C80 --max-insns 200000 --max-calls 400
//   MP4_EQUIV_ARITY=0x71000591E0=1:0,0x71000592D0=4:0,0x710020E140=4:2,0x71005ACAE0=1:2,0x710079A3F8=2:0,0x710079A4A0=3:0,0x71007A1F9C=2:0,0x71007A2500=5:1,0x7100D4D170=0:1,0x71011EF894=2:0,0x71001F3570=2:0,0x71006D9768=2:0,0x7100018C20=2:1,0x71012084E0=2:0,0x7101208700=2:0,0x7100D5B8DC=3:0,0x7100043BB0=1:0,0x71013258DC=1:6,0x71007A1A48=6:0,0x71007A202C=6:0,0x71007A28DC=3:0,0x71000F1190=2:0,0x710060A850=0:3,0x71001F3140=1:0,0x71001B2110=4:0,0x7100347B9C=2:0,0x71001EDDCC=3:0,0x71006D97D8=1:1,0x7100031A30=2:0,0x7100005000=3:0,0x71003731B0=1:0,0x7100596728=1:0,0x710065F8EC=1:1,0x71007146A0=1:1,0x7100839D50=1:0,0x71008B5428=1:0,0x71009296C0=1:0
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
u64 x, y;
};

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
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE328[] __asm__("g_71013BE328");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE720[] __asm__("g_71013BE720") __attribute__((aligned(8)));
extern u8 G_71013BE898[] __asm__("g_71013BE898") __attribute__((aligned(8)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE8F8[] __asm__("g_71013BE8F8") __attribute__((aligned(8)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BE9F0[] __asm__("g_71013BE9F0") __attribute__((aligned(8)));
extern u8 G_71013BEA08[] __asm__("g_71013BEA08") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEA58[] __asm__("g_71013BEA58") __attribute__((aligned(8)));
extern u8 G_71013BEAB8[] __asm__("g_71013BEAB8") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BEBF0[] __asm__("g_71013BEBF0") __attribute__((aligned(8)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));
extern u8 G_71013BEFD8[] __asm__("g_71013BEFD8") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u32 Fn_7100031A30(void*, void*) __asm__("Fn_7100031A30") NOCAPTURE;
u32 Fn_71000591E0(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71000591E0");
u32 Fn_71000592D0(u64, u64, void*, u64) __asm__("Fn_71000592D0");
Result Fn_71001F3570(void*, void*, f32, f32, f32, f32) __asm__("Fn_71001F3570") NOCAPTURE;
Result Fn_710020E140(void*, u64, u64, u64, f32, f32) __asm__("Fn_710020E140") NOCAPTURE;
f32 Fn_71005ACAE0(void*, f32, f32) __asm__("Fn_71005ACAE0");
void Fn_710079A3F8(u64, u32) __asm__("Fn_710079A3F8");
void Fn_710079A4A0(void*, void*, void*, f32, f32, f32, f32) __asm__("Fn_710079A4A0") NOCAPTURE;
Floats3f Fn_71007A1F9C(void*, void*) __asm__("Fn_71007A1F9C") NOCAPTURE;
Floats3f Fn_71007A2500(void*, void*, void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71007A2500") NOCAPTURE;
f32 Fn_7100D4D170(f32) __asm__("Fn_7100D4D170");
Floats4f Fn_71011EF894(void*, void*) __asm__("Fn_71011EF894") NOCAPTURE;
Result Fn_AngleDelta(void*, void*) __asm__("_Z10AngleDeltaPK14AngleVec6D9768S1_") NOCAPTURE;
f32 Fn_EvaluateCurveRaw(u64, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_Get12084E0(void*, u64, f32, f32, f32, f32) __asm__("_Z10Get12084E0P10Obj12084E0Ph");
u64 Fn_Get1208700(void*, u64, f32, f32, f32, f32) __asm__("_Z10Get1208700P10Obj1208700Ph");
Floats4f Fn_GetD5B8DC(void*, void*, void*) __asm__("_Z9GetD5B8DCP9ObjD5B8DCPhS1_") NOCAPTURE;
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");
Floats2f Fn_Init13258DC(void*, f32, f32, f32, f32, f32, f32) __asm__("_Z11Init13258DCP10Obj13258DC");
Result Fn_Init7A1A48(void*, void*, void*, void*, void*, void*) __asm__("_Z10Init7A1A48P9Obj7A1A48mPhS1_S1_m") NOCAPTURE;
Result Fn_Init7A202C(void*, void*, void*, void*, u64, void*) __asm__("_Z10Init7A202CP9Obj7A202CmmPhmm") NOCAPTURE;
Floats3f Fn_Init7A28DC(void*, void*, void*, u64, u64) __asm__("_Z10Init7A28DCP9Obj7A28DCPhS1_") NOCAPTURE;
u64 Fn_InitF1190(u64, u64, f32, f32, f32) __asm__("_Z9InitF1190P8ObjF1190m");
f32 Fn_InverseLerpClamped60A850(f32, f32, f32) __asm__("_Z24InverseLerpClamped60A850fff");
Result Fn_MatrixAngles1F3140(u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z18MatrixAngles1F3140PK8Matrix34") NOCAPTURE;
Floats2f Fn_ProjectPoint1B2110(u64, void*, void*, u64, u64) __asm__("_Z18ProjectPoint1B2110P10View1B2110PvPK11Vec3f1B2110i");
Floats3f Fn_RejectFromAxis(void*, void*) __asm__("_Z14RejectFromAxisPK5Vec3fS1_") NOCAPTURE;
Floats4f Fn_RotateTowardLimited(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf") NOCAPTURE;
void Fn_ScaleAngles(void*, f32) __asm__("_Z11ScaleAnglesP14AngleVec6D9768f") NOCAPTURE;
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_asinf(u64, f32) __asm__("asinf");
f32 Fn_cosf(u64, u64, f32) __asm__("cosf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;
f32 Fn_powf(f32, f32) __asm__("powf");
f32 Fn_sinf(f32) __asm__("sinf");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj795034 {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u64 mUnk18;  // 0x18
u8 mUnk20;  // 0x20
u8 mPad21[0x7];
u64 mUnk28;  // 0x28
u64 mUnk30;  // 0x30
u64 mUnk38;  // 0x38
u64 mUnk40;  // 0x40
u8 mPad48[0x20];
f32 mUnk68;  // 0x68
f32 mUnk6C;  // 0x6C
f32 mUnk70;  // 0x70
u8 mPad74[0x1C];
f32 mUnk90;  // 0x90
u8 mPad94[0x8];
u32 mUnk9C;  // 0x9C
u8 mUnkA0;  // 0xA0
u8 mPadA1[0x3];
f32 mUnkA4;  // 0xA4
f32 mUnkA8;  // 0xA8
f32 mUnkAC;  // 0xAC
u8 mPadB0[0x4];
f32 mUnkB4;  // 0xB4
f32 mUnkB8;  // 0xB8
u8 mPadBC[0x4];
f32 mUnkC0;  // 0xC0
f32 mUnkC4;  // 0xC4
f32 mUnkC8;  // 0xC8
u32 mUnkCC;  // 0xCC
u8 mPadD0[0x1C];
f32 mUnkEC;  // 0xEC
u8 mUnkF0;  // 0xF0
u8 mPadF1[0x17];
f32 mUnk108;  // 0x108
u8 mPad10C[0x18];
f32 mUnk124;  // 0x124
u8 mPad128[0x4];
f32 mUnk12C;  // 0x12C
f32 mUnk130;  // 0x130
f32 mUnk134;  // 0x134
u8 mPad138[0x4];
f32 mUnk13C;  // 0x13C
f32 mUnk140;  // 0x140
f32 mUnk144;  // 0x144
u8 mPad148[0x14];
u8 mUnk15C;  // 0x15C
u8 mUnk15D;  // 0x15D
u8 mPad15E[0x6];
u8 mUnk164;  // 0x164
u8 mPad165[0xF];
f32 mUnk174;  // 0x174
f32 mUnk178;  // 0x178
f32 mUnk17C;  // 0x17C
u8 mPad180[0x4];
u8 mUnk184;  // 0x184
u8 mPad185[0x3];
u8 mUnk188;  // 0x188
u8 mPad189[0x7];
f32 mUnk190;  // 0x190
f32 mUnk194;  // 0x194
f32 mUnk198;  // 0x198
u8 mUnk19C;  // 0x19C
u8 mPad19D[0xB];
f32 mUnk1A8;  // 0x1A8
u8 mPad1AC[0x8];
f32 mUnk1B4;  // 0x1B4
u8 mUnk1B8;  // 0x1B8
u8 mPad1B9[0x3];
f32 mUnk1BC;  // 0x1BC
u8 mPad1C0[0x38];
f32 mUnk1F8;  // 0x1F8
f32 mUnk1FC;  // 0x1FC
f32 mUnk200;  // 0x200
f32 mUnk204;  // 0x204
f32 mUnk208;  // 0x208
f32 mUnk20C;  // 0x20C
u8 mPad210[0x4];
f32 mUnk214;  // 0x214
f32 mUnk218;  // 0x218
f32 mUnk21C;  // 0x21C
u8 mPad220[0x4];
f32 mUnk224;  // 0x224
f32 mUnk228;  // 0x228
f32 mUnk22C;  // 0x22C
u8 mPad230[0x4];
f32 mUnk234;  // 0x234
f32 mUnk238;  // 0x238
u8 mUnk23C;  // 0x23C
u8 mUnk23D;  // 0x23D
u8 mPad23E[0x2];
f32 mUnk240;  // 0x240
f32 mUnk244;  // 0x244
f32 mUnk248;  // 0x248
u8 mPad24C[0x8];
u32 mUnk254;  // 0x254
f32 mUnk258;  // 0x258
u8 mUnk25C;  // 0x25C
};

u64 Fn_7100795034(Obj795034* self, u8* a1, u64 a2, u8* a3, f32 f0) __asm__("Fn_7100795034");

// 0x7100795034
u64 Fn_7100795034(Obj795034* self, u8* a1, u64 a2, u8* a3, f32 f0) {
// frame: entry sp - 0x310
alignas(8) u8 loc8[0x110];
alignas(8) u8 loc118[0x158];
u32 v0 = At<u32>(a3, 0x0);
u64 m1663;
if ((u32)(v0 + 0x1u) == 0) {
m1663 = (u64)(u64)self;
} else {
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
At<void*>(loc8, 0xF8) = (u8*)a1 + 0x570160;
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v1 = At<u64>((void*)t2, 0x0);
u64 m1655;
if (v1 == 0) {
m1655 = (u64)(u64)self;
} else {
u32 v2 = At<u32>((void*)v1, 0x18);
u64 m1647;
if (v2 != v0) {
m1647 = (u64)(u64)self;
} else {
u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
u32 t3 = (u32)(v3 & 0x6u);
u64 m1639;
if (t3 != 0x2u) {
m1639 = (u64)(u64)self;
} else {
u64 v4 = At<u64>((void*)v1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x18);
u64 r0 = ((u64 (*)(u64))v5)(v1);
u64 m1629;
if ((u32)r0 != 0x7AA90231u) {
m1629 = r0;
} else {
u32 r1 = Fn_71000591E0(a1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
if ((u32)(r1 & 0xFFu) == 0) {
u64 r2 = Fn_GetHashVal43BB0(0x6D);
u32 r3 = Fn_71000592D0((u64)((u64)a1 + 0x6F0310), r2, (u8*)a1 + 0x6F0480, 0x1);
u32 v6 = (u32)self->mUnkA0;
if (!(((r3 >> 0) & 1) == 0)) {
if (!(v6 != 0)) {
At<u32>(self, 0x148) = 0x0;
}
}
}
u32 r4 = Fn_71000591E0(a1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
f32 m2;
if ((u32)(r4 & 0xFFu) == 0) {
u64 r5 = Fn_GetHashVal43BB0(0x6D);
u32 r6 = Fn_71000592D0((u64)((u64)a1 + 0x6F0310), r5, (u8*)a1 + 0x6F0480, 0x1);
f32 t4 = ((u32)(r6 & 0x1u) != 0) ? 2.0f : 1.25f;
m2 = t4;
} else {
m2 = 1.25f;
}
f32 v7 = At<f32>(self, 0x148);
if (!(!(v7 < m2))) {
f32 v8 = At<f32>(G_71013BEEAC, 0);
f32 t5 = 0.0f - m2;
f32 t6 = (t5 >= 0.0f) ? m2 : 0.0f;
f32 t7 = (t5 >= 0.0f) ? 0.0f : m2;
f32 t8 = __builtin_fabsf(t7 - t6);
f32 m5;
if (t8 < v8) {
m5 = 1.0f;
} else {
f32 t9 = t6 - v7;
f32 t10 = t7 - t6;
f32 t11 = (t9 >= 0.0f) ? t6 : v7;
f32 t12 = t11 - t7;
f32 t13 = (t12 >= 0.0f) ? t7 : t11;
f32 t14 = t13 - t6;
f32 t15 = t14 / t10;
m5 = t15;
}
f32 v9 = At<f32>(G_71013BE8F4, 0);
f32 v10 = At<f32>(G_71013BED30, 0);
f32 t16 = __builtin_elementwise_fma(m5, v10, v9);
f32 t17 = __builtin_fabsf(t16);
f32 m8;
if (t17 <= v10) {
m8 = t16;
} else {
f32 v11 = At<f32>(G_71013BEE04, 0);
f32 t18 = t16 * v11;
f32 v12 = At<f32>(G_71013BEC34, 0);
f32 v13 = At<f32>(G_71013BEB2C, 0);
f32 t19 = __builtin_bit_cast(f32, (u32)(t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18));
f32 t20 = (f32)__builtin_bit_cast(s32, t19);
f32 t21 = __builtin_elementwise_fma(t20, v12, t16);
f32 t22 = t21 + v12;
f32 v14 = At<f32>(G_71013BE478, 0);
f32 t23 = t21 + v13;
f32 t24 = v13 - t21;
f32 t25 = t21 + v14;
f32 t26 = (t24 >= 0.0f) ? t25 : t21;
f32 t27 = (t23 >= 0.0f) ? t22 : t26;
m8 = t27;
}
f32 t28 = m8 * m8;
f32 t29 = v7 + f0;
f32 v15 = At<f32>(G_71013BEC3C, 0);
f32 v16 = At<f32>(G_71013BEF7C, 0);
At<f32>(self, 0x148) = t29;
f32 t30 = m8 * v15;
f32 t31 = m8 * t28;
f32 t32 = __builtin_elementwise_fma(t31, v16, t30);
f32 t33 = t28 * t31;
f32 v17 = At<f32>(G_71013BE8FC, 0);
f32 t34 = __builtin_elementwise_fma(t33, v17, t32);
f32 t35 = t28 * t33;
f32 v18 = At<f32>(G_71013BE9B4, 0);
f32 t36 = __builtin_elementwise_fma(t35, v18, t34);
f32 t37 = __builtin_elementwise_fma(t36, 0.5f, 0.5f);
self->mUnk144 = t37;
}
u64 v19 = At<u64>(a1, 0x6F0268);
At<void*>(loc8, 0xE0) = (u8*)a1 + 0x6F0268;
u64 v20 = At<u64>((void*)v19, 0x20);
if (!(v20 == 0)) {
u64 v21 = At<u64>((void*)v20, 0x38);
u64 v22 = At<u64>((void*)v21, 0x20);
u64 v23 = At<u64>((void*)v21, 0x28);
u64 v24 = At<u64>((void*)v21, 0x0);
u64 v25 = At<u64>((void*)v21, 0x8);
u64 v26 = At<u64>((void*)v21, 0x10);
u64 v27 = At<u64>((void*)v21, 0x18);
u32 v28 = self->mUnk9C;
v4f t38 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
v4f t39 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))));
v4f t40 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t41 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v26), vcreate_u64(v27))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t42 = vzip1q_f32(t38, t40);
v4f t43 = vzip2q_f32(t38, t40);
v4f t44 = vzip1q_f32(t39, t41);
v4f t45 = vzip2q_f32(t39, t41);
f64 v29 = At<f64>(self, 0x94);
v4f t46 = vmulq_laneq_f32(t42, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 0);
v4f t47 = vfmaq_laneq_f32(t46, t43, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)), 1);
f64 t48 = __builtin_bit_cast(f64, (u64)v28);
v4f t49 = vfmaq_laneq_f32(t47, t44, vreinterpretq_f32_f64(vsetq_lane_f64(t48, vdupq_n_f64(0), 0)), 0);
v4f t50 = vaddq_f32(t45, t49);
At<f64>(self, 0x88) = vgetq_lane_f64(vreinterpretq_f64_f32(t50), 0);
self->mUnk90 = vgetq_lane_f32(t50, 2);
}
u32 v30 = (u32)self->mUnkA0;
v4f t51 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(loc8, 0xE8) = vgetq_lane_u64(vreinterpretq_u64_f32(t51), 0);
At<u64>(loc8, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t51), 1);
if (v30 == 0) {
u64 v31 = At<u64>(loc8, 0xE0);
u64 v32 = At<u64>((void*)v31, 0x30);
u64 v33 = At<u64>((void*)v32, 0x8);
u32 v34 = At<u32>((void*)v33, 0x8);
u64 m20;
if ((u32)(v34 + 0x1u) == 0) {
goto tail0;
}
{
u64 v35 = At<u64>(loc8, 0xF8);
u64 t52 = (u64)((u64)v34 & 0x1FFFFull);
u64 t54 = (u64)&((Elem10*)((u8*)v35))[t52];
u64 v36 = At<u64>((void*)t54, 0x0);
if (v36 == 0) {
goto tail0;
}
u32 v37 = At<u32>((void*)v36, 0x18);
if (v37 != v34) {
goto tail0;
}
u32 v38 = (u32)At<u8>((void*)v36, 0x1C);
u32 t55 = (u32)(v38 & 0x6u);
if (t55 != 0x2u) {
goto tail0;
}
m20 = v36;
goto tail2;
}
tail0:;
{
m20 = 0x0;
}
tail2:;
u64 v39 = At<u64>((void*)v31, 0x0);
u64 v40 = At<u64>((void*)v39, 0x20);
if (!(v40 == 0)) {
u64 v41 = At<u64>((void*)v40, 0xF0);
u64 v42 = (u64)(s32)At<u32>((void*)v40, 0xE8);
u64 m26;
u64 m31;
if ((u32)v42 == 0) {
m26 = v41;
goto tail3;
}
{
u64 t56 = (u64)(v42 << 2);
u64 l0 = v41;
u64 l1 = t56;
for (;;) {
u32 v43 = At<u32>((void*)l0, 0x0);
if (v43 == 0x21C57D2Bu) {
m26 = l0;
goto tail3;
} else {
u64 t57 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t57;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m31 = (u64)(u64)G_71013CE3C0;
goto tail4;
}
tail3:;
{
u64 t58 = (u64)(v41 + (v42 << 2));
u64 m27;
if (m26 == t58) {
m27 = (u64)(u64)G_71013CE3C0;
} else {
u64 v44 = At<u64>((void*)v40, 0xB0);
u64 t59 = (u64)(m26 - v41);
u64 t60 = (u64)(v44 + t59);
m27 = t60;
}
m31 = m27;
}
tail4:;
u32 v45 = At<u32>((void*)m31, 0x0);
if (!((u32)(v45 + 0x1u) == 0)) {
u64 v46 = At<u64>(loc8, 0xF8);
u64 t61 = (u64)((u64)v45 & 0x1FFFFull);
u64 t63 = (u64)&((Elem10*)((u8*)v46))[t61];
u64 v47 = At<u64>((void*)t63, 0x0);
if (!(v47 == 0)) {
u32 v48 = At<u32>((void*)v47, 0x18);
if (!(v48 != v45)) {
u32 v49 = (u32)At<u8>((void*)v47, 0x1C);
u32 t64 = (u32)(v49 & 0x6u);
if (!(t64 != 0x2u)) {
u64 v50 = At<u64>((void*)v47, 0x0);
u64 v51 = At<u64>((void*)v50, 0x10);
u32 r7 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32))v51)(v47, vgetq_lane_f32(t51, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
if (!(r7 != 0x21C57D2Bu)) {
u64 v52 = At<u64>(loc8, 0xE0);
u64 v53 = At<u64>((void*)v52, 0x50);
if (!(v53 == 0)) {
u32 v54 = At<u32>((void*)v47, 0x140);
if (!((u32)(v54 + 0x1u) == 0)) {
u64 t65 = (u64)((u64)v54 & 0x7FFull);
u64 t66 = (u64)(v53 + (t65 << 3));
u64 v55 = At<u64>((void*)t66, 0x10);
if (!(v55 == 0)) {
u32 v56 = At<u32>((void*)v55, 0x0);
if (!(v56 != v54)) {
u64 v57 = At<u64>((void*)v55, 0x168);
if (!(v57 == 0)) {
u64 v58 = At<u64>((void*)v57, 0x0);
u64 v59 = At<u64>((void*)v58, 0x20);
u32 r8 = ((u32 (*)(u64))v59)(v57);
if (!(r8 != 0x8u)) {
f32 v60 = At<f32>((void*)m20, 0x394);
f32 v61 = At<f32>((void*)v33, 0x178);
f32 t67 = v60 + v61;
f32 v62 = At<f32>(G_71013BEE04, 0);
f32 v63 = At<f32>((void*)m20, 0x398);
f32 v64 = At<f32>(G_71013BE478, 0);
f32 t68 = t67 * v62;
f32 t69 = __builtin_bit_cast(f32, (u32)(t68 != t68 ? 0 : t68 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t68 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t68));
f32 t70 = (f32)__builtin_bit_cast(s32, t69);
f32 t71 = __builtin_elementwise_fma(-(t70), v64, t67);
f32 t72 = t71 + v64;
f32 t73 = (t71 < 0.0f) ? t72 : t71;
f32 t74 = t73 * 0.5f;
f32 r9 = Fn_tanf(t74);
u64 v65 = At<u64>(loc8, 0xE0);
f32 t75 = v63 * r9;
u64 v66 = At<u64>((void*)v65, 0x30);
u64 v67 = At<u64>((void*)v66, 0x10);
f32 v68 = At<f32>((void*)v67, 0x98);
f32 t76 = t75 * v68;
f32 t77 = t76 * t76;
f32 t78 = __builtin_elementwise_fma(t75, t75, t77);
f32 t79 = __builtin_elementwise_fma(v63, v63, t78);
f32 m35;
if (!(t79 > 0.0f)) {
m35 = 0.0f;
} else {
u64 v69 = At<u64>(loc8, 0xE8);
u64 v70 = At<u64>(loc8, 0xF0);
f64 v71 = At<f64>(G_71013BF2E0, 0);
v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v69), vcreate_u64(v70))), 0);
v4f t81 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t82 = vcombine_f32(vrsqrte_f32(vget_low_f32(t81)), vdup_n_f32(0));
v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t86)), vdup_n_f32(0));
v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
f32 t89 = t79 * vgetq_lane_f32(t88, 0);
m35 = t89;
}
At<f32>(loc118, 0xAC) = m35;
f64 v72 = At<f64>((void*)v55, 0x28);
f64 v73 = At<f64>((void*)v55, 0x30);
f64 v74 = At<f64>((void*)v55, 0x120);
f64 v75 = At<f64>((void*)v55, 0x128);
f64 t90 = v73 - v75;
u64 v76 = At<u64>((void*)m20, 0x38);
f64 v77 = At<f64>((void*)v55, 0x130);
u64 v78 = At<u64>((void*)v76, 0x3C);
f64 t91 = v72 - v74;
f64 v79 = At<f64>((void*)v55, 0x38);
At<u64>(loc118, 0xA0) = v78;
u32 v80 = At<u32>((void*)v76, 0x44);
At<u32>(loc118, 0xA8) = v80;
u64 v81 = At<u64>((void*)v55, 0x168);
f32 t92 = (f32)t90;
f64 t93 = v79 - v77;
f32 t94 = (f32)t91;
u32 v82 = At<u32>((void*)v81, 0x44);
f32 t95 = (f32)t93;
f32 m58;
f32 m57;
if (v82 != 0) {
f32 v83 = At<f32>((void*)v55, 0x48);
f32 v84 = At<f32>((void*)v55, 0x4C);
f32 v85 = At<f32>((void*)v55, 0x40);
f32 v86 = At<f32>((void*)v55, 0x44);
f32 v87 = At<f32>((void*)v81, 0x30);
f32 v88 = At<f32>((void*)v81, 0x34);
f32 t96 = v86 + v86;
f32 t97 = v84 + v84;
u32 v89 = At<u32>((void*)v81, 0x2C);
f32 t98 = v83 + v83;
f32 t99 = t96 * v83;
f32 t100 = v85 * t96;
f32 t101 = v86 * t96;
f32 t102 = t96 * v84;
f32 t103 = v83 * t98;
f32 t104 = v85 * t98;
f32 t105 = v85 * t97;
f32 t106 = t98 * v84;
f32 t107 = v84 * t97;
f32 t108 = 1.0f - t103;
f32 t109 = 1.0f - t101;
f32 t110 = t99 - t105;
f32 t111 = t102 + t104;
f32 t112 = t106 - t100;
f32 t113 = t100 + t106;
f32 t114 = t102 - t104;
f32 t115 = t108 - t107;
f32 t116 = t109 - t103;
f32 t117 = t99 + t105;
f32 t118 = t109 - t107;
f32 t119 = t110 * v88;
v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 2);
v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 2);
f32 t122 = __builtin_elementwise_fma(t115, v87, t119);
f32 v90 = At<f32>((void*)v81, 0x38);
f32 t123 = __builtin_elementwise_fma(t111, v90, t122);
v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 2);
v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t94, vdupq_n_f32(0), 0), 0), t120, 3);
v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t92, vdupq_n_f32(0), 0), 0), t121, 3);
v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t110, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 1);
u32 t128 = __builtin_bit_cast(u32, t123);
v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 1);
v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 1);
v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t124, 3);
f64 v91 = At<f64>((void*)v81, 0x24);
v4f m49;
f32 m54;
f32 m51;
if ((u32)(0x7F800000u & (u32)~t128) == 0) {
goto tail5;
}
{
f32 t132 = t118 * v88;
f32 t133 = __builtin_elementwise_fma(t117, v87, t132);
f32 t134 = __builtin_elementwise_fma(t112, v90, t133);
u32 t135 = __builtin_bit_cast(u32, t134);
if ((u32)(0x7F800000u & (u32)~t135) == 0) {
goto tail5;
}
f32 t136 = t113 * v88;
f32 t137 = __builtin_elementwise_fma(t114, v87, t136);
f32 t138 = __builtin_elementwise_fma(t116, v90, t137);
u32 t139 = __builtin_bit_cast(u32, t138);
if ((u32)(0x7F800000u & (u32)~t139) == 0) {
goto tail5;
}
f32 t140 = t134 * t134;
f32 t141 = __builtin_elementwise_fma(t123, t123, t140);
f32 t142 = __builtin_elementwise_fma(t138, t138, t141);
f32 v92 = At<f32>(G_71013BE960, 0);
v4f m40;
f32 m43;
f32 m42;
if (!(t142 >= v92)) {
m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m43 = 0.0f;
m42 = 0.0f;
} else {
v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t134, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t123, vdupq_n_f32(0), 0), 1);
f64 t144 = __builtin_bit_cast(f64, (u64)t139);
v4f t145 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
v4f t146 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t143), 1));
v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t144, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t148 = vcombine_f32(vget_low_f32(vaddq_f32(t147, t145)), vdup_n_f32(0));
v4f t149 = vcombine_f32(vpadd_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
v4f t150 = vcombine_f32(vrsqrte_f32(vget_low_f32(t149)), vdup_n_f32(0));
v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t150)), vdup_n_f32(0));
v4f t152 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
v4f t153 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t152)), vdup_n_f32(0));
v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));
v4f t155 = vcombine_f32(vrsqrts_f32(vget_low_f32(t149), vget_low_f32(t154)), vdup_n_f32(0));
v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
v4f t157 = vmulxq_laneq_f32(t146, t156, 0);
f32 t158 = vgetq_lane_f32(t157, 2);
f32 t159 = vgetq_lane_f32(t157, 1);
m40 = t157;
m43 = t159;
m42 = t158;
}
m49 = m40;
m54 = m43;
m51 = m42;
goto tail7;
}
tail5:;
{
m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m54 = 0.0f;
m51 = 0.0f;
}
tail7:;
At<f32>(loc118, 0xEC) = vgetq_lane_f32(m49, 0);
At<f32>(loc118, 0xF0) = m54;
At<f32>(loc118, 0xF4) = m51;
v4f t160 = vzip1q_f32(t127, t130);
v4f t161 = vzip2q_f32(t125, t131);
v4f t162 = vzip1q_f32(t129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t163 = vzip2q_f32(t126, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t164 = vzip2q_f32(t160, t162);
v4f t165 = vzip1q_f32(t160, t162);
v4f t166 = vzip1q_f32(t161, t163);
v4f t167 = vmulq_laneq_f32(t165, vreinterpretq_f32_f64(vsetq_lane_f64(v91, vdupq_n_f64(0), 0)), 0);
v4f t168 = vfmaq_laneq_f32(t167, t164, vreinterpretq_f32_f64(vsetq_lane_f64(v91, vdupq_n_f64(0), 0)), 1);
f64 t169 = __builtin_bit_cast(f64, (u64)v89);
v4f t170 = vfmaq_laneq_f32(t168, t166, vreinterpretq_f32_f64(vsetq_lane_f64(t169, vdupq_n_f64(0), 0)), 0);
v4f t171 = vzip2q_f32(t161, t163);
v4f t172 = vaddq_f32(t171, t170);
At<f64>(loc118, 0xE0) = vgetq_lane_f64(vreinterpretq_f64_f32(t172), 0);
f32 v93 = At<f32>((void*)v81, 0x3C);
f32 v94 = At<f32>((void*)v81, 0x40);
At<f32>(loc118, 0xE8) = vgetq_lane_f32(t172, 2);
m58 = v93;
m57 = v94;
} else {
f32 v95 = At<f32>((void*)v81, 0x24);
f32 v96 = At<f32>((void*)v81, 0x28);
f32 v97 = At<f32>((void*)v81, 0x2C);
f32 t173 = v96 + t92;
u64 v98 = At<u64>((void*)v81, 0x30);
At<u64>(loc118, 0xEC) = v98;
f32 t174 = v95 + t94;
f32 t175 = v97 + t95;
f32 v99 = At<f32>((void*)v81, 0x3C);
f32 v100 = At<f32>((void*)v81, 0x40);
u32 v101 = At<u32>((void*)v81, 0x38);
At<u32>(loc118, 0xF4) = v101;
At<f32>(loc118, 0xE0) = t174;
At<f32>(loc118, 0xE4) = t173;
At<f32>(loc118, 0xE8) = t175;
m58 = v99;
m57 = v100;
}
f32 t176 = m58 + m58;
f32 t177 = t176 * 0.5f;
At<f32>(loc118, 0xF8) = t177;
At<f32>(loc118, 0xFC) = m57;
u32 r10 = Fn_7100031A30((loc118 + 0xE0), (loc118 + 0xA0));
if (!(((r10 >> 0) & 1) != 0)) {
self->mUnkA0 = 0x1;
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
}
}
u64 v102 = At<u64>((void*)v1, 0x0);
u64 v103 = At<u64>((void*)v102, 0x88);
Floats3f r11 = ((Floats3f (*)(u64, void*, u64, f32, f32, f32, f32, f32, f32))v103)(v1, a1, a2, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
u64 xj11_0 = JUNK_X(0);
u64 xj11_1 = JUNK_X(1);
f32 v104 = At<f32>(self, 0x138);
At<f32>(loc8, 0xA4) = r11.f0;
At<f32>(loc8, 0xA8) = r11.f2;
At<f32>(loc8, 0xA0) = r11.f1;
f32 m101;
f32 m100;
f32 m104;
if (!(v104 > 0.0f)) {
m101 = r11.f0;
m100 = r11.f1;
m104 = r11.f2;
} else {
f32 t178 = 0.0f - v104;
f32 t179 = (t178 >= 0.0f) ? 0.0f : v104;
f32 t180 = t179 + -1.0f;
f32 v105 = At<f32>(G_71013BE9B0, 0);
f32 v106 = At<f32>(G_71013BED30, 0);
f32 t181 = (t180 >= 0.0f) ? 1.0f : t179;
f32 t182 = __builtin_elementwise_fma(-(t181), v105, v105);
f32 t183 = __builtin_fabsf(t182);
f32 m97;
if (!(t183 <= v106)) {
f32 v107 = At<f32>(G_71013BEE04, 0);
f32 v108 = At<f32>(G_71013BEC34, 0);
f32 t184 = t182 * v107;
f32 v109 = At<f32>(G_71013BEB2C, 0);
f32 t185 = __builtin_bit_cast(f32, (u32)(t184 != t184 ? 0 : t184 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t184 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t184));
f32 t186 = (f32)__builtin_bit_cast(s32, t185);
f32 t187 = __builtin_elementwise_fma(t186, v108, t182);
f32 t188 = t187 + v108;
f32 v110 = At<f32>(G_71013BE478, 0);
f32 t189 = t187 + v109;
f32 t190 = v109 - t187;
f32 t191 = t187 + v110;
f32 t192 = (t190 >= 0.0f) ? t191 : t187;
f32 t193 = (t189 >= 0.0f) ? t188 : t192;
m97 = t193;
} else {
m97 = t182;
}
f32 t194 = m97 * m97;
f32 v111 = At<f32>(G_71013BEC3C, 0);
f32 v112 = At<f32>(G_71013BEF7C, 0);
f32 t195 = m97 * v111;
f32 t196 = m97 * t194;
f32 t197 = __builtin_elementwise_fma(t196, v112, t195);
f32 t198 = t194 * t196;
f32 v113 = At<f32>(G_71013BE8FC, 0);
f32 t199 = __builtin_elementwise_fma(t198, v113, t197);
f32 t200 = t194 * t198;
f32 v114 = At<f32>(G_71013BE9B4, 0);
f32 v115 = self->mUnk140;
f32 t201 = __builtin_elementwise_fma(t200, v114, t199);
f32 v116 = At<f32>(self, 0x104);
f32 v117 = self->mUnk108;
f32 t202 = v115 * v116;
f32 t203 = v115 * v117;
f32 t204 = 1.0f - t201;
f32 t205 = v104 - f0;
At<f32>(self, 0x138) = t205;
f32 v118 = At<f32>(self, 0x100);
f32 t206 = t204 * t202;
f32 t207 = t204 * t203;
self->mUnk13C = t204;
f32 t208 = v115 * v118;
f32 t209 = r11.f1 + t206;
f32 t210 = r11.f2 + t207;
f32 t211 = t208 * t204;
f32 t212 = r11.f0 + t211;
m101 = t212;
m100 = t209;
m104 = t210;
}
At<f32>(loc118, 0x60) = m101;
At<u64>(self, 0xD0) = 0x0;
self->mUnkCC = 0xFFFFFFFF;
At<u64>(self, 0xD8) = 0x0;
At<u64>(self, 0xE0) = 0x0;
At<u32>(self, 0xE8) = 0x0;
u64 v119 = At<u64>((void*)v1, 0x20);
u64 v120 = At<u64>((void*)v119, 0xD0);
u64 v121 = (u64)(s32)At<u32>((void*)v119, 0xC8);
At<f32>(loc118, 0x64) = m100;
At<f32>(loc118, 0x68) = m104;
u64 m107;
u64 m112;
if ((u32)v121 == 0) {
m107 = v120;
goto tail8;
}
{
u64 t213 = (u64)(v121 << 2);
u64 l2 = v120;
u64 l3 = t213;
for (;;) {
u32 v122 = At<u32>((void*)l2, 0x0);
if (v122 == 0x49AD3E69u) {
m107 = l2;
goto tail8;
} else {
u64 t214 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t214;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m112 = (u64)(u64)G_71013CE3C0;
goto tail9;
}
tail8:;
{
u64 t215 = (u64)(v120 + (v121 << 2));
u64 m108;
if (m107 != t215) {
u64 v123 = At<u64>((void*)v119, 0xB0);
u64 t216 = (u64)(m107 - v120);
u64 t217 = (u64)(v123 + t216);
m108 = t217;
} else {
m108 = (u64)(u64)G_71013CE3C0;
}
m112 = m108;
}
tail9:;
u32 v124 = At<u32>((void*)m112, 0x0);
u64 m169;
u64 m176;
u64 m168;
u64 m175;
if ((u32)(v124 + 0x1u) == 0) {
m169 = xj11_1;
m168 = xj11_0;
goto tail10;
}
{
u64 v125 = At<u64>(loc8, 0xF8);
u64 t218 = (u64)((u64)v124 & 0x1FFFFull);
u64 t220 = (u64)&((Elem10*)((u8*)v125))[t218];
u64 v126 = At<u64>((void*)t220, 0x0);
if (v126 == 0) {
m169 = xj11_1;
m168 = xj11_0;
goto tail10;
}
u32 v127 = At<u32>((void*)v126, 0x18);
if (v127 != v124) {
m169 = xj11_1;
m168 = xj11_0;
goto tail10;
}
u32 v128 = (u32)At<u8>((void*)v126, 0x1C);
u32 t221 = (u32)(v128 & 0x6u);
if (t221 != 0x2u) {
m169 = xj11_1;
m168 = xj11_0;
goto tail10;
}
u64 v129 = At<u64>((void*)v126, 0x0);
u64 v130 = At<u64>((void*)v129, 0x18);
Pair2 p12 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v130)(v126, r11.f0, r11.f1, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), r11.f2);
u64 r12 = p12.x;
u64 y12 = p12.y;
if ((u32)r12 != 0x49AD3E69u) {
m169 = y12;
m168 = r12;
goto tail10;
}
u64 v131 = At<u64>((void*)v126, 0x0);
u64 v132 = At<u64>((void*)v131, 0x88);
Pair2 p13 = ((Pair2 (*)(u64))v132)(v126);
u64 r13 = p13.x;
u64 y13 = p13.y;
u64 v133 = At<u64>((void*)r13, 0x0);
if (v133 == 0) {
m169 = y13;
m168 = v133;
goto tail10;
}
u64 v134 = At<u64>((void*)v133, 0x0);
u64 v135 = At<u64>((void*)v134, 0x10);
Pair2 p14 = ((Pair2 (*)(u64))v135)(v133);
u64 r14 = p14.x;
u64 y14 = p14.y;
if ((u32)r14 != 0xBA0B192Cu) {
m169 = y14;
m168 = r14;
goto tail10;
}
u64 v136 = At<u64>((void*)v126, 0x20);
u64 v137 = At<u64>((void*)r13, 0x0);
u64 v138 = At<u64>((void*)v136, 0xF0);
u64 v139 = (u64)(s32)At<u32>((void*)v136, 0xE8);
u64 m118;
u64 m123;
if ((u32)v139 == 0) {
m118 = v138;
goto tail12;
}
{
u64 t222 = (u64)(v139 << 2);
u64 l4 = v138;
u64 l5 = t222;
for (;;) {
u32 v140 = At<u32>((void*)l4, 0x0);
if (v140 == 0xF29B7124u) {
m118 = l4;
goto tail12;
} else {
u64 t223 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t223;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m123 = (u64)(u64)G_71013CE3C0;
goto tail13;
}
tail12:;
{
u64 t224 = (u64)(v138 + (v139 << 2));
u64 m119;
if (m118 == t224) {
m119 = (u64)(u64)G_71013CE3C0;
} else {
u64 v141 = At<u64>((void*)v136, 0xB0);
u64 t225 = (u64)(m118 - v138);
u64 t226 = (u64)(v141 + t225);
m119 = t226;
}
m123 = m119;
}
tail13:;
u32 v142 = At<u32>((void*)m123, 0x0);
u32 m147;
u64 m145;
u64 m144;
if ((u32)(v142 + 0x1u) == 0) {
m147 = v142;
m145 = y14;
m144 = r14;
} else {
u64 v143 = At<u64>(loc8, 0xF8);
u64 t227 = (u64)((u64)v142 & 0x1FFFFull);
u64 t229 = (u64)&((Elem10*)((u8*)v143))[t227];
u64 v144 = At<u64>((void*)t229, 0x0);
u32 m139;
u64 m132;
u64 m138;
u64 m131;
u64 m137;
if (v144 == 0) {
m132 = y14;
m131 = r14;
goto tail14;
}
{
u32 v145 = At<u32>((void*)v144, 0x18);
if (v145 != v142) {
m132 = y14;
m131 = r14;
goto tail14;
}
u32 v146 = (u32)At<u8>((void*)v144, 0x1C);
u32 t230 = (u32)(v146 & 0x6u);
if (t230 != 0x2u) {
m132 = y14;
m131 = r14;
goto tail14;
}
u64 v147 = At<u64>((void*)v144, 0x0);
u64 v148 = At<u64>((void*)v147, 0x10);
Pair2 p15 = ((Pair2 (*)(u64))v148)(v144);
u64 r15 = p15.x;
u64 y15 = p15.y;
if ((u32)r15 != 0xF29B7124u) {
m132 = y15;
m131 = r15;
goto tail14;
}
u64 v149 = At<u64>((void*)v144, 0x0);
u64 v150 = At<u64>((void*)v149, 0x10);
Pair2 p16 = ((Pair2 (*)(u64))v150)(v144);
u64 r16 = p16.x;
u64 y16 = p16.y;
if ((u32)r16 != 0xF29B7124u) {
m132 = y16;
m131 = r16;
goto tail14;
}
u32 v151 = At<u32>((void*)v144, 0x178);
m139 = v151;
m138 = y16;
m137 = r16;
goto tail16;
}
tail14:;
{
m139 = 0xFFFFFFFF;
m138 = m132;
m137 = m131;
}
tail16:;
m147 = m139;
m145 = m138;
m144 = m137;
}
self->mUnkCC = m147;
f32 v152 = At<f32>((void*)v137, 0x7C);
f32 v153 = At<f32>((void*)v137, 0x8C);
u32 t231 = (u32)((v152 > 0.0f) ? 1 : 0);
At<u32>(loc8, 0xC4) = t231;
At<f32>(self, 0xE8) = v153;
f32 v154 = At<f32>((void*)v137, 0x48);
u32 t232 = __builtin_bit_cast(u32, v154);
v4f m160;
f32 m157;
f32 m161;
if ((u32)(0x7F800000u & (u32)~t232) == 0) {
goto tail17;
}
{
f32 v155 = At<f32>((void*)v137, 0x4C);
u32 t233 = __builtin_bit_cast(u32, v155);
if ((u32)(0x7F800000u & (u32)~t233) == 0) {
goto tail17;
}
f32 v156 = At<f32>((void*)v137, 0x50);
u32 t234 = __builtin_bit_cast(u32, v156);
if ((u32)(0x7F800000u & (u32)~t234) == 0) {
goto tail17;
}
f32 t235 = v155 * v155;
f32 t236 = __builtin_elementwise_fma(v154, v154, t235);
f32 v157 = At<f32>(G_71013BE960, 0);
f32 t237 = __builtin_elementwise_fma(v156, v156, t236);
v4f m151;
f32 m148;
f32 m152;
if (!(t237 >= v157)) {
m151 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m148 = 0.0f;
m152 = 0.0f;
} else {
v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v155, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v154, vdupq_n_f32(0), 0), 1);
f64 t239 = __builtin_bit_cast(f64, (u64)t234);
v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t238), vget_low_f32(t238)), vdup_n_f32(0));
v4f t241 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t239, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t238), 1));
v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t239, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t239, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t243 = vcombine_f32(vget_low_f32(vaddq_f32(t242, t240)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vpadd_f32(vget_low_f32(t243), vget_low_f32(t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vrsqrte_f32(vget_low_f32(t244)), vdup_n_f32(0));
v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vrsqrts_f32(vget_low_f32(t244), vget_low_f32(t246)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t247)), vdup_n_f32(0));
v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t248)), vdup_n_f32(0));
v4f t250 = vcombine_f32(vrsqrts_f32(vget_low_f32(t244), vget_low_f32(t249)), vdup_n_f32(0));
v4f t251 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t250)), vdup_n_f32(0));
v4f t252 = vmulxq_laneq_f32(t241, t251, 0);
f32 t253 = vgetq_lane_f32(t252, 2);
f32 t254 = vgetq_lane_f32(t252, 1);
m151 = t252;
m148 = t254;
m152 = t253;
}
m160 = m151;
m157 = m148;
m161 = m152;
goto tail19;
}
tail17:;
{
m160 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m157 = 0.0f;
m161 = 0.0f;
}
tail19:;
At<f32>(self, 0xD0) = vgetq_lane_f32(m160, 0);
At<f32>(self, 0xD4) = m157;
At<f32>(self, 0xD8) = m161;
f32 v158 = At<f32>((void*)v137, 0x5C);
u64 v159 = At<u64>((void*)v137, 0x54);
At<u64>(self, 0xDC) = v159;
At<f32>(self, 0xE4) = v158;
m176 = m145;
m175 = m144;
goto tail20;
}
tail10:;
{
At<u32>(loc8, 0xC4) = 0x0;
m176 = m169;
m175 = m168;
}
tail20:;
u32 v160 = self->mUnkCC;
u32 v161 = (u32)self->mUnk25C;
u32 m190;
if ((u32)(v160 + 0x1u) == 0) {
u32 t255 = (u32)(v161 - 0x1u);
f32 m179;
u32 m181;
if (t255 >= 0x2u) {
f32 v162 = At<f32>(self, 0x260);
u32 t256 = (u32)((v161 != 0x3u) ? 1 : 0);
m179 = v162;
m181 = t256;
} else {
u32 v163 = At<u32>(self, 0x80);
u32 v164 = At<u32>(self, 0x78);
At<u32>(self, 0x264) = v163;
At<u32>(self, 0x268) = v164;
self->mUnk25C = 0x3;
m179 = 0.0f;
m181 = 0x0;
}
f32 t257 = m179 + f0;
At<f32>(self, 0x260) = t257;
if (!(((m181 >> 0) & 1) != 0)) {
if (!(!(t257 >= 0.5f))) {
m190 = 0x0;
goto tail21;
}
}
} else {
f32 m183;
u32 m184;
if (v161 == 0) {
goto tail22;
}
{
if (!(v161 != 0x3u)) {
goto tail22;
}
f32 v165 = At<f32>(self, 0x260);
u32 t258 = (u32)((v161 != 0x1u) ? 1 : 0);
m183 = v165;
m184 = t258;
goto tail23;
}
tail22:;
{
u32 v166 = At<u32>(self, 0x80);
u32 v167 = At<u32>(self, 0x78);
At<u32>(self, 0x264) = v166;
At<u32>(self, 0x268) = v167;
self->mUnk25C = 0x1;
m183 = 0.0f;
m184 = 0x0;
}
tail23:;
f32 t259 = m183 + f0;
At<f32>(self, 0x260) = t259;
if (!(((m184 >> 0) & 1) != 0)) {
if (!(!(t259 >= 0.5f))) {
m190 = 0x2;
goto tail21;
}
}
}
goto tail24;
tail21:;
{
self->mUnk25C = (u8)m190;
At<u32>(self, 0x260) = 0x0;
}
tail24:;
u32 v168 = (u32)self->mUnk20;
self->mUnk20 = 0x0;
u64 v169 = self->mUnk18;
f32 v170 = At<f32>(self, 0xBC);
u64 t260 = (u64)((v168 == 0x0u) ? 0x0ull : v169);
u64 t261 = (u64)(t260 >> 32);
f32 t262 = __builtin_bit_cast(f32, (u32)t260);
f32 t263 = __builtin_bit_cast(f32, (u32)t261);
f32 m204;
if (!(v170 > 0.0f)) {
m204 = v170;
} else {
u64 v171 = self->mUnk10;
f32 v172 = At<f32>(G_71013BEF24, 0);
f32 v173 = At<f32>((void*)v171, 0x20C);
f32 v174 = At<f32>(G_71013BED30, 0);
f32 t264 = v173 * v172;
f32 m198;
if (t264 > v174) {
m198 = v170;
} else {
f32 v175 = self->mUnkB4;
f32 v176 = self->mUnkB8;
f32 t265 = __builtin_fabsf(t264);
f32 t266 = v176 * t263;
f32 t267 = __builtin_elementwise_fma(t262, v175, t266);
f32 m194;
if (t265 <= v174) {
m194 = t264;
} else {
f32 v177 = At<f32>(G_71013BEE04, 0);
f32 t268 = t264 * v177;
f32 v178 = At<f32>(G_71013BEC34, 0);
f32 v179 = At<f32>(G_71013BEB2C, 0);
f32 t269 = __builtin_bit_cast(f32, (u32)(t268 != t268 ? 0 : t268 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t268 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t268));
f32 t270 = (f32)__builtin_bit_cast(s32, t269);
f32 t271 = __builtin_elementwise_fma(t270, v178, t264);
f32 t272 = t271 + v178;
f32 v180 = At<f32>(G_71013BE478, 0);
f32 t273 = t271 + v179;
f32 t274 = v179 - t271;
f32 t275 = t271 + v180;
f32 t276 = (t274 >= 0.0f) ? t275 : t271;
f32 t277 = (t273 >= 0.0f) ? t272 : t276;
m194 = t277;
}
f32 t278 = m194 * m194;
f32 v181 = At<f32>(G_71013BE5A4, 0);
f32 v182 = At<f32>(G_71013BE69C, 0);
f32 t279 = v176 * v176;
f32 t280 = __builtin_elementwise_fma(t278, v181, 1.0f);
f32 t281 = t278 * t278;
f32 t282 = __builtin_elementwise_fma(t281, v182, t280);
f32 t283 = t278 * t281;
f32 v183 = At<f32>(G_71013BE6E4, 0);
f32 t284 = __builtin_elementwise_fma(t283, v183, t282);
f32 t285 = t278 * t283;
f32 v184 = At<f32>(G_71013BEF78, 0);
f32 t286 = -(t267 * t267);
f32 t287 = __builtin_elementwise_fma(t285, v184, t284);
f32 t288 = t267 * t267;
f32 t289 = (t267 >= 0.0f) ? t288 : t286;
f32 t290 = t287 * t287;
f32 t291 = -(t287 * t287);
f32 t292 = (t287 >= 0.0f) ? t290 : t291;
f32 t293 = t263 * t263;
f32 t294 = __builtin_elementwise_fma(t262, t262, t293);
f32 t295 = __builtin_elementwise_fma(v175, v175, t279);
f32 t296 = t294 * t292;
f32 t297 = t295 * t296;
f32 m197;
if (t289 > t297) {
m197 = v170;
} else {
At<u32>(self, 0xBC) = 0x0;
m197 = 0.0f;
}
m198 = m197;
}
m204 = m198;
}
At<f32>(loc8, 0x10C) = f0;
u64 m762;
if (!(f0 > 0.0f)) {
m762 = m175;
} else {
f32 v185 = At<f32>(self, 0x78);
f32 v186 = At<f32>(G_71013BE4D4, 0);
At<f32>(loc8, 0x9C) = v185;
f32 v187 = At<f32>(self, 0x80);
At<f32>(loc8, 0xC8) = v187;
u64 m298;
f32 m480;
if ((u32)(v160 + 0x1u) == 0) {
m298 = m176;
goto tail25;
}
{
u64 v188 = At<u64>(loc8, 0xF8);
u64 t298 = (u64)((u64)v160 & 0x1FFFFull);
u64 t300 = (u64)&((Elem10*)((u8*)v188))[t298];
u64 v189 = At<u64>((void*)t300, 0x0);
if (v189 == 0) {
m298 = m176;
goto tail25;
}
u32 v190 = At<u32>((void*)v189, 0x18);
if (v190 != v160) {
m298 = m176;
goto tail25;
}
u32 v191 = (u32)At<u8>((void*)v189, 0x1C);
u32 t301 = (u32)(v191 & 0x6u);
if (t301 != 0x2u) {
m298 = m176;
goto tail25;
}
u64 v192 = At<u64>((void*)v189, 0x20);
f32 m284;
f32 m285;
if (v192 == 0) {
m298 = v192;
goto tail25;
}
{
new ((loc118 + 0xE0)) Result(Fn_710020E140(a1, v192, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
u32 v193 = (u32)At<u8>(loc118, 0x104);
if (!(v193 == 0)) {
f32 v194 = At<f32>(loc118, 0xE0);
f32 v195 = At<f32>(loc118, 0xE4);
f32 v196 = At<f32>(G_71013BEE0C, 0);
f32 t302 = __builtin_fabsf(v194 - m101);
f32 v197 = At<f32>(loc118, 0xE8);
if (!(t302 < v196)) {
goto tail30;
}
{
f32 t303 = __builtin_fabsf(v195 - m100);
if (!(t303 < v196)) {
goto tail30;
}
f32 t304 = __builtin_fabsf(v197 - m104);
if (!(t304 < v196)) {
goto tail30;
}
goto tail32;
}
tail30:;
{
f32 t305 = v194 - m101;
u32 t306 = __builtin_bit_cast(u32, t305);
v4f m226;
f32 m227;
f32 m230;
if ((u32)(0x7F800000u & (u32)~t306) == 0) {
m226 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m227 = 0.0f;
m230 = 0.0f;
} else {
f32 t307 = v195 - m100;
u32 t308 = __builtin_bit_cast(u32, t307);
v4f m220;
f32 m221;
f32 m224;
if ((u32)(0x7F800000u & (u32)~t308) == 0) {
m220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m221 = 0.0f;
m224 = 0.0f;
} else {
f32 t309 = v197 - m104;
u32 t310 = __builtin_bit_cast(u32, t309);
v4f m215;
f32 m216;
f32 m219;
if ((u32)(0x7F800000u & (u32)~t310) == 0) {
m215 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m216 = 0.0f;
m219 = 0.0f;
} else {
f32 t311 = t307 * t307;
f32 t312 = __builtin_elementwise_fma(t305, t305, t311);
f32 v198 = At<f32>(G_71013BE960, 0);
f32 t313 = __builtin_elementwise_fma(t309, t309, t312);
v4f m210;
f32 m211;
f32 m214;
if (!(t313 >= v198)) {
m210 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m211 = 0.0f;
m214 = 0.0f;
} else {
v4f t314 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t307, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t305, vdupq_n_f32(0), 0), 1);
f64 t315 = __builtin_bit_cast(f64, (u64)t310);
v4f t316 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t314)), vdup_n_f32(0));
v4f t317 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t315, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t314), 1));
v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t315, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t315, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t319 = vcombine_f32(vget_low_f32(vaddq_f32(t318, t316)), vdup_n_f32(0));
v4f t320 = vcombine_f32(vpadd_f32(vget_low_f32(t319), vget_low_f32(t319)), vdup_n_f32(0));
v4f t321 = vcombine_f32(vrsqrte_f32(vget_low_f32(t320)), vdup_n_f32(0));
v4f t322 = vcombine_f32(vmul_f32(vget_low_f32(t321), vget_low_f32(t321)), vdup_n_f32(0));
v4f t323 = vcombine_f32(vrsqrts_f32(vget_low_f32(t320), vget_low_f32(t322)), vdup_n_f32(0));
v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t321), vget_low_f32(t323)), vdup_n_f32(0));
v4f t325 = vcombine_f32(vmul_f32(vget_low_f32(t324), vget_low_f32(t324)), vdup_n_f32(0));
v4f t326 = vcombine_f32(vrsqrts_f32(vget_low_f32(t320), vget_low_f32(t325)), vdup_n_f32(0));
v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t324), vget_low_f32(t326)), vdup_n_f32(0));
v4f t328 = vmulxq_laneq_f32(t317, t327, 0);
f32 t329 = vgetq_lane_f32(t328, 2);
f32 t330 = vgetq_lane_f32(t328, 1);
m210 = t328;
m211 = t330;
m214 = t329;
}
m215 = m210;
m216 = m211;
m219 = m214;
}
m220 = m215;
m221 = m216;
m224 = m219;
}
m226 = m220;
m227 = m221;
m230 = m224;
}
u32 t331 = __builtin_bit_cast(u32, vgetq_lane_f32(m226, 0));
f32 m252;
v4f m250;
f32 m249;
if ((u32)(0x7F800000u & (u32)~t331) == 0) {
goto tail33;
}
{
u32 t332 = __builtin_bit_cast(u32, m227);
if ((u32)(0x7F800000u & (u32)~t332) == 0) {
goto tail33;
}
u32 t333 = __builtin_bit_cast(u32, m230);
f32 m244;
v4f m242;
f32 m241;
if ((u32)(0x7F800000u & (u32)~t333) == 0) {
m244 = 0.0f;
m242 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m241 = 0.0f;
} else {
f32 t334 = m227 * m227;
f32 t335 = __builtin_elementwise_fma(vgetq_lane_f32(m226, 0), vgetq_lane_f32(m226, 0), t334);
f32 v199 = At<f32>(G_71013BE960, 0);
f32 t336 = __builtin_elementwise_fma(m230, m230, t335);
f32 m238;
v4f m236;
f32 m235;
if (!(t336 >= v199)) {
m238 = 0.0f;
m236 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m235 = 0.0f;
} else {
v4f t337 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m227, vdupq_n_f32(0), 0), 0), m226, 1);
f64 t338 = __builtin_bit_cast(f64, (u64)t333);
v4f t339 = vcombine_f32(vmul_f32(vget_low_f32(t337), vget_low_f32(t337)), vdup_n_f32(0));
v4f t340 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t338, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t337), 1));
v4f t341 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t338, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t338, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t342 = vcombine_f32(vget_low_f32(vaddq_f32(t341, t339)), vdup_n_f32(0));
v4f t343 = vcombine_f32(vpadd_f32(vget_low_f32(t342), vget_low_f32(t342)), vdup_n_f32(0));
v4f t344 = vcombine_f32(vrsqrte_f32(vget_low_f32(t343)), vdup_n_f32(0));
v4f t345 = vcombine_f32(vmul_f32(vget_low_f32(t344), vget_low_f32(t344)), vdup_n_f32(0));
v4f t346 = vcombine_f32(vrsqrts_f32(vget_low_f32(t343), vget_low_f32(t345)), vdup_n_f32(0));
v4f t347 = vcombine_f32(vmul_f32(vget_low_f32(t344), vget_low_f32(t346)), vdup_n_f32(0));
v4f t348 = vcombine_f32(vmul_f32(vget_low_f32(t347), vget_low_f32(t347)), vdup_n_f32(0));
v4f t349 = vcombine_f32(vrsqrts_f32(vget_low_f32(t343), vget_low_f32(t348)), vdup_n_f32(0));
v4f t350 = vcombine_f32(vmul_f32(vget_low_f32(t347), vget_low_f32(t349)), vdup_n_f32(0));
v4f t351 = vmulxq_laneq_f32(t340, t350, 0);
f32 t352 = vgetq_lane_f32(t351, 2);
f32 t353 = vgetq_lane_f32(t351, 1);
m238 = t353;
m236 = t351;
m235 = t352;
}
m244 = m238;
m242 = m236;
m241 = m235;
}
m252 = m244;
m250 = m242;
m249 = m241;
goto tail34;
}
tail33:;
{
m252 = 0.0f;
m250 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m249 = 0.0f;
}
tail34:;
f32 t354 = m252 + -1.0f;
f32 t355 = -(m252);
At<u64>(loc8, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 0);
At<u64>(loc8, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(m250), 1);
f32 t356 = (t354 >= 0.0f) ? -1.0f : t355;
f32 t357 = t356 + -1.0f;
f32 t358 = (t357 >= 0.0f) ? 1.0f : t356;
f32 r18 = Fn_asinf(0x0, t358);
u64 v200 = At<u64>(loc8, 0x88);
u64 v201 = At<u64>(loc8, 0x90);
f32 v202 = At<f32>(G_71013BE8F4, 0);
f32 t359 = v202 - r18;
u64 v203 = self->mUnk10;
f32 t360 = (t359 >= 0.0f) ? v202 : r18;
f32 t361 = t360 + v202;
f32 t362 = t360 * v186;
f32 v204 = At<f32>((void*)v203, 0x1EC);
f32 t363 = (t361 >= 0.0f) ? 90.0f : t362;
f32 t364 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v200), 0.0f, m252);
f32 t365 = v204 - t363;
f32 t366 = __builtin_elementwise_fma(m249, 0.0f, t364);
f32 v205 = At<f32>((void*)v203, 0x1F0);
f32 t367 = (t365 >= 0.0f) ? v204 : t363;
f32 t368 = __builtin_fabsf(t366);
f32 t369 = t367 - v205;
f32 t370 = t368 + -1.0f;
f32 v206 = At<f32>(G_71013BEF24, 0);
f32 t371 = (t369 >= 0.0f) ? v205 : t367;
f32 t372 = t371 * v206;
f32 v207 = At<f32>(G_71013BEEAC, 0);
f32 t373 = __builtin_fabsf(t370);
At<f32>(self, 0x7C) = t372;
if (!(t373 < v207)) {
u32 t374 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v200));
v4f m264;
f32 m263;
f32 m265;
if ((u32)(0x7F800000u & (u32)~t374) == 0) {
m264 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m263 = 0.0f;
m265 = 0.0f;
} else {
u32 t375 = __builtin_bit_cast(u32, m249);
v4f m260;
f32 m259;
f32 m261;
if ((u32)(0x7F800000u & (u32)~t375) == 0) {
m260 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m259 = 0.0f;
m261 = 0.0f;
} else {
f32 t376 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v200), __builtin_bit_cast(f32, (u32)v200), 0.0f);
f32 v208 = At<f32>(G_71013BE960, 0);
f32 t377 = __builtin_elementwise_fma(m249, m249, t376);
v4f m256;
f32 m255;
f32 m257;
if (!(t377 >= v208)) {
m256 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m255 = 0.0f;
m257 = 0.0f;
} else {
f64 t378 = __builtin_bit_cast(f64, (u64)t375);
v4f t379 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t380 = vcombine_f32(vmul_f32(vget_low_f32(t379), vget_low_f32(t379)), vdup_n_f32(0));
v4f t381 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t378, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t379), 1));
v4f t382 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t378, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t378, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t383 = vcombine_f32(vget_low_f32(vaddq_f32(t382, t380)), vdup_n_f32(0));
v4f t384 = vcombine_f32(vpadd_f32(vget_low_f32(t383), vget_low_f32(t383)), vdup_n_f32(0));
v4f t385 = vcombine_f32(vrsqrte_f32(vget_low_f32(t384)), vdup_n_f32(0));
v4f t386 = vcombine_f32(vmul_f32(vget_low_f32(t385), vget_low_f32(t385)), vdup_n_f32(0));
v4f t387 = vcombine_f32(vrsqrts_f32(vget_low_f32(t384), vget_low_f32(t386)), vdup_n_f32(0));
v4f t388 = vcombine_f32(vmul_f32(vget_low_f32(t385), vget_low_f32(t387)), vdup_n_f32(0));
v4f t389 = vcombine_f32(vmul_f32(vget_low_f32(t388), vget_low_f32(t388)), vdup_n_f32(0));
v4f t390 = vcombine_f32(vrsqrts_f32(vget_low_f32(t384), vget_low_f32(t389)), vdup_n_f32(0));
v4f t391 = vcombine_f32(vmul_f32(vget_low_f32(t388), vget_low_f32(t390)), vdup_n_f32(0));
v4f t392 = vmulxq_laneq_f32(t381, t391, 0);
f32 t393 = vgetq_lane_f32(t392, 2);
f32 t394 = 0.0f * vgetq_lane_f32(t392, 1);
m256 = t392;
m255 = t394;
m257 = t393;
}
m260 = m256;
m259 = m255;
m261 = m257;
}
m264 = m260;
m263 = m259;
m265 = m261;
}
f32 t395 = __builtin_elementwise_fma(vgetq_lane_f32(m264, 0), 0.0f, m263);
f32 t396 = m265 * 0.0f;
f32 t397 = vgetq_lane_f32(m264, 0) - t396;
f32 t398 = m265 + t395;
f32 t399 = -1.0f - t398;
f32 t400 = (t399 >= 0.0f) ? -1.0f : t398;
f32 t401 = t400 + -1.0f;
f32 t402 = (t401 >= 0.0f) ? 1.0f : t400;
f32 r19 = Fn_acosf(t402);
f32 t403 = -(r19);
f32 t404 = (t397 < 0.0f) ? t403 : r19;
f32 v209 = At<f32>(G_71013BEB2C, 0);
f32 t405 = v209 - t404;
f32 v210 = At<f32>(G_71013BE478, 0);
f32 t406 = (t405 >= 0.0f) ? v209 : t404;
f32 t407 = t406 + v209;
f32 v211 = At<f32>(G_71013BED30, 0);
f32 t408 = (t407 >= 0.0f) ? v211 : t406;
f32 v212 = At<f32>(G_71013BEE04, 0);
f32 t409 = t408 * v212;
f32 t410 = __builtin_bit_cast(f32, (u32)(t409 != t409 ? 0 : t409 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t409 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t409));
f32 t411 = (f32)__builtin_bit_cast(s32, t410);
f32 t412 = __builtin_elementwise_fma(-(t411), v210, t408);
f32 t413 = t412 + v210;
m284 = t412;
m285 = t413;
goto tail29;
}
At<u32>(self, 0x74) = 0x0;
}
tail32:;
}
goto tail35;
}
tail29:;
{
f32 t414 = (m284 < 0.0f) ? m285 : m284;
At<f32>(self, 0x74) = t414;
}
tail35:;
m480 = f0;
goto tail36;
}
tail25:;
{
f32 m470;
if (!(m204 <= 0.0f)) {
m470 = f0;
} else {
u32 v213 = (u32)self->mUnk1B8;
f32 m460;
if (v213 != 0x1u) {
goto tail37;
}
{
u32 v214 = (u32)self->mUnk23D;
if (!(v214 != 0)) {
goto tail37;
}
m460 = f0;
goto tail38;
}
tail37:;
{
u32 r20 = Fn_71000591E0(a1, m298, m204, v187, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
f32 m450;
if (!((u32)(r20 & 0xFFu) == 0)) {
goto tail39;
}
{
At<void*>(loc8, 0x88) = (u8*)a1 + 0x6F0310;
u64 r21 = Fn_GetHashVal43BB0(0x6D);
u64 v215 = At<u64>(loc8, 0x88);
u32 r22 = Fn_71000592D0(v215, r21, (u8*)a1 + 0x6F0480, 0x1);
if (((r22 >> 0) & 1) == 0) {
goto tail39;
}
u64 v216 = At<u64>(loc8, 0xE0);
At<void*>(loc8, 0x88) = (u8*)a1 + 0x6F0480;
u64 v217 = At<u64>((void*)v216, 0x0);
u64 v218 = At<u64>((void*)v217, 0x20);
f32 m416;
if (v218 == 0) {
m416 = f0;
} else {
u64 v219 = At<u64>((void*)v218, 0xF0);
u64 v220 = (u64)(s32)At<u32>((void*)v218, 0xE8);
u64 m305;
u64 m309;
if ((u32)v220 == 0) {
m305 = v219;
goto tail40;
}
{
u64 t415 = (u64)(v220 << 2);
u64 l6 = v219;
u64 l7 = t415;
for (;;) {
u32 v221 = At<u32>((void*)l6, 0x0);
if (v221 == 0x5148C30Eu) {
m305 = l6;
goto tail40;
} else {
u64 t416 = (u64)(l7 - 0x4ull);
if (l7 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t416;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m309 = (u64)(u64)G_71013CE3C0;
goto tail41;
}
tail40:;
{
u64 t417 = (u64)(v219 + (v220 << 2));
u64 m306;
if (m305 == t417) {
m306 = (u64)(u64)G_71013CE3C0;
} else {
u64 v222 = At<u64>((void*)v218, 0xB0);
u64 t418 = (u64)(m305 - v219);
u64 t419 = (u64)(v222 + t418);
m306 = t419;
}
m309 = m306;
}
tail41:;
u32 v223 = At<u32>((void*)m309, 0x0);
f32 m406;
if ((u32)(v223 + 0x1u) == 0) {
m406 = f0;
} else {
u64 v224 = At<u64>(loc8, 0xF8);
u64 t420 = (u64)((u64)v223 & 0x1FFFFull);
u64 t422 = (u64)&((Elem10*)((u8*)v224))[t420];
u64 v225 = At<u64>((void*)t422, 0x0);
f32 m397;
if (v225 == 0) {
m397 = f0;
} else {
u32 v226 = At<u32>((void*)v225, 0x18);
f32 m388;
if (v226 != v223) {
m388 = f0;
} else {
u32 v227 = (u32)At<u8>((void*)v225, 0x1C);
u32 t423 = (u32)(v227 & 0x6u);
f32 m379;
if (t423 != 0x2u) {
m379 = f0;
} else {
u64 v228 = At<u64>((void*)v225, 0x0);
u64 v229 = At<u64>((void*)v228, 0x10);
u32 r23 = ((u32 (*)(u64))v229)(v225);
f32 m368;
if (r23 != 0x5148C30Eu) {
m368 = f0;
} else {
u64 v230 = At<u64>((void*)v225, 0x0);
u64 v231 = At<u64>((void*)v230, 0x10);
u32 r24 = ((u32 (*)(u64))v231)(v225);
f32 m355;
if (r24 != 0x5148C30Eu) {
m355 = f0;
} else {
f32 v232 = self->mUnk144;
f32 t424 = v232 + v232;
f32 t425 = 0.0f - t424;
f32 t426 = (t425 >= 0.0f) ? 0.0f : t424;
f32 t427 = t426 + -1.0f;
f32 v233 = At<f32>(G_71013BE9B0, 0);
f32 v234 = At<f32>(G_71013BED30, 0);
f32 t428 = (t427 >= 0.0f) ? 1.0f : t426;
f32 t429 = __builtin_elementwise_fma(-(t428), v233, v233);
f32 t430 = __builtin_fabsf(t429);
f32 m313;
if (t430 <= v234) {
m313 = t429;
} else {
f32 v235 = At<f32>(G_71013BEE04, 0);
f32 t431 = t429 * v235;
f32 v236 = At<f32>(G_71013BEC34, 0);
f32 v237 = At<f32>(G_71013BEB2C, 0);
f32 t432 = __builtin_bit_cast(f32, (u32)(t431 != t431 ? 0 : t431 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t431 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t431));
f32 t433 = (f32)__builtin_bit_cast(s32, t432);
f32 t434 = __builtin_elementwise_fma(t433, v236, t429);
f32 t435 = t434 + v236;
f32 v238 = At<f32>(G_71013BE478, 0);
f32 t436 = t434 + v237;
f32 t437 = v237 - t434;
f32 t438 = t434 + v238;
f32 t439 = (t437 >= 0.0f) ? t438 : t434;
f32 t440 = (t436 >= 0.0f) ? t435 : t439;
m313 = t440;
}
f32 t441 = m313 * m313;
f32 v239 = At<f32>(G_71013BEC3C, 0);
f32 v240 = At<f32>(G_71013BEF7C, 0);
f32 t442 = m313 * v239;
f32 t443 = m313 * t441;
f32 t444 = __builtin_elementwise_fma(t443, v240, t442);
f32 t445 = t441 * t443;
f32 v241 = At<f32>(G_71013BE8FC, 0);
f32 v242 = At<f32>(G_71013BE9B4, 0);
f32 t446 = __builtin_elementwise_fma(t445, v241, t444);
f32 t447 = t441 * t445;
f32 v243 = At<f32>(self, 0x7C);
f32 t448 = v243 * v186;
u64 m317;
if (!(t448 < 0.0f)) {
u64 r25 = Fn_Get1208700(a1, v218, v243, t448, t444, v241);
m317 = r25;
} else {
u64 r26 = Fn_Get12084E0(a1, v218, v243, t448, t444, v241);
m317 = r26;
}
u64 v244 = At<u64>(loc8, 0xE0);
f32 t449 = __builtin_elementwise_fma(t447, v242, t446);
u64 v245 = At<u64>(loc8, 0xF8);
f32 v246 = At<f32>(G_71013BEE04, 0);
f32 v247 = At<f32>(G_71013BE478, 0);
u64 v248 = At<u64>(loc8, 0x88);
u64 v249 = At<u64>((void*)v244, 0x30);
u64 v250 = At<u64>((void*)v249, 0x8);
u32 v251 = At<u32>((void*)v250, 0x8);
f32 v252 = At<f32>((void*)v250, 0x178);
u64 t450 = (u64)((u64)v251 & 0x1FFFFull);
u64 t452 = (u64)&((Elem10*)((u8*)v245))[t450];
u64 v253 = At<u64>((void*)t452, 0x0);
f32 v254 = At<f32>((void*)v253, 0x394);
f32 t453 = v254 + v252;
f32 t454 = t453 * v246;
f32 t455 = __builtin_bit_cast(f32, (u32)(t454 != t454 ? 0 : t454 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t454 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t454));
f32 t456 = (f32)__builtin_bit_cast(s32, t455);
f32 t457 = __builtin_elementwise_fma(-(t456), v247, t453);
f32 t458 = t457 + v247;
f32 t459 = (t457 < 0.0f) ? t458 : t457;
f32 t460 = t459 * v186;
u64 r27 = Fn_InitF1190(v248, (u64)(u32)m317, t459, t458, t454);
f32 r28 = Fn_EvaluateCurveRaw(r27, 0x0, 1.0f, JUNK_S(1), JUNK_S(2), 0.0f);
u32 v255 = (u32)(s8)At<u8>((void*)r27, 0x2A);
f32 m336;
f32 m338;
if (v255 == 0x1u) {
f32 v256 = At<f32>((void*)r27, 0x20);
f32 v257 = At<f32>((void*)r27, 0x24);
f32 t461 = v256 - r28;
f32 t462 = (t461 >= 0.0f) ? v256 : r28;
f32 t463 = t462 - v257;
f32 t464 = (t463 >= 0.0f) ? v257 : t462;
m336 = t464;
m338 = f0;
} else {
f32 m330;
f32 m332;
if (v255 == 0x2u) {
f32 v258 = At<f32>((void*)r27, 0x20);
f32 v259 = At<f32>((void*)r27, 0x24);
f32 t465 = v259 - v258;
f32 m322;
f32 m325;
f32 m326;
if (!(t465 > 0.0f)) {
m322 = v258;
goto tail42;
}
{
f32 t466 = v259 + 1.1920928955078125e-07f;
if (r28 > t466) {
f32 t467 = r28 - v259;
f32 t468 = t467 / t465;
u32 t469 = (u32)(t468 != t468 ? 0 : t468 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t468 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t468);
u32 t470 = (u32)(t469 + 0x1u);
f32 t471 = (f32)(s32)t470;
f32 t472 = __builtin_elementwise_fma(-(t465), t471, r28);
m322 = t472;
goto tail42;
}
f32 v260 = At<f32>(loc8, 0x10C);
f32 t473 = v258 + -1.1920928955078125e-07f;
f32 m319;
if (!(r28 < t473)) {
m319 = r28;
} else {
f32 t474 = r28 - v258;
f32 t475 = t474 / t465;
u32 t476 = (u32)(t475 != t475 ? 0 : t475 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t475 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t475);
u32 t477 = (u32)(((s32)(t476 - 0x0u) < 0) ? -t476 : t476);
u32 t478 = (u32)(t477 + 0x1u);
f32 t479 = (f32)(s32)t478;
f32 t480 = __builtin_elementwise_fma(t465, t479, r28);
m319 = t480;
}
m325 = m319;
m326 = v260;
goto tail43;
}
tail42:;
{
f32 v261 = At<f32>(loc8, 0x10C);
m325 = m322;
m326 = v261;
}
tail43:;
m330 = m325;
m332 = m326;
} else {
m330 = r28;
m332 = f0;
}
m336 = m330;
m338 = m332;
}
f32 t481 = __builtin_fabsf(m336);
f32 t482 = 1.0f - t449;
f32 t483 = t481 + -1.1920928955078125e-07f;
f32 t484 = t460 * -0.5f;
f32 t485 = t481 + t484;
f32 t486 = (t483 >= 0.0f) ? t481 : 1.1920928955078125e-07f;
f32 t487 = t485 / t486;
f32 v262 = At<f32>((void*)v225, 0x358);
f32 t488 = v262 + 0.0f;
f32 v263 = At<f32>(G_71013BEB4C, 0);
u32 v264 = (u32)self->mUnk15C;
f32 t489 = t488 * v263;
f32 t490 = t489 * t487;
f32 m342;
if (v264 == 0) {
m342 = t490;
} else {
f32 v265 = self->mUnkC4;
f32 t491 = t490 * v186;
f32 t492 = v265 * v186;
f32 v266 = self->mUnk144;
f32 t493 = t491 - t492;
f32 t494 = __builtin_elementwise_fma(t493, v266, t492);
f32 v267 = At<f32>(G_71013BEF24, 0);
f32 t495 = t494 * v267;
m342 = t495;
}
At<f32>(self, 0x7C) = m342;
f32 v268 = At<f32>(G_71013BEF24, 0);
f32 v269 = At<f32>((void*)v225, 0x35C);
f32 t496 = v269 * v268;
f32 t497 = t482 * t496;
f32 v270 = At<f32>(G_71013BEEAC, 0);
f32 t498 = __builtin_fabsf(m338);
f32 m347;
if (t498 < v270) {
m347 = t497;
} else {
f32 t499 = t497 * v186;
u64 v271 = self->mUnk10;
f32 t500 = __builtin_fabsf(t499);
f32 v272 = At<f32>((void*)v271, 0x1E0);
f32 m345;
if (!(t500 > v272)) {
m345 = t497;
} else {
f32 t501 = -(v272);
f32 t502 = (t497 >= 0.0f) ? v272 : t501;
f32 t503 = t502 * v268;
m345 = t503;
}
m347 = m345;
}
f32 t504 = m347 * m338;
f32 v273 = At<f32>(self, 0x74);
f32 t505 = v273 + t504;
f32 t506 = t505 * v246;
f32 t507 = __builtin_bit_cast(f32, (u32)(t506 != t506 ? 0 : t506 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t506 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t506));
f32 t508 = (f32)__builtin_bit_cast(s32, t507);
f32 t509 = __builtin_elementwise_fma(-(t508), v247, t505);
f32 t510 = t509 + v247;
f32 t511 = (t509 < 0.0f) ? t510 : t509;
At<f32>(self, 0x74) = t511;
m355 = m338;
}
m368 = m355;
}
m379 = m368;
}
m388 = m379;
}
m397 = m388;
}
m406 = m397;
}
m416 = m406;
}
m450 = m416;
goto tail44;
}
tail39:;
{
f32 m445;
f32 m446;
if ((u32)(0x7F800000u & (u32)~(u32)t260) == 0) {
m445 = t262;
m446 = t263;
} else {
u64 v274 = At<u64>(loc8, 0xE8);
u64 v275 = At<u64>(loc8, 0xF0);
u32 t512 = (u32)((u32)t261 & 0x7F800000u);
f32 m441;
f32 m443;
if (t512 == 0x7F800000u) {
m441 = t262;
m443 = t263;
} else {
f32 t513 = t263 * t263;
f32 t514 = __builtin_elementwise_fma(t262, t262, t513);
f32 v276 = At<f32>(G_71013BE960, 0);
f32 m437;
f32 m439;
if (t514 >= v276) {
f32 t515 = t262 * t262;
f32 t516 = __builtin_elementwise_fma(t263, t263, t515);
f32 m427;
if (!(t516 > 0.0f)) {
m427 = 0.0f;
} else {
f64 v277 = At<f64>(G_71013BF2E0, 0);
v4f t517 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t516, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v274), vcreate_u64(v275))), 0);
v4f t518 = vcombine_f32(vget_low_f32(vmaxq_f32(t517, vreinterpretq_f32_f64(vsetq_lane_f64(v277, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t519 = vcombine_f32(vrsqrte_f32(vget_low_f32(t518)), vdup_n_f32(0));
v4f t520 = vcombine_f32(vmul_f32(vget_low_f32(t519), vget_low_f32(t519)), vdup_n_f32(0));
v4f t521 = vcombine_f32(vrsqrts_f32(vget_low_f32(t518), vget_low_f32(t520)), vdup_n_f32(0));
v4f t522 = vcombine_f32(vmul_f32(vget_low_f32(t519), vget_low_f32(t521)), vdup_n_f32(0));
v4f t523 = vcombine_f32(vmul_f32(vget_low_f32(t522), vget_low_f32(t522)), vdup_n_f32(0));
v4f t524 = vcombine_f32(vrsqrts_f32(vget_low_f32(t518), vget_low_f32(t523)), vdup_n_f32(0));
v4f t525 = vcombine_f32(vmul_f32(vget_low_f32(t522), vget_low_f32(t524)), vdup_n_f32(0));
f32 t526 = t516 * vgetq_lane_f32(t525, 0);
m427 = t526;
}
f32 t527 = 1.0f / m427;
f32 t528 = t527 * t262;
f32 t529 = t527 * t263;
f32 t530 = __builtin_fabsf(t528);
f32 t531 = __builtin_fabsf(t529);
f32 m431;
f32 m434;
if (!(t530 > t531)) {
f32 t532 = t263 / t531;
f32 t533 = -1.0f - t532;
f32 t534 = (t533 >= 0.0f) ? -1.0f : t532;
f32 t535 = t534 + -1.0f;
f32 t536 = (t535 >= 0.0f) ? 1.0f : t534;
f32 t537 = t262 / t531;
f32 t538 = -1.0f - t537;
f32 t539 = (t538 >= 0.0f) ? -1.0f : t537;
f32 t540 = t539 + -1.0f;
f32 t541 = (t540 >= 0.0f) ? 1.0f : t539;
m431 = t541;
m434 = t536;
} else {
f32 t542 = t262 / t530;
f32 t543 = -1.0f - t542;
f32 t544 = t263 / t530;
f32 t545 = (t543 >= 0.0f) ? -1.0f : t542;
f32 t546 = t545 + -1.0f;
f32 t547 = (t546 >= 0.0f) ? 1.0f : t545;
f32 t548 = -1.0f - t544;
f32 t549 = (t548 >= 0.0f) ? -1.0f : t544;
f32 t550 = t549 + -1.0f;
f32 t551 = (t550 >= 0.0f) ? 1.0f : t549;
m431 = t547;
m434 = t551;
}
m437 = m431;
m439 = m434;
} else {
m437 = t262;
m439 = t263;
}
m441 = m437;
m443 = m439;
}
m445 = m441;
m446 = m443;
}
u64 v278 = self->mUnk10;
f32 t552 = -1.0f - m445;
f32 v279 = At<f32>(G_71013BE478, 0);
f32 v280 = At<f32>((void*)v278, 0x1E0);
f32 t553 = (t552 >= 0.0f) ? -1.0f : m445;
f32 t554 = t553 + -1.0f;
f32 t555 = (t554 >= 0.0f) ? 1.0f : t553;
f32 t556 = t555 * f0;
f32 t557 = v280 * t556;
f32 v281 = At<f32>(G_71013BEF24, 0);
f32 v282 = At<f32>(self, 0x74);
f32 t558 = t557 * v281;
f32 t559 = v282 + t558;
f32 v283 = At<f32>(G_71013BEE04, 0);
f32 t560 = t559 * v283;
f32 t561 = __builtin_bit_cast(f32, (u32)(t560 != t560 ? 0 : t560 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t560 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t560));
f32 t562 = (f32)__builtin_bit_cast(s32, t561);
f32 t563 = __builtin_elementwise_fma(-(t562), v279, t559);
f32 t564 = t563 + v279;
f32 t565 = (t563 < 0.0f) ? t564 : t563;
f32 t566 = m446 + -1.0f;
At<f32>(self, 0x74) = t565;
f32 t567 = -(m446);
f32 t568 = (t566 >= 0.0f) ? -1.0f : t567;
f32 t569 = t568 + -1.0f;
f32 t570 = (t569 >= 0.0f) ? 1.0f : t568;
f32 v284 = At<f32>(self, 0x7C);
f32 v285 = At<f32>((void*)v278, 0x1E4);
f32 t571 = v284 * v186;
f32 t572 = t570 * f0;
f32 t573 = __builtin_elementwise_fma(t572, v285, t571);
f32 v286 = At<f32>((void*)v278, 0x1EC);
f32 v287 = At<f32>((void*)v278, 0x1F0);
f32 t574 = v286 - t573;
f32 t575 = (t574 >= 0.0f) ? v286 : t573;
f32 t576 = t575 - v287;
f32 t577 = (t576 >= 0.0f) ? v287 : t575;
f32 t578 = t577 * v281;
At<f32>(self, 0x7C) = t578;
m450 = f0;
}
tail44:;
m460 = m450;
}
tail38:;
m470 = m460;
}
m480 = m470;
}
tail36:;
f32 v288 = At<f32>(self, 0xE8);
f32 m609;
f32 m614;
f32 m613;
if (!(v288 > 0.0f)) {
m609 = v288;
m614 = v186;
m613 = m480;
} else {
f32 v289 = At<f32>(self, 0x74);
At<f32>(loc8, 0x88) = v186;
f32 t579 = v289 * 0.5f;
f32 r29 = Fn_cosf(JUNK_X(0), JUNK_X(1), t579);
f32 r30 = Fn_sinf(t579);
f32 t580 = r30 * 0.0f;
f32 t581 = __builtin_elementwise_fma(t580, 0.0f, t580);
f32 t582 = __builtin_elementwise_fma(t580, 0.0f, t581);
f32 t583 = r29 - t582;
f32 t584 = r29 * 0.0f;
f32 t585 = t584 + t580;
f32 t586 = r30 + t584;
f32 t587 = __builtin_elementwise_fma(t580, 0.0f, t585);
f32 t588 = __builtin_elementwise_fma(r30, -0.0f, t587);
f32 t589 = __builtin_elementwise_fma(r30, 0.0f, t585);
f32 t590 = __builtin_elementwise_fma(t580, 0.0f, t586);
f32 t591 = __builtin_elementwise_fma(t580, -0.0f, t589);
f32 v290 = At<f32>(self, 0x7C);
f32 t592 = __builtin_elementwise_fma(t580, -0.0f, t590);
f32 t593 = v290 * 0.5f;
f32 r31 = Fn_cosf(0x0, 0x0, t593);
f32 r32 = Fn_sinf(t593);
f32 t594 = r32 * 0.0f;
f32 t595 = r31 * t588;
f32 t596 = __builtin_elementwise_fma(t583, r32, t595);
f32 t597 = r31 * t592;
f32 t598 = r31 * t591;
f32 t599 = t592 * t594;
f32 t600 = __builtin_elementwise_fma(t588, r32, t599);
f32 t601 = __builtin_elementwise_fma(t583, t594, t597);
f32 t602 = __builtin_elementwise_fma(t583, t594, t598);
f32 t603 = __builtin_elementwise_fma(t592, t594, t596);
f32 t604 = __builtin_elementwise_fma(t591, t594, t600);
f32 t605 = __builtin_elementwise_fma(t591, r32, t601);
f32 t606 = __builtin_elementwise_fma(t588, t594, t602);
f32 t607 = __builtin_elementwise_fma(-(t594), t591, t603);
f32 v291 = At<f32>(loc8, 0x10C);
f32 t608 = __builtin_elementwise_fma(t583, r31, -(t604));
f32 t609 = __builtin_elementwise_fma(-(t594), t588, t605);
f32 t610 = __builtin_elementwise_fma(-(r32), t592, t606);
f32 t611 = t607 * 0.0f;
f32 t612 = t609 * 0.0f;
f32 t613 = __builtin_elementwise_fma(t607, 0.0f, t612);
f32 t614 = t610 * 0.0f;
f32 t615 = __builtin_elementwise_fma(t608, 0.0f, t614);
f32 t616 = __builtin_elementwise_fma(t608, 0.0f, t609);
f32 t617 = t608 + t611;
f32 t618 = __builtin_elementwise_fma(t610, -0.0f, t616);
f32 t619 = __builtin_elementwise_fma(t609, -0.0f, t617);
f32 v292 = At<f32>(G_71013BEF24, 0);
f32 t620 = t610 + t613;
f32 t621 = t615 - t607;
f32 t622 = t607 * t620;
f32 t623 = __builtin_elementwise_fma(t618, t608, t622);
f32 t624 = t609 * t620;
f32 t625 = __builtin_elementwise_fma(t621, t608, t624);
f32 t626 = t610 * t620;
f32 t627 = __builtin_elementwise_fma(t619, t608, t626);
f32 v293 = At<f32>(self, 0xE8);
f32 t628 = __builtin_elementwise_fma(-(t621), t610, t623);
f32 t629 = __builtin_elementwise_fma(-(t619), t607, t625);
f32 t630 = __builtin_elementwise_fma(-(t618), t609, t627);
f32 t631 = v293 * v291;
f32 t632 = __builtin_elementwise_fma(t609, t619, t628);
f32 t633 = __builtin_elementwise_fma(t610, t618, t629);
f32 t634 = __builtin_elementwise_fma(t607, t621, t630);
At<f32>(loc118, 0xE0) = t632;
At<f32>(loc118, 0xE4) = t633;
f32 t635 = t631 * v292;
At<f32>(loc118, 0xE8) = t634;
At<f32>(loc118, 0xA0) = t635;
Floats4f r33 = Fn_RotateTowardLimited((loc118 + 0xE0), (u8*)self + 0xD0, (loc118 + 0xA0), t635, t632, t607, t619, t608, t631, t621, t618);
f32 v294 = At<f32>(loc118, 0xE0);
f32 v295 = At<f32>(loc118, 0xE4);
f32 v296 = At<f32>(loc118, 0xE8);
f32 t636 = r33.f2 * v295;
f32 t637 = __builtin_elementwise_fma(r33.f1, v294, t636);
f32 t638 = r33.f2 * v296;
f32 t639 = __builtin_elementwise_fma(r33.f0, v294, t638);
f32 t640 = v294 * r33.f3;
f32 t641 = __builtin_elementwise_fma(r33.f0, v295, t640);
f32 t642 = __builtin_elementwise_fma(r33.f3, v296, t637);
f32 t643 = __builtin_elementwise_fma(-(v295), r33.f3, t639);
f32 t644 = __builtin_elementwise_fma(-(v296), r33.f1, t641);
f32 t645 = r33.f1 * v295;
f32 t646 = __builtin_elementwise_fma(r33.f0, v296, t645);
f32 t647 = __builtin_elementwise_fma(-(v294), r33.f2, t646);
f32 t648 = r33.f1 * t642;
f32 t649 = __builtin_elementwise_fma(t643, r33.f0, t648);
f32 t650 = __builtin_elementwise_fma(-(t644), r33.f3, t649);
f32 t651 = __builtin_elementwise_fma(r33.f2, t647, t650);
u32 t652 = __builtin_bit_cast(u32, t651);
v4f m507;
f32 m509;
f32 m515;
f32 m510;
if ((u32)(0x7F800000u & (u32)~t652) == 0) {
f32 v297 = At<f32>(loc8, 0x88);
m507 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m509 = 0.0f;
m515 = 0.0f;
m510 = v297;
} else {
f32 t653 = r33.f2 * t642;
f32 t654 = __builtin_elementwise_fma(t644, r33.f0, t653);
f32 t655 = __builtin_elementwise_fma(-(t647), r33.f1, t654);
f32 t656 = __builtin_elementwise_fma(r33.f3, t643, t655);
u32 t657 = __builtin_bit_cast(u32, t656);
v4f m497;
f32 m499;
f32 m504;
f32 m494;
f32 m500;
if ((u32)(0x7F800000u & (u32)~t657) == 0) {
f32 v298 = At<f32>(loc8, 0x88);
m494 = v298;
goto tail45;
}
{
f32 t658 = r33.f3 * t642;
f32 t659 = __builtin_elementwise_fma(t647, r33.f0, t658);
f32 v299 = At<f32>(loc8, 0x88);
f32 t660 = __builtin_elementwise_fma(-(t643), r33.f2, t659);
f32 t661 = __builtin_elementwise_fma(r33.f1, t644, t660);
u32 t662 = __builtin_bit_cast(u32, t661);
if ((u32)(0x7F800000u & (u32)~t662) == 0) {
m494 = v299;
goto tail45;
}
f32 t663 = t656 * t656;
f32 t664 = __builtin_elementwise_fma(t651, t651, t663);
f32 v300 = At<f32>(G_71013BE960, 0);
f32 t665 = __builtin_elementwise_fma(t661, t661, t664);
v4f m486;
f32 m488;
f32 m492;
if (!(t665 >= v300)) {
m486 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m488 = 0.0f;
m492 = 0.0f;
} else {
v4f t666 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t656, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t651, vdupq_n_f32(0), 0), 1);
f64 t667 = __builtin_bit_cast(f64, (u64)t662);
v4f t668 = vcombine_f32(vmul_f32(vget_low_f32(t666), vget_low_f32(t666)), vdup_n_f32(0));
v4f t669 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t667, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t666), 1));
v4f t670 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t667, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t667, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t671 = vcombine_f32(vget_low_f32(vaddq_f32(t670, t668)), vdup_n_f32(0));
v4f t672 = vcombine_f32(vpadd_f32(vget_low_f32(t671), vget_low_f32(t671)), vdup_n_f32(0));
v4f t673 = vcombine_f32(vrsqrte_f32(vget_low_f32(t672)), vdup_n_f32(0));
v4f t674 = vcombine_f32(vmul_f32(vget_low_f32(t673), vget_low_f32(t673)), vdup_n_f32(0));
v4f t675 = vcombine_f32(vrsqrts_f32(vget_low_f32(t672), vget_low_f32(t674)), vdup_n_f32(0));
v4f t676 = vcombine_f32(vmul_f32(vget_low_f32(t673), vget_low_f32(t675)), vdup_n_f32(0));
v4f t677 = vcombine_f32(vmul_f32(vget_low_f32(t676), vget_low_f32(t676)), vdup_n_f32(0));
v4f t678 = vcombine_f32(vrsqrts_f32(vget_low_f32(t672), vget_low_f32(t677)), vdup_n_f32(0));
v4f t679 = vcombine_f32(vmul_f32(vget_low_f32(t676), vget_low_f32(t678)), vdup_n_f32(0));
v4f t680 = vmulxq_laneq_f32(t669, t679, 0);
f32 t681 = vgetq_lane_f32(t680, 2);
f32 t682 = vgetq_lane_f32(t680, 1);
m486 = t680;
m488 = t682;
m492 = t681;
}
m497 = m486;
m499 = m488;
m504 = m492;
m500 = v299;
goto tail46;
}
tail45:;
{
m497 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m499 = 0.0f;
m504 = 0.0f;
m500 = m494;
}
tail46:;
m507 = m497;
m509 = m499;
m515 = m504;
m510 = m500;
}
At<u64>(loc8, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(m507), 0);
At<u64>(loc8, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(m507), 1);
u32 r34 = Fn_71000591E0(a1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
f32 m594;
f32 m600;
f32 m599;
if (!((u32)(r34 & 0xFFu) == 0)) {
goto tail47;
}
{
u64 r35 = Fn_GetHashVal43BB0(0x6D);
u32 r36 = Fn_71000592D0((u64)((u64)a1 + 0x6F0310), r35, (u8*)a1 + 0x6F0480, 0x1);
if (((r36 >> 0) & 1) == 0) {
goto tail47;
}
u32 v301 = At<u32>(self, 0xD0);
if ((u32)(0x7F800000u & (u32)~v301) == 0) {
goto tail47;
}
u32 v302 = At<u32>(self, 0xD4);
if ((u32)(0x7F800000u & (u32)~v302) == 0) {
goto tail47;
}
u32 v303 = At<u32>(self, 0xD8);
if ((u32)(0x7F800000u & (u32)~v303) == 0) {
goto tail47;
}
f32 t683 = __builtin_bit_cast(f32, v301);
f32 t684 = __builtin_bit_cast(f32, v302);
f32 t685 = t684 * t684;
f32 t686 = __builtin_bit_cast(f32, v303);
f32 t687 = __builtin_elementwise_fma(t683, t683, t685);
f32 v304 = At<f32>(G_71013BE960, 0);
f32 t688 = __builtin_elementwise_fma(t686, t686, t687);
if (!(t688 >= v304)) {
goto tail47;
}
At<f32>(loc8, 0x54) = v304;
f64 v305 = At<f64>(self, 0xD0);
f64 t689 = __builtin_bit_cast(f64, (u64)v303);
u64 v306 = At<u64>(loc8, 0xE0);
v4f t690 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v305, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v305, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t691 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t689, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v305, vdupq_n_f64(0), 0))), 1));
u64 v307 = At<u64>((void*)v306, 0x30);
At<u64>(loc8, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t691), 0);
At<u64>(loc8, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t691), 1);
v4f t692 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t689, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t689, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t693 = vcombine_f32(vget_low_f32(vaddq_f32(t692, t690)), vdup_n_f32(0));
v4f t694 = vcombine_f32(vpadd_f32(vget_low_f32(t693), vget_low_f32(t693)), vdup_n_f32(0));
v4f t695 = vcombine_f32(vrsqrte_f32(vget_low_f32(t694)), vdup_n_f32(0));
v4f t696 = vcombine_f32(vmul_f32(vget_low_f32(t695), vget_low_f32(t695)), vdup_n_f32(0));
v4f t697 = vcombine_f32(vrsqrts_f32(vget_low_f32(t694), vget_low_f32(t696)), vdup_n_f32(0));
v4f t698 = vcombine_f32(vmul_f32(vget_low_f32(t695), vget_low_f32(t697)), vdup_n_f32(0));
v4f t699 = vcombine_f32(vmul_f32(vget_low_f32(t698), vget_low_f32(t698)), vdup_n_f32(0));
v4f t700 = vcombine_f32(vrsqrts_f32(vget_low_f32(t694), vget_low_f32(t699)), vdup_n_f32(0));
v4f t701 = vcombine_f32(vmul_f32(vget_low_f32(t698), vget_low_f32(t700)), vdup_n_f32(0));
At<u64>(loc8, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t701), 0);
At<u64>(loc8, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t701), 1);
Floats2f r37 = Fn_ProjectPoint1B2110(v307, a1, (u8*)self + 0xDC, 0x0, 0x2);
u64 v308 = At<u64>((void*)v306, 0x0);
u64 v309 = At<u64>((void*)v308, 0x20);
f32 m540;
f32 m541;
v4f m543;
if (v309 == 0) {
goto tail52;
}
{
u64 v310 = At<u64>((void*)v309, 0x20);
u64 v311 = At<u64>((void*)v310, 0xF0);
u64 v312 = (u64)(s32)At<u32>((void*)v310, 0xE8);
u64 m520;
u64 m525;
if ((u32)v312 == 0) {
m520 = v311;
goto tail53;
}
{
u64 t702 = (u64)(v312 << 2);
u64 l8 = v311;
u64 l9 = t702;
for (;;) {
u32 v313 = At<u32>((void*)l8, 0x0);
if (v313 == 0x4B348F82u) {
m520 = l8;
goto tail53;
} else {
u64 t703 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t703;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m525 = (u64)(u64)G_71013CE3C0;
goto tail54;
}
tail53:;
{
u64 t704 = (u64)(v311 + (v312 << 2));
u64 m521;
if (m520 == t704) {
m521 = (u64)(u64)G_71013CE3C0;
} else {
u64 v314 = At<u64>((void*)v310, 0xB0);
u64 t705 = (u64)(m520 - v311);
u64 t706 = (u64)(v314 + t705);
m521 = t706;
}
m525 = m521;
}
tail54:;
u32 v315 = At<u32>((void*)m525, 0x0);
if ((u32)(v315 + 0x1u) == 0) {
goto tail52;
}
u64 v316 = At<u64>(loc8, 0xF8);
u64 t707 = (u64)((u64)v315 & 0x1FFFFull);
u64 t709 = (u64)&((Elem10*)((u8*)v316))[t707];
u64 v317 = At<u64>((void*)t709, 0x0);
if (v317 == 0) {
goto tail52;
}
u32 v318 = At<u32>((void*)v317, 0x18);
if (v318 != v315) {
goto tail52;
}
u32 v319 = (u32)At<u8>((void*)v317, 0x1C);
u32 t710 = (u32)(v319 & 0x6u);
if (t710 != 0x2u) {
goto tail52;
}
u64 v320 = At<u64>((void*)v317, 0x0);
u64 v321 = At<u64>((void*)v320, 0x10);
u32 r38 = ((u32 (*)(u64))v321)(v317);
if (r38 != 0x4B348F82u) {
goto tail52;
}
u64 v322 = At<u64>((void*)v317, 0x0);
u64 v323 = At<u64>((void*)v322, 0x10);
u32 r39 = ((u32 (*)(u64))v323)(v317);
u64 v324 = At<u64>(loc8, 0xE8);
u64 v325 = At<u64>(loc8, 0xF0);
f32 m529;
f32 m530;
if (r39 != 0x4B348F82u) {
m529 = 0.0f;
m530 = 0.0f;
} else {
f32 v326 = At<f32>((void*)v317, 0x260);
f32 v327 = At<f32>((void*)v317, 0x264);
m529 = v327;
m530 = v326;
}
m540 = m529;
m541 = m530;
m543 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v324), vcreate_u64(v325)));
goto tail56;
}
tail52:;
{
u64 v328 = At<u64>(loc8, 0xE8);
u64 v329 = At<u64>(loc8, 0xF0);
m540 = 0.0f;
m541 = 0.0f;
m543 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329)));
}
tail56:;
u64 v330 = At<u64>(loc8, 0x58);
u64 v331 = At<u64>(loc8, 0x60);
u64 v332 = At<u64>(loc8, 0x68);
u64 v333 = At<u64>(loc8, 0x70);
f32 t711 = r37.f1 - m540;
v4f t712 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v332), vcreate_u64(v333))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v330), vcreate_u64(v331))), 0);
f32 t713 = r37.f0 - m541;
f32 t714 = t713 * t713;
f32 t715 = __builtin_elementwise_fma(t711, t711, t714);
f32 m548;
if (!(t715 > 0.0f)) {
f32 v334 = At<f32>(G_71013BEA58, 0);
m548 = v334;
} else {
f64 v335 = At<f64>(G_71013BF2E0, 0);
v4f t716 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t715, vdupq_n_f32(0), 0), 0), m543, 0);
v4f t717 = vcombine_f32(vget_low_f32(vmaxq_f32(t716, vreinterpretq_f32_f64(vsetq_lane_f64(v335, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t718 = vcombine_f32(vrsqrte_f32(vget_low_f32(t717)), vdup_n_f32(0));
v4f t719 = vcombine_f32(vmul_f32(vget_low_f32(t718), vget_low_f32(t718)), vdup_n_f32(0));
v4f t720 = vcombine_f32(vrsqrts_f32(vget_low_f32(t717), vget_low_f32(t719)), vdup_n_f32(0));
v4f t721 = vcombine_f32(vmul_f32(vget_low_f32(t718), vget_low_f32(t720)), vdup_n_f32(0));
v4f t722 = vcombine_f32(vmul_f32(vget_low_f32(t721), vget_low_f32(t721)), vdup_n_f32(0));
v4f t723 = vcombine_f32(vrsqrts_f32(vget_low_f32(t717), vget_low_f32(t722)), vdup_n_f32(0));
v4f t724 = vcombine_f32(vmul_f32(vget_low_f32(t721), vget_low_f32(t723)), vdup_n_f32(0));
f32 t725 = t715 * vgetq_lane_f32(t724, 0);
f32 v336 = At<f32>(G_71013BEA58, 0);
f32 t726 = t725 + v336;
m548 = t726;
}
f32 t727 = vgetq_lane_f32(t712, 1);
f32 v337 = self->mUnkEC;
At<f32>(loc8, 0x68) = t727;
f32 v338 = At<f32>(G_71013BEFD8, 0);
f32 t728 = m548 / v338;
f32 t729 = t728 + 1.0f;
f32 t730 = 0.0f - t729;
f32 t731 = (t730 >= 0.0f) ? 0.0f : t729;
f32 t732 = t731 + -1.0f;
f32 v339 = At<f32>(loc8, 0x10C);
f32 t733 = (t732 >= 0.0f) ? 1.0f : t731;
f32 t734 = v339 * 0.25f;
f32 v340 = At<f32>(G_71013BE8F8, 0);
f32 r40 = Fn_powf(v340, t734);
f32 t735 = 1.0f - r40;
f32 t736 = t733 - v337;
u64 v341 = At<u64>(loc8, 0x78);
u64 v342 = At<u64>(loc8, 0x80);
f32 t737 = __builtin_elementwise_fma(t736, t735, v337);
f32 v343 = At<f32>(G_71013BEEAC, 0);
self->mUnkEC = t737;
f32 t738 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v341), 0.0f, m509);
f32 t739 = __builtin_elementwise_fma(m515, 0.0f, t738);
f32 t740 = __builtin_fabsf(t739);
f32 t741 = t740 + -1.0f;
f32 t742 = __builtin_fabsf(t741);
f32 m566;
if (t742 < v343) {
m566 = 0.0f;
} else {
u32 t743 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v341));
v4f m560;
f32 m559;
f32 m561;
if ((u32)(0x7F800000u & (u32)~t743) == 0) {
m560 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m559 = 0.0f;
m561 = 0.0f;
} else {
u32 t744 = __builtin_bit_cast(u32, m515);
v4f m556;
f32 m555;
f32 m557;
if ((u32)(0x7F800000u & (u32)~t744) == 0) {
m556 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m555 = 0.0f;
m557 = 0.0f;
} else {
f32 t745 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v341), __builtin_bit_cast(f32, (u32)v341), 0.0f);
f32 v344 = At<f32>(loc8, 0x54);
f32 t746 = __builtin_elementwise_fma(m515, m515, t745);
v4f m552;
f32 m551;
f32 m553;
if (!(t746 >= v344)) {
m552 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m551 = 0.0f;
m553 = 0.0f;
} else {
f64 t747 = __builtin_bit_cast(f64, (u64)t744);
v4f t748 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v341), vcreate_u64(v342))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t749 = vcombine_f32(vmul_f32(vget_low_f32(t748), vget_low_f32(t748)), vdup_n_f32(0));
v4f t750 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t747, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t748), 1));
v4f t751 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t747, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t747, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t752 = vcombine_f32(vget_low_f32(vaddq_f32(t751, t749)), vdup_n_f32(0));
v4f t753 = vcombine_f32(vpadd_f32(vget_low_f32(t752), vget_low_f32(t752)), vdup_n_f32(0));
v4f t754 = vcombine_f32(vrsqrte_f32(vget_low_f32(t753)), vdup_n_f32(0));
v4f t755 = vcombine_f32(vmul_f32(vget_low_f32(t754), vget_low_f32(t754)), vdup_n_f32(0));
v4f t756 = vcombine_f32(vrsqrts_f32(vget_low_f32(t753), vget_low_f32(t755)), vdup_n_f32(0));
v4f t757 = vcombine_f32(vmul_f32(vget_low_f32(t754), vget_low_f32(t756)), vdup_n_f32(0));
v4f t758 = vcombine_f32(vmul_f32(vget_low_f32(t757), vget_low_f32(t757)), vdup_n_f32(0));
v4f t759 = vcombine_f32(vrsqrts_f32(vget_low_f32(t753), vget_low_f32(t758)), vdup_n_f32(0));
v4f t760 = vcombine_f32(vmul_f32(vget_low_f32(t757), vget_low_f32(t759)), vdup_n_f32(0));
v4f t761 = vmulxq_laneq_f32(t750, t760, 0);
f32 t762 = vgetq_lane_f32(t761, 2);
f32 t763 = 0.0f * vgetq_lane_f32(t761, 1);
m552 = t761;
m551 = t763;
m553 = t762;
}
m556 = m552;
m555 = m551;
m557 = m553;
}
m560 = m556;
m559 = m555;
m561 = m557;
}
f32 t764 = __builtin_elementwise_fma(vgetq_lane_f32(m560, 0), 0.0f, m559);
f32 t765 = m561 * 0.0f;
f32 t766 = vgetq_lane_f32(m560, 0) - t765;
f32 t767 = m561 + t764;
f32 t768 = -1.0f - t767;
f32 t769 = (t768 >= 0.0f) ? -1.0f : t767;
f32 t770 = t769 + -1.0f;
f32 t771 = (t770 >= 0.0f) ? 1.0f : t769;
f32 r41 = Fn_acosf(t771);
f32 t772 = -(r41);
f32 t773 = (t766 < 0.0f) ? t772 : r41;
f32 v345 = At<f32>(G_71013BEB2C, 0);
f32 t774 = v345 - t773;
f32 v346 = At<f32>(G_71013BE478, 0);
f32 t775 = (t774 >= 0.0f) ? v345 : t773;
f32 t776 = t775 + v345;
f32 v347 = At<f32>(G_71013BED30, 0);
f32 t777 = (t776 >= 0.0f) ? v347 : t775;
f32 v348 = At<f32>(G_71013BEE04, 0);
f32 t778 = t777 * v348;
f32 t779 = __builtin_bit_cast(f32, (u32)(t778 != t778 ? 0 : t778 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t778 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t778));
f32 t780 = (f32)__builtin_bit_cast(s32, t779);
f32 t781 = __builtin_elementwise_fma(-(t780), v346, t777);
f32 t782 = t781 + v346;
f32 t783 = (t781 < 0.0f) ? t782 : t781;
m566 = t783;
}
f32 v349 = At<f32>(loc8, 0x68);
At<f32>(self, 0x74) = m566;
f32 t784 = -(v349);
f32 t785 = v349 + -1.0f;
f32 t786 = (t785 >= 0.0f) ? -1.0f : t784;
f32 t787 = t786 + -1.0f;
f32 t788 = (t787 >= 0.0f) ? 1.0f : t786;
f32 r42 = Fn_asinf(0x0, t788);
f32 v350 = At<f32>(loc8, 0x88);
f32 v351 = At<f32>(G_71013BE8F4, 0);
f32 t789 = v351 - r42;
u64 v352 = self->mUnk10;
f32 v353 = At<f32>(loc8, 0x10C);
f32 v354 = At<f32>((void*)v352, 0x1EC);
f32 t790 = (t789 >= 0.0f) ? v351 : r42;
f32 t791 = t790 + v351;
f32 t792 = t790 * v350;
f32 t793 = (t791 >= 0.0f) ? 90.0f : t792;
f32 v355 = At<f32>((void*)v352, 0x1F0);
f32 t794 = v354 - t793;
f32 v356 = At<f32>(self, 0x7C);
f32 t795 = (t794 >= 0.0f) ? v354 : t793;
f32 t796 = t795 - v355;
f32 t797 = (t796 >= 0.0f) ? v355 : t795;
f32 v357 = self->mUnkEC;
f32 t798 = t797 * v292;
f32 t799 = 1.0f - v357;
f32 t800 = v356 * t799;
f32 t801 = v357 * t798;
f32 t802 = t800 + t801;
m594 = t802;
m600 = v350;
m599 = v353;
goto tail57;
}
tail47:;
{
u64 v358 = At<u64>(loc8, 0x78);
u64 v359 = At<u64>(loc8, 0x80);
f32 v360 = At<f32>(G_71013BEEAC, 0);
f32 t803 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v358), 0.0f, m509);
f32 t804 = __builtin_elementwise_fma(m515, 0.0f, t803);
f32 t805 = __builtin_fabsf(t804);
f32 t806 = t805 + -1.0f;
f32 t807 = __builtin_fabsf(t806);
f32 m588;
if (t807 < v360) {
m588 = 0.0f;
} else {
u32 t808 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v358));
v4f m584;
f32 m583;
f32 m585;
if ((u32)(0x7F800000u & (u32)~t808) == 0) {
m584 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m583 = 0.0f;
m585 = 0.0f;
} else {
u32 t809 = __builtin_bit_cast(u32, m515);
v4f m580;
f32 m579;
f32 m581;
if ((u32)(0x7F800000u & (u32)~t809) == 0) {
m580 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m579 = 0.0f;
m581 = 0.0f;
} else {
f32 t810 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v358), __builtin_bit_cast(f32, (u32)v358), 0.0f);
f32 v361 = At<f32>(G_71013BE960, 0);
f32 t811 = __builtin_elementwise_fma(m515, m515, t810);
v4f m576;
f32 m575;
f32 m577;
if (!(t811 >= v361)) {
m576 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m575 = 0.0f;
m577 = 0.0f;
} else {
f64 t812 = __builtin_bit_cast(f64, (u64)t809);
v4f t813 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v358), vcreate_u64(v359))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t814 = vcombine_f32(vmul_f32(vget_low_f32(t813), vget_low_f32(t813)), vdup_n_f32(0));
v4f t815 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t812, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t813), 1));
v4f t816 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t812, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t812, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t817 = vcombine_f32(vget_low_f32(vaddq_f32(t816, t814)), vdup_n_f32(0));
v4f t818 = vcombine_f32(vpadd_f32(vget_low_f32(t817), vget_low_f32(t817)), vdup_n_f32(0));
v4f t819 = vcombine_f32(vrsqrte_f32(vget_low_f32(t818)), vdup_n_f32(0));
v4f t820 = vcombine_f32(vmul_f32(vget_low_f32(t819), vget_low_f32(t819)), vdup_n_f32(0));
v4f t821 = vcombine_f32(vrsqrts_f32(vget_low_f32(t818), vget_low_f32(t820)), vdup_n_f32(0));
v4f t822 = vcombine_f32(vmul_f32(vget_low_f32(t819), vget_low_f32(t821)), vdup_n_f32(0));
v4f t823 = vcombine_f32(vmul_f32(vget_low_f32(t822), vget_low_f32(t822)), vdup_n_f32(0));
v4f t824 = vcombine_f32(vrsqrts_f32(vget_low_f32(t818), vget_low_f32(t823)), vdup_n_f32(0));
v4f t825 = vcombine_f32(vmul_f32(vget_low_f32(t822), vget_low_f32(t824)), vdup_n_f32(0));
v4f t826 = vmulxq_laneq_f32(t815, t825, 0);
f32 t827 = vgetq_lane_f32(t826, 2);
f32 t828 = 0.0f * vgetq_lane_f32(t826, 1);
m576 = t826;
m575 = t828;
m577 = t827;
}
m580 = m576;
m579 = m575;
m581 = m577;
}
m584 = m580;
m583 = m579;
m585 = m581;
}
f32 t829 = __builtin_elementwise_fma(vgetq_lane_f32(m584, 0), 0.0f, m583);
f32 t830 = m585 * 0.0f;
f32 t831 = vgetq_lane_f32(m584, 0) - t830;
f32 t832 = m585 + t829;
f32 t833 = -1.0f - t832;
f32 t834 = (t833 >= 0.0f) ? -1.0f : t832;
f32 t835 = t834 + -1.0f;
f32 t836 = (t835 >= 0.0f) ? 1.0f : t834;
f32 r43 = Fn_acosf(t836);
f32 t837 = -(r43);
f32 t838 = (t831 < 0.0f) ? t837 : r43;
f32 v362 = At<f32>(G_71013BEB2C, 0);
f32 t839 = v362 - t838;
f32 v363 = At<f32>(G_71013BE478, 0);
f32 t840 = (t839 >= 0.0f) ? v362 : t838;
f32 t841 = t840 + v362;
f32 v364 = At<f32>(G_71013BED30, 0);
f32 t842 = (t841 >= 0.0f) ? v364 : t840;
f32 v365 = At<f32>(G_71013BEE04, 0);
f32 t843 = t842 * v365;
f32 t844 = __builtin_bit_cast(f32, (u32)(t843 != t843 ? 0 : t843 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t843 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t843));
f32 t845 = (f32)__builtin_bit_cast(s32, t844);
f32 t846 = __builtin_elementwise_fma(-(t845), v363, t842);
f32 t847 = t846 + v363;
f32 t848 = (t846 < 0.0f) ? t847 : t846;
m588 = t848;
}
f32 t849 = m509 + -1.0f;
At<f32>(self, 0x74) = m588;
f32 t850 = -(m509);
f32 t851 = (t849 >= 0.0f) ? -1.0f : t850;
f32 t852 = t851 + -1.0f;
f32 t853 = (t852 >= 0.0f) ? 1.0f : t851;
f32 r44 = Fn_asinf(0x0, t853);
f32 v366 = At<f32>(G_71013BE8F4, 0);
f32 t854 = v366 - r44;
f32 t855 = (t854 >= 0.0f) ? v366 : r44;
f32 t856 = t855 + v366;
f32 v367 = At<f32>(G_71013BE9B0, 0);
u64 v368 = self->mUnk10;
f32 t857 = (t856 >= 0.0f) ? v367 : t855;
At<f32>(self, 0x7C) = t857;
f32 t858 = t857 * m510;
f32 v369 = At<f32>((void*)v368, 0x1EC);
f32 v370 = At<f32>((void*)v368, 0x1F0);
f32 t859 = v369 - t858;
f32 t860 = (t859 >= 0.0f) ? v369 : t858;
f32 t861 = t860 - v370;
f32 t862 = (t861 >= 0.0f) ? v370 : t860;
f32 t863 = t862 * v292;
m594 = t863;
m600 = m510;
m599 = v291;
}
tail57:;
At<f32>(self, 0x7C) = m594;
m609 = m594;
m614 = m600;
m613 = m599;
}
u32 r45 = Fn_71000591E0(a1, JUNK_X(1), m609, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
f32 m639;
f32 m640;
f32 m641;
f32 m642;
if (!((u32)(r45 & 0xFFu) == 0)) {
goto tail58;
}
{
u64 r46 = Fn_GetHashVal43BB0(0x6D);
u32 r47 = Fn_71000592D0((u64)((u64)a1 + 0x6F0310), r46, (u8*)a1 + 0x6F0480, 0x1);
if (((r47 >> 0) & 1) == 0) {
goto tail58;
}
u32 v371 = (u32)self->mUnk25C;
u32 t864 = (u32)(v371 | 0x2u);
f32 m632;
if (t864 != 0x2u) {
f32 v372 = At<f32>(self, 0x260);
f32 t865 = 0.0f - v372;
f32 t866 = (t865 >= 0.0f) ? 0.0f : v372;
f32 t867 = t866 + -0.5f;
f32 t868 = t866 + t866;
f32 v373 = At<f32>(G_71013BE9B0, 0);
f32 t869 = t868 * v373;
f32 t870 = (t867 >= 0.0f) ? v373 : t869;
f32 v374 = At<f32>(G_71013BED30, 0);
f32 t871 = __builtin_fabsf(t870);
f32 m620;
if (t871 <= v374) {
m620 = t870;
} else {
f32 v375 = At<f32>(G_71013BEE04, 0);
f32 t872 = t870 * v375;
f32 v376 = At<f32>(G_71013BEC34, 0);
f32 v377 = At<f32>(G_71013BEB2C, 0);
f32 t873 = __builtin_bit_cast(f32, (u32)(t872 != t872 ? 0 : t872 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t872 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t872));
f32 t874 = (f32)__builtin_bit_cast(s32, t873);
f32 t875 = __builtin_elementwise_fma(t874, v376, t870);
f32 t876 = t875 + v376;
f32 v378 = At<f32>(G_71013BE478, 0);
f32 t877 = t875 + v377;
f32 t878 = v377 - t875;
f32 t879 = t875 + v378;
f32 t880 = (t878 >= 0.0f) ? t879 : t875;
f32 t881 = (t877 >= 0.0f) ? t876 : t880;
m620 = t881;
}
f32 t882 = m620 * m620;
f32 v379 = At<f32>(G_71013BEC3C, 0);
f32 v380 = At<f32>(G_71013BEF7C, 0);
f32 t883 = m620 * v379;
f32 t884 = m620 * t882;
f32 t885 = __builtin_elementwise_fma(t884, v380, t883);
f32 t886 = t882 * t884;
f32 v381 = At<f32>(G_71013BE8FC, 0);
f32 t887 = __builtin_elementwise_fma(t886, v381, t885);
f32 t888 = t882 * t886;
f32 v382 = At<f32>(G_71013BE9B4, 0);
f32 t889 = __builtin_elementwise_fma(t888, v382, t887);
f32 v383 = At<f32>(self, 0x264);
f32 v384 = At<f32>(self, 0x7C);
f32 t890 = v384 - v383;
f32 t891 = 0.0f - t889;
f32 t892 = __builtin_elementwise_fma(t890, t889, v383);
f32 v385 = At<f32>(self, 0x74);
f32 t893 = (t891 >= 0.0f) ? 0.0f : t889;
At<f32>(self, 0x80) = t892;
f32 v386 = At<f32>(self, 0x268);
f32 t894 = t893 + -1.0f;
f32 t895 = v386 * m614;
f32 t896 = (t894 >= 0.0f) ? 1.0f : t893;
f32 t897 = v385 * m614;
f32 t898 = t897 - t895;
f32 m629;
f32 m628;
if (t898 > 0.0f) {
f32 m624;
f32 m623;
if (!(t898 <= 180.0f)) {
f32 t899 = t895 + 360.0f;
f32 t900 = t897 - t899;
m624 = t900;
m623 = t899;
} else {
m624 = t898;
m623 = t895;
}
m629 = m624;
m628 = m623;
} else {
f32 m626;
if (t898 >= -180.0f) {
m626 = t898;
} else {
f32 t901 = t897 + 360.0f;
f32 t902 = t901 - t895;
m626 = t902;
}
m629 = m626;
m628 = t895;
}
f32 t903 = __builtin_elementwise_fma(m629, t896, m628);
f32 v387 = At<f32>(G_71013BEF24, 0);
f32 t904 = t903 * v387;
f32 v388 = At<f32>(G_71013BEE04, 0);
f32 v389 = At<f32>(G_71013BE478, 0);
f32 t905 = t904 * v388;
f32 t906 = __builtin_bit_cast(f32, (u32)(t905 != t905 ? 0 : t905 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t905 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t905));
f32 t907 = (f32)__builtin_bit_cast(s32, t906);
f32 t908 = __builtin_elementwise_fma(-(t907), v389, t904);
f32 t909 = t908 + v389;
f32 t910 = (t908 < 0.0f) ? t909 : t908;
At<f32>(self, 0x78) = t910;
m632 = t897;
} else {
u32 v390 = At<u32>(self, 0x7C);
At<u32>(self, 0x80) = v390;
u32 v391 = At<u32>(self, 0x74);
f32 t911 = __builtin_bit_cast(f32, v391);
At<u32>(self, 0x78) = v391;
f32 t912 = t911 * m614;
m632 = t912;
}
Fn_71005ACAE0((u8*)self + 0x28, m632, m613);
u64 v392 = self->mUnk30;
f32 v393 = At<f32>(self, 0x7C);
f32 t913 = v393 * m614;
u64 v394 = At<u64>((void*)v392, 0x0);
u64 v395 = At<u64>((void*)v394, 0x30);
((void (*)(u64, f32))v395)(v392, t913);
u64 v396 = self->mUnk30;
u64 v397 = At<u64>((void*)v396, 0x0);
u64 v398 = At<u64>((void*)v397, 0x20);
Floats4f r50 = ((Floats4f (*)(u64, f32))v398)(v396, m613);
f32 v399 = At<f32>(self, 0x80);
m639 = v399;
m640 = r50.f1;
m641 = r50.f2;
m642 = r50.f3;
goto tail59;
}
tail58:;
{
u64 v400 = self->mUnk28;
u64 v401 = At<u64>((void*)v400, 0x0);
u64 v402 = At<u64>((void*)v401, 0x50);
f32 r51 = ((f32 (*)(u64))v402)(v400);
f32 v403 = At<f32>(self, 0x74);
f32 t914 = v403 * m614;
f32 r52 = Fn_71005ACAE0((u8*)self + 0x28, t914, m613);
f32 t915 = r52 - r51;
f32 v404 = At<f32>(G_71013BEF24, 0);
f32 t916 = t915 * v404;
f32 v405 = At<f32>(self, 0x78);
f32 v406 = At<f32>(G_71013BE478, 0);
u64 v407 = self->mUnk30;
f32 t917 = v405 + t916;
f32 v408 = At<f32>(G_71013BEE04, 0);
f32 t918 = t917 * v408;
f32 t919 = __builtin_bit_cast(f32, (u32)(t918 != t918 ? 0 : t918 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t918 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t918));
f32 t920 = (f32)__builtin_bit_cast(s32, t919);
f32 t921 = __builtin_elementwise_fma(-(t920), v406, t917);
f32 t922 = t921 + v406;
f32 t923 = (t921 < 0.0f) ? t922 : t921;
At<f32>(self, 0x78) = t923;
u64 v409 = At<u64>((void*)v407, 0x0);
u64 v410 = At<u64>((void*)v409, 0x50);
f32 r53 = ((f32 (*)(u64, f32, f32, f32, f32))v410)(v407, t923, t922, v406, t916);
u64 v411 = self->mUnk30;
f32 v412 = At<f32>(self, 0x7C);
f32 t924 = v412 * m614;
u64 v413 = At<u64>((void*)v411, 0x0);
u64 v414 = At<u64>((void*)v413, 0x30);
((void (*)(u64, f32))v414)(v411, t924);
u64 v415 = self->mUnk30;
u64 v416 = At<u64>((void*)v415, 0x0);
u64 v417 = At<u64>((void*)v416, 0x20);
Floats3f r55 = ((Floats3f (*)(u64, f32))v417)(v415, m613);
f32 t925 = r55.f0 - r53;
f32 v418 = At<f32>(self, 0x80);
f32 t926 = t925 * v404;
f32 t927 = v418 + t926;
At<f32>(self, 0x80) = t927;
m639 = t927;
m640 = v418;
m641 = r55.f2;
m642 = t926;
}
tail59:;
u64 v419 = self->mUnk10;
f32 t928 = m639 * m614;
f32 r56 = Fn_EvaluateCurveRaw((u64)((u64)v419 + 0x18), 0x0, t928, m640, m641, m642);
u64 xj56_0 = JUNK_X(0);
u32 v420 = (u32)(s8)At<u8>((void*)v419, 0x42);
f32 m666;
v4f m670;
f32 m668;
if (v420 == 0x1u) {
f32 v421 = At<f32>((void*)v419, 0x38);
f32 v422 = At<f32>((void*)v419, 0x3C);
f32 t929 = v421 - r56;
u64 v423 = At<u64>(loc8, 0xE8);
u64 v424 = At<u64>(loc8, 0xF0);
f32 t930 = (t929 >= 0.0f) ? v421 : r56;
f32 t931 = t930 - v422;
f32 t932 = (t931 >= 0.0f) ? v422 : t930;
m666 = t932;
m670 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v423), vcreate_u64(v424)));
m668 = m613;
} else {
u64 v425 = At<u64>(loc8, 0xE8);
u64 v426 = At<u64>(loc8, 0xF0);
f32 m659;
v4f m663;
f32 m661;
if (v420 == 0x2u) {
f32 v427 = At<f32>((void*)v419, 0x38);
f32 v428 = At<f32>((void*)v419, 0x3C);
f32 t933 = v428 - v427;
f32 m650;
f32 m653;
v4f m656;
f32 m654;
if (!(t933 > 0.0f)) {
m650 = v427;
goto tail60;
}
{
f32 t934 = v428 + 1.1920928955078125e-07f;
if (r56 > t934) {
f32 t935 = r56 - v428;
f32 t936 = t935 / t933;
u32 t937 = (u32)(t936 != t936 ? 0 : t936 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t936 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t936);
u32 t938 = (u32)(t937 + 0x1u);
f32 t939 = (f32)(s32)t938;
f32 t940 = __builtin_elementwise_fma(-(t933), t939, r56);
m650 = t940;
goto tail60;
}
f32 v429 = At<f32>(loc8, 0x10C);
u64 v430 = At<u64>(loc8, 0xE8);
u64 v431 = At<u64>(loc8, 0xF0);
f32 t941 = v427 + -1.1920928955078125e-07f;
f32 m647;
if (!(r56 < t941)) {
m647 = r56;
} else {
f32 t942 = r56 - v427;
f32 t943 = t942 / t933;
u32 t944 = (u32)(t943 != t943 ? 0 : t943 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t943 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t943);
u32 t945 = (u32)(((s32)(t944 - 0x0u) < 0) ? -t944 : t944);
u32 t946 = (u32)(t945 + 0x1u);
f32 t947 = (f32)(s32)t946;
f32 t948 = __builtin_elementwise_fma(t933, t947, r56);
m647 = t948;
}
m653 = m647;
m656 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v430), vcreate_u64(v431)));
m654 = v429;
goto tail61;
}
tail60:;
{
f32 v432 = At<f32>(loc8, 0x10C);
u64 v433 = At<u64>(loc8, 0xE8);
u64 v434 = At<u64>(loc8, 0xF0);
m653 = m650;
m656 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v433), vcreate_u64(v434)));
m654 = v432;
}
tail61:;
m659 = m653;
m663 = m656;
m661 = m654;
} else {
m659 = r56;
m663 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v425), vcreate_u64(v426)));
m661 = m613;
}
m666 = m659;
m670 = m663;
m668 = m661;
}
f32 v435 = At<f32>(G_71013BEF24, 0);
f32 v436 = self->mUnkA8;
f32 v437 = self->mUnkAC;
f32 t949 = m666 * v435;
At<f32>(self, 0x84) = t949;
f32 t950 = v437 * v437;
f32 t951 = __builtin_elementwise_fma(v436, v436, t950);
f32 m674;
if (!(t951 > 0.0f)) {
m674 = 0.0f;
} else {
f64 v438 = At<f64>(G_71013BF2E0, 0);
v4f t952 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t951, vdupq_n_f32(0), 0), 0), m670, 0);
v4f t953 = vcombine_f32(vget_low_f32(vmaxq_f32(t952, vreinterpretq_f32_f64(vsetq_lane_f64(v438, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t954 = vcombine_f32(vrsqrte_f32(vget_low_f32(t953)), vdup_n_f32(0));
v4f t955 = vcombine_f32(vmul_f32(vget_low_f32(t954), vget_low_f32(t954)), vdup_n_f32(0));
v4f t956 = vcombine_f32(vrsqrts_f32(vget_low_f32(t953), vget_low_f32(t955)), vdup_n_f32(0));
v4f t957 = vcombine_f32(vmul_f32(vget_low_f32(t954), vget_low_f32(t956)), vdup_n_f32(0));
v4f t958 = vcombine_f32(vmul_f32(vget_low_f32(t957), vget_low_f32(t957)), vdup_n_f32(0));
v4f t959 = vcombine_f32(vrsqrts_f32(vget_low_f32(t953), vget_low_f32(t958)), vdup_n_f32(0));
v4f t960 = vcombine_f32(vmul_f32(vget_low_f32(t957), vget_low_f32(t959)), vdup_n_f32(0));
f32 t961 = t951 * vgetq_lane_f32(t960, 0);
m674 = t961;
}
u64 v439 = self->mUnk10;
f32 t962 = __builtin_fabsf(m674);
f32 v440 = At<f32>(G_71013BEEAC, 0);
u32 v441 = (u32)self->mUnk1B8;
f32 v442 = At<f32>((void*)v439, 0x1E8);
f32 v443 = At<f32>((void*)v439, 0x200);
f32 t963 = m674 / v442;
f32 t964 = v442 * v443;
f32 t965 = ((v442 > 0.0f) ? t962 < v440 : 1) ? 1.0f : t963;
u32 v444 = (u32)self->mUnk23D;
f32 t966 = t964 * t965;
u32 t967 = (u32)(((v441 == 0x1u) ? v444 != 0x0u : 0) ? 1 : 0);
f32 m679;
if ((v441 == 0x1u) ? v444 != 0x0u : 0) {
m679 = 0.0f;
} else {
f32 v445 = At<f32>(self, 0x78);
f32 v446 = At<f32>(loc8, 0x9C);
f32 t968 = __builtin_fabsf(v445 - v446);
f32 v447 = At<f32>(G_71013BED30, 0);
f32 t969 = (v445 < v446) ? -1.0f : 1.0f;
f32 m677;
f32 m675;
if (t968 > v447) {
f32 v448 = At<f32>(G_71013BE478, 0);
f32 t970 = -(t969);
f32 t971 = v448 - t968;
m677 = t970;
m675 = t971;
} else {
m677 = t969;
m675 = t968;
}
f32 t972 = m677 * m675;
f32 t973 = t972 * m614;
m679 = t973;
}
f32 v449 = At<f32>(loc8, 0xC8);
f32 t974 = t966 * m668;
f32 t975 = v449 * m614;
f32 m680;
if (!(v437 < 0.0f)) {
f32 t976 = t974 - v437;
f32 t977 = (t976 >= 0.0f) ? v437 : t974;
f32 t978 = -(t977);
f32 t979 = (t977 <= 0.0f) ? 0.0f : t978;
m680 = t979;
} else {
f32 t980 = -(v437);
f32 t981 = 0.0f - t974;
f32 t982 = (t981 >= 0.0f) ? 0.0f : t974;
f32 t983 = v437 + t982;
f32 t984 = (t983 >= 0.0f) ? t980 : t982;
m680 = t984;
}
f32 t985 = v437 * m679;
u64 t986 = (u64)((t985 < 0.0f) ? 0x1FCull : 0x1F8ull);
u64 t987 = (u64)((u8*)v439) + t986;
f32 v450 = At<f32>((void*)t987, 0x0);
f32 t988 = __builtin_elementwise_fma(m679, v450, m680);
f32 v451 = At<f32>(self, 0x80);
f32 t989 = v451 * m614;
f32 t990 = t989 - t975;
f32 t991 = (t967 != 0x0u) ? 0.0f : t990;
f32 m684;
if (!(v436 < 0.0f)) {
f32 t992 = t974 - v436;
f32 t993 = (t992 >= 0.0f) ? v436 : t974;
f32 t994 = -(t993);
f32 t995 = (t993 <= 0.0f) ? 0.0f : t994;
m684 = t995;
} else {
f32 t996 = 0.0f - t974;
f32 t997 = -(v436);
f32 t998 = (t996 >= 0.0f) ? 0.0f : t974;
f32 t999 = v436 + t998;
f32 t1000 = (t999 >= 0.0f) ? t997 : t998;
m684 = t1000;
}
f32 t1001 = v436 * t991;
f32 t1002 = v437 + t988;
f32 t1003 = t1002 * t1002;
u64 t1004 = (u64)((t1001 < 0.0f) ? 0x1FCull : 0x1F8ull);
u64 t1005 = (u64)((u8*)v439) + t1004;
f32 v452 = At<f32>((void*)t1005, 0x0);
f32 t1006 = __builtin_elementwise_fma(t991, v452, m684);
f32 t1007 = v436 + t1006;
f32 t1008 = __builtin_elementwise_fma(t1007, t1007, t1003);
f32 m687;
if (!(t1008 > 0.0f)) {
m687 = 0.0f;
} else {
f64 v453 = At<f64>(G_71013BF2E0, 0);
v4f t1009 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1008, vdupq_n_f32(0), 0), 0), m670, 0);
v4f t1010 = vcombine_f32(vget_low_f32(vmaxq_f32(t1009, vreinterpretq_f32_f64(vsetq_lane_f64(v453, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1011 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1010)), vdup_n_f32(0));
v4f t1012 = vcombine_f32(vmul_f32(vget_low_f32(t1011), vget_low_f32(t1011)), vdup_n_f32(0));
v4f t1013 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1010), vget_low_f32(t1012)), vdup_n_f32(0));
v4f t1014 = vcombine_f32(vmul_f32(vget_low_f32(t1011), vget_low_f32(t1013)), vdup_n_f32(0));
v4f t1015 = vcombine_f32(vmul_f32(vget_low_f32(t1014), vget_low_f32(t1014)), vdup_n_f32(0));
v4f t1016 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1010), vget_low_f32(t1015)), vdup_n_f32(0));
v4f t1017 = vcombine_f32(vmul_f32(vget_low_f32(t1014), vget_low_f32(t1016)), vdup_n_f32(0));
f32 t1018 = t1008 * vgetq_lane_f32(t1017, 0);
m687 = t1018;
}
f32 m723;
f32 m721;
f32 m720;
if (!(m687 > m674)) {
m723 = t1008;
m721 = t1007;
m720 = t1002;
} else {
f32 v454 = At<f32>((void*)v439, 0x204);
f32 m712;
f32 m710;
f32 m709;
if (!(m674 > v454)) {
m712 = t1008;
m710 = t1007;
m709 = t1002;
} else {
f32 t1019 = m674 - v442;
f32 t1020 = (t1019 >= 0.0f) ? v442 : m674;
f32 t1021 = v442 - v454;
f32 t1022 = t1020 - v454;
f32 t1023 = -(t1022);
f32 t1024 = t1023 / t1021;
f32 v455 = At<f32>(G_71013BE9B0, 0);
f32 v456 = At<f32>(G_71013BED30, 0);
f32 t1025 = __builtin_elementwise_fma(t1024, v455, v455);
f32 t1026 = __builtin_fabsf(t1025);
f32 m691;
if (t1026 <= v456) {
m691 = t1025;
} else {
f32 v457 = At<f32>(G_71013BEE04, 0);
f32 t1027 = t1025 * v457;
f32 v458 = At<f32>(G_71013BEC34, 0);
f32 v459 = At<f32>(G_71013BEB2C, 0);
f32 t1028 = __builtin_bit_cast(f32, (u32)(t1027 != t1027 ? 0 : t1027 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1027 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1027));
f32 t1029 = (f32)__builtin_bit_cast(s32, t1028);
f32 t1030 = __builtin_elementwise_fma(t1029, v458, t1025);
f32 t1031 = t1030 + v458;
f32 v460 = At<f32>(G_71013BE478, 0);
f32 t1032 = t1030 + v459;
f32 t1033 = v459 - t1030;
f32 t1034 = t1030 + v460;
f32 t1035 = (t1033 >= 0.0f) ? t1034 : t1030;
f32 t1036 = (t1032 >= 0.0f) ? t1031 : t1035;
m691 = t1036;
}
f32 t1037 = m691 * m691;
f32 t1038 = m687 - m674;
f32 v461 = At<f32>(G_71013BEC3C, 0);
u32 t1039 = __builtin_bit_cast(u32, t1002);
f32 v462 = At<f32>(G_71013BEF7C, 0);
f32 t1040 = m691 * v461;
f32 t1041 = m691 * t1037;
f32 t1042 = __builtin_elementwise_fma(t1041, v462, t1040);
f32 t1043 = t1037 * t1041;
f32 v463 = At<f32>(G_71013BE8FC, 0);
f32 t1044 = __builtin_elementwise_fma(t1043, v463, t1042);
f32 t1045 = t1037 * t1043;
f32 v464 = At<f32>(G_71013BE9B4, 0);
f32 t1046 = __builtin_elementwise_fma(t1045, v464, t1044);
f32 t1047 = __builtin_elementwise_fma(t1046, t1038, m674);
f32 m703;
f32 m704;
if ((u32)(0x7F800000u & (u32)~t1039) == 0) {
goto tail62;
}
{
u32 t1048 = __builtin_bit_cast(u32, t1007);
u32 t1049 = (u32)(t1048 & 0x7F800000u);
if (t1049 == 0x7F800000u) {
goto tail62;
}
f32 t1050 = t1007 * t1007;
f32 t1051 = __builtin_elementwise_fma(t1002, t1002, t1050);
f32 v465 = At<f32>(G_71013BE960, 0);
f32 m698;
f32 m699;
if (!(t1051 >= v465)) {
m698 = 0.0f;
m699 = 0.0f;
} else {
f32 m693;
if (!(t1008 > 0.0f)) {
m693 = 0.0f;
} else {
f64 v466 = At<f64>(G_71013BF2E0, 0);
v4f t1052 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1008, vdupq_n_f32(0), 0), 0), m670, 0);
v4f t1053 = vcombine_f32(vget_low_f32(vmaxq_f32(t1052, vreinterpretq_f32_f64(vsetq_lane_f64(v466, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1054 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1053)), vdup_n_f32(0));
v4f t1055 = vcombine_f32(vmul_f32(vget_low_f32(t1054), vget_low_f32(t1054)), vdup_n_f32(0));
v4f t1056 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1053), vget_low_f32(t1055)), vdup_n_f32(0));
v4f t1057 = vcombine_f32(vmul_f32(vget_low_f32(t1054), vget_low_f32(t1056)), vdup_n_f32(0));
v4f t1058 = vcombine_f32(vmul_f32(vget_low_f32(t1057), vget_low_f32(t1057)), vdup_n_f32(0));
v4f t1059 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1053), vget_low_f32(t1058)), vdup_n_f32(0));
v4f t1060 = vcombine_f32(vmul_f32(vget_low_f32(t1057), vget_low_f32(t1059)), vdup_n_f32(0));
f32 t1061 = t1008 * vgetq_lane_f32(t1060, 0);
m693 = t1061;
}
f32 t1062 = 1.0f / m693;
f32 t1063 = t1002 * t1062;
f32 t1064 = t1007 * t1062;
m698 = t1063;
m699 = t1064;
}
m703 = m698;
m704 = m699;
goto tail63;
}
tail62:;
{
m703 = 0.0f;
m704 = 0.0f;
}
tail63:;
f32 t1065 = t1047 * m703;
f32 t1066 = t1047 * m704;
f32 t1067 = t1065 * t1065;
f32 t1068 = __builtin_elementwise_fma(t1066, t1066, t1067);
m712 = t1068;
m710 = t1066;
m709 = t1065;
}
m723 = m712;
m721 = m710;
m720 = m709;
}
self->mUnkA8 = m721;
self->mUnkAC = m720;
f32 m740;
f32 m741;
f32 m747;
f32 m746;
f32 m735;
f32 m734;
if (!(m723 > 0.0f)) {
f32 v467 = At<f32>((void*)v439, 0x1E8);
if (v467 < 0.0f) {
m740 = 0.0f;
m741 = v467;
goto tail64;
}
m735 = m721;
m734 = m720;
} else {
f64 v468 = At<f64>(G_71013BF2E0, 0);
v4f t1069 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m723, vdupq_n_f32(0), 0), 0), m670, 0);
v4f t1070 = vcombine_f32(vget_low_f32(vmaxq_f32(t1069, vreinterpretq_f32_f64(vsetq_lane_f64(v468, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1071 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1070)), vdup_n_f32(0));
v4f t1072 = vcombine_f32(vmul_f32(vget_low_f32(t1071), vget_low_f32(t1071)), vdup_n_f32(0));
v4f t1073 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1070), vget_low_f32(t1072)), vdup_n_f32(0));
v4f t1074 = vcombine_f32(vmul_f32(vget_low_f32(t1071), vget_low_f32(t1073)), vdup_n_f32(0));
v4f t1075 = vcombine_f32(vmul_f32(vget_low_f32(t1074), vget_low_f32(t1074)), vdup_n_f32(0));
v4f t1076 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1070), vget_low_f32(t1075)), vdup_n_f32(0));
v4f t1077 = vcombine_f32(vmul_f32(vget_low_f32(t1074), vget_low_f32(t1076)), vdup_n_f32(0));
f32 t1078 = m723 * vgetq_lane_f32(t1077, 0);
f32 v469 = At<f32>((void*)v439, 0x1E8);
if (!(!(t1078 > v469))) {
m740 = t1078;
m741 = v469;
goto tail64;
}
f32 t1079 = __builtin_fabsf(t1078);
f32 m731;
f32 m730;
if (t1079 < v440) {
m731 = m721;
m730 = m720;
} else {
f32 t1080 = 1.0f / t1078;
f32 t1081 = m720 * t1080;
f32 t1082 = m721 * t1080;
f32 t1083 = t1078 * t1081;
f32 t1084 = t1078 * t1082;
m731 = t1084;
m730 = t1083;
}
m735 = m731;
m734 = m730;
}
m747 = m735;
m746 = m734;
goto tail65;
tail64:;
{
f32 t1085 = 1.0f / m740;
f32 t1086 = m720 * t1085;
f32 t1087 = m721 * t1085;
f32 t1088 = m741 * t1086;
f32 t1089 = m741 * t1087;
m747 = t1089;
m746 = t1088;
}
tail65:;
self->mUnkA8 = m747;
self->mUnkAC = m746;
m762 = xj56_0;
}
f64 v470 = At<f64>(G_71013BF300, 0);
v4f t1090 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v470, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v470, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1091 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1090)), vdup_n_f32(0));
v4f t1092 = vcombine_f32(vmul_f32(vget_low_f32(t1091), vget_low_f32(t1091)), vdup_n_f32(0));
v4f t1093 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1090), vget_low_f32(t1092)), vdup_n_f32(0));
v4f t1094 = vcombine_f32(vmul_f32(vget_low_f32(t1091), vget_low_f32(t1093)), vdup_n_f32(0));
v4f t1095 = vcombine_f32(vmul_f32(vget_low_f32(t1094), vget_low_f32(t1094)), vdup_n_f32(0));
v4f t1096 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1090), vget_low_f32(t1095)), vdup_n_f32(0));
v4f t1097 = vcombine_f32(vmul_f32(vget_low_f32(t1094), vget_low_f32(t1096)), vdup_n_f32(0));
u64 v471 = At<u64>(G_71013BE320, 0);
u64 v472 = At<u64>(G_71013BE328, 0);
v4f t1098 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v471), vcreate_u64(v472))), t1097, 0);
At<u64>(loc8, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1098), 0);
At<u64>(loc8, 0xD0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1098), 1);
f32 v473 = At<f32>(self, 0x78);
f32 t1099 = v473 * 0.5f;
f32 r57 = Fn_cosf(m762, 0x0, t1099);
f32 r58 = Fn_sinf(t1099);
u64 v474 = At<u64>(loc8, 0xC8);
u64 v475 = At<u64>(loc8, 0xD0);
f32 t1100 = r58 * __builtin_bit_cast(f32, (u32)v474);
f32 t1101 = r58 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v474), vcreate_u64(v475))), 1);
f32 t1102 = r58 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v474), vcreate_u64(v475))), 2);
u64 v476 = self->mUnk10;
f32 v477 = At<f32>((void*)v476, 0x1E8);
f32 t1103 = t1101 * 0.0f;
f32 t1104 = __builtin_elementwise_fma(t1100, 0.0f, t1103);
f32 t1105 = t1100 * 0.0f;
f32 t1106 = t1102 * 0.0f;
f32 t1107 = __builtin_elementwise_fma(r57, 0.0f, t1106);
f32 t1108 = __builtin_elementwise_fma(r57, 0.0f, t1101);
f32 t1109 = r57 + t1105;
f32 t1110 = t1102 + t1104;
f32 t1111 = t1107 - t1100;
f32 t1112 = __builtin_elementwise_fma(t1101, -0.0f, t1109);
f32 t1113 = t1101 * t1110;
At<f32>(loc8, 0xC8) = t1110;
f32 t1114 = t1102 * t1110;
f32 m770;
f32 m771;
if (!(v477 > 0.0f)) {
m770 = 0.0f;
m771 = v477;
} else {
f32 v478 = self->mUnkAC;
f32 t1115 = -(v478);
f32 t1116 = t1115 / v477;
f32 v479 = At<f32>((void*)v476, 0x208);
f32 t1117 = t1116 * v479;
m770 = t1117;
m771 = v479;
}
u64 v480 = self->mUnk38;
f32 t1118 = __builtin_elementwise_fma(t1102, -0.0f, t1108);
At<f32>(loc8, 0x88) = t1111;
f32 t1119 = __builtin_elementwise_fma(t1111, r57, t1113);
f32 t1120 = __builtin_elementwise_fma(t1112, r57, t1114);
u64 v481 = At<u64>((void*)v480, 0x0);
u64 v482 = At<u64>((void*)v481, 0x30);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v482)(v480, m770, t1108, -0.0f, t1113, t1114, m771, t1111);
u64 v483 = self->mUnk38;
f32 v484 = At<f32>(loc8, 0x10C);
u64 v485 = At<u64>((void*)v483, 0x0);
u64 v486 = At<u64>((void*)v485, 0x20);
((void (*)(u64, f32))v486)(v483, v484);
u32 r61 = Fn_71000591E0(a1, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
u32 m776;
if ((u32)(r61 & 0xFFu) == 0) {
u64 r62 = Fn_GetHashVal43BB0(0x6D);
u32 r63 = Fn_71000592D0((u64)((u64)a1 + 0x6F0310), r62, (u8*)a1 + 0x6F0480, 0x1);
u64 t1121 = (u64)(((u32)(r63 & 0x1u) != 0) ? 0x80ull : 0x84ull);
u64 t1122 = (u64)(self) + t1121;
u32 v487 = At<u32>((void*)t1122, 0x0);
m776 = v487;
} else {
u32 v488 = At<u32>(self, 0x84);
m776 = v488;
}
f32 v489 = self->mUnkC8;
f32 v490 = At<f32>(G_71013BE9B0, 0);
f32 t1123 = __builtin_elementwise_fma(-(t1112), t1100, t1119);
f32 t1124 = __builtin_elementwise_fma(-(t1118), t1101, t1120);
u64 v491 = At<u64>(loc8, 0xE8);
u64 v492 = At<u64>(loc8, 0xF0);
f32 t1125 = 0.0f - v489;
At<f32>(loc8, 0x10) = v490;
f32 t1126 = (t1125 >= 0.0f) ? 0.0f : v489;
f32 t1127 = t1126 + -0.5f;
f32 t1128 = t1126 + t1126;
f32 t1129 = t1128 * v490;
f32 t1130 = (t1127 >= 0.0f) ? v490 : t1129;
f32 v493 = At<f32>(G_71013BED30, 0);
f32 t1131 = __builtin_fabsf(t1130);
At<f32>(loc8, 0x14) = v493;
f32 m777;
if (t1131 <= v493) {
m777 = t1130;
} else {
f32 v494 = At<f32>(G_71013BEE04, 0);
f32 t1132 = t1130 * v494;
f32 v495 = At<f32>(G_71013BEC34, 0);
f32 v496 = At<f32>(G_71013BEB2C, 0);
f32 t1133 = __builtin_bit_cast(f32, (u32)(t1132 != t1132 ? 0 : t1132 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1132 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1132));
f32 t1134 = (f32)__builtin_bit_cast(s32, t1133);
f32 t1135 = __builtin_elementwise_fma(t1134, v495, t1130);
f32 t1136 = t1135 + v495;
f32 v497 = At<f32>(G_71013BE478, 0);
f32 t1137 = t1135 + v496;
f32 t1138 = v496 - t1135;
f32 t1139 = t1135 + v497;
f32 t1140 = (t1138 >= 0.0f) ? t1139 : t1135;
f32 t1141 = (t1137 >= 0.0f) ? t1136 : t1140;
m777 = t1141;
}
f32 t1142 = m777 * m777;
f32 t1143 = __builtin_elementwise_fma(t1102, t1118, t1123);
f32 v498 = At<f32>(G_71013BEC3C, 0);
f32 v499 = At<f32>(G_71013BEF7C, 0);
f32 v500 = At<f32>(G_71013BE8FC, 0);
f32 t1144 = m777 * t1142;
f32 t1145 = m777 * v498;
At<f32>(loc8, 0x4) = v498;
f32 v501 = At<f32>(loc8, 0x10C);
At<f32>(loc8, 0xC) = v499;
At<f32>(loc8, 0x8) = v500;
f32 t1146 = t1142 * t1144;
f32 t1147 = __builtin_elementwise_fma(t1144, v499, t1145);
f32 v502 = At<f32>(G_71013BE9B4, 0);
f32 t1148 = v489 + v501;
f32 v503 = self->mUnkC4;
f32 t1149 = t1142 * t1146;
f32 t1150 = __builtin_elementwise_fma(t1146, v500, t1147);
f32 t1151 = __builtin_bit_cast(f32, m776);
At<f32>(loc8, 0x0) = v502;
u64 v504 = self->mUnk10;
f32 t1152 = __builtin_elementwise_fma(t1149, v502, t1150);
f32 v505 = At<f32>(self, 0xBC);
f32 t1153 = t1148 + -0.5f;
f32 t1154 = t1151 - v503;
f32 v506 = At<f32>(loc8, 0x88);
f32 t1155 = v505 - v501;
f32 t1156 = __builtin_elementwise_fma(t1100, v506, t1124);
f32 t1157 = __builtin_elementwise_fma(t1154, t1152, v503);
f32 v507 = self->mUnkA8;
f32 v508 = self->mUnkAC;
f32 t1158 = (t1153 >= 0.0f) ? 0.5f : t1148;
f32 t1159 = (t1155 >= 0.0f) ? t1155 : 0.0f;
self->mUnkC8 = t1158;
f32 t1160 = -(v507);
At<f32>(self, 0xBC) = t1159;
self->mUnk124 = t1157;
f32 v509 = At<f32>((void*)v504, 0x10);
At<f32>(loc8, 0x9C) = v509;
self->mUnkA4 = v509;
f32 t1161 = v508 * v508;
f32 t1162 = __builtin_elementwise_fma(v507, v507, t1161);
f32 m829;
f32 m839;
f32 m833;
f32 m827;
f32 m821;
if (!(t1162 > 0.0f)) {
f32 v510 = At<f32>((void*)v504, 0x1E8);
if (!(!(v510 < 0.0f))) {
m829 = 0.0f;
goto tail66;
}
f32 t1163 = __builtin_fabsf(0.0f);
f32 v511 = At<f32>(G_71013BEEAC, 0);
f32 m799;
f32 m793;
if (t1163 < v511) {
m799 = 0.0f;
m793 = 0.0f;
} else {
f32 m791;
f32 m785;
if (!(v510 > 0.0f)) {
m791 = 0.0f;
m785 = 0.0f;
} else {
f32 t1164 = 0.0f / v510;
f32 v512 = At<f32>((void*)v504, 0x1F4);
f32 t1165 = t1164 * v512;
f32 m781;
if (!(t1162 > 0.0f)) {
m781 = 0.0f;
} else {
f64 v513 = At<f64>(G_71013BF2E0, 0);
v4f t1166 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v491), vcreate_u64(v492))), 0);
v4f t1167 = vcombine_f32(vget_low_f32(vmaxq_f32(t1166, vreinterpretq_f32_f64(vsetq_lane_f64(v513, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1168 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1167)), vdup_n_f32(0));
v4f t1169 = vcombine_f32(vmul_f32(vget_low_f32(t1168), vget_low_f32(t1168)), vdup_n_f32(0));
v4f t1170 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1167), vget_low_f32(t1169)), vdup_n_f32(0));
v4f t1171 = vcombine_f32(vmul_f32(vget_low_f32(t1168), vget_low_f32(t1170)), vdup_n_f32(0));
v4f t1172 = vcombine_f32(vmul_f32(vget_low_f32(t1171), vget_low_f32(t1171)), vdup_n_f32(0));
v4f t1173 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1167), vget_low_f32(t1172)), vdup_n_f32(0));
v4f t1174 = vcombine_f32(vmul_f32(vget_low_f32(t1171), vget_low_f32(t1173)), vdup_n_f32(0));
f32 t1175 = t1162 * vgetq_lane_f32(t1174, 0);
m781 = t1175;
}
f32 t1176 = 1.0f / m781;
f32 t1177 = v508 * t1176;
f32 t1178 = t1176 * t1160;
f32 t1179 = t1165 * t1177;
f32 t1180 = t1165 * t1178;
m791 = t1179;
m785 = t1180;
}
m799 = m791;
m793 = m785;
}
m827 = m799;
m821 = m793;
} else {
f64 v514 = At<f64>(G_71013BF2E0, 0);
v4f t1181 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v491), vcreate_u64(v492))), 0);
v4f t1182 = vcombine_f32(vget_low_f32(vmaxq_f32(t1181, vreinterpretq_f32_f64(vsetq_lane_f64(v514, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1183 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1182)), vdup_n_f32(0));
v4f t1184 = vcombine_f32(vmul_f32(vget_low_f32(t1183), vget_low_f32(t1183)), vdup_n_f32(0));
v4f t1185 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1182), vget_low_f32(t1184)), vdup_n_f32(0));
v4f t1186 = vcombine_f32(vmul_f32(vget_low_f32(t1183), vget_low_f32(t1185)), vdup_n_f32(0));
v4f t1187 = vcombine_f32(vmul_f32(vget_low_f32(t1186), vget_low_f32(t1186)), vdup_n_f32(0));
v4f t1188 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1182), vget_low_f32(t1187)), vdup_n_f32(0));
v4f t1189 = vcombine_f32(vmul_f32(vget_low_f32(t1186), vget_low_f32(t1188)), vdup_n_f32(0));
f32 v515 = At<f32>((void*)v504, 0x1E8);
f32 t1190 = t1162 * vgetq_lane_f32(t1189, 0);
if (t1190 > v515) {
v4f t1191 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v491), vcreate_u64(v492))), 0);
v4f t1192 = vcombine_f32(vget_low_f32(vmaxq_f32(t1191, vreinterpretq_f32_f64(vsetq_lane_f64(v514, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1193 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1192)), vdup_n_f32(0));
v4f t1194 = vcombine_f32(vmul_f32(vget_low_f32(t1193), vget_low_f32(t1193)), vdup_n_f32(0));
v4f t1195 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1192), vget_low_f32(t1194)), vdup_n_f32(0));
v4f t1196 = vcombine_f32(vmul_f32(vget_low_f32(t1193), vget_low_f32(t1195)), vdup_n_f32(0));
v4f t1197 = vcombine_f32(vmul_f32(vget_low_f32(t1196), vget_low_f32(t1196)), vdup_n_f32(0));
v4f t1198 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1192), vget_low_f32(t1197)), vdup_n_f32(0));
v4f t1199 = vcombine_f32(vmul_f32(vget_low_f32(t1196), vget_low_f32(t1198)), vdup_n_f32(0));
f32 t1200 = t1162 * vgetq_lane_f32(t1199, 0);
m829 = t1200;
goto tail66;
}
f32 t1201 = __builtin_fabsf(t1190);
f32 v516 = At<f32>(G_71013BEEAC, 0);
f32 m819;
f32 m813;
if (t1201 < v516) {
m819 = 0.0f;
m813 = 0.0f;
} else {
f32 m811;
f32 m805;
if (!(v515 > 0.0f)) {
m811 = 0.0f;
m805 = 0.0f;
} else {
f32 t1202 = t1190 / v515;
f32 v517 = At<f32>((void*)v504, 0x1F4);
f32 t1203 = t1202 * v517;
f32 m801;
if (!(t1162 > 0.0f)) {
m801 = 0.0f;
} else {
f64 v518 = At<f64>(G_71013BF2E0, 0);
v4f t1204 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1162, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v491), vcreate_u64(v492))), 0);
v4f t1205 = vcombine_f32(vget_low_f32(vmaxq_f32(t1204, vreinterpretq_f32_f64(vsetq_lane_f64(v518, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1206 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1205)), vdup_n_f32(0));
v4f t1207 = vcombine_f32(vmul_f32(vget_low_f32(t1206), vget_low_f32(t1206)), vdup_n_f32(0));
v4f t1208 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1205), vget_low_f32(t1207)), vdup_n_f32(0));
v4f t1209 = vcombine_f32(vmul_f32(vget_low_f32(t1206), vget_low_f32(t1208)), vdup_n_f32(0));
v4f t1210 = vcombine_f32(vmul_f32(vget_low_f32(t1209), vget_low_f32(t1209)), vdup_n_f32(0));
v4f t1211 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1205), vget_low_f32(t1210)), vdup_n_f32(0));
v4f t1212 = vcombine_f32(vmul_f32(vget_low_f32(t1209), vget_low_f32(t1211)), vdup_n_f32(0));
f32 t1213 = t1162 * vgetq_lane_f32(t1212, 0);
m801 = t1213;
}
f32 t1214 = 1.0f / m801;
f32 t1215 = v508 * t1214;
f32 t1216 = t1214 * t1160;
f32 t1217 = t1203 * t1215;
f32 t1218 = t1203 * t1216;
m811 = t1217;
m805 = t1218;
}
m819 = m811;
m813 = m805;
}
m827 = m819;
m821 = m813;
}
m839 = m827;
m833 = m821;
goto tail67;
tail66:;
{
f32 t1219 = 1.0f / m829;
f32 t1220 = v508 * t1219;
f32 t1221 = t1219 * t1160;
f32 v519 = At<f32>((void*)v504, 0x1F4);
f32 t1222 = v519 * t1220;
f32 t1223 = v519 * t1221;
m839 = t1222;
m833 = t1223;
}
tail67:;
f32 t1224 = t1143 * -0.0f;
f32 t1225 = t1156 + t1224;
u32 t1226 = __builtin_bit_cast(u32, t1225);
f32 m866;
f32 m867;
v4f m871;
v4f m868;
v4f m869;
if ((u32)(0x7F800000u & (u32)~t1226) == 0) {
m866 = 0.0f;
m867 = 0.0f;
m871 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m868 = vsetq_lane_f32(t1225, vdupq_n_f32(0), 0);
m869 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
} else {
f32 v520 = At<f32>(loc8, 0xC8);
f32 t1227 = t1156 * -0.0f;
f32 t1228 = t1100 * v520;
f32 t1229 = __builtin_elementwise_fma(t1118, r57, t1228);
f32 t1230 = __builtin_elementwise_fma(-(v506), t1102, t1229);
f32 t1231 = __builtin_elementwise_fma(t1101, t1112, t1230);
f32 t1232 = __builtin_elementwise_fma(t1231, 0.0f, t1227);
u32 t1233 = __builtin_bit_cast(u32, t1232);
f32 m857;
f32 m858;
v4f m862;
v4f m859;
v4f m860;
if ((u32)(0x7F800000u & (u32)~t1233) == 0) {
m857 = 0.0f;
m858 = 0.0f;
m862 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m859 = vsetq_lane_f32(t1225, vdupq_n_f32(0), 0);
m860 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
} else {
f32 t1234 = __builtin_elementwise_fma(t1143, 0.0f, -(t1231));
u32 t1235 = __builtin_bit_cast(u32, t1234);
f32 m849;
f32 m850;
v4f m854;
v4f m851;
v4f m852;
if ((u32)(0x7F800000u & (u32)~t1235) == 0) {
m849 = 0.0f;
m850 = 0.0f;
m854 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m851 = vsetq_lane_f32(t1225, vdupq_n_f32(0), 0);
m852 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
} else {
f32 t1236 = t1232 * t1232;
f32 t1237 = __builtin_elementwise_fma(t1225, t1225, t1236);
f32 v521 = At<f32>(G_71013BE960, 0);
f32 t1238 = __builtin_elementwise_fma(t1234, t1234, t1237);
f32 m842;
f32 m843;
v4f m846;
v4f m844;
v4f m845;
if (!(t1238 >= v521)) {
m842 = 0.0f;
m843 = 0.0f;
m846 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m844 = vsetq_lane_f32(t1225, vdupq_n_f32(0), 0);
m845 = vsetq_lane_f32(v521, vdupq_n_f32(0), 0);
} else {
v4f t1239 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1232, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1225, vdupq_n_f32(0), 0), 1);
f64 t1240 = __builtin_bit_cast(f64, (u64)t1235);
v4f t1241 = vcombine_f32(vmul_f32(vget_low_f32(t1239), vget_low_f32(t1239)), vdup_n_f32(0));
v4f t1242 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1240, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1239), 1));
v4f t1243 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1240, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1240, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1244 = vcombine_f32(vget_low_f32(vaddq_f32(t1243, t1241)), vdup_n_f32(0));
v4f t1245 = vcombine_f32(vpadd_f32(vget_low_f32(t1244), vget_low_f32(t1244)), vdup_n_f32(0));
v4f t1246 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1245)), vdup_n_f32(0));
v4f t1247 = vcombine_f32(vmul_f32(vget_low_f32(t1246), vget_low_f32(t1246)), vdup_n_f32(0));
v4f t1248 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1245), vget_low_f32(t1247)), vdup_n_f32(0));
v4f t1249 = vcombine_f32(vmul_f32(vget_low_f32(t1246), vget_low_f32(t1248)), vdup_n_f32(0));
v4f t1250 = vcombine_f32(vmul_f32(vget_low_f32(t1249), vget_low_f32(t1249)), vdup_n_f32(0));
v4f t1251 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1245), vget_low_f32(t1250)), vdup_n_f32(0));
v4f t1252 = vcombine_f32(vmul_f32(vget_low_f32(t1249), vget_low_f32(t1251)), vdup_n_f32(0));
v4f t1253 = vmulxq_laneq_f32(t1242, t1252, 0);
f32 t1254 = vgetq_lane_f32(t1253, 2);
f32 t1255 = vgetq_lane_f32(t1253, 1);
m842 = t1255;
m843 = t1254;
m846 = t1253;
m844 = t1249;
m845 = t1250;
}
m849 = m842;
m850 = m843;
m854 = m846;
m851 = m844;
m852 = m845;
}
m857 = m849;
m858 = m850;
m862 = m854;
m859 = m851;
m860 = m852;
}
m866 = m857;
m867 = m858;
m871 = m862;
m868 = m859;
m869 = m860;
}
f32 t1256 = __builtin_elementwise_fma(m866, 0.0f, -(m867));
u32 t1257 = __builtin_bit_cast(u32, t1256);
v4f m888;
f32 m889;
f32 m890;
v4f m881;
v4f m886;
v4f m887;
if ((u32)(0x7F800000u & (u32)~t1257) == 0) {
m881 = m868;
goto tail68;
}
{
f32 t1258 = vgetq_lane_f32(m871, 0) * -0.0f;
f32 t1259 = __builtin_elementwise_fma(m867, 0.0f, t1258);
u32 t1260 = __builtin_bit_cast(u32, t1259);
if ((u32)(0x7F800000u & (u32)~t1260) == 0) {
m881 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x8000000080000000ull), vcreate_u64(0x0ull)));
goto tail68;
}
f32 t1261 = m866 * -0.0f;
f32 t1262 = vgetq_lane_f32(m871, 0) + t1261;
u32 t1263 = __builtin_bit_cast(u32, t1262);
if ((u32)(0x7F800000u & (u32)~t1263) == 0) {
m881 = vsetq_lane_f32(t1262, vdupq_n_f32(0), 0);
goto tail68;
}
f32 t1264 = t1259 * t1259;
f32 t1265 = __builtin_elementwise_fma(t1256, t1256, t1264);
f32 v522 = At<f32>(G_71013BE960, 0);
f32 t1266 = __builtin_elementwise_fma(t1262, t1262, t1265);
v4f m877;
f32 m878;
f32 m879;
v4f m875;
v4f m876;
if (!(t1266 >= v522)) {
m877 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m878 = 0.0f;
m879 = 0.0f;
m875 = vsetq_lane_f32(t1266, vdupq_n_f32(0), 0);
m876 = vsetq_lane_f32(v522, vdupq_n_f32(0), 0);
} else {
v4f t1267 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1259, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1256, vdupq_n_f32(0), 0), 1);
f64 t1268 = __builtin_bit_cast(f64, (u64)t1263);
v4f t1269 = vcombine_f32(vmul_f32(vget_low_f32(t1267), vget_low_f32(t1267)), vdup_n_f32(0));
v4f t1270 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1268, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1267), 1));
v4f t1271 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1268, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1268, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1272 = vcombine_f32(vget_low_f32(vaddq_f32(t1271, t1269)), vdup_n_f32(0));
v4f t1273 = vcombine_f32(vpadd_f32(vget_low_f32(t1272), vget_low_f32(t1272)), vdup_n_f32(0));
v4f t1274 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1273)), vdup_n_f32(0));
v4f t1275 = vcombine_f32(vmul_f32(vget_low_f32(t1274), vget_low_f32(t1274)), vdup_n_f32(0));
v4f t1276 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1273), vget_low_f32(t1275)), vdup_n_f32(0));
v4f t1277 = vcombine_f32(vmul_f32(vget_low_f32(t1274), vget_low_f32(t1276)), vdup_n_f32(0));
v4f t1278 = vcombine_f32(vmul_f32(vget_low_f32(t1277), vget_low_f32(t1277)), vdup_n_f32(0));
v4f t1279 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1273), vget_low_f32(t1278)), vdup_n_f32(0));
v4f t1280 = vcombine_f32(vmul_f32(vget_low_f32(t1277), vget_low_f32(t1279)), vdup_n_f32(0));
v4f t1281 = vmulxq_laneq_f32(t1270, t1280, 0);
f32 t1282 = vgetq_lane_f32(t1281, 2);
f32 t1283 = vgetq_lane_f32(t1281, 1);
m877 = t1281;
m878 = t1283;
m879 = t1282;
m875 = t1270;
m876 = t1278;
}
m888 = m877;
m889 = m878;
m890 = m879;
m886 = m875;
m887 = m876;
goto tail70;
}
tail68:;
{
m888 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m889 = 0.0f;
m890 = 0.0f;
m886 = m881;
m887 = m869;
}
tail70:;
u32 t1284 = __builtin_bit_cast(u32, vgetq_lane_f32(m888, 0));
f32 t1285 = -(m867);
At<u64>(loc8, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m871), 0);
At<u64>(loc8, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(m871), 1);
At<f32>(loc8, 0x78) = m839;
At<f32>(loc8, 0x88) = m833;
v4f m913;
v4f m916;
v4f m917;
f32 m915;
f32 m918;
if ((u32)(0x7F800000u & (u32)~t1284) == 0) {
m913 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m916 = m886;
m917 = m887;
m915 = 0.0f;
m918 = 0.0f;
} else {
u32 t1286 = __builtin_bit_cast(u32, m889);
v4f m905;
v4f m908;
v4f m909;
f32 m907;
f32 m910;
if ((u32)(0x7F800000u & (u32)~t1286) == 0) {
m905 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m908 = m886;
m909 = m887;
m907 = 0.0f;
m910 = 0.0f;
} else {
u32 t1287 = __builtin_bit_cast(u32, m890);
v4f m899;
v4f m902;
v4f m903;
f32 m901;
f32 m904;
if ((u32)(0x7F800000u & (u32)~t1287) == 0) {
m899 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m902 = m886;
m903 = m887;
m901 = 0.0f;
m904 = 0.0f;
} else {
f32 t1288 = m889 * m889;
f32 t1289 = __builtin_elementwise_fma(vgetq_lane_f32(m888, 0), vgetq_lane_f32(m888, 0), t1288);
f32 v523 = At<f32>(G_71013BE960, 0);
f32 t1290 = __builtin_elementwise_fma(m890, m890, t1289);
v4f m893;
v4f m896;
v4f m897;
f32 m895;
f32 m898;
if (!(t1290 >= v523)) {
m893 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m896 = m886;
m897 = m887;
m895 = 0.0f;
m898 = 0.0f;
} else {
f64 t1291 = __builtin_bit_cast(f64, (u64)t1287);
v4f t1292 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m889, vdupq_n_f32(0), 0), 0), m888, 1);
v4f t1293 = vcombine_f32(vmul_f32(vget_low_f32(t1292), vget_low_f32(t1292)), vdup_n_f32(0));
v4f t1294 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1291, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1292), 1));
v4f t1295 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1291, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1291, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1296 = vcombine_f32(vget_low_f32(vaddq_f32(t1295, t1293)), vdup_n_f32(0));
v4f t1297 = vcombine_f32(vpadd_f32(vget_low_f32(t1296), vget_low_f32(t1296)), vdup_n_f32(0));
v4f t1298 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1297)), vdup_n_f32(0));
v4f t1299 = vcombine_f32(vmul_f32(vget_low_f32(t1298), vget_low_f32(t1298)), vdup_n_f32(0));
v4f t1300 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1297), vget_low_f32(t1299)), vdup_n_f32(0));
v4f t1301 = vcombine_f32(vmul_f32(vget_low_f32(t1298), vget_low_f32(t1300)), vdup_n_f32(0));
v4f t1302 = vcombine_f32(vmul_f32(vget_low_f32(t1301), vget_low_f32(t1301)), vdup_n_f32(0));
v4f t1303 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1297), vget_low_f32(t1302)), vdup_n_f32(0));
v4f t1304 = vcombine_f32(vmul_f32(vget_low_f32(t1301), vget_low_f32(t1303)), vdup_n_f32(0));
v4f t1305 = vmulxq_laneq_f32(t1294, t1304, 0);
f32 t1306 = vgetq_lane_f32(t1305, 2);
f32 t1307 = vgetq_lane_f32(t1305, 1);
m893 = t1305;
m896 = t1301;
m897 = t1302;
m895 = t1307;
m898 = t1306;
}
m899 = m893;
m902 = m896;
m903 = m897;
m901 = m895;
m904 = m898;
}
m905 = m899;
m908 = m902;
m909 = m903;
m907 = m901;
m910 = m904;
}
m913 = m905;
m916 = m908;
m917 = m909;
m915 = m907;
m918 = m910;
}
u64 v524 = self->mUnk38;
f32 v525 = At<f32>((void*)v504, 0x8);
At<u64>(loc8, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m913), 0);
At<u64>(loc8, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m913), 1);
At<u64>(loc8, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m888), 0);
At<u64>(loc8, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m888), 1);
f32 v526 = At<f32>((void*)v504, 0xC);
u64 v527 = At<u64>((void*)v524, 0x0);
At<f32>(loc8, 0x50) = v526;
At<f32>(loc8, 0x54) = v525;
u64 v528 = At<u64>((void*)v527, 0x50);
At<u64>(loc8, 0x58) = (u64)__builtin_bit_cast(u32, m889);
At<u64>(loc8, 0x60) = 0x0;
f32 r64 = ((f32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v528)(v524, v526, v525, vgetq_lane_f32(m916, 0), vgetq_lane_f32(m917, 0), vgetq_lane_f32(m888, 0), m889, vgetq_lane_f32(m871, 0), m839);
f32 v529 = At<f32>(G_71013BEF24, 0);
f32 t1308 = r64 * v529;
At<f32>(loc8, 0xC8) = v529;
f32 t1309 = t1308 * 0.5f;
f32 r65 = Fn_cosf(0x0, 0x0, t1309);
f32 r66 = Fn_sinf(t1309);
u64 v530 = At<u64>(loc8, 0x28);
u64 v531 = At<u64>(loc8, 0x30);
f32 t1310 = m915 * r66;
f32 t1311 = m918 * r66;
u64 v532 = At<u64>(loc8, 0x68);
u64 v533 = At<u64>(loc8, 0x70);
f32 t1312 = __builtin_bit_cast(f32, (u32)v530) * r66;
f32 t1313 = m866 * t1310;
f32 t1314 = m867 * t1310;
f32 t1315 = __builtin_elementwise_fma(r65, __builtin_bit_cast(f32, (u32)v532), t1314);
f32 t1316 = __builtin_bit_cast(f32, (u32)v532) * t1311;
f32 t1317 = __builtin_elementwise_fma(r65, m866, t1316);
f32 t1318 = __builtin_elementwise_fma(-(m866), t1311, t1315);
f32 t1319 = __builtin_elementwise_fma(t1312, __builtin_bit_cast(f32, (u32)v532), t1313);
f32 t1320 = m866 * t1312;
f32 t1321 = __builtin_elementwise_fma(r65, m867, t1320);
f32 t1322 = __builtin_elementwise_fma(t1311, m867, t1319);
f32 t1323 = __builtin_elementwise_fma(t1285, t1312, t1317);
f32 t1324 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v532)), t1310, t1321);
f32 t1325 = t1312 * t1322;
f32 t1326 = __builtin_elementwise_fma(t1318, r65, t1325);
f32 t1327 = __builtin_elementwise_fma(-(t1323), t1311, t1326);
f32 t1328 = __builtin_elementwise_fma(t1310, t1324, t1327);
u32 t1329 = __builtin_bit_cast(u32, t1328);
v4f m941;
f32 m940;
f32 m935;
if ((u32)(0x7F800000u & (u32)~t1329) == 0) {
goto tail71;
}
{
f32 t1330 = t1310 * t1322;
f32 t1331 = __builtin_elementwise_fma(t1323, r65, t1330);
f32 t1332 = __builtin_elementwise_fma(-(t1324), t1312, t1331);
f32 t1333 = __builtin_elementwise_fma(t1311, t1318, t1332);
u32 t1334 = __builtin_bit_cast(u32, t1333);
if ((u32)(0x7F800000u & (u32)~t1334) == 0) {
goto tail71;
}
f32 t1335 = t1311 * t1322;
f32 t1336 = __builtin_elementwise_fma(t1324, r65, t1335);
f32 t1337 = __builtin_elementwise_fma(-(t1318), t1310, t1336);
f32 t1338 = __builtin_elementwise_fma(t1312, t1323, t1337);
u32 t1339 = __builtin_bit_cast(u32, t1338);
if ((u32)(0x7F800000u & (u32)~t1339) == 0) {
goto tail71;
}
f32 t1340 = t1333 * t1333;
f32 t1341 = __builtin_elementwise_fma(t1328, t1328, t1340);
f32 v534 = At<f32>(G_71013BE960, 0);
f32 t1342 = __builtin_elementwise_fma(t1338, t1338, t1341);
v4f m927;
f32 m926;
f32 m923;
if (!(t1342 >= v534)) {
m927 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m926 = 0.0f;
m923 = 0.0f;
} else {
v4f t1343 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1333, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1328, vdupq_n_f32(0), 0), 1);
f64 t1344 = __builtin_bit_cast(f64, (u64)t1339);
v4f t1345 = vcombine_f32(vmul_f32(vget_low_f32(t1343), vget_low_f32(t1343)), vdup_n_f32(0));
v4f t1346 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1344, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1343), 1));
v4f t1347 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1344, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1344, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1348 = vcombine_f32(vget_low_f32(vaddq_f32(t1347, t1345)), vdup_n_f32(0));
v4f t1349 = vcombine_f32(vpadd_f32(vget_low_f32(t1348), vget_low_f32(t1348)), vdup_n_f32(0));
v4f t1350 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1349)), vdup_n_f32(0));
v4f t1351 = vcombine_f32(vmul_f32(vget_low_f32(t1350), vget_low_f32(t1350)), vdup_n_f32(0));
v4f t1352 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1349), vget_low_f32(t1351)), vdup_n_f32(0));
v4f t1353 = vcombine_f32(vmul_f32(vget_low_f32(t1350), vget_low_f32(t1352)), vdup_n_f32(0));
v4f t1354 = vcombine_f32(vmul_f32(vget_low_f32(t1353), vget_low_f32(t1353)), vdup_n_f32(0));
v4f t1355 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1349), vget_low_f32(t1354)), vdup_n_f32(0));
v4f t1356 = vcombine_f32(vmul_f32(vget_low_f32(t1353), vget_low_f32(t1355)), vdup_n_f32(0));
v4f t1357 = vmulxq_laneq_f32(t1346, t1356, 0);
f32 t1358 = vgetq_lane_f32(t1357, 2);
f32 t1359 = vgetq_lane_f32(t1357, 1);
m927 = t1357;
m926 = t1359;
m923 = t1358;
}
m941 = m927;
m940 = m926;
m935 = m923;
goto tail73;
}
tail71:;
{
m941 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m940 = 0.0f;
m935 = 0.0f;
}
tail73:;
u32 t1360 = __builtin_bit_cast(u32, vgetq_lane_f32(m941, 0));
v4f m962;
f32 m967;
f32 m964;
if ((u32)(0x7F800000u & (u32)~t1360) == 0) {
m962 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m967 = 0.0f;
m964 = 0.0f;
} else {
u32 t1361 = __builtin_bit_cast(u32, m940);
v4f m955;
f32 m960;
f32 m957;
if ((u32)(0x7F800000u & (u32)~t1361) == 0) {
m955 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m960 = 0.0f;
m957 = 0.0f;
} else {
u32 t1362 = __builtin_bit_cast(u32, m935);
v4f m949;
f32 m954;
f32 m951;
if ((u32)(0x7F800000u & (u32)~t1362) == 0) {
m949 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m954 = 0.0f;
m951 = 0.0f;
} else {
f32 t1363 = m940 * m940;
f32 t1364 = __builtin_elementwise_fma(vgetq_lane_f32(m941, 0), vgetq_lane_f32(m941, 0), t1363);
f32 v535 = At<f32>(G_71013BE960, 0);
f32 t1365 = __builtin_elementwise_fma(m935, m935, t1364);
v4f m943;
f32 m948;
f32 m945;
if (!(t1365 >= v535)) {
m943 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m948 = 0.0f;
m945 = 0.0f;
} else {
f64 t1366 = __builtin_bit_cast(f64, (u64)t1362);
v4f t1367 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m940, vdupq_n_f32(0), 0), 0), m941, 1);
v4f t1368 = vcombine_f32(vmul_f32(vget_low_f32(t1367), vget_low_f32(t1367)), vdup_n_f32(0));
v4f t1369 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1366, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1367), 1));
v4f t1370 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1366, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1366, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1371 = vcombine_f32(vget_low_f32(vaddq_f32(t1370, t1368)), vdup_n_f32(0));
v4f t1372 = vcombine_f32(vpadd_f32(vget_low_f32(t1371), vget_low_f32(t1371)), vdup_n_f32(0));
v4f t1373 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1372)), vdup_n_f32(0));
v4f t1374 = vcombine_f32(vmul_f32(vget_low_f32(t1373), vget_low_f32(t1373)), vdup_n_f32(0));
v4f t1375 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1372), vget_low_f32(t1374)), vdup_n_f32(0));
v4f t1376 = vcombine_f32(vmul_f32(vget_low_f32(t1373), vget_low_f32(t1375)), vdup_n_f32(0));
v4f t1377 = vcombine_f32(vmul_f32(vget_low_f32(t1376), vget_low_f32(t1376)), vdup_n_f32(0));
v4f t1378 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1372), vget_low_f32(t1377)), vdup_n_f32(0));
v4f t1379 = vcombine_f32(vmul_f32(vget_low_f32(t1376), vget_low_f32(t1378)), vdup_n_f32(0));
v4f t1380 = vmulxq_laneq_f32(t1369, t1379, 0);
f32 t1381 = vgetq_lane_f32(t1380, 2);
f32 t1382 = vgetq_lane_f32(t1380, 1);
m943 = t1380;
m948 = t1382;
m945 = t1381;
}
m949 = m943;
m954 = m948;
m951 = m945;
}
m955 = m949;
m960 = m954;
m957 = m951;
}
m962 = m955;
m967 = m960;
m964 = m957;
}
At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m962), 0);
At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m962), 1);
At<u64>(loc8, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m941), 0);
At<u64>(loc8, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m941), 1);
f32 v536 = self->mUnk124;
f32 t1383 = v536 * 0.5f;
At<u64>(loc8, 0x68) = (u64)__builtin_bit_cast(u32, m940);
At<u64>(loc8, 0x70) = 0x0;
f32 r67 = Fn_cosf(0x0, 0x0, t1383);
f32 r68 = Fn_sinf(t1383);
u64 v537 = At<u64>(loc8, 0x18);
u64 v538 = At<u64>(loc8, 0x20);
f32 t1384 = m967 * r68;
f32 t1385 = __builtin_bit_cast(f32, (u32)v537) * r68;
u64 v539 = At<u64>(loc8, 0x58);
u64 v540 = At<u64>(loc8, 0x60);
u64 v541 = At<u64>(loc8, 0x38);
u64 v542 = At<u64>(loc8, 0x40);
f32 t1386 = m964 * r68;
f32 t1387 = __builtin_bit_cast(f32, (u32)v539) * t1384;
f32 t1388 = m890 * t1384;
f32 t1389 = __builtin_elementwise_fma(r67, __builtin_bit_cast(f32, (u32)v541), t1388);
f32 t1390 = __builtin_elementwise_fma(t1385, __builtin_bit_cast(f32, (u32)v541), t1387);
f32 t1391 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v539)), t1386, t1389);
f32 t1392 = __builtin_bit_cast(f32, (u32)v541) * t1386;
f32 t1393 = __builtin_elementwise_fma(r67, __builtin_bit_cast(f32, (u32)v539), t1392);
f32 t1394 = __builtin_bit_cast(f32, (u32)v539) * t1385;
f32 t1395 = __builtin_elementwise_fma(r67, m890, t1394);
f32 t1396 = __builtin_elementwise_fma(t1386, m890, t1390);
f32 t1397 = __builtin_elementwise_fma(-(m890), t1385, t1393);
f32 t1398 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v541)), t1384, t1395);
f32 t1399 = t1385 * t1396;
f32 t1400 = __builtin_elementwise_fma(t1391, r67, t1399);
f32 t1401 = __builtin_elementwise_fma(-(t1397), t1386, t1400);
f32 t1402 = __builtin_elementwise_fma(t1384, t1398, t1401);
u32 t1403 = __builtin_bit_cast(u32, t1402);
v4f m982;
f32 m978;
f32 m979;
v4f m977;
v4f m985;
f32 m980;
f32 m984;
f32 m981;
if ((u32)(0x7F800000u & (u32)~t1403) == 0) {
goto tail74;
}
{
f32 t1404 = t1384 * t1396;
f32 t1405 = __builtin_elementwise_fma(t1397, r67, t1404);
f32 t1406 = __builtin_elementwise_fma(-(t1398), t1385, t1405);
f32 t1407 = __builtin_elementwise_fma(t1386, t1391, t1406);
u32 t1408 = __builtin_bit_cast(u32, t1407);
if ((u32)(0x7F800000u & (u32)~t1408) == 0) {
goto tail74;
}
f32 t1409 = t1386 * t1396;
f32 t1410 = __builtin_elementwise_fma(t1398, r67, t1409);
f32 t1411 = __builtin_elementwise_fma(-(t1391), t1384, t1410);
f32 t1412 = __builtin_elementwise_fma(t1385, t1397, t1411);
u32 t1413 = __builtin_bit_cast(u32, t1412);
if ((u32)(0x7F800000u & (u32)~t1413) == 0) {
goto tail74;
}
f32 t1414 = t1407 * t1407;
f32 t1415 = __builtin_elementwise_fma(t1402, t1402, t1414);
f32 v543 = At<f32>(G_71013BE960, 0);
f32 v544 = At<f32>(loc8, 0x9C);
f32 t1416 = __builtin_elementwise_fma(t1412, t1412, t1415);
u64 v545 = At<u64>(loc8, 0x68);
u64 v546 = At<u64>(loc8, 0x70);
f32 v547 = At<f32>(loc8, 0x50);
f32 v548 = At<f32>(loc8, 0x54);
u64 v549 = At<u64>(loc8, 0x28);
u64 v550 = At<u64>(loc8, 0x30);
f32 m970;
f32 m971;
v4f m969;
if (!(t1416 >= v543)) {
m970 = 0.0f;
m971 = 0.0f;
m969 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t1417 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1407, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1402, vdupq_n_f32(0), 0), 1);
f64 t1418 = __builtin_bit_cast(f64, (u64)t1413);
v4f t1419 = vcombine_f32(vmul_f32(vget_low_f32(t1417), vget_low_f32(t1417)), vdup_n_f32(0));
v4f t1420 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1418, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1417), 1));
v4f t1421 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1418, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1418, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1422 = vcombine_f32(vget_low_f32(vaddq_f32(t1421, t1419)), vdup_n_f32(0));
v4f t1423 = vcombine_f32(vpadd_f32(vget_low_f32(t1422), vget_low_f32(t1422)), vdup_n_f32(0));
v4f t1424 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1423)), vdup_n_f32(0));
v4f t1425 = vcombine_f32(vmul_f32(vget_low_f32(t1424), vget_low_f32(t1424)), vdup_n_f32(0));
v4f t1426 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1423), vget_low_f32(t1425)), vdup_n_f32(0));
v4f t1427 = vcombine_f32(vmul_f32(vget_low_f32(t1424), vget_low_f32(t1426)), vdup_n_f32(0));
v4f t1428 = vcombine_f32(vmul_f32(vget_low_f32(t1427), vget_low_f32(t1427)), vdup_n_f32(0));
v4f t1429 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1423), vget_low_f32(t1428)), vdup_n_f32(0));
v4f t1430 = vcombine_f32(vmul_f32(vget_low_f32(t1427), vget_low_f32(t1429)), vdup_n_f32(0));
v4f t1431 = vmulxq_laneq_f32(t1420, t1430, 0);
f32 t1432 = vgetq_lane_f32(t1431, 2);
f32 t1433 = vgetq_lane_f32(t1431, 1);
m970 = t1432;
m971 = t1433;
m969 = t1431;
}
m982 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v545), vcreate_u64(v546)));
m978 = m970;
m979 = m971;
m977 = m969;
m985 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v549), vcreate_u64(v550)));
m980 = v544;
m984 = v547;
m981 = v548;
goto tail76;
}
tail74:;
{
f32 v551 = At<f32>(loc8, 0x9C);
u64 v552 = At<u64>(loc8, 0x68);
u64 v553 = At<u64>(loc8, 0x70);
f32 v554 = At<f32>(loc8, 0x50);
f32 v555 = At<f32>(loc8, 0x54);
u64 v556 = At<u64>(loc8, 0x28);
u64 v557 = At<u64>(loc8, 0x30);
m982 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v552), vcreate_u64(v553)));
m978 = 0.0f;
m979 = 0.0f;
m977 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m985 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v556), vcreate_u64(v557)));
m980 = v551;
m984 = v554;
m981 = v555;
}
tail76:;
f32 t1434 = -(vgetq_lane_f32(m982, 0) * m978);
f32 t1435 = __builtin_elementwise_fma(m979, m935, t1434);
u32 t1436 = __builtin_bit_cast(u32, t1435);
v4f m1008;
f32 m1007;
f32 m1009;
if ((u32)(0x7F800000u & (u32)~t1436) == 0) {
m1008 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1007 = 0.0f;
m1009 = 0.0f;
} else {
f32 t1437 = -(m935 * vgetq_lane_f32(m977, 0));
f32 t1438 = __builtin_elementwise_fma(m978, vgetq_lane_f32(m985, 0), t1437);
u32 t1439 = __builtin_bit_cast(u32, t1438);
v4f m1001;
f32 m1000;
f32 m1002;
if ((u32)(0x7F800000u & (u32)~t1439) == 0) {
m1001 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1000 = 0.0f;
m1002 = 0.0f;
} else {
f32 t1440 = -(vgetq_lane_f32(m985, 0) * m979);
f32 t1441 = __builtin_elementwise_fma(vgetq_lane_f32(m977, 0), vgetq_lane_f32(m982, 0), t1440);
u32 t1442 = __builtin_bit_cast(u32, t1441);
v4f m996;
f32 m995;
f32 m997;
if ((u32)(0x7F800000u & (u32)~t1442) == 0) {
m996 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m995 = 0.0f;
m997 = 0.0f;
} else {
f32 t1443 = t1438 * t1438;
f32 t1444 = __builtin_elementwise_fma(t1435, t1435, t1443);
f32 v558 = At<f32>(G_71013BE960, 0);
f32 t1445 = __builtin_elementwise_fma(t1441, t1441, t1444);
v4f m992;
f32 m991;
f32 m993;
if (!(t1445 >= v558)) {
m992 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m991 = 0.0f;
m993 = 0.0f;
} else {
v4f t1446 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1438, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1435, vdupq_n_f32(0), 0), 1);
f64 t1447 = __builtin_bit_cast(f64, (u64)t1442);
v4f t1448 = vcombine_f32(vmul_f32(vget_low_f32(t1446), vget_low_f32(t1446)), vdup_n_f32(0));
v4f t1449 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1447, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1446), 1));
v4f t1450 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1447, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1447, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1451 = vcombine_f32(vget_low_f32(vaddq_f32(t1450, t1448)), vdup_n_f32(0));
v4f t1452 = vcombine_f32(vpadd_f32(vget_low_f32(t1451), vget_low_f32(t1451)), vdup_n_f32(0));
v4f t1453 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1452)), vdup_n_f32(0));
v4f t1454 = vcombine_f32(vmul_f32(vget_low_f32(t1453), vget_low_f32(t1453)), vdup_n_f32(0));
v4f t1455 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1452), vget_low_f32(t1454)), vdup_n_f32(0));
v4f t1456 = vcombine_f32(vmul_f32(vget_low_f32(t1453), vget_low_f32(t1455)), vdup_n_f32(0));
v4f t1457 = vcombine_f32(vmul_f32(vget_low_f32(t1456), vget_low_f32(t1456)), vdup_n_f32(0));
v4f t1458 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1452), vget_low_f32(t1457)), vdup_n_f32(0));
v4f t1459 = vcombine_f32(vmul_f32(vget_low_f32(t1456), vget_low_f32(t1458)), vdup_n_f32(0));
v4f t1460 = vmulxq_laneq_f32(t1449, t1459, 0);
f32 t1461 = vgetq_lane_f32(t1460, 2);
f32 t1462 = vgetq_lane_f32(t1460, 1);
m992 = t1460;
m991 = t1462;
m993 = t1461;
}
m996 = m992;
m995 = m991;
m997 = m993;
}
m1001 = m996;
m1000 = m995;
m1002 = m997;
}
m1008 = m1001;
m1007 = m1000;
m1009 = m1002;
}
f32 v559 = At<f32>(loc8, 0x88);
f32 t1463 = 0.0f - m980;
At<f32>(loc118, 0x34) = vgetq_lane_f32(m1008, 0);
f32 v560 = At<f32>(loc8, 0x78);
At<f32>(loc118, 0x44) = m1007;
At<f32>(loc118, 0x54) = m1009;
f32 v561 = At<f32>(loc118, 0x64);
f32 v562 = At<f32>(loc118, 0x68);
At<f32>(loc118, 0x30) = vgetq_lane_f32(m985, 0);
At<f32>(loc118, 0x40) = vgetq_lane_f32(m982, 0);
u32 v563 = (u32)self->mUnkA0;
f32 t1464 = m984 + v559;
f32 t1465 = m981 + v560;
At<f32>(loc118, 0x50) = m935;
f32 t1466 = t1465 * vgetq_lane_f32(m985, 0);
f32 t1467 = t1464 * vgetq_lane_f32(m1008, 0);
f32 t1468 = t1465 * vgetq_lane_f32(m982, 0);
f32 t1469 = t1465 * m935;
At<f32>(loc118, 0x38) = vgetq_lane_f32(m977, 0);
At<f32>(loc118, 0x48) = m979;
At<f32>(loc118, 0x58) = m978;
f32 t1470 = t1466 + t1467;
f32 t1471 = t1464 * m1007;
f32 t1472 = t1464 * m1009;
f32 v564 = At<f32>(loc118, 0x60);
f32 t1473 = t1468 + t1471;
f32 t1474 = t1463 * vgetq_lane_f32(m977, 0);
f32 t1475 = t1469 + t1472;
f32 t1476 = t1463 * m979;
f32 t1477 = t1463 * m978;
At<f32>(loc8, 0x9C) = v564;
f32 t1478 = t1474 + t1470;
f32 t1479 = t1476 + t1473;
f32 t1480 = t1477 + t1475;
f32 t1481 = t1478 + v564;
f32 t1482 = t1479 + v561;
f32 t1483 = t1480 + v562;
At<f32>(loc118, 0x3C) = t1481;
At<f32>(loc118, 0x4C) = t1482;
At<f32>(loc118, 0x5C) = t1483;
if (v563 == 0) {
goto tail77;
}
{
f32 v565 = self->mUnk140;
if (!(v565 <= 0.0f)) {
goto tail77;
}
goto tail78;
}
tail77:;
{
f32 v566 = self->mUnk124;
f32 v567 = self->mUnkC4;
f32 t1484 = v566 - v567;
f32 v568 = At<f32>(G_71013BE4D4, 0);
f32 t1485 = t1484 * v568;
u32 r69 = Fn_71000591E0(a1, 0x0, t1484, v567, t1480, t1475, t1478, t1479, v564, t1476);
f32 m1018;
if ((u32)(r69 & 0xFFu) == 0) {
u64 r70 = Fn_GetHashVal43BB0(0x6D);
u32 r71 = Fn_71000592D0((u64)((u64)a1 + 0x6F0310), r70, (u8*)a1 + 0x6F0480, 0x1);
f32 m1017;
if (((r71 >> 0) & 1) == 0) {
m1017 = 0.0f;
} else {
f32 v569 = self->mUnkC0;
f32 v570 = At<f32>(self, 0x78);
f32 t1486 = __builtin_fabsf(v570 - v569);
f32 v571 = At<f32>(loc8, 0x14);
f32 t1487 = (v570 < v569) ? -1.0f : 1.0f;
f32 m1014;
f32 m1015;
if (t1486 > v571) {
f32 v572 = At<f32>(G_71013BE478, 0);
f32 t1488 = -(t1487);
f32 t1489 = v572 - t1486;
m1014 = t1488;
m1015 = t1489;
} else {
m1014 = t1487;
m1015 = t1486;
}
f32 t1490 = m1014 * m1015;
f32 t1491 = t1490 * v568;
f32 t1492 = __builtin_fabsf(t1491);
m1017 = t1492;
}
m1018 = m1017;
} else {
m1018 = 0.0f;
}
if (t1485 < 0.0f) {
goto tail79;
}
{
if (t1485 > 0.0f) {
goto tail79;
}
if (!(!(m1018 > 0.0f))) {
goto tail79;
}
goto tail81;
}
tail79:;
{
f32 t1493 = __builtin_fabsf(t1485);
f32 v573 = At<f32>(G_71013BE720, 0);
f32 v574 = At<f32>(G_71013BEAB8, 0);
u32 v575 = (u32)self->mUnkA0;
f32 t1494 = m1018 * v573;
f32 t1495 = __builtin_elementwise_fma(t1493, v574, t1494);
f32 t1496 = 0.0f - t1495;
f32 t1497 = (t1496 >= 0.0f) ? 0.0f : t1495;
f32 t1498 = t1497 + -5.0f;
f32 t1499 = (t1498 >= 0.0f) ? 5.0f : t1497;
self->mUnk140 = t1499;
if (!(v575 != 0)) {
At<u32>(self, 0x138) = 0x3F800000;
}
}
tail81:;
}
tail78:;
f32 v576 = At<f32>(self, 0x88);
f32 v577 = At<f32>(self, 0x8C);
f32 v578 = self->mUnk12C;
f32 v579 = At<f32>(loc8, 0xA4);
f32 v580 = At<f32>(loc8, 0xA8);
f32 t1500 = v579 - v576;
f32 v581 = At<f32>(loc8, 0xA0);
f32 v582 = self->mUnk130;
f32 v583 = self->mUnk134;
f32 t1501 = v581 - v577;
f32 v584 = self->mUnk90;
f32 v585 = At<f32>(loc8, 0x10C);
f32 t1502 = v580 - v584;
f32 m1035;
f32 m1037;
f32 m1036;
if (!(v578 == 0.0f)) {
m1035 = v578;
m1037 = v582;
m1036 = v583;
} else {
f32 m1032;
f32 m1034;
f32 m1033;
if (!(v582 == 0.0f)) {
m1032 = v578;
m1034 = v582;
m1033 = v583;
} else {
f32 m1029;
f32 m1031;
f32 m1030;
if (!(v583 == 0.0f)) {
m1029 = v578;
m1031 = v582;
m1030 = v583;
} else {
self->mUnk12C = t1500;
self->mUnk130 = t1501;
self->mUnk134 = t1502;
m1029 = t1500;
m1031 = t1501;
m1030 = t1502;
}
m1032 = m1029;
m1034 = m1031;
m1033 = m1030;
}
m1035 = m1032;
m1037 = m1034;
m1036 = m1033;
}
f32 t1503 = t1500 - m1035;
f32 t1504 = t1501 - m1037;
u32 v586 = (u32)self->mUnkF0;
f32 t1505 = t1502 - m1036;
f32 t1506 = v576 + t1503;
f32 v587 = self->mUnk144;
f32 t1507 = v577 + t1504;
f32 t1508 = v584 + t1505;
f32 t1509 = 1.0f - v587;
f32 t1510 = t1481 * v587;
f32 t1511 = t1482 * v587;
f32 t1512 = __builtin_elementwise_fma(t1506, t1509, t1510);
f32 t1513 = __builtin_elementwise_fma(t1507, t1509, t1511);
f32 t1514 = t1483 * v587;
f32 t1515 = __builtin_elementwise_fma(t1508, t1509, t1514);
f32 m1064;
f32 m1071;
f32 m1065;
if (v586 != 0) {
f32 t1516 = t1513 - v577;
f32 v588 = At<f32>(self, 0x104);
f32 t1517 = t1512 - v576;
f32 v589 = At<f32>(self, 0x100);
f32 t1518 = t1515 - v584;
f32 t1519 = t1516 * v588;
f32 v590 = self->mUnk108;
f32 t1520 = __builtin_elementwise_fma(v589, t1517, t1519);
f32 t1521 = __builtin_elementwise_fma(v590, t1518, t1520);
f32 m1055;
f32 m1062;
f32 m1056;
if (t1521 >= 0.0f) {
self->mUnkF0 = 0x0;
m1055 = t1513;
m1062 = t1512;
m1056 = t1515;
} else {
u32 t1522 = __builtin_bit_cast(u32, v589);
f32 m1045;
v4f m1046;
f32 m1047;
if ((u32)(0x7F800000u & (u32)~t1522) == 0) {
goto tail82;
}
{
u32 t1523 = __builtin_bit_cast(u32, v588);
u32 t1524 = (u32)(t1523 & 0x7F800000u);
if (t1524 == 0x7F800000u) {
goto tail82;
}
u32 t1525 = __builtin_bit_cast(u32, v590);
u32 t1526 = (u32)(t1525 & 0x7F800000u);
if (t1526 == 0x7F800000u) {
goto tail82;
}
f32 t1527 = v588 * v588;
f32 t1528 = __builtin_elementwise_fma(v589, v589, t1527);
f32 v591 = At<f32>(G_71013BE960, 0);
f32 t1529 = __builtin_elementwise_fma(v590, v590, t1528);
f32 m1039;
v4f m1040;
f32 m1041;
if (!(t1529 >= v591)) {
m1039 = 0.0f;
m1040 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1041 = 0.0f;
} else {
f64 v592 = At<f64>(self, 0x100);
v4f t1530 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v592, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v592, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t1531 = __builtin_bit_cast(f64, (u64)t1525);
v4f t1532 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1531, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v592, vdupq_n_f64(0), 0))), 1));
v4f t1533 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1531, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1531, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1534 = vcombine_f32(vget_low_f32(vaddq_f32(t1533, t1530)), vdup_n_f32(0));
v4f t1535 = vcombine_f32(vpadd_f32(vget_low_f32(t1534), vget_low_f32(t1534)), vdup_n_f32(0));
v4f t1536 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1535)), vdup_n_f32(0));
v4f t1537 = vcombine_f32(vmul_f32(vget_low_f32(t1536), vget_low_f32(t1536)), vdup_n_f32(0));
v4f t1538 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1535), vget_low_f32(t1537)), vdup_n_f32(0));
v4f t1539 = vcombine_f32(vmul_f32(vget_low_f32(t1536), vget_low_f32(t1538)), vdup_n_f32(0));
v4f t1540 = vcombine_f32(vmul_f32(vget_low_f32(t1539), vget_low_f32(t1539)), vdup_n_f32(0));
v4f t1541 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1535), vget_low_f32(t1540)), vdup_n_f32(0));
v4f t1542 = vcombine_f32(vmul_f32(vget_low_f32(t1539), vget_low_f32(t1541)), vdup_n_f32(0));
v4f t1543 = vmulxq_laneq_f32(t1532, t1542, 0);
f32 t1544 = vgetq_lane_f32(t1543, 2);
f32 t1545 = vgetq_lane_f32(t1543, 1);
m1039 = t1545;
m1040 = t1543;
m1041 = t1544;
}
m1045 = m1039;
m1046 = m1040;
m1047 = m1041;
goto tail84;
}
tail82:;
{
m1045 = 0.0f;
m1046 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1047 = 0.0f;
}
tail84:;
f32 v593 = At<f32>(loc8, 0x9C);
f32 t1546 = v561 - t1513;
f32 t1547 = v562 - t1515;
f32 t1548 = v593 - t1512;
f32 t1549 = t1546 * m1045;
f32 t1550 = __builtin_elementwise_fma(t1548, vgetq_lane_f32(m1046, 0), t1549);
f32 t1551 = __builtin_elementwise_fma(t1547, m1047, t1550);
f32 v594 = At<f32>(G_71013BEA08, 0);
f32 t1552 = __builtin_fabsf(t1551);
f32 m1050;
if (t1552 < v594) {
m1050 = 1.0f;
} else {
f32 t1553 = v577 * m1045;
f32 t1554 = __builtin_elementwise_fma(v576, vgetq_lane_f32(m1046, 0), t1553);
f32 t1555 = t1513 * m1045;
f32 t1556 = __builtin_elementwise_fma(vgetq_lane_f32(m1046, 0), t1512, t1555);
f32 t1557 = __builtin_elementwise_fma(v584, m1047, t1554);
f32 t1558 = __builtin_elementwise_fma(m1047, t1515, t1556);
f32 t1559 = t1558 - t1557;
f32 t1560 = -(t1559);
f32 t1561 = t1560 / t1551;
f32 t1562 = 0.0f - t1561;
f32 t1563 = (t1562 >= 0.0f) ? 0.0f : t1561;
f32 t1564 = t1563 + -1.0f;
f32 t1565 = (t1564 >= 0.0f) ? 1.0f : t1563;
m1050 = t1565;
}
f32 t1566 = 1.0f - m1050;
f32 v595 = At<f32>(loc8, 0x9C);
f32 t1567 = v561 * m1050;
f32 t1568 = v595 * m1050;
f32 t1569 = __builtin_elementwise_fma(t1512, t1566, t1568);
f32 t1570 = __builtin_elementwise_fma(t1513, t1566, t1567);
f32 t1571 = v562 * m1050;
f32 t1572 = __builtin_elementwise_fma(t1515, t1566, t1571);
m1055 = t1570;
m1062 = t1569;
m1056 = t1572;
}
m1064 = m1055;
m1071 = m1062;
m1065 = m1056;
} else {
m1064 = t1513;
m1071 = t1512;
m1065 = t1515;
}
f32 m1095;
f32 m1103;
f32 m1094;
if (!(v587 < 1.0f)) {
m1095 = m1065;
m1103 = m1071;
m1094 = m1064;
} else {
u32 v596 = At<u32>(self, 0x118);
f32 m1079;
v4f m1080;
f32 m1081;
if ((u32)(0x7F800000u & (u32)~v596) == 0) {
goto tail85;
}
{
u32 v597 = At<u32>(self, 0x11C);
if ((u32)(0x7F800000u & (u32)~v597) == 0) {
goto tail85;
}
u32 v598 = At<u32>(self, 0x120);
if ((u32)(0x7F800000u & (u32)~v598) == 0) {
goto tail85;
}
f32 t1573 = __builtin_bit_cast(f32, v596);
f32 t1574 = __builtin_bit_cast(f32, v597);
f32 t1575 = t1574 * t1574;
f32 t1576 = __builtin_bit_cast(f32, v598);
f32 t1577 = __builtin_elementwise_fma(t1573, t1573, t1575);
f32 v599 = At<f32>(G_71013BE960, 0);
f32 t1578 = __builtin_elementwise_fma(t1576, t1576, t1577);
f32 m1073;
v4f m1074;
f32 m1075;
if (!(t1578 >= v599)) {
m1073 = 0.0f;
m1074 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1075 = 0.0f;
} else {
f64 v600 = At<f64>(self, 0x118);
v4f t1579 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v600, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v600, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t1580 = __builtin_bit_cast(f64, (u64)v598);
v4f t1581 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1580, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v600, vdupq_n_f64(0), 0))), 1));
v4f t1582 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1580, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1580, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1583 = vcombine_f32(vget_low_f32(vaddq_f32(t1582, t1579)), vdup_n_f32(0));
v4f t1584 = vcombine_f32(vpadd_f32(vget_low_f32(t1583), vget_low_f32(t1583)), vdup_n_f32(0));
v4f t1585 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1584)), vdup_n_f32(0));
v4f t1586 = vcombine_f32(vmul_f32(vget_low_f32(t1585), vget_low_f32(t1585)), vdup_n_f32(0));
v4f t1587 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1584), vget_low_f32(t1586)), vdup_n_f32(0));
v4f t1588 = vcombine_f32(vmul_f32(vget_low_f32(t1585), vget_low_f32(t1587)), vdup_n_f32(0));
v4f t1589 = vcombine_f32(vmul_f32(vget_low_f32(t1588), vget_low_f32(t1588)), vdup_n_f32(0));
v4f t1590 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1584), vget_low_f32(t1589)), vdup_n_f32(0));
v4f t1591 = vcombine_f32(vmul_f32(vget_low_f32(t1588), vget_low_f32(t1590)), vdup_n_f32(0));
v4f t1592 = vmulxq_laneq_f32(t1581, t1591, 0);
f32 t1593 = vgetq_lane_f32(t1592, 2);
f32 t1594 = vgetq_lane_f32(t1592, 1);
m1073 = t1594;
m1074 = t1592;
m1075 = t1593;
}
m1079 = m1073;
m1080 = m1074;
m1081 = m1075;
goto tail87;
}
tail85:;
{
m1079 = 0.0f;
m1080 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1081 = 0.0f;
}
tail87:;
f32 t1595 = v577 * m1079;
f32 t1596 = __builtin_elementwise_fma(v576, vgetq_lane_f32(m1080, 0), t1595);
f32 t1597 = m1064 * m1079;
f32 t1598 = __builtin_elementwise_fma(vgetq_lane_f32(m1080, 0), m1071, t1597);
f32 t1599 = __builtin_elementwise_fma(v584, m1081, t1596);
f32 t1600 = __builtin_elementwise_fma(m1081, m1065, t1598);
f32 t1601 = t1600 - t1599;
f32 m1087;
f32 m1091;
f32 m1086;
if (!(t1601 < 0.0f)) {
m1087 = m1065;
m1091 = m1071;
m1086 = m1064;
} else {
f32 v601 = At<f32>(self, 0x118);
f32 t1602 = v601 * t1601;
f32 v602 = At<f32>(self, 0x11C);
f32 v603 = At<f32>(self, 0x120);
f32 t1603 = v602 * t1601;
f32 t1604 = v603 * t1601;
f32 t1605 = t1509 * t1602;
f32 t1606 = t1509 * t1603;
f32 t1607 = t1509 * t1604;
f32 t1608 = m1071 - t1605;
f32 t1609 = m1064 - t1606;
f32 t1610 = m1065 - t1607;
m1087 = t1610;
m1091 = t1608;
m1086 = t1609;
}
m1095 = m1087;
m1103 = m1091;
m1094 = m1086;
}
At<f32>(loc118, 0x5C) = m1095;
u64 v604 = At<u64>((void*)v1, 0x20);
At<f32>(loc118, 0x3C) = m1103;
At<f32>(loc118, 0x4C) = m1094;
u64 v605 = At<u64>((void*)v604, 0x38);
Fn_memcpy((loc118 + 0x0), (loc118 + 0x30), 0x30);
u32 v606 = (u32)self->mUnk1B8;
f32 m1328;
if (v606 == 0x1u) {
f32 v607 = self->mUnk238;
f32 v608 = At<f32>(self, 0x1F0);
f32 v609 = At<f32>(self, 0x1F4);
f32 t1611 = v607 * v608;
f32 v610 = self->mUnk1FC;
f32 t1612 = v607 * v609;
f32 v611 = self->mUnk1F8;
f32 t1613 = v607 * v611;
u32 t1614 = __builtin_bit_cast(u32, v608);
f32 t1615 = t1611 + v610;
f32 v612 = self->mUnk200;
f32 t1616 = t1612 + v612;
At<f32>(loc8, 0xA0) = t1616;
At<f32>(loc8, 0xA4) = t1615;
f32 v613 = self->mUnk204;
f32 t1617 = t1613 + v613;
At<f32>(loc8, 0x88) = t1617;
At<u64>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0xB0) = 0x0;
f32 m1134;
f32 m1130;
f32 m1133;
if ((u32)(0x7F800000u & (u32)~t1614) == 0) {
m1134 = 0.0f;
m1130 = 0.0f;
m1133 = v613;
} else {
u32 t1618 = __builtin_bit_cast(u32, v609);
At<u64>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0xB0) = 0x0;
f32 m1125;
f32 m1121;
f32 m1124;
if ((u32)(0x7F800000u & (u32)~t1618) == 0) {
m1125 = 0.0f;
m1121 = 0.0f;
m1124 = v613;
} else {
u32 t1619 = __builtin_bit_cast(u32, v611);
At<u64>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0xB0) = 0x0;
u32 t1620 = (u32)(t1619 & 0x7F800000u);
f32 m1117;
f32 m1113;
f32 m1116;
if (t1620 == 0x7F800000u) {
m1117 = 0.0f;
m1113 = 0.0f;
m1116 = v613;
} else {
f32 t1621 = v609 * v609;
f32 t1622 = __builtin_elementwise_fma(v608, v608, t1621);
f32 v614 = At<f32>(G_71013BE960, 0);
f32 t1623 = __builtin_elementwise_fma(v611, v611, t1622);
At<u64>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0xB0) = 0x0;
f32 m1110;
f32 m1107;
if (!(t1623 >= v614)) {
m1110 = 0.0f;
m1107 = 0.0f;
} else {
f64 v615 = At<f64>(self, 0x1F0);
v4f t1624 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v615, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v615, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t1625 = __builtin_bit_cast(f64, (u64)t1619);
v4f t1626 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1625, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v615, vdupq_n_f64(0), 0))), 1));
v4f t1627 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1625, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1625, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1628 = vcombine_f32(vget_low_f32(vaddq_f32(t1627, t1624)), vdup_n_f32(0));
v4f t1629 = vcombine_f32(vpadd_f32(vget_low_f32(t1628), vget_low_f32(t1628)), vdup_n_f32(0));
v4f t1630 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1629)), vdup_n_f32(0));
v4f t1631 = vcombine_f32(vmul_f32(vget_low_f32(t1630), vget_low_f32(t1630)), vdup_n_f32(0));
v4f t1632 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1629), vget_low_f32(t1631)), vdup_n_f32(0));
v4f t1633 = vcombine_f32(vmul_f32(vget_low_f32(t1630), vget_low_f32(t1632)), vdup_n_f32(0));
v4f t1634 = vcombine_f32(vmul_f32(vget_low_f32(t1633), vget_low_f32(t1633)), vdup_n_f32(0));
v4f t1635 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1629), vget_low_f32(t1634)), vdup_n_f32(0));
v4f t1636 = vcombine_f32(vmul_f32(vget_low_f32(t1633), vget_low_f32(t1635)), vdup_n_f32(0));
v4f t1637 = vmulxq_laneq_f32(t1626, t1636, 0);
f32 t1638 = vgetq_lane_f32(t1637, 2);
f32 t1639 = vgetq_lane_f32(t1637, 1);
At<u64>(loc8, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1637), 0);
At<u64>(loc8, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1637), 1);
m1110 = t1639;
m1107 = t1638;
}
m1117 = m1110;
m1113 = m1107;
m1116 = t1621;
}
m1125 = m1117;
m1121 = m1113;
m1124 = m1116;
}
m1134 = m1125;
m1130 = m1121;
m1133 = m1124;
}
u64 v616 = At<u64>(loc8, 0xA8);
u64 v617 = At<u64>(loc8, 0xB0);
At<u32>(loc118, 0xA0) = (u32)v616;
At<f32>(loc118, 0xA4) = m1134;
f32 v618 = At<f32>(loc8, 0xA0);
f32 v619 = At<f32>(loc8, 0xA4);
f32 t1640 = v618 * m1134;
f32 t1641 = __builtin_elementwise_fma(v619, __builtin_bit_cast(f32, (u32)v616), t1640);
f32 v620 = At<f32>(loc8, 0x88);
f32 t1642 = m1094 * m1134;
f32 t1643 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v616), m1103, t1642);
f32 t1644 = __builtin_elementwise_fma(m1130, m1095, t1643);
f32 t1645 = __builtin_elementwise_fma(v620, m1130, t1641);
f32 t1646 = t1644 - t1645;
At<f32>(loc118, 0xA8) = m1130;
At<f32>(loc118, 0xAC) = t1645;
u32 t1647 = (u32)((t1646 > 0.0f) ? 1 : 0);
self->mUnk23C = (u8)t1647;
Floats2f r73 = Fn_Init13258DC(self, t1644, t1645, __builtin_bit_cast(f32, (u32)v616), t1641, m1133, t1612);
f32 v621 = self->mUnk208;
At<u32>(loc118, 0x98) = 0x0;
f32 v622 = self->mUnk218;
At<u64>(loc118, 0x90) = 0x0;
f32 t1648 = v621 * r73.f0;
f32 v623 = self->mUnk228;
f32 v624 = self->mUnk20C;
f32 v625 = self->mUnk21C;
f32 t1649 = v622 * r73.f0;
f32 t1650 = r73.f0 * v623;
f32 v626 = self->mUnk22C;
f32 t1651 = r73.f1 * v624;
f32 t1652 = r73.f1 * v625;
f32 t1653 = r73.f1 * v626;
u64 v627 = self->mUnk10;
f32 v628 = At<f32>((void*)v627, 0xC);
f32 t1654 = t1648 + t1651;
f32 t1655 = t1649 + t1652;
f32 v629 = At<f32>(loc8, 0x9C);
At<f32>(loc8, 0x9C) = t1646;
f32 t1656 = t1650 + t1653;
f32 t1657 = v628 * 0.0f;
f32 t1658 = v629 + t1654;
f32 t1659 = v561 + t1655;
f32 t1660 = v562 + t1656;
f32 t1661 = t1658 + t1657;
f32 t1662 = t1659 + v628;
f32 t1663 = t1660 + t1657;
At<f32>(loc118, 0x120) = t1661;
At<f32>(loc118, 0x124) = t1662;
At<f32>(loc118, 0x128) = t1663;
f32 m1227;
f32 m1234;
f32 m1226;
f32 m1230;
f32 m1244;
f32 m1241;
f32 m1229;
f32 m1243;
f32 m1248;
f32 m1228;
f32 m1242;
f32 m1240;
if (!(!(t1646 > 0.0f))) {
f32 v691 = self->mUnk68;
f32 t1771 = t1661 - v691;
u32 t1772 = __builtin_bit_cast(u32, t1771);
v4f m1221;
f32 m1218;
f32 m1222;
if ((u32)(0x7F800000u & (u32)~t1772) == 0) {
goto tail91;
}
{
f32 v692 = self->mUnk6C;
f32 t1773 = t1662 - v692;
u32 t1774 = __builtin_bit_cast(u32, t1773);
if ((u32)(0x7F800000u & (u32)~t1774) == 0) {
goto tail91;
}
f32 v693 = self->mUnk70;
f32 t1775 = t1663 - v693;
u32 t1776 = __builtin_bit_cast(u32, t1775);
if ((u32)(0x7F800000u & (u32)~t1776) == 0) {
goto tail91;
}
f32 t1777 = t1773 * t1773;
f32 t1778 = __builtin_elementwise_fma(t1771, t1771, t1777);
f32 v694 = At<f32>(G_71013BE960, 0);
f32 t1779 = __builtin_elementwise_fma(t1775, t1775, t1778);
v4f m1212;
f32 m1209;
f32 m1213;
if (!(t1779 >= v694)) {
m1212 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1209 = 0.0f;
m1213 = 0.0f;
} else {
v4f t1780 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1773, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1771, vdupq_n_f32(0), 0), 1);
f64 t1781 = __builtin_bit_cast(f64, (u64)t1776);
v4f t1782 = vcombine_f32(vmul_f32(vget_low_f32(t1780), vget_low_f32(t1780)), vdup_n_f32(0));
v4f t1783 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1781, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1780), 1));
v4f t1784 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1781, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1781, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1785 = vcombine_f32(vget_low_f32(vaddq_f32(t1784, t1782)), vdup_n_f32(0));
v4f t1786 = vcombine_f32(vpadd_f32(vget_low_f32(t1785), vget_low_f32(t1785)), vdup_n_f32(0));
v4f t1787 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1786)), vdup_n_f32(0));
v4f t1788 = vcombine_f32(vmul_f32(vget_low_f32(t1787), vget_low_f32(t1787)), vdup_n_f32(0));
v4f t1789 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1786), vget_low_f32(t1788)), vdup_n_f32(0));
v4f t1790 = vcombine_f32(vmul_f32(vget_low_f32(t1787), vget_low_f32(t1789)), vdup_n_f32(0));
v4f t1791 = vcombine_f32(vmul_f32(vget_low_f32(t1790), vget_low_f32(t1790)), vdup_n_f32(0));
v4f t1792 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1786), vget_low_f32(t1791)), vdup_n_f32(0));
v4f t1793 = vcombine_f32(vmul_f32(vget_low_f32(t1790), vget_low_f32(t1792)), vdup_n_f32(0));
v4f t1794 = vmulxq_laneq_f32(t1783, t1793, 0);
f32 t1795 = vgetq_lane_f32(t1794, 2);
f32 t1796 = vgetq_lane_f32(t1794, 1);
m1212 = t1794;
m1209 = t1796;
m1213 = t1795;
}
m1221 = m1212;
m1218 = m1209;
m1222 = m1213;
goto tail93;
}
tail91:;
{
m1221 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1218 = 0.0f;
m1222 = 0.0f;
}
tail93:;
f32 v695 = self->mUnk258;
f32 t1797 = __builtin_fabsf(v695);
f32 t1798 = vgetq_lane_f32(m1221, 0) * t1797;
f32 t1799 = m1218 * t1797;
f32 t1800 = m1222 * t1797;
f32 t1801 = t1661 - t1798;
f32 t1802 = t1662 - t1799;
f32 t1803 = t1663 - t1800;
m1227 = t1801;
m1234 = t1802;
m1226 = t1803;
m1230 = t1661;
m1229 = t1662;
m1228 = t1663;
goto tail88;
}
{
f32 v630 = At<f32>(a3, 0x78);
f32 v631 = At<f32>(a3, 0x7C);
f32 t1664 = v630 * 0.5f;
f32 r74 = Fn_tanf(t1664);
u64 v632 = At<u64>(loc8, 0xE0);
f32 t1665 = v631 * r74;
u64 v633 = At<u64>((void*)v632, 0x30);
u64 v634 = At<u64>((void*)v633, 0x10);
f32 v635 = At<f32>((void*)v634, 0x98);
f32 t1666 = t1665 * v635;
f32 t1667 = t1666 * t1666;
f32 t1668 = __builtin_elementwise_fma(t1665, t1665, t1667);
f32 t1669 = __builtin_elementwise_fma(v631, v631, t1668);
f32 m1137;
if (!(t1669 > 0.0f)) {
m1137 = 0.0f;
} else {
u64 v636 = At<u64>(loc8, 0xE8);
u64 v637 = At<u64>(loc8, 0xF0);
f64 v638 = At<f64>(G_71013BF2E0, 0);
v4f t1670 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1669, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v636), vcreate_u64(v637))), 0);
v4f t1671 = vcombine_f32(vget_low_f32(vmaxq_f32(t1670, vreinterpretq_f32_f64(vsetq_lane_f64(v638, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1672 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1671)), vdup_n_f32(0));
v4f t1673 = vcombine_f32(vmul_f32(vget_low_f32(t1672), vget_low_f32(t1672)), vdup_n_f32(0));
v4f t1674 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1671), vget_low_f32(t1673)), vdup_n_f32(0));
v4f t1675 = vcombine_f32(vmul_f32(vget_low_f32(t1672), vget_low_f32(t1674)), vdup_n_f32(0));
v4f t1676 = vcombine_f32(vmul_f32(vget_low_f32(t1675), vget_low_f32(t1675)), vdup_n_f32(0));
v4f t1677 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1671), vget_low_f32(t1676)), vdup_n_f32(0));
v4f t1678 = vcombine_f32(vmul_f32(vget_low_f32(t1675), vget_low_f32(t1677)), vdup_n_f32(0));
f32 t1679 = t1669 * vgetq_lane_f32(t1678, 0);
m1137 = t1679;
}
f32 t1680 = m1137 + 1.5f;
u64 v639 = At<u64>(loc8, 0xA8);
u64 v640 = At<u64>(loc8, 0xB0);
At<f32>(loc8, 0x78) = t1680;
f32 t1681 = m1134 * t1662;
f32 t1682 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v639), t1661, t1681);
f32 t1683 = __builtin_elementwise_fma(m1130, t1663, t1682);
f32 t1684 = t1683 - t1645;
f32 m1186;
f32 m1185;
f32 m1184;
f32 m1183;
if (!(t1684 > 0.0f)) {
m1186 = 0.0f;
m1185 = t1661;
m1184 = t1662;
m1183 = t1663;
} else {
new ((loc118 + 0x84)) Result(Fn_MatrixAngles1F3140(v605, t1684, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f));
u64 v641 = At<u64>(loc118, 0x84);
At<u64>(loc118, 0x78) = v641;
u32 v642 = At<u32>(loc118, 0x8C);
At<u32>(loc118, 0x80) = v642;
new ((loc118 + 0xE0)) Result(Fn_71001F3570((loc118 + 0x78), G_71013BFA7C, 0.0f, 0.0f, 0.0f, 0.0f));
f32 v643 = At<f32>(loc118, 0xE8);
At<f32>(loc8, 0x68) = v643;
f32 v644 = At<f32>(loc118, 0xF8);
f32 v645 = self->mUnk258;
f32 v646 = At<f32>(loc118, 0x108);
f32 t1685 = v643 * v645;
At<f32>(loc8, 0x58) = v644;
f32 t1686 = v644 * v645;
f32 t1687 = v646 * v645;
u64 v647 = At<u64>(loc8, 0xA8);
u64 v648 = At<u64>(loc8, 0xB0);
f32 t1688 = t1661 - t1685;
f32 t1689 = t1662 - t1686;
f32 t1690 = t1663 - t1687;
At<f32>(loc118, 0x70) = t1689;
f32 t1691 = m1134 * t1689;
f32 t1692 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v647), t1688, t1691);
At<f32>(loc118, 0x6C) = t1688;
At<f32>(loc118, 0x74) = t1690;
u64 v649 = At<u64>(loc118, 0x6C);
f32 t1693 = __builtin_elementwise_fma(m1130, t1690, t1692);
At<u64>(loc118, 0x90) = v649;
u32 v650 = At<u32>(loc118, 0x74);
At<u32>(loc118, 0x98) = v650;
f32 t1694 = t1693 - t1645;
f32 m1178;
f32 m1177;
f32 m1176;
f32 m1175;
if (!(t1694 < 0.0f)) {
m1178 = v645;
m1177 = t1661;
m1176 = t1662;
m1175 = t1663;
} else {
Floats4f r77 = Fn_GetD5B8DC((loc118 + 0xA0), (loc118 + 0x120), (loc118 + 0x6C));
f32 t1695 = v645 * r77.f0;
f32 v651 = At<f32>(loc8, 0x68);
f32 t1696 = v651 * t1695;
f32 v652 = At<f32>(loc118, 0x120);
f32 v653 = At<f32>(loc118, 0x124);
f32 v654 = At<f32>(loc8, 0x58);
f32 v655 = At<f32>(loc118, 0x128);
f32 t1697 = v654 * t1695;
f32 t1698 = v646 * t1695;
f32 t1699 = v652 - t1696;
f32 t1700 = v653 - t1697;
f32 t1701 = v655 - t1698;
At<f32>(loc118, 0x90) = t1699;
f32 v656 = At<f32>(loc8, 0x78);
At<f32>(loc118, 0x94) = t1700;
At<f32>(loc118, 0x98) = t1701;
f32 m1168;
f32 m1167;
f32 m1166;
if (!(t1695 >= v656)) {
m1168 = v652;
m1167 = v653;
m1166 = v655;
} else {
u32 v657 = (u32)self->mUnk23D;
f32 m1159;
f32 m1158;
f32 m1157;
if (v657 == 0) {
m1159 = v652;
m1158 = v653;
m1157 = v655;
} else {
self->mUnk258 = t1695;
Fn_710079A4A0((loc118 + 0xE0), a1, a3, v656, t1700, t1701, r77.f3);
u64 v658 = At<u64>(loc118, 0xE0);
if (!(v658 == 0)) {
Fn_710079A3F8(v658, 0x0);
self->mUnk23D = 0x0;
}
u64 v659 = At<u64>(loc118, 0xE8);
u32 m1148;
u32 t1703 = __atomic_sub_fetch((u32*)((u8*)v659 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1148 = t1703;
if (!((s32)m1148 > (s32)0x0u)) {
u64 v660 = At<u64>(loc118, 0xE8);
u64 v661 = At<u64>((void*)v660, 0x0);
u64 v662 = At<u64>((void*)v661, 0x8);
((void (*)(u64))v662)(v660);
}
f32 v663 = At<f32>(loc118, 0x120);
f32 v664 = At<f32>(loc118, 0x124);
f32 v665 = At<f32>(loc118, 0x128);
m1159 = v663;
m1158 = v664;
m1157 = v665;
}
m1168 = m1159;
m1167 = m1158;
m1166 = m1157;
}
m1178 = t1695;
m1177 = m1168;
m1176 = m1167;
m1175 = m1166;
}
m1186 = m1178;
m1185 = m1177;
m1184 = m1176;
m1183 = m1175;
}
f32 v666 = At<f32>(loc8, 0x78);
if (!(!(m1186 < v666))) {
f32 v670 = At<f32>(loc8, 0x78);
f32 v671 = self->mUnk258;
f32 t1706 = m1186 / v670;
f32 t1707 = v671 - v670;
f32 v672 = At<f32>(loc8, 0xA4);
f32 t1708 = (t1707 >= 0.0f) ? t1707 : 0.0f;
f32 t1709 = v671 - t1708;
f32 t1710 = t1709 - v671;
f32 t1711 = __builtin_elementwise_fma(t1710, t1706, v671);
f32 t1712 = m1185 - v672;
f32 v673 = At<f32>(loc8, 0xA0);
f32 t1713 = m1184 - v673;
f32 v674 = At<f32>(loc8, 0x88);
At<f32>(loc118, 0xE0) = t1712;
At<f32>(loc118, 0xE4) = t1713;
f32 t1714 = m1183 - v674;
At<f32>(loc118, 0xE8) = t1714;
Floats3f r81 = Fn_RejectFromAxis((loc118 + 0xA0), (loc118 + 0xE0));
f32 t1715 = v672 + r81.f0;
f32 v675 = self->mUnk68;
f32 t1716 = v673 + r81.f1;
f32 t1717 = v674 + r81.f2;
f32 t1718 = v675 - t1715;
u32 t1719 = __builtin_bit_cast(u32, t1718);
f32 m1202;
f32 m1203;
f32 m1204;
if ((u32)(0x7F800000u & (u32)~t1719) == 0) {
goto tail89;
}
{
f32 v676 = self->mUnk6C;
f32 t1720 = v676 - t1716;
u32 t1721 = __builtin_bit_cast(u32, t1720);
if ((u32)(0x7F800000u & (u32)~t1721) == 0) {
goto tail89;
}
f32 v677 = self->mUnk70;
f32 t1722 = v677 - t1717;
u32 t1723 = __builtin_bit_cast(u32, t1722);
f32 m1192;
f32 m1193;
f32 m1194;
if ((u32)(0x7F800000u & (u32)~t1723) == 0) {
m1192 = 0.0f;
m1193 = 0.0f;
m1194 = 0.0f;
} else {
f32 t1724 = t1720 * t1720;
f32 t1725 = __builtin_elementwise_fma(t1718, t1718, t1724);
v4f t1726 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1720, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1718, vdupq_n_f32(0), 0), 1);
f64 t1727 = __builtin_bit_cast(f64, (u64)t1723);
f32 t1728 = __builtin_elementwise_fma(t1722, t1722, t1725);
v4f t1729 = vcombine_f32(vmul_f32(vget_low_f32(t1726), vget_low_f32(t1726)), vdup_n_f32(0));
v4f t1730 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1727, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1726), 1));
v4f t1731 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1727, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1727, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1732 = vcombine_f32(vget_low_f32(vaddq_f32(t1731, t1729)), vdup_n_f32(0));
v4f t1733 = vcombine_f32(vpadd_f32(vget_low_f32(t1732), vget_low_f32(t1732)), vdup_n_f32(0));
v4f t1734 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1733)), vdup_n_f32(0));
v4f t1735 = vcombine_f32(vmul_f32(vget_low_f32(t1734), vget_low_f32(t1734)), vdup_n_f32(0));
v4f t1736 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1733), vget_low_f32(t1735)), vdup_n_f32(0));
v4f t1737 = vcombine_f32(vmul_f32(vget_low_f32(t1734), vget_low_f32(t1736)), vdup_n_f32(0));
v4f t1738 = vcombine_f32(vmul_f32(vget_low_f32(t1737), vget_low_f32(t1737)), vdup_n_f32(0));
v4f t1739 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1733), vget_low_f32(t1738)), vdup_n_f32(0));
v4f t1740 = vcombine_f32(vmul_f32(vget_low_f32(t1737), vget_low_f32(t1739)), vdup_n_f32(0));
f32 v678 = At<f32>(G_71013BE960, 0);
v4f t1741 = vmulxq_laneq_f32(t1730, t1740, 0);
f32 t1742 = (!(t1728 >= v678)) ? 0.0f : vgetq_lane_f32(t1741, 0);
f32 t1743 = vgetq_lane_f32(t1741, 2);
f32 t1744 = (!(t1728 >= v678)) ? 0.0f : t1743;
f32 t1745 = vgetq_lane_f32(t1741, 1);
f32 t1746 = (!(t1728 >= v678)) ? 0.0f : t1745;
m1192 = t1742;
m1193 = t1746;
m1194 = t1744;
}
m1202 = m1192;
m1203 = m1193;
m1204 = m1194;
goto tail90;
}
tail89:;
{
m1202 = 0.0f;
m1203 = 0.0f;
m1204 = 0.0f;
}
tail90:;
f32 v679 = At<f32>(loc118, 0xA0);
f32 v680 = At<f32>(loc118, 0xA4);
f32 v681 = At<f32>(loc118, 0x120);
f32 v682 = At<f32>(loc118, 0x124);
f32 t1747 = v680 * v682;
f32 v683 = At<f32>(loc118, 0x128);
f32 t1748 = __builtin_elementwise_fma(v679, v681, t1747);
f32 v684 = At<f32>(loc118, 0xA8);
f32 v685 = At<f32>(loc118, 0xAC);
f32 t1749 = __builtin_elementwise_fma(v684, v683, t1748);
f32 t1750 = t1749 - v685;
f32 t1751 = t1711 + -1.0f;
f32 t1752 = (t1751 >= 0.0f) ? t1711 : 1.0f;
f32 t1753 = t1750 / t1752;
f32 t1754 = -1.0f - t1753;
f32 t1755 = (t1754 >= 0.0f) ? -1.0f : t1753;
f32 t1756 = t1755 + -1.0f;
f32 t1757 = (t1756 >= 0.0f) ? 1.0f : t1755;
f32 r82 = Fn_asinf(0x0, t1757);
f32 r83 = Fn_7100D4D170(r82);
u64 v686 = At<u64>(loc8, 0xE8);
u64 v687 = At<u64>(loc8, 0xF0);
v4f t1758 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r83, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v686), vcreate_u64(v687))), 0);
v4f t1759 = vcombine_f32(vrecpe_f32(vget_low_f32(t1758)), vdup_n_f32(0));
v4f t1760 = vcombine_f32(vrecps_f32(vget_low_f32(t1759), vget_low_f32(t1758)), vdup_n_f32(0));
v4f t1761 = vcombine_f32(vmul_f32(vget_low_f32(t1759), vget_low_f32(t1760)), vdup_n_f32(0));
v4f t1762 = vcombine_f32(vrecps_f32(vget_low_f32(t1761), vget_low_f32(t1758)), vdup_n_f32(0));
v4f t1763 = vcombine_f32(vmul_f32(vget_low_f32(t1761), vget_low_f32(t1762)), vdup_n_f32(0));
f32 t1764 = t1750 * vgetq_lane_f32(t1763, 0);
f32 t1765 = m1202 * t1764;
f32 t1766 = m1203 * t1764;
f32 t1767 = m1204 * t1764;
f32 t1768 = t1715 + t1765;
f32 t1769 = t1716 + t1766;
f32 t1770 = t1717 + t1767;
f32 v688 = At<f32>(loc118, 0x120);
f32 v689 = At<f32>(loc118, 0x124);
f32 v690 = At<f32>(loc118, 0x128);
m1227 = t1768;
m1234 = t1769;
m1226 = t1770;
m1230 = v688;
m1229 = v689;
m1228 = v690;
goto tail88;
}
f32 v667 = At<f32>(loc118, 0x90);
f32 v668 = At<f32>(loc118, 0x94);
f32 v669 = At<f32>(loc118, 0x98);
m1244 = m1185;
m1241 = v667;
m1243 = m1184;
m1248 = v668;
m1242 = m1183;
m1240 = v669;
goto tail94;
}
tail88:;
{
At<f32>(loc118, 0x90) = m1227;
At<f32>(loc118, 0x94) = m1234;
At<f32>(loc118, 0x98) = m1226;
m1244 = m1230;
m1241 = m1227;
m1243 = m1229;
m1248 = m1234;
m1242 = m1228;
m1240 = m1226;
}
tail94:;
f32 t1804 = m1244 - m1241;
u32 t1805 = __builtin_bit_cast(u32, t1804);
At<u64>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0xB0) = 0x0;
f32 m1276;
f32 m1275;
if ((u32)(0x7F800000u & (u32)~t1805) == 0) {
m1276 = 0.0f;
m1275 = 0.0f;
} else {
f32 t1806 = m1243 - m1248;
u32 t1807 = __builtin_bit_cast(u32, t1806);
At<u64>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0xB0) = 0x0;
f32 m1268;
f32 m1267;
if ((u32)(0x7F800000u & (u32)~t1807) == 0) {
m1268 = 0.0f;
m1267 = 0.0f;
} else {
f32 t1808 = m1242 - m1240;
At<u64>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0xB0) = 0x0;
u32 t1809 = __builtin_bit_cast(u32, t1808);
f32 m1261;
f32 m1260;
if ((u32)(0x7F800000u & (u32)~t1809) == 0) {
m1261 = 0.0f;
m1260 = 0.0f;
} else {
f32 t1810 = t1806 * t1806;
f32 t1811 = __builtin_elementwise_fma(t1804, t1804, t1810);
f32 v696 = At<f32>(G_71013BE960, 0);
f32 t1812 = __builtin_elementwise_fma(t1808, t1808, t1811);
At<u64>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0xB0) = 0x0;
f32 m1255;
f32 m1254;
if (!(t1812 >= v696)) {
m1255 = 0.0f;
m1254 = 0.0f;
} else {
v4f t1813 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1806, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1804, vdupq_n_f32(0), 0), 1);
f64 t1814 = __builtin_bit_cast(f64, (u64)t1809);
v4f t1815 = vcombine_f32(vmul_f32(vget_low_f32(t1813), vget_low_f32(t1813)), vdup_n_f32(0));
v4f t1816 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1814, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1813), 1));
v4f t1817 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1814, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1814, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1818 = vcombine_f32(vget_low_f32(vaddq_f32(t1817, t1815)), vdup_n_f32(0));
v4f t1819 = vcombine_f32(vpadd_f32(vget_low_f32(t1818), vget_low_f32(t1818)), vdup_n_f32(0));
v4f t1820 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1819)), vdup_n_f32(0));
v4f t1821 = vcombine_f32(vmul_f32(vget_low_f32(t1820), vget_low_f32(t1820)), vdup_n_f32(0));
v4f t1822 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1819), vget_low_f32(t1821)), vdup_n_f32(0));
v4f t1823 = vcombine_f32(vmul_f32(vget_low_f32(t1820), vget_low_f32(t1822)), vdup_n_f32(0));
v4f t1824 = vcombine_f32(vmul_f32(vget_low_f32(t1823), vget_low_f32(t1823)), vdup_n_f32(0));
v4f t1825 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1819), vget_low_f32(t1824)), vdup_n_f32(0));
v4f t1826 = vcombine_f32(vmul_f32(vget_low_f32(t1823), vget_low_f32(t1825)), vdup_n_f32(0));
v4f t1827 = vmulxq_laneq_f32(t1816, t1826, 0);
f32 t1828 = vgetq_lane_f32(t1827, 2);
f32 t1829 = vgetq_lane_f32(t1827, 1);
At<u64>(loc8, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1827), 0);
At<u64>(loc8, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1827), 1);
m1255 = t1829;
m1254 = t1828;
}
m1261 = m1255;
m1260 = m1254;
}
m1268 = m1261;
m1267 = m1260;
}
m1276 = m1268;
m1275 = m1267;
}
f32 t1830 = -(m1276);
f32 t1831 = m1276 + -1.0f;
f32 t1832 = (t1831 >= 0.0f) ? -1.0f : t1830;
f32 t1833 = t1832 + -1.0f;
f32 t1834 = (t1833 >= 0.0f) ? 1.0f : t1832;
f32 r84 = Fn_asinf(JUNK_X(0), t1834);
f32 v697 = At<f32>(G_71013BE8F4, 0);
f32 t1835 = v697 - r84;
f32 t1836 = (t1835 >= 0.0f) ? v697 : r84;
f32 t1837 = t1836 + v697;
f32 v698 = At<f32>(loc8, 0x10);
f32 t1838 = (t1837 >= 0.0f) ? v698 : t1836;
u64 v699 = At<u64>(loc8, 0xA8);
u64 v700 = At<u64>(loc8, 0xB0);
f32 v701 = At<f32>(G_71013BEEAC, 0);
f32 t1839 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v699), 0.0f, m1276);
f32 t1840 = __builtin_elementwise_fma(m1275, 0.0f, t1839);
f32 t1841 = __builtin_fabsf(t1840);
f32 t1842 = t1841 + -1.0f;
f32 t1843 = __builtin_fabsf(t1842);
f32 m1293;
f32 m1294;
f32 m1296;
f32 m1295;
if (t1843 < v701) {
m1293 = t1843;
m1294 = v701;
m1296 = t1835;
m1295 = 0.0f;
} else {
u64 v702 = At<u64>(loc8, 0xA8);
u64 v703 = At<u64>(loc8, 0xB0);
u32 t1844 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v702));
v4f m1289;
f32 m1288;
f32 m1290;
if ((u32)(0x7F800000u & (u32)~t1844) == 0) {
m1289 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1288 = 0.0f;
m1290 = 0.0f;
} else {
u32 t1845 = __builtin_bit_cast(u32, m1275);
v4f m1285;
f32 m1284;
f32 m1286;
if ((u32)(0x7F800000u & (u32)~t1845) == 0) {
m1285 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1284 = 0.0f;
m1286 = 0.0f;
} else {
u64 v704 = At<u64>(loc8, 0xA8);
u64 v705 = At<u64>(loc8, 0xB0);
f32 t1846 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v704), __builtin_bit_cast(f32, (u32)v704), 0.0f);
f32 v706 = At<f32>(G_71013BE960, 0);
f32 t1847 = __builtin_elementwise_fma(m1275, m1275, t1846);
v4f m1282;
f32 m1281;
f32 m1283;
if (!(t1847 >= v706)) {
m1282 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1281 = 0.0f;
m1283 = 0.0f;
} else {
u64 v707 = At<u64>(loc8, 0xA8);
u64 v708 = At<u64>(loc8, 0xB0);
v4f t1848 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v707), vcreate_u64(v708))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1849 = __builtin_bit_cast(f64, (u64)t1845);
v4f t1850 = vcombine_f32(vmul_f32(vget_low_f32(t1848), vget_low_f32(t1848)), vdup_n_f32(0));
v4f t1851 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1849, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1848), 1));
v4f t1852 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1849, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1849, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1853 = vcombine_f32(vget_low_f32(vaddq_f32(t1852, t1850)), vdup_n_f32(0));
v4f t1854 = vcombine_f32(vpadd_f32(vget_low_f32(t1853), vget_low_f32(t1853)), vdup_n_f32(0));
v4f t1855 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1854)), vdup_n_f32(0));
v4f t1856 = vcombine_f32(vmul_f32(vget_low_f32(t1855), vget_low_f32(t1855)), vdup_n_f32(0));
v4f t1857 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1854), vget_low_f32(t1856)), vdup_n_f32(0));
v4f t1858 = vcombine_f32(vmul_f32(vget_low_f32(t1855), vget_low_f32(t1857)), vdup_n_f32(0));
v4f t1859 = vcombine_f32(vmul_f32(vget_low_f32(t1858), vget_low_f32(t1858)), vdup_n_f32(0));
v4f t1860 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1854), vget_low_f32(t1859)), vdup_n_f32(0));
v4f t1861 = vcombine_f32(vmul_f32(vget_low_f32(t1858), vget_low_f32(t1860)), vdup_n_f32(0));
v4f t1862 = vmulxq_laneq_f32(t1851, t1861, 0);
f32 t1863 = vgetq_lane_f32(t1862, 2);
f32 t1864 = 0.0f * vgetq_lane_f32(t1862, 1);
m1282 = t1862;
m1281 = t1864;
m1283 = t1863;
}
m1285 = m1282;
m1284 = m1281;
m1286 = m1283;
}
m1289 = m1285;
m1288 = m1284;
m1290 = m1286;
}
f32 t1865 = __builtin_elementwise_fma(vgetq_lane_f32(m1289, 0), 0.0f, m1288);
f32 t1866 = m1290 * 0.0f;
f32 t1867 = vgetq_lane_f32(m1289, 0) - t1866;
f32 t1868 = m1290 + t1865;
f32 t1869 = -1.0f - t1868;
f32 t1870 = (t1869 >= 0.0f) ? -1.0f : t1868;
f32 t1871 = t1870 + -1.0f;
f32 t1872 = (t1871 >= 0.0f) ? 1.0f : t1870;
f32 r85 = Fn_acosf(t1872);
f32 t1873 = -(r85);
f32 t1874 = (t1867 < 0.0f) ? t1873 : r85;
f32 v709 = At<f32>(G_71013BEB2C, 0);
f32 t1875 = v709 - t1874;
f32 t1876 = (t1875 >= 0.0f) ? v709 : t1874;
f32 t1877 = t1876 + v709;
f32 v710 = At<f32>(loc8, 0x14);
f32 t1878 = (t1877 >= 0.0f) ? v710 : t1876;
f32 v711 = At<f32>(G_71013BEE04, 0);
f32 v712 = At<f32>(G_71013BE478, 0);
f32 t1879 = t1878 * v711;
f32 t1880 = __builtin_bit_cast(f32, (u32)(t1879 != t1879 ? 0 : t1879 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1879 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1879));
f32 t1881 = (f32)__builtin_bit_cast(s32, t1880);
f32 t1882 = __builtin_elementwise_fma(-(t1881), v712, t1878);
f32 t1883 = t1882 + v712;
f32 t1884 = (t1882 < 0.0f) ? t1883 : t1882;
m1293 = t1882;
m1294 = t1883;
m1296 = v712;
m1295 = t1884;
}
u64 v713 = self->mUnk38;
u64 v714 = At<u64>((void*)v713, 0x0);
u64 v715 = At<u64>((void*)v714, 0x50);
f32 r86 = ((f32 (*)(u64, f32, f32, f32))v715)(v713, m1293, m1294, m1296);
f32 v716 = At<f32>(loc8, 0xC8);
At<f32>(loc118, 0x84) = t1838;
At<f32>(loc118, 0x88) = m1295;
f32 t1885 = r86 * v716;
At<f32>(loc118, 0x8C) = t1885;
new ((loc118 + 0x0)) Result(Fn_71001F3570((loc118 + 0x84), (loc118 + 0x90), t1885, v716, 0.0f, 0.0f));
Fn_memcpy((u8*)self + 0x208, (loc118 + 0x0), 0x30);
f32 v717 = At<f32>(loc8, 0x9C);
if (!(!(v717 > 0.0f))) {
f32 v718 = At<f32>(loc118, 0x3C);
f32 v719 = At<f32>(loc118, 0xC);
f32 t1886 = v719 - v718;
f32 v720 = At<f32>(loc118, 0x4C);
f32 v721 = At<f32>(loc118, 0x5C);
f32 v722 = At<f32>(loc118, 0x1C);
f32 v723 = At<f32>(loc118, 0x2C);
f32 t1887 = v722 - v720;
f32 t1888 = v723 - v721;
f32 v724 = At<f32>(loc118, 0x0);
f32 v725 = At<f32>(loc118, 0x10);
f32 v726 = At<f32>(loc118, 0x14);
f32 v727 = At<f32>(loc118, 0x4);
f32 v728 = At<f32>(loc118, 0x8);
f32 t1889 = t1887 * v726;
f32 t1890 = __builtin_elementwise_fma(v727, t1886, t1889);
f32 t1891 = t1887 * v725;
f32 v729 = At<f32>(loc118, 0x18);
f32 v730 = At<f32>(loc118, 0x28);
f32 t1892 = __builtin_elementwise_fma(v724, t1886, t1891);
f32 v731 = At<f32>(loc118, 0x20);
f32 v732 = At<f32>(loc118, 0x24);
f32 t1893 = t1887 * v729;
f32 t1894 = __builtin_elementwise_fma(v728, t1886, t1893);
f32 t1895 = __builtin_elementwise_fma(v732, t1888, t1890);
f32 t1896 = __builtin_elementwise_fma(v730, t1888, t1894);
f32 t1897 = __builtin_elementwise_fma(v731, t1888, t1892);
self->mUnk244 = t1895;
self->mUnk248 = t1896;
self->mUnk240 = t1897;
new ((loc118 + 0x78)) Result(Fn_MatrixAngles1F3140((u64)(u64)(loc118 + 0x30), t1896, t1887, t1888, t1897, t1895, v731, v728, v732));
new ((loc118 + 0x6C)) Result(Fn_MatrixAngles1F3140((u64)(u64)(loc118 + 0x0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f));
new ((loc118 + 0xE0)) Result(Fn_AngleDelta((loc118 + 0x6C), (loc118 + 0x78)));
u64 v733 = At<u64>(loc118, 0xE0);
At<u64>(self, 0x24C) = v733;
u32 v734 = At<u32>(loc118, 0xE8);
self->mUnk254 = v734;
u32 v735 = (u32)self->mUnk23D;
if (!(v735 == 0)) {
Fn_710079A4A0((loc118 + 0xE0), a1, a3, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v736 = At<u64>(loc118, 0xE0);
if (!(v736 == 0)) {
Fn_710079A3F8(v736, 0x0);
self->mUnk23D = 0x0;
}
u64 v737 = At<u64>(loc118, 0xE8);
u32 m1308;
u32 t1899 = __atomic_sub_fetch((u32*)((u8*)v737 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1308 = t1899;
if (!((s32)m1308 > (s32)0x0u)) {
u64 v738 = At<u64>(loc118, 0xE8);
u64 v739 = At<u64>((void*)v738, 0x0);
u64 v740 = At<u64>((void*)v739, 0x8);
((void (*)(u64))v740)(v738);
}
}
}
f32 v741 = At<f32>(loc8, 0x10C);
m1328 = v741;
} else {
if (v606 == 0x2u) {
f32 v742 = self->mUnk1BC;
f32 r95 = Fn_InverseLerpClamped60A850(0.0f, v742, 1.0f);
f32 t1902 = 1.0f - r95;
f32 v743 = At<f32>(loc118, 0xC);
u64 v744 = At<u64>(self, 0x24C);
At<u64>(loc118, 0x120) = v744;
f32 v745 = At<f32>(loc118, 0x1C);
f32 v746 = At<f32>(loc118, 0x2C);
u32 v747 = self->mUnk254;
At<f32>(loc118, 0xA0) = v743;
At<f32>(loc118, 0xA4) = v745;
At<f32>(loc118, 0xA8) = v746;
At<u32>(loc118, 0x128) = v747;
Fn_ScaleAngles((loc118 + 0x120), t1902);
new ((loc118 + 0xE0)) Result(Fn_MatrixAngles1F3140((u64)(u64)(loc118 + 0x0), t1902, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f));
Floats4f r98 = Fn_71011EF894((loc118 + 0x120), (loc118 + 0xE0));
new ((loc118 + 0xE0)) Result(Fn_71001F3570((loc118 + 0x120), (loc118 + 0xA0), r98.f0, r98.f1, r98.f2, r98.f3));
Fn_memcpy((loc118 + 0x0), (loc118 + 0xE0), 0x30);
f32 v748 = self->mUnk240;
f32 v749 = At<f32>(loc118, 0x0);
f32 t1903 = v749 * v748;
f32 v750 = At<f32>(loc118, 0x4);
f32 v751 = At<f32>(loc118, 0x20);
f32 v752 = At<f32>(loc118, 0x24);
f32 v753 = self->mUnk244;
f32 t1904 = v750 * v753;
f32 t1905 = v752 * v753;
f32 t1906 = t1903 + t1904;
f32 v754 = At<f32>(loc118, 0x10);
f32 v755 = At<f32>(loc118, 0x14);
f32 v756 = At<f32>(loc118, 0x8);
f32 v757 = At<f32>(loc118, 0x18);
f32 t1907 = v754 * v748;
f32 t1908 = v751 * v748;
f32 v758 = At<f32>(loc118, 0x28);
f32 t1909 = v755 * v753;
f32 t1910 = t1907 + t1909;
f32 t1911 = t1908 + t1905;
f32 v759 = self->mUnk248;
f32 t1912 = v756 * v759;
f32 t1913 = v757 * v759;
f32 t1914 = v758 * v759;
f32 t1915 = t1906 + t1912;
f32 t1916 = t1910 + t1913;
f32 t1917 = t1911 + t1914;
f32 v760 = At<f32>(loc118, 0xA0);
f32 v761 = At<f32>(loc118, 0xA4);
f32 v762 = At<f32>(loc118, 0xA8);
f32 t1918 = t1902 * t1915;
f32 t1919 = t1902 * t1916;
f32 t1920 = t1902 * t1917;
f32 t1921 = v760 + t1918;
f32 t1922 = v761 + t1919;
f32 t1923 = v762 + t1920;
At<f32>(loc118, 0xC) = t1921;
At<f32>(loc118, 0x1C) = t1922;
At<f32>(loc118, 0x2C) = t1923;
} else {
u64 v763 = self->mUnk10;
f32 v764 = At<f32>((void*)v763, 0x10);
self->mUnk258 = v764;
}
m1328 = v585;
}
u64 v765 = At<u64>(loc8, 0xE0);
f32 v766 = At<f32>(loc118, 0x2C);
At<f32>(loc118, 0x98) = v766;
u64 v767 = At<u64>((void*)v765, 0x30);
f32 v768 = At<f32>(loc118, 0xC);
f32 v769 = At<f32>(loc118, 0x1C);
At<f32>(loc118, 0x90) = v768;
At<f32>(loc118, 0x94) = v769;
u64 v770 = At<u64>((void*)v767, 0x8);
u64 v771 = At<u64>((void*)v770, 0x188);
u64 m1332;
void* m1333;
if (v771 != 0) {
m1332 = v771;
goto tail95;
}
{
u64 v772 = At<u64>((void*)v770, 0x190);
if (v772 != 0) {
m1332 = v772;
goto tail95;
}
m1333 = (u8*)v770 + 0x8;
goto tail96;
}
tail95:;
{
m1333 = (u8*)m1332 + 0x18;
}
tail96:;
u32 v773 = At<u32>((void*)m1333, 0x0);
u64 v774 = At<u64>(loc8, 0xF8);
f32 v775 = At<f32>(self, 0x180);
u64 t1924 = (u64)((u64)v773 & 0x1FFFFull);
u64 t1926 = (u64)&((Elem10*)((u8*)v774))[t1924];
u64 v776 = At<u64>((void*)t1926, 0x0);
f32 v777 = At<f32>((void*)v776, 0x278);
u32 v778 = (u32)self->mUnk184;
f32 v779 = At<f32>(G_71013BEA10, 0);
f32 t1927 = (v778 == 0x0u) ? v777 : v775;
At<f32>(a3, 0x7C) = t1927;
Floats3f r101 = Fn_71007A2500(self, a1, (u8*)self + 0x68, (loc118 + 0x90), a3, v779, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
f32 t1928 = v768 - r101.f0;
f32 t1929 = v769 - r101.f1;
f32 t1930 = v766 - r101.f2;
f32 t1931 = t1928 * t1928;
f32 t1932 = __builtin_elementwise_fma(t1929, t1929, t1931);
f32 t1933 = __builtin_elementwise_fma(t1930, t1930, t1932);
f32 m1335;
if (!(t1933 > 0.0f)) {
m1335 = 0.0f;
} else {
u64 v780 = At<u64>(loc8, 0xE8);
u64 v781 = At<u64>(loc8, 0xF0);
f64 v782 = At<f64>(G_71013BF2E0, 0);
v4f t1934 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1933, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v780), vcreate_u64(v781))), 0);
v4f t1935 = vcombine_f32(vget_low_f32(vmaxq_f32(t1934, vreinterpretq_f32_f64(vsetq_lane_f64(v782, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1936 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1935)), vdup_n_f32(0));
v4f t1937 = vcombine_f32(vmul_f32(vget_low_f32(t1936), vget_low_f32(t1936)), vdup_n_f32(0));
v4f t1938 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1935), vget_low_f32(t1937)), vdup_n_f32(0));
v4f t1939 = vcombine_f32(vmul_f32(vget_low_f32(t1936), vget_low_f32(t1938)), vdup_n_f32(0));
v4f t1940 = vcombine_f32(vmul_f32(vget_low_f32(t1939), vget_low_f32(t1939)), vdup_n_f32(0));
v4f t1941 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1935), vget_low_f32(t1940)), vdup_n_f32(0));
v4f t1942 = vcombine_f32(vmul_f32(vget_low_f32(t1939), vget_low_f32(t1941)), vdup_n_f32(0));
f32 t1943 = t1933 * vgetq_lane_f32(t1942, 0);
m1335 = t1943;
}
f32 t1944 = __builtin_fabsf(m1335);
u32 v783 = (u32)self->mUnk15D;
f32 v784 = At<f32>(G_71013BEEAC, 0);
f32 m1594;
f32 m1595;
f32 m1596;
u32 m1602;
f32 m1598;
if (!(t1944 < v784)) {
goto tail97;
}
{
if (v783 != 0) {
goto tail97;
}
u32 v785 = (u32)self->mUnk184;
At<u64>(self, 0x168) = 0xBF800000BF800000;
At<u32>(self, 0x170) = 0xBF800000;
self->mUnk164 = 0xFF;
u32 m1350;
if (v785 != 0) {
At<f32>(a3, 0x7C) = v777;
Floats3f r102 = Fn_71007A2500(self, a1, (u8*)self + 0x68, (loc118 + 0x90), a3, v779, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
f32 t1945 = v768 - r102.f0;
f32 t1946 = v769 - r102.f1;
f32 t1947 = v766 - r102.f2;
f32 t1948 = t1945 * t1945;
f32 t1949 = __builtin_elementwise_fma(t1946, t1946, t1948);
f32 t1950 = __builtin_elementwise_fma(t1947, t1947, t1949);
f32 m1339;
if (!(t1950 > 0.0f)) {
m1339 = 0.0f;
} else {
u64 v786 = At<u64>(loc8, 0xE8);
u64 v787 = At<u64>(loc8, 0xF0);
f64 v788 = At<f64>(G_71013BF2E0, 0);
v4f t1951 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1950, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v786), vcreate_u64(v787))), 0);
v4f t1952 = vcombine_f32(vget_low_f32(vmaxq_f32(t1951, vreinterpretq_f32_f64(vsetq_lane_f64(v788, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1953 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1952)), vdup_n_f32(0));
v4f t1954 = vcombine_f32(vmul_f32(vget_low_f32(t1953), vget_low_f32(t1953)), vdup_n_f32(0));
v4f t1955 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1952), vget_low_f32(t1954)), vdup_n_f32(0));
v4f t1956 = vcombine_f32(vmul_f32(vget_low_f32(t1953), vget_low_f32(t1955)), vdup_n_f32(0));
v4f t1957 = vcombine_f32(vmul_f32(vget_low_f32(t1956), vget_low_f32(t1956)), vdup_n_f32(0));
v4f t1958 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1952), vget_low_f32(t1957)), vdup_n_f32(0));
v4f t1959 = vcombine_f32(vmul_f32(vget_low_f32(t1956), vget_low_f32(t1958)), vdup_n_f32(0));
f32 t1960 = t1950 * vgetq_lane_f32(t1959, 0);
m1339 = t1960;
}
f32 t1961 = __builtin_fabsf(m1339);
u32 v789 = At<u32>(loc8, 0xC4);
if (!(t1961 < v784)) {
f32 v790 = At<f32>(self, 0x180);
At<f32>(a3, 0x7C) = v790;
} else {
self->mUnk184 = 0x0;
}
m1350 = v789;
} else {
u32 v791 = At<u32>(loc8, 0xC4);
m1350 = v791;
}
m1594 = v768;
m1595 = v769;
m1596 = v766;
m1602 = m1350;
m1598 = m1328;
goto tail98;
}
tail97:;
{
f32 v792 = At<f32>(loc118, 0x60);
f32 v793 = At<f32>(loc118, 0x64);
f32 v794 = At<f32>(loc118, 0x68);
f32 t1962 = v792 - v768;
u32 t1963 = __builtin_bit_cast(u32, t1962);
f32 m1375;
f32 m1377;
v4f m1376;
if ((u32)(0x7F800000u & (u32)~t1963) == 0) {
m1375 = 0.0f;
m1377 = 0.0f;
m1376 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t1964 = v793 - v769;
u32 t1965 = __builtin_bit_cast(u32, t1964);
f32 m1367;
f32 m1369;
v4f m1368;
if ((u32)(0x7F800000u & (u32)~t1965) == 0) {
m1367 = 0.0f;
m1369 = 0.0f;
m1368 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t1966 = v794 - v766;
u32 t1967 = __builtin_bit_cast(u32, t1966);
f32 m1360;
f32 m1362;
v4f m1361;
if ((u32)(0x7F800000u & (u32)~t1967) == 0) {
m1360 = 0.0f;
m1362 = 0.0f;
m1361 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
f32 t1968 = t1964 * t1964;
f32 t1969 = __builtin_elementwise_fma(t1962, t1962, t1968);
f32 v795 = At<f32>(G_71013BE960, 0);
f32 t1970 = __builtin_elementwise_fma(t1966, t1966, t1969);
f32 m1353;
f32 m1355;
v4f m1354;
if (!(t1970 >= v795)) {
m1353 = 0.0f;
m1355 = 0.0f;
m1354 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t1971 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1964, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1962, vdupq_n_f32(0), 0), 1);
f64 t1972 = __builtin_bit_cast(f64, (u64)t1967);
v4f t1973 = vcombine_f32(vmul_f32(vget_low_f32(t1971), vget_low_f32(t1971)), vdup_n_f32(0));
v4f t1974 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1972, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1971), 1));
v4f t1975 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1972, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1972, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1976 = vcombine_f32(vget_low_f32(vaddq_f32(t1975, t1973)), vdup_n_f32(0));
v4f t1977 = vcombine_f32(vpadd_f32(vget_low_f32(t1976), vget_low_f32(t1976)), vdup_n_f32(0));
v4f t1978 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1977)), vdup_n_f32(0));
v4f t1979 = vcombine_f32(vmul_f32(vget_low_f32(t1978), vget_low_f32(t1978)), vdup_n_f32(0));
v4f t1980 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1977), vget_low_f32(t1979)), vdup_n_f32(0));
v4f t1981 = vcombine_f32(vmul_f32(vget_low_f32(t1978), vget_low_f32(t1980)), vdup_n_f32(0));
v4f t1982 = vcombine_f32(vmul_f32(vget_low_f32(t1981), vget_low_f32(t1981)), vdup_n_f32(0));
v4f t1983 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1977), vget_low_f32(t1982)), vdup_n_f32(0));
v4f t1984 = vcombine_f32(vmul_f32(vget_low_f32(t1981), vget_low_f32(t1983)), vdup_n_f32(0));
v4f t1985 = vmulxq_laneq_f32(t1974, t1984, 0);
f32 t1986 = vgetq_lane_f32(t1985, 2);
f32 t1987 = vgetq_lane_f32(t1985, 1);
m1353 = t1987;
m1355 = t1986;
m1354 = t1985;
}
m1360 = m1353;
m1362 = m1355;
m1361 = m1354;
}
m1367 = m1360;
m1369 = m1362;
m1368 = m1361;
}
m1375 = m1367;
m1377 = m1369;
m1376 = m1368;
}
f32 t1988 = m1375 * -0.0f;
f32 t1989 = m1377 + t1988;
u32 t1990 = __builtin_bit_cast(u32, t1989);
f32 m1394;
f32 m1392;
v4f m1393;
if ((u32)(0x7F800000u & (u32)~t1990) == 0) {
goto tail99;
}
{
f32 t1991 = m1377 * -0.0f;
f32 t1992 = __builtin_elementwise_fma(vgetq_lane_f32(m1376, 0), 0.0f, t1991);
u32 t1993 = __builtin_bit_cast(u32, t1992);
if ((u32)(0x7F800000u & (u32)~t1993) == 0) {
goto tail99;
}
f32 t1994 = __builtin_elementwise_fma(m1375, 0.0f, -(vgetq_lane_f32(m1376, 0)));
u32 t1995 = __builtin_bit_cast(u32, t1994);
if ((u32)(0x7F800000u & (u32)~t1995) == 0) {
goto tail99;
}
f32 t1996 = t1992 * t1992;
f32 t1997 = __builtin_elementwise_fma(t1989, t1989, t1996);
f32 v796 = At<f32>(G_71013BE960, 0);
f32 t1998 = __builtin_elementwise_fma(t1994, t1994, t1997);
f32 m1385;
f32 m1383;
v4f m1384;
if (!(t1998 >= v796)) {
m1385 = 0.0f;
m1383 = 0.0f;
m1384 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t1999 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1992, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1989, vdupq_n_f32(0), 0), 1);
f64 t2000 = __builtin_bit_cast(f64, (u64)t1995);
v4f t2001 = vcombine_f32(vmul_f32(vget_low_f32(t1999), vget_low_f32(t1999)), vdup_n_f32(0));
v4f t2002 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2000, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1999), 1));
v4f t2003 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2000, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2000, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2004 = vcombine_f32(vget_low_f32(vaddq_f32(t2003, t2001)), vdup_n_f32(0));
v4f t2005 = vcombine_f32(vpadd_f32(vget_low_f32(t2004), vget_low_f32(t2004)), vdup_n_f32(0));
v4f t2006 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2005)), vdup_n_f32(0));
v4f t2007 = vcombine_f32(vmul_f32(vget_low_f32(t2006), vget_low_f32(t2006)), vdup_n_f32(0));
v4f t2008 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2005), vget_low_f32(t2007)), vdup_n_f32(0));
v4f t2009 = vcombine_f32(vmul_f32(vget_low_f32(t2006), vget_low_f32(t2008)), vdup_n_f32(0));
v4f t2010 = vcombine_f32(vmul_f32(vget_low_f32(t2009), vget_low_f32(t2009)), vdup_n_f32(0));
v4f t2011 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2005), vget_low_f32(t2010)), vdup_n_f32(0));
v4f t2012 = vcombine_f32(vmul_f32(vget_low_f32(t2009), vget_low_f32(t2011)), vdup_n_f32(0));
v4f t2013 = vmulxq_laneq_f32(t2002, t2012, 0);
f32 t2014 = vgetq_lane_f32(t2013, 2);
f32 t2015 = vgetq_lane_f32(t2013, 1);
m1385 = t2015;
m1383 = t2014;
m1384 = t2013;
}
m1394 = m1385;
m1392 = m1383;
m1393 = m1384;
goto tail101;
}
tail99:;
{
m1394 = 0.0f;
m1392 = 0.0f;
m1393 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
}
tail101:;
f32 t2016 = -(m1394 * m1377);
f32 t2017 = __builtin_elementwise_fma(m1375, m1392, t2016);
At<f32>(loc8, 0x9C) = m1392;
At<u32>(loc8, 0xA8) = 0x0;
At<u64>(loc8, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(m1393), 0);
At<u64>(loc8, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(m1393), 1);
u32 t2018 = __builtin_bit_cast(u32, t2017);
f32 m1408;
v4f m1407;
if ((u32)(0x7F800000u & (u32)~t2018) == 0) {
goto tail102;
}
{
f32 t2019 = -(m1392 * vgetq_lane_f32(m1376, 0));
f32 t2020 = __builtin_elementwise_fma(m1377, vgetq_lane_f32(m1393, 0), t2019);
u32 t2021 = __builtin_bit_cast(u32, t2020);
if ((u32)(0x7F800000u & (u32)~t2021) == 0) {
goto tail102;
}
f32 t2022 = -(vgetq_lane_f32(m1393, 0) * m1375);
f32 t2023 = __builtin_elementwise_fma(vgetq_lane_f32(m1376, 0), m1394, t2022);
u32 t2024 = __builtin_bit_cast(u32, t2023);
if ((u32)(0x7F800000u & (u32)~t2024) == 0) {
goto tail102;
}
f32 t2025 = t2020 * t2020;
f32 t2026 = __builtin_elementwise_fma(t2017, t2017, t2025);
f32 v797 = At<f32>(G_71013BE960, 0);
f32 t2027 = __builtin_elementwise_fma(t2023, t2023, t2026);
f32 m1400;
v4f m1399;
if (!(t2027 >= v797)) {
m1400 = 0.0f;
m1399 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
} else {
v4f t2028 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2020, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2017, vdupq_n_f32(0), 0), 1);
f64 t2029 = __builtin_bit_cast(f64, (u64)t2024);
v4f t2030 = vcombine_f32(vmul_f32(vget_low_f32(t2028), vget_low_f32(t2028)), vdup_n_f32(0));
v4f t2031 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2029, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t2028), 1));
v4f t2032 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2029, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2029, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2033 = vcombine_f32(vget_low_f32(vaddq_f32(t2032, t2030)), vdup_n_f32(0));
v4f t2034 = vcombine_f32(vpadd_f32(vget_low_f32(t2033), vget_low_f32(t2033)), vdup_n_f32(0));
v4f t2035 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2034)), vdup_n_f32(0));
v4f t2036 = vcombine_f32(vmul_f32(vget_low_f32(t2035), vget_low_f32(t2035)), vdup_n_f32(0));
v4f t2037 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2034), vget_low_f32(t2036)), vdup_n_f32(0));
v4f t2038 = vcombine_f32(vmul_f32(vget_low_f32(t2035), vget_low_f32(t2037)), vdup_n_f32(0));
v4f t2039 = vcombine_f32(vmul_f32(vget_low_f32(t2038), vget_low_f32(t2038)), vdup_n_f32(0));
v4f t2040 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2034), vget_low_f32(t2039)), vdup_n_f32(0));
v4f t2041 = vcombine_f32(vmul_f32(vget_low_f32(t2038), vget_low_f32(t2040)), vdup_n_f32(0));
v4f t2042 = vmulxq_laneq_f32(t2031, t2041, 0);
f32 t2043 = vgetq_lane_f32(t2042, 2);
f32 t2044 = vgetq_lane_f32(t2042, 1);
At<f32>(loc8, 0xA8) = t2044;
m1400 = t2043;
m1399 = t2042;
}
m1408 = m1400;
m1407 = m1399;
goto tail104;
}
tail102:;
{
m1408 = 0.0f;
m1407 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
}
tail104:;
u32 v798 = (u32)self->mUnk184;
At<f32>(loc8, 0x68) = m1408;
At<u64>(loc8, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(m1407), 0);
At<u64>(loc8, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(m1407), 1);
u32 m1411;
if (v798 == 0) {
At<u32>(self, 0x180) = 0x3E4CCCCD;
self->mUnk184 = 0x1;
At<u32>(a3, 0x7C) = 0x3E4CCCCD;
u32 v799 = (u32)self->mUnk15D;
m1411 = v799;
} else {
m1411 = v783;
}
At<u64>(loc118, 0xE4) = 0x0;
At<u64>(loc118, 0xEC) = 0x0;
At<u8>(loc118, 0xE0) = 0xFF;
At<u64>(loc118, 0x114) = 0x0;
At<u32>(loc118, 0x11C) = 0x0;
At<f32>(loc8, 0xE0) = m1377;
At<f32>(loc8, 0xA0) = m1394;
At<f32>(loc8, 0xA4) = m1375;
At<u64>(loc118, 0xF4) = 0x0;
At<u64>(loc118, 0xFC) = 0x0;
At<u64>(loc118, 0x104) = 0x0;
At<u64>(loc118, 0x10C) = 0x0;
At<u64>(loc8, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(m1376), 0);
At<u64>(loc8, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(m1376), 1);
f32 m1446;
f32 m1445;
f32 m1485;
f32 m1484;
f32 m1447;
f32 m1486;
u32 m1487;
f32 m1441;
f32 m1480;
v4f m1481;
f32 m1482;
if (m1411 == 0) {
m1446 = v793;
m1445 = v792;
m1447 = m1394;
m1441 = m1375;
goto tail105;
}
{
u32 v800 = (u32)self->mUnk164;
u32 t2045 = (u32)(v800 - 0x1u);
At<u8>(loc118, 0xE0) = (u8)v800;
f32 m1432;
f32 m1434;
f32 m1433;
f32 m1435;
f32 m1429;
v4f m1430;
f32 m1431;
if (t2045 >= 0x3u) {
f32 m1421;
f32 m1423;
f32 m1422;
v4f m1418;
f32 m1419;
if (v800 != 0) {
m1421 = 0.0f;
m1423 = v793;
m1422 = v792;
m1418 = m1376;
m1419 = m1377;
} else {
At<f32>(loc8, 0x54) = v793;
At<f32>(loc8, 0x58) = v792;
Floats3f r103 = Fn_71007A2500(self, a1, (loc118 + 0x60), (loc118 + 0x90), a3, v779, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
f32 t2046 = v768 - r103.f0;
f32 t2047 = v769 - r103.f1;
f32 t2048 = v766 - r103.f2;
f32 t2049 = t2046 * t2046;
f32 t2050 = __builtin_elementwise_fma(t2047, t2047, t2049);
f32 t2051 = __builtin_elementwise_fma(t2048, t2048, t2050);
f32 m1413;
if (!(t2051 > 0.0f)) {
m1413 = 0.0f;
} else {
u64 v801 = At<u64>(loc8, 0xE8);
u64 v802 = At<u64>(loc8, 0xF0);
f64 v803 = At<f64>(G_71013BF2E0, 0);
v4f t2052 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2051, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v801), vcreate_u64(v802))), 0);
v4f t2053 = vcombine_f32(vget_low_f32(vmaxq_f32(t2052, vreinterpretq_f32_f64(vsetq_lane_f64(v803, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2054 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2053)), vdup_n_f32(0));
v4f t2055 = vcombine_f32(vmul_f32(vget_low_f32(t2054), vget_low_f32(t2054)), vdup_n_f32(0));
v4f t2056 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2053), vget_low_f32(t2055)), vdup_n_f32(0));
v4f t2057 = vcombine_f32(vmul_f32(vget_low_f32(t2054), vget_low_f32(t2056)), vdup_n_f32(0));
v4f t2058 = vcombine_f32(vmul_f32(vget_low_f32(t2057), vget_low_f32(t2057)), vdup_n_f32(0));
v4f t2059 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2053), vget_low_f32(t2058)), vdup_n_f32(0));
v4f t2060 = vcombine_f32(vmul_f32(vget_low_f32(t2057), vget_low_f32(t2059)), vdup_n_f32(0));
f32 t2061 = t2051 * vgetq_lane_f32(t2060, 0);
m1413 = t2061;
}
u64 v804 = At<u64>(loc118, 0x60);
At<f32>(loc118, 0x118) = r103.f1;
At<f32>(loc118, 0x11C) = r103.f2;
At<f32>(loc118, 0x114) = r103.f0;
u64 v805 = At<u64>(loc8, 0xF8);
u64 v806 = At<u64>(loc8, 0x100);
f32 v807 = At<f32>(loc8, 0xE0);
At<f32>(loc118, 0xE4) = m1413;
At<u64>(loc118, 0xF0) = v804;
u32 v808 = At<u32>(loc118, 0x68);
At<u32>(loc118, 0xF8) = v808;
f32 v809 = At<f32>(loc8, 0x54);
f32 v810 = At<f32>(loc8, 0x58);
m1421 = m1413;
m1423 = v809;
m1422 = v810;
m1418 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v805), vcreate_u64(v806)));
m1419 = v807;
}
m1432 = m1421;
m1434 = m1423;
m1433 = m1422;
m1435 = m1394;
m1429 = m1375;
m1430 = m1418;
m1431 = m1419;
} else {
new ((loc118 + 0xA0)) Result(Fn_Init7A202C(self, a1, (loc118 + 0x60), (loc118 + 0x90), (u64)v800, a3));
u64 v811 = At<u64>(loc118, 0xA0);
f32 v812 = At<f32>(loc8, 0xA0);
f32 v813 = At<f32>(loc8, 0xA4);
f32 v814 = At<f32>(loc8, 0xE0);
At<u64>(loc118, 0xFC) = v811;
u32 v815 = At<u32>(loc118, 0xA8);
u64 v816 = At<u64>(loc8, 0xF8);
u64 v817 = At<u64>(loc8, 0x100);
At<u32>(loc118, 0x104) = v815;
f32 v818 = At<f32>(loc118, 0xC4);
f32 v819 = At<f32>(loc118, 0xC8);
f32 v820 = At<f32>(loc118, 0xCC);
u32 v821 = At<u32>(loc118, 0xB4);
At<u32>(loc118, 0x110) = v821;
At<f32>(loc118, 0xE8) = v818;
At<f32>(loc118, 0xEC) = v819;
At<f32>(loc118, 0xE4) = v820;
u64 v822 = At<u64>(loc118, 0xAC);
At<u64>(loc118, 0x108) = v822;
u64 v823 = At<u64>(loc118, 0xB8);
At<u64>(loc118, 0x114) = v823;
u32 v824 = At<u32>(loc118, 0xC0);
At<u32>(loc118, 0x11C) = v824;
u32 v825 = At<u32>(loc118, 0x68);
At<u32>(loc118, 0xF8) = v825;
u64 v826 = At<u64>(loc118, 0x60);
At<u64>(loc118, 0xF0) = v826;
m1432 = v820;
m1434 = v793;
m1433 = v792;
m1435 = v812;
m1429 = v813;
m1430 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v816), vcreate_u64(v817)));
m1431 = v814;
}
f32 v827 = At<f32>(self, 0x168);
if (v827 < 0.0f) {
m1446 = m1434;
m1445 = m1433;
m1447 = m1435;
m1441 = m1429;
goto tail105;
}
if (m1432 > v827) {
m1446 = m1434;
m1445 = m1433;
m1447 = m1435;
m1441 = m1429;
goto tail105;
}
m1485 = m1434;
m1484 = m1433;
m1486 = m1435;
m1487 = v800;
m1480 = m1429;
m1481 = m1430;
m1482 = m1431;
goto tail107;
}
tail105:;
{
At<f32>(loc8, 0x54) = m1446;
At<f32>(loc8, 0x58) = m1445;
Floats3f r105 = Fn_71007A1F9C(self, (loc118 + 0xE0));
u32 v828 = (u32)self->mUnk164;
At<f32>(loc8, 0x50) = r105.f0;
At<f32>(loc8, 0x38) = r105.f1;
At<f32>(loc8, 0x28) = r105.f2;
new ((loc118 + 0xA0)) Result(Fn_Init7A1A48(self, a1, (loc118 + 0x60), (loc118 + 0x90), (loc118 + 0xE0), a3));
Fn_memcpy((loc118 + 0xE0), (loc118 + 0xA0), 0x40);
u32 v829 = (u32)At<u8>(loc118, 0xE0);
self->mUnk164 = (u8)v829;
f32 m1476;
f32 m1475;
u32 m1468;
u32 m1477;
v4f m1471;
f32 m1472;
f32 m1462;
f32 m1461;
u32 m1463;
v4f m1457;
f32 m1458;
if (v828 != v829) {
f32 v830 = At<f32>(loc8, 0x28);
f32 v831 = At<f32>(loc8, 0x38);
f32 v832 = At<f32>(loc8, 0x50);
f32 v833 = At<f32>(loc118, 0xEC);
At<f32>(self, 0x170) = v833;
u64 v834 = At<u64>(loc118, 0xE4);
At<u64>(self, 0x168) = v834;
if (!(v828 != 0xFFu)) {
m1468 = v829;
goto tail108;
}
f32 v835 = At<f32>(self, 0x18C);
u64 v836 = At<u64>(loc8, 0xF8);
u64 v837 = At<u64>(loc8, 0x100);
f32 v838 = At<f32>(loc8, 0xE0);
f32 v839 = At<f32>(loc8, 0x54);
f32 v840 = At<f32>(loc8, 0x58);
u32 m1453;
if (v835 >= 0.0f) {
u64 v841 = At<u64>(self, 0x1A0);
At<u64>(self, 0x1AC) = v841;
f32 v842 = self->mUnk1A8;
self->mUnk1B4 = v842;
m1453 = 0x1;
} else {
m1453 = 0x0;
}
self->mUnk188 = (u8)m1453;
self->mUnk190 = v832;
self->mUnk194 = v831;
self->mUnk198 = v830;
At<u32>(self, 0x18C) = 0x0;
self->mUnk19C = (u8)v828;
m1462 = v839;
m1461 = v840;
m1463 = v829;
m1457 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v836), vcreate_u64(v837)));
m1458 = v838;
} else {
f32 v843 = At<f32>(self, 0x16C);
f32 t2062 = __builtin_fabsf(v843);
if (!(t2062 < v784)) {
m1468 = v828;
goto tail108;
}
f32 v844 = At<f32>(loc118, 0xE8);
f32 t2063 = __builtin_fabsf(v844);
u64 v845 = At<u64>(loc8, 0xF8);
u64 v846 = At<u64>(loc8, 0x100);
f32 v847 = At<f32>(loc8, 0xE0);
f32 v848 = At<f32>(loc8, 0x54);
f32 v849 = At<f32>(loc8, 0x58);
if (!(t2063 < v784)) {
f32 v850 = self->mUnk1A8;
self->mUnk188 = 0x1;
u64 v851 = At<u64>(self, 0x1A0);
At<u32>(self, 0x18C) = 0x0;
At<u64>(self, 0x1AC) = v851;
self->mUnk1B4 = v850;
}
m1462 = v848;
m1461 = v849;
m1463 = v828;
m1457 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v845), vcreate_u64(v846)));
m1458 = v847;
}
m1476 = m1462;
m1475 = m1461;
m1477 = m1463;
m1471 = m1457;
m1472 = m1458;
goto tail109;
tail108:;
{
u64 v852 = At<u64>(loc8, 0xF8);
u64 v853 = At<u64>(loc8, 0x100);
f32 v854 = At<f32>(loc8, 0xE0);
f32 v855 = At<f32>(loc8, 0x54);
f32 v856 = At<f32>(loc8, 0x58);
m1476 = v855;
m1475 = v856;
m1477 = m1468;
m1471 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v852), vcreate_u64(v853)));
m1472 = v854;
}
tail109:;
m1485 = m1476;
m1484 = m1475;
m1486 = m1447;
m1487 = m1477;
m1480 = m1441;
m1481 = m1471;
m1482 = m1472;
}
tail107:;
f32 v857 = At<f32>(loc118, 0x114);
f32 v858 = At<f32>(loc118, 0x118);
f32 v859 = At<f32>(loc118, 0x11C);
f32 t2064 = m1485 - v858;
f32 t2065 = m1484 - v857;
f32 t2066 = v794 - v859;
f32 t2067 = t2064 * t2064;
f32 v860 = At<f32>(G_71013BEBF0, 0);
f32 t2068 = __builtin_elementwise_fma(t2065, t2065, t2067);
f32 t2069 = __builtin_elementwise_fma(t2066, t2066, t2068);
f32 m1571;
f32 m1584;
f32 m1573;
f32 m1586;
f32 m1574;
f32 m1587;
f32 m1576;
f32 m1589;
f32 m1567;
f32 m1580;
v4f m1569;
v4f m1582;
f32 m1570;
f32 m1583;
u32 m1590;
f32 m1568;
f32 m1581;
if (t2069 <= v860) {
f32 v861 = self->mUnk68;
f32 v862 = self->mUnk6C;
f32 v863 = self->mUnk70;
self->mUnk15D = 0x1;
At<u32>(self, 0x160) = 0x0;
f32 v864 = At<f32>(loc8, 0x10C);
m1571 = v861;
m1573 = v862;
m1574 = v863;
m1576 = m1486;
m1567 = m1480;
m1569 = m1481;
m1570 = m1482;
m1568 = v864;
goto tail110;
}
{
u32 v865 = (u32)self->mUnk15D;
f32 m1522;
f32 m1528;
f32 m1527;
f32 m1525;
f32 m1530;
f32 m1521;
v4f m1523;
f32 m1524;
if (v865 == 0) {
f32 v866 = At<f32>(loc118, 0xEC);
At<u32>(self, 0x160) = 0x0;
self->mUnk15D = 0x1;
f32 v867 = At<f32>(loc8, 0x10C);
u64 v868 = At<u64>(loc118, 0xE4);
At<f32>(self, 0x170) = v866;
At<u64>(self, 0x168) = v868;
m1522 = v867;
m1528 = v859;
m1527 = v858;
m1525 = v857;
m1530 = m1486;
m1521 = m1480;
m1523 = m1481;
m1524 = m1482;
} else {
f32 v869 = At<f32>(self, 0x168);
f32 v870 = At<f32>(self, 0x16C);
f32 v871 = At<f32>(loc118, 0xE4);
f32 v872 = At<f32>(loc118, 0xE8);
f32 v873 = At<f32>(self, 0x170);
f32 v874 = At<f32>(loc118, 0xEC);
f32 t2070 = (v869 < 0.0f) ? v871 : v869;
f32 t2071 = (v870 < 0.0f) ? v872 : v870;
f32 t2072 = (v873 < 0.0f) ? v874 : v873;
f32 m1494;
f32 m1495;
f32 m1493;
if (v865 != 0x2u) {
m1494 = t2070;
m1495 = t2071;
m1493 = t2072;
} else {
f32 v875 = At<f32>(self, 0x160);
f32 t2073 = 0.0f - v875;
f32 v876 = At<f32>(loc8, 0x10);
f32 t2074 = (t2073 >= 0.0f) ? 0.0f : v875;
f32 t2075 = t2074 + -1.0f;
f32 t2076 = t2074 * v876;
f32 t2077 = (t2075 >= 0.0f) ? v876 : t2076;
f32 v877 = At<f32>(loc8, 0x14);
f32 t2078 = __builtin_fabsf(t2077);
f32 m1490;
if (t2078 <= v877) {
m1490 = t2077;
} else {
f32 v878 = At<f32>(G_71013BEE04, 0);
f32 t2079 = t2077 * v878;
f32 v879 = At<f32>(G_71013BEC34, 0);
f32 v880 = At<f32>(G_71013BEB2C, 0);
f32 t2080 = __builtin_bit_cast(f32, (u32)(t2079 != t2079 ? 0 : t2079 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2079 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2079));
f32 t2081 = (f32)__builtin_bit_cast(s32, t2080);
f32 t2082 = __builtin_elementwise_fma(t2081, v879, t2077);
f32 t2083 = t2082 + v879;
f32 v881 = At<f32>(G_71013BE478, 0);
f32 t2084 = t2082 + v880;
f32 t2085 = v880 - t2082;
f32 t2086 = t2082 + v881;
f32 t2087 = (t2085 >= 0.0f) ? t2086 : t2082;
f32 t2088 = (t2084 >= 0.0f) ? t2083 : t2087;
m1490 = t2088;
}
f32 t2089 = m1490 * m1490;
f32 v882 = At<f32>(loc8, 0x4);
f32 t2090 = m1490 * v882;
f32 t2091 = m1490 * t2089;
f32 v883 = At<f32>(loc8, 0xC);
f32 t2092 = __builtin_elementwise_fma(t2091, v883, t2090);
f32 t2093 = t2089 * t2091;
f32 v884 = At<f32>(loc8, 0x8);
f32 t2094 = __builtin_elementwise_fma(t2093, v884, t2092);
f32 t2095 = t2089 * t2093;
f32 v885 = At<f32>(loc8, 0x0);
f32 v886 = self->mUnk17C;
f32 t2096 = __builtin_elementwise_fma(t2095, v885, t2094);
f32 v887 = self->mUnk174;
f32 t2097 = 0.0f - v887;
f32 t2098 = 0.0f - v886;
f32 t2099 = __builtin_elementwise_fma(t2097, t2096, v887);
f32 t2100 = __builtin_elementwise_fma(t2098, t2096, v886);
f32 v888 = self->mUnk178;
m1494 = t2099;
m1495 = v888;
m1493 = t2100;
}
At<f32>(loc118, 0xA0) = m1494;
At<f32>(loc118, 0xA4) = m1495;
At<f32>(loc118, 0xA8) = m1493;
f32 m1505;
f32 m1496;
f32 m1497;
f32 m1502;
f32 m1498;
f32 m1510;
f32 m1504;
f32 m1516;
f32 m1503;
f32 m1515;
f32 m1501;
f32 m1513;
f32 m1518;
f32 m1509;
v4f m1499;
v4f m1511;
f32 m1500;
f32 m1512;
if (v871 > m1494) {
f32 v889 = At<f32>(loc8, 0x10C);
self->mUnk15D = 0x1;
At<f32>(self, 0x168) = v871;
f32 t2101 = v889 + 0.0f;
At<f32>(self, 0x16C) = v872;
At<f32>(self, 0x170) = v874;
At<f32>(self, 0x160) = t2101;
m1505 = t2101;
m1496 = v871;
m1497 = v872;
m1502 = v874;
m1498 = v889;
m1504 = v859;
m1503 = v858;
m1501 = v857;
m1499 = m1481;
m1500 = m1482;
goto tail111;
}
{
Floats3f r108 = Fn_Init7A28DC((loc118 + 0xE0), (loc118 + 0x90), (loc118 + 0xA0), 0x0, 0x0);
f32 v890 = At<f32>(self, 0x160);
f32 v891 = At<f32>(loc8, 0x10C);
f32 t2102 = (!(v890 >= 0.0f)) ? -0.0f : v891;
f32 t2103 = v890 + t2102;
At<f32>(self, 0x160) = t2103;
if (v865 == 0x1u) {
f32 v892 = At<f32>(loc8, 0x10C);
u64 v893 = At<u64>(loc8, 0xF8);
u64 v894 = At<u64>(loc8, 0x100);
f32 v895 = At<f32>(loc8, 0xE0);
m1505 = t2103;
m1496 = v869;
m1497 = v870;
m1502 = v873;
m1498 = v892;
m1504 = r108.f2;
m1503 = r108.f1;
m1501 = r108.f0;
m1499 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v893), vcreate_u64(v894)));
m1500 = v895;
goto tail111;
}
u64 v896 = At<u64>(loc8, 0xF8);
u64 v897 = At<u64>(loc8, 0x100);
f32 v898 = At<f32>(loc8, 0xE0);
if (t2103 >= 1.0f) {
At<u32>(self, 0x160) = 0x0;
self->mUnk15D = 0x0;
At<u64>(self, 0x168) = 0xBF800000BF800000;
At<u32>(self, 0x170) = 0xBF800000;
}
f32 v899 = At<f32>(loc8, 0x10C);
f32 v900 = At<f32>(loc8, 0xA0);
f32 v901 = At<f32>(loc8, 0xA4);
m1510 = v899;
m1516 = r108.f2;
m1515 = r108.f1;
m1513 = r108.f0;
m1518 = v900;
m1509 = v901;
m1511 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v896), vcreate_u64(v897)));
m1512 = v898;
goto tail112;
}
tail111:;
{
f32 v902 = At<f32>(loc8, 0xA0);
f32 v903 = At<f32>(loc8, 0xA4);
f32 v904 = At<f32>(G_71013BE898, 0);
if (m1505 >= v904) {
At<u32>(self, 0x160) = 0x0;
self->mUnk174 = m1496;
self->mUnk15D = 0x2;
self->mUnk178 = m1497;
self->mUnk17C = m1502;
}
m1510 = m1498;
m1516 = m1504;
m1515 = m1503;
m1513 = m1501;
m1518 = v902;
m1509 = v903;
m1511 = m1499;
m1512 = m1500;
}
tail112:;
m1522 = m1510;
m1528 = m1516;
m1527 = m1515;
m1525 = m1513;
m1530 = m1518;
m1521 = m1509;
m1523 = m1511;
m1524 = m1512;
}
f32 v905 = At<f32>(self, 0x18C);
if (!(v905 >= 0.0f)) {
m1571 = m1525;
m1573 = m1527;
m1574 = m1528;
m1576 = m1530;
m1567 = m1521;
m1569 = m1523;
m1570 = m1524;
m1568 = m1522;
goto tail110;
}
f32 t2104 = v905 + m1522;
f32 v906 = At<f32>(G_71013BECC4, 0);
At<f32>(loc8, 0x50) = m1528;
At<f32>(loc8, 0x54) = m1527;
At<f32>(loc8, 0x58) = m1525;
At<f32>(self, 0x18C) = t2104;
At<f32>(loc8, 0x38) = v906;
Floats4f r109 = ((Floats4f (*)(f32, f32, f32))Fn_InverseLerpClamped60A850)(0.0f, t2104, v906);
u32 v907 = (u32)self->mUnk188;
f32 m1546;
f32 m1547;
f32 m1549;
f32 m1548;
if (v907 == 0) {
u32 v908 = (u32)self->mUnk19C;
At<u32>(loc118, 0xDC) = 0x0;
At<u64>(loc118, 0xCC) = 0x0;
At<u64>(loc118, 0xD4) = 0x0;
u32 t2105 = (u32)(v908 - 0x1u);
At<u64>(loc118, 0xBC) = 0x0;
At<u64>(loc118, 0xC4) = 0x0;
At<u64>(loc118, 0xAC) = 0x0;
At<u64>(loc118, 0xB4) = 0x0;
At<u64>(loc118, 0xA4) = 0x0;
At<u8>(loc118, 0xA0) = (u8)v908;
f32 m1544;
if (t2105 >= 0x3u) {
f32 m1536;
if (v908 != 0) {
m1536 = m1522;
} else {
Floats3f r110 = Fn_71007A2500(self, a1, (loc118 + 0x60), (loc118 + 0x90), a3, v779, r109.f1, r109.f2, r109.f3, 0.0f, 0.0f, 0.0f);
f32 t2106 = v768 - r110.f0;
f32 t2107 = v769 - r110.f1;
f32 t2108 = v766 - r110.f2;
f32 t2109 = t2106 * t2106;
f32 t2110 = __builtin_elementwise_fma(t2107, t2107, t2109);
f32 t2111 = __builtin_elementwise_fma(t2108, t2108, t2110);
f32 m1531;
if (!(t2111 > 0.0f)) {
m1531 = 0.0f;
} else {
u64 v909 = At<u64>(loc8, 0xE8);
u64 v910 = At<u64>(loc8, 0xF0);
f64 v911 = At<f64>(G_71013BF2E0, 0);
v4f t2112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2111, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v909), vcreate_u64(v910))), 0);
v4f t2113 = vcombine_f32(vget_low_f32(vmaxq_f32(t2112, vreinterpretq_f32_f64(vsetq_lane_f64(v911, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2114 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2113)), vdup_n_f32(0));
v4f t2115 = vcombine_f32(vmul_f32(vget_low_f32(t2114), vget_low_f32(t2114)), vdup_n_f32(0));
v4f t2116 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2113), vget_low_f32(t2115)), vdup_n_f32(0));
v4f t2117 = vcombine_f32(vmul_f32(vget_low_f32(t2114), vget_low_f32(t2116)), vdup_n_f32(0));
v4f t2118 = vcombine_f32(vmul_f32(vget_low_f32(t2117), vget_low_f32(t2117)), vdup_n_f32(0));
v4f t2119 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2113), vget_low_f32(t2118)), vdup_n_f32(0));
v4f t2120 = vcombine_f32(vmul_f32(vget_low_f32(t2117), vget_low_f32(t2119)), vdup_n_f32(0));
f32 t2121 = t2111 * vgetq_lane_f32(t2120, 0);
m1531 = t2121;
}
u64 v912 = At<u64>(loc118, 0x60);
At<f32>(loc118, 0xD4) = r110.f0;
At<f32>(loc118, 0xD8) = r110.f1;
At<f32>(loc118, 0xDC) = r110.f2;
f32 v913 = At<f32>(loc8, 0x10C);
At<f32>(loc118, 0xA4) = m1531;
At<u64>(loc118, 0xB0) = v912;
u32 v914 = At<u32>(loc118, 0x68);
At<u32>(loc118, 0xB8) = v914;
m1536 = v913;
}
m1544 = m1536;
} else {
new ((loc118 + 0x120)) Result(Fn_Init7A202C(self, a1, (loc118 + 0x60), (loc118 + 0x90), (u64)v908, a3));
u64 v915 = At<u64>(loc118, 0x120);
At<u64>(loc118, 0xBC) = v915;
u64 v916 = At<u64>(loc118, 0x12C);
f32 v917 = At<f32>(loc118, 0x144);
f32 v918 = At<f32>(loc118, 0x148);
u32 v919 = At<u32>(loc118, 0x134);
u32 v920 = At<u32>(loc118, 0x140);
At<u32>(loc118, 0xD0) = v919;
At<u32>(loc118, 0xDC) = v920;
At<f32>(loc118, 0xA8) = v917;
At<f32>(loc118, 0xAC) = v918;
f32 v921 = At<f32>(loc118, 0x14C);
At<u64>(loc118, 0xC8) = v916;
u64 v922 = At<u64>(loc118, 0x138);
u32 v923 = At<u32>(loc118, 0x68);
At<u32>(loc118, 0xB8) = v923;
At<f32>(loc118, 0xA4) = v921;
At<u64>(loc118, 0xD4) = v922;
u32 v924 = At<u32>(loc118, 0x128);
At<u32>(loc118, 0xC4) = v924;
u64 v925 = At<u64>(loc118, 0x60);
At<u64>(loc118, 0xB0) = v925;
m1544 = m1522;
}
Floats3f r112 = Fn_Init7A28DC((loc118 + 0xA0), (loc118 + 0x90), (u8*)self + 0x190, JUNK_X(3), JUNK_X(4));
m1546 = r112.f0;
m1547 = r112.f1;
m1549 = r112.f2;
m1548 = m1544;
} else {
f32 v926 = At<f32>(self, 0x1AC);
f32 t2122 = m1530 * v926;
f32 v927 = At<f32>(loc8, 0x9C);
u64 v928 = At<u64>(loc8, 0x78);
u64 v929 = At<u64>(loc8, 0x80);
u64 v930 = At<u64>(loc8, 0x88);
u64 v931 = At<u64>(loc8, 0x90);
f32 t2123 = __builtin_bit_cast(f32, (u32)v930) * v926;
f32 t2124 = v927 * v926;
f32 v932 = At<f32>(self, 0x1B0);
f32 v933 = At<f32>(loc8, 0xA8);
f32 t2125 = v768 + t2123;
f32 v934 = At<f32>(loc8, 0x68);
f32 t2126 = t2122 + v769;
f32 t2127 = t2124 + v766;
f32 t2128 = __builtin_bit_cast(f32, (u32)v928) * v932;
f32 t2129 = v933 * v932;
f32 t2130 = v934 * v932;
f32 v935 = At<f32>(loc8, 0xE0);
f32 t2131 = t2125 + t2128;
f32 t2132 = t2126 + t2129;
f32 t2133 = t2127 + t2130;
f32 v936 = self->mUnk1B4;
u64 v937 = At<u64>(loc8, 0xF8);
u64 v938 = At<u64>(loc8, 0x100);
f32 v939 = At<f32>(loc8, 0xA4);
f32 t2134 = __builtin_bit_cast(f32, (u32)v937) * v936;
f32 t2135 = v939 * v936;
f32 t2136 = v935 * v936;
f32 t2137 = t2131 + t2134;
f32 t2138 = t2132 + t2135;
f32 t2139 = t2133 + t2136;
m1546 = t2137;
m1547 = t2138;
m1549 = t2139;
m1548 = m1522;
}
f32 v940 = At<f32>(loc8, 0x54);
f32 v941 = At<f32>(loc8, 0x58);
f32 v942 = At<f32>(loc8, 0x50);
u64 t2140 = (u64)((m1487 == 0x0u) ? (u64)(u64)((loc118 + 0xF0)) : (u64)(u64)((loc118 + 0x108)));
u64 v943 = At<u64>((void*)t2140, 0x0);
f32 t2141 = 1.0f - r109.f0;
u32 v944 = At<u32>((void*)t2140, 0x8);
f32 t2142 = v941 * r109.f0;
f32 t2143 = v940 * r109.f0;
f32 t2144 = v942 * r109.f0;
At<u64>(loc118, 0x120) = v943;
At<u32>(loc118, 0x128) = v944;
f32 t2145 = __builtin_elementwise_fma(m1546, t2141, t2142);
f32 t2146 = __builtin_elementwise_fma(m1547, t2141, t2143);
f32 t2147 = __builtin_elementwise_fma(m1549, t2141, t2144);
At<f32>(loc8, 0x58) = t2145;
At<f32>(loc118, 0xA0) = t2145;
At<f32>(loc118, 0xA4) = t2146;
At<f32>(loc118, 0xA8) = t2147;
Floats3f r113 = Fn_71007A2500(self, a1, (loc118 + 0x120), (loc118 + 0xA0), a3, v779, m1547, m1549, t2141, t2142, v940, t2144);
f32 v945 = At<f32>(loc8, 0x58);
f32 t2148 = t2146 - r113.f1;
f32 t2149 = t2147 - r113.f2;
f32 t2150 = v945 - r113.f0;
f32 t2151 = t2150 * t2150;
f32 t2152 = __builtin_elementwise_fma(t2148, t2148, t2151);
f32 t2153 = __builtin_elementwise_fma(t2149, t2149, t2152);
f32 m1554;
if (!(t2153 > 0.0f)) {
m1554 = 0.0f;
} else {
u64 v946 = At<u64>(loc8, 0xE8);
u64 v947 = At<u64>(loc8, 0xF0);
f64 v948 = At<f64>(G_71013BF2E0, 0);
v4f t2154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2153, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v946), vcreate_u64(v947))), 0);
v4f t2155 = vcombine_f32(vget_low_f32(vmaxq_f32(t2154, vreinterpretq_f32_f64(vsetq_lane_f64(v948, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t2156 = vcombine_f32(vrsqrte_f32(vget_low_f32(t2155)), vdup_n_f32(0));
v4f t2157 = vcombine_f32(vmul_f32(vget_low_f32(t2156), vget_low_f32(t2156)), vdup_n_f32(0));
v4f t2158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2155), vget_low_f32(t2157)), vdup_n_f32(0));
v4f t2159 = vcombine_f32(vmul_f32(vget_low_f32(t2156), vget_low_f32(t2158)), vdup_n_f32(0));
v4f t2160 = vcombine_f32(vmul_f32(vget_low_f32(t2159), vget_low_f32(t2159)), vdup_n_f32(0));
v4f t2161 = vcombine_f32(vrsqrts_f32(vget_low_f32(t2155), vget_low_f32(t2160)), vdup_n_f32(0));
v4f t2162 = vcombine_f32(vmul_f32(vget_low_f32(t2159), vget_low_f32(t2161)), vdup_n_f32(0));
f32 t2163 = t2153 * vgetq_lane_f32(t2162, 0);
m1554 = t2163;
}
f32 t2164 = __builtin_fabsf(m1554);
f32 v949 = At<f32>(loc8, 0xA0);
f32 v950 = At<f32>(loc8, 0xA4);
u64 v951 = At<u64>(loc8, 0xF8);
u64 v952 = At<u64>(loc8, 0x100);
f32 v953 = At<f32>(loc8, 0xE0);
u32 v954 = At<u32>(loc8, 0xC4);
f32 m1559;
f32 m1560;
f32 m1561;
if (!(t2164 < v784)) {
f32 t2165 = r113.f0 - v768;
f32 t2166 = r113.f1 - v769;
u64 v955 = At<u64>(loc8, 0x78);
u64 v956 = At<u64>(loc8, 0x80);
u64 v957 = At<u64>(loc8, 0x88);
u64 v958 = At<u64>(loc8, 0x90);
At<u32>(self, 0x18C) = 0x0;
self->mUnk188 = 0x1;
f32 t2167 = v949 * t2166;
f32 t2168 = __builtin_elementwise_fma(t2165, __builtin_bit_cast(f32, (u32)v957), t2167);
f32 v959 = At<f32>(loc8, 0xA8);
f32 t2169 = v950 * t2166;
f32 t2170 = v959 * t2166;
f32 t2171 = __builtin_elementwise_fma(t2165, __builtin_bit_cast(f32, (u32)v955), t2170);
f32 t2172 = r113.f2 - v766;
f32 v960 = At<f32>(loc8, 0x9C);
f32 t2173 = __builtin_elementwise_fma(t2165, __builtin_bit_cast(f32, (u32)v951), t2169);
f32 t2174 = __builtin_elementwise_fma(t2172, v960, t2168);
f32 v961 = At<f32>(loc8, 0x68);
f32 t2175 = __builtin_elementwise_fma(t2172, v953, t2173);
f32 t2176 = __builtin_elementwise_fma(t2172, v961, t2171);
At<f32>(self, 0x1AC) = t2174;
self->mUnk1B4 = t2175;
At<f32>(self, 0x1B0) = t2176;
m1559 = r113.f0;
m1560 = r113.f1;
m1561 = r113.f2;
} else {
f32 v962 = At<f32>(self, 0x18C);
f32 v963 = At<f32>(loc8, 0x38);
if (!(!(v962 >= v963))) {
At<u32>(self, 0x18C) = 0xBF800000;
}
m1559 = v945;
m1560 = t2146;
m1561 = t2147;
}
m1584 = m1559;
m1586 = m1560;
m1587 = m1561;
m1589 = v949;
m1580 = v950;
m1582 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v951), vcreate_u64(v952)));
m1583 = v953;
m1590 = v954;
m1581 = m1548;
goto tail113;
}
tail110:;
{
u32 v964 = At<u32>(loc8, 0xC4);
m1584 = m1571;
m1586 = m1573;
m1587 = m1574;
m1589 = m1576;
m1580 = m1567;
m1582 = m1569;
m1583 = m1570;
m1590 = v964;
m1581 = m1568;
}
tail113:;
f32 t2177 = m1584 - v768;
f32 t2178 = m1586 - v769;
f32 t2179 = m1587 - v766;
u64 v965 = At<u64>(loc8, 0x78);
u64 v966 = At<u64>(loc8, 0x80);
u64 v967 = At<u64>(loc8, 0x88);
u64 v968 = At<u64>(loc8, 0x90);
f32 t2180 = m1589 * t2178;
f32 t2181 = __builtin_elementwise_fma(t2177, __builtin_bit_cast(f32, (u32)v967), t2180);
f32 v969 = At<f32>(loc8, 0xA8);
f32 t2182 = m1580 * t2178;
f32 t2183 = v969 * t2178;
f32 v970 = At<f32>(loc8, 0x9C);
f32 t2184 = __builtin_elementwise_fma(t2177, __builtin_bit_cast(f32, (u32)v965), t2183);
f32 t2185 = __builtin_elementwise_fma(t2177, vgetq_lane_f32(m1582, 0), t2182);
f32 t2186 = __builtin_elementwise_fma(t2179, m1583, t2185);
f32 t2187 = __builtin_elementwise_fma(t2179, v970, t2181);
f32 v971 = At<f32>(loc8, 0x68);
f32 t2188 = __builtin_elementwise_fma(t2179, v971, t2184);
self->mUnk1A8 = t2186;
At<f32>(self, 0x1A0) = t2187;
At<f32>(self, 0x1A4) = t2188;
m1594 = m1584;
m1595 = m1586;
m1596 = m1587;
m1602 = m1590;
m1598 = m1581;
}
tail98:;
u32 v972 = (u32)self->mUnk1B8;
f32 m1611;
f32 m1612;
f32 m1610;
f32 m1617;
f32 m1618;
f32 m1619;
if (v972 == 0) {
At<f32>(loc118, 0xC) = m1594;
m1611 = m1595;
m1612 = m1596;
m1610 = m1594;
goto tail114;
}
{
f32 v973 = At<f32>(loc118, 0x60);
f32 t2189 = m1594 - v973;
f32 v974 = At<f32>(loc118, 0x64);
f32 v975 = At<f32>(loc118, 0x68);
f32 t2190 = m1595 - v974;
f32 t2191 = m1596 - v975;
f32 t2192 = t2190 * t2190;
f32 t2193 = __builtin_elementwise_fma(t2189, t2189, t2192);
f32 v976 = At<f32>(G_71013BE9F0, 0);
f32 t2194 = __builtin_elementwise_fma(t2191, t2191, t2193);
if (!(!(t2194 < v976))) {
f32 v980 = self->mUnk214;
At<f32>(loc118, 0xC) = v980;
f32 v981 = self->mUnk224;
f32 v982 = self->mUnk234;
m1611 = v981;
m1612 = v982;
m1610 = v980;
goto tail114;
}
f32 v977 = At<f32>(loc118, 0xC);
f32 v978 = At<f32>(loc118, 0x1C);
f32 v979 = At<f32>(loc118, 0x2C);
m1617 = v977;
m1618 = v978;
m1619 = v979;
goto tail115;
}
tail114:;
{
At<f32>(loc118, 0x1C) = m1611;
At<f32>(loc118, 0x2C) = m1612;
m1617 = m1610;
m1618 = m1611;
m1619 = m1612;
}
tail115:;
Fn_memcpy((u8*)a3 + 0x48, (loc118 + 0x0), 0x30);
u32 v983 = (u32)At<u8>(a3, 0x24);
At<f32>(a3, 0x18) = m1617;
At<f32>(a3, 0x1C) = m1618;
At<f32>(a3, 0x20) = m1619;
if (!(v983 != 0)) {
At<u8>(a3, 0x24) = 0x1;
}
f32 v984 = self->mUnkA4;
f32 v985 = At<f32>(loc118, 0x8);
f32 t2195 = v984 * v985;
f32 v986 = At<f32>(loc118, 0x18);
f32 v987 = At<f32>(loc118, 0x28);
f32 t2196 = v984 * v986;
f32 t2197 = v984 * v987;
u32 v988 = (u32)At<u8>(a3, 0x34);
f32 t2198 = m1617 + t2195;
f32 t2199 = m1618 + t2196;
f32 t2200 = m1619 + t2197;
At<f32>(a3, 0x28) = t2198;
At<f32>(a3, 0x2C) = t2199;
At<f32>(a3, 0x30) = t2200;
if (!(v988 != 0)) {
At<u8>(a3, 0x34) = 0x1;
}
u64 v989 = self->mUnk40;
u64 v990 = self->mUnk10;
u64 t2201 = (u64)((m1602 == 0x0u) ? 0x1D8ull : 0x1DCull);
u64 t2202 = (u64)((u8*)v990) + t2201;
f32 v991 = At<f32>((void*)t2202, 0x0);
u64 v992 = At<u64>((void*)v989, 0x0);
u64 v993 = At<u64>((void*)v992, 0x30);
((void (*)(u64, f32, f32, f32, f32))v993)(v989, v991, t2198, t2199, v987);
u64 v994 = self->mUnk40;
u64 v995 = At<u64>((void*)v994, 0x0);
u64 v996 = At<u64>((void*)v995, 0x20);
((void (*)(u64, f32))v996)(v994, m1598);
u64 v997 = self->mUnk40;
u64 v998 = At<u64>((void*)v997, 0x0);
u64 v999 = At<u64>((void*)v998, 0x50);
f32 r117 = ((f32 (*)(u64))v999)(v997);
u64 xj117_0 = JUNK_X(0);
f32 v1000 = At<f32>(loc8, 0xC8);
f32 t2203 = r117 * v1000;
f32 v1001 = At<f32>(G_71013BEE04, 0);
f32 v1002 = At<f32>(G_71013BE478, 0);
f32 t2204 = t2203 * v1001;
f32 t2205 = __builtin_bit_cast(f32, (u32)(t2204 != t2204 ? 0 : t2204 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2204 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2204));
f32 t2206 = (f32)__builtin_bit_cast(s32, t2205);
f32 t2207 = __builtin_elementwise_fma(-(t2206), v1002, t2203);
f32 t2208 = t2207 + v1002;
f32 v1003 = At<f32>(loc118, 0x1C);
f32 t2209 = (t2207 < 0.0f) ? t2208 : t2207;
f32 v1004 = At<f32>(loc118, 0xC);
At<f32>(a3, 0x78) = t2209;
f32 v1005 = At<f32>(loc118, 0x2C);
self->mUnk68 = v1004;
self->mUnk6C = v1003;
self->mUnk70 = v1005;
m1629 = xj117_0;
}
m1639 = m1629;
}
m1647 = m1639;
}
m1655 = m1647;
}
m1663 = m1655;
}
return m1663;
}
