// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE710[] __asm__("g_71013BE710") __attribute__((aligned(8)));
extern u8 G_71013BE7F0[] __asm__("g_71013BE7F0") __attribute__((aligned(8)));
extern u8 G_71013BE880[] __asm__("g_71013BE880") __attribute__((aligned(8)));
extern u8 G_71013BE8F8[] __asm__("g_71013BE8F8") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECAC[] __asm__("g_71013BECAC") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_71019F0000[] __asm__("g_71019F0000");
extern u8 G_71019F0FC4[] __asm__("g_71019F0FC4") __attribute__((aligned(4)));
Floats2f Fn_71002526BC(void*, u64, f32, f32, f32, f32, f32) __asm__("Fn_71002526BC");
u64 Fn_7100252DE8(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100252DE8");
u64 Fn_710025311C(void*, u64, f32, f32, f32, f32, f32) __asm__("Fn_710025311C");
f32 Fn_710025333C(u64, u64) __asm__("Fn_710025333C");
f32 Fn_7100253504(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100253504");
u64 Fn_7100253634(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100253634");
u64 Fn_71002546EC(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71002546EC");
Floats3f Fn_710025609C(u64, void*) __asm__("Fn_710025609C");
void Fn_71002572C0(u64, u64, f32, f32, f32, f32) __asm__("Fn_71002572C0");
Floats3f Fn_7100257944(void*, u64, u64, u64, void*, f32) __asm__("Fn_7100257944");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
void Fn_ApplyBlendToTargets0C3ED4(void*, u64, void*, void*, f32) __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
u64 Fn_FindEntity257BAC(u64, u64) __asm__("_Z16FindEntity257BACRK8ParamSetP11EntityWorld");
f32 Fn_Get253DA4(void*, u64, f32, f32, f32) __asm__("_Z9Get253DA4P9Obj253DA4mfff");
Floats3f Fn_Get25433C(void*, u64, u64, u64) __asm__("_Z9Get25433CP9Obj25433CmPhS1_");
Floats3f Fn_Get254BB0(void*, u64) __asm__("_Z9Get254BB0P9Obj254BB0m");
Floats3f Fn_Get254EE4(void*, u64) __asm__("_Z9Get254EE4P9Obj254EE4m");
f32 Fn_Get255D50(u64, u64, void*, void*, f32, f32) __asm__("_Z9Get255D50P9Obj255D50PhS1_S1_ff");
f32 Fn_Get256FA0(u64, f32, f32, f32) __asm__("_Z9Get256FA0P9Obj256FA0fff");
Floats3f Fn_Get257D78(void*, u64, u64, u64, void*) __asm__("_Z9Get257D78P9Obj257D78mjPhS1_");
Floats3f Fn_Init253A70(void*, u64, u64, f32, f32, f32) __asm__("_Z10Init253A70P9Obj253A70PhS1_fff");
u64 Fn_Init255120(u64) __asm__("_Z10Init255120P9Obj255120");
Result Fn_Init2553D0(void*, void*, void*) __asm__("_Z10Init2553D0P9Obj2553D0PhS1_");
Result Fn_Init255704(u64, u64, void*, void*) __asm__("_Z10Init255704P9Obj255704mPhS1_");
f32 Fn_Init255A10(void*, void*, f32) __asm__("_Z10Init255A10P9Obj255A10Phf");
Floats3f Fn_Init2560E0(void*, u64, void*, f32, f32) __asm__("_Z10Init2560E0P9Obj2560E0mPhff");
u64 Fn_LargeChannelUser_FindLinkedChannel(u64, u64) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");
Floats3f Fn_SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj24D3A4 {
u8 mPad0[0x18];
u32 mUnk18;  // 0x18
u8 mPad1C[0x4];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x2B0];
f32 mUnk2E8;  // 0x2E8
u8 mUnk2EC;  // 0x2EC
u8 mPad2ED[0xB];
f32 mUnk2F8;  // 0x2F8
u8 mPad2FC[0xC];
f32 mUnk308;  // 0x308
u8 mPad30C[0xC];
f32 mUnk318;  // 0x318
u8 mPad31C[0xC];
f32 mUnk328;  // 0x328
f32 mUnk32C;  // 0x32C
f32 mUnk330;  // 0x330
u32 mUnk334;  // 0x334
f32 mUnk338;  // 0x338
f32 mUnk33C;  // 0x33C
f32 mUnk340;  // 0x340
u32 mUnk344;  // 0x344
f32 mUnk348;  // 0x348
f32 mUnk34C;  // 0x34C
f32 mUnk350;  // 0x350
u32 mUnk354;  // 0x354
u8 mPad358[0x24];
f32 mUnk37C;  // 0x37C
f32 mUnk380;  // 0x380
f32 mUnk384;  // 0x384
u8 mPad388[0x14];
u32 mUnk39C;  // 0x39C
f32 mUnk3A0;  // 0x3A0
f32 mUnk3A4;  // 0x3A4
f32 mUnk3A8;  // 0x3A8
f32 mUnk3AC;  // 0x3AC
f32 mUnk3B0;  // 0x3B0
f32 mUnk3B4;  // 0x3B4
u8 mPad3B8[0x18];
f32 mUnk3D0;  // 0x3D0
f32 mUnk3D4;  // 0x3D4
f32 mUnk3D8;  // 0x3D8
f32 mUnk3DC;  // 0x3DC
f32 mUnk3E0;  // 0x3E0
f32 mUnk3E4;  // 0x3E4
f32 mUnk3E8;  // 0x3E8
f32 mUnk3EC;  // 0x3EC
f32 mUnk3F0;  // 0x3F0
f32 mUnk3F4;  // 0x3F4
f32 mUnk3F8;  // 0x3F8
f32 mUnk3FC;  // 0x3FC
f32 mUnk400;  // 0x400
f32 mUnk404;  // 0x404
f32 mUnk408;  // 0x408
f32 mUnk40C;  // 0x40C
f32 mUnk410;  // 0x410
f32 mUnk414;  // 0x414
u8 mPad418[0x18];
f32 mUnk430;  // 0x430
f32 mUnk434;  // 0x434
f32 mUnk438;  // 0x438
f32 mUnk43C;  // 0x43C
f32 mUnk440;  // 0x440
f32 mUnk444;  // 0x444
u8 mPad448[0x2A4];
f32 mUnk6EC;  // 0x6EC
f32 mUnk6F0;  // 0x6F0
u32 mUnk6F4;  // 0x6F4
f32 mUnk6F8;  // 0x6F8
f32 mUnk6FC;  // 0x6FC
f32 mUnk700;  // 0x700
u8 mPad704[0x8];
f32 mUnk70C;  // 0x70C
u8 mPad710[0x4];
u32 mUnk714;  // 0x714
u8 mPad718[0x4];
f32 mUnk71C;  // 0x71C
u8 mPad720[0x8];
u64 mUnk728;  // 0x728
u32 mUnk730;  // 0x730
u8 mPad734[0xC];
f32 mUnk740;  // 0x740
u8 mPad744[0x4];
u32 mUnk748;  // 0x748
f32 mUnk74C;  // 0x74C
f32 mUnk750;  // 0x750
u8 mPad754[0x4];
f32 mUnk758;  // 0x758
u8 mPad75C[0x10];
f32 mUnk76C;  // 0x76C
f32 mUnk770;  // 0x770
f32 mUnk774;  // 0x774
u8 mPad778[0x8];
u8 mUnk780;  // 0x780
u8 mUnk781;  // 0x781
u8 mPad782[0x1];
u8 mUnk783;  // 0x783
u8 mPad784[0x1];
u8 mUnk785;  // 0x785
};

void Fn_710024D3A4(Obj24D3A4* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u64 a2, u64 a3, u8* a4) __asm__("Fn_710024D3A4");

// 0x710024D3A4
void Fn_710024D3A4(Obj24D3A4* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u64 a2, u64 a3, u8* a4) {
alignas(4) u8 locBC[0x14];
alignas(16) u8 loc0[0xBC];
alignas(16) u8 locD0[0xD0];
u64 r0 = Fn_71002546EC(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
f32 v0 = self->mUnk76C;
u64 v1 = self->mUnk20;
f32 t0 = v0 - f1;
f32 t1 = 0.0f - t0;
f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
self->mUnk76C = t2;
u64 v2 = At<u64>((void*)v1, 0xF0);
u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
u64 m3;
u64 m10;
if ((u32)v3 == 0) {
m3 = v2;
goto tail0;
}
{
u64 t3 = (u64)(v3 << 2);
u64 l0 = v2;
u64 l1 = t3;
for (;;) {
u32 v4 = At<u32>((void*)l0, 0x0);
if (v4 == 0xA6893ABu) {
m3 = l0;
goto tail0;
} else {
u64 t4 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t4;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m10 = (u64)(u64)G_71013CE3C0;
goto tail1;
}
tail0:;
{
u64 t5 = (u64)(v2 + (v3 << 2));
u64 m6;
if (m3 == t5) {
m6 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v5 = At<u64>((void*)v1, 0xB0);
u64 t6 = (u64)(m3 - v2);
u64 t7 = (u64)(v5 + t6);
m6 = t7;
}
m10 = m6;
}
tail1:;
u32 v6 = At<u32>((void*)m10, 0x0);
At<u64>(loc0, 0xA0) = a1;
f32 m18;
f32 m32;
if ((u32)(v6 + 0x1u) == 0) {
m18 = t1;
goto tail2;
}
{
u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
u64 t9 = (u64)((u64)a1 + (t8 << 4));
u64 t10 = (u64)((u8*)t9) + 0x570160ull;
u64 v7 = At<u64>((void*)t10, 0x0);
if (v7 == 0) {
m18 = t1;
goto tail2;
}
u32 v8 = At<u32>((void*)v7, 0x18);
if (v8 != v6) {
m18 = t1;
goto tail2;
}
u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
u32 t11 = (u32)(v9 & 0x6u);
if (t11 != 0x2u) {
m18 = t1;
goto tail2;
}
u64 v10 = At<u64>((void*)v7, 0x0);
u64 v11 = At<u64>((void*)v10, 0x10);
Floats3f r1 = ((Floats3f (*)(u64, f32, f32, f32))v11)(v7, t2, 0.0f, t1);
u64 xj1_0 = JUNK_X(0);
if ((u32)xj1_0 != 0xA6893ABu) {
m18 = r1.f2;
goto tail2;
}
u64 v12 = At<u64>((void*)v7, 0x0);
u64 v13 = At<u64>((void*)v12, 0x10);
Floats3f r2 = ((Floats3f (*)(u64))v13)(v7);
u64 xj2_0 = JUNK_X(0);
if ((u32)xj2_0 != 0xA6893ABu) {
m18 = r2.f2;
goto tail2;
}
u32 v14 = (u32)At<u8>((void*)v7, 0xB8);
if (v14 == 0) {
m18 = r2.f2;
goto tail2;
}
u32 v15 = At<u32>((void*)v7, 0xA8);
At<u32>(loc0, 0x44) = 0x0;
At<u32>(loc0, 0x60) = v15;
f32 v16 = At<f32>((void*)v7, 0xAC);
At<u32>(loc0, 0x74) = 0x1;
u64 v17 = At<u64>((void*)v7, 0xB0);
At<f32>(loc0, 0x18) = v16;
At<u64>(loc0, 0x48) = v17;
m32 = r2.f2;
goto tail6;
}
tail2:;
{
At<u32>(loc0, 0x74) = 0x0;
At<u32>(loc0, 0x44) = 0x1;
m32 = m18;
}
tail6:;
u64 v18 = self->mUnk20;
u64 v19 = At<u64>(loc0, 0xA0);
u64 v20 = At<u64>((void*)v18, 0xF0);
u64 v21 = (u64)(s32)At<u32>((void*)v18, 0xE8);
u64 m47;
u64 m53;
if ((u32)v21 == 0) {
m47 = v20;
goto tail7;
}
{
u64 t12 = (u64)(v21 << 2);
u64 l2 = v20;
u64 l3 = t12;
for (;;) {
u32 v22 = At<u32>((void*)l2, 0x0);
if (v22 == 0xA6893ABu) {
m47 = l2;
goto tail7;
} else {
u64 t13 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t13;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m53 = (u64)(u64)G_71013CE3C0;
goto tail8;
}
tail7:;
{
u64 t14 = (u64)(v20 + (v21 << 2));
u64 m50;
if (m47 == t14) {
m50 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v23 = At<u64>((void*)v18, 0xB0);
u64 t15 = (u64)(m47 - v20);
u64 t16 = (u64)(v23 + t15);
m50 = t16;
}
m53 = m50;
}
tail8:;
u32 v24 = At<u32>((void*)m53, 0x0);
f32 m120;
v4f m136;
f32 m138;
f32 m139;
f32 m140;
f32 m141;
f32 m134;
f32 m142;
if ((u32)(v24 + 0x1u) == 0) {
m120 = m32;
goto tail9;
}
{
u64 t17 = (u64)((u64)v24 & 0x1FFFFull);
u64 t18 = (u64)(v19 + (t17 << 4));
u64 t19 = (u64)((u8*)t18) + 0x570160ull;
u64 v25 = At<u64>((void*)t19, 0x0);
if (v25 == 0) {
m120 = m32;
goto tail9;
}
u32 v26 = At<u32>((void*)v25, 0x18);
if (v26 != v24) {
m120 = m32;
goto tail9;
}
u32 v27 = (u32)At<u8>((void*)v25, 0x1C);
u32 t20 = (u32)(v27 & 0x6u);
if (t20 != 0x2u) {
m120 = m32;
goto tail9;
}
u64 v28 = At<u64>((void*)v25, 0x0);
u64 v29 = At<u64>((void*)v28, 0x10);
Floats3f r3 = ((Floats3f (*)(u64, f32, f32, f32))v29)(v25, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 xj3_0 = JUNK_X(0);
if ((u32)xj3_0 != 0xA6893ABu) {
m120 = r3.f2;
goto tail9;
}
u64 v30 = At<u64>((void*)v25, 0x0);
u64 v31 = At<u64>((void*)v30, 0x10);
Floats3f r4 = ((Floats3f (*)(u64))v31)(v25);
u64 xj4_0 = JUNK_X(0);
if ((u32)xj4_0 != 0xA6893ABu) {
m120 = r4.f2;
goto tail9;
}
u32 v32 = (u32)At<u8>((void*)v25, 0xB8);
if (v32 == 0) {
m120 = r4.f2;
goto tail9;
}
f32 v33 = self->mUnk2F8;
f32 v34 = At<f32>((void*)v25, 0xA8);
f32 v35 = At<f32>((void*)v25, 0xAC);
f32 v36 = At<f32>((void*)v25, 0xB0);
u32 t21 = __builtin_bit_cast(u32, v33);
f32 m81;
v4f m77;
f32 m80;
if ((u32)(0x7F800000u & (u32)~t21) == 0) {
m81 = 0.0f;
m77 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m80 = 0.0f;
} else {
f32 v37 = self->mUnk308;
u32 t22 = __builtin_bit_cast(u32, v37);
f32 m73;
v4f m69;
f32 m72;
if ((u32)(0x7F800000u & (u32)~t22) == 0) {
m73 = 0.0f;
m69 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m72 = 0.0f;
} else {
f32 v38 = self->mUnk318;
u32 t23 = __builtin_bit_cast(u32, v38);
f32 m67;
v4f m64;
f32 m66;
if ((u32)(0x7F800000u & (u32)~t23) == 0) {
m67 = 0.0f;
m64 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m66 = 0.0f;
} else {
f32 t24 = v37 * v37;
f32 t25 = __builtin_elementwise_fma(v33, v33, t24);
f32 v39 = At<f32>(G_71013BE960, 0);
f32 t26 = __builtin_elementwise_fma(v38, v38, t25);
f32 m62;
v4f m59;
f32 m61;
if (!(t26 >= v39)) {
m62 = 0.0f;
m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m61 = 0.0f;
} else {
v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v33, vdupq_n_f32(0), 0), 1);
f64 t28 = __builtin_bit_cast(f64, (u64)t23);
v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
v4f t30 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t27), 1));
v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t29)), vdup_n_f32(0));
v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
v4f t34 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t33)), vdup_n_f32(0));
v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t35)), vdup_n_f32(0));
v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
v4f t39 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t33, t38)), vdup_n_f32(0));
v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t39)), vdup_n_f32(0));
v4f t41 = vmulxq_laneq_f32(t30, t40, 0);
f32 t42 = vgetq_lane_f32(t41, 2);
f32 t43 = vgetq_lane_f32(t41, 1);
m62 = t43;
m59 = t41;
m61 = t42;
}
m67 = m62;
m64 = m59;
m66 = m61;
}
m73 = m67;
m69 = m64;
m72 = m66;
}
m81 = m73;
m77 = m69;
m80 = m72;
}
f32 t44 = v35 * m81;
f32 t45 = __builtin_elementwise_fma(v34, vgetq_lane_f32(m77, 0), t44);
f32 t46 = __builtin_elementwise_fma(v36, m80, t45);
f32 t47 = vgetq_lane_f32(m77, 0) * t46;
f32 t48 = v34 - t47;
u32 t49 = __builtin_bit_cast(u32, t48);
v4f m94;
f32 m93;
f32 m95;
f32 m98;
if ((u32)(0x7F800000u & (u32)~t49) == 0) {
goto tail12;  // warm 1
}
{
f32 t50 = m81 * t46;
f32 t51 = v35 - t50;
u32 t52 = __builtin_bit_cast(u32, t51);
if ((u32)(0x7F800000u & (u32)~t52) == 0) {
goto tail12;  // warm 1
}
f32 t53 = m80 * t46;
f32 t54 = v36 - t53;
u32 t55 = __builtin_bit_cast(u32, t54);
if ((u32)(0x7F800000u & (u32)~t55) == 0) {
goto tail12;  // warm 1
}
f32 t56 = t51 * t51;
f32 t57 = __builtin_elementwise_fma(t48, t48, t56);
f32 v40 = At<f32>(G_71013BE960, 0);
f32 t58 = __builtin_elementwise_fma(t54, t54, t57);
v4f m85;
f32 m84;
f32 m86;
if (!(t58 >= v40)) {
m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m84 = 0.0f;
m86 = 0.0f;
} else {
v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 1);
f64 t60 = __builtin_bit_cast(f64, (u64)t55);
v4f t61 = vcombine_f32(vget_low_f32(vmulq_f32(t59, t59)), vdup_n_f32(0));
v4f t62 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t60, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t59), 1));
v4f t63 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t60, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t64 = vcombine_f32(vget_low_f32(vaddq_f32(t63, t61)), vdup_n_f32(0));
v4f t65 = vcombine_f32(vpadd_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
v4f t66 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t65)), vdup_n_f32(0));
v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t66, t66)), vdup_n_f32(0));
v4f t68 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t65, t67)), vdup_n_f32(0));
v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(t66, t68)), vdup_n_f32(0));
v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
v4f t71 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t65, t70)), vdup_n_f32(0));
v4f t72 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t71)), vdup_n_f32(0));
v4f t73 = vmulxq_laneq_f32(t62, t72, 0);
f32 t74 = vgetq_lane_f32(t73, 2);
f32 t75 = vgetq_lane_f32(t73, 1);
m85 = t73;
m84 = t75;
m86 = t74;
}
m94 = m85;
m93 = m84;
m95 = m86;
m98 = t57;
goto tail14;
}
tail12:;
{
m94 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m93 = 0.0f;
m95 = 0.0f;
m98 = m80;
}
tail14:;
u32 t76 = __builtin_bit_cast(u32, vgetq_lane_f32(m94, 0));
u64 v41 = At<u64>((void*)v18, 0x38);
f32 m115;
v4f m112;
f32 m111;
if ((u32)(0x7F800000u & (u32)~t76) == 0) {
goto tail15;  // warm 1
}
{
u32 t77 = __builtin_bit_cast(u32, m93);
if ((u32)(0x7F800000u & (u32)~t77) == 0) {
goto tail15;  // warm 1
}
u32 t78 = __builtin_bit_cast(u32, m95);
if ((u32)(0x7F800000u & (u32)~t78) == 0) {
goto tail15;  // warm 1
}
f32 t79 = m93 * m93;
f32 t80 = __builtin_elementwise_fma(vgetq_lane_f32(m94, 0), vgetq_lane_f32(m94, 0), t79);
f32 v42 = At<f32>(G_71013BE960, 0);
f32 t81 = __builtin_elementwise_fma(m95, m95, t80);
f32 m106;
v4f m104;
f32 m103;
if (!(t81 >= v42)) {
m106 = 0.0f;
m104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m103 = 0.0f;
} else {
v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m93, vdupq_n_f32(0), 0), 0), m94, 1);
f64 t83 = __builtin_bit_cast(f64, (u64)t78);
v4f t84 = vcombine_f32(vget_low_f32(vmulq_f32(t82, t82)), vdup_n_f32(0));
v4f t85 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t82), 1));
v4f t86 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t87 = vcombine_f32(vget_low_f32(vaddq_f32(t86, t84)), vdup_n_f32(0));
v4f t88 = vcombine_f32(vpadd_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
v4f t89 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t88)), vdup_n_f32(0));
v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t89)), vdup_n_f32(0));
v4f t91 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t88, t90)), vdup_n_f32(0));
v4f t92 = vcombine_f32(vget_low_f32(vmulq_f32(t89, t91)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t92)), vdup_n_f32(0));
v4f t94 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t88, t93)), vdup_n_f32(0));
v4f t95 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t94)), vdup_n_f32(0));
v4f t96 = vmulxq_laneq_f32(t85, t95, 0);
f32 t97 = vgetq_lane_f32(t96, 2);
f32 t98 = vgetq_lane_f32(t96, 1);
m106 = t98;
m104 = t96;
m103 = t97;
}
m115 = m106;
m112 = m104;
m111 = m103;
goto tail17;
}
tail15:;
{
m115 = 0.0f;
m112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m111 = 0.0f;
}
tail17:;
f32 v43 = At<f32>((void*)v41, 0x3C);
f32 v44 = At<f32>((void*)v41, 0x40);
f32 t99 = m115 * v44;
f32 v45 = At<f32>((void*)v41, 0x44);
f32 t100 = __builtin_elementwise_fma(v43, vgetq_lane_f32(m112, 0), t99);
At<u32>(loc0, 0x3C) = 0x0;
At<u32>(loc0, 0x40) = 0x1;
f32 t101 = __builtin_elementwise_fma(v45, m111, t100);
At<f32>(loc0, 0x1C) = t101;
m136 = m112;
m138 = t99;
m139 = m98;
m140 = m81;
m141 = t46;
m134 = m111;
m142 = m115;
goto tail18;
}
tail9:;
{
At<u32>(loc0, 0x3C) = 0x1;
At<u32>(loc0, 0x40) = 0x0;
m136 = vsetq_lane_f32(m120, vdupq_n_f32(0), 0);
m138 = JUNK_S(4);
m139 = JUNK_S(5);
m140 = JUNK_S(6);
m141 = JUNK_S(7);
m134 = 0.0f;
m142 = 0.0f;
}
tail18:;
u64 v46 = self->mUnk20;
u64 v47 = At<u64>((void*)v46, 0xF0);
u64 v48 = (u64)(s32)At<u32>((void*)v46, 0xE8);
At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m136), 0);
At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m136), 1);
u64 m155;
u64 m162;
if ((u32)v48 == 0) {
m155 = v47;
goto tail19;
}
{
u64 t102 = (u64)(v48 << 2);
u64 l4 = v47;
u64 l5 = t102;
for (;;) {
u32 v49 = At<u32>((void*)l4, 0x0);
if (v49 == 0xA6893ABu) {
m155 = l4;
goto tail19;
} else {
u64 t103 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t103;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m162 = (u64)(u64)G_71013CE3C0;
goto tail20;
}
tail19:;
{
u64 t104 = (u64)(v47 + (v48 << 2));
u64 m158;
if (m155 == t104) {
m158 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v50 = At<u64>((void*)v46, 0xB0);
u64 t105 = (u64)(m155 - v47);
u64 t106 = (u64)(v50 + t105);
m158 = t106;
}
m162 = m158;
}
tail20:;
u32 v51 = At<u32>((void*)m162, 0x0);
f32 m171;
f32 m186;
f32 m172;
f32 m187;
f32 m173;
f32 m188;
f32 m174;
f32 m189;
if ((u32)(v51 + 0x1u) == 0) {
m171 = m138;  // warm 1
m172 = m139;  // warm 1
m173 = m140;  // warm 1
m174 = m141;  // warm 1
goto tail21;  // warm 1
}
{
u64 v52 = At<u64>(loc0, 0xA0);
u64 t107 = (u64)((u64)v51 & 0x1FFFFull);
u64 t108 = (u64)(v52 + (t107 << 4));
u64 t109 = (u64)((u8*)t108) + 0x570160ull;
u64 v53 = At<u64>((void*)t109, 0x0);
if (v53 == 0) {
m171 = m138;  // warm 1
m172 = m139;  // warm 1
m173 = m140;  // warm 1
m174 = m141;  // warm 1
goto tail21;  // warm 1
}
u32 v54 = At<u32>((void*)v53, 0x18);
if (v54 != v51) {
m171 = m138;  // warm 1
m172 = m139;  // warm 1
m173 = m140;  // warm 1
m174 = m141;  // warm 1
goto tail21;  // warm 1
}
u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
u32 t110 = (u32)(v55 & 0x6u);
if (t110 != 0x2u) {
m171 = m138;  // warm 1
m172 = m139;  // warm 1
m173 = m140;  // warm 1
m174 = m141;  // warm 1
goto tail21;  // warm 1
}
u64 v56 = At<u64>((void*)v53, 0x0);
u64 v57 = At<u64>((void*)v56, 0x10);
u64 r5 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v57)(v53, JUNK_S(0), JUNK_S(1), vgetq_lane_f32(m136, 0), JUNK_S(3), m138, m139, m140, m141);
if ((u32)r5 != 0xA6893ABu) {
m171 = JUNK_S(4);  // warm 1
m172 = JUNK_S(5);  // warm 1
m173 = JUNK_S(6);  // warm 1
m174 = JUNK_S(7);  // warm 1
goto tail21;  // warm 1
}
u64 v58 = At<u64>((void*)v53, 0x0);
u64 v59 = At<u64>((void*)v58, 0x10);
u64 r6 = ((u64 (*)(u64))v59)(v53);
if ((u32)r6 != 0xA6893ABu) {
m171 = JUNK_S(4);  // warm 1
m172 = JUNK_S(5);  // warm 1
m173 = JUNK_S(6);  // warm 1
m174 = JUNK_S(7);  // warm 1
goto tail21;  // warm 1
}
u32 v60 = (u32)At<u8>((void*)v53, 0xCC);
At<u8>(locD0, 0x50) = (u8)v60;
if (!(v60 == 0)) {
u64 v61 = At<u64>((void*)v53, 0xBC);
u64 v62 = At<u64>((void*)v53, 0xC4);
At<u64>(locD0, 0x40) = v61;
At<u64>(locD0, 0x48) = v62;
}
m186 = JUNK_S(4);
m187 = JUNK_S(5);
m188 = JUNK_S(6);
m189 = JUNK_S(7);
goto tail23;
}
tail21:;
{
At<u8>(locD0, 0x50) = 0x0;
m186 = m171;
m187 = m172;
m188 = m173;
m189 = m174;
}
tail23:;
u64 v63 = self->mUnk20;
u64 v64 = At<u64>((void*)v63, 0xF0);
u64 v65 = (u64)(s32)At<u32>((void*)v63, 0xE8);
u64 m203;
u64 m210;
if ((u32)v65 == 0) {
m203 = v64;
goto tail24;
}
{
u64 t111 = (u64)(v65 << 2);
u64 l6 = v64;
u64 l7 = t111;
for (;;) {
u32 v66 = At<u32>((void*)l6, 0x0);
if (v66 == 0xA6893ABu) {
m203 = l6;
goto tail24;
} else {
u64 t112 = (u64)(l7 - 0x4ull);
if (l7 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t112;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m210 = (u64)(u64)G_71013CE3C0;
goto tail25;
}
tail24:;
{
u64 t113 = (u64)(v64 + (v65 << 2));
u64 m206;
if (m203 == t113) {
m206 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v67 = At<u64>((void*)v63, 0xB0);
u64 t114 = (u64)(m203 - v64);
u64 t115 = (u64)(v67 + t114);
m206 = t115;
}
m210 = m206;
}
tail25:;
u32 v68 = At<u32>((void*)m210, 0x0);
At<u64>(loc0, 0x78) = a3;
At<u32>(loc0, 0x50) = (u32)a2;
f32 m217;
f32 m232;
f32 m247;
f32 m218;
f32 m233;
f32 m248;
f32 m219;
f32 m234;
f32 m249;
f32 m220;
f32 m235;
f32 m250;
u32 m260;
u32 m258;
if ((u32)(v68 + 0x1u) == 0) {
m217 = m186;  // warm 1
m218 = m187;  // warm 1
m219 = m188;  // warm 1
m220 = m189;  // warm 1
goto tail26;  // warm 1
}
{
u64 v69 = At<u64>(loc0, 0xA0);
u64 t116 = (u64)((u64)v68 & 0x1FFFFull);
u64 t117 = (u64)(v69 + (t116 << 4));
u64 t118 = (u64)((u8*)t117) + 0x570160ull;
u64 v70 = At<u64>((void*)t118, 0x0);
if (v70 == 0) {
m217 = m186;  // warm 1
m218 = m187;  // warm 1
m219 = m188;  // warm 1
m220 = m189;  // warm 1
goto tail26;  // warm 1
}
u32 v71 = At<u32>((void*)v70, 0x18);
if (v71 != v68) {
m217 = m186;  // warm 1
m218 = m187;  // warm 1
m219 = m188;  // warm 1
m220 = m189;  // warm 1
goto tail26;  // warm 1
}
u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
u32 t119 = (u32)(v72 & 0x6u);
if (t119 != 0x2u) {
m217 = m186;  // warm 1
m218 = m187;  // warm 1
m219 = m188;  // warm 1
m220 = m189;  // warm 1
goto tail26;  // warm 1
}
u64 v73 = At<u64>((void*)v70, 0x0);
u64 v74 = At<u64>((void*)v73, 0x10);
u64 r7 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v74)(v70, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m186, m187, m188, m189);
if ((u32)r7 != 0xA6893ABu) {
m217 = JUNK_S(4);  // warm 1
m218 = JUNK_S(5);  // warm 1
m219 = JUNK_S(6);  // warm 1
m220 = JUNK_S(7);  // warm 1
goto tail26;  // warm 1
}
u64 v75 = At<u64>((void*)v70, 0x0);
u64 v76 = At<u64>((void*)v75, 0x10);
u64 r8 = ((u64 (*)(u64))v76)(v70);
if ((u32)r8 != 0xA6893ABu) {
m217 = JUNK_S(4);  // warm 1
m218 = JUNK_S(5);  // warm 1
m219 = JUNK_S(6);  // warm 1
m220 = JUNK_S(7);  // warm 1
goto tail26;  // warm 1
}
u32 v77 = (u32)At<u8>((void*)v70, 0xE0);
At<u8>(locD0, 0x38) = (u8)v77;
if (v77 == 0) {
m232 = JUNK_S(4);
m233 = JUNK_S(5);
m234 = JUNK_S(6);
m235 = JUNK_S(7);
goto tail27;
}
u64 v78 = At<u64>((void*)v70, 0xD0);
u64 v79 = At<u64>((void*)v70, 0xD8);
At<u64>(locD0, 0x28) = v78;
At<u64>(locD0, 0x30) = v79;
m247 = JUNK_S(4);
m248 = JUNK_S(5);
m249 = JUNK_S(6);
m250 = JUNK_S(7);
m260 = 0x1;
m258 = 0x0;
goto tail31;
}
tail26:;
{
At<u8>(locD0, 0x38) = 0x0;
m232 = m217;
m233 = m218;
m234 = m219;
m235 = m220;
goto tail27;
}
tail27:;
{
m247 = m232;
m248 = m233;
m249 = m234;
m250 = m235;
m260 = 0x0;
m258 = 0x1;
goto tail31;
}
tail31:;
u64 v80 = At<u64>(self, 0x370);
u64 v81 = self->mUnk30;
At<f32>(loc0, 0x34) = m134;
At<f32>(loc0, 0x38) = m142;
At<u64>(self, 0x364) = v80;
u32 v82 = At<u32>(self, 0x378);
At<u32>(self, 0x36C) = v82;
u64 v83 = self->mUnk20;
u64 v84 = At<u64>((void*)v83, 0xF0);
u64 v85 = (u64)(s32)At<u32>((void*)v83, 0xE8);
u64 m266;
u64 m273;
if ((u32)v85 == 0) {
m266 = v84;
goto tail32;
}
{
u64 t120 = (u64)(v85 << 2);
u64 l8 = v84;
u64 l9 = t120;
for (;;) {
u32 v86 = At<u32>((void*)l8, 0x0);
if (v86 == 0xCDF88CA0u) {
m266 = l8;
goto tail32;
} else {
u64 t121 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t121;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m273 = (u64)(u64)G_71013CE3C0;
goto tail33;
}
tail32:;
{
u64 t122 = (u64)(v84 + (v85 << 2));
u64 m269;
if (m266 == t122) {
m269 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v87 = At<u64>((void*)v83, 0xB0);
u64 t123 = (u64)(m266 - v84);
u64 t124 = (u64)(v87 + t123);
m269 = t124;
}
m273 = m269;
}
tail33:;
u32 v88 = At<u32>((void*)m273, 0x0);
At<u64>(loc0, 0x90) = r0;
u64 m458;
if ((u32)(v88 + 0x1u) == 0) {
m458 = r0;
} else {
u64 v89 = At<u64>(loc0, 0xA0);
u64 t125 = (u64)((u64)v88 & 0x1FFFFull);
u64 t126 = (u64)(v89 + (t125 << 4));
u64 t127 = (u64)((u8*)t126) + 0x570160ull;
u64 v90 = At<u64>((void*)t127, 0x0);
u64 m438;
if (v90 == 0) {
m438 = r0;
} else {
u32 v91 = At<u32>((void*)v90, 0x18);
u64 m418;
if (v91 != v88) {
m418 = r0;
} else {
u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
u32 t128 = (u32)(v92 & 0x6u);
u64 m398;
if (t128 != 0x2u) {
m398 = r0;
} else {
u64 v93 = At<u64>((void*)v90, 0x0);
u64 v94 = At<u64>((void*)v93, 0x10);
u64 r9 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v94)(v90, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m247, m248, m249, m250);
u64 m378;
if ((u32)r9 != 0xCDF88CA0u) {
m378 = r0;
} else {
u64 v95 = At<u64>((void*)v90, 0x0);
u64 v96 = At<u64>((void*)v95, 0x10);
u64 r10 = ((u64 (*)(u64))v96)(v90);
u64 m363;
if ((u32)r10 != 0xCDF88CA0u) {
m363 = r0;
} else {
u64 v97 = At<u64>((void*)v90, 0xB0);
u64 v98 = (u64)(s32)At<u32>((void*)v90, 0xA8);
u64 t129 = (u64)(v97 + (v98 << 2));
u32 v99 = At<u32>((void*)v81, 0x1C);
u64 m285;
if ((s32)(u32)v98 < (s32)0x1u) {
m285 = v97;
} else {
u64 t130 = (u64)(v98 & 0x3FFFFFFFFFFFFFFFull);
u64 m279;
u64 l10 = v97;
u64 l11 = t130;
u64 l12 = 0x0;
for (;;) {
u64 t131 = (u64)(l11 >> 1);
u64 t132 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
u64 t133 = (u64)(l11 + t132);
u64 t134 = (u64)(l10 + (t131 << 2));
u32 v100 = At<u32>((void*)t134, 0x0);
u64 t135 = (u64)((v100 < v99) ? t133 : t131);
u64 t136 = (u64)((v100 < v99) ? (u64)((u64)t134 + 0x4) : l10);
if ((s64)t135 > (s64)0x0ull) {
u64 nl10 = t136;
u64 nl11 = t135;
u64 nl12 = t131;
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
m279 = t136;
break;
}
}
m285 = m279;
}
u32 m297;
u32 m296;
if (t129 == m285) {
goto tail34;
}
{
u32 v101 = At<u32>((void*)m285, 0x0);
if (!(v101 <= v99)) {
goto tail34;
}
u64 v102 = At<u64>((void*)v90, 0xC0);
u32 m292;
u32 m291;
if (v102 == 0) {
m292 = 0x0;
m291 = 0xCDF88CA0;
} else {
u64 t137 = (u64)(m285 - v97);
u64 t138 = (u64)(v102 + (t137 << 1));
u32 v103 = (u32)At<u8>((void*)t138, 0x4);
u32 t139 = (u32)((v103 != 0x0u) ? 1 : 0);
m292 = 0x1;
m291 = t139;
}
m297 = m292;
m296 = m291;
goto tail35;
}
tail34:;
{
m297 = 0x0;
m296 = 0xCDF88CA0;
}
tail35:;
u64 v104 = At<u64>(loc0, 0xA0);
u64 r11 = Fn_Init255120(v104);
f32 m308;
f32 m309;
f32 m310;
if ((((u32)r11 >> 0) & 1) != 0) {
m308 = 0.0f;
m309 = JUNK_S(1);
m310 = JUNK_S(2);
} else {
f32 m304;
f32 m305;
f32 m306;
if (m297 == 0) {
m304 = 0.0f;
m305 = JUNK_S(1);
m306 = JUNK_S(2);
} else {
f32 m300;
f32 m301;
f32 m302;
if (((m296 >> 0) & 1) != 0) {
f32 v105 = self->mUnk740;
self->mUnk748 = 0x0;
f32 t140 = v105 + f1;
f32 t141 = 60.0f - t140;
f32 t142 = (t141 >= 0.0f) ? t140 : 60.0f;
m300 = t142;
m301 = 60.0f;
m302 = t141;
} else {
m300 = 0.0f;
m301 = JUNK_S(1);
m302 = JUNK_S(2);
}
m304 = m300;
m305 = m301;
m306 = m302;
}
m308 = m304;
m309 = m305;
m310 = m306;
}
self->mUnk740 = m308;
u64 v106 = At<u64>((void*)v90, 0xB0);
u64 v107 = (u64)(s32)At<u32>((void*)v90, 0xA8);
u64 t143 = (u64)(v106 + (v107 << 2));
u32 v108 = At<u32>((void*)v81, 0x8);
u64 m318;
if ((s32)(u32)v107 < (s32)0x1u) {
m318 = v106;
} else {
u64 t144 = (u64)(v107 & 0x3FFFFFFFFFFFFFFFull);
u64 m312;
u64 l13 = v106;
u64 l14 = t144;
u64 l15 = 0x0;
for (;;) {
u64 t145 = (u64)(l14 >> 1);
u64 t146 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
u64 t147 = (u64)(l14 + t146);
u64 t148 = (u64)(l13 + (t145 << 2));
u32 v109 = At<u32>((void*)t148, 0x0);
u64 t149 = (u64)((v109 < v108) ? t147 : t145);
u64 t150 = (u64)((v109 < v108) ? (u64)((u64)t148 + 0x4) : l13);
if ((s64)t149 > (s64)0x0ull) {
u64 nl13 = t150;
u64 nl14 = t149;
u64 nl15 = t145;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m312 = t150;
break;
}
}
m318 = m312;
}
u64 v110 = At<u64>(loc0, 0x90);
u32 m329;
u64 m330;
u64 m328;
if (t143 == m318) {
goto tail36;
}
{
u32 v111 = At<u32>((void*)m318, 0x0);
if (!(v111 <= v108)) {
goto tail36;
}
u64 v112 = At<u64>((void*)v90, 0xC0);
u32 m324;
u64 m325;
if (v112 == 0) {
m324 = 0x0;
m325 = v112;
} else {
u64 t151 = (u64)(m318 - v106);
u64 t152 = (u64)(v112 + (t151 << 1));
u32 v113 = (u32)At<u8>((void*)t152, 0x4);
u32 t153 = (u32)((v113 != 0x0u) ? 1 : 0);
m324 = 0x1;
m325 = (u64)t153;
}
u64 v114 = At<u64>(loc0, 0x90);
m329 = m324;
m330 = m325;
m328 = v114;
goto tail37;
}
tail36:;
{
m329 = 0x0;
m330 = (u64)v108;
m328 = v110;
}
tail37:;
f32 v115 = self->mUnk76C;
u32 t154 = (u32)(m329 & (u32)m330);
u64 v116 = At<u64>(loc0, 0xA0);
u32 m344;
if (v115 > 0.0f) {
Floats2f r12 = Fn_71002526BC(self, v116, v115, m309, m310, 0.0f, 0.0f);
f32 t155 = __builtin_fabsf(r12.f0);
f32 t156 = 0.0f - r12.f1;
f32 t157 = (t156 >= 0.0f) ? 0.0f : r12.f1;
f32 t158 = t157 + -1.0f;
f32 t159 = (t158 >= 0.0f) ? 1.0f : t157;
f32 t160 = t155 + t159;
f32 t161 = 0.0f - t160;
f32 t162 = (t161 >= 0.0f) ? 0.0f : t160;
f32 t163 = t162 + -1.0f;
f32 v117 = At<f32>(G_71013BEC88, 0);
f32 t164 = (t163 >= 0.0f) ? 1.0f : t162;
f32 t165 = __builtin_fabsf(t164);
u32 t166 = (u32)((t165 < v117) ? t154 : 0x0u + 1);
m344 = t166;
} else {
m344 = t154;
}
if (((m344 >> 0) & 1) != 0) {
goto tail38;
}
{
u32 v118 = (u32)self->mUnk781;
if (!(v118 == 0)) {
goto tail38;
}
At<u32>(self, 0x744) = 0x0;
goto tail39;
}
tail38:;
{
f32 v119 = self->mUnk76C;
f32 v120 = At<f32>((void*)m328, 0x22C);
f32 v121 = At<f32>(self, 0x744);
f32 t167 = (v119 > 0.0f) ? v120 : 1.0f;
f32 v122 = At<f32>((void*)m328, 0x200);
self->mUnk748 = 0x0;
f32 t168 = t167 * f1;
f32 t169 = v121 + t168;
f32 t170 = v122 - t169;
f32 t171 = (t170 >= 0.0f) ? t169 : v122;
At<f32>(self, 0x744) = t171;
}
tail39:;
m363 = m328;
}
m378 = m363;
}
m398 = m378;
}
m418 = m398;
}
m438 = m418;
}
m458 = m438;
}
u32 v123 = (u32)At<u8>(a4, 0x20);
u64 m927;
u64 m929;
if (v123 != 0) {
u32 v124 = At<u32>(loc0, 0x74);
At<u8>(locD0, 0x24) = (u8)v124;
u32 v125 = At<u32>(loc0, 0x44);
if (!(((v125 >> 0) & 1) != 0)) {
u32 v126 = At<u32>(loc0, 0x60);
At<u32>(locD0, 0x14) = v126;
f32 v127 = At<f32>(loc0, 0x18);
u64 v128 = At<u64>(loc0, 0x48);
At<f32>(locD0, 0x18) = v127;
At<u64>(locD0, 0x1C) = v128;
}
u32 v129 = At<u32>(loc0, 0x50);
u64 v130 = At<u64>(loc0, 0xA0);
u32 t172 = (u32)(v129 & 0x1u);
Floats3f r13 = Fn_7100257944(a4, v130, (u64)t172, m458, (locD0 + 0x14), f1);
At<f32>(self, 0x3B8) = r13.f0;
At<f32>(self, 0x3BC) = r13.f1;
At<f32>(self, 0x3C0) = r13.f2;
At<u64>(self, 0x3C4) = 0x0;
At<u32>(self, 0x3CC) = 0x0;
m927 = m458;
m929 = v130;
} else {
u64 v131 = At<u64>(loc0, 0xA0);
u32 v132 = (u32)self->mUnk783;
Floats4f r14 = ((Floats4f (*)(void*, u64))Fn_71002526BC)(self, v131);
f32 t173 = __builtin_fabsf(r14.f0);
f32 v133 = At<f32>(G_71013BEC88, 0);
u32 m471;
f32 m467;
f32 m466;
u32 m487;
u32 m495;
f32 m468;
f32 m474;
f32 m482;
f32 m490;
f32 m476;
f32 m484;
f32 m492;
f32 m473;
f32 m481;
f32 m489;
f32 m475;
f32 m483;
f32 m491;
if (!(t173 < v133)) {
goto tail40;
} else {
f32 t174 = __builtin_fabsf(r14.f1);
if (!(t174 < v133)) {
goto tail40;
} else {
m474 = t174;
m476 = JUNK_S(4);
m473 = r14.f1;
m475 = r14.f3;
goto tail42;
}
}
tail40:;
{
f32 t175 = -1.0f - r14.f1;
f32 t176 = (t175 >= 0.0f) ? -1.0f : r14.f1;
f32 t177 = t176 + -1.0f;
f32 t178 = (t177 >= 0.0f) ? 1.0f : t176;
f32 r15 = Fn_acosf(t178);
f32 v134 = At<f32>(self, 0x724);
f32 v135 = At<f32>(G_71013BE4D4, 0);
f32 t179 = r15 * v135;
f32 t180 = (v134 < 0.5f) ? 20.0f : 60.0f;
u32 v136 = self->mUnk6F4;
self->mUnk6EC = t180;
f32 t181 = (v134 < 0.5f) ? 40.0f : 110.0f;
self->mUnk6F0 = t181;
if (v136 != 0x1u) {
m471 = v136;
m467 = t180;
m466 = t179;
m468 = t181;
goto tail41;
} else {
if (t181 <= t179) {
m487 = 0x0;  // warm 1
m482 = t181;  // warm 1
m484 = 0.5f;  // warm 1
m481 = t180;  // warm 1
m483 = 40.0f;  // warm 1
goto tail43;  // warm 1
} else {
m471 = v136;
m467 = t180;
m466 = t179;
m468 = t181;
goto tail41;
}
}
}
tail41:;
{
if (!(m471 != 0)) {
if (!(!(m467 >= m466))) {
m474 = m468;
m476 = 0.5f;
m473 = m467;
m475 = 40.0f;
goto tail42;
}
}
m495 = m471;
m490 = m468;
m492 = 0.5f;
m489 = m467;
m491 = 40.0f;
goto tail44;
}
tail42:;
{
m487 = 0x1;
m482 = m474;
m484 = m476;
m481 = m473;
m483 = m475;
goto tail43;
}
tail43:;
{
self->mUnk6F4 = m487;
m495 = m487;
m490 = m482;
m492 = m484;
m489 = m481;
m491 = m483;
goto tail44;
}
tail44:;
u32 m587;
f32 m574;
f32 m576;
f32 m577;
f32 m573;
f32 m575;
if (m495 != 0) {
m587 = 0x0;
m574 = m490;
m576 = m492;
m577 = JUNK_S(6);
m573 = m489;
m575 = m491;
} else {
u64 v137 = self->mUnk20;
f32 v138 = At<f32>(self, 0x374);
f32 v139 = At<f32>(self, 0x370);
u64 v140 = At<u64>((void*)v137, 0x38);
f32 v141 = At<f32>((void*)v140, 0x18);
f32 v142 = At<f32>((void*)v140, 0x8);
f32 v143 = At<f32>((void*)v140, 0x28);
f32 t182 = v141 * v138;
f32 v144 = At<f32>(self, 0x378);
f32 t183 = __builtin_elementwise_fma(v139, v142, t182);
f32 t184 = __builtin_elementwise_fma(v144, v143, t183);
u32 m571;
f32 m558;
f32 m560;
f32 m561;
f32 m557;
f32 m559;
if (!(t184 <= 5.0f)) {
m571 = 0x0;
m558 = v143;
m560 = v138;
m561 = t182;
m557 = 5.0f;
m559 = v139;
} else {
f32 v145 = At<f32>(self, 0x744);
f32 t185 = __builtin_fabsf(v145);
f32 v146 = At<f32>(G_71013BEEAC, 0);
u32 m555;
f32 m542;
f32 m544;
f32 m545;
f32 m541;
f32 m543;
if (!(t185 < v146)) {
m555 = 0x0;
m542 = v143;
m544 = v138;
m545 = t182;
m541 = v146;
m543 = v139;
} else {
u64 v147 = At<u64>((void*)v137, 0xF0);
u64 v148 = (u64)(s32)At<u32>((void*)v137, 0xE8);
u64 m499;
u64 m506;
u64 m511;
if ((u32)v148 == 0) {
m499 = v147;
goto tail46;
}
{
u64 t186 = (u64)(v148 << 2);
u64 l16 = v147;
u64 l17 = t186;
for (;;) {
u32 v149 = At<u32>((void*)l16, 0x0);
if (v149 == 0x7C0C8199u) {
m499 = l16;
goto tail46;
} else {
u64 t187 = (u64)(l17 - 0x4ull);
if (l17 != 0x4ull) {
u64 nl16 = (u64)((u64)l16 + 0x4);
u64 nl17 = t187;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
m506 = (u64)(u64)G_71013CE3C0;
m511 = v147;
goto tail47;
}
tail46:;
{
u64 t188 = (u64)(v147 + (v148 << 2));
u64 m502;
u64 m504;
if (m499 == t188) {
m502 = (u64)(u64)G_71013CE3C0;  // warm 1
m504 = v147;  // warm 1
} else {
u64 v150 = At<u64>((void*)v137, 0xB0);
u64 t189 = (u64)(m499 - v147);
u64 t190 = (u64)(v150 + t189);
m502 = t190;
m504 = t189;
}
m506 = m502;
m511 = m504;
}
tail47:;
u32 v151 = At<u32>((void*)m506, 0x0);
u32 m538;
u64 m527;
u64 m539;
f32 m516;
f32 m528;
f32 m517;
f32 m529;
if ((u32)(v151 + 0x1u) == 0) {
m527 = m511;  // warm 1
m516 = v138;  // warm 1
m517 = t182;  // warm 1
goto tail48;  // warm 1
}
{
u64 v152 = At<u64>(loc0, 0xA0);
u64 t191 = (u64)((u64)v151 & 0x1FFFFull);
u64 t192 = (u64)(v152 + (t191 << 4));
u64 t193 = (u64)((u8*)t192) + 0x570160ull;
u64 v153 = At<u64>((void*)t193, 0x0);
if (v153 == 0) {
m527 = t192;  // warm 1
m516 = v138;  // warm 1
m517 = t182;  // warm 1
goto tail48;  // warm 1
}
u32 v154 = At<u32>((void*)v153, 0x18);
if (v154 != v151) {
m527 = (u64)v154;  // warm 1
m516 = v138;  // warm 1
m517 = t182;  // warm 1
goto tail48;  // warm 1
}
u32 v155 = (u32)At<u8>((void*)v153, 0x1C);
u32 t194 = (u32)(v155 & 0x6u);
if (t194 != 0x2u) {
m527 = (u64)v154;  // warm 1
m516 = v138;  // warm 1
m517 = t182;  // warm 1
goto tail48;  // warm 1
}
u64 v156 = At<u64>((void*)v153, 0x0);
u64 v157 = At<u64>((void*)v156, 0x10);
u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v157)(v153, t185, v146, v143, v139, v138, JUNK_S(5), t182);
if ((u32)r16 != 0x7C0C8199u) {
m527 = 0x0;  // warm 1
m516 = JUNK_S(4);  // warm 1
m517 = JUNK_S(6);  // warm 1
goto tail48;  // warm 1
}
u64 v158 = At<u64>((void*)v153, 0x0);
u64 v159 = At<u64>((void*)v158, 0x10);
u64 r17 = ((u64 (*)(u64))v159)(v153);
if ((u32)r17 != 0x7C0C8199u) {
m527 = 0x0;  // warm 1
m516 = JUNK_S(4);  // warm 1
m517 = JUNK_S(6);  // warm 1
goto tail48;  // warm 1
}
u64 t195 = (u64)(v153 + 0x11E0ull);
u32 v160 = (u32)At<u8>((void*)t195, 0x1);
u32 m515;
if (v160 != 0) {
u64 v161 = At<u64>((void*)v153, 0x30);
u32 v162 = (u32)At<u8>((void*)t195, 0x0);
u32 v163 = At<u32>((void*)v153, 0x11DC);
f32 v164 = At<f32>((void*)v153, 0x11C4);
u64 t196 = (u64)((v162 == 0x0u) ? (u64)((u64)v161 + 0x38) : (u64)((u64)v161 + 0x58));
u64 v165 = At<u64>((void*)t196, 0x0);
u64 t197 = (u64)(v165 + (u64)(u64)(u32)v163 * (u64)(u64)(u32)0x78u);
f32 v166 = At<f32>((void*)t197, 0x60);
u32 t198 = (u32)((v164 <= v166) ? 1 : 0);
m515 = t198;
} else {
m515 = v160;
}
m538 = 0x1;
m539 = (u64)m515;
m528 = JUNK_S(4);
m529 = JUNK_S(6);
goto tail50;
}
tail48:;
{
m538 = 0x0;
m539 = m527;
m528 = m516;
m529 = m517;
}
tail50:;
u32 t199 = (u32)(m538 & (u32)m539);
u32 t200 = (u32)(t199 ^ 0x1u);
m555 = t200;
m542 = JUNK_S(2);
m544 = m528;
m545 = m529;
m541 = JUNK_S(1);
m543 = JUNK_S(3);
}
m571 = m555;
m558 = m542;
m560 = m544;
m561 = m545;
m557 = m541;
m559 = m543;
}
m587 = m571;
m574 = m558;
m576 = m560;
m577 = m561;
m573 = m557;
m575 = m559;
}
self->mUnk783 = (u8)m587;
f32 m588;
if (v132 != m587) {
m588 = 0.0f;  // warm 1
} else {
f32 v167 = self->mUnk770;
f32 t201 = v167 + f1;
m588 = t201;
}
u64 v168 = At<u64>(loc0, 0xA0);
self->mUnk770 = m588;
u64 m908;
u64 m910;
if (m587 != 0) {
At<u32>(self, 0x3C0) = 0x0;
At<u64>(self, 0x3B8) = 0x0;
At<u8>(locD0, 0x10) = (u8)m260;
if (!(((m258 >> 0) & 1) != 0)) {
u64 v169 = At<u64>(locD0, 0x28);
u64 v170 = At<u64>(locD0, 0x30);
At<u64>(locD0, 0x0) = v169;
At<u64>(locD0, 0x8) = v170;
}
u32 v171 = At<u32>(loc0, 0x50);
u32 t202 = (u32)(v171 & 0x1u);
Floats3f r18 = Fn_Get257D78(self, v168, (u64)t202, m458, (locD0 + 0x0));
At<f32>(self, 0x3C4) = r18.f0;
At<f32>(self, 0x3C8) = r18.f1;
At<f32>(self, 0x3CC) = r18.f2;
m908 = m458;
m910 = v168;
} else {
f32 v172 = At<f32>(locD0, 0x28);
f32 v173 = At<f32>(locD0, 0x2C);
f32 v174 = At<f32>(locD0, 0x30);
u32 v175 = At<u32>(loc0, 0x50);
u64 m602;
u64 m596;
u64 m598;
u64 m601;
u64 m608;
void* m621;
u32 m620;
u64 m619;
f32 m635;
f32 m636;
f32 m637;
f32 m638;
f32 m622;
f32 m639;
f32 m641;
if (((v175 >> 0) & 1) != 0) {
goto tail51;
}
{
u32 v176 = (u32)self->mUnk780;
if (!(v176 != 0)) {
goto tail51;
}
m635 = m588;
m636 = m573;
m637 = m574;
m638 = m575;
m639 = m576;
m641 = 0.0f;
goto tail56;
}
tail51:;
{
u64 v177 = self->mUnk20;
u64 v178 = At<u64>((void*)v177, 0xF0);
u64 v179 = (u64)(s32)At<u32>((void*)v177, 0xE8);
if ((u32)v179 == 0) {
m602 = v178;
m596 = v179;
m598 = v178;
m601 = v177;
goto tail52;
}
u64 t203 = (u64)(v179 << 2);
u64 l18 = v178;
u64 l19 = t203;
for (;;) {
u32 v180 = At<u32>((void*)l18, 0x0);
if (v180 == 0x7C0C8199u) {
m602 = v178;
m596 = v179;
m598 = l18;
m601 = v177;
goto tail52;
} else {
u64 t204 = (u64)(l19 - 0x4ull);
if (l19 != 0x4ull) {
u64 nl18 = (u64)((u64)l18 + 0x4);
u64 nl19 = t204;
l18 = nl18;
l19 = nl19;
continue;
} else {
break;
}
}
}
m608 = (u64)(u64)G_71013CE3C0;
goto tail53;
}
tail52:;
{
u64 t205 = (u64)(m602 + (m596 << 2));
u64 m603;
if (m598 == t205) {
m603 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v181 = At<u64>((void*)m601, 0xB0);
u64 t206 = (u64)(m598 - m602);
u64 t207 = (u64)(v181 + t206);
m603 = t207;
}
m608 = m603;
goto tail53;
}
tail53:;
{
u32 v182 = At<u32>((void*)m608, 0x0);
if ((u32)(v182 + 0x1u) == 0) {
m622 = m576;
goto tail55;
} else {
u64 t208 = (u64)((u64)v182 & 0x1FFFFull);
u64 t209 = (u64)(v168 + (t208 << 4));
u64 t210 = (u64)((u8*)t209) + 0x570160ull;
u64 v183 = At<u64>((void*)t210, 0x0);
if (v183 == 0) {
m622 = m576;
goto tail55;
} else {
u32 v184 = At<u32>((void*)v183, 0x18);
if (v184 != v182) {
m622 = m576;
goto tail55;
} else {
u32 v185 = (u32)At<u8>((void*)v183, 0x1C);
u32 t211 = (u32)(v185 & 0x6u);
if (t211 != 0x2u) {
m622 = m576;
goto tail55;
} else {
u64 v186 = At<u64>((void*)v183, 0x0);
u64 v187 = At<u64>((void*)v186, 0x10);
u64 r19 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v187)(v183, m588, JUNK_S(1), m574, JUNK_S(3), m576, JUNK_S(5), m577);
if ((u32)r19 != 0x7C0C8199u) {
m622 = JUNK_S(4);
goto tail55;
} else {
u64 v188 = At<u64>((void*)v183, 0x0);
u64 v189 = At<u64>((void*)v188, 0x10);
u64 r20 = ((u64 (*)(u64))v189)(v183);
if ((u32)r20 != 0x7C0C8199u) {
m622 = JUNK_S(4);
goto tail55;
} else {
u64 t212 = (u64)(v183 + 0x11E0ull);
u32 v190 = (u32)At<u8>((void*)t212, 0x1);
if (v190 != 0) {
u64 v191 = At<u64>((void*)v183, 0x30);
u32 v192 = (u32)At<u8>((void*)t212, 0x0);
u32 v193 = At<u32>((void*)v183, 0x11DC);
void* m614;
if (v192 != 0) {
m614 = (u8*)v191 + 0x58;  // warm 1
} else {
m614 = (u8*)v191 + 0x38;
}
m621 = m614;
m620 = v193;
m619 = v183;
goto tail54;
} else {
m622 = JUNK_S(4);
goto tail55;
}
}
}
}
}
}
}
}
tail54:;
{
u64 v194 = At<u64>((void*)m621, 0x0);
u64 t213 = (u64)(v194 + (u64)(u64)(u32)m620 * (u64)(u64)(u32)0x78u);
f32 v195 = At<f32>((void*)m619, 0x11C4);
f32 v196 = At<f32>((void*)t213, 0x60);
if (!(v195 <= v196)) {
m622 = JUNK_S(4);
goto tail55;
}
m635 = v195;
m636 = v196;
m637 = JUNK_S(2);
m638 = JUNK_S(3);
m639 = JUNK_S(4);
m641 = 1.0f;
goto tail56;
}
tail55:;
{
f32 v197 = At<f32>(self, 0x744);
f32 v198 = At<f32>((void*)m458, 0x200);
f32 t214 = v197 / v198;
m635 = v197;
m636 = v198;
m637 = JUNK_S(2);
m638 = JUNK_S(3);
m639 = m622;
m641 = t214;
goto tail56;
}
tail56:;
Floats2f r21 = Fn_71002526BC(self, v168, m635, m636, m637, m638, m639);
f32 m657;
if (((v175 >> 0) & 1) != 0) {
goto tail60;
}
{
u32 v199 = (u32)self->mUnk780;
if (v199 == 0) {
goto tail60;
}
m657 = m641;
goto tail61;
}
tail60:;
{
f32 t215 = __builtin_fabsf(r21.f0);
f32 t216 = 0.0f - r21.f1;
f32 t217 = (t216 >= 0.0f) ? 0.0f : r21.f1;
f32 t218 = t217 + -1.0f;
f32 t219 = (t218 >= 0.0f) ? 1.0f : t217;
f32 t220 = t215 + t219;
f32 t221 = 0.0f - t220;
f32 t222 = (t221 >= 0.0f) ? 0.0f : t220;
f32 v200 = self->mUnk740;
f32 t223 = t222 + -1.0f;
f32 v201 = At<f32>((void*)m458, 0x21C);
f32 t224 = (t223 >= 0.0f) ? 1.0f : t222;
f32 t225 = v201 * 0.5f;
f32 t226 = (v200 > 0.0f) ? t225 : v201;
f32 t227 = t224 * t226;
f32 t228 = (t227 > m641) ? t227 : m641;
m657 = t228;
}
tail61:;
f32 t229 = 0.0f - m657;
f32 t230 = (t229 >= 0.0f) ? 0.0f : m657;
f32 t231 = t230 + -1.0f;
f32 t232 = (t231 >= 0.0f) ? 1.0f : t230;
f32 r22 = Fn_EvaluateCurveRaw(m458, 0x0, t232);
u32 v202 = (u32)(s8)At<u8>((void*)m458, 0x2A);
u64 m688;
u64 m689;
u32 m690;
f32 m685;
if (v202 == 0x1u) {
f32 v203 = At<f32>((void*)m458, 0x20);
f32 v204 = At<f32>((void*)m458, 0x24);
f32 t233 = v203 - r22;
f32 t234 = (t233 >= 0.0f) ? v203 : r22;
f32 t235 = t234 - v204;
f32 t236 = (t235 >= 0.0f) ? v204 : t234;
m688 = m458;
m689 = v168;
m690 = v175;
m685 = t236;
} else {
u64 m679;
u64 m680;
u32 m681;
f32 m676;
if (v202 == 0x2u) {
f32 v205 = At<f32>((void*)m458, 0x20);  // warm 1
f32 v206 = At<f32>((void*)m458, 0x24);  // warm 1
f32 t237 = v206 - v205;  // warm 1
u64 m670;  // warm 1
u64 m671;  // warm 1
u32 m672;  // warm 1
f32 m663;  // warm 1
f32 m667;  // warm 1
if (!(t237 > 0.0f)) {  // warm 1
m663 = v205;  // warm 1
goto tail62;  // warm 1
}
{
f32 t238 = v206 + 1.1920928955078125e-07f;  // warm 1
if (r22 > t238) {  // warm 1
f32 t239 = r22 - v206;  // warm 1
f32 t240 = t239 / t237;  // warm 1
u32 t241 = (u32)(t240 != t240 ? 0 : t240 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t240 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t240);  // warm 1
u32 t242 = (u32)(t241 + 0x1u);  // warm 1
f32 t243 = (f32)(s32)t242;  // warm 1
f32 t244 = __builtin_elementwise_fma(-(t237), t243, r22);  // warm 1
m663 = t244;  // warm 1
goto tail62;  // warm 1
}
u64 v207 = At<u64>(loc0, 0xA0);  // warm 1
f32 t245 = v205 + -1.1920928955078125e-07f;  // warm 1
u64 v208 = At<u64>(loc0, 0x90);  // warm 1
u32 v209 = At<u32>(loc0, 0x50);  // warm 1
f32 m660;  // warm 1
if (!(r22 < t245)) {  // warm 1
m660 = r22;  // warm 1
} else {
f32 t246 = r22 - v205;  // warm 1
f32 t247 = t246 / t237;  // warm 1
u32 t248 = (u32)(t247 != t247 ? 0 : t247 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t247 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t247);  // warm 1
u32 t249 = (u32)(((s32)(t248 - 0x0u) < 0) ? -t248 : t248);  // warm 1
u32 t250 = (u32)(t249 + 0x1u);  // warm 1
f32 t251 = (f32)(s32)t250;  // warm 1
f32 t252 = __builtin_elementwise_fma(t237, t251, r22);  // warm 1
m660 = t252;  // warm 1
}
m670 = v208;  // warm 1
m671 = v207;  // warm 1
m672 = v209;  // warm 1
m667 = m660;  // warm 1
goto tail63;  // warm 1
}
tail62:;
{
u64 v210 = At<u64>(loc0, 0xA0);  // warm 1
u64 v211 = At<u64>(loc0, 0x90);  // warm 1
u32 v212 = At<u32>(loc0, 0x50);  // warm 1
m670 = v211;  // warm 1
m671 = v210;  // warm 1
m672 = v212;  // warm 1
m667 = m663;  // warm 1
}
tail63:;
m679 = m670;  // warm 1
m680 = m671;  // warm 1
m681 = m672;  // warm 1
m676 = m667;  // warm 1
} else {
m679 = m458;
m680 = v168;
m681 = v175;
m676 = r22;
}
m688 = m679;
m689 = m680;
m690 = m681;
m685 = m676;
}
u64 v213 = self->mUnk20;
u64 v214 = At<u64>((void*)v213, 0xF0);
u64 v215 = (u64)(s32)At<u32>((void*)v213, 0xE8);
u64 m695;
u64 m702;
if ((u32)v215 == 0) {
m695 = v214;
goto tail64;
}
{
u64 t253 = (u64)(v215 << 2);
u64 l20 = v214;
u64 l21 = t253;
for (;;) {
u32 v216 = At<u32>((void*)l20, 0x0);
if (v216 == 0x7C0C8199u) {
m695 = l20;
goto tail64;
} else {
u64 t254 = (u64)(l21 - 0x4ull);
if (l21 != 0x4ull) {
u64 nl20 = (u64)((u64)l20 + 0x4);
u64 nl21 = t254;
l20 = nl20;
l21 = nl21;
continue;
} else {
break;
}
}
}
m702 = (u64)(u64)G_71013CE3C0;
goto tail65;
}
tail64:;
{
u64 t255 = (u64)(v214 + (v215 << 2));
u64 m698;
if (m695 == t255) {
m698 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v217 = At<u64>((void*)v213, 0xB0);
u64 t256 = (u64)(m695 - v214);
u64 t257 = (u64)(v217 + t256);
m698 = t257;
}
m702 = m698;
}
tail65:;
f32 v218 = At<f32>((void*)m688, 0x1FC);
u32 v219 = At<u32>((void*)m702, 0x0);
f32 m784;
f32 m782;
u64 m792;
if ((u32)(v219 + 0x1u) == 0) {
goto tail66;
}
{
u64 t258 = (u64)((u64)v219 & 0x1FFFFull);
u64 t260 = (u64)&((Elem10*)((u8*)m689 + 0x570160))[t258];
u64 v220 = At<u64>((void*)t260, 0x0);
if (v220 == 0) {
goto tail66;
}
u32 v221 = At<u32>((void*)v220, 0x18);
if (v221 != v219) {
goto tail66;
}
u32 v222 = (u32)At<u8>((void*)v220, 0x1C);
u32 t261 = (u32)(v222 & 0x6u);
if (t261 != 0x2u) {
goto tail66;
}
u64 v223 = At<u64>((void*)v220, 0x0);
u64 v224 = At<u64>((void*)v223, 0x10);
u64 r23 = ((u64 (*)(u64, f32, f32, f32, f32))v224)(v220, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if ((u32)r23 != 0x7C0C8199u) {
goto tail66;
}
u64 v225 = At<u64>((void*)v220, 0x0);
u64 v226 = At<u64>((void*)v225, 0x10);
u64 r24 = ((u64 (*)(u64))v226)(v220);
if ((u32)r24 != 0x7C0C8199u) {
goto tail66;
}
u64 t262 = (u64)(v220 + 0x11E0ull);
u32 v227 = (u32)At<u8>((void*)t262, 0x1);
if (!(v227 != 0)) {
goto tail66;
}
u64 v228 = At<u64>((void*)v220, 0x30);
u32 v229 = (u32)At<u8>((void*)t262, 0x0);
u32 v230 = At<u32>((void*)v220, 0x11DC);
f32 v231 = At<f32>((void*)v220, 0x11C4);
u64 t263 = (u64)((v229 == 0x0u) ? (u64)((u64)v228 + 0x38) : (u64)((u64)v228 + 0x58));
u64 v232 = At<u64>((void*)t263, 0x0);
u64 t264 = (u64)(v232 + (u64)(u64)(u32)v230 * (u64)(u64)(u32)0x78u);
f32 v233 = At<f32>((void*)t264, 0x60);
if (!(v231 <= v233)) {
goto tail66;
}
u64 v234 = self->mUnk20;
u64 v235 = At<u64>((void*)v234, 0xF0);
u64 v236 = (u64)(s32)At<u32>((void*)v234, 0xE8);
u64 m711;
u64 m718;
if ((u32)v236 == 0) {
m711 = v235;  // warm 1
goto tail67;  // warm 1
}
{
u64 t265 = (u64)(v236 << 2);
u64 l22 = v235;
u64 l23 = t265;
for (;;) {
u32 v237 = At<u32>((void*)l22, 0x0);
if (v237 == 0x7C0C8199u) {
m711 = l22;  // warm 1
goto tail67;  // warm 1
} else {
u64 t266 = (u64)(l23 - 0x4ull);
if (l23 != 0x4ull) {
u64 nl22 = (u64)((u64)l22 + 0x4);
u64 nl23 = t266;
l22 = nl22;
l23 = nl23;
continue;
} else {
break;
}
}
}
m718 = (u64)(u64)G_71013CE3C0;
goto tail68;
}
tail67:;
{
u64 t267 = (u64)(v235 + (v236 << 2));
u64 m714;
if (m711 == t267) {
m714 = (u64)(u64)G_71013CE3C0;
} else {
u64 v238 = At<u64>((void*)v234, 0xB0);
u64 t268 = (u64)(m711 - v235);
u64 t269 = (u64)(v238 + t268);
m714 = t269;
}
m718 = m714;
}
tail68:;
u32 v239 = At<u32>((void*)m718, 0x0);
f32 m758;
f32 m757;
u64 m766;
if ((u32)(v239 + 0x1u) == 0) {
goto tail69;
}
{
u64 t270 = (u64)((u64)v239 & 0x1FFFFull);
u64 t272 = (u64)&((Elem10*)((u8*)m689 + 0x570160))[t270];
u64 v240 = At<u64>((void*)t272, 0x0);
if (v240 == 0) {
goto tail69;
}
u32 v241 = At<u32>((void*)v240, 0x18);
u64 v242 = At<u64>(loc0, 0x90);
f32 m744;
f32 m743;
if (v241 != v239) {
m744 = 1.0f;
m743 = v233;
} else {
u32 v243 = (u32)At<u8>((void*)v240, 0x1C);
u32 t273 = (u32)(v243 & 0x6u);
f32 m732;
f32 m731;
if (t273 != 0x2u) {
m732 = 1.0f;
m731 = v233;
} else {
u64 v244 = At<u64>((void*)v240, 0x0);
u64 v245 = At<u64>((void*)v244, 0x10);
u64 r25 = ((u64 (*)(u64, f32, f32))v245)(v240, v231, v233);
f32 m727;
if ((u32)r25 != 0x7C0C8199u) {
m727 = 1.0f;
} else {
u64 v246 = At<u64>((void*)v240, 0x0);
u64 v247 = At<u64>((void*)v246, 0x10);
u64 r26 = ((u64 (*)(u64))v247)(v240);
f32 m724;
if ((u32)r26 != 0x7C0C8199u) {
m724 = 1.0f;
} else {
f32 r27 = Fn_Get256FA0(v240, JUNK_S(0), JUNK_S(1), JUNK_S(2));
m724 = r27;
}
m727 = m724;
}
m732 = m727;
m731 = JUNK_S(1);
}
m744 = m732;
m743 = m731;
}
m758 = m744;
m757 = m743;
m766 = v242;
goto tail70;
}
tail69:;
{
u64 v248 = At<u64>(loc0, 0x90);
m758 = 1.0f;
m757 = v233;
m766 = v248;
}
tail70:;
f32 t274 = v218 * m758;
m784 = t274;
m782 = m757;
m792 = m766;
goto tail71;
}
tail66:;
{
u64 v249 = At<u64>(loc0, 0x90);
m784 = v218;
m782 = JUNK_S(1);
m792 = v249;
}
tail71:;
u32 v250 = (u32)self->mUnk2EC;
f32 v251 = self->mUnk2E8;
u64 v252 = self->mUnk20;
f32 t275 = (v250 == 0x0u) ? 1.0f : v251;
u64 v253 = At<u64>((void*)v252, 0xF0);
u64 v254 = (u64)(s32)At<u32>((void*)v252, 0xE8);
u64 m799;
u64 m806;
if ((u32)v254 == 0) {
m799 = v253;
goto tail72;
}
{
u64 t276 = (u64)(v254 << 2);
u64 l24 = v253;
u64 l25 = t276;
for (;;) {
u32 v255 = At<u32>((void*)l24, 0x0);
if (v255 == 0xAC126D56u) {
m799 = l24;
goto tail72;
} else {
u64 t277 = (u64)(l25 - 0x4ull);
if (l25 != 0x4ull) {
u64 nl24 = (u64)((u64)l24 + 0x4);
u64 nl25 = t277;
l24 = nl24;
l25 = nl25;
continue;
} else {
break;
}
}
}
m806 = (u64)(u64)G_71013CE3C0;
goto tail73;
}
tail72:;
{
u64 t278 = (u64)(v253 + (v254 << 2));
u64 m802;
if (m799 == t278) {
m802 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v256 = At<u64>((void*)v252, 0xB0);
u64 t279 = (u64)(m799 - v253);
u64 t280 = (u64)(v256 + t279);
m802 = t280;
}
m806 = m802;
}
tail73:;
f32 t281 = m784 * t275;
u32 v257 = At<u32>((void*)m806, 0x0);
At<u32>(loc0, 0x80) = m258;
u64 m876;
f32 m865;
f32 m863;
f32 m864;
f32 m866;
f32 m867;
u64 m877;
u32 m880;
if ((u32)(v257 + 0x1u) == 0) {
goto tail74;  // warm 1
}
{
u64 t282 = (u64)((u64)v257 & 0x1FFFFull);
u64 t283 = (u64)(m689 + (t282 << 4));
u64 t284 = (u64)((u8*)t283) + 0x570160ull;
u64 v258 = At<u64>((void*)t284, 0x0);
if (v258 == 0) {
goto tail74;  // warm 1
}
u32 v259 = At<u32>((void*)v258, 0x18);
if (v259 != v257) {
goto tail74;  // warm 1
}
u32 v260 = (u32)At<u8>((void*)v258, 0x1C);
u32 t285 = (u32)(v260 & 0x6u);
if (t285 != 0x2u) {
goto tail74;  // warm 1
}
u64 v261 = At<u64>((void*)v258, 0x0);
u64 v262 = At<u64>((void*)v261, 0x10);
u64 r28 = ((u64 (*)(u64, f32, f32, f32, f32))v262)(v258, t275, m782, JUNK_S(2), JUNK_S(3));
if ((u32)r28 != 0xAC126D56u) {
goto tail74;  // warm 1
}
u64 v263 = At<u64>((void*)v258, 0x0);
u64 v264 = At<u64>((void*)v263, 0x10);
u64 r29 = ((u64 (*)(u64))v264)(v258);
if ((u32)r29 != 0xAC126D56u) {
goto tail74;  // warm 1
}
u32 v265 = At<u32>((void*)v258, 0x138);
if ((s32)v265 > (s32)0x0u) {
goto tail75;  // warm 1
}
u64 r30 = Fn_LargeChannelUser_FindLinkedChannel(v258, m689);
u64 m838;
f32 m832;
f32 m830;
f32 m831;
f32 m833;
f32 m834;
u64 m839;
u32 m841;
if (r30 != 0) {
f32 r31 = Fn_710025333C(v258, m689);  // warm 1
Floats4f r32 = ((Floats4f (*)(u64, u64, f32))Fn_EvaluateCurveRaw)((u64)((u64)r30 + 0x250), 0x0, r31);  // warm 1
u32 v266 = (u32)(s8)At<u8>((void*)r30, 0x27A);  // warm 1
u64 m826;  // warm 1
f32 m817;  // warm 1
f32 m823;  // warm 1
f32 m815;  // warm 1
f32 m821;  // warm 1
f32 m816;  // warm 1
f32 m822;  // warm 1
f32 m818;  // warm 1
f32 m824;  // warm 1
f32 m819;  // warm 1
f32 m825;  // warm 1
u64 m827;  // warm 1
u32 m828;  // warm 1
if (v266 == 0x1u) {  // warm 1
f32 v267 = At<f32>((void*)r30, 0x270);  // warm 1
f32 t286 = v267 - r32.f0;  // warm 1
f32 v268 = At<f32>((void*)r30, 0x274);  // warm 1
f32 t287 = (t286 >= 0.0f) ? v267 : r32.f0;  // warm 1
f32 t288 = t287 - v268;  // warm 1
f32 t289 = (t288 >= 0.0f) ? v268 : t287;  // warm 1
m817 = t289;  // warm 1
m815 = t287;  // warm 1
m816 = v268;  // warm 1
m818 = t288;  // warm 1
m819 = r32.f3;  // warm 1
goto tail77;  // warm 1
}
{
if (!(v266 == 0x2u)) {  // warm 1
m817 = r32.f0;  // warm 1
m815 = r32.f0;  // warm 1
m816 = r32.f1;  // warm 1
m818 = r32.f2;  // warm 1
m819 = r32.f3;  // warm 1
goto tail77;  // warm 1
}
f32 v269 = At<f32>((void*)r30, 0x274);  // warm 1
f32 v270 = At<f32>((void*)r30, 0x270);  // warm 1
f32 t290 = v269 - v270;  // warm 1
if (!(t290 > 0.0f)) {  // warm 1
m817 = v270;  // warm 1
m815 = t290;  // warm 1
m816 = v270;  // warm 1
m818 = v269;  // warm 1
m819 = r32.f3;  // warm 1
goto tail77;  // warm 1
}
f32 t291 = v269 + 1.1920928955078125e-07f;  // warm 1
if (r32.f0 > t291) {  // warm 1
f32 t292 = r32.f0 - v269;  // warm 1
f32 t293 = t292 / t290;  // warm 1
u32 t294 = (u32)(t293 != t293 ? 0 : t293 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t293 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t293);  // warm 1
u32 t295 = (u32)(t294 + 0x1u);  // warm 1
f32 t296 = (f32)(s32)t295;  // warm 1
f32 t297 = __builtin_elementwise_fma(-(t290), t296, r32.f0);  // warm 1
m817 = t297;  // warm 1
m815 = t290;  // warm 1
m816 = t296;  // warm 1
m818 = v269;  // warm 1
m819 = t291;  // warm 1
goto tail77;  // warm 1
}
u64 v271 = At<u64>(loc0, 0xA0);  // warm 1
f32 t298 = v270 + -1.1920928955078125e-07f;  // warm 1
u64 v272 = At<u64>(loc0, 0x90);  // warm 1
u32 v273 = At<u32>(loc0, 0x50);  // warm 1
f32 m813;  // warm 1
f32 m812;  // warm 1
if (!(r32.f0 < t298)) {  // warm 1
m813 = r32.f0;  // warm 1
m812 = v270;  // warm 1
} else {
f32 t299 = r32.f0 - v270;  // warm 1
f32 t300 = t299 / t290;  // warm 1
u32 t301 = (u32)(t300 != t300 ? 0 : t300 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t300 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t300);  // warm 1
u32 t302 = (u32)(((s32)(t301 - 0x0u) < 0) ? -t301 : t301);  // warm 1
u32 t303 = (u32)(t302 + 0x1u);  // warm 1
f32 t304 = (f32)(s32)t303;  // warm 1
f32 t305 = __builtin_elementwise_fma(t290, t304, r32.f0);  // warm 1
m813 = t305;  // warm 1
m812 = t304;  // warm 1
}
m826 = v271;  // warm 1
m823 = m813;  // warm 1
m821 = t290;  // warm 1
m822 = m812;  // warm 1
m824 = t298;  // warm 1
m825 = t291;  // warm 1
m827 = v272;  // warm 1
m828 = v273;  // warm 1
goto tail80;  // warm 1
}
tail77:;
{
u64 v274 = At<u64>(loc0, 0xA0);  // warm 1
u64 v275 = At<u64>(loc0, 0x90);  // warm 1
u32 v276 = At<u32>(loc0, 0x50);  // warm 1
m826 = v274;  // warm 1
m823 = m817;  // warm 1
m821 = m815;  // warm 1
m822 = m816;  // warm 1
m824 = m818;  // warm 1
m825 = m819;  // warm 1
m827 = v275;  // warm 1
m828 = v276;  // warm 1
}
tail80:;
m838 = m826;  // warm 1
m832 = m823;  // warm 1
m830 = m821;  // warm 1
m831 = m822;  // warm 1
m833 = m824;  // warm 1
m834 = m825;  // warm 1
m839 = m827;  // warm 1
m841 = m828;  // warm 1
} else {
m838 = m689;
m832 = 1.0f;
m830 = JUNK_S(0);
m831 = JUNK_S(1);
m833 = JUNK_S(2);
m834 = JUNK_S(3);
m839 = m792;
m841 = m690;
}
m876 = m838;
m865 = m832;
m863 = m830;
m864 = m831;
m866 = m833;
m867 = m834;
m877 = m839;
m880 = m841;
goto tail81;
}
tail74:;
{
goto tail75;
}
tail75:;
{
m876 = m689;
m865 = 1.0f;
m863 = JUNK_S(0);
m864 = JUNK_S(1);
m866 = JUNK_S(2);
m867 = JUNK_S(3);
m877 = m792;
m880 = m690;
goto tail81;
}
tail81:;
f32 t306 = t281 * m865;
f32 r33 = ((f32 (*)(void*, u64))Fn_71002526BC)(self, m876);
f32 v277 = At<f32>(self, 0x744);
f32 v278 = At<f32>((void*)m877, 0x200);
u32 v279 = (u32)self->mUnk780;
f32 m886;
if (!(v277 >= v278)) {
goto tail82;
}
{
u32 t307 = (u32)((v279 == 0x0u) ? 1 : 0);
u32 t308 = (u32)(m880 | t307);
if (((t308 >> 0) & 1) == 0) {
goto tail82;
}
f32 t309 = __builtin_fabsf(r33);
if (!(t309 < 0.5f)) {
goto tail82;
}
f32 v280 = self->mUnk74C;
f32 v281 = At<f32>(G_71013BE7F0, 0);
f32 t310 = __builtin_elementwise_fma(f1, v281, v280);
f32 t311 = 10.0f - t310;
f32 t312 = (t311 >= 0.0f) ? t310 : 10.0f;
m886 = t312;
goto tail84;
}
tail82:;
{
f32 v282 = self->mUnk74C;
f32 v283 = At<f32>(G_71013BE880, 0);
f32 t313 = __builtin_elementwise_fma(f1, v283, v282);
f32 t314 = 1.0f - t313;
f32 t315 = (t314 >= 0.0f) ? 1.0f : t313;
m886 = t315;
}
tail84:;
u64 v284 = self->mUnk20;
self->mUnk74C = m886;
f32 t316 = t306 * m886;
u32 t317 = (u32)((v279 != 0x0u) ? 1 : 0);
u32 t318 = (u32)(t317 & ~ m880);
u64 v285 = At<u64>((void*)v284, 0x38);
f32 t319 = m685 * t316;
f32 v286 = At<f32>((void*)v285, 0x8);
f32 v287 = At<f32>((void*)v285, 0x18);
f32 v288 = At<f32>((void*)v285, 0x28);
u32 v289 = At<u32>(loc0, 0x80);
u32 t320 = (u32)(v289 | t318);
f32 t321 = t319 * v286;
f32 t322 = t319 * v287;
f32 t323 = t319 * v288;
f32 m891;
f32 m890;
f32 m889;
if (((t320 >> 0) & 1) != 0) {
m891 = t321;
m890 = t322;
m889 = t323;
} else {
f32 t324 = v173 * t322;
f32 t325 = __builtin_elementwise_fma(t321, v172, t324);
f32 t326 = __builtin_elementwise_fma(t323, v174, t325);
f32 t327 = v172 * t326;
f32 t328 = v173 * t326;
f32 t329 = v174 * t326;
f32 t330 = t321 - t327;
f32 t331 = t322 - t328;
f32 t332 = t323 - t329;
m891 = t330;
m890 = t331;
m889 = t332;
}
At<f32>(self, 0x3B8) = m891;
At<f32>(self, 0x3BC) = m890;
At<f32>(self, 0x3C0) = m889;
At<u32>(self, 0x3CC) = 0x0;
At<u64>(self, 0x3C4) = 0x0;
m908 = m877;
m910 = m876;
}
m927 = m908;
m929 = m910;
}
f32 v290 = At<f32>(self, 0x708);
f32 v291 = At<f32>(G_71013BE4D4, 0);
At<f32>(loc0, 0x74) = v291;
f32 t333 = v290 * v291;
f32 v292 = At<f32>((void*)m927, 0x20C);
f32 t334 = t333 / v292;
f32 t335 = -1.0f - t334;
f32 t336 = (t335 >= 0.0f) ? -1.0f : t334;
f32 t337 = t336 + -1.0f;
f32 t338 = (t337 >= 0.0f) ? 1.0f : t336;
f32 t339 = __builtin_fabsf(t338);
f32 r34 = Fn_EvaluateCurveRaw((u64)((u64)m927 + 0xC0), 0x0, t339);
u32 v293 = (u32)(s8)At<u8>((void*)m927, 0xEA);
u64 m961;
f32 m955;
u64 m960;
if (v293 == 0x1u) {
f32 v294 = At<f32>((void*)m927, 0xE0);
f32 v295 = At<f32>((void*)m927, 0xE4);
f32 t340 = v294 - r34;
f32 t341 = (t340 >= 0.0f) ? v294 : r34;
f32 t342 = t341 - v295;
f32 t343 = (t342 >= 0.0f) ? v295 : t341;
m961 = m929;
m955 = t343;
m960 = m927;
} else {
u64 m953;
f32 m947;
u64 m952;
if (v293 == 0x2u) {
f32 v296 = At<f32>((void*)m927, 0xE0);  // warm 1
f32 v297 = At<f32>((void*)m927, 0xE4);  // warm 1
f32 t344 = v297 - v296;  // warm 1
u64 m945;  // warm 1
f32 m936;  // warm 1
f32 m940;  // warm 1
u64 m944;  // warm 1
if (!(t344 > 0.0f)) {  // warm 1
m936 = v296;  // warm 1
goto tail85;  // warm 1
}
{
f32 t345 = v297 + 1.1920928955078125e-07f;  // warm 1
if (r34 > t345) {  // warm 1
f32 t346 = r34 - v297;  // warm 1
f32 t347 = t346 / t344;  // warm 1
u32 t348 = (u32)(t347 != t347 ? 0 : t347 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t347 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t347);  // warm 1
u32 t349 = (u32)(t348 + 0x1u);  // warm 1
f32 t350 = (f32)(s32)t349;  // warm 1
f32 t351 = __builtin_elementwise_fma(-(t344), t350, r34);  // warm 1
m936 = t351;  // warm 1
goto tail85;  // warm 1
}
u64 v298 = At<u64>(loc0, 0xA0);  // warm 1
f32 t352 = v296 + -1.1920928955078125e-07f;  // warm 1
u64 v299 = At<u64>(loc0, 0x90);  // warm 1
f32 m933;  // warm 1
if (!(r34 < t352)) {  // warm 1
m933 = r34;  // warm 1
} else {
f32 t353 = r34 - v296;  // warm 1
f32 t354 = t353 / t344;  // warm 1
u32 t355 = (u32)(t354 != t354 ? 0 : t354 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t354 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t354);  // warm 1
u32 t356 = (u32)(((s32)(t355 - 0x0u) < 0) ? -t355 : t355);  // warm 1
u32 t357 = (u32)(t356 + 0x1u);  // warm 1
f32 t358 = (f32)(s32)t357;  // warm 1
f32 t359 = __builtin_elementwise_fma(t344, t358, r34);  // warm 1
m933 = t359;  // warm 1
}
m945 = v298;  // warm 1
m940 = m933;  // warm 1
m944 = v299;  // warm 1
goto tail86;  // warm 1
}
tail85:;
{
u64 v300 = At<u64>(loc0, 0xA0);  // warm 1
u64 v301 = At<u64>(loc0, 0x90);  // warm 1
m945 = v300;  // warm 1
m940 = m936;  // warm 1
m944 = v301;  // warm 1
}
tail86:;
m953 = m945;  // warm 1
m947 = m940;  // warm 1
m952 = m944;  // warm 1
} else {
m953 = m929;
m947 = r34;
m952 = m927;
}
m961 = m953;
m955 = m947;
m960 = m952;
}
f32 v302 = At<f32>(self, 0x3B8);
f32 v303 = At<f32>(self, 0x3C4);
f32 v304 = At<f32>(self, 0x3BC);
f32 v305 = At<f32>(self, 0x3C8);
f32 t360 = v302 + v303;
f32 v306 = At<f32>(self, 0x3C0);
f32 t361 = v304 + v305;
f32 v307 = At<f32>(self, 0x3CC);
f32 t362 = v306 + v307;
f32 t363 = m955 * t360;
f32 t364 = m955 * t361;
f32 t365 = m955 * t362;
self->mUnk400 = t363;
self->mUnk404 = t364;
self->mUnk408 = t365;
u64 r35 = Fn_710025311C(self, m961, t365, t363, t362, t364, v307);
u64 m1191;
u64 m1192;
u64 m1185;
u64 m1190;
u64 m1206;
f32 m1160;
f32 m1181;
f32 m1203;
f32 m1157;
f32 m1178;
f32 m1200;
f32 m1222;
f32 m1241;
f32 m1245;
f32 m1237;
f32 m1310;
f32 m1309;
f32 m1303;
f32 m1302;
f32 m1308;
u64 m1212;
u64 m1234;
u64 m1254;
u64 m1294;
u64 m1323;
u64 m1346;
u64 m1372;
u64 m1373;
u64 m1366;
u64 m1371;
u64 m1392;
f32 m1333;
f32 m1358;
f32 m1385;
f32 m1334;
f32 m1359;
f32 m1386;
f32 m1335;
f32 m1360;
f32 m1387;
f32 m1336;
f32 m1361;
f32 m1388;
u64 m1398;
void* m1414;
f32 m1279;
f32 m1304;
f32 m1327;
f32 m1352;
f32 m1379;
f32 m1404;
f32 m1418;
f32 m1285;
f32 m1314;
f32 m1337;
f32 m1362;
f32 m1389;
f32 m1409;
f32 m1428;
f32 m1445;
f32 m1455;
f32 m1447;
f32 m1446;
f32 m1466;
f32 m1467;
f32 m1464;
if ((((u32)r35 >> 0) & 1) != 0) {
u64 v308 = self->mUnk20;
u64 v309 = At<u64>((void*)v308, 0xF0);
u64 v310 = (u64)(s32)At<u32>((void*)v308, 0xE8);
u64 m966;
u64 m973;
if ((u32)v310 == 0) {
m966 = v309;  // warm 1
goto tail100;  // warm 1
}
{
u64 t366 = (u64)(v310 << 2);
u64 l26 = v309;
u64 l27 = t366;
for (;;) {
u32 v311 = At<u32>((void*)l26, 0x0);
if (v311 == 0xAC126D56u) {
m966 = l26;  // warm 1
goto tail100;  // warm 1
} else {
u64 t367 = (u64)(l27 - 0x4ull);
if (l27 != 0x4ull) {
u64 nl26 = (u64)((u64)l26 + 0x4);
u64 nl27 = t367;
l26 = nl26;
l27 = nl27;
continue;
} else {
break;
}
}
}
m973 = (u64)(u64)G_71013CE3C0;
goto tail101;
}
tail100:;
{
u64 t368 = (u64)(v309 + (v310 << 2));
u64 m969;
if (m966 == t368) {
m969 = (u64)(u64)G_71013CE3C0;
} else {
u64 v312 = At<u64>((void*)v308, 0xB0);
u64 t369 = (u64)(m966 - v309);
u64 t370 = (u64)(v312 + t369);
m969 = t370;
}
m973 = m969;
}
tail101:;
u32 v313 = At<u32>((void*)m973, 0x0);
f32 m1061;
if ((u32)(v313 + 0x1u) == 0) {
m1061 = 1.0f;
} else {
u64 t371 = (u64)((u64)v313 & 0x1FFFFull);
u64 t372 = (u64)(m961 + (t371 << 4));
u64 t373 = (u64)((u8*)t372) + 0x570160ull;
u64 v314 = At<u64>((void*)t373, 0x0);
f32 m1046;
if (v314 == 0) {
m1046 = 1.0f;
} else {
u32 v315 = At<u32>((void*)v314, 0x18);
f32 m1031;
if (v315 != v313) {
m1031 = 1.0f;
} else {
u32 v316 = (u32)At<u8>((void*)v314, 0x1C);
u32 t374 = (u32)(v316 & 0x6u);
f32 m1016;
if (t374 != 0x2u) {
m1016 = 1.0f;
} else {
u64 v317 = At<u64>((void*)v314, 0x0);
u64 v318 = At<u64>((void*)v317, 0x10);
u64 r36 = ((u64 (*)(u64))v318)(v314);
f32 m1007;
if ((u32)r36 != 0xAC126D56u) {
m1007 = 1.0f;
} else {
u64 v319 = At<u64>((void*)v314, 0x0);
u64 v320 = At<u64>((void*)v319, 0x10);
u64 r37 = ((u64 (*)(u64))v320)(v314);
f32 m998;
if ((u32)r37 != 0xAC126D56u) {
m998 = 1.0f;
} else {
u32 v321 = At<u32>((void*)v314, 0x138);
f32 m989;
if ((s32)v321 <= (s32)0x0u) {
u64 r38 = Fn_LargeChannelUser_FindLinkedChannel(v314, m961);
f32 m981;
if (r38 == 0) {
m981 = 1.0f;
} else {
f32 r39 = Fn_710025333C(v314, m961);
f32 r40 = Fn_EvaluateCurveAt((u8*)r38 + 0x2B0, 0x0, r39);
m981 = r40;
}
m989 = m981;
} else {
m989 = 1.0f;
}
m998 = m989;
}
m1007 = m998;
}
m1016 = m1007;
}
m1031 = m1016;
}
m1046 = m1031;
}
m1061 = m1046;
}
f32 t375 = m1061 * f0;
m1160 = JUNK_S(4);
m1157 = t375;
goto tail87;
}
{
f32 v322 = self->mUnk758;
if (!(v322 > 0.0f)) {
m1160 = JUNK_S(4);
m1157 = f0;
goto tail87;
}
f32 v323 = At<f32>(G_71013BEC88, 0);
if (!(v322 < v323)) {
m1160 = JUNK_S(4);
m1157 = f0;
goto tail87;
}
u64 v324 = self->mUnk20;
u64 v325 = At<u64>((void*)v324, 0xF0);
u64 v326 = (u64)(s32)At<u32>((void*)v324, 0xE8);
u64 m1078;
u64 m1085;
if ((u32)v326 == 0) {
m1078 = v325;  // warm 1
goto tail104;  // warm 1
}
{
u64 t376 = (u64)(v326 << 2);
u64 l28 = v325;
u64 l29 = t376;
for (;;) {
u32 v327 = At<u32>((void*)l28, 0x0);
if (v327 == 0x97EE0FEAu) {
m1078 = l28;  // warm 1
goto tail104;  // warm 1
} else {
u64 t377 = (u64)(l29 - 0x4ull);
if (l29 != 0x4ull) {
u64 nl28 = (u64)((u64)l28 + 0x4);
u64 nl29 = t377;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
}
m1085 = (u64)(u64)G_71013CE3C0;
goto tail105;
}
tail104:;
{
u64 t378 = (u64)(v325 + (v326 << 2));
u64 m1081;
if (m1078 == t378) {
m1081 = (u64)(u64)G_71013CE3C0;
} else {
u64 v328 = At<u64>((void*)v324, 0xB0);
u64 t379 = (u64)(m1078 - v325);
u64 t380 = (u64)(v328 + t379);
m1081 = t380;
}
m1085 = m1081;
}
tail105:;
u32 v329 = At<u32>((void*)m1085, 0x0);
f32 m1140;
f32 m1139;
f32 m1141;
if ((u32)(v329 + 0x1u) == 0) {
m1140 = 0.0f;
m1139 = 0.0f;
m1141 = 0.0f;
} else {
u64 t381 = (u64)((u64)v329 & 0x1FFFFull);
u64 t382 = (u64)(m961 + (t381 << 4));
u64 t383 = (u64)((u8*)t382) + 0x570160ull;
u64 v330 = At<u64>((void*)t383, 0x0);
f32 m1127;
f32 m1126;
f32 m1128;
if (v330 == 0) {
m1127 = 0.0f;
m1126 = 0.0f;
m1128 = 0.0f;
} else {
u32 v331 = At<u32>((void*)v330, 0x18);
f32 m1114;
f32 m1113;
f32 m1115;
if (v331 != v329) {
m1114 = 0.0f;
m1113 = 0.0f;
m1115 = 0.0f;
} else {
u32 v332 = (u32)At<u8>((void*)v330, 0x1C);
u32 t384 = (u32)(v332 & 0x6u);
f32 m1101;
f32 m1100;
f32 m1102;
if (t384 != 0x2u) {
m1101 = 0.0f;
m1100 = 0.0f;
m1102 = 0.0f;
} else {
u64 v333 = At<u64>((void*)v330, 0x0);
u64 v334 = At<u64>((void*)v333, 0x10);
u64 r41 = ((u64 (*)(u64, f32, f32, f32))v334)(v330, 0.0f, 0.0f, 0.0f);
f32 m1095;
f32 m1094;
f32 m1096;
if ((u32)r41 != 0x97EE0FEAu) {
m1095 = 0.0f;
m1094 = 0.0f;
m1096 = 0.0f;
} else {
u64 v335 = At<u64>((void*)v330, 0x0);
u64 v336 = At<u64>((void*)v335, 0x10);
u64 r42 = ((u64 (*)(u64, f32, f32, f32))v336)(v330, 0.0f, 0.0f, 0.0f);
f32 m1092;
f32 m1091;
f32 m1093;
if ((u32)r42 != 0x97EE0FEAu) {
m1092 = 0.0f;
m1091 = 0.0f;
m1093 = 0.0f;
} else {
f32 v337 = At<f32>((void*)v330, 0x6A0);
f32 v338 = At<f32>((void*)v330, 0x6A4);
f32 v339 = At<f32>((void*)v330, 0x6A8);
m1092 = v338;
m1091 = v337;
m1093 = v339;
}
m1095 = m1092;
m1094 = m1091;
m1096 = m1093;
}
m1101 = m1095;
m1100 = m1094;
m1102 = m1096;
}
m1114 = m1101;
m1113 = m1100;
m1115 = m1102;
}
m1127 = m1114;
m1126 = m1113;
m1128 = m1115;
}
m1140 = m1127;
m1139 = m1126;
m1141 = m1128;
}
f32 t385 = m1140 * m1140;
f32 t386 = __builtin_elementwise_fma(m1139, m1139, t385);
f32 v340 = At<f32>(G_71013BECAC, 0);
f32 t387 = __builtin_elementwise_fma(m1141, m1141, t386);
if (!(t387 >= v340)) {
m1160 = t385;
m1157 = f0;
goto tail87;
}
m1466 = 0.0f;
m1467 = 0.0f;
m1464 = 0.0f;
goto tail106;
}
tail87:;
{
u64 v341 = self->mUnk20;
u64 v342 = At<u64>((void*)v341, 0xF0);
u64 v343 = (u64)(s32)At<u32>((void*)v341, 0xE8);
if ((u32)v343 == 0) {
m1191 = v342;
m1192 = v343;
m1185 = v342;
m1190 = v341;
m1181 = m1160;
m1178 = m1157;
goto tail88;
}
u64 t388 = (u64)(v343 << 2);
u64 l30 = v342;
u64 l31 = t388;
for (;;) {
u32 v344 = At<u32>((void*)l30, 0x0);
if (v344 == 0x21C57D2Bu) {
m1191 = v342;
m1192 = v343;
m1185 = l30;
m1190 = v341;
m1181 = m1160;
m1178 = m1157;
goto tail88;
} else {
u64 t389 = (u64)(l31 - 0x4ull);
if (l31 != 0x4ull) {
u64 nl30 = (u64)((u64)l30 + 0x4);
u64 nl31 = t389;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
}
m1206 = (u64)(u64)G_71013CE3C0;
m1203 = m1160;
m1200 = m1157;
m1212 = v341;
goto tail89;
}
tail88:;
{
u64 t390 = (u64)(m1191 + (m1192 << 2));
u64 m1193;
if (m1185 == t390) {
m1193 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v345 = At<u64>((void*)m1190, 0xB0);
u64 t391 = (u64)(m1185 - m1191);
u64 t392 = (u64)(v345 + t391);
m1193 = t392;
}
m1206 = m1193;
m1203 = m1181;
m1200 = m1178;
m1212 = m1190;
goto tail89;
}
tail89:;
{
u32 v346 = At<u32>((void*)m1206, 0x0);
if ((u32)(v346 + 0x1u) == 0) {
m1222 = m1200;
m1234 = m1212;
goto tail90;
}
u64 t393 = (u64)((u64)v346 & 0x1FFFFull);
u64 t394 = (u64)(m961 + (t393 << 4));
u64 t395 = (u64)((u8*)t394) + 0x570160ull;
u64 v347 = At<u64>((void*)t395, 0x0);
if (v347 == 0) {
m1222 = m1200;
m1234 = m1212;
goto tail90;
}
u32 v348 = At<u32>((void*)v347, 0x18);
if (v348 != v346) {
m1222 = m1200;
m1234 = m1212;
goto tail90;
}
u32 v349 = (u32)At<u8>((void*)v347, 0x1C);
u32 t396 = (u32)(v349 & 0x6u);
if (t396 != 0x2u) {
m1222 = m1200;
m1234 = m1212;
goto tail90;
}
u64 v350 = At<u64>((void*)v347, 0x0);
u64 v351 = At<u64>((void*)v350, 0x10);
u64 r43 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v351)(v347, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1203);
if ((u32)r43 != 0x21C57D2Bu) {
m1222 = m1200;
m1234 = m1212;
goto tail90;
}
u64 v352 = At<u64>((void*)v347, 0x0);
u64 v353 = At<u64>((void*)v352, 0x10);
u64 r44 = ((u64 (*)(u64))v353)(v347);
f32 m1217;
f32 m1215;
if ((u32)r44 != 0x21C57D2Bu) {
m1217 = 0.0f;
m1215 = 0.0f;
} else {
f32 v354 = At<f32>((void*)v347, 0x1C8);
f32 t397 = v354 * 0.0f;
f32 t398 = -(v354);
m1217 = t397;
m1215 = t398;
}
m1241 = m1200;
m1245 = m1217;
m1237 = m1215;
m1254 = m1212;
goto tail91;
}
tail90:;
{
m1241 = m1222;
m1245 = 0.0f;
m1237 = 0.0f;
m1254 = m1234;
goto tail91;
}
tail91:;
{
f32 t399 = m1241 * m1245;
f32 t400 = m1241 * m1237;
u32 v355 = (u32)At<u8>(locD0, 0x50);
if (!(v355 == 0)) {
u8 t401 = __atomic_load_n((u8*)(G_71019F0FC4 + 0x4), __ATOMIC_ACQUIRE);
if ((((u32)t401 >> 0) & 1) == 0) {
u64 r45 = Fn___cxa_guard_acquire(G_71019F0FC4 + 0x4);  // warm 1
if (!((u32)r45 == 0)) {  // warm 1
At<u32>(G_71019F0FC4, 0) = 0x3F060A92;  // warm 1
Fn___cxa_guard_release(G_71019F0FC4 + 0x4);  // warm 1
}
}
m1294 = m1254;
m1279 = t400;
m1285 = t399;
goto tail92;
}
m1466 = t400;
m1467 = t399;
m1464 = t399;
goto tail106;
}
tail92:;
{
f32 v356 = At<f32>(G_71019F0FC4, 0);
f32 v357 = At<f32>(G_71013BED30, 0);
if (v356 > v357) {
m1346 = m1294;
m1333 = v356;
m1334 = v357;
m1335 = JUNK_S(6);
m1336 = JUNK_S(7);
m1327 = m1279;
m1337 = m1285;
goto tail94;
} else {
f32 v358 = At<f32>(locD0, 0x40);
f32 v359 = At<f32>(locD0, 0x44);
f32 v360 = At<f32>(locD0, 0x48);
f32 t402 = __builtin_fabsf(v356);
f32 t403 = __builtin_elementwise_fma(v358, 0.0f, v359);
f32 t404 = __builtin_elementwise_fma(v360, 0.0f, t403);
f32 m1298;
if (t402 <= v357) {
m1298 = v356;
} else {
f32 v361 = At<f32>(G_71013BEE04, 0);
f32 v362 = At<f32>(G_71013BEC34, 0);
f32 t405 = v356 * v361;
f32 t406 = __builtin_bit_cast(f32, (u32)(t405 != t405 ? 0 : t405 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t405 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t405));
f32 t407 = (f32)__builtin_bit_cast(s32, t406);
f32 t408 = __builtin_elementwise_fma(t407, v362, v356);
f32 t409 = t408 + v362;
f32 v363 = At<f32>(G_71013BE478, 0);
f32 v364 = At<f32>(G_71013BEB2C, 0);
f32 t410 = t408 + v363;
f32 t411 = t408 + v364;
f32 t412 = v364 - t408;
f32 t413 = (t412 >= 0.0f) ? t410 : t408;
f32 t414 = (t411 >= 0.0f) ? t409 : t413;
m1298 = t414;
}
m1310 = m1298;
m1309 = t404;
m1303 = v359;
m1302 = v358;
m1308 = v360;
m1323 = m1294;
m1304 = m1279;
m1314 = m1285;
goto tail93;
}
}
tail93:;
{
f32 t415 = m1310 * m1310;
f32 v365 = At<f32>(G_71013BE5A4, 0);
f32 v366 = At<f32>(G_71013BE69C, 0);
f32 t416 = __builtin_elementwise_fma(t415, v365, 1.0f);
f32 t417 = t415 * t415;
f32 t418 = __builtin_elementwise_fma(t417, v366, t416);
f32 t419 = t415 * t417;
f32 v367 = At<f32>(G_71013BE6E4, 0);
f32 t420 = __builtin_elementwise_fma(t419, v367, t418);
f32 t421 = t415 * t419;
f32 v368 = At<f32>(G_71013BEF78, 0);
f32 t422 = -(m1309 * m1309);
f32 t423 = __builtin_elementwise_fma(t421, v368, t420);
f32 t424 = m1309 * m1309;
f32 t425 = (m1309 >= 0.0f) ? t424 : t422;
f32 t426 = t423 * t423;
f32 t427 = -(t423 * t423);
f32 t428 = (t423 >= 0.0f) ? t426 : t427;
f32 t429 = m1303 * m1303;
f32 t430 = __builtin_elementwise_fma(m1302, m1302, t429);
f32 t431 = __builtin_elementwise_fma(m1308, m1308, t430);
f32 t432 = t431 * t428;
if (!(t425 > t432)) {
m1418 = m1304;
m1428 = m1314;
goto tail98;
} else {
m1346 = m1323;
m1333 = t428;
m1334 = t426;
m1335 = t429;
m1336 = t422;
m1327 = m1304;
m1337 = m1314;
goto tail94;
}
}
tail94:;
{
u64 v369 = At<u64>((void*)m1346, 0xF0);
u64 v370 = (u64)(s32)At<u32>((void*)m1346, 0xE8);
if ((u32)v370 == 0) {
m1372 = v369;
m1373 = v370;
m1366 = v369;
m1371 = m1346;
m1358 = m1333;
m1359 = m1334;
m1360 = m1335;
m1361 = m1336;
m1352 = m1327;
m1362 = m1337;
goto tail95;
}
u64 t433 = (u64)(v370 << 2);
u64 l32 = v369;
u64 l33 = t433;
for (;;) {
u32 v371 = At<u32>((void*)l32, 0x0);
if (v371 == 0x647EFCCAu) {
m1372 = v369;
m1373 = v370;
m1366 = l32;
m1371 = m1346;
m1358 = m1333;
m1359 = m1334;
m1360 = m1335;
m1361 = m1336;
m1352 = m1327;
m1362 = m1337;
goto tail95;
} else {
u64 t434 = (u64)(l33 - 0x4ull);
if (l33 != 0x4ull) {
u64 nl32 = (u64)((u64)l32 + 0x4);
u64 nl33 = t434;
l32 = nl32;
l33 = nl33;
continue;
} else {
break;
}
}
}
m1392 = (u64)(u64)G_71013CE3C0;
m1385 = m1333;
m1386 = m1334;
m1387 = m1335;
m1388 = m1336;
m1398 = m1346;
m1379 = m1327;
m1389 = m1337;
goto tail96;
}
tail95:;
{
u64 t435 = (u64)(m1372 + (m1373 << 2));
u64 m1374;
if (m1366 == t435) {
m1374 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v372 = At<u64>((void*)m1371, 0xB0);
u64 t436 = (u64)(m1366 - m1372);
u64 t437 = (u64)(v372 + t436);
m1374 = t437;
}
m1392 = m1374;
m1385 = m1358;
m1386 = m1359;
m1387 = m1360;
m1388 = m1361;
m1398 = m1371;
m1379 = m1352;
m1389 = m1362;
goto tail96;
}
tail96:;
{
u32 v373 = At<u32>((void*)m1392, 0x0);
if ((u32)(v373 + 0x1u) == 0) {
m1418 = m1379;
m1428 = m1389;
goto tail98;
} else {
u64 t438 = (u64)((u64)v373 & 0x1FFFFull);
u64 t439 = (u64)(m961 + (t438 << 4));
u64 t440 = (u64)((u8*)t439) + 0x570160ull;
u64 v374 = At<u64>((void*)t440, 0x0);
if (v374 == 0) {
m1418 = m1379;
m1428 = m1389;
goto tail98;
} else {
u32 v375 = At<u32>((void*)v374, 0x18);
if (v375 != v373) {
m1418 = m1379;
m1428 = m1389;
goto tail98;
} else {
u32 v376 = (u32)At<u8>((void*)v374, 0x1C);
u32 t441 = (u32)(v376 & 0x6u);
if (t441 != 0x2u) {
m1418 = m1379;
m1428 = m1389;
goto tail98;
} else {
u64 v377 = At<u64>((void*)v374, 0x0);
u64 v378 = At<u64>((void*)v377, 0x10);
u64 r47 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v378)(v374, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1385, m1386, m1387, m1388);
if ((u32)r47 != 0x647EFCCAu) {
m1418 = m1379;
m1428 = m1389;
goto tail98;
} else {
u64 v379 = At<u64>((void*)v374, 0x0);
u64 v380 = At<u64>((void*)v379, 0x10);
u64 r48 = ((u64 (*)(u64))v380)(v374);
if ((u32)r48 != 0x647EFCCAu) {
m1418 = m1379;
m1428 = m1389;
goto tail98;
} else {
u64 v381 = At<u64>((void*)m1398, 0x38);
f32 v382 = At<f32>((void*)v381, 0x18);
void* m1401;
if (v382 > 0.0f) {
m1401 = (u8*)v374 + 0x68;  // warm 1
} else {
m1401 = (u8*)v374 + 0x1B4;
}
m1414 = m1401;
m1404 = m1379;
m1409 = m1389;
goto tail97;
}
}
}
}
}
}
}
tail97:;
{
u32 v383 = (u32)At<u8>((void*)m1414, 0x140);
if (v383 == 0) {
u32 v384 = (u32)At<u8>((void*)m1414, 0x148);
if (!(v384 == 0)) {
m1418 = m1404;
m1428 = m1409;
goto tail98;
}
}
m1466 = 0.0f;
m1467 = 0.0f;
m1464 = 0.0f;
goto tail106;
}
tail98:;
{
u64 v385 = self->mUnk30;
f32 r49 = Fn_AngleBetween((locD0 + 0x40), G_71013BFA88);
f32 v386 = At<f32>(loc0, 0x74);
f32 t442 = r49 * v386;
f32 r50 = Fn_EvaluateCurveAt((u8*)v385 + 0x5A8, 0x0, t442);
f32 v387 = At<f32>(locD0, 0x40);
f32 v388 = At<f32>(locD0, 0x44);
f32 t443 = m1418 * v388;
f32 v389 = At<f32>(locD0, 0x48);
f32 t444 = __builtin_elementwise_fma(m1428, v387, t443);
f32 t445 = __builtin_elementwise_fma(m1428, v389, t444);
f32 m1444;
f32 m1441;
f32 m1440;
if (t445 < 0.0f) {
f32 t446 = v387 * t445;  // warm 1
f32 t447 = v388 * t445;  // warm 1
f32 t448 = v389 * t445;  // warm 1
f32 t449 = m1428 - t448;  // warm 1
f32 t450 = m1428 - t446;  // warm 1
f32 t451 = m1418 - t447;  // warm 1
m1444 = t450;  // warm 1
m1441 = t451;  // warm 1
m1440 = t449;  // warm 1
} else {
m1444 = m1428;
m1441 = m1418;
m1440 = m1428;
}
m1445 = r50;
m1455 = m1444;
m1447 = m1441;
m1446 = m1440;
goto tail99;
}
tail99:;
{
f32 t452 = m1445 * m1455;
f32 t453 = m1445 * m1447;
f32 t454 = m1445 * m1446;
m1466 = t453;
m1467 = t454;
m1464 = t452;
goto tail106;
}
tail106:;
f32 v390 = self->mUnk404;
self->mUnk3B0 = m1466;
self->mUnk3B4 = m1467;
f32 v391 = self->mUnk3D4;
f32 v392 = self->mUnk400;
self->mUnk3AC = m1464;
f32 t455 = v390 + v391;
f32 v393 = self->mUnk3D0;
f32 v394 = self->mUnk3E0;
f32 v395 = self->mUnk3DC;
f32 t456 = v392 + v393;
f32 t457 = v392 * f1;
f32 t458 = v390 * f1;
f32 t459 = t455 + v394;
f32 v396 = self->mUnk3EC;
f32 t460 = t456 + v395;
f32 v397 = self->mUnk3E8;
f32 v398 = self->mUnk408;
f32 v399 = self->mUnk3D8;
f32 v400 = self->mUnk3E4;
f32 t461 = v398 + v399;
f32 t462 = t461 + v400;
f32 t463 = v398 * f1;
f32 t464 = m1466 + v396;
f32 v401 = self->mUnk3F0;
f32 t465 = m1464 + v397;
f32 v402 = At<f32>(self, 0x424);
f32 v403 = At<f32>(self, 0x428);
f32 v404 = At<f32>(self, 0x42C);
f32 t466 = t460 - v402;
f32 t467 = t459 - v403;
f32 t468 = t462 - v404;
u32 v405 = At<u32>(self, 0x42C);
At<u32>(self, 0x420) = v405;
f32 t469 = m1467 + v401;
f32 v406 = self->mUnk3F4;
f32 t470 = t465 + v406;
f32 v407 = self->mUnk3F8;
f32 t471 = t464 + v407;
f32 v408 = self->mUnk3FC;
self->mUnk430 = t470;
f32 t472 = 1.0f / f1;
f32 t473 = t469 + v408;
f32 v409 = At<f32>(self, 0x370);
self->mUnk434 = t471;
f32 v410 = self->mUnk43C;
f32 t474 = t457 + v409;
f32 v411 = At<f32>(self, 0x374);
self->mUnk438 = t473;
f32 v412 = self->mUnk440;
f32 t475 = t458 + v411;
f32 v413 = At<f32>(self, 0x378);
At<f32>(self, 0x370) = t474;
f32 t476 = t463 + v413;
f32 v414 = At<f32>(G_71013BE710, 0);
At<f32>(self, 0x374) = t475;
u64 v415 = At<u64>(self, 0x424);
f32 t477 = t466 * v414;
f32 t478 = t467 * v414;
f32 t479 = t468 * v414;
At<u64>(self, 0x418) = v415;
u32 t480 = __builtin_bit_cast(u32, t474);
At<f32>(self, 0x378) = t476;
f32 t481 = v402 + t477;
f32 v416 = At<f32>(self, 0x420);
f32 t482 = v403 + t478;
f32 v417 = At<f32>(self, 0x418);
f32 t483 = v404 + t479;
f32 v418 = At<f32>(self, 0x41C);
f32 t484 = t481 - v417;
f32 t485 = t482 - v418;
f32 t486 = t483 - v416;
At<f32>(self, 0x428) = t482;
At<f32>(self, 0x424) = t481;
At<f32>(self, 0x42C) = t483;
f32 t487 = t472 * t484;
f32 t488 = t472 * t485;
f32 t489 = t472 * t486;
f32 v419 = self->mUnk444;
f32 t490 = t487 - v410;
f32 t491 = t488 - v412;
f32 t492 = t489 - v419;
f32 t493 = t490 * v414;
f32 t494 = t491 * v414;
f32 t495 = t492 * v414;
f32 t496 = t474 * t474;
f32 t497 = __builtin_elementwise_fma(t475, t475, t496);
f32 t498 = __builtin_elementwise_fma(t476, t476, t497);
f32 t499 = v410 + t493;
f32 t500 = v419 + t495;
f32 t501 = v412 + t494;
self->mUnk444 = t500;
v4f t502 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
self->mUnk43C = t499;
self->mUnk440 = t501;
f32 m1489;
if (!(t498 > 0.0f)) {
m1489 = 0.0f;
} else {
f64 v420 = At<f64>(G_71013BF2E0, 0);
v4f t503 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t498, vdupq_n_f32(0), 0), 0), t502, 0);
v4f t504 = vcombine_f32(vget_low_f32(vmaxq_f32(t503, vreinterpretq_f32_f64(vsetq_lane_f64(v420, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t505 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t504)), vdup_n_f32(0));
v4f t506 = vcombine_f32(vget_low_f32(vmulq_f32(t505, t505)), vdup_n_f32(0));
v4f t507 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t504, t506)), vdup_n_f32(0));
v4f t508 = vcombine_f32(vget_low_f32(vmulq_f32(t505, t507)), vdup_n_f32(0));
v4f t509 = vcombine_f32(vget_low_f32(vmulq_f32(t508, t508)), vdup_n_f32(0));
v4f t510 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t504, t509)), vdup_n_f32(0));
v4f t511 = vcombine_f32(vget_low_f32(vmulq_f32(t508, t510)), vdup_n_f32(0));
f32 t512 = t498 * vgetq_lane_f32(t511, 0);
m1489 = t512;
}
v4f m1498;
f32 m1497;
f32 m1500;
if ((u32)(0x7F800000u & (u32)~t480) == 0) {
goto tail118;  // warm 1
}
{
u32 t513 = __builtin_bit_cast(u32, t475);
u32 t514 = (u32)(t513 & 0x7F800000u);
if (t514 == 0x7F800000u) {
goto tail118;  // warm 1
}
u32 t515 = __builtin_bit_cast(u32, t476);
u32 t516 = (u32)(t515 & 0x7F800000u);
if (t516 == 0x7F800000u) {
goto tail118;  // warm 1
}
f32 t517 = t475 * t475;
f32 t518 = __builtin_elementwise_fma(t474, t474, t517);
f32 t519 = __builtin_elementwise_fma(t476, t476, t518);
f32 v421 = At<f32>(G_71013BE960, 0);
v4f m1491;
f32 m1490;
f32 m1493;
if (!(t519 >= v421)) {
m1491 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1490 = 0.0f;
m1493 = 0.0f;
} else {
f64 v422 = At<f64>(self, 0x370);
v4f t520 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v422, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v422, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t521 = __builtin_bit_cast(f64, (u64)t515);
v4f t522 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t521, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v422, vdupq_n_f64(0), 0))), 1));
v4f t523 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t521, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t521, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t524 = vcombine_f32(vget_low_f32(vaddq_f32(t523, t520)), vdup_n_f32(0));
v4f t525 = vcombine_f32(vpadd_f32(vget_low_f32(t524), vget_low_f32(t524)), vdup_n_f32(0));
v4f t526 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t525)), vdup_n_f32(0));
v4f t527 = vcombine_f32(vget_low_f32(vmulq_f32(t526, t526)), vdup_n_f32(0));
v4f t528 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t525, t527)), vdup_n_f32(0));
v4f t529 = vcombine_f32(vget_low_f32(vmulq_f32(t526, t528)), vdup_n_f32(0));
v4f t530 = vcombine_f32(vget_low_f32(vmulq_f32(t529, t529)), vdup_n_f32(0));
v4f t531 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t525, t530)), vdup_n_f32(0));
v4f t532 = vcombine_f32(vget_low_f32(vmulq_f32(t529, t531)), vdup_n_f32(0));
v4f t533 = vmulxq_laneq_f32(t522, t532, 0);
f32 t534 = vgetq_lane_f32(t533, 2);
f32 t535 = vgetq_lane_f32(t533, 1);
m1491 = t533;
m1490 = t535;
m1493 = t534;
}
m1498 = m1491;
m1497 = m1490;
m1500 = m1493;
goto tail120;
}
tail118:;
{
m1498 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1497 = 0.0f;
m1500 = 0.0f;
}
tail120:;
At<f32>(locD0, 0x58) = vgetq_lane_f32(m1498, 0);
At<f32>(locD0, 0x5C) = m1497;
f32 t536 = __builtin_fabsf(vgetq_lane_f32(m1498, 0));
f32 v423 = At<f32>(G_71013BEA10, 0);
At<u64>(loc0, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t502), 0);
At<u64>(loc0, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t502), 1);
f32 m1514;
if (!(t536 < v423)) {
m1514 = m1500;
} else {
f32 t537 = __builtin_fabsf(m1497);
f32 m1510;
if (!(t537 < v423)) {
m1510 = m1500;
} else {
f32 t538 = __builtin_fabsf(m1500);
f32 m1506;
if (t538 < v423) {
u64 v424 = self->mUnk20;
u64 v425 = At<u64>((void*)v424, 0x38);
f32 v426 = At<f32>((void*)v425, 0x8);
f32 v427 = At<f32>((void*)v425, 0x18);
f32 v428 = At<f32>((void*)v425, 0x28);
At<f32>(locD0, 0x58) = v426;
At<f32>(locD0, 0x5C) = v427;
m1506 = v428;
} else {
m1506 = m1500;
}
m1510 = m1506;
}
m1514 = m1510;
}
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, m1514);
At<u64>(loc0, 0x68) = 0x0;
Floats3f r51 = Fn_Get254BB0(self, m961);
f32 r52 = Fn_Get253DA4(self, m961, r51.f0, r51.f1, r51.f2);
f32 r53 = Fn_EvaluateCurveRaw((u64)((u64)m960 + 0x90), 0x0, m1489);
u32 v429 = (u32)(s8)At<u8>((void*)m960, 0xBA);
At<void*>(loc0, 0x48) = (u8*)self + 0x370;
f32 m1537;
u64 m1542;
if (v429 == 0x1u) {
f32 v430 = At<f32>((void*)m960, 0xB0);
f32 v431 = At<f32>((void*)m960, 0xB4);
f32 t539 = v430 - r53;
f32 t540 = (t539 >= 0.0f) ? v430 : r53;
f32 t541 = t540 - v431;
f32 t542 = (t541 >= 0.0f) ? v431 : t540;
m1537 = t542;
m1542 = m961;
} else {
f32 m1530;
u64 m1535;
if (v429 == 0x2u) {
f32 v432 = At<f32>((void*)m960, 0xB0);  // warm 1
f32 v433 = At<f32>((void*)m960, 0xB4);  // warm 1
f32 t543 = v433 - v432;  // warm 1
f32 m1524;  // warm 1
u64 m1528;  // warm 1
if (!(t543 > 0.0f)) {  // warm 1
u64 v434 = At<u64>(loc0, 0xA0);  // warm 1
m1524 = v432;  // warm 1
m1528 = v434;  // warm 1
} else {
f32 t544 = v433 + 1.1920928955078125e-07f;  // warm 1
f32 m1519;  // warm 1
u64 m1522;  // warm 1
if (r53 > t544) {  // warm 1
f32 t545 = r53 - v433;  // warm 1
u64 v435 = At<u64>(loc0, 0xA0);  // warm 1
f32 t546 = t545 / t543;  // warm 1
u32 t547 = (u32)(t546 != t546 ? 0 : t546 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t546 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t546);  // warm 1
u32 t548 = (u32)(t547 + 0x1u);  // warm 1
f32 t549 = (f32)(s32)t548;  // warm 1
f32 t550 = __builtin_elementwise_fma(-(t543), t549, r53);  // warm 1
m1519 = t550;  // warm 1
m1522 = v435;  // warm 1
} else {
u64 v436 = At<u64>(loc0, 0xA0);  // warm 1
f32 t551 = v432 + -1.1920928955078125e-07f;  // warm 1
f32 m1516;  // warm 1
if (!(r53 < t551)) {  // warm 1
m1516 = r53;  // warm 1
} else {
f32 t552 = r53 - v432;  // warm 1
f32 t553 = t552 / t543;  // warm 1
u32 t554 = (u32)(t553 != t553 ? 0 : t553 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t553 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t553);  // warm 1
u32 t555 = (u32)(((s32)(t554 - 0x0u) < 0) ? -t554 : t554);  // warm 1
u32 t556 = (u32)(t555 + 0x1u);  // warm 1
f32 t557 = (f32)(s32)t556;  // warm 1
f32 t558 = __builtin_elementwise_fma(t543, t557, r53);  // warm 1
m1516 = t558;  // warm 1
}
m1519 = m1516;  // warm 1
m1522 = v436;  // warm 1
}
m1524 = m1519;  // warm 1
m1528 = m1522;  // warm 1
}
m1530 = m1524;  // warm 1
m1535 = m1528;  // warm 1
} else {
m1530 = r53;
m1535 = m961;
}
m1537 = m1530;
m1542 = m1535;
}
f32 t559 = __builtin_fabsf(r51.f0);
f32 v437 = At<f32>(G_71013BEA00, 0);
f32 v438 = At<f32>(G_71013BEF24, 0);
u32 v439 = At<u32>(self, 0x710);
self->mUnk714 = v439;
f32 t560 = (t559 < v437) ? 0.0f : r51.f0;
f32 t561 = r52 * t560;
f32 t562 = t561 * m1537;
f32 t563 = f1 * 4.0f;
f32 t564 = __builtin_bit_cast(f32, v439);
f32 t565 = t562 * v438;
self->mUnk70C = t565;
f32 t566 = t565 - t564;
f32 t567 = t563 * t566;
f32 t568 = t567 + t564;
f32 t569 = t568 * f1;
At<f32>(self, 0x710) = t568;
f32 t570 = t569 * 0.5f;
f32 r54 = Fn_cosf(t570);
f32 r55 = Fn_sinf(t570);
f32 t571 = r55 * 0.0f;
f32 t572 = r55 + r55;
f32 t573 = t571 + t571;
f32 t574 = r54 * t572;
f32 t575 = r54 * t573;
f32 t576 = t571 * t573;
f32 t577 = r55 * t573;
f32 t578 = r55 * t572;
f32 t579 = t572 * t571;
f32 t580 = 1.0f - t578;
f32 t581 = t577 - t575;
f32 t582 = 1.0f - t576;
f32 t583 = t574 + t576;
f32 t584 = t577 + t575;
f32 t585 = t576 - t574;
f32 t586 = t580 - t576;
f32 t587 = t582 - t578;
v4f t588 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t586, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t589 = t582 - t576;
v4f t590 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t585, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t591 = t579 + t575;
f32 t592 = t579 - t575;
v4f t593 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t581, vdupq_n_f32(0), 0), 0), t588, 1);
v4f t594 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t584, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t595 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t591, vdupq_n_f32(0), 0), 0), t590, 1);
v4f t596 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t589, vdupq_n_f32(0), 0), 0), t594, 1);
f64 v440 = At<f64>(locD0, 0x58);
v4f t597 = vzip1q_f32(t593, t595);
v4f t598 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t583, vdupq_n_f32(0), 0), 0), t593, 2);
v4f t599 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t587, vdupq_n_f32(0), 0), 0), t595, 2);
v4f t600 = vzip1q_f32(t596, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t601 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t592, vdupq_n_f32(0), 0), 0), t596, 2);
v4f t602 = vzip2q_f32(t598, t599);
v4f t603 = vzip1q_f32(t597, t600);
v4f t604 = vzip2q_f32(t597, t600);
v4f t605 = vzip2q_f32(t601, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t606 = vzip1q_f32(t602, t605);
v4f t607 = vmulq_laneq_f32(t603, vreinterpretq_f32_f64(vsetq_lane_f64(v440, vdupq_n_f64(0), 0)), 0);
v4f t608 = vfmaq_laneq_f32(t607, t604, vreinterpretq_f32_f64(vsetq_lane_f64(v440, vdupq_n_f64(0), 0)), 1);
u64 v441 = At<u64>(loc0, 0x60);
u64 v442 = At<u64>(loc0, 0x68);
v4f t609 = vfmaq_laneq_f32(t608, t606, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v441), vcreate_u64(v442))), 0);
v4f t610 = vaddq_f32(t609, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
At<f64>(locD0, 0x58) = vgetq_lane_f64(vreinterpretq_f64_f32(t610), 0);
At<f32>(locD0, 0x60) = vgetq_lane_f32(t610, 2);
Floats3f r56 = Fn_Init2560E0(self, m1542, (locD0 + 0x58), m1489, f1);
f32 t611 = m1489 * r56.f0;
f32 t612 = m1489 * r56.f1;
f32 v443 = self->mUnk37C;
f32 t613 = m1489 * r56.f2;
u64 v444 = self->mUnk20;
At<f32>(self, 0x370) = t611;
f32 v445 = self->mUnk3AC;
At<f32>(self, 0x374) = t612;
f32 v446 = self->mUnk3B0;
At<f32>(self, 0x378) = t613;
f32 v447 = self->mUnk3B4;
f32 t614 = v445 * f1;
f32 t615 = v446 * f1;
f32 t616 = v447 * f1;
f32 t617 = t614 + v443;
self->mUnk37C = t617;
f32 v448 = self->mUnk380;
f32 t618 = t615 + v448;
self->mUnk380 = t618;
f32 v449 = self->mUnk384;
f32 t619 = t616 + v449;
self->mUnk384 = t619;
u64 v450 = At<u64>((void*)v444, 0xF0);
u64 v451 = (u64)(s32)At<u32>((void*)v444, 0xE8);
u64 m1547;
u64 m1554;
if ((u32)v451 == 0) {
m1547 = v450;
goto tail121;
}
{
u64 t620 = (u64)(v451 << 2);
u64 l34 = v450;
u64 l35 = t620;
for (;;) {
u32 v452 = At<u32>((void*)l34, 0x0);
if (v452 == 0x647EFCCAu) {
m1547 = l34;
goto tail121;
} else {
u64 t621 = (u64)(l35 - 0x4ull);
if (l35 != 0x4ull) {
u64 nl34 = (u64)((u64)l34 + 0x4);
u64 nl35 = t621;
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
}
m1554 = (u64)(u64)G_71013CE3C0;
goto tail122;
}
tail121:;
{
u64 t622 = (u64)(v450 + (v451 << 2));
u64 m1550;
if (m1547 == t622) {
m1550 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v453 = At<u64>((void*)v444, 0xB0);
u64 t623 = (u64)(m1547 - v450);
u64 t624 = (u64)(v453 + t623);
m1550 = t624;
}
m1554 = m1550;
}
tail122:;
At<void*>(loc0, 0x60) = (u8*)self + 0x37C;
u32 v454 = At<u32>((void*)m1554, 0x0);
f32 m1834;
f32 m1836;
f32 m1835;
u64 m1830;
u64 m1855;
if ((u32)(v454 + 0x1u) == 0) {
m1830 = m1542;
goto tail123;
}
{
u64 t625 = (u64)((u64)v454 & 0x1FFFFull);
u64 t627 = (u64)&((Elem10*)((u8*)m1542 + 0x570160))[t625];
u64 v455 = At<u64>((void*)t627, 0x0);
if (v455 == 0) {
m1830 = m1542;
goto tail123;
}
u32 v456 = At<u32>((void*)v455, 0x18);
if (v456 != v454) {
m1830 = m1542;
goto tail123;
}
u32 v457 = (u32)At<u8>((void*)v455, 0x1C);
u32 t628 = (u32)(v457 & 0x6u);
if (t628 != 0x2u) {
m1830 = m1542;
goto tail123;
}
u64 v458 = At<u64>((void*)v455, 0x0);
u64 v459 = At<u64>((void*)v458, 0x10);
u64 r57 = ((u64 (*)(u64, f32, f32, f32, f32))v459)(v455, t619, t615, t616, v443);
if ((u32)r57 != 0x647EFCCAu) {
m1830 = m1542;
goto tail123;
}
u64 v460 = At<u64>((void*)v455, 0x0);
u64 v461 = At<u64>((void*)v460, 0x10);
u64 r58 = ((u64 (*)(u64))v461)(v455);
f32 m1788;
f32 m1790;
f32 m1789;
u64 m1807;
if ((u32)r58 != 0x647EFCCAu) {
m1788 = 0.0f;
m1790 = 0.0f;
m1789 = 0.0f;
m1807 = m1542;
} else {
u32 v462 = (u32)At<u8>((void*)v455, 0x1B0);
u32 v463 = (u32)At<u8>((void*)v455, 0x2FC);
u32 t629 = (u32)((v462 != 0x0u) ? 1 : 0);
u32 t630 = (u32)((v463 != 0x0u) ? 1 : 0);
f32 m1560;
if (v462 == 0) {
f32 v464 = At<f32>((void*)v455, 0x1AC);
m1560 = v464;
} else {
m1560 = 0.0f;
}
u32 t631 = (u32)(t629 ^ t630);
f32 m1561;
if (v463 == 0) {
f32 v465 = At<f32>((void*)v455, 0x2F8);
m1561 = v465;
} else {
m1561 = 0.0f;
}
f32 t632 = m1560 - m1561;
u32 v466 = (u32)At<u8>((void*)v455, 0x1A8);
u32 v467 = (u32)At<u8>((void*)v455, 0x2F4);
u32 t633 = (u32)(v467 | v466);
u64 v468 = At<u64>(loc0, 0xA0);
f32 t634 = (t632 >= 0.0f) ? m1561 : m1560;
u64 r59 = Fn_7100253634(v455, v468, m1561, m1560, t632, JUNK_S(3));
u32 t635 = (u32)(t633 & 0xFFu);
u32 t636 = (u32)(((u32)(t633 & 0xFFu) == 0) ? 0x0u : t631);
void* m1565;
u64 m1578;
u64 m1570;
u64 m1572;
u64 m1577;
u64 m1585;
f32 m1664;
f32 m1663;
f32 m1665;
u64 m1696;
f32 m1705;
f32 m1727;
f32 m1723;
f32 m1701;
f32 m1722;
f32 m1720;
f32 m1700;
f32 m1721;
f32 m1719;
u64 m1714;
u64 m1737;
f32 m1765;
f32 m1767;
f32 m1766;
u64 m1576;
u64 m1590;
u64 m1677;
u64 m1695;
u64 m1716;
u64 m1739;
u64 m1785;
u64 m1762;
if (((t636 >> 0) & 1) != 0) {
goto tail125;  // warm 1
}
{
if (!((((u32)r59 >> 0) & 1) != 0)) {
u64 v470 = At<u64>(loc0, 0xA0);
m1830 = v470;
goto tail123;
}
u64 v469 = At<u64>(loc0, 0xA0);
if (!(!(t634 > 0.25f))) {
if (t635 != 0) {
goto tail125;
}
m1565 = (u8*)self + 0x758;
goto tail126;
}
m1765 = 0.0f;
m1767 = 0.0f;
m1766 = 0.0f;
m1785 = v469;
goto tail134;
}
tail125:;
{
void* m1563;
if (v466 != 0) {
m1563 = (u8*)v455 + 0x2F0;
} else {
m1563 = (u8*)v455 + 0x1A4;
}
m1565 = m1563;
goto tail126;
}
tail126:;
{
f32 v471 = At<f32>((void*)m1565, 0x0);
u64 v472 = At<u64>(loc0, 0xA0);
u64 v473 = self->mUnk20;
if (!(v471 > 0.0f)) {
m1696 = v473;
m1695 = v472;
goto tail130;
} else {
f32 v474 = At<f32>(G_71013BEC88, 0);
if (v471 < v474) {
u64 v475 = At<u64>((void*)v473, 0xF0);
u64 v476 = (u64)(s32)At<u32>((void*)v473, 0xE8);
if ((u32)v476 == 0) {
m1578 = v475;
m1570 = v476;
m1572 = v475;
m1577 = v473;
m1576 = v472;
goto tail127;
}
u64 t637 = (u64)(v476 << 2);
u64 l36 = v475;
u64 l37 = t637;
for (;;) {
u32 v477 = At<u32>((void*)l36, 0x0);
if (v477 == 0x97EE0FEAu) {
m1578 = v475;
m1570 = v476;
m1572 = l36;
m1577 = v473;
m1576 = v472;
goto tail127;
} else {
u64 t638 = (u64)(l37 - 0x4ull);
if (l37 != 0x4ull) {
u64 nl36 = (u64)((u64)l36 + 0x4);
u64 nl37 = t638;
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
}
m1585 = (u64)(u64)G_71013CE3C0;
m1590 = v472;
goto tail128;
} else {
m1696 = v473;
m1695 = v472;
goto tail130;
}
}
}
tail127:;
{
u64 t639 = (u64)(m1578 + (m1570 << 2));
u64 m1579;
if (m1572 == t639) {
m1579 = (u64)(u64)G_71013CE3C0;
} else {
u64 v478 = At<u64>((void*)m1577, 0xB0);
u64 t640 = (u64)(m1572 - m1578);
u64 t641 = (u64)(v478 + t640);
m1579 = t641;
}
m1585 = m1579;
m1590 = m1576;
goto tail128;
}
tail128:;
{
u32 v479 = At<u32>((void*)m1585, 0x0);
f32 m1648;
f32 m1647;
f32 m1649;
if ((u32)(v479 + 0x1u) == 0) {
m1648 = 0.0f;
m1647 = 0.0f;
m1649 = 0.0f;
} else {
u64 t642 = (u64)((u64)v479 & 0x1FFFFull);
u64 t644 = (u64)&((Elem10*)((u8*)m1542 + 0x570160))[t642];
u64 v480 = At<u64>((void*)t644, 0x0);
f32 m1633;
f32 m1632;
f32 m1634;
if (v480 == 0) {
m1633 = 0.0f;
m1632 = 0.0f;
m1634 = 0.0f;
} else {
u32 v481 = At<u32>((void*)v480, 0x18);
f32 m1618;
f32 m1617;
f32 m1619;
if (v481 != v479) {
m1618 = 0.0f;
m1617 = 0.0f;
m1619 = 0.0f;
} else {
u32 v482 = (u32)At<u8>((void*)v480, 0x1C);
u32 t645 = (u32)(v482 & 0x6u);
f32 m1603;
f32 m1602;
f32 m1604;
if (t645 != 0x2u) {
m1603 = 0.0f;
m1602 = 0.0f;
m1604 = 0.0f;
} else {
u64 v483 = At<u64>((void*)v480, 0x0);
u64 v484 = At<u64>((void*)v483, 0x10);
u64 r60 = ((u64 (*)(u64, f32, f32, f32))v484)(v480, 0.0f, 0.0f, 0.0f);
f32 m1597;
f32 m1596;
f32 m1598;
if ((u32)r60 != 0x97EE0FEAu) {
m1597 = 0.0f;
m1596 = 0.0f;
m1598 = 0.0f;
} else {
u64 v485 = At<u64>((void*)v480, 0x0);
u64 v486 = At<u64>((void*)v485, 0x10);
u64 r61 = ((u64 (*)(u64, f32, f32, f32))v486)(v480, 0.0f, 0.0f, 0.0f);
f32 m1594;
f32 m1593;
f32 m1595;
if ((u32)r61 != 0x97EE0FEAu) {
m1594 = 0.0f;
m1593 = 0.0f;
m1595 = 0.0f;
} else {
f32 v487 = At<f32>((void*)v480, 0x6A0);
f32 v488 = At<f32>((void*)v480, 0x6A4);
f32 v489 = At<f32>((void*)v480, 0x6A8);
m1594 = v488;
m1593 = v487;
m1595 = v489;
}
m1597 = m1594;
m1596 = m1593;
m1598 = m1595;
}
m1603 = m1597;
m1602 = m1596;
m1604 = m1598;
}
m1618 = m1603;
m1617 = m1602;
m1619 = m1604;
}
m1633 = m1618;
m1632 = m1617;
m1634 = m1619;
}
m1648 = m1633;
m1647 = m1632;
m1649 = m1634;
}
m1664 = m1648;
m1663 = m1647;
m1665 = m1649;
m1677 = m1590;
goto tail129;
}
tail129:;
{
f32 t646 = m1664 * m1664;
f32 t647 = __builtin_elementwise_fma(m1663, m1663, t646);
f32 v490 = At<f32>(G_71013BECAC, 0);
f32 t648 = __builtin_elementwise_fma(m1665, m1665, t647);
if (!(t648 >= v490)) {
u64 v491 = self->mUnk20;
m1696 = v491;
m1695 = m1677;
goto tail130;
}
m1765 = 0.0f;
m1767 = 0.0f;
m1766 = 0.0f;
m1785 = m1677;
goto tail134;
}
tail130:;
{
u64 v492 = At<u64>((void*)m1696, 0x38);
f32 t649 = (v466 == 0x0u) ? 1.0f : -1.0f;
f32 v493 = At<f32>((void*)v492, 0x18);
f32 t650 = (v493 <= 0.0f) ? 1.0f : -1.0f;
f32 t651 = (t635 != 0x0u) ? t649 : t650;
f32 t652 = v493 * t651;
if (!(!(t652 < 0.0f))) {
f32 v494 = At<f32>((void*)v492, 0x8);
f32 v495 = At<f32>((void*)v492, 0x28);
f32 t653 = v494 * t651;
f32 t654 = v495 * t651;
u64 v496 = At<u64>(G_71013BFA88, 0);
u32 v497 = At<u32>(G_71013BFA88, 0x8);
At<u64>(locD0, 0xB8) = v496;
At<u32>(locD0, 0xC0) = v497;
if (t635 == 0) {
m1705 = t652;
m1701 = t653;
m1700 = t654;
m1714 = v492;
m1716 = m1695;
goto tail131;
}
u64 t655 = (u64)((v466 == 0x0u) ? (u64)((u64)v455 + 0x1B4) : (u64)((u64)v455 + 0x68));
u32 v498 = (u32)At<u8>((void*)t655, 0x138);
if (v498 == 0) {
m1705 = t652;
m1701 = t653;
m1700 = t654;
m1714 = v492;
m1716 = m1695;
goto tail131;
}
u64 t656 = (u64)(t655 + 0xF0ull);
Fn_memcpy((locD0 + 0x58), t656, 0x38);
u64 v499 = At<u64>(locD0, 0x60);
At<u64>(locD0, 0xB8) = v499;
u32 v500 = At<u32>(locD0, 0x68);
f32 v501 = At<f32>(locD0, 0xB8);
f32 v502 = At<f32>(locD0, 0xBC);
At<u32>(locD0, 0xC0) = v500;
f32 v503 = At<f32>(locD0, 0xC0);
m1727 = t652;
m1723 = v502;
m1722 = t653;
m1720 = v501;
m1721 = t654;
m1719 = v503;
m1737 = v492;
m1739 = m1695;
goto tail132;
}
m1765 = 0.0f;
m1767 = 0.0f;
m1766 = 0.0f;
m1785 = m1695;
goto tail134;
}
tail131:;
{
m1727 = m1705;
m1723 = 1.0f;
m1722 = m1701;
m1720 = 0.0f;
m1721 = m1700;
m1719 = 0.0f;
m1737 = m1714;
m1739 = m1716;
goto tail132;
}
tail132:;
{
f32 t657 = m1727 * m1723;
f32 t658 = __builtin_elementwise_fma(m1722, m1720, t657);
f32 t659 = __builtin_elementwise_fma(m1721, m1719, t658);
if (!(t659 < 0.0f)) {
m1762 = m1739;
goto tail133;
}
f32 v504 = At<f32>((void*)m1737, 0x4);
f32 v505 = At<f32>((void*)m1737, 0x14);
At<f32>(locD0, 0xAC) = v504;
At<f32>(locD0, 0xB0) = v505;
f32 v506 = At<f32>((void*)m1737, 0x24);
At<f32>(locD0, 0xB4) = v506;
f32 r63 = Fn_AngleBetween(G_71013BFA88, (locD0 + 0xAC));
f32 r64 = Fn_AngleBetween((locD0 + 0xB8), (locD0 + 0xAC));
f32 t660 = r63 - r64;
f32 v507 = At<f32>(G_71013BEE04, 0);
f32 t661 = (t660 >= 0.0f) ? r64 : r63;
f32 t662 = t661 * v507;
u64 v508 = self->mUnk30;
f32 t663 = t662 * 360.0f;
f32 r65 = Fn_EvaluateCurveAt((u8*)v508 + 0x508, 0x0, t663);
f32 t664 = __builtin_fabsf(r65);
f32 v509 = At<f32>(G_71013BEEAC, 0);
if (t664 < v509) {
m1762 = m1739;
goto tail133;
}
At<f32>(locD0, 0x58) = m1722;
At<u32>(locD0, 0x5C) = 0x0;
At<f32>(locD0, 0x60) = m1721;
Floats3f r66 = Fn_SafeNormalized((u64)(u64)(locD0 + 0x58));
f32 t665 = r65 * r66.f0;
f32 t666 = r65 * r66.f1;
f32 t667 = r65 * r66.f2;
m1765 = t666;
m1767 = t665;
m1766 = t667;
m1785 = m1739;
goto tail134;
}
tail133:;
{
m1830 = m1762;
goto tail123;
}
tail134:;
m1788 = m1765;
m1790 = m1767;
m1789 = m1766;
m1807 = m1785;
}
m1834 = m1788;
m1836 = m1790;
m1835 = m1789;
m1855 = m1807;
goto tail140;
}
tail123:;
{
m1834 = 0.0f;
m1836 = 0.0f;
m1835 = 0.0f;
m1855 = m1830;
}
tail140:;
f32 t668 = m1834 * f1;
f32 v510 = self->mUnk380;
f32 t669 = m1836 * f1;
f32 t670 = m1835 * f1;
f32 v511 = self->mUnk37C;
u64 v512 = At<u64>(loc0, 0x90);
u64 v513 = At<u64>(loc0, 0x48);
f32 t671 = t668 + v510;
f32 t672 = t669 + v511;
self->mUnk380 = t671;
f32 v514 = self->mUnk384;
self->mUnk37C = t672;
f32 t673 = t670 + v514;
self->mUnk384 = t673;
Floats3f r67 = Fn_Init253A70(self, v512, v513, t673, t670, t672);
self->mUnk3D0 = r67.f0;
self->mUnk3D4 = r67.f1;
self->mUnk3D8 = r67.f2;
Floats3f r68 = Fn_Get25433C(self, m1855, v512, v513);
f32 v515 = self->mUnk3D0;
self->mUnk3DC = r68.f0;
self->mUnk3E0 = r68.f1;
u64 v516 = At<u64>(loc0, 0x60);
self->mUnk3E4 = r68.f2;
f32 t674 = r68.f0 + v515;
f32 v517 = self->mUnk3D4;
f32 t675 = r68.f1 + v517;
f32 v518 = self->mUnk3D8;
f32 t676 = t674 * f1;
f32 t677 = r68.f2 + v518;
f32 v519 = At<f32>(self, 0x370);
f32 t678 = t675 * f1;
f32 t679 = t676 + v519;
f32 v520 = At<f32>(self, 0x374);
f32 t680 = t677 * f1;
At<f32>(self, 0x370) = t679;
f32 v521 = At<f32>(self, 0x378);
f32 t681 = t678 + v520;
f32 t682 = t680 + v521;
At<f32>(self, 0x374) = t681;
At<f32>(self, 0x378) = t682;
Floats3f r69 = Fn_Init253A70(self, v512, v516, t682, t681, v520);
self->mUnk3E8 = r69.f0;
self->mUnk3EC = r69.f1;
self->mUnk3F0 = r69.f2;
Floats3f r70 = Fn_Get25433C(self, m1855, v512, v516);
f32 v522 = self->mUnk3E8;
self->mUnk3F4 = r70.f0;
self->mUnk3F8 = r70.f1;
f32 v523 = self->mUnk3DC;
f32 v524 = self->mUnk3D0;
self->mUnk3FC = r70.f2;
f32 t683 = v523 + v524;
f32 t684 = r70.f0 + v522;
f32 v525 = self->mUnk3EC;
f32 v526 = self->mUnk37C;
f32 v527 = self->mUnk3F0;
f32 t685 = t684 * f1;
f32 v528 = self->mUnk380;
f32 v529 = self->mUnk384;
f32 t686 = r70.f0 + t683;
u64 v530 = self->mUnk20;
f32 t687 = t685 + v526;
f32 t688 = r70.f1 + v525;
f32 t689 = v522 + t686;
f32 t690 = t688 * f1;
self->mUnk37C = t687;
f32 v531 = self->mUnk3E0;
self->mUnk40C = t689;
f32 t691 = t690 + v528;
f32 t692 = r70.f2 + v527;
f32 t693 = t692 * f1;
self->mUnk380 = t691;
f32 v532 = self->mUnk3D4;
f32 t694 = t693 + v529;
f32 t695 = v531 + v532;
f32 v533 = self->mUnk3E4;
self->mUnk384 = t694;
f32 v534 = self->mUnk3D8;
f32 t696 = r70.f1 + t695;
f32 t697 = v533 + v534;
f32 t698 = v525 + t696;
f32 t699 = r70.f2 + t697;
self->mUnk410 = t698;
f32 t700 = v527 + t699;
self->mUnk414 = t700;
u64 v535 = At<u64>((void*)v530, 0xF0);
u64 v536 = (u64)(s32)At<u32>((void*)v530, 0xE8);
u64 m1863;
u64 m1871;
f32 m1861;
f32 m1869;
if ((u32)v536 == 0) {
f32 v537 = At<f32>(loc0, 0x74);
m1863 = v535;
m1861 = v537;
goto tail141;
}
{
f32 v538 = At<f32>(loc0, 0x74);
u64 t701 = (u64)(v536 << 2);
u64 l38 = v535;
u64 l39 = t701;
for (;;) {
u32 v539 = At<u32>((void*)l38, 0x0);
if (v539 == 0x7C0C8199u) {
m1863 = l38;
m1861 = v538;
goto tail141;
} else {
u64 t702 = (u64)(l39 - 0x4ull);
if (l39 != 0x4ull) {
u64 nl38 = (u64)((u64)l38 + 0x4);
u64 nl39 = t702;
l38 = nl38;
l39 = nl39;
continue;
} else {
break;
}
}
}
m1871 = (u64)(u64)G_71013CE3C0;
m1869 = v538;
goto tail142;
}
tail141:;
{
u64 t703 = (u64)(v535 + (v536 << 2));
u64 m1866;
if (m1863 == t703) {
m1866 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v540 = At<u64>((void*)v530, 0xB0);
u64 t704 = (u64)(m1863 - v535);
u64 t705 = (u64)(v540 + t704);
m1866 = t705;
}
m1871 = m1866;
m1869 = m1861;
}
tail142:;
u32 v541 = At<u32>((void*)m1871, 0x0);
u64 m1920;
u64 m1913;
u64 m1915;
u64 m1919;
u64 m1938;
f32 m1884;
f32 m1907;
f32 m1931;
f32 m1885;
f32 m1908;
f32 m1932;
f32 m1886;
f32 m1909;
f32 m1933;
f32 m1887;
f32 m1910;
f32 m1934;
f32 m1970;
f32 m1971;
f32 m1973;
f32 m1974;
if ((u32)(v541 + 0x1u) == 0) {
m1884 = v525;
m1885 = v527;
m1886 = t695;
m1887 = t697;
goto tail143;
} else {
u64 t706 = (u64)((u64)v541 & 0x1FFFFull);
u64 t707 = (u64)(m1855 + (t706 << 4));
u64 t708 = (u64)((u8*)t707) + 0x570160ull;
u64 v542 = At<u64>((void*)t708, 0x0);
if (v542 == 0) {
m1884 = v525;
m1885 = v527;
m1886 = t695;
m1887 = t697;
goto tail143;
} else {
u32 v543 = At<u32>((void*)v542, 0x18);
if (v543 != v541) {
m1884 = v525;
m1885 = v527;
m1886 = t695;
m1887 = t697;
goto tail143;
} else {
u32 v544 = (u32)At<u8>((void*)v542, 0x1C);
u32 t709 = (u32)(v544 & 0x6u);
if (t709 != 0x2u) {
m1884 = v525;
m1885 = v527;
m1886 = t695;
m1887 = t697;
goto tail143;
} else {
u64 v545 = At<u64>((void*)v542, 0x0);
u64 v546 = At<u64>((void*)v545, 0x10);
u64 r71 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v546)(v542, t689, t698, t700, v522, v525, v527, t695, t697);
if ((u32)r71 != 0x7C0C8199u) {
m1884 = JUNK_S(4);
m1885 = JUNK_S(5);
m1886 = JUNK_S(6);
m1887 = JUNK_S(7);
goto tail143;
} else {
u64 v547 = At<u64>((void*)v542, 0x0);
u64 v548 = At<u64>((void*)v547, 0x10);
u64 r72 = ((u64 (*)(u64))v548)(v542);
if ((u32)r72 != 0x7C0C8199u) {
m1884 = JUNK_S(4);
m1885 = JUNK_S(5);
m1886 = JUNK_S(6);
m1887 = JUNK_S(7);
goto tail143;
} else {
u64 t710 = (u64)((u8*)v542) + 0x1234ull;
u32 v549 = (u32)At<u8>((void*)t710, 0x0);
if (v549 != 0) {
goto tail146;
} else {
m1884 = JUNK_S(4);
m1885 = JUNK_S(5);
m1886 = JUNK_S(6);
m1887 = JUNK_S(7);
goto tail143;
}
}
}
}
}
}
}
tail143:;
{
u64 v550 = self->mUnk20;
u64 v551 = At<u64>((void*)v550, 0xF0);
u64 v552 = (u64)(s32)At<u32>((void*)v550, 0xE8);
if ((u32)v552 == 0) {
m1920 = v551;
m1913 = v552;
m1915 = v551;
m1919 = v550;
m1907 = m1884;
m1908 = m1885;
m1909 = m1886;
m1910 = m1887;
goto tail144;
}
u64 t711 = (u64)(v552 << 2);
u64 l40 = v551;
u64 l41 = t711;
for (;;) {
u32 v553 = At<u32>((void*)l40, 0x0);
if (v553 == 0x7C0C8199u) {
m1920 = v551;
m1913 = v552;
m1915 = l40;
m1919 = v550;
m1907 = m1884;
m1908 = m1885;
m1909 = m1886;
m1910 = m1887;
goto tail144;
} else {
u64 t712 = (u64)(l41 - 0x4ull);
if (l41 != 0x4ull) {
u64 nl40 = (u64)((u64)l40 + 0x4);
u64 nl41 = t712;
l40 = nl40;
l41 = nl41;
continue;
} else {
break;
}
}
}
m1938 = (u64)(u64)G_71013CE3C0;
m1931 = m1884;
m1932 = m1885;
m1933 = m1886;
m1934 = m1887;
goto tail145;
}
tail144:;
{
u64 t713 = (u64)(m1920 + (m1913 << 2));
u64 m1921;
if (m1915 == t713) {
m1921 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v554 = At<u64>((void*)m1919, 0xB0);
u64 t714 = (u64)(m1915 - m1920);
u64 t715 = (u64)(v554 + t714);
m1921 = t715;
}
m1938 = m1921;
m1931 = m1907;
m1932 = m1908;
m1933 = m1909;
m1934 = m1910;
goto tail145;
}
tail145:;
{
u32 v555 = At<u32>((void*)m1938, 0x0);
if ((u32)(v555 + 0x1u) == 0) {
goto tail147;  // warm 1
} else {
u64 t716 = (u64)((u64)v555 & 0x1FFFFull);
u64 t717 = (u64)(m1855 + (t716 << 4));
u64 t718 = (u64)((u8*)t717) + 0x570160ull;
u64 v556 = At<u64>((void*)t718, 0x0);
if (v556 == 0) {
goto tail147;  // warm 1
} else {
u32 v557 = At<u32>((void*)v556, 0x18);
if (v557 != v555) {
goto tail147;  // warm 1
} else {
u32 v558 = (u32)At<u8>((void*)v556, 0x1C);
u32 t719 = (u32)(v558 & 0x6u);
if (t719 != 0x2u) {
goto tail147;  // warm 1
} else {
u64 v559 = At<u64>((void*)v556, 0x0);
u64 v560 = At<u64>((void*)v559, 0x10);
u64 r73 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v560)(v556, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1931, m1932, m1933, m1934);
if ((u32)r73 != 0x7C0C8199u) {
goto tail147;  // warm 1
} else {
u64 v561 = At<u64>((void*)v556, 0x0);
u64 v562 = At<u64>((void*)v561, 0x10);
u64 r74 = ((u64 (*)(u64))v562)(v556);
if ((u32)r74 != 0x7C0C8199u) {
goto tail147;  // warm 1
} else {
f32 r75 = Fn_7100253504(v556, m1855, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
f32 t720 = r75 * m1869;
f32 t721 = __builtin_fabsf(t720);
if (!(t721 <= 15.0f)) {
goto tail147;  // warm 1
} else {
goto tail146;
}
}
}
}
}
}
}
}
tail146:;
{
Floats3f r76 = Fn_Get254EE4(self, m1855);
f32 v563 = At<f32>(self, 0x370);
f32 t722 = v563 + r76.f0;
f32 v564 = At<f32>(self, 0x374);
f32 t723 = r76.f1 + v564;
At<f32>(self, 0x370) = t722;
f32 v565 = At<f32>(self, 0x378);
At<f32>(self, 0x374) = t723;
f32 t724 = r76.f2 + v565;
At<f32>(self, 0x378) = t724;
m1970 = t724;
m1971 = t723;
m1973 = v563;
m1974 = v564;
goto tail154;
}
tail147:;
{
Floats3f r77 = Fn_Get254EE4(self, m1855);
f32 v566 = self->mUnk37C;
f32 t725 = v566 + r77.f0;
f32 v567 = self->mUnk380;
f32 t726 = r77.f1 + v567;
self->mUnk37C = t725;
f32 v568 = self->mUnk384;
self->mUnk380 = t726;
f32 t727 = r77.f2 + v568;
self->mUnk384 = t727;
m1970 = t727;
m1971 = t726;
m1973 = v566;
m1974 = v567;
goto tail154;
}
tail154:;
u64 v569 = self->mUnk20;
u64 v570 = At<u64>((void*)v569, 0xF0);
u64 v571 = (u64)(s32)At<u32>((void*)v569, 0xE8);
u64 m1981;
u64 m1988;
if ((u32)v571 == 0) {
m1981 = v570;
goto tail162;
}
{
u64 t728 = (u64)(v571 << 2);
u64 l42 = v570;
u64 l43 = t728;
for (;;) {
u32 v572 = At<u32>((void*)l42, 0x0);
if (v572 == 0xA6893ABu) {
m1981 = l42;
goto tail162;
} else {
u64 t729 = (u64)(l43 - 0x4ull);
if (l43 != 0x4ull) {
u64 nl42 = (u64)((u64)l42 + 0x4);
u64 nl43 = t729;
l42 = nl42;
l43 = nl43;
continue;
} else {
break;
}
}
}
m1988 = (u64)(u64)G_71013CE3C0;
goto tail163;
}
tail162:;
{
u64 t730 = (u64)(v570 + (v571 << 2));
u64 m1984;
if (m1981 == t730) {
m1984 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v573 = At<u64>((void*)v569, 0xB0);
u64 t731 = (u64)(m1981 - v570);
u64 t732 = (u64)(v573 + t731);
m1984 = t732;
}
m1988 = m1984;
}
tail163:;
u32 v574 = At<u32>((void*)m1988, 0x0);
f32 m2043;
u64 m2095;
u64 m2107;
f32 m2080;
f32 m2089;
f32 m2101;
f32 m2083;
f32 m2092;
f32 m2104;
u64 m2097;
u64 m2109;
u64 m2126;
f32 m2078;
f32 m2087;
f32 m2116;
f32 m2079;
f32 m2088;
f32 m2100;
f32 m2117;
f32 m2081;
f32 m2090;
f32 m2102;
f32 m2119;
f32 m2121;
f32 m2136;
u64 m2096;
u64 m2108;
u64 m2125;
u64 m2145;
u64 m2198;
v4f m2236;
f32 m2231;
f32 m2234;
f32 m2189;
f32 m2216;
f32 m2241;
f32 m2187;
f32 m2214;
f32 m2239;
f32 m2180;
f32 m2207;
f32 m2230;
f32 m2278;
v4f m2272;
v4f m2296;
f32 m2267;
f32 m2291;
f32 m2270;
f32 m2294;
v4f m2183;
v4f m2210;
v4f m2235;
v4f m2271;
v4f m2295;
v4f m2319;
f32 m2181;
f32 m2208;
f32 m2232;
f32 m2268;
f32 m2292;
f32 m2316;
f32 m2182;
f32 m2209;
f32 m2233;
f32 m2269;
f32 m2293;
f32 m2317;
v4f m2220;
v4f m2245;
v4f m2281;
v4f m2305;
v4f m2329;
v4f m2320;
v4f m2347;
f32 m2315;
f32 m2342;
f32 m2318;
f32 m2345;
f32 m2350;
v4f m2356;
f32 m2343;
v4f m2346;
f32 m2344;
f32 m2415;
v4f m2416;
f32 m2414;
v4f m2417;
f32 m2413;
f32 m2411;
v4f m2422;
u64 m2146;
u64 m2199;
u64 m2227;
u64 m2252;
u64 m2288;
u64 m2312;
u64 m2336;
u64 m2363;
u64 m2429;
u64 m2455;
f32 m2437;
f32 m2463;
f32 m2480;
u64 m2530;
u64 m2543;
f32 m2515;
f32 m2524;
f32 m2537;
f32 m2518;
f32 m2527;
f32 m2540;
u64 m2531;
u64 m2544;
u64 m2561;
f32 m2513;
f32 m2522;
f32 m2552;
f32 m2514;
f32 m2523;
f32 m2536;
f32 m2553;
f32 m2516;
f32 m2525;
f32 m2538;
f32 m2555;
f32 m2557;
v4f m2589;
f32 m2584;
f32 m2586;
u64 m2623;
f32 m2598;
f32 m2611;
f32 m2625;
f32 m2630;
v4f m2603;
v4f m2616;
v4f m2631;
f32 m2628;
f32 m2600;
f32 m2613;
f32 m2627;
f32 m2629;
v4f m2648;
f32 m2583;
f32 m2597;
f32 m2610;
f32 m2624;
f32 m2641;
f32 m2644;
v4f m2670;
v4f m2681;
v4f m2677;
v4f m2671;
v4f m2682;
v4f m2680;
f32 m2684;
f32 m2683;
f64 m2675;
v4f m2678;
v4f m2706;
v4f m2728;
v4f m2724;
v4f m2751;
f32 m2730;
f32 m2756;
f32 m2725;
f32 m2752;
f32 m2758;
v4f m2754;
f32 m2748;
f32 m2747;
f32 m2757;
f32 m2700;
f32 m2722;
f32 m2749;
u32 m2767;
u32 m2827;
f32 m2816;
f32 m2811;
f32 m2928;
f32 m2914;
f32 m2926;
f32 m2921;
f32 m2925;
f32 m2927;
u32 m2935;
v4f m2920;
v4f m2922;
v4f m2923;
f32 m2915;
f32 m2930;
f32 m2963;
v4f m2970;
v4f m2997;
f32 m2968;
v4f m2995;
v4f m2998;
u64 m2475;
u64 m2595;
u64 m2609;
u64 m2622;
u64 m2637;
u64 m2654;
u64 m2689;
u64 m2717;
u64 m2740;
u64 m2766;
u64 m2826;
u64 m2934;
u64 m2982;
u64 m3011;
u64 m3040;
f32 m2462;
f32 m2813;
f32 m2916;
f32 m2964;
f32 m2989;
f32 m3018;
if ((u32)(v574 + 0x1u) == 0) {
goto tail164;
} else {
u64 t733 = (u64)((u64)v574 & 0x1FFFFull);
u64 t734 = (u64)(m1855 + (t733 << 4));
u64 t735 = (u64)((u8*)t734) + 0x570160ull;
u64 v575 = At<u64>((void*)t735, 0x0);
if (v575 == 0) {
goto tail164;
} else {
u32 v576 = At<u32>((void*)v575, 0x18);
if (v576 != v574) {
goto tail164;
} else {
u32 v577 = (u32)At<u8>((void*)v575, 0x1C);
u32 t736 = (u32)(v577 & 0x6u);
if (t736 != 0x2u) {
goto tail164;
} else {
u64 v578 = At<u64>((void*)v575, 0x0);
u64 v579 = At<u64>((void*)v578, 0x10);
u64 r78 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v579)(v575, m1970, m1971, JUNK_S(2), m1973, m1974);
if ((u32)r78 != 0xA6893ABu) {
goto tail164;
} else {
u64 v580 = At<u64>((void*)v575, 0x0);
u64 v581 = At<u64>((void*)v580, 0x10);
u64 r79 = ((u64 (*)(u64))v581)(v575);
if ((u32)r79 != 0xA6893ABu) {
goto tail164;
} else {
u32 v582 = (u32)At<u8>((void*)v575, 0x5BC);
if (v582 == 0) {
goto tail164;
} else {
u32 v583 = At<u32>(self, 0x3B8);
v4f m2008;
f32 m2007;
f32 m2009;
if ((u32)(0x7F800000u & (u32)~v583) == 0) {
m2008 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
m2007 = 0.0f;  // warm 1
m2009 = 0.0f;  // warm 1
} else {
u32 v584 = At<u32>(self, 0x3BC);
v4f m2001;
f32 m2000;
f32 m2002;
if ((u32)(0x7F800000u & (u32)~v584) == 0) {
goto tail204;  // warm 1
}
{
u32 v585 = At<u32>(self, 0x3C0);
if ((u32)(0x7F800000u & (u32)~v585) == 0) {
goto tail204;  // warm 1
}
f32 t737 = __builtin_bit_cast(f32, v583);
f32 t738 = __builtin_bit_cast(f32, v584);
f32 t739 = t738 * t738;
f32 t740 = __builtin_bit_cast(f32, v585);
f32 t741 = __builtin_elementwise_fma(t737, t737, t739);
f32 v586 = At<f32>(G_71013BE960, 0);
f32 t742 = __builtin_elementwise_fma(t740, t740, t741);
v4f m1995;
f32 m1994;
f32 m1996;
if (!(t742 >= v586)) {
m1995 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1994 = 0.0f;
m1996 = 0.0f;
} else {
f64 v587 = At<f64>(self, 0x3B8);
v4f t743 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v587, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v587, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t744 = __builtin_bit_cast(f64, (u64)v585);
v4f t745 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t744, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v587, vdupq_n_f64(0), 0))), 1));
v4f t746 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t744, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t744, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t747 = vcombine_f32(vget_low_f32(vaddq_f32(t746, t743)), vdup_n_f32(0));
v4f t748 = vcombine_f32(vpadd_f32(vget_low_f32(t747), vget_low_f32(t747)), vdup_n_f32(0));
v4f t749 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t748)), vdup_n_f32(0));
v4f t750 = vcombine_f32(vget_low_f32(vmulq_f32(t749, t749)), vdup_n_f32(0));
v4f t751 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t748, t750)), vdup_n_f32(0));
v4f t752 = vcombine_f32(vget_low_f32(vmulq_f32(t749, t751)), vdup_n_f32(0));
v4f t753 = vcombine_f32(vget_low_f32(vmulq_f32(t752, t752)), vdup_n_f32(0));
v4f t754 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t748, t753)), vdup_n_f32(0));
v4f t755 = vcombine_f32(vget_low_f32(vmulq_f32(t752, t754)), vdup_n_f32(0));
v4f t756 = vmulxq_laneq_f32(t745, t755, 0);
f32 t757 = vgetq_lane_f32(t756, 2);
f32 t758 = vgetq_lane_f32(t756, 1);
m1995 = t756;
m1994 = t758;
m1996 = t757;
}
m2001 = m1995;
m2000 = m1994;
m2002 = m1996;
goto tail205;
}
tail204:;
{
m2001 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2000 = 0.0f;
m2002 = 0.0f;
}
tail205:;
m2008 = m2001;
m2007 = m2000;
m2009 = m2002;
}
At<f32>(self, 0x358) = vgetq_lane_f32(m2008, 0);
At<f32>(self, 0x35C) = m2007;
m2463 = m2009;
m2475 = m1855;
m2462 = m1869;
goto tail180;
}
}
}
}
}
}
}
tail164:;
{
f32 v588 = At<f32>(self, 0x370);
f32 t759 = v588 * v588;
f32 v589 = At<f32>(self, 0x374);
f32 t760 = __builtin_elementwise_fma(v589, v589, t759);
f32 v590 = At<f32>(self, 0x378);
u32 v591 = (u32)At<u8>((void*)v512, 0x230);
f32 t761 = __builtin_elementwise_fma(v590, v590, t760);
if (v591 == 0) {
f32 m2032;
if (!(t761 > 0.0f)) {
m2032 = 0.0f;
} else {
u64 v592 = At<u64>(loc0, 0x80);
u64 v593 = At<u64>(loc0, 0x88);
f64 v594 = At<f64>(G_71013BF2E0, 0);
v4f t762 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t761, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v592), vcreate_u64(v593))), 0);
v4f t763 = vcombine_f32(vget_low_f32(vmaxq_f32(t762, vreinterpretq_f32_f64(vsetq_lane_f64(v594, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t764 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t763)), vdup_n_f32(0));
v4f t765 = vcombine_f32(vget_low_f32(vmulq_f32(t764, t764)), vdup_n_f32(0));
v4f t766 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t763, t765)), vdup_n_f32(0));
v4f t767 = vcombine_f32(vget_low_f32(vmulq_f32(t764, t766)), vdup_n_f32(0));
v4f t768 = vcombine_f32(vget_low_f32(vmulq_f32(t767, t767)), vdup_n_f32(0));
v4f t769 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t763, t768)), vdup_n_f32(0));
v4f t770 = vcombine_f32(vget_low_f32(vmulq_f32(t767, t769)), vdup_n_f32(0));
f32 t771 = t761 * vgetq_lane_f32(t770, 0);
m2032 = t771;
}
m2480 = m2032;
goto tail181;
} else {
f32 m2037;
if (!(t761 > 0.0f)) {
m2037 = 0.0f;
} else {
u64 v595 = At<u64>(loc0, 0x80);
u64 v596 = At<u64>(loc0, 0x88);
f64 v597 = At<f64>(G_71013BF2E0, 0);
v4f t772 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t761, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v595), vcreate_u64(v596))), 0);
v4f t773 = vcombine_f32(vget_low_f32(vmaxq_f32(t772, vreinterpretq_f32_f64(vsetq_lane_f64(v597, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t774 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t773)), vdup_n_f32(0));
v4f t775 = vcombine_f32(vget_low_f32(vmulq_f32(t774, t774)), vdup_n_f32(0));
v4f t776 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t773, t775)), vdup_n_f32(0));
v4f t777 = vcombine_f32(vget_low_f32(vmulq_f32(t774, t776)), vdup_n_f32(0));
v4f t778 = vcombine_f32(vget_low_f32(vmulq_f32(t777, t777)), vdup_n_f32(0));
v4f t779 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t773, t778)), vdup_n_f32(0));
v4f t780 = vcombine_f32(vget_low_f32(vmulq_f32(t777, t779)), vdup_n_f32(0));
f32 t781 = t761 * vgetq_lane_f32(t780, 0);
m2037 = t781;
}
m2043 = m2037;
goto tail165;
}
}
tail165:;
{
Floats3f r80 = ((Floats3f (*)(u64, u64, f32))Fn_EvaluateCurveRaw)((u64)((u64)v512 + 0x180), 0x0, m2043);
u32 v598 = (u32)(s8)At<u8>((void*)v512, 0x1AA);
u64 m2074;
f32 m2073;
u64 m2076;
f32 m2069;
f32 m2070;
f32 m2071;
u64 m2075;
if (v598 == 0x1u) {
f32 v599 = At<f32>((void*)v512, 0x1A0);
f32 t782 = v599 - r80.f0;
f32 v600 = At<f32>((void*)v512, 0x1A4);
f32 t783 = (t782 >= 0.0f) ? v599 : r80.f0;
f32 t784 = t783 - v600;
f32 t785 = (t784 >= 0.0f) ? v600 : t783;
m2074 = v512;
m2073 = t785;
m2076 = m1855;
m2069 = t783;
m2070 = v600;
m2071 = t784;
m2075 = v513;
} else {
u64 m2065;
f32 m2064;
u64 m2067;
f32 m2060;
f32 m2061;
f32 m2062;
u64 m2066;
if (v598 == 0x2u) {
f32 v601 = At<f32>((void*)v512, 0x1A4);  // warm 1
f32 v602 = At<f32>((void*)v512, 0x1A0);  // warm 1
f32 t786 = v601 - v602;  // warm 1
if (!(t786 > 0.0f)) {  // warm 1
m2080 = m2043;  // warm 1
m2083 = v602;  // warm 1
m2078 = t786;  // warm 1
m2079 = v602;  // warm 1
m2081 = v601;  // warm 1
goto tail166;  // warm 1
}
f32 t787 = v601 + 1.1920928955078125e-07f;  // warm 1
if (r80.f0 > t787) {  // warm 1
f32 t788 = r80.f0 - v601;  // warm 1
f32 t789 = t788 / t786;  // warm 1
u32 t790 = (u32)(t789 != t789 ? 0 : t789 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t789 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t789);  // warm 1
u32 t791 = (u32)(t790 + 0x1u);  // warm 1
f32 t792 = (f32)(s32)t791;  // warm 1
f32 t793 = __builtin_elementwise_fma(-(t786), t792, r80.f0);  // warm 1
m2080 = m2043;  // warm 1
m2083 = t793;  // warm 1
m2078 = t786;  // warm 1
m2079 = t792;  // warm 1
m2081 = v601;  // warm 1
goto tail166;  // warm 1
}
u64 v603 = At<u64>(loc0, 0xA0);  // warm 1
u64 v604 = At<u64>(loc0, 0x90);  // warm 1
f32 t794 = v602 + -1.1920928955078125e-07f;  // warm 1
u64 v605 = At<u64>(loc0, 0x48);  // warm 1
f32 m2058;  // warm 1
f32 m2057;  // warm 1
if (!(r80.f0 < t794)) {  // warm 1
m2058 = r80.f0;  // warm 1
m2057 = v602;  // warm 1
} else {
f32 t795 = r80.f0 - v602;  // warm 1
f32 t796 = t795 / t786;  // warm 1
u32 t797 = (u32)(t796 != t796 ? 0 : t796 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t796 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t796);  // warm 1
u32 t798 = (u32)(((s32)(t797 - 0x0u) < 0) ? -t797 : t797);  // warm 1
u32 t799 = (u32)(t798 + 0x1u);  // warm 1
f32 t800 = (f32)(s32)t799;  // warm 1
f32 t801 = __builtin_elementwise_fma(t786, t800, r80.f0);  // warm 1
m2058 = t801;  // warm 1
m2057 = t800;  // warm 1
}
m2065 = v604;  // warm 1
m2064 = m2058;  // warm 1
m2067 = v603;  // warm 1
m2060 = t786;  // warm 1
m2061 = m2057;  // warm 1
m2062 = t794;  // warm 1
m2066 = v605;  // warm 1
} else {
m2065 = v512;
m2064 = r80.f0;
m2067 = m1855;
m2060 = r80.f0;
m2061 = r80.f1;
m2062 = r80.f2;
m2066 = v513;
}
m2074 = m2065;
m2073 = m2064;
m2076 = m2067;
m2069 = m2060;
m2070 = m2061;
m2071 = m2062;
m2075 = m2066;
}
m2095 = m2074;
m2089 = m2043;
m2092 = m2073;
m2097 = m2076;
m2087 = m2069;
m2088 = m2070;
m2090 = m2071;
m2096 = m2075;
goto tail167;
}
tail166:;
{
u64 v606 = At<u64>(loc0, 0xA0);
u64 v607 = At<u64>(loc0, 0x90);
u64 v608 = At<u64>(loc0, 0x48);
m2095 = v607;
m2089 = m2080;
m2092 = m2083;
m2097 = v606;
m2087 = m2078;
m2088 = m2079;
m2090 = m2081;
m2096 = v608;
goto tail167;
}
tail167:;
{
u32 v609 = At<u32>(loc0, 0x50);
if (!(((v609 >> 0) & 1) == 0)) {
m2107 = m2095;
m2101 = m2089;
m2104 = m2092;
m2109 = m2097;
m2100 = m2088;
m2102 = m2090;
m2108 = m2096;
goto tail168;
}
u32 v610 = (u32)self->mUnk780;
if (!(v610 != 0)) {
m2107 = m2095;
m2101 = m2089;
m2104 = m2092;
m2109 = m2097;
m2100 = m2088;
m2102 = m2090;
m2108 = m2096;
goto tail168;
}
m2126 = m2097;
m2116 = m2087;
m2117 = m2088;
m2119 = m2090;
m2121 = m2092;
m2125 = m2096;
goto tail169;
}
tail168:;
{
f32 v611 = self->mUnk740;
f32 m2111;
f32 m2112;
f32 m2113;
f32 m2114;
if (v611 > 0.0f) {
f32 v612 = At<f32>((void*)m2107, 0x214);
f32 t802 = v611 * v612;
f32 v613 = At<f32>((void*)m2107, 0x218);
u64 v614 = self->mUnk30;
f32 t803 = t802 - v613;
f32 v615 = At<f32>((void*)v614, 0x5D8);
f32 t804 = (t803 >= 0.0f) ? v613 : t802;
f32 t805 = m2101 / v615;
f32 t806 = __builtin_elementwise_fma(t804, t805, m2104);
m2111 = t804;
m2112 = t805;
m2113 = v613;
m2114 = t806;
} else {
m2111 = v611;
m2112 = m2100;
m2113 = m2102;
m2114 = m2104;
}
m2126 = m2109;
m2116 = m2111;
m2117 = m2112;
m2119 = m2113;
m2121 = m2114;
m2125 = m2108;
goto tail169;
}
tail169:;
{
f32 r81 = Fn_Get253DA4(self, m2126, m2116, m2117, m2119);
f32 r82 = ((f32 (*)(void*, u64))Fn_Get254BB0)(self, m2126);
f32 t807 = __builtin_fabsf(r82);
f32 v616 = At<f32>(G_71013BEC88, 0);
f32 m2128;
if (t807 > v616) {
f32 t808 = m2121 * r81;
f32 r83 = ((f32 (*)(void*, u64))Fn_Get254BB0)(self, m2126);
f32 t809 = t808 * r83;
f32 t810 = t809 * f1;
f32 t811 = t810 * v438;
m2128 = t811;
} else {
f32 v617 = self->mUnk6F8;
f32 v618 = At<f32>(G_71013BE564, 0);
f32 t812 = v617 * v618;
m2128 = t812;
}
m2136 = m2128;
m2145 = m2125;
m2146 = m2126;
goto tail170;
}
tail170:;
{
f32 v619 = self->mUnk6FC;
self->mUnk6F8 = m2136;
f32 t813 = m2136 - v619;
f32 t814 = t563 * t813;
f32 t815 = v619 + t814;
f32 t816 = t815 * 0.5f;
self->mUnk6FC = t815;
f32 r84 = Fn_cosf(t816);
f32 r85 = Fn_sinf(t816);
f32 t817 = r85 + r85;
u64 v620 = self->mUnk20;
u64 v621 = At<u64>((void*)v620, 0x38);
f32 t818 = r85 * 0.0f;
f32 t819 = r84 * t817;
f32 t820 = t818 + t818;
f32 t821 = r84 * t820;
f32 t822 = t818 * t820;
f32 t823 = r85 * t820;
f32 t824 = r85 * t817;
f32 t825 = t817 * t818;
f32 t826 = 1.0f - t824;
f32 t827 = 1.0f - t822;
f32 t828 = t819 + t822;
f32 t829 = t822 - t819;
f32 t830 = t823 - t821;
f32 t831 = t823 + t821;
f32 t832 = t825 - t821;
f32 t833 = t825 + t821;
f32 t834 = t826 - t822;
f32 t835 = t827 - t822;
v4f t836 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t829, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t837 = t827 - t824;
f32 v622 = At<f32>((void*)v621, 0x8);
v4f t838 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t834, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t839 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t831, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 v623 = At<f32>((void*)v621, 0x28);
v4f t840 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t833, vdupq_n_f32(0), 0), 0), t836, 1);
f32 v624 = At<f32>((void*)v621, 0x18);
v4f t841 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t830, vdupq_n_f32(0), 0), 0), t838, 1);
v4f t842 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t835, vdupq_n_f32(0), 0), 0), t839, 1);
v4f t843 = vzip1q_f32(t841, t840);
v4f t844 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t828, vdupq_n_f32(0), 0), 0), t841, 2);
v4f t845 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t837, vdupq_n_f32(0), 0), 0), t840, 2);
v4f t846 = vzip1q_f32(t842, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t847 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t832, vdupq_n_f32(0), 0), 0), t842, 2);
v4f t848 = vzip2q_f32(t844, t845);
v4f t849 = vzip1q_f32(t843, t846);
v4f t850 = vzip2q_f32(t843, t846);
v4f t851 = vzip2q_f32(t847, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t852 = vzip1q_f32(t848, t851);
v4f t853 = vmulq_laneq_f32(t849, vsetq_lane_f32(v622, vdupq_n_f32(0), 0), 0);
v4f t854 = vfmaq_laneq_f32(t853, t850, vsetq_lane_f32(v624, vdupq_n_f32(0), 0), 0);
v4f t855 = vfmaq_laneq_f32(t854, t852, vsetq_lane_f32(v623, vdupq_n_f32(0), 0), 0);
v4f t856 = vaddq_f32(t855, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
u32 t857 = __builtin_bit_cast(u32, vgetq_lane_f32(t856, 0));
v4f m2173;
f32 m2171;
f32 m2172;
if ((u32)(0x7F800000u & (u32)~t857) == 0) {
m2173 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2171 = 0.0f;
m2172 = 0.0f;
} else {
f32 t858 = vgetq_lane_f32(t856, 1);
u32 t859 = __builtin_bit_cast(u32, t858);
v4f m2164;
f32 m2162;
f32 m2163;
if ((u32)(0x7F800000u & (u32)~t859) == 0) {
m2164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2162 = 0.0f;
m2163 = 0.0f;
} else {
f32 t860 = vgetq_lane_f32(t856, 2);
u32 t861 = __builtin_bit_cast(u32, t860);
v4f m2157;
f32 m2155;
f32 m2156;
if ((u32)(0x7F800000u & (u32)~t861) == 0) {
m2157 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2155 = 0.0f;
m2156 = 0.0f;
} else {
f32 t862 = t858 * t858;
f32 t863 = __builtin_elementwise_fma(vgetq_lane_f32(t856, 0), vgetq_lane_f32(t856, 0), t862);
f32 t864 = __builtin_elementwise_fma(t860, t860, t863);
f32 v625 = At<f32>(G_71013BE960, 0);
v4f m2150;
f32 m2148;
f32 m2149;
if (!(t864 >= v625)) {
m2150 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2148 = 0.0f;
m2149 = 0.0f;
} else {
f64 t865 = __builtin_bit_cast(f64, (u64)t861);
v4f t866 = vcombine_f32(vget_low_f32(vmulq_f32(t856, t856)), vdup_n_f32(0));
v4f t867 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t865, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t856), 1));
v4f t868 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t865, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t865, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t869 = vcombine_f32(vget_low_f32(vaddq_f32(t868, t866)), vdup_n_f32(0));
v4f t870 = vcombine_f32(vpadd_f32(vget_low_f32(t869), vget_low_f32(t869)), vdup_n_f32(0));
v4f t871 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t870)), vdup_n_f32(0));
v4f t872 = vcombine_f32(vget_low_f32(vmulq_f32(t871, t871)), vdup_n_f32(0));
v4f t873 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t870, t872)), vdup_n_f32(0));
v4f t874 = vcombine_f32(vget_low_f32(vmulq_f32(t871, t873)), vdup_n_f32(0));
v4f t875 = vcombine_f32(vget_low_f32(vmulq_f32(t874, t874)), vdup_n_f32(0));
v4f t876 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t870, t875)), vdup_n_f32(0));
v4f t877 = vcombine_f32(vget_low_f32(vmulq_f32(t874, t876)), vdup_n_f32(0));
v4f t878 = vmulxq_laneq_f32(t867, t877, 0);
f32 t879 = vgetq_lane_f32(t878, 2);
f32 t880 = vgetq_lane_f32(t878, 1);
m2150 = t878;
m2148 = t880;
m2149 = t879;
}
m2157 = m2150;
m2155 = m2148;
m2156 = m2149;
}
m2164 = m2157;
m2162 = m2155;
m2163 = m2156;
}
m2173 = m2164;
m2171 = m2162;
m2172 = m2163;
}
m2198 = m2145;
m2189 = v623;
m2187 = v624;
m2180 = v622;
m2183 = m2173;
m2181 = m2171;
m2182 = m2172;
m2199 = m2146;
goto tail171;
}
tail171:;
{
u32 v626 = At<u32>((void*)m2198, 0x0);
u64 v627 = At<u64>(loc0, 0x80);
u64 v628 = At<u64>(loc0, 0x88);
if ((u32)(0x7F800000u & (u32)~v626) == 0) {
m2216 = m2189;  // warm 1
m2214 = m2187;  // warm 1
m2207 = m2180;  // warm 1
m2210 = m2183;  // warm 1
m2208 = m2181;  // warm 1
m2209 = m2182;  // warm 1
m2220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v627), vcreate_u64(v628)));  // warm 1
m2227 = m2199;  // warm 1
goto tail172;  // warm 1
}
u32 v629 = At<u32>(self, 0x374);
if ((u32)(0x7F800000u & (u32)~v629) == 0) {
m2216 = m2189;  // warm 1
m2214 = m2187;  // warm 1
m2207 = m2180;  // warm 1
m2210 = m2183;  // warm 1
m2208 = m2181;  // warm 1
m2209 = m2182;  // warm 1
m2220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v627), vcreate_u64(v628)));  // warm 1
m2227 = m2199;  // warm 1
goto tail172;  // warm 1
}
u32 v630 = At<u32>(self, 0x378);
if ((u32)(0x7F800000u & (u32)~v630) == 0) {
m2216 = m2189;  // warm 1
m2214 = m2187;  // warm 1
m2207 = m2180;  // warm 1
m2210 = m2183;  // warm 1
m2208 = m2181;  // warm 1
m2209 = m2182;  // warm 1
m2220 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v627), vcreate_u64(v628)));  // warm 1
m2227 = m2199;  // warm 1
goto tail172;  // warm 1
}
f32 t881 = __builtin_bit_cast(f32, v626);
f32 t882 = __builtin_bit_cast(f32, v629);
f32 t883 = t882 * t882;
f32 t884 = __builtin_bit_cast(f32, v630);
f32 t885 = __builtin_elementwise_fma(t881, t881, t883);
f32 v631 = At<f32>(G_71013BE960, 0);
f32 t886 = __builtin_elementwise_fma(t884, t884, t885);
v4f m2203;
f32 m2201;
f32 m2202;
if (!(t886 >= v631)) {
m2203 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2201 = 0.0f;
m2202 = 0.0f;
} else {
f64 v632 = At<f64>((void*)m2198, 0x0);
v4f t887 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v632, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v632, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t888 = __builtin_bit_cast(f64, (u64)v630);
v4f t889 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t888, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v632, vdupq_n_f64(0), 0))), 1));
v4f t890 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t888, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t888, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t891 = vcombine_f32(vget_low_f32(vaddq_f32(t890, t887)), vdup_n_f32(0));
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
m2203 = t900;
m2201 = t902;
m2202 = t901;
}
m2236 = m2203;
m2231 = m2201;
m2234 = m2202;
m2241 = m2189;
m2239 = m2187;
m2230 = m2180;
m2235 = m2183;
m2232 = m2181;
m2233 = m2182;
m2245 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v627), vcreate_u64(v628)));
m2252 = m2199;
goto tail173;
}
tail172:;
{
m2236 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2231 = 0.0f;
m2234 = 0.0f;
m2241 = m2216;
m2239 = m2214;
m2230 = m2207;
m2235 = m2210;
m2232 = m2208;
m2233 = m2209;
m2245 = m2220;
m2252 = m2227;
goto tail173;
}
tail173:;
{
f32 t903 = __builtin_fabsf(vgetq_lane_f32(m2236, 0));
f32 v633 = At<f32>(G_71013BEE0C, 0);
v4f m2264;
f32 m2262;
f32 m2263;
if (!(t903 < v633)) {
m2264 = m2236;
m2262 = m2231;
m2263 = m2234;
} else {
f32 t904 = __builtin_fabsf(m2231);
v4f m2260;
f32 m2258;
f32 m2259;
if (!(t904 < v633)) {
m2260 = m2236;
m2258 = m2231;
m2259 = m2234;
} else {
f32 t905 = __builtin_fabsf(m2234);
v4f m2257;
f32 m2255;
f32 m2256;
if (t905 < v633) {
m2257 = vsetq_lane_f32(m2230, vdupq_n_f32(0), 0);  // warm 1
m2255 = m2239;  // warm 1
m2256 = m2241;  // warm 1
} else {
m2257 = m2236;
m2255 = m2231;
m2256 = m2234;
}
m2260 = m2257;
m2258 = m2255;
m2259 = m2256;
}
m2264 = m2260;
m2262 = m2258;
m2263 = m2259;
}
m2278 = v633;
m2272 = m2264;
m2267 = m2262;
m2270 = m2263;
m2271 = m2235;
m2268 = m2232;
m2269 = m2233;
m2281 = m2245;
m2288 = m2252;
goto tail174;
}
tail174:;
{
f32 v634 = At<f32>(self, 0x3C4);
f32 t906 = __builtin_fabsf(v634);
if (!(t906 < m2278)) {
m2296 = m2272;
m2291 = m2267;
m2294 = m2270;
m2295 = m2271;
m2292 = m2268;
m2293 = m2269;
m2305 = m2281;
m2312 = m2288;
goto tail175;
}
f32 v635 = At<f32>(self, 0x3C8);
f32 t907 = __builtin_fabsf(v635);
if (!(t907 < m2278)) {
m2296 = m2272;
m2291 = m2267;
m2294 = m2270;
m2295 = m2271;
m2292 = m2268;
m2293 = m2269;
m2305 = m2281;
m2312 = m2288;
goto tail175;
}
f32 v636 = At<f32>(self, 0x3CC);
f32 t908 = __builtin_fabsf(v636);
if (!(t908 < m2278)) {
m2296 = m2272;
m2291 = m2267;
m2294 = m2270;
m2295 = m2271;
m2292 = m2268;
m2293 = m2269;
m2305 = m2281;
m2312 = m2288;
goto tail175;
}
m2319 = m2271;
m2316 = m2268;
m2317 = m2269;
m2329 = m2281;
m2320 = m2272;
m2315 = m2267;
m2318 = m2270;
m2336 = m2288;
goto tail176;
}
tail175:;
{
f32 t909 = -(vgetq_lane_f32(m2296, 0));
f32 t910 = -(m2291);
f32 t911 = -(m2294);
m2319 = m2295;
m2316 = m2292;
m2317 = m2293;
m2329 = m2305;
m2320 = vsetq_lane_f32(t909, vdupq_n_f32(0), 0);
m2315 = t910;
m2318 = t911;
m2336 = m2312;
goto tail176;
}
tail176:;
{
f32 t912 = vgetq_lane_f32(m2319, 0) * vgetq_lane_f32(m2319, 0);
f32 t913 = __builtin_elementwise_fma(m2316, m2316, t912);
f32 t914 = __builtin_elementwise_fma(m2317, m2317, t913);
f32 m2338;
if (!(t914 > 0.0f)) {
m2338 = 0.0f;
} else {
f64 v637 = At<f64>(G_71013BF2E0, 0);
v4f t915 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t914, vdupq_n_f32(0), 0), 0), m2329, 0);
v4f t916 = vcombine_f32(vget_low_f32(vmaxq_f32(t915, vreinterpretq_f32_f64(vsetq_lane_f64(v637, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t917 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t916)), vdup_n_f32(0));
v4f t918 = vcombine_f32(vget_low_f32(vmulq_f32(t917, t917)), vdup_n_f32(0));
v4f t919 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t916, t918)), vdup_n_f32(0));
v4f t920 = vcombine_f32(vget_low_f32(vmulq_f32(t917, t919)), vdup_n_f32(0));
v4f t921 = vcombine_f32(vget_low_f32(vmulq_f32(t920, t920)), vdup_n_f32(0));
v4f t922 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t916, t921)), vdup_n_f32(0));
v4f t923 = vcombine_f32(vget_low_f32(vmulq_f32(t920, t922)), vdup_n_f32(0));
f32 t924 = t914 * vgetq_lane_f32(t923, 0);
m2338 = t924;
}
m2347 = m2320;
m2342 = m2315;
m2345 = m2318;
m2350 = m2338;
m2356 = m2329;
m2343 = m2316;
m2346 = m2319;
m2344 = m2317;
m2363 = m2336;
goto tail177;
}
tail177:;
{
f32 t925 = vgetq_lane_f32(m2347, 0) * vgetq_lane_f32(m2347, 0);
f32 t926 = __builtin_elementwise_fma(m2342, m2342, t925);
f32 t927 = __builtin_elementwise_fma(m2345, m2345, t926);
v4f m2398;
v4f m2399;
f32 m2396;
v4f m2404;
if (!(t927 > 0.0f)) {
m2398 = m2346;
m2399 = m2347;
m2396 = 0.0f;
m2404 = m2356;
} else {
v4f m2383;
v4f m2384;
f32 m2381;
v4f m2389;
if (!(m2350 > 1.1920928955078125e-07f)) {
m2383 = m2346;
m2384 = m2347;
m2381 = 0.0f;
m2389 = m2356;
} else {
f64 v638 = At<f64>(G_71013BF2E0, 0);
v4f t928 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t927, vdupq_n_f32(0), 0), 0), m2356, 0);
v4f t929 = vcombine_f32(vget_low_f32(vmaxq_f32(t928, vreinterpretq_f32_f64(vsetq_lane_f64(v638, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t930 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t929)), vdup_n_f32(0));
v4f t931 = vcombine_f32(vget_low_f32(vmulq_f32(t930, t930)), vdup_n_f32(0));
v4f t932 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t929, t931)), vdup_n_f32(0));
v4f t933 = vcombine_f32(vget_low_f32(vmulq_f32(t930, t932)), vdup_n_f32(0));
v4f t934 = vcombine_f32(vget_low_f32(vmulq_f32(t933, t933)), vdup_n_f32(0));
v4f t935 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t929, t934)), vdup_n_f32(0));
v4f t936 = vcombine_f32(vget_low_f32(vmulq_f32(t933, t935)), vdup_n_f32(0));
f32 t937 = t927 * vgetq_lane_f32(t936, 0);
v4f m2368;
v4f m2369;
f32 m2366;
v4f m2374;
if (!(t937 > 1.1920928955078125e-07f)) {
m2368 = m2346;
m2369 = m2347;
m2366 = 0.0f;
m2374 = m2356;
} else {
f32 t938 = m2343 * m2342;
f32 t939 = __builtin_elementwise_fma(vgetq_lane_f32(m2346, 0), vgetq_lane_f32(m2347, 0), t938);
f32 t940 = m2350 * t937;
At<u64>(loc0, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(m2346), 0);
At<u64>(loc0, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(m2346), 1);
At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(m2347), 0);
At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(m2347), 1);
f32 t941 = __builtin_elementwise_fma(m2344, m2345, t939);
f32 t942 = t941 / t940;
f32 t943 = -1.0f - t942;
f32 t944 = (t943 >= 0.0f) ? -1.0f : t942;
f32 t945 = t944 + -1.0f;
f32 t946 = (t945 >= 0.0f) ? 1.0f : t944;
f32 r86 = Fn_acosf(t946);
u64 v639 = At<u64>(loc0, 0x80);
u64 v640 = At<u64>(loc0, 0x88);
u64 v641 = At<u64>(loc0, 0x90);
u64 v642 = At<u64>(loc0, 0x98);
u64 v643 = At<u64>(loc0, 0x50);
u64 v644 = At<u64>(loc0, 0x58);
m2368 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v641), vcreate_u64(v642)));
m2369 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v643), vcreate_u64(v644)));
m2366 = r86;
m2374 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v639), vcreate_u64(v640)));
}
m2383 = m2368;
m2384 = m2369;
m2381 = m2366;
m2389 = m2374;
}
m2398 = m2383;
m2399 = m2384;
m2396 = m2381;
m2404 = m2389;
}
m2415 = m2345;
m2416 = m2398;
m2414 = m2344;
m2417 = m2399;
m2413 = m2343;
m2411 = m2396;
m2422 = m2404;
m2429 = m2363;
goto tail178;
}
tail178:;
{
f32 t947 = -(m2415 * vgetq_lane_f32(m2416, 0));
f32 t948 = __builtin_elementwise_fma(m2414, vgetq_lane_f32(m2417, 0), t947);
f32 v645 = At<f32>(self, 0x370);
At<f32>(self, 0x358) = vgetq_lane_f32(m2416, 0);
At<f32>(self, 0x35C) = m2413;
At<f32>(self, 0x360) = m2414;
f32 t949 = (t948 >= 0.0f) ? 1.0f : -1.0f;
f32 t950 = -(t949 * m2411);
f32 v646 = At<f32>(self, 0x374);
self->mUnk700 = t950;
At<f32>(self, 0x708) = t950;
At<f32>(self, 0x704) = t950;
f32 t951 = v645 * v645;
f32 t952 = __builtin_elementwise_fma(v646, v646, t951);
f32 v647 = At<f32>(self, 0x378);
f32 t953 = __builtin_elementwise_fma(v647, v647, t952);
f32 m2432;
if (!(t953 > 0.0f)) {
m2432 = 0.0f;
} else {
f64 v648 = At<f64>(G_71013BF2E0, 0);
v4f t954 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t953, vdupq_n_f32(0), 0), 0), m2422, 0);
v4f t955 = vcombine_f32(vget_low_f32(vmaxq_f32(t954, vreinterpretq_f32_f64(vsetq_lane_f64(v648, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t956 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t955)), vdup_n_f32(0));
v4f t957 = vcombine_f32(vget_low_f32(vmulq_f32(t956, t956)), vdup_n_f32(0));
v4f t958 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t955, t957)), vdup_n_f32(0));
v4f t959 = vcombine_f32(vget_low_f32(vmulq_f32(t956, t958)), vdup_n_f32(0));
v4f t960 = vcombine_f32(vget_low_f32(vmulq_f32(t959, t959)), vdup_n_f32(0));
v4f t961 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t955, t960)), vdup_n_f32(0));
v4f t962 = vcombine_f32(vget_low_f32(vmulq_f32(t959, t961)), vdup_n_f32(0));
f32 t963 = t953 * vgetq_lane_f32(t962, 0);
m2432 = t963;
}
m2455 = m2429;
m2437 = m2432;
goto tail179;
}
tail179:;
{
f32 v649 = At<f32>(loc0, 0x74);
Floats3f r87 = Fn_Init2560E0(self, m2455, (u8*)self + 0x358, m2437, f1);
At<f32>(self, 0x358) = r87.f0;
At<f32>(self, 0x35C) = r87.f1;
m2463 = r87.f2;
m2475 = m2455;
m2462 = v649;
goto tail180;
}
tail180:;
{
At<f32>(self, 0x360) = m2463;
m3040 = m2475;
m3018 = m2462;
goto tail206;
}
tail181:;
{
Floats3f r88 = ((Floats3f (*)(u64, u64, f32))Fn_EvaluateCurveRaw)((u64)((u64)v512 + 0x150), 0x0, m2480);
u32 v650 = (u32)(s8)At<u8>((void*)v512, 0x17A);
u64 m2510;
f32 m2509;
u64 m2511;
f32 m2505;
f32 m2506;
f32 m2507;
if (v650 == 0x1u) {
f32 v651 = At<f32>((void*)v512, 0x170);
f32 t964 = v651 - r88.f0;
f32 v652 = At<f32>((void*)v512, 0x174);
f32 t965 = (t964 >= 0.0f) ? v651 : r88.f0;
f32 t966 = t965 - v652;
f32 t967 = (t966 >= 0.0f) ? v652 : t965;
m2510 = v512;
m2509 = t967;
m2511 = m1855;
m2505 = t965;
m2506 = v652;
m2507 = t966;
} else {
u64 m2502;
f32 m2501;
u64 m2503;
f32 m2497;
f32 m2498;
f32 m2499;
if (v650 == 0x2u) {
f32 v653 = At<f32>((void*)v512, 0x174);  // warm 1
f32 v654 = At<f32>((void*)v512, 0x170);  // warm 1
f32 t968 = v653 - v654;  // warm 1
if (!(t968 > 0.0f)) {  // warm 1
m2515 = m2480;  // warm 1
m2518 = v654;  // warm 1
m2513 = t968;  // warm 1
m2514 = v654;  // warm 1
m2516 = v653;  // warm 1
goto tail182;  // warm 1
}
f32 t969 = v653 + 1.1920928955078125e-07f;  // warm 1
if (r88.f0 > t969) {  // warm 1
f32 t970 = r88.f0 - v653;  // warm 1
f32 t971 = t970 / t968;  // warm 1
u32 t972 = (u32)(t971 != t971 ? 0 : t971 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t971 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t971);  // warm 1
u32 t973 = (u32)(t972 + 0x1u);  // warm 1
f32 t974 = (f32)(s32)t973;  // warm 1
f32 t975 = __builtin_elementwise_fma(-(t968), t974, r88.f0);  // warm 1
m2515 = m2480;  // warm 1
m2518 = t975;  // warm 1
m2513 = t968;  // warm 1
m2514 = t974;  // warm 1
m2516 = v653;  // warm 1
goto tail182;  // warm 1
}
u64 v655 = At<u64>(loc0, 0xA0);  // warm 1
u64 v656 = At<u64>(loc0, 0x90);  // warm 1
f32 t976 = v654 + -1.1920928955078125e-07f;  // warm 1
f32 m2495;  // warm 1
f32 m2494;  // warm 1
if (!(r88.f0 < t976)) {  // warm 1
m2495 = r88.f0;  // warm 1
m2494 = v654;  // warm 1
} else {
f32 t977 = r88.f0 - v654;  // warm 1
f32 t978 = t977 / t968;  // warm 1
u32 t979 = (u32)(t978 != t978 ? 0 : t978 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t978 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t978);  // warm 1
u32 t980 = (u32)(((s32)(t979 - 0x0u) < 0) ? -t979 : t979);  // warm 1
u32 t981 = (u32)(t980 + 0x1u);  // warm 1
f32 t982 = (f32)(s32)t981;  // warm 1
f32 t983 = __builtin_elementwise_fma(t968, t982, r88.f0);  // warm 1
m2495 = t983;  // warm 1
m2494 = t982;  // warm 1
}
m2502 = v656;  // warm 1
m2501 = m2495;  // warm 1
m2503 = v655;  // warm 1
m2497 = t968;  // warm 1
m2498 = m2494;  // warm 1
m2499 = t976;  // warm 1
} else {
m2502 = v512;
m2501 = r88.f0;
m2503 = m1855;
m2497 = r88.f0;
m2498 = r88.f1;
m2499 = r88.f2;
}
m2510 = m2502;
m2509 = m2501;
m2511 = m2503;
m2505 = m2497;
m2506 = m2498;
m2507 = m2499;
}
m2530 = m2510;
m2524 = m2480;
m2527 = m2509;
m2531 = m2511;
m2522 = m2505;
m2523 = m2506;
m2525 = m2507;
goto tail183;
}
tail182:;
{
u64 v657 = At<u64>(loc0, 0xA0);
u64 v658 = At<u64>(loc0, 0x90);
m2530 = v658;
m2524 = m2515;
m2527 = m2518;
m2531 = v657;
m2522 = m2513;
m2523 = m2514;
m2525 = m2516;
goto tail183;
}
tail183:;
{
u32 v659 = At<u32>(loc0, 0x50);
if (((v659 >> 0) & 1) != 0) {
u32 v660 = (u32)self->mUnk783;  // warm 1
if (v660 == 0) {  // warm 1
m2543 = m2530;  // warm 1
m2537 = m2524;  // warm 1
m2540 = m2527;  // warm 1
m2544 = m2531;  // warm 1
m2536 = m2523;  // warm 1
m2538 = m2525;  // warm 1
goto tail184;  // warm 1
}
} else {
u32 v661 = (u32)self->mUnk780;
u32 v662 = (u32)self->mUnk783;
u32 t984 = (u32)(v661 | v662);
if (!(t984 != 0)) {
m2543 = m2530;
m2537 = m2524;
m2540 = m2527;
m2544 = m2531;
m2536 = m2523;
m2538 = m2525;
goto tail184;
}
}
m2561 = m2531;
m2552 = m2522;
m2553 = m2523;
m2555 = m2525;
m2557 = m2527;
goto tail185;
}
tail184:;
{
f32 v663 = self->mUnk740;
f32 m2547;
f32 m2548;
f32 m2549;
f32 m2550;
if (v663 > 0.0f) {
f32 v664 = At<f32>((void*)m2543, 0x214);
f32 t985 = v663 * v664;
f32 v665 = At<f32>((void*)m2543, 0x218);
u64 v666 = self->mUnk30;
f32 t986 = t985 - v665;
f32 v667 = At<f32>((void*)v666, 0x5D8);
f32 t987 = (t986 >= 0.0f) ? v665 : t985;
f32 t988 = m2537 / v667;
f32 t989 = __builtin_elementwise_fma(t987, t988, m2540);
m2547 = t987;
m2548 = t988;
m2549 = v665;
m2550 = t989;
} else {
m2547 = v663;
m2548 = m2536;
m2549 = m2538;
m2550 = m2540;
}
m2561 = m2544;
m2552 = m2547;
m2553 = m2548;
m2555 = m2549;
m2557 = m2550;
goto tail185;
}
tail185:;
{
f32 r89 = Fn_Get253DA4(self, m2561, m2552, m2553, m2555);
f32 t990 = m2557 * r89;
f32 r90 = ((f32 (*)(void*, u64))Fn_Get254BB0)(self, m2561);
f32 t991 = r90 * t990;
u32 v668 = At<u32>(self, 0x708);
f32 v669 = At<f32>(self, 0x370);
At<u32>(self, 0x704) = v668;
f32 t992 = __builtin_bit_cast(f32, v668);
f32 t993 = t991 * v438;
u32 t994 = __builtin_bit_cast(u32, v669);
f32 t995 = t993 - t992;
self->mUnk700 = t993;
f32 t996 = t563 * t995;
f32 t997 = t996 + t992;
f32 t998 = t997 - t992;
At<f32>(self, 0x708) = t997;
self->mUnk6F8 = t998;
self->mUnk6FC = t998;
v4f m2580;
f32 m2576;
f32 m2577;
if ((u32)(0x7F800000u & (u32)~t994) == 0) {
m2580 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
m2576 = 0.0f;  // warm 1
m2577 = 0.0f;  // warm 1
} else {
f32 v670 = At<f32>(self, 0x378);
u32 t999 = __builtin_bit_cast(u32, v670);
v4f m2574;
f32 m2570;
f32 m2571;
if ((u32)(0x7F800000u & (u32)~t999) == 0) {
m2574 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2570 = 0.0f;
m2571 = 0.0f;
} else {
f32 t1000 = __builtin_elementwise_fma(v669, v669, 0.0f);
f32 v671 = At<f32>(G_71013BE960, 0);
f32 t1001 = __builtin_elementwise_fma(v670, v670, t1000);
v4f m2569;
f32 m2564;
f32 m2565;
if (!(t1001 >= v671)) {
m2569 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2564 = 0.0f;
m2565 = 0.0f;
} else {
v4f t1002 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v669, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1003 = __builtin_bit_cast(f64, (u64)t999);
v4f t1004 = vcombine_f32(vget_low_f32(vmulq_f32(t1002, t1002)), vdup_n_f32(0));
v4f t1005 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1003, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1002), 1));
v4f t1006 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1003, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t1003, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1007 = vcombine_f32(vget_low_f32(vaddq_f32(t1006, t1004)), vdup_n_f32(0));
v4f t1008 = vcombine_f32(vpadd_f32(vget_low_f32(t1007), vget_low_f32(t1007)), vdup_n_f32(0));
v4f t1009 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1008)), vdup_n_f32(0));
v4f t1010 = vcombine_f32(vget_low_f32(vmulq_f32(t1009, t1009)), vdup_n_f32(0));
v4f t1011 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1008, t1010)), vdup_n_f32(0));
v4f t1012 = vcombine_f32(vget_low_f32(vmulq_f32(t1009, t1011)), vdup_n_f32(0));
v4f t1013 = vcombine_f32(vget_low_f32(vmulq_f32(t1012, t1012)), vdup_n_f32(0));
v4f t1014 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1008, t1013)), vdup_n_f32(0));
v4f t1015 = vcombine_f32(vget_low_f32(vmulq_f32(t1012, t1014)), vdup_n_f32(0));
v4f t1016 = vmulxq_laneq_f32(t1005, t1015, 0);
f32 t1017 = vgetq_lane_f32(t1016, 2);
f32 t1018 = vgetq_lane_f32(t1016, 1);
m2569 = t1016;
m2564 = t1018;
m2565 = t1017;
}
m2574 = m2569;
m2570 = m2564;
m2571 = m2565;
}
m2580 = m2574;
m2576 = m2570;
m2577 = m2571;
}
m2589 = m2580;
m2584 = m2576;
m2586 = m2577;
m2583 = t997;
m2595 = m2561;
goto tail186;
}
tail186:;
{
f32 t1019 = __builtin_fabsf(vgetq_lane_f32(m2589, 0));
f32 v672 = At<f32>(G_71013BEE0C, 0);
if (!(t1019 < v672)) {
m2598 = m2584;
m2603 = m2589;
m2600 = m2586;
m2597 = m2583;
m2609 = m2595;
goto tail187;
}
f32 t1020 = __builtin_fabsf(m2584);
if (!(t1020 < v672)) {
m2598 = m2584;
m2603 = m2589;
m2600 = m2586;
m2597 = m2583;
m2609 = m2595;
goto tail187;
}
u64 v673 = self->mUnk20;
f32 t1021 = __builtin_fabsf(m2586);
u64 v674 = At<u64>((void*)v673, 0x38);
if (!(t1021 < v672)) {
m2623 = v674;
m2611 = m2584;
m2616 = m2589;
m2613 = m2586;
m2610 = m2583;
m2622 = m2595;
goto tail188;
}
f32 v675 = At<f32>((void*)v674, 0x8);
f32 v676 = At<f32>((void*)v674, 0x18);
f32 v677 = At<f32>((void*)v674, 0x28);
m2625 = v676;
m2630 = v676;
m2631 = vsetq_lane_f32(v675, vdupq_n_f32(0), 0);
m2628 = v675;
m2627 = v677;
m2629 = v677;
m2624 = m2583;
m2637 = m2595;
goto tail189;
}
tail187:;
{
u64 v678 = self->mUnk20;
u64 v679 = At<u64>((void*)v678, 0x38);
m2623 = v679;
m2611 = m2598;
m2616 = m2603;
m2613 = m2600;
m2610 = m2597;
m2622 = m2609;
goto tail188;
}
tail188:;
{
f32 v680 = At<f32>((void*)m2623, 0x18);
f32 v681 = At<f32>((void*)m2623, 0x28);
f32 v682 = At<f32>((void*)m2623, 0x8);
m2625 = m2611;
m2630 = v680;
m2631 = m2616;
m2628 = v682;
m2627 = m2613;
m2629 = v681;
m2624 = m2610;
m2637 = m2622;
goto tail189;
}
tail189:;
{
f32 t1022 = m2625 * m2630;
f32 t1023 = __builtin_elementwise_fma(vgetq_lane_f32(m2631, 0), m2628, t1022);
f32 t1024 = __builtin_elementwise_fma(m2627, m2629, t1023);
v4f m2640;
f32 m2639;
if (t1024 <= 0.0f) {
f32 t1025 = -(vgetq_lane_f32(m2631, 0));  // warm 1
f32 t1026 = -(m2627);  // warm 1
m2640 = vsetq_lane_f32(t1025, vdupq_n_f32(0), 0);  // warm 1
m2639 = t1026;  // warm 1
} else {
m2640 = m2631;
m2639 = m2627;
}
m2648 = m2640;
m2641 = m2624;
m2644 = m2639;
m2654 = m2637;
goto tail190;
}
tail190:;
{
At<u64>(loc0, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(m2648), 0);
At<u64>(loc0, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(m2648), 1);
f32 t1027 = m2641 * 0.5f;
f32 r91 = Fn_cosf(t1027);
f32 r92 = Fn_sinf(t1027);
f32 t1028 = r92 + r92;
f32 t1029 = r92 * 0.0f;
f32 t1030 = r92 * t1028;
f32 t1031 = r91 * t1028;
f32 t1032 = t1029 + t1029;
f32 t1033 = t1028 * t1029;
f32 t1034 = r91 * t1032;
f32 t1035 = t1029 * t1032;
f32 t1036 = r92 * t1032;
f32 t1037 = 1.0f - t1030;
f32 t1038 = 1.0f - t1035;
f32 t1039 = t1031 + t1035;
f32 t1040 = t1036 + t1034;
f32 t1041 = t1035 - t1031;
f32 t1042 = t1036 - t1034;
f32 t1043 = t1033 - t1034;
f32 t1044 = t1037 - t1035;
f32 t1045 = t1038 - t1035;
f32 t1046 = t1033 + t1034;
f32 t1047 = t1038 - t1030;
v4f t1048 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1040, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1049 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1044, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1050 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1041, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1051 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1045, vdupq_n_f32(0), 0), 0), t1048, 1);
v4f t1052 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1042, vdupq_n_f32(0), 0), 0), t1049, 1);
v4f t1053 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1046, vdupq_n_f32(0), 0), 0), t1050, 1);
u64 v683 = At<u64>(loc0, 0x90);
u64 v684 = At<u64>(loc0, 0x98);
v4f t1054 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1043, vdupq_n_f32(0), 0), 0), t1051, 2);
u32 t1055 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v683));
v4f t1056 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1039, vdupq_n_f32(0), 0), 0), t1052, 2);
v4f t1057 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1047, vdupq_n_f32(0), 0), 0), t1053, 2);
f32 m2668;
f32 m2667;
f64 m2664;
v4f m2666;
if ((u32)(0x7F800000u & (u32)~t1055) == 0) {
u64 v685 = At<u64>(loc0, 0x80);  // warm 1
u64 v686 = At<u64>(loc0, 0x88);  // warm 1
m2668 = 0.0f;  // warm 1
m2667 = 0.0f;  // warm 1
m2664 = 0.0;  // warm 1
m2666 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v685), vcreate_u64(v686)));  // warm 1
} else {
u32 t1058 = __builtin_bit_cast(u32, m2644);
u64 v687 = At<u64>(loc0, 0x80);
u64 v688 = At<u64>(loc0, 0x88);
f32 m2660;
f32 m2659;
f64 m2657;
if ((u32)(0x7F800000u & (u32)~t1058) == 0) {
m2660 = 0.0f;  // warm 1
m2659 = 0.0f;  // warm 1
m2657 = 0.0;  // warm 1
} else {
v4f t1059 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v683), vcreate_u64(v684))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1060 = __builtin_bit_cast(f64, (u64)t1058);
f32 t1061 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v683), __builtin_bit_cast(f32, (u32)v683), 0.0f);
f32 t1062 = __builtin_elementwise_fma(m2644, m2644, t1061);
v4f t1063 = vcombine_f32(vget_low_f32(vmulq_f32(t1059, t1059)), vdup_n_f32(0));
v4f t1064 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1060, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1059), 1));
v4f t1065 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1060, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t1060, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1066 = vcombine_f32(vget_low_f32(vaddq_f32(t1065, t1063)), vdup_n_f32(0));
v4f t1067 = vcombine_f32(vpadd_f32(vget_low_f32(t1066), vget_low_f32(t1066)), vdup_n_f32(0));
v4f t1068 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1067)), vdup_n_f32(0));
v4f t1069 = vcombine_f32(vget_low_f32(vmulq_f32(t1068, t1068)), vdup_n_f32(0));
v4f t1070 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1067, t1069)), vdup_n_f32(0));
v4f t1071 = vcombine_f32(vget_low_f32(vmulq_f32(t1068, t1070)), vdup_n_f32(0));
v4f t1072 = vcombine_f32(vget_low_f32(vmulq_f32(t1071, t1071)), vdup_n_f32(0));
v4f t1073 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1067, t1072)), vdup_n_f32(0));
v4f t1074 = vcombine_f32(vget_low_f32(vmulq_f32(t1071, t1073)), vdup_n_f32(0));
f32 v689 = At<f32>(G_71013BE960, 0);
v4f t1075 = vmulxq_laneq_f32(t1064, t1074, 0);
u32 t1076 = __builtin_bit_cast(u32, vgetq_lane_f32(t1075, 2));
f64 t1077 = __builtin_bit_cast(f64, (u64)t1076);
f32 t1078 = vgetq_lane_f32(t1075, 1);
f32 t1079 = (!(t1062 >= v689)) ? 0.0f : t1078;
f32 t1080 = (!(t1062 >= v689)) ? 0.0f : vgetq_lane_f32(t1075, 0);
f64 t1081 = (!(t1062 >= v689)) ? 0.0 : t1077;
m2660 = t1080;
m2659 = t1079;
m2657 = t1081;
}
m2668 = m2660;
m2667 = m2659;
m2664 = m2657;
m2666 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v687), vcreate_u64(v688)));
}
m2670 = t1052;
m2681 = t1053;
m2677 = t1051;
m2671 = t1056;
m2682 = t1057;
m2680 = t1054;
m2684 = m2668;
m2683 = m2667;
m2675 = m2664;
m2678 = m2666;
m2689 = m2654;
goto tail191;
}
tail191:;
{
v4f t1082 = vzip1q_f32(m2670, m2681);
v4f t1083 = vzip1q_f32(m2677, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
f32 v690 = At<f32>(loc0, 0x74);
v4f t1084 = vzip2q_f32(m2671, m2682);
v4f t1085 = vzip2q_f32(m2680, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t1086 = vzip1q_f32(t1082, t1083);
v4f t1087 = vzip2q_f32(t1082, t1083);
v4f t1088 = vzip1q_f32(t1084, t1085);
v4f t1089 = vzip2q_f32(t1084, t1085);
v4f t1090 = vmulq_laneq_f32(t1086, vsetq_lane_f32(m2684, vdupq_n_f32(0), 0), 0);
v4f t1091 = vfmaq_laneq_f32(t1090, t1087, vsetq_lane_f32(m2683, vdupq_n_f32(0), 0), 0);
v4f t1092 = vfmaq_laneq_f32(t1091, t1088, vreinterpretq_f32_f64(vsetq_lane_f64(m2675, vdupq_n_f64(0), 0)), 0);
v4f t1093 = vaddq_f32(t1089, t1092);
u32 t1094 = __builtin_bit_cast(u32, vgetq_lane_f32(t1093, 0));
if ((u32)(0x7F800000u & (u32)~t1094) == 0) {
m2706 = m2678;  // warm 1
m2700 = v690;  // warm 1
m2717 = m2689;  // warm 1
goto tail192;  // warm 1
}
f32 t1095 = vgetq_lane_f32(t1093, 1);
u32 t1096 = __builtin_bit_cast(u32, t1095);
if ((u32)(0x7F800000u & (u32)~t1096) == 0) {
m2706 = m2678;  // warm 1
m2700 = v690;  // warm 1
m2717 = m2689;  // warm 1
goto tail192;  // warm 1
}
f32 t1097 = vgetq_lane_f32(t1093, 2);
u32 t1098 = __builtin_bit_cast(u32, t1097);
if ((u32)(0x7F800000u & (u32)~t1098) == 0) {
m2706 = m2678;  // warm 1
m2700 = v690;  // warm 1
m2717 = m2689;  // warm 1
goto tail192;  // warm 1
}
f32 t1099 = t1095 * t1095;
f32 t1100 = __builtin_elementwise_fma(vgetq_lane_f32(t1093, 0), vgetq_lane_f32(t1093, 0), t1099);
f32 t1101 = __builtin_elementwise_fma(t1097, t1097, t1100);
f32 v691 = At<f32>(G_71013BE960, 0);
v4f m2693;
f32 m2696;
f32 m2694;
if (!(t1101 >= v691)) {
m2693 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2696 = 0.0f;
m2694 = 0.0f;
} else {
f64 t1102 = __builtin_bit_cast(f64, (u64)t1098);
v4f t1103 = vcombine_f32(vget_low_f32(vmulq_f32(t1093, t1093)), vdup_n_f32(0));
v4f t1104 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1102, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1093), 1));
v4f t1105 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1102, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t1102, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1106 = vcombine_f32(vget_low_f32(vaddq_f32(t1105, t1103)), vdup_n_f32(0));
v4f t1107 = vcombine_f32(vpadd_f32(vget_low_f32(t1106), vget_low_f32(t1106)), vdup_n_f32(0));
v4f t1108 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1107)), vdup_n_f32(0));
v4f t1109 = vcombine_f32(vget_low_f32(vmulq_f32(t1108, t1108)), vdup_n_f32(0));
v4f t1110 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1107, t1109)), vdup_n_f32(0));
v4f t1111 = vcombine_f32(vget_low_f32(vmulq_f32(t1108, t1110)), vdup_n_f32(0));
v4f t1112 = vcombine_f32(vget_low_f32(vmulq_f32(t1111, t1111)), vdup_n_f32(0));
v4f t1113 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1107, t1112)), vdup_n_f32(0));
v4f t1114 = vcombine_f32(vget_low_f32(vmulq_f32(t1111, t1113)), vdup_n_f32(0));
v4f t1115 = vmulxq_laneq_f32(t1104, t1114, 0);
f32 t1116 = vgetq_lane_f32(t1115, 2);
f32 t1117 = vgetq_lane_f32(t1115, 1);
m2693 = t1115;
m2696 = t1117;
m2694 = t1116;
}
m2728 = m2678;
m2724 = m2693;
m2730 = m2696;
m2725 = m2694;
m2722 = v690;
m2740 = m2689;
goto tail193;
}
tail192:;
{
m2728 = m2706;
m2724 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m2730 = 0.0f;
m2725 = 0.0f;
m2722 = m2700;
m2740 = m2717;
goto tail193;
}
tail193:;
{
f32 v692 = At<f32>(self, 0x358);
f32 t1118 = v692 * v692;
f32 v693 = At<f32>(self, 0x35C);
f32 v694 = At<f32>(self, 0x360);
f32 t1119 = __builtin_elementwise_fma(v693, v693, t1118);
u32 t1120 = __builtin_bit_cast(u32, v692);
f32 t1121 = __builtin_elementwise_fma(v694, v694, t1119);
f32 m2743;
if (!(t1121 > 0.0f)) {
m2743 = 0.0f;
} else {
f64 v695 = At<f64>(G_71013BF2E0, 0);
v4f t1122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1121, vdupq_n_f32(0), 0), 0), m2728, 0);
v4f t1123 = vcombine_f32(vget_low_f32(vmaxq_f32(t1122, vreinterpretq_f32_f64(vsetq_lane_f64(v695, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1124 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1123)), vdup_n_f32(0));
v4f t1125 = vcombine_f32(vget_low_f32(vmulq_f32(t1124, t1124)), vdup_n_f32(0));
v4f t1126 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1123, t1125)), vdup_n_f32(0));
v4f t1127 = vcombine_f32(vget_low_f32(vmulq_f32(t1124, t1126)), vdup_n_f32(0));
v4f t1128 = vcombine_f32(vget_low_f32(vmulq_f32(t1127, t1127)), vdup_n_f32(0));
v4f t1129 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1123, t1128)), vdup_n_f32(0));
v4f t1130 = vcombine_f32(vget_low_f32(vmulq_f32(t1127, t1129)), vdup_n_f32(0));
f32 t1131 = t1121 * vgetq_lane_f32(t1130, 0);
m2743 = t1131;
}
m2751 = m2724;
m2756 = m2730;
m2752 = m2725;
m2758 = m2743;
m2754 = m2728;
m2748 = v693;
m2747 = v692;
m2757 = v694;
m2749 = m2722;
m2767 = t1120;
m2766 = m2740;
goto tail194;
}
tail194:;
{
f32 t1132 = vgetq_lane_f32(m2751, 0) * vgetq_lane_f32(m2751, 0);
f32 t1133 = __builtin_elementwise_fma(m2756, m2756, t1132);
f32 t1134 = __builtin_elementwise_fma(m2752, m2752, t1133);
At<u64>(loc0, 0x90) = (u64)__builtin_bit_cast(u32, m2756);
At<u64>(loc0, 0x98) = 0x0;
At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(m2751), 0);
At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(m2751), 1);
At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, m2752);
At<u64>(loc0, 0x8) = 0x0;
u32 m2809;
f32 m2801;
f32 m2797;
if (!(t1134 > 0.0f)) {
m2809 = m2767;
m2801 = 0.0f;
m2797 = m2747;
} else {
u32 m2795;
f32 m2787;
f32 m2783;
if (!(m2758 > 1.1920928955078125e-07f)) {
m2795 = m2767;
m2787 = 0.0f;
m2783 = m2747;
} else {
f64 v696 = At<f64>(G_71013BF2E0, 0);
v4f t1135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1134, vdupq_n_f32(0), 0), 0), m2754, 0);
v4f t1136 = vcombine_f32(vget_low_f32(vmaxq_f32(t1135, vreinterpretq_f32_f64(vsetq_lane_f64(v696, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1137 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1136)), vdup_n_f32(0));
v4f t1138 = vcombine_f32(vget_low_f32(vmulq_f32(t1137, t1137)), vdup_n_f32(0));
v4f t1139 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1136, t1138)), vdup_n_f32(0));
v4f t1140 = vcombine_f32(vget_low_f32(vmulq_f32(t1137, t1139)), vdup_n_f32(0));
v4f t1141 = vcombine_f32(vget_low_f32(vmulq_f32(t1140, t1140)), vdup_n_f32(0));
v4f t1142 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1136, t1141)), vdup_n_f32(0));
v4f t1143 = vcombine_f32(vget_low_f32(vmulq_f32(t1140, t1142)), vdup_n_f32(0));
f32 t1144 = t1134 * vgetq_lane_f32(t1143, 0);
u32 m2781;
f32 m2773;
f32 m2769;
if (!(t1144 > 1.1920928955078125e-07f)) {
m2781 = m2767;
m2773 = 0.0f;
m2769 = m2747;
} else {
f32 t1145 = m2756 * m2748;
f32 t1146 = __builtin_elementwise_fma(m2747, vgetq_lane_f32(m2751, 0), t1145);
f32 t1147 = m2758 * t1144;
f32 t1148 = __builtin_elementwise_fma(m2757, m2752, t1146);
f32 t1149 = t1148 / t1147;
f32 t1150 = -1.0f - t1149;
f32 t1151 = (t1150 >= 0.0f) ? -1.0f : t1149;
f32 t1152 = t1151 + -1.0f;
f32 t1153 = (t1152 >= 0.0f) ? 1.0f : t1151;
f32 r93 = Fn_acosf(t1153);
u32 v697 = At<u32>(self, 0x358);
f32 t1154 = r93 * m2749;
f32 t1155 = __builtin_bit_cast(f32, v697);
m2781 = v697;
m2773 = t1154;
m2769 = t1155;
}
m2795 = m2781;
m2787 = m2773;
m2783 = m2769;
}
m2809 = m2795;
m2801 = m2787;
m2797 = m2783;
}
m2827 = m2809;
m2816 = m2801;
m2811 = m2797;
m2826 = m2766;
m2813 = m2749;
goto tail195;
}
tail195:;
{
u64 v698 = self->mUnk20;
f32 v699 = At<f32>(self, 0x370);
f32 v700 = At<f32>(self, 0x374);
u64 v701 = At<u64>((void*)v698, 0x38);
f32 v702 = At<f32>((void*)v701, 0x8);
f32 v703 = At<f32>((void*)v701, 0x18);
f32 v704 = At<f32>((void*)v701, 0x28);
f32 t1156 = v703 * v700;
f32 t1157 = __builtin_elementwise_fma(v699, v702, t1156);
f32 v705 = At<f32>(self, 0x378);
f32 t1158 = __builtin_elementwise_fma(v705, v704, t1157);
f32 t1159 = 0.0f - t1158;
f32 t1160 = (t1159 >= 0.0f) ? 0.0f : t1158;
f32 t1161 = t1160 + -15.0f;
f32 t1162 = t1160 / 15.0f;
f32 t1163 = (t1161 >= 0.0f) ? 1.0f : t1162;
v4f m2902;
v4f m2900;
v4f m2903;
if ((u32)(0x7F800000u & (u32)~m2827) == 0) {
u64 v706 = At<u64>(loc0, 0x90);  // warm 1
u64 v707 = At<u64>(loc0, 0x98);  // warm 1
u64 v708 = At<u64>(loc0, 0x50);  // warm 1
u64 v709 = At<u64>(loc0, 0x58);  // warm 1
u64 v710 = At<u64>(loc0, 0x0);  // warm 1
u64 v711 = At<u64>(loc0, 0x8);  // warm 1
m2902 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v708), vcreate_u64(v709)));  // warm 1
m2900 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v706), vcreate_u64(v707)));  // warm 1
m2903 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v710), vcreate_u64(v711)));  // warm 1
} else {
u32 v712 = At<u32>(self, 0x35C);
u64 v713 = At<u64>(loc0, 0x90);
u64 v714 = At<u64>(loc0, 0x98);
u64 v715 = At<u64>(loc0, 0x50);
u64 v716 = At<u64>(loc0, 0x58);
u64 v717 = At<u64>(loc0, 0x0);
u64 v718 = At<u64>(loc0, 0x8);
if (!((u32)(0x7F800000u & (u32)~v712) == 0)) {
u32 v719 = At<u32>(self, 0x360);
if (!((u32)(0x7F800000u & (u32)~v719) == 0)) {
f32 t1164 = __builtin_bit_cast(f32, m2827);
f32 t1165 = __builtin_bit_cast(f32, v712);
f32 t1166 = t1165 * t1165;
f32 t1167 = __builtin_bit_cast(f32, v719);
f32 t1168 = __builtin_elementwise_fma(t1164, t1164, t1166);
f32 t1169 = __builtin_elementwise_fma(t1167, t1167, t1168);
f32 v720 = At<f32>(G_71013BE960, 0);
if (!(!(t1169 >= v720))) {
u32 t1170 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v715));
if (!((u32)(0x7F800000u & (u32)~t1170) == 0)) {
u32 t1171 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v713));
if (!((u32)(0x7F800000u & (u32)~t1171) == 0)) {
u32 t1172 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v717));
if (!((u32)(0x7F800000u & (u32)~t1172) == 0)) {
f32 t1173 = __builtin_bit_cast(f32, (u32)v713) * __builtin_bit_cast(f32, (u32)v713);
f32 t1174 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v715), __builtin_bit_cast(f32, (u32)v715), t1173);
f32 t1175 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v717), __builtin_bit_cast(f32, (u32)v717), t1174);
if (!(!(t1175 >= v720))) {
f32 t1176 = __builtin_elementwise_fma(t1163, 50.0f, 10.0f);
f32 t1177 = m2816 * t1176;
f32 v721 = At<f32>(G_71013BED30, 0);
f32 t1178 = t1177 * f1;
f32 t1179 = t1178 * v438;
if (!(t1179 > v721)) {
f32 t1180 = __builtin_bit_cast(f32, (u32)v713) * t1165;
f32 t1181 = __builtin_elementwise_fma(m2811, __builtin_bit_cast(f32, (u32)v715), t1180);
f32 t1182 = __builtin_fabsf(t1179);
f32 t1183 = __builtin_elementwise_fma(t1167, __builtin_bit_cast(f32, (u32)v717), t1181);
f32 m2832;
if (t1182 <= v721) {
m2832 = t1179;
} else {
f32 v722 = At<f32>(G_71013BEE04, 0);
f32 v723 = At<f32>(G_71013BEC34, 0);
f32 v724 = At<f32>(G_71013BE478, 0);
f32 v725 = At<f32>(G_71013BEB2C, 0);
f32 t1184 = t1179 * v722;
f32 t1185 = __builtin_bit_cast(f32, (u32)(t1184 != t1184 ? 0 : t1184 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1184 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1184));
f32 t1186 = (f32)__builtin_bit_cast(s32, t1185);
f32 t1187 = __builtin_elementwise_fma(t1186, v723, t1179);
f32 t1188 = t1187 + v725;
f32 t1189 = v725 - t1187;
f32 t1190 = t1187 + v724;
f32 t1191 = t1187 + v723;
f32 t1192 = (t1189 >= 0.0f) ? t1190 : t1187;
f32 t1193 = (t1188 >= 0.0f) ? t1191 : t1192;
m2832 = t1193;
}
m2928 = m2832;
m2914 = m2811;
m2926 = t1166;
m2921 = t1183;
m2925 = t1167;
m2927 = t1175;
m2935 = v719;
m2920 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v713), vcreate_u64(v714)));
m2922 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v715), vcreate_u64(v716)));
m2923 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v717), vcreate_u64(v718)));
m2915 = v720;
m2930 = t1179;
m2934 = m2826;
m2916 = m2813;
goto tail196;
}
}
}
}
}
}
}
}
m2902 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v715), vcreate_u64(v716)));
m2900 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v713), vcreate_u64(v714)));
m2903 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v717), vcreate_u64(v718)));
}
m2997 = m2902;
m2995 = m2900;
m2998 = m2903;
m3011 = m2826;
m2989 = m2813;
goto tail198;
}
tail196:;
{
f32 t1194 = m2928 * m2928;
f32 t1195 = __builtin_elementwise_fma(m2914, m2914, m2926);
f32 v726 = At<f32>(G_71013BE5A4, 0);
f32 v727 = At<f32>(G_71013BE69C, 0);
f32 t1196 = __builtin_elementwise_fma(m2925, m2925, t1195);
f32 t1197 = t1194 * t1194;
f32 t1198 = __builtin_elementwise_fma(t1194, v726, 1.0f);
f32 t1199 = __builtin_elementwise_fma(t1197, v727, t1198);
f32 t1200 = t1194 * t1197;
f32 v728 = At<f32>(G_71013BE6E4, 0);
f32 t1201 = __builtin_elementwise_fma(t1200, v728, t1199);
f32 t1202 = t1194 * t1200;
f32 v729 = At<f32>(G_71013BEF78, 0);
f32 t1203 = -(m2921 * m2921);
f32 t1204 = __builtin_elementwise_fma(t1202, v729, t1201);
f32 t1205 = m2921 * m2921;
f32 t1206 = (m2921 >= 0.0f) ? t1205 : t1203;
f32 t1207 = t1204 * t1204;
f32 t1208 = -(t1204 * t1204);
f32 t1209 = (t1204 >= 0.0f) ? t1207 : t1208;
f32 t1210 = t1196 * t1209;
f32 t1211 = m2927 * t1210;
v4f m2948;
v4f m2946;
v4f m2949;
f32 m2940;
if (t1206 > t1211) {
m2948 = m2922;
m2946 = m2920;
m2949 = m2923;
m2940 = m2916;
} else {
f64 v730 = At<f64>(self, 0x358);
v4f t1212 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v730, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v730, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t1213 = __builtin_bit_cast(f64, (u64)m2935);
v4f t1214 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1213, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v730, vdupq_n_f64(0), 0))), 1));
v4f t1215 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1213, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t1213, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1216 = vsetq_lane_f32(vgetq_lane_f32(m2920, 0), m2922, 1);
v4f t1217 = vcombine_f32(vget_low_f32(vaddq_f32(t1215, t1212)), vdup_n_f32(0));
v4f t1218 = vcombine_f32(vpadd_f32(vget_low_f32(t1217), vget_low_f32(t1217)), vdup_n_f32(0));
v4f t1219 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1218)), vdup_n_f32(0));
v4f t1220 = vcombine_f32(vget_low_f32(vmulq_f32(t1219, t1219)), vdup_n_f32(0));
v4f t1221 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1218, t1220)), vdup_n_f32(0));
v4f t1222 = vcombine_f32(vget_low_f32(vmulq_f32(t1219, t1221)), vdup_n_f32(0));
v4f t1223 = vcombine_f32(vget_low_f32(vmulq_f32(t1222, t1222)), vdup_n_f32(0));
v4f t1224 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1218, t1223)), vdup_n_f32(0));
v4f t1225 = vcombine_f32(vget_low_f32(vmulq_f32(t1222, t1224)), vdup_n_f32(0));
v4f t1226 = vmulxq_laneq_f32(t1214, t1225, 0);
v4f t1227 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t1216), 0), vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t1216), 0), vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f32 t1228 = vgetq_lane_f32(t1226, 2);
f32 t1229 = vgetq_lane_f32(t1226, 1);
v4f t1230 = vsetq_lane_f32(vgetq_lane_f32(m2923, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1231 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1230), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t1216), 0), vdupq_n_f64(0), 0))), 1));
v4f t1232 = vcombine_f32(vget_low_f32(vmulq_f32(t1230, t1230)), vdup_n_f32(0));
v4f t1233 = vcombine_f32(vget_low_f32(vaddq_f32(t1232, t1227)), vdup_n_f32(0));
v4f t1234 = vcombine_f32(vpadd_f32(vget_low_f32(t1233), vget_low_f32(t1233)), vdup_n_f32(0));
v4f t1235 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1234)), vdup_n_f32(0));
v4f t1236 = vcombine_f32(vget_low_f32(vmulq_f32(t1235, t1235)), vdup_n_f32(0));
v4f t1237 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1234, t1236)), vdup_n_f32(0));
v4f t1238 = vcombine_f32(vget_low_f32(vmulq_f32(t1235, t1237)), vdup_n_f32(0));
v4f t1239 = vcombine_f32(vget_low_f32(vmulq_f32(t1238, t1238)), vdup_n_f32(0));
v4f t1240 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1234, t1239)), vdup_n_f32(0));
v4f t1241 = vcombine_f32(vget_low_f32(vmulq_f32(t1238, t1240)), vdup_n_f32(0));
v4f t1242 = vmulxq_laneq_f32(t1231, t1241, 0);
f32 t1243 = vgetq_lane_f32(t1242, 1);
f32 t1244 = -(t1243);
f32 t1245 = vgetq_lane_f32(t1242, 2);
f32 t1246 = t1244 * vgetq_lane_f32(t1226, 2);
f32 t1247 = __builtin_elementwise_fma(t1245, vgetq_lane_f32(t1226, 1), t1246);
u32 t1248 = __builtin_bit_cast(u32, t1247);
if ((u32)(0x7F800000u & (u32)~t1248) == 0) {
m2963 = t1228;
m2970 = t1226;
m2968 = t1229;
m2982 = m2934;
m2964 = m2916;
goto tail197;
}
f32 t1249 = -(t1245);
f32 t1250 = t1249 * vgetq_lane_f32(t1226, 0);
f32 t1251 = __builtin_elementwise_fma(vgetq_lane_f32(t1242, 0), vgetq_lane_f32(t1226, 2), t1250);
u32 t1252 = __builtin_bit_cast(u32, t1251);
if ((u32)(0x7F800000u & (u32)~t1252) == 0) {
m2963 = t1228;
m2970 = t1226;
m2968 = t1229;
m2982 = m2934;
m2964 = m2916;
goto tail197;
}
f32 t1253 = -(vgetq_lane_f32(t1242, 0));
f32 t1254 = t1253 * vgetq_lane_f32(t1226, 1);
f32 t1255 = __builtin_elementwise_fma(t1243, vgetq_lane_f32(t1226, 0), t1254);
u32 t1256 = __builtin_bit_cast(u32, t1255);
if ((u32)(0x7F800000u & (u32)~t1256) == 0) {
m2963 = t1228;
m2970 = t1226;
m2968 = t1229;
m2982 = m2934;
m2964 = m2916;
goto tail197;
}
f32 t1257 = t1251 * t1251;
f32 t1258 = __builtin_elementwise_fma(t1247, t1247, t1257);
f32 t1259 = __builtin_elementwise_fma(t1255, t1255, t1258);
if (!(t1259 >= m2915)) {
m2963 = t1228;
m2970 = t1226;
m2968 = t1229;
m2982 = m2934;
m2964 = m2916;
goto tail197;
}
v4f t1260 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1251, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1247, vdupq_n_f32(0), 0), 1);
v4f t1261 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1255, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1262 = vcombine_f32(vget_low_f32(vmulq_f32(t1260, t1260)), vdup_n_f32(0));
At<u64>(loc0, 0x90) = (u64)__builtin_bit_cast(u32, t1229);
At<u64>(loc0, 0x98) = 0x0;
At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t1226), 0);
At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t1226), 1);
v4f t1263 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1261), 0), vreinterpretq_u64_f32(t1260), 1));
v4f t1264 = vcombine_f32(vget_low_f32(vmulq_f32(t1261, t1261)), vdup_n_f32(0));
v4f t1265 = vcombine_f32(vget_low_f32(vaddq_f32(t1264, t1262)), vdup_n_f32(0));
v4f t1266 = vcombine_f32(vpadd_f32(vget_low_f32(t1265), vget_low_f32(t1265)), vdup_n_f32(0));
v4f t1267 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1266)), vdup_n_f32(0));
v4f t1268 = vcombine_f32(vget_low_f32(vmulq_f32(t1267, t1267)), vdup_n_f32(0));
v4f t1269 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1266, t1268)), vdup_n_f32(0));
v4f t1270 = vcombine_f32(vget_low_f32(vmulq_f32(t1267, t1269)), vdup_n_f32(0));
v4f t1271 = vcombine_f32(vget_low_f32(vmulq_f32(t1270, t1270)), vdup_n_f32(0));
v4f t1272 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1266, t1271)), vdup_n_f32(0));
v4f t1273 = vcombine_f32(vget_low_f32(vmulq_f32(t1270, t1272)), vdup_n_f32(0));
v4f t1274 = vmulxq_laneq_f32(t1263, t1273, 0);
f32 t1275 = -(t1229);
f32 t1276 = t1275 * vgetq_lane_f32(t1274, 2);
f32 t1277 = -(t1228);
f32 t1278 = __builtin_elementwise_fma(t1228, vgetq_lane_f32(t1274, 1), t1276);
f32 t1279 = t1277 * vgetq_lane_f32(t1274, 0);
f32 t1280 = -(vgetq_lane_f32(t1226, 0));
f32 t1281 = t1280 * vgetq_lane_f32(t1274, 1);
f32 t1282 = __builtin_elementwise_fma(t1229, vgetq_lane_f32(t1274, 0), t1281);
f32 t1283 = __builtin_elementwise_fma(vgetq_lane_f32(t1226, 0), vgetq_lane_f32(t1274, 2), t1279);
f32 r94 = Fn_cosf(m2930);
u64 v731 = At<u64>(loc0, 0x50);
u64 v732 = At<u64>(loc0, 0x58);
f32 t1284 = t1228 * r94;
f32 t1285 = __builtin_bit_cast(f32, (u32)v731) * r94;
u64 v733 = At<u64>(loc0, 0x90);
u64 v734 = At<u64>(loc0, 0x98);
f32 t1286 = __builtin_bit_cast(f32, (u32)v733) * r94;
f32 r95 = Fn_sinf(m2930);
f32 t1287 = r95 * t1278;
f32 t1288 = r95 * t1283;
f32 v735 = At<f32>(loc0, 0x74);
f32 t1289 = r95 * t1282;
f32 t1290 = t1285 + t1287;
f32 t1291 = t1286 + t1288;
f32 t1292 = t1284 + t1289;
m2948 = vsetq_lane_f32(t1290, vdupq_n_f32(0), 0);
m2946 = vsetq_lane_f32(t1291, vdupq_n_f32(0), 0);
m2949 = vsetq_lane_f32(t1292, vdupq_n_f32(0), 0);
m2940 = v735;
}
m2997 = m2948;
m2995 = m2946;
m2998 = m2949;
m3011 = m2934;
m2989 = m2940;
goto tail198;
}
tail197:;
{
m2997 = m2970;
m2995 = vsetq_lane_f32(m2968, vdupq_n_f32(0), 0);
m2998 = vsetq_lane_f32(m2963, vdupq_n_f32(0), 0);
m3011 = m2982;
m2989 = m2964;
goto tail198;
}
tail198:;
{
At<f32>(self, 0x358) = vgetq_lane_f32(m2997, 0);
At<f32>(self, 0x35C) = vgetq_lane_f32(m2995, 0);
At<f32>(self, 0x360) = vgetq_lane_f32(m2998, 0);
m3040 = m3011;
m3018 = m2989;
goto tail206;
}
tail206:;
u32 v736 = At<u32>(loc0, 0x40);
At<u8>(locBC, 0x10) = (u8)v736;
u32 v737 = At<u32>(loc0, 0x3C);
if (!(((v737 >> 0) & 1) != 0)) {
u64 v738 = At<u64>(loc0, 0x20);
u64 v739 = At<u64>(loc0, 0x28);
f32 v740 = At<f32>(loc0, 0x38);
At<u32>(locBC, 0x0) = (u32)v738;
At<f32>(locBC, 0x4) = v740;
f32 v741 = At<f32>(loc0, 0x34);
f32 v742 = At<f32>(loc0, 0x1C);
At<f32>(locBC, 0x8) = v741;
At<f32>(locBC, 0xC) = v742;
}
new ((locD0 + 0x58)) Result(Fn_Init2553D0((u8*)self + 0x358, (locBC + 0x0), (u8*)self + 0x2F8));
Fn_memcpy((u8*)self + 0x2F8, (u64)(u64)(locD0 + 0x58), 0x30);
f32 v743 = At<f32>(self, 0x720);
At<void*>(loc0, 0x90) = (u8*)self + 0x2F8;
f32 t1293 = v743 + f1;
f32 v744 = At<f32>(self, 0x724);
f32 t1294 = v744 + f1;
u32 v745 = (u32)self->mUnk785;
u64 v746 = self->mUnk20;
At<f32>(self, 0x720) = t1293;
At<f32>(self, 0x724) = t1294;
u64 m3221;
if (v745 == 0) {
m3221 = v746;
} else {
u64 v747 = At<u64>((void*)v746, 0xF0);
u64 v748 = (u64)(s32)At<u32>((void*)v746, 0xE8);
u64 m3049;
u64 m3056;
if ((u32)v748 == 0) {
m3049 = v747;
goto tail220;
}
{
u64 t1295 = (u64)(v748 << 2);
u64 l44 = v747;
u64 l45 = t1295;
for (;;) {
u32 v749 = At<u32>((void*)l44, 0x0);
if (v749 == 0x5B85EEB0u) {
m3049 = l44;
goto tail220;
} else {
u64 t1296 = (u64)(l45 - 0x4ull);
if (l45 != 0x4ull) {
u64 nl44 = (u64)((u64)l44 + 0x4);
u64 nl45 = t1296;
l44 = nl44;
l45 = nl45;
continue;
} else {
break;
}
}
}
m3056 = (u64)(u64)G_71013CE3C0;
goto tail221;
}
tail220:;
{
u64 t1297 = (u64)(v747 + (v748 << 2));
u64 m3053;
if (m3049 == t1297) {
m3053 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v750 = At<u64>((void*)v746, 0xB0);
u64 t1298 = (u64)(m3049 - v747);
u64 t1299 = (u64)(v750 + t1298);
m3053 = t1299;
}
m3056 = m3053;
}
tail221:;
u32 v751 = At<u32>((void*)m3056, 0x0);
u64 m3205;
if ((u32)(v751 + 0x1u) == 0) {
m3205 = v746;
} else {
u64 t1300 = (u64)((u64)v751 & 0x1FFFFull);
u64 t1302 = (u64)&((Elem10*)((u8*)m3040 + 0x570160))[t1300];
u64 v752 = At<u64>((void*)t1302, 0x0);
u64 m3189;
if (v752 == 0) {
m3189 = v746;
} else {
u32 v753 = At<u32>((void*)v752, 0x18);
u64 m3174;
if (v753 != v751) {
m3174 = v746;
} else {
u32 v754 = (u32)At<u8>((void*)v752, 0x1C);
u32 t1303 = (u32)(v754 & 0x6u);
u64 m3159;
if (t1303 != 0x2u) {
m3159 = v746;
} else {
u64 v755 = At<u64>((void*)v752, 0x0);
u64 v756 = At<u64>((void*)v755, 0x10);
u64 r98 = ((u64 (*)(u64, f32, f32))v756)(v752, t1293, t1294);
u64 v757 = self->mUnk20;
u64 m3144;
if ((u32)r98 != 0x5B85EEB0u) {
m3144 = v757;
} else {
f32 v758 = At<f32>(self, 0x370);
f32 v759 = self->mUnk37C;
f32 t1304 = v758 + v759;
f32 v760 = At<f32>(self, 0x374);
f32 v761 = self->mUnk380;
f32 v762 = At<f32>(self, 0x378);
f32 v763 = self->mUnk384;
f32 t1305 = v760 + v761;
f32 t1306 = v762 + v763;
At<f32>(locD0, 0xB8) = t1304;
At<f32>(locD0, 0xBC) = t1305;
u64 v764 = At<u64>((void*)v757, 0xF0);
u64 v765 = (u64)(s32)At<u32>((void*)v757, 0xE8);
At<f32>(locD0, 0xC0) = t1306;
u64 m3064;
u64 m3071;
if ((u32)v765 == 0) {
m3064 = v764;
goto tail222;
}
{
u64 t1307 = (u64)(v765 << 2);
u64 l46 = v764;
u64 l47 = t1307;
for (;;) {
u32 v766 = At<u32>((void*)l46, 0x0);
if (v766 == 0x97EE0FEAu) {
m3064 = l46;
goto tail222;
} else {
u64 t1308 = (u64)(l47 - 0x4ull);
if (l47 != 0x4ull) {
u64 nl46 = (u64)((u64)l46 + 0x4);
u64 nl47 = t1308;
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
}
m3071 = (u64)(u64)G_71013CE3C0;
goto tail223;
}
tail222:;
{
u64 t1309 = (u64)(v764 + (v765 << 2));
u64 m3067;
if (m3064 == t1309) {
m3067 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v767 = At<u64>((void*)v757, 0xB0);
u64 t1310 = (u64)(m3064 - v764);
u64 t1311 = (u64)(v767 + t1310);
m3067 = t1311;
}
m3071 = m3067;
}
tail223:;
u32 v768 = At<u32>((void*)m3071, 0x0);
f32 m3103;
f32 m3097;
f32 m3098;
if ((u32)(v768 + 0x1u) == 0) {
goto tail224;  // warm 1
}
{
u64 t1312 = (u64)((u64)v768 & 0x1FFFFull);
u64 t1314 = (u64)&((Elem10*)((u8*)m3040 + 0x570160))[t1312];
u64 v769 = At<u64>((void*)t1314, 0x0);
if (v769 == 0) {
goto tail224;  // warm 1
}
u32 v770 = At<u32>((void*)v769, 0x18);
if (v770 != v768) {
goto tail224;  // warm 1
}
u32 v771 = (u32)At<u8>((void*)v769, 0x1C);
u32 t1315 = (u32)(v771 & 0x6u);
if (t1315 != 0x2u) {
goto tail224;  // warm 1
}
u64 v772 = At<u64>((void*)v769, 0x0);
u64 v773 = At<u64>((void*)v772, 0x10);
u64 r99 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v773)(v769, t1304, t1305, t1306, v761, v762, v763);
if ((u32)r99 != 0x97EE0FEAu) {
goto tail224;  // warm 1
}
u64 v774 = At<u64>((void*)v769, 0x0);
u64 v775 = At<u64>((void*)v774, 0x10);
u64 r100 = ((u64 (*)(u64))v775)(v769);
f32 m3079;
f32 m3077;
f32 m3078;
if ((u32)r100 != 0x97EE0FEAu) {
m3079 = 0.0f;
m3077 = 0.0f;
m3078 = 0.0f;
} else {
f32 v776 = At<f32>((void*)v769, 0x6A0);
f32 v777 = At<f32>((void*)v769, 0x6A4);
f32 v778 = At<f32>((void*)v769, 0x6A8);
m3079 = v776;
m3077 = v777;
m3078 = v778;
}
m3103 = m3079;
m3097 = m3077;
m3098 = m3078;
goto tail227;
}
tail224:;
{
m3103 = 0.0f;
m3097 = 0.0f;
m3098 = 0.0f;
}
tail227:;
u32 v779 = (u32)At<u8>((void*)v752, 0xA5A);
At<f32>(locD0, 0xAC) = m3103;
At<f32>(locD0, 0xB0) = m3097;
At<f32>(locD0, 0xB4) = m3098;
if (v779 == 0) {
u32 v780 = At<u32>((void*)v752, 0x18C);
u32 v781 = At<u32>((void*)v752, 0x8CC);
if (!((u32)(v781 & v780) != 0)) {
u32 v782 = (u32)At<u8>((void*)v752, 0x9FC);
u64 v783 = At<u64>(loc0, 0x48);
u64 t1316 = (u64)((v782 == 0x0u) ? 0x8B4ull : 0x9F0ull);
u64 v784 = At<u64>((void*)v783, 0x0);
u64 t1317 = (u64)((v782 == 0x0u) ? (u64)((u64)v752 + 0x8B4) : (u64)((u64)v752 + 0x9F0));
u64 t1318 = (u64)((u8*)v752) + t1316;
f32 v785 = At<f32>((void*)t1318, 0x0);
f32 v786 = At<f32>((void*)t1317, 0x4);
f32 v787 = At<f32>((void*)t1317, 0x8);
u32 v788 = At<u32>((void*)v752, 0x8E8);
u64 v789 = At<u64>((void*)v752, 0x8E0);
At<u32>(self, 0x720) = 0x0;
At<u64>(self, 0x394) = v784;
u32 v790 = At<u32>((void*)v783, 0x8);
self->mUnk3A8 = v787;
self->mUnk728 = v789;
self->mUnk730 = v788;
self->mUnk3A0 = v785;
self->mUnk3A4 = v786;
self->mUnk39C = v790;
}
} else {
At<u32>(self, 0x724) = 0x0;
}
new ((locD0 + 0x58)) Result(Fn_Init255704(v752, m3040, (locD0 + 0xB8), (locD0 + 0xAC)));
u32 v791 = (u32)At<u8>(locD0, 0x84);
if (!(v791 == 0)) {
f32 v792 = At<f32>(locD0, 0x74);
At<u32>(self, 0x374) = 0x0;
f32 v793 = At<f32>(self, 0x370);
f32 t1319 = v792 * v793;
f32 v794 = At<f32>(self, 0x378);
u64 v795 = At<u64>(locD0, 0x58);
u64 v796 = At<u64>(loc0, 0x60);
f32 t1320 = v792 * v794;
At<u64>((void*)v796, 0x0) = v795;
u32 v797 = At<u32>(locD0, 0x60);
At<u32>((void*)v796, 0x8) = v797;
At<f32>(self, 0x370) = t1319;
At<f32>(self, 0x378) = t1320;
}
u64 v798 = self->mUnk20;
m3144 = v798;
}
m3159 = m3144;
}
m3174 = m3159;
}
m3189 = m3174;
}
m3205 = m3189;
}
m3221 = m3205;
}
u64 v799 = At<u64>((void*)m3221, 0xF0);
u64 v800 = (u64)(s32)At<u32>((void*)m3221, 0xE8);
u64 m3226;
u64 m3234;
u64 m3229;
u64 m3238;
if ((u32)v800 == 0) {
u64 v801 = At<u64>(loc0, 0x78);
m3226 = v799;
m3229 = v801;
goto tail228;
}
{
u64 v802 = At<u64>(loc0, 0x78);
u64 t1321 = (u64)(v800 << 2);
u64 l48 = v799;
u64 l49 = t1321;
for (;;) {
u32 v803 = At<u32>((void*)l48, 0x0);
if (v803 == 0xA6893ABu) {
m3226 = l48;
m3229 = v802;
goto tail228;
} else {
u64 t1322 = (u64)(l49 - 0x4ull);
if (l49 != 0x4ull) {
u64 nl48 = (u64)((u64)l48 + 0x4);
u64 nl49 = t1322;
l48 = nl48;
l49 = nl49;
continue;
} else {
break;
}
}
}
m3234 = (u64)(u64)G_71013CE3C0;
m3238 = v802;
goto tail229;
}
tail228:;
{
u64 t1323 = (u64)(v799 + (v800 << 2));
u64 m3230;
if (m3226 == t1323) {
m3230 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v804 = At<u64>((void*)m3221, 0xB0);
u64 t1324 = (u64)(m3226 - v799);
u64 t1325 = (u64)(v804 + t1324);
m3230 = t1325;
}
m3234 = m3230;
m3238 = m3229;
}
tail229:;
u32 v805 = At<u32>((void*)m3234, 0x0);
f32 m3283;
u32 m3294;
u64 m3279;
u64 m3295;
if ((u32)(v805 + 0x1u) == 0) {
goto tail230;
}
{
u64 t1326 = (u64)((u64)v805 & 0x1FFFFull);
u64 t1328 = (u64)&((Elem10*)((u8*)m3040 + 0x570160))[t1326];
u64 v806 = At<u64>((void*)t1328, 0x0);
if (v806 == 0) {
m3279 = v806;
goto tail231;
}
u32 v807 = At<u32>((void*)v806, 0x18);
if (v807 != v805) {
goto tail230;
}
u32 v808 = (u32)At<u8>((void*)v806, 0x1C);
u32 t1329 = (u32)(v808 & 0x6u);
if (t1329 != 0x2u) {
goto tail230;
}
u64 v809 = At<u64>((void*)v806, 0x0);
u64 v810 = At<u64>((void*)v809, 0x10);
u64 r102 = ((u64 (*)(u64, f32, f32, f32))v810)(v806, JUNK_S(0), JUNK_S(1), JUNK_S(2));
if ((u32)r102 != 0xA6893ABu) {
goto tail230;
}
u64 v811 = At<u64>((void*)v806, 0x0);
u64 v812 = At<u64>((void*)v811, 0x10);
u64 r103 = ((u64 (*)(u64))v812)(v806);
if ((u32)r103 != 0xA6893ABu) {
goto tail230;
}
u64 r104 = Fn_7100252DE8(v806, m3040, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if ((((u32)r104 >> 0) & 1) == 0) {
goto tail230;
}
u32 v813 = (u32)At<u8>((void*)m3238, 0x58);
At<u64>((void*)m3238, 0x4C) = 0x0;
At<u32>((void*)m3238, 0x54) = 0x0;
if (!(v813 != 0)) {
At<u8>((void*)m3238, 0x58) = 0x1;
}
u64 v814 = self->mUnk20;
u64 v815 = At<u64>((void*)v814, 0xF0);
u64 v816 = (u64)(s32)At<u32>((void*)v814, 0xE8);
u64 m3245;
u64 m3252;
if ((u32)v816 == 0) {
m3245 = v815;
goto tail237;
}
{
u64 t1330 = (u64)(v816 << 2);
u64 l50 = v815;
u64 l51 = t1330;
for (;;) {
u32 v817 = At<u32>((void*)l50, 0x0);
if (v817 == 0x647EFCCAu) {
m3245 = l50;
goto tail237;
} else {
u64 t1331 = (u64)(l51 - 0x4ull);
if (l51 != 0x4ull) {
u64 nl50 = (u64)((u64)l50 + 0x4);
u64 nl51 = t1331;
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
}
m3252 = (u64)(u64)G_71013CE3C0;
goto tail238;
}
tail237:;
{
u64 t1332 = (u64)(v815 + (v816 << 2));
u64 m3248;
if (m3245 == t1332) {
m3248 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v818 = At<u64>((void*)v814, 0xB0);
u64 t1333 = (u64)(m3245 - v815);
u64 t1334 = (u64)(v818 + t1333);
m3248 = t1334;
}
m3252 = m3248;
}
tail238:;
u32 v819 = At<u32>((void*)m3252, 0x0);
if ((u32)(v819 + 0x1u) == 0) {
goto tail230;
}
u64 t1335 = (u64)((u64)v819 & 0x1FFFFull);
u64 t1337 = (u64)&((Elem10*)((u8*)m3040 + 0x570160))[t1335];
u64 v820 = At<u64>((void*)t1337, 0x0);
if (v820 == 0) {
m3279 = v820;
goto tail231;
}
u32 v821 = At<u32>((void*)v820, 0x18);
if (v821 != v819) {
goto tail230;
}
u32 v822 = (u32)At<u8>((void*)v820, 0x1C);
u32 t1338 = (u32)(v822 & 0x6u);
if (t1338 != 0x2u) {
goto tail230;
}
u64 v823 = At<u64>((void*)v820, 0x0);
u64 v824 = At<u64>((void*)v823, 0x10);
u64 r105 = ((u64 (*)(u64))v824)(v820);
if ((u32)r105 != 0x647EFCCAu) {
goto tail230;
}
u64 v825 = At<u64>((void*)v820, 0x0);
u64 v826 = At<u64>((void*)v825, 0x10);
u64 r106 = ((u64 (*)(u64))v826)(v820);
if ((u32)r106 != 0x647EFCCAu) {
goto tail230;
}
u32 v827 = (u32)At<u8>((void*)v820, 0x1A8);
if (v827 == 0) {
u64 r107 = Fn_7100253634(v820, m3040, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
m3279 = (u64)(u32)r107;
goto tail231;
}
u32 v828 = (u32)At<u8>((void*)v820, 0x2F4);
u64 r108 = Fn_7100253634(v820, m3040, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if (v828 == 0) {
m3279 = (u64)(u32)r108;
goto tail231;
}
At<u32>(self, 0x760) = 0x0;
m3283 = JUNK_S(0);
m3294 = 0x1;
m3295 = (u64)(u32)r108;
goto tail239;
}
tail230:;
{
m3279 = 0x0;
goto tail231;
}
tail231:;
{
f32 v829 = At<f32>(self, 0x760);
f32 t1339 = v829 + f1;
At<f32>(self, 0x760) = t1339;
m3283 = t1339;
m3294 = 0x0;
m3295 = m3279;
goto tail239;
}
tail239:;
u32 v830 = (u32)At<u8>(locD0, 0x38);
f32 m3559;
f32 m3560;
f32 m3561;
f32 m3562;
if (v830 == 0) {
m3559 = JUNK_S(4);
m3560 = JUNK_S(5);
m3561 = JUNK_S(6);
m3562 = JUNK_S(7);
} else {
u64 v831 = self->mUnk20;
u64 v832 = At<u64>((void*)v831, 0xF0);
u64 v833 = (u64)(s32)At<u32>((void*)v831, 0xE8);
u64 m3302;
u64 m3309;
if ((u32)v833 == 0) {
m3302 = v832;
goto tail240;
}
{
u64 t1340 = (u64)(v833 << 2);
u64 l52 = v832;
u64 l53 = t1340;
for (;;) {
u32 v834 = At<u32>((void*)l52, 0x0);
if (v834 == 0xA6893ABu) {
m3302 = l52;
goto tail240;
} else {
u64 t1341 = (u64)(l53 - 0x4ull);
if (l53 != 0x4ull) {
u64 nl52 = (u64)((u64)l52 + 0x4);
u64 nl53 = t1341;
l52 = nl52;
l53 = nl53;
continue;
} else {
break;
}
}
}
m3309 = (u64)(u64)G_71013CE3C0;
goto tail241;
}
tail240:;
{
u64 t1342 = (u64)(v832 + (v833 << 2));
u64 m3305;
if (m3302 == t1342) {
m3305 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v835 = At<u64>((void*)v831, 0xB0);
u64 t1343 = (u64)(m3302 - v832);
u64 t1344 = (u64)(v835 + t1343);
m3305 = t1344;
}
m3309 = m3305;
}
tail241:;
u32 v836 = At<u32>((void*)m3309, 0x0);
f32 m3536;
f32 m3537;
f32 m3538;
f32 m3539;
if ((u32)(v836 + 0x1u) == 0) {
m3536 = JUNK_S(4);
m3537 = JUNK_S(5);
m3538 = JUNK_S(6);
m3539 = JUNK_S(7);
} else {
u64 t1345 = (u64)((u64)v836 & 0x1FFFFull);
u64 t1347 = (u64)&((Elem10*)((u8*)m3040 + 0x570160))[t1345];
u64 v837 = At<u64>((void*)t1347, 0x0);
f32 m3514;
f32 m3515;
f32 m3516;
f32 m3517;
if (v837 == 0) {
m3514 = JUNK_S(4);
m3515 = JUNK_S(5);
m3516 = JUNK_S(6);
m3517 = JUNK_S(7);
} else {
u32 v838 = At<u32>((void*)v837, 0x18);
f32 m3492;
f32 m3493;
f32 m3494;
f32 m3495;
if (v838 != v836) {
m3492 = JUNK_S(4);
m3493 = JUNK_S(5);
m3494 = JUNK_S(6);
m3495 = JUNK_S(7);
} else {
u32 v839 = (u32)At<u8>((void*)v837, 0x1C);
u32 t1348 = (u32)(v839 & 0x6u);
f32 m3470;
f32 m3471;
f32 m3472;
f32 m3473;
if (t1348 != 0x2u) {
m3470 = JUNK_S(4);
m3471 = JUNK_S(5);
m3472 = JUNK_S(6);
m3473 = JUNK_S(7);
} else {
u64 v840 = At<u64>((void*)v837, 0x0);
u64 v841 = At<u64>((void*)v840, 0x10);
u64 r109 = ((u64 (*)(u64, f32, f32, f32))v841)(v837, m3283, JUNK_S(1), JUNK_S(2));
f32 m3447;
f32 m3448;
f32 m3449;
f32 m3450;
if ((u32)r109 != 0xA6893ABu) {
m3447 = JUNK_S(4);
m3448 = JUNK_S(5);
m3449 = JUNK_S(6);
m3450 = JUNK_S(7);
} else {
u64 v842 = At<u64>((void*)v837, 0x0);
u64 v843 = At<u64>((void*)v842, 0x10);
u64 r110 = ((u64 (*)(u64))v843)(v837);
f32 m3424;
f32 m3425;
f32 m3426;
f32 m3427;
if ((u32)r110 != 0xA6893ABu) {
m3424 = JUNK_S(4);
m3425 = JUNK_S(5);
m3426 = JUNK_S(6);
m3427 = JUNK_S(7);
} else {
u64 r111 = Fn_7100252DE8(v837, m3040, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
f32 m3405;
f32 m3406;
f32 m3407;
f32 m3408;
if ((((u32)r111 >> 0) & 1) == 0) {
m3405 = JUNK_S(4);
m3406 = JUNK_S(5);
m3407 = JUNK_S(6);
m3408 = JUNK_S(7);
} else {
u64 v844 = self->mUnk20;
u64 v845 = At<u64>((void*)v844, 0xF0);
u64 v846 = (u64)(s32)At<u32>((void*)v844, 0xE8);
u64 m3318;
u64 m3325;
if ((u32)v846 == 0) {
m3318 = v845;
goto tail242;
}
{
u64 t1349 = (u64)(v846 << 2);
u64 l54 = v845;
u64 l55 = t1349;
for (;;) {
u32 v847 = At<u32>((void*)l54, 0x0);
if (v847 == 0xAC126D56u) {
m3318 = l54;
goto tail242;
} else {
u64 t1350 = (u64)(l55 - 0x4ull);
if (l55 != 0x4ull) {
u64 nl54 = (u64)((u64)l54 + 0x4);
u64 nl55 = t1350;
l54 = nl54;
l55 = nl55;
continue;
} else {
break;
}
}
}
m3325 = (u64)(u64)G_71013CE3C0;
goto tail243;
}
tail242:;
{
u64 t1351 = (u64)(v845 + (v846 << 2));
u64 m3321;
if (m3318 == t1351) {
m3321 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v848 = At<u64>((void*)v844, 0xB0);
u64 t1352 = (u64)(m3318 - v845);
u64 t1353 = (u64)(v848 + t1352);
m3321 = t1353;
}
m3325 = m3321;
}
tail243:;
u32 v849 = At<u32>((void*)m3325, 0x0);
f32 m3373;
f32 m3374;
f32 m3379;
f32 m3382;
f32 m3383;
f32 m3384;
f32 m3385;
if ((u32)(v849 + 0x1u) == 0) {
goto tail244;
} else {
u64 t1354 = (u64)((u64)v849 & 0x1FFFFull);
u64 t1356 = (u64)&((Elem10*)((u8*)m3040 + 0x570160))[t1354];
u64 v850 = At<u64>((void*)t1356, 0x0);
if (v850 == 0) {
goto tail244;
} else {
u32 v851 = At<u32>((void*)v850, 0x18);
if (v851 != v849) {
goto tail244;
} else {
u32 v852 = (u32)At<u8>((void*)v850, 0x1C);
u32 t1357 = (u32)(v852 & 0x6u);
if (t1357 != 0x2u) {
goto tail244;
} else {
u64 v853 = At<u64>((void*)v850, 0x0);
u64 v854 = At<u64>((void*)v853, 0x10);
u64 r112 = ((u64 (*)(u64))v854)(v850);
if ((u32)r112 != 0xAC126D56u) {
goto tail244;
} else {
u64 v855 = At<u64>((void*)v850, 0x0);
u64 v856 = At<u64>((void*)v855, 0x10);
u64 r113 = ((u64 (*)(u64))v856)(v850);
if ((u32)r113 != 0xAC126D56u) {
goto tail244;
} else {
u32 v857 = At<u32>((void*)v850, 0x138);
if ((s32)v857 > (s32)0x0u) {
goto tail245;
} else {
goto tail244;
}
}
}
}
}
}
}
tail244:;
{
u32 t1358 = (u32)(m3294 | (u32)m3295);
if (((t1358 >> 0) & 1) == 0) {
f32 v858 = At<f32>(self, 0x760);
f32 v859 = At<f32>(G_71013BEC88, 0);
if (v858 > v859) {
goto tail246;
} else {
goto tail245;
}
} else {
goto tail246;
}
}
tail245:;
{
f32 v860 = At<f32>(self, 0x370);
f32 v861 = At<f32>(self, 0x374);
f32 v862 = At<f32>(locD0, 0x28);
f32 v863 = At<f32>(locD0, 0x2C);
f32 t1359 = v861 * v863;
f32 v864 = At<f32>(self, 0x378);
f32 v865 = At<f32>(locD0, 0x30);
f32 t1360 = __builtin_elementwise_fma(v860, v862, t1359);
u64 v866 = At<u64>(loc0, 0x60);
f32 t1361 = __builtin_elementwise_fma(v864, v865, t1360);
f32 t1362 = v862 * t1361;
f32 t1363 = v863 * t1361;
f32 t1364 = v865 * t1361;
f32 t1365 = v860 - t1362;
f32 t1366 = v861 - t1363;
At<f32>(self, 0x370) = t1365;
f32 t1367 = v864 - t1364;
At<f32>(self, 0x374) = t1366;
At<f32>(self, 0x378) = t1367;
Floats3f r114 = Fn_710025609C(v866, (locD0 + 0x28));
m3373 = r114.f0;
m3374 = r114.f1;
m3379 = r114.f2;
m3382 = JUNK_S(4);
m3383 = JUNK_S(5);
m3384 = JUNK_S(6);
m3385 = JUNK_S(7);
goto tail253;
}
tail246:;
{
f32 v867 = At<f32>(self, 0x370);
f32 v868 = At<f32>(self, 0x374);
f32 v869 = At<f32>(self, 0x378);
f32 v870 = At<f32>(locD0, 0x28);
f32 v871 = At<f32>(locD0, 0x2C);
f32 t1368 = v868 * v871;
f32 v872 = At<f32>(locD0, 0x30);
f32 v873 = self->mUnk37C;
f32 t1369 = __builtin_elementwise_fma(v867, v870, t1368);
f32 t1370 = __builtin_elementwise_fma(v869, v872, t1369);
f32 v874 = self->mUnk380;
f32 v875 = self->mUnk384;
f32 t1371 = v871 * v874;
f32 t1372 = __builtin_elementwise_fma(v873, v870, t1371);
f32 t1373 = __builtin_elementwise_fma(v875, v872, t1372);
f32 t1374 = v870 * t1370;
f32 t1375 = v871 * t1370;
f32 t1376 = v872 * t1370;
f32 t1377 = v870 * t1373;
f32 t1378 = v871 * t1373;
f32 t1379 = v872 * t1373;
f32 t1380 = v867 - t1374;
f32 t1381 = v868 - t1375;
f32 t1382 = v869 - t1376;
At<f32>(self, 0x370) = t1380;
At<f32>(self, 0x374) = t1381;
At<f32>(self, 0x378) = t1382;
f32 t1383 = v873 - t1377;
f32 t1384 = v874 - t1378;
f32 t1385 = v875 - t1379;
m3373 = t1383;
m3374 = t1384;
m3379 = t1385;
m3382 = v873;
m3383 = v874;
m3384 = t1382;
m3385 = t1379;
goto tail253;
}
tail253:;
self->mUnk37C = m3373;
self->mUnk380 = m3374;
self->mUnk384 = m3379;
m3405 = m3382;
m3406 = m3383;
m3407 = m3384;
m3408 = m3385;
}
m3424 = m3405;
m3425 = m3406;
m3426 = m3407;
m3427 = m3408;
}
m3447 = m3424;
m3448 = m3425;
m3449 = m3426;
m3450 = m3427;
}
m3470 = m3447;
m3471 = m3448;
m3472 = m3449;
m3473 = m3450;
}
m3492 = m3470;
m3493 = m3471;
m3494 = m3472;
m3495 = m3473;
}
m3514 = m3492;
m3515 = m3493;
m3516 = m3494;
m3517 = m3495;
}
m3536 = m3514;
m3537 = m3515;
m3538 = m3516;
m3539 = m3517;
}
m3559 = m3536;
m3560 = m3537;
m3561 = m3538;
m3562 = m3539;
}
u64 v876 = self->mUnk20;
u64 v877 = At<u64>((void*)v876, 0xF0);
u64 v878 = (u64)(s32)At<u32>((void*)v876, 0xE8);
u64 m3576;
u64 m3583;
if ((u32)v878 == 0) {
m3576 = v877;
goto tail255;
}
{
u64 t1386 = (u64)(v878 << 2);
u64 l56 = v877;
u64 l57 = t1386;
for (;;) {
u32 v879 = At<u32>((void*)l56, 0x0);
if (v879 == 0x17F40752u) {
m3576 = l56;
goto tail255;
} else {
u64 t1387 = (u64)(l57 - 0x4ull);
if (l57 != 0x4ull) {
u64 nl56 = (u64)((u64)l56 + 0x4);
u64 nl57 = t1387;
l56 = nl56;
l57 = nl57;
continue;
} else {
break;
}
}
}
m3583 = (u64)(u64)G_71013CE3C0;
goto tail256;
}
tail255:;
{
u64 t1388 = (u64)(v877 + (v878 << 2));
u64 m3579;
if (m3576 == t1388) {
m3579 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v880 = At<u64>((void*)v876, 0xB0);
u64 t1389 = (u64)(m3576 - v877);
u64 t1390 = (u64)(v880 + t1389);
m3579 = t1390;
}
m3583 = m3579;
}
tail256:;
u32 v881 = At<u32>((void*)m3583, 0x0);
f32 m3653;
f32 m3640;
f32 m3641;
f32 m3604;
f32 m3626;
f32 m3649;
f32 m3605;
f32 m3627;
f32 m3650;
f32 m3606;
f32 m3628;
f32 m3651;
f32 m3607;
f32 m3629;
f32 m3652;
u64 m3636;
u64 m3660;
if ((u32)(v881 + 0x1u) == 0) {
m3604 = m3559;  // warm 1
m3605 = m3560;  // warm 1
m3606 = m3561;  // warm 1
m3607 = m3562;  // warm 1
goto tail257;  // warm 1
}
{
u64 t1391 = (u64)((u64)v881 & 0x1FFFFull);
u64 t1392 = (u64)(m3040 + (t1391 << 4));
u64 t1393 = (u64)((u8*)t1392) + 0x570160ull;
u64 v882 = At<u64>((void*)t1393, 0x0);
if (v882 == 0) {
m3604 = m3559;  // warm 1
m3605 = m3560;  // warm 1
m3606 = m3561;  // warm 1
m3607 = m3562;  // warm 1
goto tail257;  // warm 1
}
u32 v883 = At<u32>((void*)v882, 0x18);
if (v883 != v881) {
m3604 = m3559;  // warm 1
m3605 = m3560;  // warm 1
m3606 = m3561;  // warm 1
m3607 = m3562;  // warm 1
goto tail257;  // warm 1
}
u32 v884 = (u32)At<u8>((void*)v882, 0x1C);
u32 t1394 = (u32)(v884 & 0x6u);
if (t1394 != 0x2u) {
m3604 = m3559;  // warm 1
m3605 = m3560;  // warm 1
m3606 = m3561;  // warm 1
m3607 = m3562;  // warm 1
goto tail257;  // warm 1
}
u64 v885 = At<u64>((void*)v882, 0x0);
u64 v886 = At<u64>((void*)v885, 0x10);
u64 r115 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v886)(v882, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3559, m3560, m3561, m3562);
if ((u32)r115 != 0x17F40752u) {
m3604 = JUNK_S(4);  // warm 1
m3605 = JUNK_S(5);  // warm 1
m3606 = JUNK_S(6);  // warm 1
m3607 = JUNK_S(7);  // warm 1
goto tail257;  // warm 1
}
u64 v887 = At<u64>((void*)v882, 0x0);
u64 v888 = At<u64>((void*)v887, 0x10);
u64 r116 = ((u64 (*)(u64))v888)(v882);
if ((u32)r116 != 0x17F40752u) {
m3604 = JUNK_S(4);  // warm 1
m3605 = JUNK_S(5);  // warm 1
m3606 = JUNK_S(6);  // warm 1
m3607 = JUNK_S(7);  // warm 1
goto tail257;  // warm 1
}
u32 v889 = (u32)At<u8>((void*)v882, 0xF8);
u64 v890 = At<u64>(loc0, 0x78);
if (!(v889 != 0)) {
m3626 = JUNK_S(4);
m3627 = JUNK_S(5);
m3628 = JUNK_S(6);
m3629 = JUNK_S(7);
m3636 = v890;
goto tail258;
}
f32 v891 = At<f32>((void*)v882, 0xD8);
f32 v892 = At<f32>((void*)v882, 0xE4);
if (!(v891 < v892)) {
m3626 = JUNK_S(4);
m3627 = JUNK_S(5);
m3628 = JUNK_S(6);
m3629 = JUNK_S(7);
m3636 = v890;
goto tail258;
}
u32 v893 = (u32)At<u8>((void*)v882, 0xD0);
f32 m3594;
f32 m3589;
f32 m3590;
f32 m3593;
if (v893 == 0) {
m3594 = 0.0f;
m3589 = 0.0f;
m3590 = 0.0f;
m3593 = JUNK_S(4);
} else {
f32 v894 = At<f32>((void*)v882, 0xC4);
f32 v895 = At<f32>((void*)v882, 0xC8);
f32 v896 = At<f32>((void*)v882, 0xCC);
f32 v897 = At<f32>((void*)v882, 0xDC);
f32 v898 = At<f32>((void*)v882, 0xE0);
f32 t1395 = v897 * v894;
f32 t1396 = v897 * v895;
f32 t1397 = v897 * v896;
f32 t1398 = v898 * 0.0f;
f32 t1399 = t1395 + t1398;
f32 t1400 = t1396 + v898;
f32 t1401 = t1397 + t1398;
m3594 = t1399;
m3589 = t1400;
m3590 = t1401;
m3593 = t1398;
}
m3653 = m3594;
m3640 = m3589;
m3641 = m3590;
m3649 = m3593;
m3650 = JUNK_S(5);
m3651 = JUNK_S(6);
m3652 = JUNK_S(7);
m3660 = v890;
goto tail261;
}
tail257:;
{
u64 v899 = At<u64>(loc0, 0x78);
m3626 = m3604;
m3627 = m3605;
m3628 = m3606;
m3629 = m3607;
m3636 = v899;
goto tail258;
}
tail258:;
{
m3653 = 0.0f;
m3640 = 0.0f;
m3641 = 0.0f;
m3649 = m3626;
m3650 = m3627;
m3651 = m3628;
m3652 = m3629;
m3660 = m3636;
goto tail261;
}
tail261:;
u32 t1402 = __builtin_bit_cast(u32, m3653);
At<f32>(loc0, 0xB0) = m3653;
At<f32>(loc0, 0xB4) = m3640;
At<f32>(loc0, 0xB8) = m3641;
f32 m3698;
f32 m3699;
f32 m3713;
f32 m3714;
f32 m3715;
f32 m3716;
if ((u32)(0x7F800000u & (u32)~t1402) == 0) {
goto tail262;  // warm 1
}
{
u32 t1403 = __builtin_bit_cast(u32, m3640);
if ((u32)(0x7F800000u & (u32)~t1403) == 0) {
goto tail262;  // warm 1
}
u32 t1404 = __builtin_bit_cast(u32, m3641);
u32 t1405 = (u32)(t1404 & 0x7F800000u);
if (t1405 == 0x7F800000u) {
goto tail262;  // warm 1
}
f32 t1406 = m3640 * m3640;
f32 t1407 = __builtin_elementwise_fma(m3653, m3653, t1406);
f32 t1408 = __builtin_elementwise_fma(m3641, m3641, t1407);
f32 v900 = At<f32>(G_71013BE960, 0);
if (!(t1408 >= v900)) {
goto tail263;
}
u64 v901 = At<u64>(loc0, 0xB0);
At<u64>(self, 0x388) = v901;
u32 v902 = At<u32>(loc0, 0xB8);
u64 v903 = self->mUnk20;
At<u32>(self, 0x390) = v902;
u64 r117 = Fn_FindEntity257BAC(v903, m3040);
if (!(r117 == 0)) {
u32 v904 = (u32)At<u8>((void*)r117, 0xF7);
if (v904 != 0) {
Floats3f r118 = Fn_SafeNormalized((u64)(u64)(loc0 + 0xB0));
u64 v905 = At<u64>(loc0, 0x48);
At<f32>(locD0, 0x58) = r118.f0;
At<f32>(locD0, 0x5C) = r118.f1;
At<f32>(locD0, 0x60) = r118.f2;
Floats3f r119 = Fn_710025609C(v905, (locD0 + 0x58));
u64 v906 = At<u64>(loc0, 0x60);
At<f32>(self, 0x370) = r119.f0;
At<f32>(self, 0x374) = r119.f1;
At<f32>(self, 0x378) = r119.f2;
At<f32>(locD0, 0x58) = r118.f0;
At<f32>(locD0, 0x5C) = r118.f1;
At<f32>(locD0, 0x60) = r118.f2;
Floats3f r120 = Fn_710025609C(v906, (locD0 + 0x58));
self->mUnk37C = r120.f0;
self->mUnk380 = r120.f1;
self->mUnk384 = r120.f2;
}
u32 v907 = (u32)At<u8>((void*)r117, 0xF6);
if (!(v907 == 0)) {
u64 v908 = At<u64>(loc0, 0x48);
Floats3f r121 = Fn_710025609C(v908, G_71013BFA88);
u64 v909 = At<u64>(loc0, 0x60);
At<f32>(self, 0x370) = r121.f0;
At<f32>(self, 0x374) = r121.f1;
At<f32>(self, 0x378) = r121.f2;
Floats3f r122 = Fn_710025609C(v909, G_71013BFA88);
self->mUnk37C = r122.f0;
self->mUnk380 = r122.f1;
self->mUnk384 = r122.f2;
}
}
m3713 = JUNK_S(4);
m3714 = JUNK_S(5);
m3715 = JUNK_S(6);
m3716 = JUNK_S(7);
goto tail267;
}
tail262:;
{
goto tail263;
}
tail263:;
{
f32 v910 = At<f32>(self, 0x388);
f32 t1409 = __builtin_fabsf(v910);
f32 v911 = At<f32>(G_71013BEE0C, 0);
f32 v912 = At<f32>(self, 0x38C);
if (!(t1409 < v911)) {
m3698 = v910;
m3699 = v912;
goto tail264;
}
f32 t1410 = __builtin_fabsf(v912);
if (!(t1410 < v911)) {
m3698 = v910;
m3699 = v912;
goto tail264;
}
f32 v913 = At<f32>(self, 0x390);
f32 t1411 = __builtin_fabsf(v913);
if (!(t1411 < v911)) {
m3698 = v910;
m3699 = v912;
goto tail264;
}
m3713 = m3649;
m3714 = m3650;
m3715 = m3651;
m3716 = m3652;
goto tail267;
}
tail264:;
{
f32 v914 = self->mUnk37C;
At<u64>(self, 0x388) = 0x0;
f32 t1412 = m3698 + v914;
f32 v915 = self->mUnk380;
f32 v916 = At<f32>(self, 0x390);
f32 v917 = self->mUnk384;
f32 t1413 = m3699 + v915;
At<u32>(self, 0x390) = 0x0;
self->mUnk37C = t1412;
f32 t1414 = v916 + v917;
self->mUnk380 = t1413;
self->mUnk384 = t1414;
m3713 = v916;
m3714 = v917;
m3715 = m3651;
m3716 = m3652;
goto tail267;
}
tail267:;
u64 v918 = self->mUnk20;
u64 v919 = At<u64>((void*)v918, 0xF0);
u64 v920 = (u64)(s32)At<u32>((void*)v918, 0xE8);
u64 m3730;
u64 m3737;
if ((u32)v920 == 0) {
m3730 = v919;
goto tail270;
}
{
u64 t1415 = (u64)(v920 << 2);
u64 l58 = v919;
u64 l59 = t1415;
for (;;) {
u32 v921 = At<u32>((void*)l58, 0x0);
if (v921 == 0xAC126D56u) {
m3730 = l58;
goto tail270;
} else {
u64 t1416 = (u64)(l59 - 0x4ull);
if (l59 != 0x4ull) {
u64 nl58 = (u64)((u64)l58 + 0x4);
u64 nl59 = t1416;
l58 = nl58;
l59 = nl59;
continue;
} else {
break;
}
}
}
m3737 = (u64)(u64)G_71013CE3C0;
goto tail271;
}
tail270:;
{
u64 t1417 = (u64)(v919 + (v920 << 2));
u64 m3733;
if (m3730 == t1417) {
m3733 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v922 = At<u64>((void*)v918, 0xB0);
u64 t1418 = (u64)(m3730 - v919);
u64 t1419 = (u64)(v922 + t1418);
m3733 = t1419;
}
m3737 = m3733;
}
tail271:;
u32 v923 = At<u32>((void*)m3737, 0x0);
f32 m3828;
f32 m3829;
f32 m3830;
f32 m3831;
if ((u32)(v923 + 0x1u) == 0) {
m3828 = m3713;
m3829 = m3714;
m3830 = m3715;
m3831 = m3716;
} else {
u64 t1420 = (u64)((u64)v923 & 0x1FFFFull);
u64 t1421 = (u64)(m3040 + (t1420 << 4));
u64 t1422 = (u64)((u8*)t1421) + 0x570160ull;
u64 v924 = At<u64>((void*)t1422, 0x0);
f32 m3807;
f32 m3808;
f32 m3809;
f32 m3810;
if (v924 == 0) {
m3807 = m3713;
m3808 = m3714;
m3809 = m3715;
m3810 = m3716;
} else {
u32 v925 = At<u32>((void*)v924, 0x18);
f32 m3786;
f32 m3787;
f32 m3788;
f32 m3789;
if (v925 != v923) {
m3786 = m3713;
m3787 = m3714;
m3788 = m3715;
m3789 = m3716;
} else {
u32 v926 = (u32)At<u8>((void*)v924, 0x1C);
u32 t1423 = (u32)(v926 & 0x6u);
f32 m3765;
f32 m3766;
f32 m3767;
f32 m3768;
if (t1423 != 0x2u) {
m3765 = m3713;
m3766 = m3714;
m3767 = m3715;
m3768 = m3716;
} else {
u64 v927 = At<u64>((void*)v924, 0x0);
u64 v928 = At<u64>((void*)v927, 0x10);
u64 r123 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v928)(v924, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3713, m3714, m3715, m3716);
if (!((u32)r123 != 0xAC126D56u)) {
u64 v929 = At<u64>((void*)v924, 0x0);
u64 v930 = At<u64>((void*)v929, 0x10);
u64 r124 = ((u64 (*)(u64))v930)(v924);
if (!((u32)r124 != 0xAC126D56u)) {
u32 v931 = At<u32>((void*)v924, 0x138);
if ((s32)v931 >= (s32)0x1u) {
u64 v932 = self->mUnk20;
Fn_71002572C0(m3040, v932, f1, JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
}
}
m3765 = JUNK_S(4);
m3766 = JUNK_S(5);
m3767 = JUNK_S(6);
m3768 = JUNK_S(7);
}
m3786 = m3765;
m3787 = m3766;
m3788 = m3767;
m3789 = m3768;
}
m3807 = m3786;
m3808 = m3787;
m3809 = m3788;
m3810 = m3789;
}
m3828 = m3807;
m3829 = m3808;
m3830 = m3809;
m3831 = m3810;
}
u64 v933 = self->mUnk30;
f32 v934 = At<f32>((void*)v933, 0x5D8);
At<u8>((void*)m3660, 0x40) = 0x1;
At<f32>((void*)m3660, 0x3C) = v934;
f32 v935 = At<f32>(self, 0x370);
f32 v936 = At<f32>(self, 0x374);
f32 t1424 = v935 * v935;
f32 t1425 = __builtin_elementwise_fma(v936, v936, t1424);
f32 v937 = At<f32>(self, 0x378);
f32 t1426 = __builtin_elementwise_fma(v937, v937, t1425);
f32 m3841;
v4f m3842;
v4f m3843;
v4f m3844;
if (!(t1426 > 0.0f)) {
m3841 = 0.0f;
m3842 = vsetq_lane_f32(m3828, vdupq_n_f32(0), 0);
m3843 = vsetq_lane_f32(m3829, vdupq_n_f32(0), 0);
m3844 = vsetq_lane_f32(m3830, vdupq_n_f32(0), 0);
} else {
u64 v938 = At<u64>(loc0, 0x80);
u64 v939 = At<u64>(loc0, 0x88);
f64 v940 = At<f64>(G_71013BF2E0, 0);
v4f t1427 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1426, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v938), vcreate_u64(v939))), 0);
v4f t1428 = vcombine_f32(vget_low_f32(vmaxq_f32(t1427, vreinterpretq_f32_f64(vsetq_lane_f64(v940, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1429 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1428)), vdup_n_f32(0));
v4f t1430 = vcombine_f32(vget_low_f32(vmulq_f32(t1429, t1429)), vdup_n_f32(0));
v4f t1431 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1428, t1430)), vdup_n_f32(0));
v4f t1432 = vcombine_f32(vget_low_f32(vmulq_f32(t1429, t1431)), vdup_n_f32(0));
v4f t1433 = vcombine_f32(vget_low_f32(vmulq_f32(t1432, t1432)), vdup_n_f32(0));
v4f t1434 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1428, t1433)), vdup_n_f32(0));
v4f t1435 = vcombine_f32(vget_low_f32(vmulq_f32(t1432, t1434)), vdup_n_f32(0));
f32 t1436 = t1426 * vgetq_lane_f32(t1435, 0);
m3841 = t1436;
m3842 = t1435;
m3843 = t1432;
m3844 = t1433;
}
f32 m3845;
f32 m3846;
f32 m3852;
f32 m3847;
if (m3841 > v934) {
u64 v941 = At<u64>(loc0, 0x48);  // warm 1
Floats3f r126 = Fn_SafeNormalized(v941);  // warm 1
f32 t1437 = v934 * r126.f0;  // warm 1
f32 t1438 = v934 * r126.f1;  // warm 1
At<f32>(self, 0x370) = t1437;  // warm 1
f32 t1439 = v934 * r126.f2;  // warm 1
At<f32>(self, 0x374) = t1438;  // warm 1
At<f32>(self, 0x378) = t1439;  // warm 1
m3845 = t1437;  // warm 1
m3846 = t1438;  // warm 1
m3852 = t1439;  // warm 1
m3847 = v934;  // warm 1
} else {
m3845 = v935;
m3846 = v936;
m3852 = v937;
m3847 = m3841;
}
f32 v942 = self->mUnk37C;
f32 t1440 = m3845 + v942;
f32 v943 = self->mUnk380;
f32 t1441 = m3846 + v943;
f32 v944 = self->mUnk384;
f32 t1442 = m3852 + v944;
f32 v945 = At<f32>(self, 0x388);
f32 t1443 = t1440 + v945;
f32 v946 = At<f32>(self, 0x38C);
f32 t1444 = t1441 + v946;
f32 v947 = At<f32>(self, 0x390);
At<f32>((void*)m3660, 0x0) = t1443;
f32 t1445 = t1442 + v947;
At<f32>((void*)m3660, 0x4) = t1444;
At<f32>((void*)m3660, 0x8) = t1445;
u64 v948 = self->mUnk20;
u64 v949 = At<u64>((void*)v948, 0xF0);
u64 v950 = (u64)(s32)At<u32>((void*)v948, 0xE8);
u64 m3866;
u64 m3873;
if ((u32)v950 == 0) {
m3866 = v949;
goto tail272;
}
{
u64 t1446 = (u64)(v950 << 2);
u64 l60 = v949;
u64 l61 = t1446;
for (;;) {
u32 v951 = At<u32>((void*)l60, 0x0);
if (v951 == 0x5B85EEB0u) {
m3866 = l60;
goto tail272;
} else {
u64 t1447 = (u64)(l61 - 0x4ull);
if (l61 != 0x4ull) {
u64 nl60 = (u64)((u64)l60 + 0x4);
u64 nl61 = t1447;
l60 = nl60;
l61 = nl61;
continue;
} else {
break;
}
}
}
m3873 = (u64)(u64)G_71013CE3C0;
goto tail273;
}
tail272:;
{
u64 t1448 = (u64)(v949 + (v950 << 2));
u64 m3869;
if (m3866 == t1448) {
m3869 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v952 = At<u64>((void*)v948, 0xB0);
u64 t1449 = (u64)(m3866 - v949);
u64 t1450 = (u64)(v952 + t1449);
m3869 = t1450;
}
m3873 = m3869;
}
tail273:;
u32 v953 = At<u32>((void*)m3873, 0x0);
u64 m4062;
f32 m4039;
f32 m4047;
f32 m4040;
u64 m4064;
f32 m4042;
if ((u32)(v953 + 0x1u) == 0) {
goto tail274;  // warm 1
}
{
u64 t1451 = (u64)((u64)v953 & 0x1FFFFull);
u64 t1452 = (u64)(m3040 + (t1451 << 4));
u64 t1453 = (u64)((u8*)t1452) + 0x570160ull;
u64 v954 = At<u64>((void*)t1453, 0x0);
if (v954 == 0) {
goto tail274;  // warm 1
}
u32 v955 = At<u32>((void*)v954, 0x18);
if (v955 != v953) {
goto tail274;  // warm 1
}
u32 v956 = (u32)At<u8>((void*)v954, 0x1C);
u32 t1454 = (u32)(v956 & 0x6u);
if (t1454 != 0x2u) {
goto tail274;  // warm 1
}
u64 v957 = At<u64>((void*)v954, 0x0);
u64 v958 = At<u64>((void*)v957, 0x10);
u64 r127 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v958)(v954, t1443, t1444, t1445, v947, vgetq_lane_f32(m3842, 0), vgetq_lane_f32(m3843, 0), vgetq_lane_f32(m3844, 0), m3831);
if ((u32)r127 != 0x5B85EEB0u) {
goto tail274;  // warm 1
}
u64 v959 = At<u64>((void*)v954, 0x0);
u64 v960 = At<u64>((void*)v959, 0x10);
u64 r128 = ((u64 (*)(u64))v960)(v954);
if ((u32)r128 != 0x5B85EEB0u) {
goto tail274;  // warm 1
}
u32 v961 = (u32)self->mUnk785;
f32 m3972;
u64 m3976;
u64 m3977;
f32 m3969;
if (v961 == 0) {
m3972 = 1.0f;
m3976 = m3660;
m3977 = m3040;
m3969 = m3018;
} else {
u32 v962 = (u32)At<u8>((void*)v954, 0x9FC);
f32 v963 = At<f32>((void*)m3660, 0x0);
f32 v964 = At<f32>((void*)m3660, 0x8);
u64 t1455 = (u64)((v962 == 0x0u) ? 0x8B4ull : 0x9F0ull);
u64 t1456 = (u64)((v962 == 0x0u) ? (u64)((u64)v954 + 0x8B4) : (u64)((u64)v954 + 0x9F0));
u64 t1457 = (u64)((u8*)v954) + t1455;
f32 v965 = At<f32>((void*)t1457, 0x0);
u32 t1458 = __builtin_bit_cast(u32, v965);
v4f m3889;
f32 m3888;
f32 m3890;
if ((u32)(0x7F800000u & (u32)~t1458) == 0) {
m3889 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m3888 = 0.0f;
m3890 = 0.0f;
} else {
f32 v966 = At<f32>((void*)t1456, 0x8);
u32 t1459 = __builtin_bit_cast(u32, v966);
v4f m3885;
f32 m3884;
f32 m3886;
if ((u32)(0x7F800000u & (u32)~t1459) == 0) {
m3885 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m3884 = 0.0f;
m3886 = 0.0f;
} else {
f32 t1460 = __builtin_elementwise_fma(v965, v965, 0.0f);
f32 v967 = At<f32>(G_71013BE960, 0);
f32 t1461 = __builtin_elementwise_fma(v966, v966, t1460);
v4f m3881;
f32 m3880;
f32 m3882;
if (!(t1461 >= v967)) {
m3881 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m3880 = 0.0f;
m3882 = 0.0f;
} else {
v4f t1462 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v965, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t1463 = __builtin_bit_cast(f64, (u64)t1459);
v4f t1464 = vcombine_f32(vget_low_f32(vmulq_f32(t1462, t1462)), vdup_n_f32(0));
v4f t1465 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1463, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t1462), 1));
v4f t1466 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1463, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t1463, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1467 = vcombine_f32(vget_low_f32(vaddq_f32(t1466, t1464)), vdup_n_f32(0));
v4f t1468 = vcombine_f32(vpadd_f32(vget_low_f32(t1467), vget_low_f32(t1467)), vdup_n_f32(0));
v4f t1469 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1468)), vdup_n_f32(0));
v4f t1470 = vcombine_f32(vget_low_f32(vmulq_f32(t1469, t1469)), vdup_n_f32(0));
v4f t1471 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1468, t1470)), vdup_n_f32(0));
v4f t1472 = vcombine_f32(vget_low_f32(vmulq_f32(t1469, t1471)), vdup_n_f32(0));
v4f t1473 = vcombine_f32(vget_low_f32(vmulq_f32(t1472, t1472)), vdup_n_f32(0));
v4f t1474 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1468, t1473)), vdup_n_f32(0));
v4f t1475 = vcombine_f32(vget_low_f32(vmulq_f32(t1472, t1474)), vdup_n_f32(0));
v4f t1476 = vmulxq_laneq_f32(t1465, t1475, 0);
f32 t1477 = vgetq_lane_f32(t1476, 2);
f32 t1478 = vgetq_lane_f32(t1476, 1);
m3881 = t1476;
m3880 = t1478;
m3882 = t1477;
}
m3885 = m3881;
m3884 = m3880;
m3886 = m3882;
}
m3889 = m3885;
m3888 = m3884;
m3890 = m3886;
}
f32 t1479 = v963 * v963;
f32 t1480 = __builtin_elementwise_fma(v964, v964, t1479);
u64 v968 = At<u64>(loc0, 0x80);
u64 v969 = At<u64>(loc0, 0x88);
f32 m3893;
if (!(t1480 > 0.0f)) {
m3893 = 0.0f;
} else {
f64 v970 = At<f64>(G_71013BF2E0, 0);
v4f t1481 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1480, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v968), vcreate_u64(v969))), 0);
v4f t1482 = vcombine_f32(vget_low_f32(vmaxq_f32(t1481, vreinterpretq_f32_f64(vsetq_lane_f64(v970, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1483 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1482)), vdup_n_f32(0));
v4f t1484 = vcombine_f32(vget_low_f32(vmulq_f32(t1483, t1483)), vdup_n_f32(0));
v4f t1485 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1482, t1484)), vdup_n_f32(0));
v4f t1486 = vcombine_f32(vget_low_f32(vmulq_f32(t1483, t1485)), vdup_n_f32(0));
v4f t1487 = vcombine_f32(vget_low_f32(vmulq_f32(t1486, t1486)), vdup_n_f32(0));
v4f t1488 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1482, t1487)), vdup_n_f32(0));
v4f t1489 = vcombine_f32(vget_low_f32(vmulq_f32(t1486, t1488)), vdup_n_f32(0));
f32 t1490 = t1480 * vgetq_lane_f32(t1489, 0);
m3893 = t1490;
}
f32 t1491 = vgetq_lane_f32(m3889, 0) * vgetq_lane_f32(m3889, 0);
f32 t1492 = __builtin_elementwise_fma(m3888, m3888, t1491);
f32 t1493 = __builtin_elementwise_fma(m3890, m3890, t1492);
f32 m3921;
if (!(t1493 > 0.0f)) {
m3921 = 0.0f;
} else {
f32 m3908;
if (!(m3893 > 1.1920928955078125e-07f)) {
m3908 = 0.0f;
} else {
v4f t1494 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1493, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v968), vcreate_u64(v969))), 0);
f64 v971 = At<f64>(G_71013BF2E0, 0);
v4f t1495 = vcombine_f32(vget_low_f32(vmaxq_f32(t1494, vreinterpretq_f32_f64(vsetq_lane_f64(v971, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1496 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1495)), vdup_n_f32(0));
v4f t1497 = vcombine_f32(vget_low_f32(vmulq_f32(t1496, t1496)), vdup_n_f32(0));
v4f t1498 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1495, t1497)), vdup_n_f32(0));
v4f t1499 = vcombine_f32(vget_low_f32(vmulq_f32(t1496, t1498)), vdup_n_f32(0));
v4f t1500 = vcombine_f32(vget_low_f32(vmulq_f32(t1499, t1499)), vdup_n_f32(0));
v4f t1501 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1495, t1500)), vdup_n_f32(0));
v4f t1502 = vcombine_f32(vget_low_f32(vmulq_f32(t1499, t1501)), vdup_n_f32(0));
f32 t1503 = t1493 * vgetq_lane_f32(t1502, 0);
f32 m3895;
if (!(t1503 > 1.1920928955078125e-07f)) {
m3895 = 0.0f;
} else {
f32 t1504 = -(vgetq_lane_f32(m3889, 0));
f32 t1505 = -(m3890);
f32 t1506 = m3888 * -0.0f;
f32 t1507 = __builtin_elementwise_fma(v963, t1504, t1506);
f32 t1508 = m3893 * t1503;
f32 t1509 = __builtin_elementwise_fma(v964, t1505, t1507);
f32 t1510 = t1509 / t1508;
f32 t1511 = -1.0f - t1510;
f32 t1512 = (t1511 >= 0.0f) ? -1.0f : t1510;
f32 t1513 = t1512 + -1.0f;
f32 t1514 = (t1513 >= 0.0f) ? 1.0f : t1512;
f32 r129 = Fn_acosf(t1514);
f32 t1515 = r129 * m3018;
m3895 = t1515;
}
m3908 = m3895;
}
m3921 = m3908;
}
u64 v972 = self->mUnk30;
f32 r130 = Fn_EvaluateCurveRaw((u64)((u64)v972 + 0x4D8), 0x0, m3921);
u32 v973 = (u32)(s8)At<u8>((void*)v972, 0x502);
f32 m3963;
u64 m3964;
u64 m3965;
f32 m3960;
if (v973 == 0x1u) {
f32 v974 = At<f32>((void*)v972, 0x4F8);
f32 t1516 = v974 - r130;
f32 v975 = At<f32>((void*)v972, 0x4FC);
f32 t1517 = (t1516 >= 0.0f) ? v974 : r130;
f32 t1518 = t1517 - v975;
f32 t1519 = (t1518 >= 0.0f) ? v975 : t1517;
m3963 = t1519;
m3964 = m3660;
m3965 = m3040;
m3960 = m3018;
} else {
f32 m3954;
u64 m3955;
u64 m3956;
f32 m3951;
if (v973 == 0x2u) {
f32 v976 = At<f32>((void*)v972, 0x4FC);  // warm 1
f32 v977 = At<f32>((void*)v972, 0x4F8);  // warm 1
f32 t1520 = v976 - v977;  // warm 1
f32 m3939;  // warm 1
f32 m3945;  // warm 1
u64 m3946;  // warm 1
u64 m3947;  // warm 1
f32 m3942;  // warm 1
if (!(t1520 > 0.0f)) {  // warm 1
m3939 = v977;  // warm 1
goto tail277;  // warm 1
}
{
f32 t1521 = v976 + 1.1920928955078125e-07f;  // warm 1
if (r130 > t1521) {  // warm 1
f32 t1522 = r130 - v976;  // warm 1
f32 t1523 = t1522 / t1520;  // warm 1
u32 t1524 = (u32)(t1523 != t1523 ? 0 : t1523 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1523 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1523);  // warm 1
u32 t1525 = (u32)(t1524 + 0x1u);  // warm 1
f32 t1526 = (f32)(s32)t1525;  // warm 1
f32 t1527 = __builtin_elementwise_fma(-(t1520), t1526, r130);  // warm 1
m3939 = t1527;  // warm 1
goto tail277;  // warm 1
}
f32 v978 = At<f32>(loc0, 0x74);  // warm 1
u64 v979 = At<u64>(loc0, 0x78);  // warm 1
u64 v980 = At<u64>(loc0, 0xA0);  // warm 1
f32 t1528 = v977 + -1.1920928955078125e-07f;  // warm 1
f32 m3935;  // warm 1
if (!(r130 < t1528)) {  // warm 1
m3935 = r130;  // warm 1
} else {
f32 t1529 = r130 - v977;  // warm 1
f32 t1530 = t1529 / t1520;  // warm 1
u32 t1531 = (u32)(t1530 != t1530 ? 0 : t1530 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1530 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1530);  // warm 1
u32 t1532 = (u32)(((s32)(t1531 - 0x0u) < 0) ? -t1531 : t1531);  // warm 1
u32 t1533 = (u32)(t1532 + 0x1u);  // warm 1
f32 t1534 = (f32)(s32)t1533;  // warm 1
f32 t1535 = __builtin_elementwise_fma(t1520, t1534, r130);  // warm 1
m3935 = t1535;  // warm 1
}
m3945 = m3935;  // warm 1
m3946 = v979;  // warm 1
m3947 = v980;  // warm 1
m3942 = v978;  // warm 1
goto tail278;  // warm 1
}
tail277:;
{
f32 v981 = At<f32>(loc0, 0x74);  // warm 1
u64 v982 = At<u64>(loc0, 0x78);  // warm 1
u64 v983 = At<u64>(loc0, 0xA0);  // warm 1
m3945 = m3939;  // warm 1
m3946 = v982;  // warm 1
m3947 = v983;  // warm 1
m3942 = v981;  // warm 1
}
tail278:;
m3954 = m3945;  // warm 1
m3955 = m3946;  // warm 1
m3956 = m3947;  // warm 1
m3951 = m3942;  // warm 1
} else {
m3954 = r130;
m3955 = m3660;
m3956 = m3040;
m3951 = m3018;
}
m3963 = m3954;
m3964 = m3955;
m3965 = m3956;
m3960 = m3951;
}
m3972 = m3963;
m3976 = m3964;
m3977 = m3965;
m3969 = m3960;
}
f32 v984 = self->mUnk774;
f32 m3990;
if (!(v984 < m3972)) {
m3990 = m3972;
} else {
u64 v985 = self->mUnk30;
f32 v986 = At<f32>((void*)v985, 0x5DC);
f32 m3979;
if (!(v986 > 1.1920928955078125e-07f)) {
m3979 = 1.0f;  // warm 1
} else {
f32 t1536 = f1 / v986;
f32 v987 = At<f32>(G_71013BE8F8, 0);
f32 r131 = Fn_powf(v987, t1536);
f32 t1537 = 1.0f - r131;
m3979 = t1537;
}
f32 t1538 = m3972 - v984;
f32 t1539 = __builtin_elementwise_fma(t1538, m3979, v984);
m3990 = t1539;
}
self->mUnk774 = m3990;
u32 v988 = (u32)self->mUnk785;
f32 v989 = At<f32>((void*)m3976, 0x0);
f32 m3996;
f32 m3999;
f32 m4006;
f32 m4010;
f32 m4007;
if (v988 == 0) {
f32 v990 = At<f32>((void*)m3976, 0x4);
f32 v991 = At<f32>((void*)m3976, 0x8);
m3996 = v990;
m3999 = v991;
goto tail279;
}
{
u32 v992 = (u32)At<u8>((void*)v954, 0x9FC);
f32 v993 = At<f32>((void*)m3976, 0x4);
f32 v994 = At<f32>((void*)m3976, 0x8);
u64 t1540 = (u64)((v992 == 0x0u) ? 0x8B4ull : 0x9F0ull);
u64 t1541 = (u64)((v992 == 0x0u) ? (u64)((u64)v954 + 0x8B4) : (u64)((u64)v954 + 0x9F0));
u64 t1542 = (u64)((u8*)v954) + t1540;
f32 v995 = At<f32>((void*)t1542, 0x0);
f32 v996 = At<f32>((void*)t1541, 0x4);
f32 v997 = At<f32>((void*)t1541, 0x8);
f32 v998 = At<f32>(G_71013BEEAC, 0);
f32 t1543 = -(v996 * v993);
f32 t1544 = __builtin_elementwise_fma(-(v989), v995, t1543);
f32 t1545 = __builtin_elementwise_fma(-(v994), v997, t1544);
f32 t1546 = __builtin_fabsf(t1545);
if (t1546 < v998) {
m3996 = v993;
m3999 = v994;
goto tail279;
}
f32 t1547 = v996 * t1545;
f32 t1548 = v995 * t1545;
f32 t1549 = v997 * t1545;
f32 t1550 = v993 + t1547;
f32 t1551 = v989 + t1548;
f32 t1552 = v994 + t1549;
f32 t1553 = 0.5f - t1545;
f32 t1554 = m3990 * t1551;
f32 t1555 = m3990 * t1550;
f32 t1556 = m3990 * t1552;
f32 t1557 = (t1553 >= 0.0f) ? t1545 : 0.5f;
f32 t1558 = v995 * t1557;
f32 t1559 = v996 * t1557;
f32 t1560 = v997 * t1557;
f32 t1561 = t1554 - t1558;
f32 t1562 = t1555 - t1559;
f32 t1563 = t1556 - t1560;
m4006 = t1561;
m4010 = t1562;
m4007 = t1563;
goto tail280;
}
tail279:;
{
f32 t1564 = m3990 * v989;
f32 t1565 = m3990 * m3996;
f32 t1566 = m3990 * m3999;
m4006 = t1564;
m4010 = t1565;
m4007 = t1566;
}
tail280:;
m4062 = m3976;
m4039 = m4006;
m4047 = m4010;
m4040 = m4007;
m4064 = m3977;
m4042 = m3969;
goto tail281;
}
tail274:;
{
f32 v999 = At<f32>((void*)m3660, 0x0);
f32 v1000 = At<f32>((void*)m3660, 0x4);
f32 v1001 = At<f32>((void*)m3660, 0x8);
m4062 = m3660;
m4039 = v999;
m4047 = v1000;
m4040 = v1001;
m4064 = m3040;
m4042 = m3018;
}
tail281:;
At<f32>((void*)m4062, 0x0) = m4039;
At<f32>((void*)m4062, 0x4) = m4047;
At<f32>((void*)m4062, 0x8) = m4040;
u64 v1002 = self->mUnk20;
u32 v1003 = self->mUnk18;
u64 v1004 = At<u64>((void*)v1002, 0x38);
At<u32>(locD0, 0x58) = v1003;
At<u8>(locD0, 0x8C) = 0x1;
Fn_memcpy((locD0 + 0x5C), v1004, 0x30);
v4f t1567 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(loc0, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t1567), 0);
At<u64>(loc0, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t1567), 1);
f32 v1005 = At<f32>((void*)m4062, 0x3C);
v4f t1568 = vsetq_lane_f32(v1005, t1567, 0);
v4f t1569 = vcombine_f32(vget_low_f32(vrecpeq_f32(t1568)), vdup_n_f32(0));
v4f t1570 = vcombine_f32(vget_low_f32(vrecpsq_f32(t1569, t1568)), vdup_n_f32(0));
v4f t1571 = vcombine_f32(vget_low_f32(vmulq_f32(t1569, t1570)), vdup_n_f32(0));
v4f t1572 = vcombine_f32(vget_low_f32(vrecpsq_f32(t1571, t1568)), vdup_n_f32(0));
v4f t1573 = vcombine_f32(vget_low_f32(vmulq_f32(t1571, t1572)), vdup_n_f32(0));
At<u64>(loc0, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1573), 0);
At<u64>(loc0, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1573), 1);
f32 t1574 = m3847 * vgetq_lane_f32(t1573, 0);
self->mUnk71C = t1574;
Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0x458, m4064, self, (locD0 + 0x58), t1574);
u64 v1006 = self->mUnk20;
u64 v1007 = At<u64>((void*)v1006, 0xF0);
u64 v1008 = (u64)(s32)At<u32>((void*)v1006, 0xE8);
u64 m4070;
u64 m4077;
if ((u32)v1008 == 0) {
m4070 = v1007;
goto tail282;
}
{
u64 t1575 = (u64)(v1008 << 2);
u64 l62 = v1007;
u64 l63 = t1575;
for (;;) {
u32 v1009 = At<u32>((void*)l62, 0x0);
if (v1009 == 0x97EE0FEAu) {
m4070 = l62;
goto tail282;
} else {
u64 t1576 = (u64)(l63 - 0x4ull);
if (l63 != 0x4ull) {
u64 nl62 = (u64)((u64)l62 + 0x4);
u64 nl63 = t1576;
l62 = nl62;
l63 = nl63;
continue;
} else {
break;
}
}
}
m4077 = (u64)(u64)G_71013CE3C0;
goto tail283;
}
tail282:;
{
u64 t1577 = (u64)(v1007 + (v1008 << 2));
u64 m4073;
if (m4070 == t1577) {
m4073 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v1010 = At<u64>((void*)v1006, 0xB0);
u64 t1578 = (u64)(m4070 - v1007);
u64 t1579 = (u64)(v1010 + t1578);
m4073 = t1579;
}
m4077 = m4073;
}
tail283:;
u32 v1011 = At<u32>((void*)m4077, 0x0);
f32 m4131;
f32 m4132;
f32 m4133;
if ((u32)(v1011 + 0x1u) == 0) {
m4131 = 0.0f;
m4132 = 0.0f;
m4133 = 0.0f;
} else {
u64 t1580 = (u64)((u64)v1011 & 0x1FFFFull);
u64 t1581 = (u64)(m4064 + (t1580 << 4));
u64 t1582 = (u64)((u8*)t1581) + 0x570160ull;
u64 v1012 = At<u64>((void*)t1582, 0x0);
f32 m4118;
f32 m4119;
f32 m4120;
if (v1012 == 0) {
m4118 = 0.0f;
m4119 = 0.0f;
m4120 = 0.0f;
} else {
u32 v1013 = At<u32>((void*)v1012, 0x18);
f32 m4105;
f32 m4106;
f32 m4107;
if (v1013 != v1011) {
m4105 = 0.0f;
m4106 = 0.0f;
m4107 = 0.0f;
} else {
u32 v1014 = (u32)At<u8>((void*)v1012, 0x1C);
u32 t1583 = (u32)(v1014 & 0x6u);
f32 m4092;
f32 m4093;
f32 m4094;
if (t1583 != 0x2u) {
m4092 = 0.0f;
m4093 = 0.0f;
m4094 = 0.0f;
} else {
u64 v1015 = At<u64>((void*)v1012, 0x0);
u64 v1016 = At<u64>((void*)v1015, 0x10);
u64 r134 = ((u64 (*)(u64, f32, f32, f32))v1016)(v1012, 0.0f, 0.0f, 0.0f);
f32 m4086;
f32 m4087;
f32 m4088;
if ((u32)r134 != 0x97EE0FEAu) {
m4086 = 0.0f;
m4087 = 0.0f;
m4088 = 0.0f;
} else {
u64 v1017 = At<u64>((void*)v1012, 0x0);
u64 v1018 = At<u64>((void*)v1017, 0x10);
u64 r135 = ((u64 (*)(u64, f32, f32, f32))v1018)(v1012, 0.0f, 0.0f, 0.0f);
f32 m4083;
f32 m4084;
f32 m4085;
if ((u32)r135 != 0x97EE0FEAu) {
m4083 = 0.0f;
m4084 = 0.0f;
m4085 = 0.0f;
} else {
f32 v1019 = At<f32>((void*)v1012, 0x6A0);
f32 v1020 = At<f32>((void*)v1012, 0x6A4);
f32 v1021 = At<f32>((void*)v1012, 0x6A8);
m4083 = v1019;
m4084 = v1020;
m4085 = v1021;
}
m4086 = m4083;
m4087 = m4084;
m4088 = m4085;
}
m4092 = m4086;
m4093 = m4087;
m4094 = m4088;
}
m4105 = m4092;
m4106 = m4093;
m4107 = m4094;
}
m4118 = m4105;
m4119 = m4106;
m4120 = m4107;
}
m4131 = m4118;
m4132 = m4119;
m4133 = m4120;
}
f32 t1584 = m4131 * m4131;
f32 t1585 = __builtin_elementwise_fma(m4132, m4132, t1584);
f32 t1586 = __builtin_elementwise_fma(m4133, m4133, t1585);
f32 m4148;
if (!(t1586 > 0.0f)) {
m4148 = 0.0f;
} else {
u64 v1022 = At<u64>(loc0, 0x80);
u64 v1023 = At<u64>(loc0, 0x88);
f64 v1024 = At<f64>(G_71013BF2E0, 0);
v4f t1587 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1586, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1022), vcreate_u64(v1023))), 0);
v4f t1588 = vcombine_f32(vget_low_f32(vmaxq_f32(t1587, vreinterpretq_f32_f64(vsetq_lane_f64(v1024, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1589 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t1588)), vdup_n_f32(0));
v4f t1590 = vcombine_f32(vget_low_f32(vmulq_f32(t1589, t1589)), vdup_n_f32(0));
v4f t1591 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1588, t1590)), vdup_n_f32(0));
v4f t1592 = vcombine_f32(vget_low_f32(vmulq_f32(t1589, t1591)), vdup_n_f32(0));
v4f t1593 = vcombine_f32(vget_low_f32(vmulq_f32(t1592, t1592)), vdup_n_f32(0));
v4f t1594 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t1588, t1593)), vdup_n_f32(0));
v4f t1595 = vcombine_f32(vget_low_f32(vmulq_f32(t1592, t1594)), vdup_n_f32(0));
f32 t1596 = t1586 * vgetq_lane_f32(t1595, 0);
m4148 = t1596;
}
u64 v1025 = At<u64>(loc0, 0xA0);
u64 v1026 = At<u64>(loc0, 0xA8);
f32 t1597 = __builtin_bit_cast(f32, (u32)v1025) * m4148;
Fn_ApplyBlendToTargets0C3ED4((u8*)self + 0x530, m4064, self, (locD0 + 0x58), t1597);
f32 v1027 = At<f32>(self, 0x36C);
At<f32>(locD0, 0xC0) = v1027;
u64 v1028 = At<u64>(self, 0x364);
f32 v1029 = At<f32>(self, 0x378);
u64 v1030 = At<u64>(self, 0x370);
At<u64>(locD0, 0xB8) = v1028;
u32 v1031 = At<u32>(loc0, 0x44);
At<u64>(locD0, 0xAC) = v1030;
At<f32>(locD0, 0xB4) = v1029;
u64 m4243;
u64 m4242;
f32 m4233;
f32 m4235;
f32 m4228;
f32 m4234;
f32 m4232;
f32 m4229;
if (((v1031 >> 0) & 1) == 0) {
u64 v1032 = self->mUnk20;
f32 r137 = Fn_Init255A10((locD0 + 0xB8), (locD0 + 0xAC), f1);
f32 v1033 = At<f32>(self, 0x754);
self->mUnk750 = r137;
f32 r138 = Fn_Get255D50(v1032, m4064, (locD0 + 0xB8), (locD0 + 0xAC), r137, v1033);
f32 v1034 = At<f32>(loc0, 0x18);
f32 t1598 = -1.0f - v1034;
f32 t1599 = (t1598 >= 0.0f) ? -1.0f : v1034;
f32 t1600 = t1599 + -1.0f;
f32 t1601 = (t1600 >= 0.0f) ? 1.0f : t1599;
f32 r139 = Fn_acosf(t1601);
f32 t1602 = r139 * m4042;
f32 v1035 = At<f32>(self, 0x754);
f32 t1603 = t1602 / 60.0f;
f32 t1604 = 0.0f - t1603;
f32 t1605 = (t1604 >= 0.0f) ? 0.0f : t1603;
f32 t1606 = t1605 + -1.0f;
f32 t1607 = 1.0f - t1605;
f32 t1608 = (t1606 >= 0.0f) ? 0.0f : t1607;
f32 t1609 = r138 * t1608;
f32 v1036 = At<f32>(G_71013BEC34, 0);
u32 v1037 = At<u32>(G_7101826D70, 0);
f32 t1610 = f1 * v1036;
f32 t1611 = (v1037 == 0x0u) ? 2.0f : 1.0f;
f32 t1612 = 1.0f / t1611;
f32 t1613 = t1610 * t1612;
f32 t1614 = t1613 + 1.0f;
f32 r140 = Fn_powf(t1614, t1611);
f32 t1615 = 1.0f - r140;
f32 t1616 = t1609 - v1035;
u64 v1038 = self->mUnk20;
f32 t1617 = __builtin_elementwise_fma(t1616, t1615, v1035);
At<f32>(self, 0x754) = t1617;
u64 v1039 = At<u64>((void*)v1038, 0xF0);
u64 v1040 = (u64)(s32)At<u32>((void*)v1038, 0xE8);
u64 m4152;
u64 m4160;
u64 m4155;
u64 m4164;
if ((u32)v1040 == 0) {
u64 v1041 = At<u64>(loc0, 0x90);
m4152 = v1039;
m4155 = v1041;
goto tail284;
}
{
u64 v1042 = At<u64>(loc0, 0x90);
u64 t1618 = (u64)(v1040 << 2);
u64 l64 = v1039;
u64 l65 = t1618;
for (;;) {
u32 v1043 = At<u32>((void*)l64, 0x0);
if (v1043 == 0x7C0C8199u) {
m4152 = l64;
m4155 = v1042;
goto tail284;
} else {
u64 t1619 = (u64)(l65 - 0x4ull);
if (l65 != 0x4ull) {
u64 nl64 = (u64)((u64)l64 + 0x4);
u64 nl65 = t1619;
l64 = nl64;
l65 = nl65;
continue;
} else {
break;
}
}
}
m4160 = (u64)(u64)G_71013CE3C0;
m4164 = v1042;
goto tail285;
}
tail284:;
{
u64 t1620 = (u64)(v1039 + (v1040 << 2));
u64 m4156;
if (m4152 == t1620) {
m4156 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v1044 = At<u64>((void*)v1038, 0xB0);
u64 t1621 = (u64)(m4152 - v1039);
u64 t1622 = (u64)(v1044 + t1621);
m4156 = t1622;
}
m4160 = m4156;
m4164 = m4155;
}
tail285:;
u32 v1045 = At<u32>((void*)m4160, 0x0);
if (!((u32)(v1045 + 0x1u) == 0)) {
u64 t1623 = (u64)((u64)v1045 & 0x1FFFFull);
u64 t1624 = (u64)(m4064 + (t1623 << 4));
u64 t1625 = (u64)((u8*)t1624) + 0x570160ull;
u64 v1046 = At<u64>((void*)t1625, 0x0);
if (!(v1046 == 0)) {
u32 v1047 = At<u32>((void*)v1046, 0x18);
if (!(v1047 != v1045)) {
u32 v1048 = (u32)At<u8>((void*)v1046, 0x1C);
u32 t1626 = (u32)(v1048 & 0x6u);
if (!(t1626 != 0x2u)) {
u64 v1049 = At<u64>((void*)v1046, 0x0);
u64 v1050 = At<u64>((void*)v1049, 0x10);
u64 r141 = ((u64 (*)(u64, f32, f32))v1050)(v1046, t1617, t1616);
if (!((u32)r141 != 0x7C0C8199u)) {
u64 v1051 = At<u64>((void*)v1046, 0x0);
u64 v1052 = At<u64>((void*)v1051, 0x10);
u64 r142 = ((u64 (*)(u64))v1052)(v1046);
if (!((u32)r142 != 0x7C0C8199u)) {
u64 t1627 = (u64)((u8*)v1046) + 0x1234ull;
u32 v1053 = (u32)At<u8>((void*)t1627, 0x0);
if (!(v1053 == 0)) {
At<u32>(self, 0x754) = 0x0;
}
}
}
}
}
}
}
f32 v1054 = At<f32>(self, 0x754);
f32 t1628 = v1054 * 0.5f;
f32 r143 = Fn_cosf(t1628);
f32 r144 = Fn_sinf(t1628);
f32 t1629 = r144 + r144;
u64 v1055 = At<u64>(loc0, 0x78);
f32 t1630 = r144 * 0.0f;
f32 t1631 = r143 * t1629;
f32 t1632 = t1630 + t1630;
f32 t1633 = t1630 * t1632;
f32 t1634 = r143 * t1632;
f32 t1635 = r144 * t1632;
f32 t1636 = r144 * t1629;
f32 t1637 = 1.0f - t1633;
f32 t1638 = t1633 - t1631;
f32 t1639 = t1631 + t1633;
f32 t1640 = t1637 - t1636;
f32 t1641 = t1635 + t1634;
f32 t1642 = t1635 - t1634;
f32 t1643 = t1637 - t1633;
m4243 = v1055;
m4242 = m4164;
m4233 = t1640;
m4235 = t1638;
m4228 = t1641;
m4234 = t1639;
m4232 = t1642;
m4229 = t1643;
} else {
u64 v1056 = At<u64>(loc0, 0x90);
m4243 = m4062;
m4242 = v1056;
m4233 = 1.0f;
m4235 = 0.0f;
m4228 = 0.0f;
m4234 = 0.0f;
m4232 = 0.0f;
m4229 = 1.0f;
}
self->mUnk328 = m4233;
self->mUnk32C = m4235;
self->mUnk330 = m4228;
self->mUnk334 = 0x0;
self->mUnk338 = m4234;
self->mUnk33C = m4233;
self->mUnk340 = m4232;
self->mUnk344 = 0x0;
self->mUnk348 = m4232;
self->mUnk34C = m4228;
self->mUnk350 = m4229;
self->mUnk354 = 0x0;
Fn_memcpy((u8*)m4243 + 0xC, m4242, 0x30);
self->mUnk785 = 0x0;
}
