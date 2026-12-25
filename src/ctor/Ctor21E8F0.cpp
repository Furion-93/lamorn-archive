// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv (tools/synth/Targets21E8F0.py): REAL-EQUAL, 76 % / 61 %; 8 of 8 reached break tests caught (6 more on unreached copies).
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
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE74C[] __asm__("g_71013BE74C") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_7101823EC0[] __asm__("g_7101823EC0") __attribute__((aligned(8)));
extern u8 G_7101827660[] __asm__("g_7101827660");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710194DD98[] __asm__("g_710194DD98") __attribute__((aligned(8)));
extern u8 G_71019DEC7C[] __asm__("g_71019DEC7C") __attribute__((aligned(4)));
void Fn_7100015B50(u64, void*, void*) __asm__("Fn_7100015B50");
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Pair2 Fn_7100220BCC(u64, u64, u64, u64) __asm__("Fn_7100220BCC");
Floats4f Fn_710022130C(u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710022130C");
void Fn_71002215F8(void*, void*, f32) __asm__("Fn_71002215F8");
Result Fn_7100221938(u64, u64) __asm__("Fn_7100221938");
Floats4f Fn_7100221AC0(u64, void*, void*) __asm__("Fn_7100221AC0");
Result Fn_710022245C(u64, u64, u64, u64) __asm__("Fn_710022245C");
Pair2 Fn_7100222B2C(u64, u64, u64, void*, u64, f32, f32) __asm__("Fn_7100222B2C");
Pair2 Fn_7100223410(u64, u64, void*, void*, void*) __asm__("Fn_7100223410");
Pair2 Fn_710022387C(u64, u64, u64, u64, u64, u64, void*, f32, f32) __asm__("Fn_710022387C");
u64 Fn_7100223E8C(u64, u64, u64) __asm__("Fn_7100223E8C");
void Fn_7100223ED0(u64, void*) __asm__("Fn_7100223ED0");
Floats4f Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
Floats4f Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats4f Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Result Fn_Init220FB4(u64, void*) __asm__("_Z10Init220FB4P9Obj220FB4Phffffffff");
Result Fn_InvertMatrix34(u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void Fn_SetTargetId45DB20(u64, void*, u64) __asm__("_Z17SetTargetId45DB20P17TargetOwner45DB20P11EntityWorldi");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_acosf(f32) __asm__("acosf");
Floats4f Fn_asinf(f32) __asm__("asinf");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj21E8F0 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
};

void Fn_710021E8F0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj21E8F0* self, u8* a1, u64 a2) __asm__("Fn_710021E8F0");

// 0x710021E8F0
void Fn_710021E8F0(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, Obj21E8F0* self, u8* a1, u64 a2) {
alignas(16) u8 frame[0x2B0];
u64 t0 = (u64)((u64)(u64)self + 0x2160ull);
At<u64>(frame, 0x60) = t0;
Fn_71002215F8(self, a1, f0);
u64 v0 = self->mUnk20;
At<void*>(frame, 0x78) = self;
u64 v1 = At<u64>((void*)v0, 0xF0);
u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
u64 m3;
u64 m10;
if ((u32)v2 == 0) {
m3 = v1;
goto tail0;
}
{
u64 t1 = (u64)(v2 << 2);
u64 l0 = v1;
u64 l1 = t1;
for (;;) {
u32 v3 = At<u32>((void*)l0, 0x0);
if (v3 == 0xE860F513u) {
m3 = l0;
goto tail0;
} else {
u64 t2 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t2;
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
u64 t3 = (u64)&((f32*)(v1))[v2];
u64 m6;
if (m3 == t3) {
m6 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v4 = At<u64>((void*)v0, 0xB0);
u64 t4 = (u64)(m3 - v1);
u64 t5 = (u64)(v4 + t4);
m6 = t5;
}
m10 = m6;
}
tail1:;
u32 v5 = At<u32>((void*)m10, 0x0);
if ((u32)(v5 + 0x1u) == 0) {
goto tail2;
}
{
u64 t6 = (u64)((u64)v5 & 0x1FFFFull);
u64 t7 = (u64)((u64)a1 + (t6 << 4));
u64 t8 = (u64)((u8*)t7) + 0x570160ull;
u64 v6 = At<u64>((void*)t8, 0x0);
if (v6 == 0) {
goto tail2;
}
u32 v7 = At<u32>((void*)v6, 0x18);
if (v7 != v5) {
goto tail2;
}
u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
u32 t9 = (u32)(v8 & 0x6u);
if (t9 != 0x2u) {
goto tail2;
}
u64 v9 = At<u64>((void*)v6, 0x0);
u64 v10 = At<u64>((void*)v9, 0x10);
u32 r1 = ((u32 (*)(u64))v10)(v6);
if (r1 != 0xE860F513u) {
goto tail2;
}
u64 v11 = At<u64>((void*)v6, 0x0);
u64 v12 = At<u64>((void*)v11, 0x10);
u32 r2 = ((u32 (*)(u64))v12)(v6);
if (r2 != 0xE860F513u) {
goto tail2;
}
u32 v13 = (u32)At<u8>((void*)v6, 0x97C);
if (!(v13 != 0)) {
goto tail2;
}
u64 v14 = At<u64>(frame, 0x60);
At<u8>((void*)v14, 0x0) = 0x1;
u64 v15 = At<u64>(frame, 0x78);
u32 v16 = At<u32>((void*)v15, 0x164);
if (!((u32)(v16 + 0x1u) == 0)) {
Floats4f r3 = Fn_710022130C(v15, (u64)(u64)a1, 0x0, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
Fn_7100223ED0(v15, a1);
At<u8>((void*)v15, 0xCC) = 0x0;
At<u32>((void*)v15, 0x15C) = 0xFFFFFFFF;
At<u8>((void*)v15, 0x10C) = 0x0;
Fn_SetTargetId45DB20(v15, a1, 0xFFFFFFFF);
At<u8>((void*)v15, 0x11C) = 0x0;
At<u32>((void*)v15, 0x180) = 0xFFFFFFFF;
u64 t10 = (u64)((u8*)v15) + 0x1EA4ull;
At<u64>((void*)t10, 0x0) = 0x0;
}
goto tail8;
}
tail2:;
{
u64 v17 = At<u64>(frame, 0x60);
u64 v18 = At<u64>(frame, 0x78);
At<u32>(frame, 0x2C) = (u32)a2;
At<u8>(frame, 0x94) = 0x0;
At<u64>(frame, 0x218) = 0x0;
At<u8>(frame, 0x84) = 0x0;
At<u32>(frame, 0x80) = 0xFFFFFFFF;
At<u8>((void*)v17, 0x0) = 0x0;
At<u32>((void*)v18, 0x17C) = 0xFFFFFFFF;
At<u64>((void*)v18, 0x1BC) = 0x0;
new ((frame + 0xD0)) Result(Fn_Init220FB4(v18, a1));
u32 v19 = (u32)At<u8>(frame, 0x100);
u32 m36;
f32 m31;
f32 m32;
f32 m33;
f32 m34;
if (v19 == 0) {
m36 = v19;
m31 = JUNK_S(0);
m32 = JUNK_S(1);
m33 = JUNK_S(2);
m34 = JUNK_S(3);
} else {
Floats4f r7 = Fn_memcpy((frame + 0x9C), (frame + 0xD0), 0x30);
m36 = 0x1;
m31 = r7.f0;
m32 = r7.f1;
m33 = r7.f2;
m34 = r7.f3;
}
u64 v20 = At<u64>(frame, 0x78);
At<u8>(frame, 0xCC) = (u8)m36;
Floats4f r8 = Fn_7100221AC0(v20, a1, (frame + 0x9C));
u64 xj8_1 = JUNK_X(1);
u64 v21 = At<u64>(frame, 0x60);
At<u32>((void*)v20, 0x120) = 0xFFFFFFFF;
u64 v22 = (u64)(s32)At<u32>((void*)v20, 0x218);
At<u8>((void*)v21, 0xC) = 0x0;
At<u8>((void*)v21, 0xE) = 0x0;
u64 m151;
u32 m161;
u64 m159;
u64 m155;
f32 m139;
f32 m140;
f32 m142;
f32 m143;
u64 m148;
u64 m149;
bool m150;
u64 m145;
if ((u32)v22 == 0) {
m151 = v20;
m161 = 0xFFFFFFFF;
m159 = (u64)(u64)a1;
m155 = 0x0;
m139 = r8.f0;
m140 = r8.f1;
m142 = r8.f2;
m143 = r8.f3;
m148 = 0x0;
m149 = 0x0;
m150 = 0x0;
m145 = xj8_1;
} else {
u64 v23 = At<u64>((void*)v20, 0x7B8);
At<u64>(frame, 0x30) = 0x0;
At<u32>(frame, 0x50) = 0x0;
At<u64>(frame, 0x10) = (u64)(u64)a1;
u64 t11 = (u64)(v23 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)0x2Cu);
At<void*>(frame, 0x40) = (u8*)a1 + 0x570160;
u64 m129;
u64 m126;
u64 m127;
bool m128;
u64 m123;
f32 l2 = 0.0f;
f32 l3 = 3.4028234663852886e+38f;
u64 l4 = 0x0;
u64 l5 = 0x0;
bool l6 = 0x0;
u64 l7 = v20;
u64 l8 = 0x0;
u64 l9 = v23;
for (;;) {
u32 v24 = (u32)At<u8>((void*)l9, 0x25);
f32 m103;
f32 m104;
u64 m108;
u64 m109;
bool m110;
u64 m111;
u64 m112;
u64 m105;
if (v24 == 0) {
m103 = l2;
m104 = l3;
m108 = l4;
m109 = l5;
m110 = l6;
m111 = l7;
m112 = l8;
m105 = JUNK_X(1);
} else {
u32 v25 = At<u32>((void*)l7, 0x210);
u32 v26 = At<u32>((void*)l9, 0x0);
u32 v27 = At<u32>((void*)l7, 0x214);
u32 v28 = (u32)At<u8>((void*)l9, 0x27);
u32 t12 = (u32)(((u32)(v26 & v25) != 0) ? 1 : 0);
u32 t13 = (u32)(v27 & v26);
u64 v29 = At<u64>((void*)l7, 0x20);
u32 t14 = (u32)(((u32)(v27 & v26) != 0) ? 1 : 0);
u32 t15 = (u32)((v28 != 0x0u) ? 1 : 0);
u64 v30 = At<u64>((void*)v29, 0xF0);
u64 v31 = (u64)(s32)At<u32>((void*)v29, 0xE8);
u64 m39;
u64 m48;
u64 m40;
u64 m46;
u64 m41;
u64 m47;
if ((u32)v31 == 0) {
m39 = v30;
m40 = l4;
m41 = l5;
goto tail9;
}
{
u64 t16 = (u64)(v31 << 2);
u64 m37;
u32 m38;
u64 l10 = v30;
u64 l11 = t16;
for (;;) {
u32 v32 = At<u32>((void*)l10, 0x0);
if (v32 == 0x1D25A83Bu) {
m39 = l10;
m40 = l11;
m41 = (u64)v32;
goto tail9;
} else {
u64 t17 = (u64)(l11 - 0x4ull);
if (l11 != 0x4ull) {
u64 nl10 = (u64)((u64)l10 + 0x4);
u64 nl11 = t17;
l10 = nl10;
l11 = nl11;
continue;
} else {
m37 = t17;
m38 = v32;
break;
}
}
}
m48 = (u64)(u64)G_71013CE3C0;
m46 = m37;
m47 = (u64)m38;
goto tail10;
}
tail9:;
{
u64 t18 = (u64)(v30 + (v31 << 2));
u64 m42;
if (m39 == t18) {
m42 = (u64)(u64)G_71013CE3C0;
} else {
u64 v33 = At<u64>((void*)v29, 0xB0);
u64 t19 = (u64)(m39 - v30);
u64 t20 = (u64)(v33 + t19);
m42 = t20;
}
m48 = m42;
m46 = m40;
m47 = m41;
}
tail10:;
f32 v34 = At<f32>((void*)l9, 0x1C);
u32 v35 = At<u32>((void*)m48, 0x0);
u32 m79;
u64 m77;
u64 m74;
u64 m75;
bool m76;
u64 m71;
if ((u32)(v35 + 0x1u) == 0) {
goto tail11;
}
{
u64 v36 = At<u64>(frame, 0x40);
u64 t21 = (u64)((u64)v35 & 0x1FFFFull);
u64 t22 = (u64)(t21 << 4);
u64 t23 = (u64)((u8*)v36) + t22;
u64 v37 = At<u64>((void*)t23, 0x0);
if (v37 == 0) {
goto tail11;
}
u32 v38 = At<u32>((void*)v37, 0x18);
u32 m66;
u64 m53;
u64 m62;
u64 m54;
u64 m63;
bool m55;
bool m64;
u64 m50;
u64 m59;
if (v38 != v35) {
m53 = m46;  // cold
m54 = m47;  // cold
m55 = l6;  // cold
m50 = JUNK_X(1);  // cold
goto tail12;  // cold
}
{
u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
u32 t24 = (u32)(v39 & 0x6u);
if (t24 != 0x2u) {
m53 = m46;  // cold
m54 = m47;  // cold
m55 = l6;  // cold
m50 = JUNK_X(1);  // cold
goto tail12;  // cold
}
u64 v40 = At<u64>((void*)v37, 0x0);
u64 v41 = At<u64>((void*)v40, 0x10);
Pair2 p9 = ((Pair2 (*)(u64))v41)(v37);
u64 r9 = p9.x;
u64 y9 = p9.y;
if ((u32)r9 != 0x1D25A83Bu) {
m53 = 0x0;  // cold
m54 = 0x0;  // cold
m55 = 0x0;  // cold
m50 = y9;  // cold
goto tail12;  // cold
}
u64 v42 = At<u64>((void*)v37, 0x0);
u64 v43 = At<u64>((void*)v42, 0x10);
Pair2 p10 = ((Pair2 (*)(u64))v43)(v37);
u64 r10 = p10.x;
u64 y10 = p10.y;
if ((u32)r10 != 0x1D25A83Bu) {
m53 = 0x0;  // cold
m54 = 0x0;  // cold
m55 = 0x0;  // cold
m50 = y10;  // cold
goto tail12;  // cold
}
u32 v44 = At<u32>((void*)v37, 0xD0);
u32 t25 = (u32)((((s32)v44 < (s32)0x5u) ? (u32)(v44 + 0x1u) != 0 : 0) ? 1 : 0);
m66 = t25;
m62 = 0x0;
m63 = 0x0;
m64 = 0x0;
m59 = y10;
goto tail14;
}
tail12:;
{
m66 = 0x0;
m62 = m53;
m63 = m54;
m64 = m55;
m59 = m50;
}
tail14:;
u64 v45 = At<u64>(frame, 0x78);
m79 = m66;
m77 = v45;
m74 = m62;
m75 = m63;
m76 = m64;
m71 = m59;
goto tail15;
}
tail11:;
{
m79 = 0x0;
m77 = l7;
m74 = m46;
m75 = m47;
m76 = l6;
m71 = JUNK_X(1);
}
tail15:;
u32 t26 = (u32)((!(l3 > v34)) ? 1 : 0);
u32 t27 = (u32)(t26 | (u32)l8);
f32 m96;
u64 m92;
u64 m99;
u64 m100;
if (((t27 >> 0) & 1) == 0) {
m92 = m74;
goto tail16;
}
{
u32 t28 = (u32)((t13 == 0x0u) ? 1 : 0);
u32 m86;
u64 m87;
if (!(l3 > v34)) {
goto tail17;
} else {
if (t28 != 0) {
goto tail17;
} else {
m92 = m74;
goto tail16;
}
}
tail17:;
{
u32 v46 = At<u32>(frame, 0x50);
u32 t29 = (u32)((!(l3 > v34)) ? 1 : 0);
u32 t30 = (u32)((v28 == 0x0u) ? 1 : 0);
u32 t31 = (u32)(v46 | t30);
u32 t32 = (u32)(t31 | m79);
u32 t33 = (u32)(t29 | t32);
u32 t34 = (u32)(t28 | ~ t33);
u32 t35 = (u32)(t34 | (u32)l8);
u64 m81;
if (((t35 >> 0) & 1) == 0) {
u32 t36 = (u32)(v46 ^ 0x1u);
u32 t37 = (u32)(m79 | t36);
if (((t37 >> 0) & 1) != 0) {
m92 = (u64)v46;
goto tail16;
}
m81 = 0x0;
} else {
if (((t33 >> 0) & 1) == 0) {
m92 = (u64)v46;
goto tail16;
}
m81 = l8;
}
m86 = v46;
m87 = m81;
}
m96 = l3;
m99 = (u64)m86;
m100 = m87;
goto tail21;
}
tail16:;
{
u64 v47 = At<u64>((void*)l9, 0x10);
At<u64>(frame, 0x88) = v47;
f32 v48 = At<f32>((void*)l9, 0x1C);
u32 v49 = (u32)At<u8>(frame, 0x94);
u32 v50 = At<u32>((void*)l9, 0x18);
At<u32>(frame, 0x90) = v50;
if (!(v49 != 0)) {
At<u8>(frame, 0x94) = 0x1;
}
u32 v51 = At<u32>((void*)l9, 0x8);
At<u32>(frame, 0x50) = t15;
u64 v52 = At<u64>(frame, 0x60);
At<u64>(frame, 0x30) = l9;
At<u8>((void*)v52, 0xC) = (u8)t12;
At<u32>((void*)m77, 0x120) = v51;
At<u8>((void*)v52, 0xE) = (u8)t14;
m96 = v48;
m99 = m92;
m100 = (u64)t14;
}
tail21:;
m103 = v34;
m104 = m96;
m108 = m99;
m109 = m75;
m110 = m76;
m111 = m77;
m112 = m100;
m105 = m71;
}
if ((u64)((u64)l9 + 0x2C) != t11) {
f32 nl2 = m103;
f32 nl3 = m104;
u64 nl4 = m108;
u64 nl5 = m109;
bool nl6 = m110;
u64 nl7 = m111;
u64 nl8 = m112;
u64 nl9 = (u64)((u64)l9 + 0x2C);
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
m129 = m111;
m126 = m108;
m127 = m109;
m128 = m110;
m123 = m105;
break;
}
}
u32 v53 = At<u32>((void*)m129, 0x120);
u64 v54 = At<u64>(frame, 0x10);
u64 v55 = At<u64>(frame, 0x30);
m151 = m129;
m161 = v53;
m159 = v54;
m155 = v55;
m139 = JUNK_S(0);
m140 = JUNK_S(1);
m142 = JUNK_S(2);
m143 = JUNK_S(3);
m148 = m126;
m149 = m127;
m150 = m128;
m145 = m123;
}
u64 v56 = At<u64>((void*)m151, 0x38);
At<u32>(frame, 0x1C8) = m161;
u32 m196;
u32 m188;
u32 m205;
u64 m183;
u64 m200;
f32 m173;
f32 m190;
f32 m174;
f32 m191;
f32 m175;
f32 m192;
f32 m176;
f32 m193;
u64 m180;
u64 m197;
u64 m181;
u64 m198;
bool m182;
bool m199;
u64 m177;
u64 m194;
if (!(v56 != 0)) {
m188 = m161;
m183 = m151;
m173 = m139;
m174 = m140;
m175 = m142;
m176 = m143;
m180 = m148;
m181 = m149;
m182 = m150;
m177 = m145;
goto tail22;
}
{
u64 m171;
f32 m165;
f32 m166;
f32 m167;
f32 m168;
u64 m170;
u64 l12 = v56;
for (;;) {
u64 v57 = At<u64>((void*)l12, 0x18);
u64 v58 = At<u64>((void*)l12, 0x20);
u64 v59 = At<u64>((void*)l12, 0x28);
u64 t38 = (u64)(v57 + (u64)((s64)v59 >> 1));
u64 m163;
if ((((u32)v59 >> 0) & 1) == 0) {
m163 = v58;
} else {
u64 v60 = At<u64>((void*)t38, 0x0);
u64 t39 = (u64)((u8*)v60) + v58;
u64 v61 = At<u64>((void*)t39, 0x0);
m163 = v61;
}
u64 v62 = At<u64>((void*)l12, 0x10);
Floats4f r11 = ((Floats4f (*)(u64, u64, u32, u64, void*, void*, void*, void*, void*, void*))m163)(t38, m159, (u64)m161, m155, (frame + 0x1C8), (frame + 0x88), (frame + 0x21C), (frame + 0x218), (frame + 0x84), (frame + 0x80));
u64 xj11_1 = JUNK_X(1);
u64 v63 = At<u64>(frame, 0x78);
if (v62 != 0) {
l12 = v62;
continue;
} else {
m171 = v63;
m165 = r11.f0;
m166 = r11.f1;
m167 = r11.f2;
m168 = r11.f3;
m170 = xj11_1;
break;
}
}
u32 v64 = At<u32>((void*)m171, 0x120);
u32 v65 = At<u32>(frame, 0x1C8);
if (v64 == v65) {
m188 = v64;
m183 = m171;
m173 = m165;
m174 = m166;
m175 = m167;
m176 = m168;
m180 = 0x0;
m181 = 0x0;
m182 = 0x0;
m177 = m170;
goto tail22;
}
u64 v66 = At<u64>(frame, 0x60);
At<u32>((void*)m171, 0x120) = v65;
At<u8>((void*)v66, 0xC) = 0x0;
At<u8>((void*)v66, 0xE) = 0x0;
m196 = 0x1;
m205 = v65;
m200 = m171;
m190 = m165;
m191 = m166;
m192 = m167;
m193 = m168;
m197 = 0x0;
m198 = 0x0;
m199 = 0x0;
m194 = m170;
goto tail23;
}
tail22:;
{
m196 = 0x0;
m205 = m188;
m200 = m183;
m190 = m173;
m191 = m174;
m192 = m175;
m193 = m176;
m197 = m180;
m198 = m181;
m199 = m182;
m194 = m177;
}
tail23:;
u32 v67 = (u32)At<u8>(frame, 0x84);
At<u32>(frame, 0x50) = m196;
u64 m1050;
u32 m1056;
u32 m1046;
u64 m1044;
f32 m1040;
f32 m1041;
f32 m1042;
f32 m1043;
u64 m1687;
f32 m1666;
f32 m1667;
f32 m1672;
f32 m1675;
f32 m1676;
f32 m1677;
f32 m1678;
f32 m1679;
void* m1696;
u32 m1691;
u32 m1695;
u32 m1690;
u64 m1680;
if (!(v67 != 0)) {
m1050 = m200;
m1056 = m205;
m1046 = m196;
m1044 = m194;
m1040 = m190;
m1041 = m191;
m1042 = m192;
m1043 = m193;
goto tail24;
}
{
u64 m1029;
f32 m1008;
f32 m1009;
f32 m1014;
f32 m1017;
f32 m1018;
f32 m1019;
f32 m1020;
f32 m1021;
u32 m1033;
u32 m1037;
u32 m959;
u32 m1032;
u64 m1022;
if ((u32)(m205 + 0x1u) == 0) {
u32 v68 = At<u32>(frame, 0x80);
At<u32>((void*)m200, 0x15C) = 0xFFFFFFFF;
At<u8>(frame, 0x1D4) = 0x0;
m959 = v68;
goto tail25;
}
{
u32 t40 = (u32)(m205 & 0x1FFFFu);
u64 t41 = (u64)(((u64)t40 & 0xFFFFFFFF) << 4);
u64 t42 = (u64)((u8*)m159 + 0x570160) + t41;
u64 v69 = At<u64>((void*)t42, 0x0);
u64 m947;
f32 m926;
f32 m927;
f32 m932;
f32 m935;
f32 m936;
f32 m937;
f32 m938;
f32 m939;
u32 m951;
u32 m954;
u32 m950;
u64 m940;
if (v69 == 0) {
goto tail26;  // cold
} else {
u32 v70 = At<u32>((void*)v69, 0x18);
if (v70 != m205) {
goto tail26;  // cold
} else {
u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
u32 t43 = (u32)(v71 & 0x6u);
if (t43 != 0x2u) {
goto tail26;  // cold
} else {
u64 v72 = At<u64>((void*)v69, 0x20);
if (v72 == 0) {
goto tail26;  // cold
} else {
u64 v73 = (u64)(s32)At<u32>((void*)v72, 0xE8);
At<u8>(frame, 0xD4) = 0x0;
At<u64>(frame, 0x160) = 0x0;
At<u64>(frame, 0x168) = 0x0;
At<void*>(frame, 0x170) = (frame + 0xDC);
At<u32>(frame, 0xD0) = 0x0;
At<u32>(frame, 0xD8) = 0x0;
u64 m265;
u64 m266;
bool m267;
u64 m268;
f32 m258;
f32 m259;
f32 m260;
f32 m261;
if ((u32)v73 == 0) {
m265 = m197;
m266 = m198;
m267 = m199;
m268 = m200;
m258 = m190;
m259 = m191;
m260 = m192;
m261 = m193;
} else {
u64 v74 = At<u64>((void*)v72, 0xF0);
u64 t44 = (u64)(v73 << 2);
u64 m207;
u64 l13 = 0x0;
u64 l14 = v74;
u64 l15 = t44;
for (;;) {
u32 v75 = At<u32>((void*)l14, 0x0);
u64 t45 = (u64)((v75 == 0x3254E042u) ? l13 + 1 : l13);
u64 t46 = (u64)(l15 - 0x4ull);
if (l15 != 0x4ull) {
u64 nl13 = t45;
u64 nl14 = (u64)((u64)l14 + 0x4);
u64 nl15 = t46;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m207 = t45;
break;
}
}
u64 m250;
u64 m251;
bool m252;
u64 m253;
f32 m243;
f32 m244;
f32 m245;
f32 m246;
if (m207 == 0) {
m250 = m197;
m251 = m198;
m252 = m199;
m253 = m200;
m243 = m190;
m244 = m191;
m245 = m192;
m246 = m193;
} else {
Floats4f r12 = Fn_710026E1E0((frame + 0xD0), m207);
u64 v76 = At<u64>(frame, 0x78);
u64 v77 = (u64)(s32)At<u32>((void*)v72, 0xA8);
u64 m236;
u64 m237;
bool m238;
u64 m239;
f32 m231;
f32 m232;
f32 m233;
f32 m234;
if ((u32)v77 == 0) {
m236 = 0x0;
m237 = 0x0;
m238 = 0x0;
m239 = v76;
m231 = r12.f0;
m232 = r12.f1;
m233 = r12.f2;
m234 = r12.f3;
} else {
u64 m225;
u64 m226;
bool m227;
u64 m228;
f32 m220;
f32 m221;
f32 m222;
f32 m223;
u64 l16 = 0x0;
u64 l17 = 0x0;
bool l18 = 0x0;
u64 l19 = v76;
u64 l20 = v77;
u64 l21 = 0x0;
for (;;) {
u64 v78 = At<u64>((void*)v72, 0xF0);
u64 t47 = (u64)((u8*)v78) + l21;
u32 v79 = At<u32>((void*)t47, 0x0);
u64 m215;
u64 m216;
bool m217;
u64 m218;
f32 m210;
f32 m211;
f32 m212;
f32 m213;
if (v79 == 0x3254E042u) {
u64 v80 = At<u64>((void*)v72, 0xB0);
u64 t48 = (u64)(v80 + l21);
Floats4f r13 = Fn_710026DFF8((frame + 0xD0), t48);
u64 v81 = At<u64>(frame, 0x78);
m215 = 0x0;
m216 = 0x0;
m217 = 0x0;
m218 = v81;
m210 = r13.f0;
m211 = r13.f1;
m212 = r13.f2;
m213 = r13.f3;
} else {
m215 = l16;
m216 = l17;
m217 = l18;
m218 = l19;
m210 = JUNK_S(0);
m211 = JUNK_S(1);
m212 = JUNK_S(2);
m213 = JUNK_S(3);
}
u64 t49 = (u64)(l20 - 0x1ull);
if (l20 != 0x1ull) {
u64 nl16 = m215;
u64 nl17 = m216;
bool nl18 = m217;
u64 nl19 = m218;
u64 nl20 = t49;
u64 nl21 = (u64)((u64)l21 + 0x4);
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
continue;
} else {
m225 = m215;
m226 = m216;
m227 = m217;
m228 = m218;
m220 = m210;
m221 = m211;
m222 = m212;
m223 = m213;
break;
}
}
m236 = m225;
m237 = m226;
m238 = m227;
m239 = m228;
m231 = m220;
m232 = m221;
m233 = m222;
m234 = m223;
}
m250 = m236;
m251 = m237;
m252 = m238;
m253 = m239;
m243 = m231;
m244 = m232;
m245 = m233;
m246 = m234;
}
m265 = m250;
m266 = m251;
m267 = m252;
m268 = m253;
m258 = m243;
m259 = m244;
m260 = m245;
m261 = m246;
}
u64 v82 = (u64)(s32)At<u32>(frame, 0xD0);
u64 m363;
f32 m353;
f32 m354;
f32 m355;
f32 m356;
if ((u32)v82 == 0) {
m363 = m268;
m353 = m258;
m354 = m259;
m355 = m260;
m356 = m261;
} else {
u64 v83 = At<u64>(frame, 0x170);
u64 t50 = (u64)(v82 << 2);
u64 m348;
u64 l22 = m265;
u64 l23 = m266;
bool l24 = m267;
u64 l25 = m268;
u64 l26 = v83;
u64 l27 = t50;
for (;;) {
u32 v84 = At<u32>((void*)l26, 0x0);
u64 m335;
u64 m336;
bool m337;
u64 m338;
if ((u32)(v84 + 0x1u) == 0) {
m335 = l22;
m336 = l23;
m337 = l24;
m338 = l25;
} else {
u64 t51 = (u64)((u64)v84 & 0x1FFFFull);
u64 t52 = (u64)(t51 << 4);
u64 t53 = (u64)((u8*)m159 + 0x570160) + t52;
u64 v85 = At<u64>((void*)t53, 0x0);
u64 m326;
u64 m327;
bool m328;
u64 m329;
if (v85 == 0) {
m326 = l22;
m327 = l23;
m328 = l24;
m329 = l25;
} else {
u32 v86 = At<u32>((void*)v85, 0x18);
u64 m317;
u64 m318;
bool m319;
u64 m320;
if (v86 != v84) {
m317 = l22;
m318 = l23;
m319 = l24;
m320 = l25;
} else {
u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
u32 t54 = (u32)(v87 & 0x6u);
u64 m308;
u64 m309;
bool m310;
u64 m311;
if (t54 != 0x2u) {
m308 = l22;
m309 = l23;
m310 = l24;
m311 = l25;
} else {
u64 v88 = At<u64>((void*)v85, 0x0);
u64 v89 = At<u64>((void*)v88, 0x10);
u32 r14 = ((u32 (*)(u64, u64))v89)(v85, JUNK_X(1));
u64 v90 = At<u64>(frame, 0x78);
u64 m301;
u64 m302;
if (r14 != 0x3254E042u) {
m301 = 0x0;
m302 = v90;
} else {
u32 v91 = (u32)At<u8>((void*)v85, 0x1C);
u32 t55 = (u32)(v91 & 0xF8u);
u64 m293;
u64 m294;
if (t55 != 0xD8u) {
m293 = 0x0;
m294 = v90;
} else {
u64 v92 = At<u64>((void*)v85, 0x148);
u64 v93 = At<u64>((void*)v85, 0x150);
u64 v94 = At<u64>((void*)v85, 0x158);
u64 m275;
u64 m286;
u32 m287;
u64 m285;
if (v92 != 0) {
u64 t56 = (u64)(v94 & 0x1ull);
m275 = t56;
goto tail30;
}
{
u64 t57 = (u64)(v94 & 0x1ull);
u64 t58 = (u64)(t57 | v93);
u32 t59 = (u32)(((v94 != 0x0ull) ? t58 == 0x0ull : 1) ? 1 : 0);
if (v93 != 0) {
m275 = t57;
goto tail30;
}
if (t59 == 0) {
m275 = t57;
goto tail30;
}
u64 v95 = At<u64>((void*)v85, 0x160);
u32 m274;
if (v95 != 0) {
m275 = t57;
goto tail30;
} else {
goto tail33;
}
tail33:;
{
u32 v96 = At<u32>((void*)v85, 0x124);
u32 m273;
if (v96 != 0) {
m273 = v96;
} else {
u64 v97 = At<u64>((void*)v85, 0x30);
u32 v98 = At<u32>((void*)v97, 0x8);
m273 = v98;
}
m274 = m273;
}
m286 = v90;
m287 = m274;
m285 = v95;
goto tail35;
}
tail30:;
{
u64 t60 = (u64)(v92 + (u64)((s64)v94 >> 1));
u64 m277;
if (m275 == 0) {
m277 = v93;
} else {
u64 v99 = At<u64>((void*)t60, 0x0);
u64 t61 = (u64)((u8*)v99) + v93;
u64 v100 = At<u64>((void*)t61, 0x0);
m277 = v100;
}
u64 r15 = ((u64 (*)(u64, u64))m277)(t60, m159);
u32 v101 = At<u32>((void*)r15, 0x0);
u64 v102 = At<u64>(frame, 0x78);
u32 m280;
if (v101 != 0) {
m280 = v101;
} else {
u32 v103 = At<u32>((void*)v85, 0x124);
u32 m279;
if (v103 != 0) {
m279 = v103;
} else {
u64 v104 = At<u64>((void*)v85, 0x30);
u32 v105 = At<u32>((void*)v104, 0x8);
m279 = v105;
}
m280 = m279;
}
m286 = v102;
m287 = m280;
m285 = 0x0;
}
tail35:;
u64 v106 = At<u64>(frame, 0x60);
u32 v107 = At<u32>((void*)m286, 0x210);
u32 t62 = (u32)(v107 & m287);
u32 v108 = (u32)At<u8>((void*)v106, 0xC);
u32 t63 = (u32)(t62 | v108);
u32 v109 = At<u32>((void*)m286, 0x214);
u32 t64 = (u32)((t63 != 0x0u) ? 1 : 0);
At<u8>((void*)v106, 0xC) = (u8)t64;
u32 t65 = (u32)(v109 & m287);
u32 v110 = (u32)At<u8>((void*)v106, 0xE);
u32 t66 = (u32)(t65 | v110);
u32 t67 = (u32)((t66 != 0x0u) ? 1 : 0);
At<u8>((void*)v106, 0xE) = (u8)t67;
m293 = m285;
m294 = m286;
}
m301 = m293;
m302 = m294;
}
m308 = m301;
m309 = 0x0;
m310 = 0x0;
m311 = m302;
}
m317 = m308;
m318 = m309;
m319 = m310;
m320 = m311;
}
m326 = m317;
m327 = m318;
m328 = m319;
m329 = m320;
}
m335 = m326;
m336 = m327;
m337 = m328;
m338 = m329;
}
u64 t68 = (u64)(l27 - 0x4ull);
if (l27 != 0x4ull) {
u64 nl22 = m335;
u64 nl23 = m336;
bool nl24 = m337;
u64 nl25 = m338;
u64 nl26 = (u64)((u64)l26 + 0x4);
u64 nl27 = t68;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
} else {
m348 = m338;
break;
}
}
m363 = m348;
m353 = JUNK_S(0);
m354 = JUNK_S(1);
m355 = JUNK_S(2);
m356 = JUNK_S(3);
}
u64 v111 = At<u64>(frame, 0x168);
u64 m393;
u64 m387;
f32 m383;
f32 m384;
f32 m385;
f32 m386;
if (v111 != 0) {
u64 v112 = At<u64>(G_710182C348, 0x10);
u64 v113 = At<u64>(G_710182C348, 0);
u64 t69 = (u64)(v111 - v113);
u64 t70 = (u64)(t69 >> 17);
u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
u64 t72 = (u64)((u8*)v112) + t71;
u64 v114 = At<u64>((void*)t72, 0x0);
u64 v115 = At<u64>(G_710182C348, 0x20);
u64 t73 = (u64)((v114 == 0x0ull) ? v115 : v114);
u64 m380;
u64 m374;
f32 m369;
f32 m370;
f32 m371;
f32 m372;
if (t73 == 0) {
m380 = m363;
m374 = v111;
m369 = m353;
m370 = m354;
m371 = m355;
m372 = m356;
} else {
u64 v116 = At<u64>((void*)t73, 0x0);
u64 v117 = At<u64>((void*)v116, 0x30);
Floats4f r16 = ((Floats4f (*)(u64, u64))v117)(t73, v111);
u64 xj16_1 = JUNK_X(1);
u64 v118 = At<u64>(frame, 0x78);
m380 = v118;
m374 = xj16_1;
m369 = r16.f0;
m370 = r16.f1;
m371 = r16.f2;
m372 = r16.f3;
}
m393 = m380;
m387 = m374;
m383 = m369;
m384 = m370;
m385 = m371;
m386 = m372;
} else {
m393 = m363;
m387 = v111;
m383 = m353;
m384 = m354;
m385 = m355;
m386 = m356;
}
u32 v119 = At<u32>((void*)m393, 0x120);
u32 v120 = At<u32>(frame, 0x50);
m1050 = m393;
m1056 = v119;
m1046 = v120;
m1044 = m387;
m1040 = m383;
m1041 = m384;
m1042 = m385;
m1043 = m386;
goto tail24;
}
}
}
}
tail26:;
{
u32 v121 = At<u32>(frame, 0x80);
At<u32>((void*)m200, 0x15C) = 0xFFFFFFFF;
At<u8>(frame, 0x1D4) = 0x0;
u32 t74 = (u32)(m205 & 0x1FFFFu);
u64 t75 = (u64)(((u64)t74 & 0xFFFFFFFF) << 4);
u64 t76 = (u64)((u8*)m159 + 0x570160) + t75;
u64 v122 = At<u64>((void*)t76, 0x0);
if (v122 == 0) {
m959 = v121;
goto tail25;
}
u32 v123 = At<u32>((void*)v122, 0x18);
if (v123 != m205) {
m959 = v121;
goto tail25;
}
u32 v124 = (u32)At<u8>((void*)v122, 0x1C);
u32 t77 = (u32)(v124 & 0x6u);
if (t77 != 0x2u) {
m959 = v121;
goto tail25;
}
u64 v125 = At<u64>((void*)v122, 0x20);
u64 m887;
u64 m917;
f32 m867;
f32 m896;
f32 m868;
f32 m897;
f32 m873;
f32 m902;
f32 m876;
f32 m905;
f32 m877;
f32 m906;
f32 m878;
f32 m907;
f32 m879;
f32 m908;
f32 m880;
f32 m909;
u32 m890;
u32 m920;
u32 m893;
u32 m923;
u64 m881;
u64 m910;
if (!(v125 != 0)) {
m959 = v121;
goto tail25;
}
{
f32 m617;
f32 m618;
f32 m623;
f32 m626;
f32 m627;
f32 m628;
f32 m629;
f32 m630;
u64 m637;
u32 m639;
u64 m631;
if (m196 != 0) {
u32 v126 = (u32)At<u8>(frame, 0xCC);
f32 m592;
f32 m593;
f32 m598;
f32 m601;
f32 m602;
f32 m603;
f32 m604;
f32 m605;
u64 m612;
u64 m606;
if (v126 == 0) {
m592 = m190;  // cold
m593 = m191;  // cold
m598 = m192;  // cold
m601 = m193;  // cold
m602 = JUNK_S(4);  // cold
m603 = JUNK_S(5);  // cold
m604 = JUNK_S(6);  // cold
m605 = JUNK_S(7);  // cold
m612 = m200;  // cold
m606 = m194;  // cold
} else {
u64 v127 = At<u64>((void*)v125, 0xF0);
u64 v128 = (u64)(s32)At<u32>((void*)v125, 0xE8);
u64 m401;
u64 m407;
if ((u32)v128 == 0) {
m401 = v127;  // cold
goto tail41;  // cold
}
{
u64 t78 = (u64)(v128 << 2);
u64 l28 = v127;
u64 l29 = t78;
for (;;) {
u32 v129 = At<u32>((void*)l28, 0x0);
if (v129 == 0x7240E1B9u) {
m401 = l28;  // cold
goto tail41;  // cold
} else {
u64 t79 = (u64)(l29 - 0x4ull);
if (l29 != 0x4ull) {
u64 nl28 = (u64)((u64)l28 + 0x4);
u64 nl29 = t79;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
}
m407 = (u64)(u64)G_71013CE3C0;
goto tail42;
}
tail41:;
{
u64 t80 = (u64)&((f32*)(v127))[v128];
u64 m404;
if (m401 == t80) {
m404 = (u64)(u64)G_71013CE3C0;
} else {
u64 v130 = At<u64>((void*)v125, 0xB0);
u64 t81 = (u64)(m401 - v127);
u64 t82 = (u64)(v130 + t81);
m404 = t82;
}
m407 = m404;
}
tail42:;
u32 v131 = At<u32>((void*)m407, 0x0);
f32 m568;
f32 m569;
f32 m574;
f32 m577;
f32 m578;
f32 m579;
f32 m580;
f32 m581;
u64 m588;
u64 m582;
if ((u32)(v131 + 0x1u) != 0) {
u64 t83 = (u64)((u64)v131 & 0x1FFFFull);
u64 t84 = (u64)(t83 << 4);
u64 t85 = (u64)((u8*)m159 + 0x570160) + t84;
u64 v132 = At<u64>((void*)t85, 0x0);
f32 m545;
f32 m546;
f32 m551;
f32 m554;
f32 m555;
f32 m556;
f32 m557;
f32 m558;
u64 m565;
u64 m559;
if (v132 == 0) {
m545 = m190;
m546 = m191;
m551 = m192;
m554 = m193;
m555 = JUNK_S(4);
m556 = JUNK_S(5);
m557 = JUNK_S(6);
m558 = JUNK_S(7);
m565 = m200;
m559 = m194;
} else {
u32 v133 = At<u32>((void*)v132, 0x18);
f32 m522;
f32 m523;
f32 m528;
f32 m531;
f32 m532;
f32 m533;
f32 m534;
f32 m535;
u64 m542;
u64 m536;
if (v133 != v131) {
m522 = m190;
m523 = m191;
m528 = m192;
m531 = m193;
m532 = JUNK_S(4);
m533 = JUNK_S(5);
m534 = JUNK_S(6);
m535 = JUNK_S(7);
m542 = m200;
m536 = m194;
} else {
u32 v134 = (u32)At<u8>((void*)v132, 0x1C);
u32 t86 = (u32)(v134 & 0x6u);
f32 m499;
f32 m500;
f32 m505;
f32 m508;
f32 m509;
f32 m510;
f32 m511;
f32 m512;
u64 m519;
u64 m513;
if (t86 != 0x2u) {
m499 = m190;
m500 = m191;
m505 = m192;
m508 = m193;
m509 = JUNK_S(4);
m510 = JUNK_S(5);
m511 = JUNK_S(6);
m512 = JUNK_S(7);
m519 = m200;
m513 = m194;
} else {
u64 v135 = At<u64>((void*)v132, 0x0);
u64 v136 = At<u64>((void*)v135, 0x10);
Pair2 p17 = ((Pair2 (*)(u64))v136)(v132);
u64 r17 = p17.x;
u64 y17 = p17.y;
u64 v137 = At<u64>(frame, 0x78);
f32 m485;
f32 m486;
f32 m487;
f32 m488;
u64 m496;
u64 m490;
if ((u32)r17 != 0x7240E1B9u) {
m485 = JUNK_S(4);
m486 = JUNK_S(5);
m487 = JUNK_S(6);
m488 = JUNK_S(7);
m496 = v137;
m490 = y17;
} else {
u64 v138 = At<u64>((void*)v132, 0x0);
u64 v139 = At<u64>((void*)v138, 0x10);
Pair2 p18 = ((Pair2 (*)(u64))v139)(v132);
u64 r18 = p18.x;
u64 y18 = p18.y;
u64 v140 = At<u64>(frame, 0x78);
f32 m468;
f32 m469;
f32 m470;
f32 m471;
if ((u32)r18 != 0x7240E1B9u) {
m468 = JUNK_S(4);
m469 = JUNK_S(5);
m470 = JUNK_S(6);
m471 = JUNK_S(7);
} else {
f32 v141 = At<f32>(frame, 0xA4);
u32 t87 = __builtin_bit_cast(u32, v141);
f32 m420;
v4f m421;
f32 m422;
f32 m417;
f32 m424;
f32 m425;
if ((u32)(0x7F800000u & (u32)~t87) == 0) {
m417 = JUNK_S(4);
goto tail43;
}
{
f32 v142 = At<f32>(frame, 0xB4);
u32 t88 = __builtin_bit_cast(u32, v142);
if ((u32)(0x7F800000u & (u32)~t88) == 0) {
m417 = v142;
goto tail43;
}
f32 v143 = At<f32>(frame, 0xC4);
u32 t89 = __builtin_bit_cast(u32, v143);
if ((u32)(0x7F800000u & (u32)~t89) == 0) {
m417 = v142;
goto tail43;
}
f32 t90 = v142 * v142;
f32 t91 = __builtin_elementwise_fma(v141, v141, t90);
f32 v144 = At<f32>(G_71013BE960, 0);
f32 t92 = __builtin_elementwise_fma(v143, v143, t91);
f32 m413;
v4f m414;
f32 m415;
if (!(t92 >= v144)) {
m413 = 0.0f;
m414 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m415 = 0.0f;
} else {
v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v142, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v141, vdupq_n_f32(0), 0), 1);
f64 t94 = __builtin_bit_cast(f64, (u64)t89);
v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
v4f t96 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t93), 1));
v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t98 = vcombine_f32(vget_low_f32(vaddq_f32(t97, t95)), vdup_n_f32(0));
v4f t99 = vcombine_f32(vpadd_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
v4f t100 = vcombine_f32(vrsqrte_f32(vget_low_f32(t99)), vdup_n_f32(0));
v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t101)), vdup_n_f32(0));
v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t103)), vdup_n_f32(0));
v4f t105 = vcombine_f32(vrsqrts_f32(vget_low_f32(t99), vget_low_f32(t104)), vdup_n_f32(0));
v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
v4f t107 = vmulxq_laneq_f32(t96, t106, 0);
f32 t108 = vgetq_lane_f32(t107, 2);
f32 t109 = vgetq_lane_f32(t107, 1);
m413 = t109;
m414 = t107;
m415 = t108;
}
m420 = m413;
m421 = m414;
m422 = m415;
m424 = v142;
m425 = t91;
goto tail45;
}
tail43:;
{
m420 = 0.0f;
m421 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m422 = 0.0f;
m424 = m417;
m425 = JUNK_S(5);
}
tail45:;
u64 v145 = (u64)(s32)At<u32>((void*)v132, 0x1C0);
f32 m451;
f32 m452;
f32 m453;
f32 m454;
if ((u32)v145 == 0) {
m451 = m424;
m452 = m425;
m453 = JUNK_S(6);
m454 = JUNK_S(7);
} else {
f32 v146 = At<f32>(frame, 0xA8);
u64 t110 = (u64)(v145 << 1);
f32 v147 = At<f32>(frame, 0xB8);
f32 v148 = At<f32>(frame, 0xC8);
u64 v149 = At<u64>((void*)v132, 0x1C8);
u64 v150 = At<u64>((void*)v132, 0x1B8);
u32 m438;
f32 m434;
f32 m435;
f32 l30 = 3.4028234663852886e+38f;
u64 l31 = v149;
u64 l32 = 0xFFFF;
u64 l33 = t110;
for (;;) {
u32 v151 = (u32)At<u16>((void*)l31, 0x0);
u64 t111 = (u64)(v150 + (u64)(u64)(u32)v151 * (u64)(u64)(u32)0x30u);
f32 v152 = At<f32>((void*)t111, 0xC);
f32 v153 = At<f32>((void*)t111, 0x1C);
f32 v154 = At<f32>((void*)t111, 0x2C);
f32 t112 = v152 - v146;
f32 t113 = v153 - v147;
f32 t114 = v154 - v148;
f32 t115 = m420 * t113;
f32 t116 = __builtin_elementwise_fma(t112, vgetq_lane_f32(m421, 0), t115);
f32 t117 = __builtin_elementwise_fma(t114, m422, t116);
f32 t118 = vgetq_lane_f32(m421, 0) * t117;
f32 t119 = m420 * t117;
f32 t120 = m422 * t117;
f32 t121 = v146 + t118;
f32 t122 = v147 + t119;
f32 t123 = v148 + t120;
f32 t124 = t121 - v152;
f32 t125 = t122 - v153;
f32 t126 = t123 - v154;
f32 t127 = t125 * t125;
f32 t128 = __builtin_elementwise_fma(t124, t124, t127);
f32 t129 = __builtin_elementwise_fma(t126, t126, t128);
f32 t130 = (t129 < l30) ? t129 : l30;
u32 t131 = (u32)((t129 < l30) ? v151 : (u32)l32);
u64 t132 = (u64)(l33 - 0x2ull);
if (l33 != 0x2ull) {
f32 nl30 = t130;
u64 nl31 = (u64)((u64)l31 + 0x2);
u64 nl32 = (u64)t131;
u64 nl33 = t132;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
continue;
} else {
m438 = t131;
m434 = t130;
m435 = t129;
break;
}
}
if (!((u32)(0xFFFFu & (u32)~m438) == 0)) {
u32 v155 = At<u32>((void*)v132, 0x190);
u32 m440;
if ((s32)v155 <= (s32)(u32)(u16)m438) {
m440 = 0xFFFFFFFF;
} else {
u64 v156 = At<u64>((void*)v132, 0x1A8);
u64 t133 = (u64)((u64)m438 & 0xFFFFull);
u64 t134 = (u64)&((f32*)(v156))[t133];
u32 v157 = At<u32>((void*)t134, 0x0);
m440 = v157;
}
At<u32>((void*)m200, 0x15C) = m440;
}
m451 = v147;
m452 = v148;
m453 = m434;
m454 = m435;
}
m468 = m451;
m469 = m452;
m470 = m453;
m471 = m454;
}
m485 = m468;
m486 = m469;
m487 = m470;
m488 = m471;
m496 = v140;
m490 = y18;
}
m499 = JUNK_S(0);
m500 = JUNK_S(1);
m505 = JUNK_S(2);
m508 = JUNK_S(3);
m509 = m485;
m510 = m486;
m511 = m487;
m512 = m488;
m519 = m496;
m513 = m490;
}
m522 = m499;
m523 = m500;
m528 = m505;
m531 = m508;
m532 = m509;
m533 = m510;
m534 = m511;
m535 = m512;
m542 = m519;
m536 = m513;
}
m545 = m522;
m546 = m523;
m551 = m528;
m554 = m531;
m555 = m532;
m556 = m533;
m557 = m534;
m558 = m535;
m565 = m542;
m559 = m536;
}
m568 = m545;
m569 = m546;
m574 = m551;
m577 = m554;
m578 = m555;
m579 = m556;
m580 = m557;
m581 = m558;
m588 = m565;
m582 = m559;
} else {
m568 = m190;
m569 = m191;
m574 = m192;
m577 = m193;
m578 = JUNK_S(4);
m579 = JUNK_S(5);
m580 = JUNK_S(6);
m581 = JUNK_S(7);
m588 = m200;
m582 = m194;
}
m592 = m568;
m593 = m569;
m598 = m574;
m601 = m577;
m602 = m578;
m603 = m579;
m604 = m580;
m605 = m581;
m612 = m588;
m606 = m582;
}
u64 v158 = At<u64>((void*)v125, 0x38);
At<u8>(frame, 0x1D4) = 0x1;
u64 v159 = At<u64>((void*)v158, 0x3C);
u32 v160 = At<u32>((void*)v158, 0x44);
At<u64>(frame, 0x1C8) = v159;
At<u32>(frame, 0x1D0) = v160;
m617 = m592;
m618 = m593;
m623 = m598;
m626 = m601;
m627 = m602;
m628 = m603;
m629 = m604;
m630 = m605;
m637 = m612;
m639 = 0x1;
m631 = m606;
} else {
m617 = m190;
m618 = m191;
m623 = m192;
m626 = m193;
m627 = JUNK_S(4);
m628 = JUNK_S(5);
m629 = JUNK_S(6);
m630 = JUNK_S(7);
m637 = m200;
m639 = 0x0;
m631 = m194;
}
u32 v161 = At<u32>((void*)v125, 0x18);
u64 m756;
u32 m757;
f32 m736;
u64 m859;
f32 m838;
f32 m737;
f32 m839;
f32 m742;
f32 m844;
f32 m745;
f32 m847;
f32 m746;
f32 m848;
f32 m747;
f32 m849;
f32 m748;
f32 m850;
f32 m749;
f32 m851;
u32 m864;
u64 m750;
u64 m852;
if ((u32)(v161 + 0x1u) == 0) {
m756 = m637;
m757 = 0xFFFFFFFF;
m736 = m617;
m737 = m618;
m742 = m623;
m745 = m626;
m746 = m627;
m747 = m628;
m748 = m629;
m749 = m630;
m750 = m631;
goto tail46;
}
{
u64 t135 = (u64)((u64)v161 & 0x1FFFFull);
u64 t136 = (u64)(t135 << 4);
u64 t137 = (u64)((u8*)m159 + 0x570160) + t136;
u64 v162 = At<u64>((void*)t137, 0x0);
if (v162 == 0) {
m756 = m637;
m757 = v161;
m736 = m617;
m737 = m618;
m742 = m623;
m745 = m626;
m746 = m627;
m747 = m628;
m748 = m629;
m749 = m630;
m750 = m631;
goto tail46;
}
u32 v163 = At<u32>((void*)v162, 0x18);
if (v163 != v161) {
m756 = m637;
m757 = v161;
m736 = m617;
m737 = m618;
m742 = m623;
m745 = m626;
m746 = m627;
m747 = m628;
m748 = m629;
m749 = m630;
m750 = m631;
goto tail46;
}
u32 v164 = (u32)At<u8>((void*)v162, 0x1C);
u32 t138 = (u32)(v164 & 0x6u);
if (t138 != 0x2u) {
m756 = m637;
m757 = v161;
m736 = m617;
m737 = m618;
m742 = m623;
m745 = m626;
m746 = m627;
m747 = m628;
m748 = m629;
m749 = m630;
m750 = m631;
goto tail46;
}
u64 v165 = At<u64>((void*)v162, 0x20);
if (v165 == 0) {
m756 = m637;
m757 = v161;
m736 = m617;
m737 = m618;
m742 = m623;
m745 = m626;
m746 = m627;
m747 = m628;
m748 = m629;
m749 = m630;
m750 = v165;
goto tail46;
}
Pair2 p19 = Fn_7100220BCC(m159, v165, 0x0, 0x0);
u64 r19 = p19.x;
u64 y19 = p19.y;
u64 m712;
u64 m704;
u64 m711;
u64 m705;
u64 m728;
f32 m698;
f32 m716;
f32 m699;
f32 m717;
f32 m700;
f32 m718;
f32 m701;
f32 m719;
u32 m710;
u32 m733;
u64 m703;
u64 m721;
if (r19 == 0) {
u32 v166 = At<u32>((void*)v125, 0x18);  // cold
u64 v167 = At<u64>(frame, 0x78);  // cold
m756 = v167;  // cold
m757 = v166;  // cold
m736 = JUNK_S(0);  // cold
m737 = JUNK_S(1);  // cold
m742 = JUNK_S(2);  // cold
m745 = JUNK_S(3);  // cold
m746 = JUNK_S(4);  // cold
m747 = JUNK_S(5);  // cold
m748 = JUNK_S(6);  // cold
m749 = JUNK_S(7);  // cold
m750 = y19;  // cold
goto tail46;  // cold
}
{
u64 v168 = At<u64>((void*)r19, 0x20);
void* m643;
if (v168 != 0) {
m643 = (u8*)v168 + 0x18;  // cold
} else {
m643 = G_71013CE3C0;
}
u64 v169 = At<u64>(frame, 0x78);
u32 v170 = At<u32>((void*)m643, 0x0);
u32 v171 = At<u32>((void*)v169, 0x124);
u64 m692;
f32 m680;
f32 m681;
f32 m682;
f32 m683;
u32 m695;
u64 m685;
if (v171 == v170) {
m692 = v169;
m680 = JUNK_S(0);
m681 = JUNK_S(1);
m682 = JUNK_S(2);
m683 = JUNK_S(3);
m695 = 0xFFFFFFFF;
m685 = y19;
} else {
u64 v172 = At<u64>((void*)v169, 0x50);
At<u32>((void*)v169, 0x124) = v170;
u64 m660;
f32 m654;
f32 m655;
f32 m656;
f32 m657;
u32 m663;
u64 m659;
if (v172 != 0) {
u64 m652;  // cold
f32 m646;  // cold
f32 m647;  // cold
f32 m648;  // cold
f32 m649;  // cold
u64 m651;  // cold
u64 l34 = v172;  // cold
u64 l35 = 0xFFFFFFFF;  // cold
for (;;) {  // cold
u64 v173 = At<u64>((void*)l34, 0x18);  // cold
u64 v174 = At<u64>((void*)l34, 0x20);  // cold
u64 v175 = At<u64>((void*)l34, 0x28);  // cold
u64 t139 = (u64)(v173 + (u64)((s64)v175 >> 1));  // cold
u64 m644;  // cold
if ((((u32)v175 >> 0) & 1) == 0) {  // cold
m644 = v174;  // cold
} else {
u64 v176 = At<u64>((void*)t139, 0x0);  // cold
u64 t140 = (u64)((u8*)v176) + v174;  // cold
u64 v177 = At<u64>((void*)t140, 0x0);  // cold
m644 = v177;  // cold
}
u64 v178 = At<u64>((void*)l34, 0x10);  // cold
Floats4f r20 = ((Floats4f (*)(u64, u64, u64, u64))m644)(t139, m159, (u64)v171, (u64)v170);  // cold
u64 xj20_1 = JUNK_X(1);  // cold
u64 v179 = At<u64>(frame, 0x78);  // cold
if (v178 == 0) {  // cold
m652 = v179;  // cold
m646 = r20.f0;  // cold
m647 = r20.f1;  // cold
m648 = r20.f2;  // cold
m649 = r20.f3;  // cold
m651 = xj20_1;  // cold
break;
} else {
u64 nl34 = v178;  // cold
u64 nl35 = (u64)(u32)l35;  // cold
l34 = nl34;  // cold
l35 = nl35;  // cold
continue;
}
}
m660 = m652;  // cold
m654 = m646;  // cold
m655 = m647;  // cold
m656 = m648;  // cold
m657 = m649;  // cold
m663 = (u32)l35;  // cold
m659 = m651;  // cold
} else {
m660 = v169;
m654 = JUNK_S(0);
m655 = JUNK_S(1);
m656 = JUNK_S(2);
m657 = JUNK_S(3);
m663 = 0xFFFFFFFF;
m659 = y19;
}
if ((u32)(v170 + 0x1u) == 0) {
m887 = m660;
m867 = m654;
m868 = m655;
m873 = m656;
m876 = m657;
m877 = JUNK_S(4);
m878 = JUNK_S(5);
m879 = JUNK_S(6);
m880 = JUNK_S(7);
m890 = m639;
m893 = m663;
m881 = m659;
goto tail40;
}
u64 t141 = (u64)((u64)v170 & 0x1FFFFull);
u64 t142 = (u64)(t141 << 4);
u64 t143 = (u64)((u8*)m159 + 0x570160) + t142;
u64 v180 = At<u64>((void*)t143, 0x0);
if (v180 == 0) {
m887 = m660;
m867 = m654;
m868 = m655;
m873 = m656;
m876 = m657;
m877 = JUNK_S(4);
m878 = JUNK_S(5);
m879 = JUNK_S(6);
m880 = JUNK_S(7);
m890 = m639;
m893 = m663;
m881 = m659;
goto tail40;
}
u32 v181 = At<u32>((void*)v180, 0x18);
if (v181 != v170) {
m887 = m660;
m867 = m654;
m868 = m655;
m873 = m656;
m876 = m657;
m877 = JUNK_S(4);
m878 = JUNK_S(5);
m879 = JUNK_S(6);
m880 = JUNK_S(7);
m890 = m639;
m893 = m663;
m881 = m659;
goto tail40;
}
u32 v182 = (u32)At<u8>((void*)v180, 0x1C);
u32 t144 = (u32)(v182 & 0x6u);
if (t144 != 0x2u) {
m887 = m660;
m867 = m654;
m868 = m655;
m873 = m656;
m876 = m657;
m877 = JUNK_S(4);
m878 = JUNK_S(5);
m879 = JUNK_S(6);
m880 = JUNK_S(7);
m890 = m639;
m893 = m663;
m881 = m659;
goto tail40;
}
u64 v183 = At<u64>((void*)v180, 0x20);
if (v183 == 0) {
m887 = m660;
m867 = m654;
m868 = m655;
m873 = m656;
m876 = m657;
m877 = JUNK_S(4);
m878 = JUNK_S(5);
m879 = JUNK_S(6);
m880 = JUNK_S(7);
m890 = m639;
m893 = m663;
m881 = m659;
goto tail40;
}
u64 v184 = At<u64>((void*)v183, 0xF0);
u64 v185 = (u64)(s32)At<u32>((void*)v183, 0xE8);
u64 m667;
u64 m674;
if ((u32)v185 == 0) {
m712 = v184;  // cold
m704 = v185;  // cold
m711 = v183;  // cold
m705 = m660;  // cold
m698 = m654;  // cold
m699 = m655;  // cold
m700 = m656;  // cold
m701 = m657;  // cold
m710 = m663;  // cold
m703 = m659;  // cold
goto tail51;  // cold
}
{
u64 t145 = (u64)(v185 << 2);
u64 l36 = v184;
u64 l37 = t145;
for (;;) {
u32 v186 = At<u32>((void*)l36, 0x0);
if (v186 == 0xB75398E2u) {
m667 = l36;  // cold
goto tail53;  // cold
} else {
u64 t146 = (u64)(l37 - 0x4ull);
if (l37 != 0x4ull) {
u64 nl36 = (u64)((u64)l36 + 0x4);
u64 nl37 = t146;
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
}
m674 = (u64)(u64)G_71013CE3C0;
goto tail54;
}
tail53:;
{
u64 t147 = (u64)(v184 + (v185 << 2));
u64 m670;
if (m667 == t147) {
m670 = (u64)(u64)G_71013CE3C0;
} else {
u64 v187 = At<u64>((void*)v183, 0xB0);
u64 t148 = (u64)(m667 - v184);
u64 t149 = (u64)(v187 + t148);
m670 = t149;
}
m674 = m670;
}
tail54:;
u32 v188 = At<u32>((void*)m674, 0x0);
u64 v189 = At<u64>(frame, 0x60);
u32 t150 = (u32)(((u32)(v188 + 0x1u) != 0) ? 1 : 0);
At<u8>((void*)v189, 0x10) = (u8)t150;
At<u8>((void*)m660, 0x134) = 0x0;
At<u8>((void*)m660, 0x154) = 0x0;
At<u8>((void*)m660, 0x144) = 0x0;
At<u32>((void*)m660, 0x158) = 0x0;
m692 = m660;
m680 = m654;
m681 = m655;
m682 = m656;
m683 = m657;
m695 = m663;
m685 = m659;
}
m728 = m692;
m716 = m680;
m717 = m681;
m718 = m682;
m719 = m683;
m733 = m695;
m721 = m685;
goto tail55;
}
tail51:;
{
u64 t151 = (u64)(m712 + (m704 << 2));
u64 m713;
if (m712 == t151) {
m713 = (u64)(u64)G_71013CE3C0;
} else {
u64 v190 = At<u64>((void*)m711, 0xB0);
u64 t152 = (u64)(m712 - m712);
u64 t153 = (u64)(v190 + t152);
m713 = t153;
}
u32 v191 = At<u32>((void*)m713, 0x0);
u64 v192 = At<u64>(frame, 0x60);
u32 t154 = (u32)(((u32)(v191 + 0x1u) != 0) ? 1 : 0);
At<u8>((void*)v192, 0x10) = (u8)t154;
At<u8>((void*)m705, 0x134) = 0x0;
At<u8>((void*)m705, 0x154) = 0x0;
At<u8>((void*)m705, 0x144) = 0x0;
At<u32>((void*)m705, 0x158) = 0x0;
m728 = m705;
m716 = m698;
m717 = m699;
m718 = m700;
m719 = m701;
m733 = m710;
m721 = m703;
}
tail55:;
m859 = m728;
m838 = m716;
m839 = m717;
m844 = m718;
m847 = m719;
m848 = JUNK_S(4);
m849 = JUNK_S(5);
m850 = JUNK_S(6);
m851 = JUNK_S(7);
m864 = m733;
m852 = m721;
goto tail56;
}
tail46:;
{
u32 v193 = At<u32>((void*)m756, 0x124);
u64 m833;
f32 m812;
f32 m813;
f32 m818;
f32 m821;
f32 m822;
f32 m823;
f32 m824;
f32 m825;
u64 m826;
if (v193 == m757) {
m833 = m756;
m812 = m736;
m813 = m737;
m818 = m742;
m821 = m745;
m822 = m746;
m823 = m747;
m824 = m748;
m825 = m749;
m826 = m750;
} else {
u64 v194 = At<u64>((void*)m756, 0x50);
At<u32>((void*)m756, 0x124) = m757;
u64 m790;
f32 m770;
f32 m771;
f32 m776;
f32 m779;
f32 m780;
f32 m781;
f32 m782;
f32 m783;
u64 m784;
if (v194 != 0) {
u64 m768;  // cold
f32 m762;  // cold
f32 m763;  // cold
f32 m764;  // cold
f32 m765;  // cold
u64 m767;  // cold
f32 l38 = m736;  // cold
u64 l39 = v194;  // cold
for (;;) {  // cold
u64 v195 = At<u64>((void*)l39, 0x18);  // cold
u64 v196 = At<u64>((void*)l39, 0x20);  // cold
u64 v197 = At<u64>((void*)l39, 0x28);  // cold
u64 t155 = (u64)(v195 + (u64)((s64)v197 >> 1));  // cold
u64 m760;  // cold
if ((((u32)v197 >> 0) & 1) == 0) {  // cold
m760 = v196;  // cold
} else {
u64 v198 = At<u64>((void*)t155, 0x0);  // cold
u64 t156 = (u64)((u8*)v198) + v196;  // cold
u64 v199 = At<u64>((void*)t156, 0x0);  // cold
m760 = v199;  // cold
}
u64 v200 = At<u64>((void*)l39, 0x10);  // cold
Floats4f r21 = ((Floats4f (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m760)(t155, m159, (u64)v193, (u64)m757, l38, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
u64 xj21_1 = JUNK_X(1);  // cold
u64 v201 = At<u64>(frame, 0x78);  // cold
if (v200 == 0) {  // cold
m768 = v201;  // cold
m762 = r21.f0;  // cold
m763 = r21.f1;  // cold
m764 = r21.f2;  // cold
m765 = r21.f3;  // cold
m767 = xj21_1;  // cold
break;
} else {
f32 nl38 = r21.f0;  // cold
u64 nl39 = v200;  // cold
l38 = nl38;  // cold
l39 = nl39;  // cold
continue;
}
}
m790 = m768;  // cold
m770 = m762;  // cold
m771 = m763;  // cold
m776 = m764;  // cold
m779 = m765;  // cold
m780 = JUNK_S(4);  // cold
m781 = JUNK_S(5);  // cold
m782 = JUNK_S(6);  // cold
m783 = JUNK_S(7);  // cold
m784 = m767;  // cold
} else {
m790 = m756;
m770 = m736;
m771 = m737;
m776 = m742;
m779 = m745;
m780 = m746;
m781 = m747;
m782 = m748;
m783 = m749;
m784 = m750;
}
if ((u32)(m757 + 0x1u) == 0) {
m887 = m790;
m867 = m770;
m868 = m771;
m873 = m776;
m876 = m779;
m877 = m780;
m878 = m781;
m879 = m782;
m880 = m783;
m890 = m639;
m893 = 0xFFFFFFFF;
m881 = m784;
goto tail40;
}
u64 t157 = (u64)((u64)m757 & 0x1FFFFull);
u64 t158 = (u64)(t157 << 4);
u64 t159 = (u64)((u8*)m159 + 0x570160) + t158;
u64 v202 = At<u64>((void*)t159, 0x0);
if (v202 == 0) {
m887 = m790;
m867 = m770;
m868 = m771;
m873 = m776;
m876 = m779;
m877 = m780;
m878 = m781;
m879 = m782;
m880 = m783;
m890 = m639;
m893 = 0xFFFFFFFF;
m881 = m784;
goto tail40;
}
u32 v203 = At<u32>((void*)v202, 0x18);
if (v203 != m757) {
m887 = m790;
m867 = m770;
m868 = m771;
m873 = m776;
m876 = m779;
m877 = m780;
m878 = m781;
m879 = m782;
m880 = m783;
m890 = m639;
m893 = 0xFFFFFFFF;
m881 = m784;
goto tail40;
}
u32 v204 = (u32)At<u8>((void*)v202, 0x1C);
u32 t160 = (u32)(v204 & 0x6u);
if (t160 != 0x2u) {
m887 = m790;
m867 = m770;
m868 = m771;
m873 = m776;
m876 = m779;
m877 = m780;
m878 = m781;
m879 = m782;
m880 = m783;
m890 = m639;
m893 = 0xFFFFFFFF;
m881 = m784;
goto tail40;
}
u64 v205 = At<u64>((void*)v202, 0x20);
if (v205 == 0) {
m887 = m790;
m867 = m770;
m868 = m771;
m873 = m776;
m876 = m779;
m877 = m780;
m878 = m781;
m879 = m782;
m880 = m783;
m890 = m639;
m893 = 0xFFFFFFFF;
m881 = m784;
goto tail40;
}
u64 v206 = At<u64>((void*)v205, 0xF0);
u64 v207 = (u64)(s32)At<u32>((void*)v205, 0xE8);
u64 m797;
u64 m805;
if ((u32)v207 == 0) {
m797 = v206;  // cold
goto tail58;  // cold
}
{
u64 t161 = (u64)(v207 << 2);
u64 l40 = v206;
u64 l41 = t161;
for (;;) {
u32 v208 = At<u32>((void*)l40, 0x0);
if (v208 == 0xB75398E2u) {
m797 = l40;  // cold
goto tail58;  // cold
} else {
u64 t162 = (u64)(l41 - 0x4ull);
if (l41 != 0x4ull) {
u64 nl40 = (u64)((u64)l40 + 0x4);
u64 nl41 = t162;
l40 = nl40;
l41 = nl41;
continue;
} else {
break;
}
}
}
m805 = (u64)(u64)G_71013CE3C0;
goto tail59;
}
tail58:;
{
u64 t163 = (u64)&((f32*)(v206))[v207];
u64 m801;
if (m797 == t163) {
m801 = (u64)(u64)G_71013CE3C0;
} else {
u64 v209 = At<u64>((void*)v205, 0xB0);
u64 t164 = (u64)(m797 - v206);
u64 t165 = (u64)(v209 + t164);
m801 = t165;
}
m805 = m801;
}
tail59:;
u32 v210 = At<u32>((void*)m805, 0x0);
u64 v211 = At<u64>(frame, 0x60);
u32 t166 = (u32)(((u32)(v210 + 0x1u) != 0) ? 1 : 0);
At<u8>((void*)v211, 0x10) = (u8)t166;
At<u8>((void*)m790, 0x134) = 0x0;
At<u8>((void*)m790, 0x154) = 0x0;
At<u8>((void*)m790, 0x144) = 0x0;
At<u32>((void*)m790, 0x158) = 0x0;
m833 = m790;
m812 = m770;
m813 = m771;
m818 = m776;
m821 = m779;
m822 = m780;
m823 = m781;
m824 = m782;
m825 = m783;
m826 = m784;
}
m859 = m833;
m838 = m812;
m839 = m813;
m844 = m818;
m847 = m821;
m848 = m822;
m849 = m823;
m850 = m824;
m851 = m825;
m864 = 0xFFFFFFFF;
m852 = m826;
}
tail56:;
m917 = m859;
m896 = m838;
m897 = m839;
m902 = m844;
m905 = m847;
m906 = m848;
m907 = m849;
m908 = m850;
m909 = m851;
m920 = m639;
m923 = m864;
m910 = m852;
goto tail60;
}
tail40:;
{
u64 v212 = At<u64>(frame, 0x60);
At<u8>((void*)v212, 0x10) = 0x0;
At<u8>((void*)m887, 0x134) = 0x0;
At<u8>((void*)m887, 0x154) = 0x0;
At<u8>((void*)m887, 0x144) = 0x0;
At<u32>((void*)m887, 0x158) = 0x0;
m917 = m887;
m896 = m867;
m897 = m868;
m902 = m873;
m905 = m876;
m906 = m877;
m907 = m878;
m908 = m879;
m909 = m880;
m920 = m890;
m923 = m893;
m910 = m881;
}
tail60:;
m947 = m917;
m926 = m896;
m927 = m897;
m932 = m902;
m935 = m905;
m936 = m906;
m937 = m907;
m938 = m908;
m939 = m909;
m951 = m920;
m954 = m923;
m950 = v121;
m940 = m910;
}
m1029 = m947;
m1008 = m926;
m1009 = m927;
m1014 = m932;
m1017 = m935;
m1018 = m936;
m1019 = m937;
m1020 = m938;
m1021 = m939;
m1033 = m951;
m1037 = m954;
m1032 = m950;
m1022 = m940;
goto tail61;
}
tail25:;
{
u32 v213 = At<u32>((void*)m200, 0x124);
u64 m1001;
f32 m991;
f32 m992;
f32 m993;
f32 m994;
u32 m1005;
u64 m995;
if ((u32)(v213 + 0x1u) != 0) {
u64 v214 = At<u64>((void*)m200, 0x50);
At<u32>((void*)m200, 0x124) = 0xFFFFFFFF;
u64 m984;
f32 m974;
f32 m975;
f32 m976;
f32 m977;
u32 m988;
u64 m978;
if (v214 != 0) {
u64 m972;  // cold
f32 m966;  // cold
f32 m967;  // cold
f32 m968;  // cold
f32 m969;  // cold
u64 m971;  // cold
f32 l42 = m190;  // cold
u64 l43 = v214;  // cold
u64 l44 = 0xFFFFFFFF;  // cold
for (;;) {  // cold
u64 v215 = At<u64>((void*)l43, 0x18);  // cold
u64 v216 = At<u64>((void*)l43, 0x20);  // cold
u64 v217 = At<u64>((void*)l43, 0x28);  // cold
u64 t167 = (u64)(v215 + (u64)((s64)v217 >> 1));  // cold
u64 m964;  // cold
if ((((u32)v217 >> 0) & 1) == 0) {  // cold
m964 = v216;  // cold
} else {
u64 v218 = At<u64>((void*)t167, 0x0);  // cold
u64 t168 = (u64)((u8*)v218) + v216;  // cold
u64 v219 = At<u64>((void*)t168, 0x0);  // cold
m964 = v219;  // cold
}
u64 v220 = At<u64>((void*)l43, 0x10);  // cold
Floats4f r22 = ((Floats4f (*)(u64, u64, u64, u64))m964)(t167, m159, (u64)v213, 0xFFFFFFFF);  // cold
u64 xj22_1 = JUNK_X(1);  // cold
u64 v221 = At<u64>(frame, 0x78);  // cold
if (v220 == 0) {  // cold
m972 = v221;  // cold
m966 = r22.f0;  // cold
m967 = r22.f1;  // cold
m968 = r22.f2;  // cold
m969 = r22.f3;  // cold
m971 = xj22_1;  // cold
break;
} else {
f32 nl42 = r22.f0;  // cold
u64 nl43 = v220;  // cold
u64 nl44 = (u64)(u32)l44;  // cold
l42 = nl42;  // cold
l43 = nl43;  // cold
l44 = nl44;  // cold
continue;
}
}
m984 = m972;  // cold
m974 = m966;  // cold
m975 = m967;  // cold
m976 = m968;  // cold
m977 = m969;  // cold
m988 = (u32)l44;  // cold
m978 = m971;  // cold
} else {
m984 = m200;
m974 = m190;
m975 = m191;
m976 = m192;
m977 = m193;
m988 = 0xFFFFFFFF;
m978 = m194;
}
u64 v222 = At<u64>(frame, 0x60);
At<u8>((void*)v222, 0x10) = 0x0;
At<u8>((void*)m984, 0x134) = 0x0;
At<u8>((void*)m984, 0x154) = 0x0;
At<u8>((void*)m984, 0x144) = 0x0;
At<u32>((void*)m984, 0x158) = 0x0;
m1001 = m984;
m991 = m974;
m992 = m975;
m993 = m976;
m994 = m977;
m1005 = m988;
m995 = m978;
} else {
m1001 = m200;
m991 = m190;
m992 = m191;
m993 = m192;
m994 = m193;
m1005 = 0xFFFFFFFF;
m995 = m194;
}
m1029 = m1001;
m1008 = m991;
m1009 = m992;
m1014 = m993;
m1017 = m994;
m1018 = JUNK_S(4);
m1019 = JUNK_S(5);
m1020 = JUNK_S(6);
m1021 = JUNK_S(7);
m1033 = 0x0;
m1037 = m1005;
m1032 = m959;
m1022 = m995;
}
tail61:;
m1687 = m1029;
m1666 = m1008;
m1667 = m1009;
m1672 = m1014;
m1675 = m1017;
m1676 = m1018;
m1677 = m1019;
m1678 = m1020;
m1679 = m1021;
m1696 = (u8*)m200 + 0x15C;
m1691 = m1033;
m1695 = m1037;
m1690 = m1032;
m1680 = m1022;
goto tail62;
}
tail24:;
{
u32 v223 = At<u32>(frame, 0x80);
At<u32>((void*)m1050, 0x15C) = 0xFFFFFFFF;
At<u8>(frame, 0x1D4) = 0x0;
u64 m1656;
f32 m1635;
f32 m1636;
f32 m1641;
f32 m1644;
f32 m1645;
f32 m1646;
f32 m1647;
f32 m1648;
u32 m1659;
u32 m1663;
u64 m1649;
if ((u32)(m1056 + 0x1u) == 0) {
goto tail63;
}
{
u32 t169 = (u32)(m1056 & 0x1FFFFu);
u64 t170 = (u64)(((u64)t169 & 0xFFFFFFFF) << 4);
u64 t171 = (u64)((u8*)m159 + 0x570160) + t170;
u64 v224 = At<u64>((void*)t171, 0x0);
if (v224 == 0) {
goto tail63;
}
u32 v225 = At<u32>((void*)v224, 0x18);
if (v225 != m1056) {
goto tail63;
}
u32 v226 = (u32)At<u8>((void*)v224, 0x1C);
u32 t172 = (u32)(v226 & 0x6u);
if (t172 != 0x2u) {
goto tail63;
}
u64 v227 = At<u64>((void*)v224, 0x20);
u64 m1547;
u64 m1577;
f32 m1527;
f32 m1556;
f32 m1528;
f32 m1557;
f32 m1533;
f32 m1562;
f32 m1536;
f32 m1565;
f32 m1537;
f32 m1566;
f32 m1538;
f32 m1567;
f32 m1539;
f32 m1568;
f32 m1540;
f32 m1569;
u32 m1550;
u32 m1580;
u32 m1553;
u32 m1583;
u64 m1541;
u64 m1570;
if (!(v227 != 0)) {
goto tail63;
}
{
f32 m1277;
f32 m1278;
f32 m1283;
f32 m1286;
f32 m1287;
f32 m1288;
f32 m1289;
f32 m1290;
u64 m1297;
u32 m1299;
u64 m1291;
if (m1046 != 0) {
u32 v228 = (u32)At<u8>(frame, 0xCC);
f32 m1252;
f32 m1253;
f32 m1258;
f32 m1261;
f32 m1262;
f32 m1263;
f32 m1264;
f32 m1265;
u64 m1272;
u64 m1266;
if (v228 == 0) {
m1252 = m1040;  // cold
m1253 = m1041;  // cold
m1258 = m1042;  // cold
m1261 = m1043;  // cold
m1262 = JUNK_S(4);  // cold
m1263 = JUNK_S(5);  // cold
m1264 = JUNK_S(6);  // cold
m1265 = JUNK_S(7);  // cold
m1272 = m1050;  // cold
m1266 = m1044;  // cold
} else {
u64 v229 = At<u64>((void*)v227, 0xF0);
u64 v230 = (u64)(s32)At<u32>((void*)v227, 0xE8);
u64 m1061;
u64 m1067;
if ((u32)v230 == 0) {
m1061 = v229;  // cold
goto tail68;  // cold
}
{
u64 t173 = (u64)(v230 << 2);
u64 l45 = v229;
u64 l46 = t173;
for (;;) {
u32 v231 = At<u32>((void*)l45, 0x0);
if (v231 == 0x7240E1B9u) {
m1061 = l45;  // cold
goto tail68;  // cold
} else {
u64 t174 = (u64)(l46 - 0x4ull);
if (l46 != 0x4ull) {
u64 nl45 = (u64)((u64)l45 + 0x4);
u64 nl46 = t174;
l45 = nl45;
l46 = nl46;
continue;
} else {
break;
}
}
}
m1067 = (u64)(u64)G_71013CE3C0;
goto tail69;
}
tail68:;
{
u64 t175 = (u64)(v229 + (v230 << 2));
u64 m1064;
if (m1061 == t175) {
m1064 = (u64)(u64)G_71013CE3C0;
} else {
u64 v232 = At<u64>((void*)v227, 0xB0);
u64 t176 = (u64)(m1061 - v229);
u64 t177 = (u64)(v232 + t176);
m1064 = t177;
}
m1067 = m1064;
}
tail69:;
u32 v233 = At<u32>((void*)m1067, 0x0);
f32 m1228;
f32 m1229;
f32 m1234;
f32 m1237;
f32 m1238;
f32 m1239;
f32 m1240;
f32 m1241;
u64 m1248;
u64 m1242;
if ((u32)(v233 + 0x1u) != 0) {
u64 t178 = (u64)((u64)v233 & 0x1FFFFull);
u64 t179 = (u64)(t178 << 4);
u64 t180 = (u64)((u8*)m159 + 0x570160) + t179;
u64 v234 = At<u64>((void*)t180, 0x0);
f32 m1205;
f32 m1206;
f32 m1211;
f32 m1214;
f32 m1215;
f32 m1216;
f32 m1217;
f32 m1218;
u64 m1225;
u64 m1219;
if (v234 == 0) {
m1205 = m1040;
m1206 = m1041;
m1211 = m1042;
m1214 = m1043;
m1215 = JUNK_S(4);
m1216 = JUNK_S(5);
m1217 = JUNK_S(6);
m1218 = JUNK_S(7);
m1225 = m1050;
m1219 = m1044;
} else {
u32 v235 = At<u32>((void*)v234, 0x18);
f32 m1182;
f32 m1183;
f32 m1188;
f32 m1191;
f32 m1192;
f32 m1193;
f32 m1194;
f32 m1195;
u64 m1202;
u64 m1196;
if (v235 != v233) {
m1182 = m1040;
m1183 = m1041;
m1188 = m1042;
m1191 = m1043;
m1192 = JUNK_S(4);
m1193 = JUNK_S(5);
m1194 = JUNK_S(6);
m1195 = JUNK_S(7);
m1202 = m1050;
m1196 = m1044;
} else {
u32 v236 = (u32)At<u8>((void*)v234, 0x1C);
u32 t181 = (u32)(v236 & 0x6u);
f32 m1159;
f32 m1160;
f32 m1165;
f32 m1168;
f32 m1169;
f32 m1170;
f32 m1171;
f32 m1172;
u64 m1179;
u64 m1173;
if (t181 != 0x2u) {
m1159 = m1040;
m1160 = m1041;
m1165 = m1042;
m1168 = m1043;
m1169 = JUNK_S(4);
m1170 = JUNK_S(5);
m1171 = JUNK_S(6);
m1172 = JUNK_S(7);
m1179 = m1050;
m1173 = m1044;
} else {
u64 v237 = At<u64>((void*)v234, 0x0);
u64 v238 = At<u64>((void*)v237, 0x10);
Pair2 p23 = ((Pair2 (*)(u64, u64))v238)(v234, m1044);
u64 r23 = p23.x;
u64 y23 = p23.y;
u64 v239 = At<u64>(frame, 0x78);
f32 m1145;
f32 m1146;
f32 m1147;
f32 m1148;
u64 m1156;
u64 m1150;
if ((u32)r23 != 0x7240E1B9u) {
m1145 = JUNK_S(4);
m1146 = JUNK_S(5);
m1147 = JUNK_S(6);
m1148 = JUNK_S(7);
m1156 = v239;
m1150 = y23;
} else {
u64 v240 = At<u64>((void*)v234, 0x0);
u64 v241 = At<u64>((void*)v240, 0x10);
Pair2 p24 = ((Pair2 (*)(u64))v241)(v234);
u64 r24 = p24.x;
u64 y24 = p24.y;
u64 v242 = At<u64>(frame, 0x78);
f32 m1128;
f32 m1129;
f32 m1130;
f32 m1131;
if ((u32)r24 != 0x7240E1B9u) {
m1128 = JUNK_S(4);
m1129 = JUNK_S(5);
m1130 = JUNK_S(6);
m1131 = JUNK_S(7);
} else {
f32 v243 = At<f32>(frame, 0xA4);
u32 t182 = __builtin_bit_cast(u32, v243);
f32 m1080;
v4f m1081;
f32 m1082;
f32 m1077;
f32 m1084;
f32 m1085;
if ((u32)(0x7F800000u & (u32)~t182) == 0) {
m1077 = JUNK_S(4);
goto tail70;
}
{
f32 v244 = At<f32>(frame, 0xB4);
u32 t183 = __builtin_bit_cast(u32, v244);
if ((u32)(0x7F800000u & (u32)~t183) == 0) {
m1077 = v244;
goto tail70;
}
f32 v245 = At<f32>(frame, 0xC4);
u32 t184 = __builtin_bit_cast(u32, v245);
if ((u32)(0x7F800000u & (u32)~t184) == 0) {
m1077 = v244;
goto tail70;
}
f32 t185 = v244 * v244;
f32 t186 = __builtin_elementwise_fma(v243, v243, t185);
f32 v246 = At<f32>(G_71013BE960, 0);
f32 t187 = __builtin_elementwise_fma(v245, v245, t186);
f32 m1073;
v4f m1074;
f32 m1075;
if (!(t187 >= v246)) {
m1073 = 0.0f;
m1074 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1075 = 0.0f;
} else {
v4f t188 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v244, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v243, vdupq_n_f32(0), 0), 1);
f64 t189 = __builtin_bit_cast(f64, (u64)t184);
v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
v4f t191 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t189, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t188), 1));
v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t189, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t189, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t193 = vcombine_f32(vget_low_f32(vaddq_f32(t192, t190)), vdup_n_f32(0));
v4f t194 = vcombine_f32(vpadd_f32(vget_low_f32(t193), vget_low_f32(t193)), vdup_n_f32(0));
v4f t195 = vcombine_f32(vrsqrte_f32(vget_low_f32(t194)), vdup_n_f32(0));
v4f t196 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t195)), vdup_n_f32(0));
v4f t197 = vcombine_f32(vrsqrts_f32(vget_low_f32(t194), vget_low_f32(t196)), vdup_n_f32(0));
v4f t198 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t197)), vdup_n_f32(0));
v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
v4f t200 = vcombine_f32(vrsqrts_f32(vget_low_f32(t194), vget_low_f32(t199)), vdup_n_f32(0));
v4f t201 = vcombine_f32(vmul_f32(vget_low_f32(t198), vget_low_f32(t200)), vdup_n_f32(0));
v4f t202 = vmulxq_laneq_f32(t191, t201, 0);
f32 t203 = vgetq_lane_f32(t202, 2);
f32 t204 = vgetq_lane_f32(t202, 1);
m1073 = t204;
m1074 = t202;
m1075 = t203;
}
m1080 = m1073;
m1081 = m1074;
m1082 = m1075;
m1084 = v244;
m1085 = t186;
goto tail72;
}
tail70:;
{
m1080 = 0.0f;
m1081 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1082 = 0.0f;
m1084 = m1077;
m1085 = JUNK_S(5);
}
tail72:;
u64 v247 = (u64)(s32)At<u32>((void*)v234, 0x1C0);
f32 m1111;
f32 m1112;
f32 m1113;
f32 m1114;
if ((u32)v247 == 0) {
m1111 = m1084;
m1112 = m1085;
m1113 = JUNK_S(6);
m1114 = JUNK_S(7);
} else {
f32 v248 = At<f32>(frame, 0xA8);
u64 t205 = (u64)(v247 << 1);
f32 v249 = At<f32>(frame, 0xB8);
f32 v250 = At<f32>(frame, 0xC8);
u64 v251 = At<u64>((void*)v234, 0x1C8);
u64 v252 = At<u64>((void*)v234, 0x1B8);
u32 m1098;
f32 m1094;
f32 m1095;
f32 l47 = 3.4028234663852886e+38f;
u64 l48 = v251;
u64 l49 = 0xFFFF;
u64 l50 = t205;
for (;;) {
u32 v253 = (u32)At<u16>((void*)l48, 0x0);
u64 t206 = (u64)(v252 + (u64)(u64)(u32)v253 * (u64)(u64)(u32)0x30u);
f32 v254 = At<f32>((void*)t206, 0xC);
f32 v255 = At<f32>((void*)t206, 0x1C);
f32 v256 = At<f32>((void*)t206, 0x2C);
f32 t207 = v254 - v248;
f32 t208 = v255 - v249;
f32 t209 = v256 - v250;
f32 t210 = m1080 * t208;
f32 t211 = __builtin_elementwise_fma(t207, vgetq_lane_f32(m1081, 0), t210);
f32 t212 = __builtin_elementwise_fma(t209, m1082, t211);
f32 t213 = vgetq_lane_f32(m1081, 0) * t212;
f32 t214 = m1080 * t212;
f32 t215 = m1082 * t212;
f32 t216 = v248 + t213;
f32 t217 = v249 + t214;
f32 t218 = v250 + t215;
f32 t219 = t216 - v254;
f32 t220 = t217 - v255;
f32 t221 = t218 - v256;
f32 t222 = t220 * t220;
f32 t223 = __builtin_elementwise_fma(t219, t219, t222);
f32 t224 = __builtin_elementwise_fma(t221, t221, t223);
f32 t225 = (t224 < l47) ? t224 : l47;
u32 t226 = (u32)((t224 < l47) ? v253 : (u32)l49);
u64 t227 = (u64)(l50 - 0x2ull);
if (l50 != 0x2ull) {
f32 nl47 = t225;
u64 nl48 = (u64)((u64)l48 + 0x2);
u64 nl49 = (u64)t226;
u64 nl50 = t227;
l47 = nl47;
l48 = nl48;
l49 = nl49;
l50 = nl50;
continue;
} else {
m1098 = t226;
m1094 = t225;
m1095 = t224;
break;
}
}
if (!((u32)(0xFFFFu & (u32)~m1098) == 0)) {
u32 v257 = At<u32>((void*)v234, 0x190);
u32 m1100;
if ((s32)v257 <= (s32)(u32)(u16)m1098) {
m1100 = 0xFFFFFFFF;
} else {
u64 v258 = At<u64>((void*)v234, 0x1A8);
u64 t228 = (u64)((u64)m1098 & 0xFFFFull);
u64 t229 = (u64)((u8*)v258) + (t228 << 2);
u32 v259 = At<u32>((void*)t229, 0x0);
m1100 = v259;
}
At<u32>((void*)m1050, 0x15C) = m1100;
}
m1111 = v249;
m1112 = v250;
m1113 = m1094;
m1114 = m1095;
}
m1128 = m1111;
m1129 = m1112;
m1130 = m1113;
m1131 = m1114;
}
m1145 = m1128;
m1146 = m1129;
m1147 = m1130;
m1148 = m1131;
m1156 = v242;
m1150 = y24;
}
m1159 = JUNK_S(0);
m1160 = JUNK_S(1);
m1165 = JUNK_S(2);
m1168 = JUNK_S(3);
m1169 = m1145;
m1170 = m1146;
m1171 = m1147;
m1172 = m1148;
m1179 = m1156;
m1173 = m1150;
}
m1182 = m1159;
m1183 = m1160;
m1188 = m1165;
m1191 = m1168;
m1192 = m1169;
m1193 = m1170;
m1194 = m1171;
m1195 = m1172;
m1202 = m1179;
m1196 = m1173;
}
m1205 = m1182;
m1206 = m1183;
m1211 = m1188;
m1214 = m1191;
m1215 = m1192;
m1216 = m1193;
m1217 = m1194;
m1218 = m1195;
m1225 = m1202;
m1219 = m1196;
}
m1228 = m1205;
m1229 = m1206;
m1234 = m1211;
m1237 = m1214;
m1238 = m1215;
m1239 = m1216;
m1240 = m1217;
m1241 = m1218;
m1248 = m1225;
m1242 = m1219;
} else {
m1228 = m1040;
m1229 = m1041;
m1234 = m1042;
m1237 = m1043;
m1238 = JUNK_S(4);
m1239 = JUNK_S(5);
m1240 = JUNK_S(6);
m1241 = JUNK_S(7);
m1248 = m1050;
m1242 = m1044;
}
m1252 = m1228;
m1253 = m1229;
m1258 = m1234;
m1261 = m1237;
m1262 = m1238;
m1263 = m1239;
m1264 = m1240;
m1265 = m1241;
m1272 = m1248;
m1266 = m1242;
}
u64 v260 = At<u64>((void*)v227, 0x38);
At<u8>(frame, 0x1D4) = 0x1;
u64 v261 = At<u64>((void*)v260, 0x3C);
u32 v262 = At<u32>((void*)v260, 0x44);
At<u64>(frame, 0x1C8) = v261;
At<u32>(frame, 0x1D0) = v262;
m1277 = m1252;
m1278 = m1253;
m1283 = m1258;
m1286 = m1261;
m1287 = m1262;
m1288 = m1263;
m1289 = m1264;
m1290 = m1265;
m1297 = m1272;
m1299 = 0x1;
m1291 = m1266;
} else {
m1277 = m1040;
m1278 = m1041;
m1283 = m1042;
m1286 = m1043;
m1287 = JUNK_S(4);
m1288 = JUNK_S(5);
m1289 = JUNK_S(6);
m1290 = JUNK_S(7);
m1297 = m1050;
m1299 = 0x0;
m1291 = m1044;
}
u32 v263 = At<u32>((void*)v227, 0x18);
u64 m1416;
u32 m1417;
f32 m1396;
u64 m1519;
f32 m1498;
f32 m1397;
f32 m1499;
f32 m1402;
f32 m1504;
f32 m1405;
f32 m1507;
f32 m1406;
f32 m1508;
f32 m1407;
f32 m1509;
f32 m1408;
f32 m1510;
f32 m1409;
f32 m1511;
u32 m1524;
u64 m1410;
u64 m1512;
if ((u32)(v263 + 0x1u) == 0) {
m1416 = m1297;
m1417 = 0xFFFFFFFF;
m1396 = m1277;
m1397 = m1278;
m1402 = m1283;
m1405 = m1286;
m1406 = m1287;
m1407 = m1288;
m1408 = m1289;
m1409 = m1290;
m1410 = m1291;
goto tail73;
}
{
u64 t230 = (u64)((u64)v263 & 0x1FFFFull);
u64 t231 = (u64)(t230 << 4);
u64 t232 = (u64)((u8*)m159 + 0x570160) + t231;
u64 v264 = At<u64>((void*)t232, 0x0);
if (v264 == 0) {
m1416 = m1297;
m1417 = v263;
m1396 = m1277;
m1397 = m1278;
m1402 = m1283;
m1405 = m1286;
m1406 = m1287;
m1407 = m1288;
m1408 = m1289;
m1409 = m1290;
m1410 = m1291;
goto tail73;
}
u32 v265 = At<u32>((void*)v264, 0x18);
if (v265 != v263) {
m1416 = m1297;
m1417 = v263;
m1396 = m1277;
m1397 = m1278;
m1402 = m1283;
m1405 = m1286;
m1406 = m1287;
m1407 = m1288;
m1408 = m1289;
m1409 = m1290;
m1410 = m1291;
goto tail73;
}
u32 v266 = (u32)At<u8>((void*)v264, 0x1C);
u32 t233 = (u32)(v266 & 0x6u);
if (t233 != 0x2u) {
m1416 = m1297;
m1417 = v263;
m1396 = m1277;
m1397 = m1278;
m1402 = m1283;
m1405 = m1286;
m1406 = m1287;
m1407 = m1288;
m1408 = m1289;
m1409 = m1290;
m1410 = m1291;
goto tail73;
}
u64 v267 = At<u64>((void*)v264, 0x20);
if (v267 == 0) {
m1416 = m1297;
m1417 = v263;
m1396 = m1277;
m1397 = m1278;
m1402 = m1283;
m1405 = m1286;
m1406 = m1287;
m1407 = m1288;
m1408 = m1289;
m1409 = m1290;
m1410 = v267;
goto tail73;
}
Pair2 p25 = Fn_7100220BCC(m159, v267, 0x0, 0x0);
u64 r25 = p25.x;
u64 y25 = p25.y;
u64 m1372;
u64 m1364;
u64 m1371;
u64 m1365;
u64 m1388;
f32 m1358;
f32 m1376;
f32 m1359;
f32 m1377;
f32 m1360;
f32 m1378;
f32 m1361;
f32 m1379;
u32 m1370;
u32 m1393;
u64 m1363;
u64 m1381;
if (r25 == 0) {
u32 v268 = At<u32>((void*)v227, 0x18);  // cold
u64 v269 = At<u64>(frame, 0x78);  // cold
m1416 = v269;  // cold
m1417 = v268;  // cold
m1396 = JUNK_S(0);  // cold
m1397 = JUNK_S(1);  // cold
m1402 = JUNK_S(2);  // cold
m1405 = JUNK_S(3);  // cold
m1406 = JUNK_S(4);  // cold
m1407 = JUNK_S(5);  // cold
m1408 = JUNK_S(6);  // cold
m1409 = JUNK_S(7);  // cold
m1410 = y25;  // cold
goto tail73;  // cold
}
{
u64 v270 = At<u64>((void*)r25, 0x20);
void* m1303;
if (v270 != 0) {
m1303 = (u8*)v270 + 0x18;  // cold
} else {
m1303 = G_71013CE3C0;
}
u64 v271 = At<u64>(frame, 0x78);
u32 v272 = At<u32>((void*)m1303, 0x0);
u32 v273 = At<u32>((void*)v271, 0x124);
u64 m1352;
f32 m1340;
f32 m1341;
f32 m1342;
f32 m1343;
u32 m1355;
u64 m1345;
if (v273 == v272) {
m1352 = v271;
m1340 = JUNK_S(0);
m1341 = JUNK_S(1);
m1342 = JUNK_S(2);
m1343 = JUNK_S(3);
m1355 = 0xFFFFFFFF;
m1345 = y25;
} else {
u64 v274 = At<u64>((void*)v271, 0x50);
At<u32>((void*)v271, 0x124) = v272;
u64 m1320;
f32 m1314;
f32 m1315;
f32 m1316;
f32 m1317;
u32 m1323;
u64 m1319;
if (v274 != 0) {
u64 m1312;  // cold
f32 m1306;  // cold
f32 m1307;  // cold
f32 m1308;  // cold
f32 m1309;  // cold
u64 m1311;  // cold
u64 l51 = v274;  // cold
u64 l52 = 0xFFFFFFFF;  // cold
for (;;) {  // cold
u64 v275 = At<u64>((void*)l51, 0x18);  // cold
u64 v276 = At<u64>((void*)l51, 0x20);  // cold
u64 v277 = At<u64>((void*)l51, 0x28);  // cold
u64 t234 = (u64)(v275 + (u64)((s64)v277 >> 1));  // cold
u64 m1304;  // cold
if ((((u32)v277 >> 0) & 1) == 0) {  // cold
m1304 = v276;  // cold
} else {
u64 v278 = At<u64>((void*)t234, 0x0);  // cold
u64 t235 = (u64)((u8*)v278) + v276;  // cold
u64 v279 = At<u64>((void*)t235, 0x0);  // cold
m1304 = v279;  // cold
}
u64 v280 = At<u64>((void*)l51, 0x10);  // cold
Floats4f r26 = ((Floats4f (*)(u64, u64, u64, u64))m1304)(t234, m159, (u64)v273, (u64)v272);  // cold
u64 xj26_1 = JUNK_X(1);  // cold
u64 v281 = At<u64>(frame, 0x78);  // cold
if (v280 == 0) {  // cold
m1312 = v281;  // cold
m1306 = r26.f0;  // cold
m1307 = r26.f1;  // cold
m1308 = r26.f2;  // cold
m1309 = r26.f3;  // cold
m1311 = xj26_1;  // cold
break;
} else {
u64 nl51 = v280;  // cold
u64 nl52 = (u64)(u32)l52;  // cold
l51 = nl51;  // cold
l52 = nl52;  // cold
continue;
}
}
m1320 = m1312;  // cold
m1314 = m1306;  // cold
m1315 = m1307;  // cold
m1316 = m1308;  // cold
m1317 = m1309;  // cold
m1323 = (u32)l52;  // cold
m1319 = m1311;  // cold
} else {
m1320 = v271;
m1314 = JUNK_S(0);
m1315 = JUNK_S(1);
m1316 = JUNK_S(2);
m1317 = JUNK_S(3);
m1323 = 0xFFFFFFFF;
m1319 = y25;
}
if ((u32)(v272 + 0x1u) == 0) {
m1547 = m1320;
m1527 = m1314;
m1528 = m1315;
m1533 = m1316;
m1536 = m1317;
m1537 = JUNK_S(4);
m1538 = JUNK_S(5);
m1539 = JUNK_S(6);
m1540 = JUNK_S(7);
m1550 = m1299;
m1553 = m1323;
m1541 = m1319;
goto tail67;
}
u64 t236 = (u64)((u64)v272 & 0x1FFFFull);
u64 t237 = (u64)(t236 << 4);
u64 t238 = (u64)((u8*)m159 + 0x570160) + t237;
u64 v282 = At<u64>((void*)t238, 0x0);
if (v282 == 0) {
m1547 = m1320;
m1527 = m1314;
m1528 = m1315;
m1533 = m1316;
m1536 = m1317;
m1537 = JUNK_S(4);
m1538 = JUNK_S(5);
m1539 = JUNK_S(6);
m1540 = JUNK_S(7);
m1550 = m1299;
m1553 = m1323;
m1541 = m1319;
goto tail67;
}
u32 v283 = At<u32>((void*)v282, 0x18);
if (v283 != v272) {
m1547 = m1320;
m1527 = m1314;
m1528 = m1315;
m1533 = m1316;
m1536 = m1317;
m1537 = JUNK_S(4);
m1538 = JUNK_S(5);
m1539 = JUNK_S(6);
m1540 = JUNK_S(7);
m1550 = m1299;
m1553 = m1323;
m1541 = m1319;
goto tail67;
}
u32 v284 = (u32)At<u8>((void*)v282, 0x1C);
u32 t239 = (u32)(v284 & 0x6u);
if (t239 != 0x2u) {
m1547 = m1320;
m1527 = m1314;
m1528 = m1315;
m1533 = m1316;
m1536 = m1317;
m1537 = JUNK_S(4);
m1538 = JUNK_S(5);
m1539 = JUNK_S(6);
m1540 = JUNK_S(7);
m1550 = m1299;
m1553 = m1323;
m1541 = m1319;
goto tail67;
}
u64 v285 = At<u64>((void*)v282, 0x20);
if (v285 == 0) {
m1547 = m1320;
m1527 = m1314;
m1528 = m1315;
m1533 = m1316;
m1536 = m1317;
m1537 = JUNK_S(4);
m1538 = JUNK_S(5);
m1539 = JUNK_S(6);
m1540 = JUNK_S(7);
m1550 = m1299;
m1553 = m1323;
m1541 = m1319;
goto tail67;
}
u64 v286 = At<u64>((void*)v285, 0xF0);
u64 v287 = (u64)(s32)At<u32>((void*)v285, 0xE8);
u64 m1327;
u64 m1334;
if ((u32)v287 == 0) {
m1372 = v286;  // cold
m1364 = v287;  // cold
m1371 = v285;  // cold
m1365 = m1320;  // cold
m1358 = m1314;  // cold
m1359 = m1315;  // cold
m1360 = m1316;  // cold
m1361 = m1317;  // cold
m1370 = m1323;  // cold
m1363 = m1319;  // cold
goto tail78;  // cold
}
{
u64 t240 = (u64)(v287 << 2);
u64 l53 = v286;
u64 l54 = t240;
for (;;) {
u32 v288 = At<u32>((void*)l53, 0x0);
if (v288 == 0xB75398E2u) {
m1327 = l53;  // cold
goto tail80;  // cold
} else {
u64 t241 = (u64)(l54 - 0x4ull);
if (l54 != 0x4ull) {
u64 nl53 = (u64)((u64)l53 + 0x4);
u64 nl54 = t241;
l53 = nl53;
l54 = nl54;
continue;
} else {
break;
}
}
}
m1334 = (u64)(u64)G_71013CE3C0;
goto tail81;
}
tail80:;
{
u64 t242 = (u64)(v286 + (v287 << 2));
u64 m1330;
if (m1327 == t242) {
m1330 = (u64)(u64)G_71013CE3C0;
} else {
u64 v289 = At<u64>((void*)v285, 0xB0);
u64 t243 = (u64)(m1327 - v286);
u64 t244 = (u64)(v289 + t243);
m1330 = t244;
}
m1334 = m1330;
}
tail81:;
u32 v290 = At<u32>((void*)m1334, 0x0);
u64 v291 = At<u64>(frame, 0x60);
u32 t245 = (u32)(((u32)(v290 + 0x1u) != 0) ? 1 : 0);
At<u8>((void*)v291, 0x10) = (u8)t245;
At<u8>((void*)m1320, 0x134) = 0x0;
At<u8>((void*)m1320, 0x154) = 0x0;
At<u8>((void*)m1320, 0x144) = 0x0;
At<u32>((void*)m1320, 0x158) = 0x0;
m1352 = m1320;
m1340 = m1314;
m1341 = m1315;
m1342 = m1316;
m1343 = m1317;
m1355 = m1323;
m1345 = m1319;
}
m1388 = m1352;
m1376 = m1340;
m1377 = m1341;
m1378 = m1342;
m1379 = m1343;
m1393 = m1355;
m1381 = m1345;
goto tail82;
}
tail78:;
{
u64 t246 = (u64)(m1372 + (m1364 << 2));
u64 m1373;
if (m1372 == t246) {
m1373 = (u64)(u64)G_71013CE3C0;
} else {
u64 v292 = At<u64>((void*)m1371, 0xB0);
u64 t247 = (u64)(m1372 - m1372);
u64 t248 = (u64)(v292 + t247);
m1373 = t248;
}
u32 v293 = At<u32>((void*)m1373, 0x0);
u64 v294 = At<u64>(frame, 0x60);
u32 t249 = (u32)(((u32)(v293 + 0x1u) != 0) ? 1 : 0);
At<u8>((void*)v294, 0x10) = (u8)t249;
At<u8>((void*)m1365, 0x134) = 0x0;
At<u8>((void*)m1365, 0x154) = 0x0;
At<u8>((void*)m1365, 0x144) = 0x0;
At<u32>((void*)m1365, 0x158) = 0x0;
m1388 = m1365;
m1376 = m1358;
m1377 = m1359;
m1378 = m1360;
m1379 = m1361;
m1393 = m1370;
m1381 = m1363;
}
tail82:;
m1519 = m1388;
m1498 = m1376;
m1499 = m1377;
m1504 = m1378;
m1507 = m1379;
m1508 = JUNK_S(4);
m1509 = JUNK_S(5);
m1510 = JUNK_S(6);
m1511 = JUNK_S(7);
m1524 = m1393;
m1512 = m1381;
goto tail83;
}
tail73:;
{
u32 v295 = At<u32>((void*)m1416, 0x124);
u64 m1493;
f32 m1472;
f32 m1473;
f32 m1478;
f32 m1481;
f32 m1482;
f32 m1483;
f32 m1484;
f32 m1485;
u64 m1486;
if (v295 == m1417) {
m1493 = m1416;
m1472 = m1396;
m1473 = m1397;
m1478 = m1402;
m1481 = m1405;
m1482 = m1406;
m1483 = m1407;
m1484 = m1408;
m1485 = m1409;
m1486 = m1410;
} else {
u64 v296 = At<u64>((void*)m1416, 0x50);
At<u32>((void*)m1416, 0x124) = m1417;
u64 m1450;
f32 m1430;
f32 m1431;
f32 m1436;
f32 m1439;
f32 m1440;
f32 m1441;
f32 m1442;
f32 m1443;
u64 m1444;
if (v296 != 0) {
u64 m1428;  // cold
f32 m1422;  // cold
f32 m1423;  // cold
f32 m1424;  // cold
f32 m1425;  // cold
u64 m1427;  // cold
f32 l55 = m1396;  // cold
u64 l56 = v296;  // cold
for (;;) {  // cold
u64 v297 = At<u64>((void*)l56, 0x18);  // cold
u64 v298 = At<u64>((void*)l56, 0x20);  // cold
u64 v299 = At<u64>((void*)l56, 0x28);  // cold
u64 t250 = (u64)(v297 + (u64)((s64)v299 >> 1));  // cold
u64 m1420;  // cold
if ((((u32)v299 >> 0) & 1) == 0) {  // cold
m1420 = v298;  // cold
} else {
u64 v300 = At<u64>((void*)t250, 0x0);  // cold
u64 t251 = (u64)((u8*)v300) + v298;  // cold
u64 v301 = At<u64>((void*)t251, 0x0);  // cold
m1420 = v301;  // cold
}
u64 v302 = At<u64>((void*)l56, 0x10);  // cold
Floats4f r27 = ((Floats4f (*)(u64, u64, u64, u32, f32, f32, f32, f32, f32, f32, f32, f32))m1420)(t250, m159, (u64)v295, (u64)m1417, l55, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
u64 xj27_1 = JUNK_X(1);  // cold
u64 v303 = At<u64>(frame, 0x78);  // cold
if (v302 == 0) {  // cold
m1428 = v303;  // cold
m1422 = r27.f0;  // cold
m1423 = r27.f1;  // cold
m1424 = r27.f2;  // cold
m1425 = r27.f3;  // cold
m1427 = xj27_1;  // cold
break;
} else {
f32 nl55 = r27.f0;  // cold
u64 nl56 = v302;  // cold
l55 = nl55;  // cold
l56 = nl56;  // cold
continue;
}
}
m1450 = m1428;  // cold
m1430 = m1422;  // cold
m1431 = m1423;  // cold
m1436 = m1424;  // cold
m1439 = m1425;  // cold
m1440 = JUNK_S(4);  // cold
m1441 = JUNK_S(5);  // cold
m1442 = JUNK_S(6);  // cold
m1443 = JUNK_S(7);  // cold
m1444 = m1427;  // cold
} else {
m1450 = m1416;
m1430 = m1396;
m1431 = m1397;
m1436 = m1402;
m1439 = m1405;
m1440 = m1406;
m1441 = m1407;
m1442 = m1408;
m1443 = m1409;
m1444 = m1410;
}
if ((u32)(m1417 + 0x1u) == 0) {
m1547 = m1450;
m1527 = m1430;
m1528 = m1431;
m1533 = m1436;
m1536 = m1439;
m1537 = m1440;
m1538 = m1441;
m1539 = m1442;
m1540 = m1443;
m1550 = m1299;
m1553 = 0xFFFFFFFF;
m1541 = m1444;
goto tail67;
}
u64 t252 = (u64)((u64)m1417 & 0x1FFFFull);
u64 t253 = (u64)(t252 << 4);
u64 t254 = (u64)((u8*)m159 + 0x570160) + t253;
u64 v304 = At<u64>((void*)t254, 0x0);
if (v304 == 0) {
m1547 = m1450;
m1527 = m1430;
m1528 = m1431;
m1533 = m1436;
m1536 = m1439;
m1537 = m1440;
m1538 = m1441;
m1539 = m1442;
m1540 = m1443;
m1550 = m1299;
m1553 = 0xFFFFFFFF;
m1541 = m1444;
goto tail67;
}
u32 v305 = At<u32>((void*)v304, 0x18);
if (v305 != m1417) {
m1547 = m1450;
m1527 = m1430;
m1528 = m1431;
m1533 = m1436;
m1536 = m1439;
m1537 = m1440;
m1538 = m1441;
m1539 = m1442;
m1540 = m1443;
m1550 = m1299;
m1553 = 0xFFFFFFFF;
m1541 = m1444;
goto tail67;
}
u32 v306 = (u32)At<u8>((void*)v304, 0x1C);
u32 t255 = (u32)(v306 & 0x6u);
if (t255 != 0x2u) {
m1547 = m1450;
m1527 = m1430;
m1528 = m1431;
m1533 = m1436;
m1536 = m1439;
m1537 = m1440;
m1538 = m1441;
m1539 = m1442;
m1540 = m1443;
m1550 = m1299;
m1553 = 0xFFFFFFFF;
m1541 = m1444;
goto tail67;
}
u64 v307 = At<u64>((void*)v304, 0x20);
if (v307 == 0) {
m1547 = m1450;
m1527 = m1430;
m1528 = m1431;
m1533 = m1436;
m1536 = m1439;
m1537 = m1440;
m1538 = m1441;
m1539 = m1442;
m1540 = m1443;
m1550 = m1299;
m1553 = 0xFFFFFFFF;
m1541 = m1444;
goto tail67;
}
u64 v308 = At<u64>((void*)v307, 0xF0);
u64 v309 = (u64)(s32)At<u32>((void*)v307, 0xE8);
u64 m1457;
u64 m1465;
if ((u32)v309 == 0) {
m1457 = v308;  // cold
goto tail85;  // cold
}
{
u64 t256 = (u64)(v309 << 2);
u64 l57 = v308;
u64 l58 = t256;
for (;;) {
u32 v310 = At<u32>((void*)l57, 0x0);
if (v310 == 0xB75398E2u) {
m1457 = l57;  // cold
goto tail85;  // cold
} else {
u64 t257 = (u64)(l58 - 0x4ull);
if (l58 != 0x4ull) {
u64 nl57 = (u64)((u64)l57 + 0x4);
u64 nl58 = t257;
l57 = nl57;
l58 = nl58;
continue;
} else {
break;
}
}
}
m1465 = (u64)(u64)G_71013CE3C0;
goto tail86;
}
tail85:;
{
u64 t258 = (u64)(v308 + (v309 << 2));
u64 m1461;
if (m1457 == t258) {
m1461 = (u64)(u64)G_71013CE3C0;
} else {
u64 v311 = At<u64>((void*)v307, 0xB0);
u64 t259 = (u64)(m1457 - v308);
u64 t260 = (u64)(v311 + t259);
m1461 = t260;
}
m1465 = m1461;
}
tail86:;
u32 v312 = At<u32>((void*)m1465, 0x0);
u64 v313 = At<u64>(frame, 0x60);
u32 t261 = (u32)(((u32)(v312 + 0x1u) != 0) ? 1 : 0);
At<u8>((void*)v313, 0x10) = (u8)t261;
At<u8>((void*)m1450, 0x134) = 0x0;
At<u8>((void*)m1450, 0x154) = 0x0;
At<u8>((void*)m1450, 0x144) = 0x0;
At<u32>((void*)m1450, 0x158) = 0x0;
m1493 = m1450;
m1472 = m1430;
m1473 = m1431;
m1478 = m1436;
m1481 = m1439;
m1482 = m1440;
m1483 = m1441;
m1484 = m1442;
m1485 = m1443;
m1486 = m1444;
}
m1519 = m1493;
m1498 = m1472;
m1499 = m1473;
m1504 = m1478;
m1507 = m1481;
m1508 = m1482;
m1509 = m1483;
m1510 = m1484;
m1511 = m1485;
m1524 = 0xFFFFFFFF;
m1512 = m1486;
}
tail83:;
m1577 = m1519;
m1556 = m1498;
m1557 = m1499;
m1562 = m1504;
m1565 = m1507;
m1566 = m1508;
m1567 = m1509;
m1568 = m1510;
m1569 = m1511;
m1580 = m1299;
m1583 = m1524;
m1570 = m1512;
goto tail87;
}
tail67:;
{
u64 v314 = At<u64>(frame, 0x60);
At<u8>((void*)v314, 0x10) = 0x0;
At<u8>((void*)m1547, 0x134) = 0x0;
At<u8>((void*)m1547, 0x154) = 0x0;
At<u8>((void*)m1547, 0x144) = 0x0;
At<u32>((void*)m1547, 0x158) = 0x0;
m1577 = m1547;
m1556 = m1527;
m1557 = m1528;
m1562 = m1533;
m1565 = m1536;
m1566 = m1537;
m1567 = m1538;
m1568 = m1539;
m1569 = m1540;
m1580 = m1550;
m1583 = m1553;
m1570 = m1541;
}
tail87:;
m1656 = m1577;
m1635 = m1556;
m1636 = m1557;
m1641 = m1562;
m1644 = m1565;
m1645 = m1566;
m1646 = m1567;
m1647 = m1568;
m1648 = m1569;
m1659 = m1580;
m1663 = m1583;
m1649 = m1570;
goto tail88;
}
tail63:;
{
u32 v315 = At<u32>((void*)m1050, 0x124);
u64 m1628;
f32 m1618;
f32 m1619;
f32 m1620;
f32 m1621;
u32 m1632;
u64 m1622;
if ((u32)(v315 + 0x1u) != 0) {
u64 v316 = At<u64>((void*)m1050, 0x50);
At<u32>((void*)m1050, 0x124) = 0xFFFFFFFF;
u64 m1611;
f32 m1601;
f32 m1602;
f32 m1603;
f32 m1604;
u32 m1615;
u64 m1605;
if (v316 != 0) {
u64 m1599;  // cold
f32 m1593;  // cold
f32 m1594;  // cold
f32 m1595;  // cold
f32 m1596;  // cold
u64 m1598;  // cold
f32 l59 = m1040;  // cold
u64 l60 = v316;  // cold
u64 l61 = 0xFFFFFFFF;  // cold
for (;;) {  // cold
u64 v317 = At<u64>((void*)l60, 0x18);  // cold
u64 v318 = At<u64>((void*)l60, 0x20);  // cold
u64 v319 = At<u64>((void*)l60, 0x28);  // cold
u64 t262 = (u64)(v317 + (u64)((s64)v319 >> 1));  // cold
u64 m1591;  // cold
if ((((u32)v319 >> 0) & 1) == 0) {  // cold
m1591 = v318;  // cold
} else {
u64 v320 = At<u64>((void*)t262, 0x0);  // cold
u64 t263 = (u64)((u8*)v320) + v318;  // cold
u64 v321 = At<u64>((void*)t263, 0x0);  // cold
m1591 = v321;  // cold
}
u64 v322 = At<u64>((void*)l60, 0x10);  // cold
Floats4f r28 = ((Floats4f (*)(u64, u64, u64, u64))m1591)(t262, m159, (u64)v315, 0xFFFFFFFF);  // cold
u64 xj28_1 = JUNK_X(1);  // cold
u64 v323 = At<u64>(frame, 0x78);  // cold
if (v322 == 0) {  // cold
m1599 = v323;  // cold
m1593 = r28.f0;  // cold
m1594 = r28.f1;  // cold
m1595 = r28.f2;  // cold
m1596 = r28.f3;  // cold
m1598 = xj28_1;  // cold
break;
} else {
f32 nl59 = r28.f0;  // cold
u64 nl60 = v322;  // cold
u64 nl61 = (u64)(u32)l61;  // cold
l59 = nl59;  // cold
l60 = nl60;  // cold
l61 = nl61;  // cold
continue;
}
}
m1611 = m1599;  // cold
m1601 = m1593;  // cold
m1602 = m1594;  // cold
m1603 = m1595;  // cold
m1604 = m1596;  // cold
m1615 = (u32)l61;  // cold
m1605 = m1598;  // cold
} else {
m1611 = m1050;
m1601 = m1040;
m1602 = m1041;
m1603 = m1042;
m1604 = m1043;
m1615 = 0xFFFFFFFF;
m1605 = m1044;
}
u64 v324 = At<u64>(frame, 0x60);
At<u8>((void*)v324, 0x10) = 0x0;
At<u8>((void*)m1611, 0x134) = 0x0;
At<u8>((void*)m1611, 0x154) = 0x0;
At<u8>((void*)m1611, 0x144) = 0x0;
At<u32>((void*)m1611, 0x158) = 0x0;
m1628 = m1611;
m1618 = m1601;
m1619 = m1602;
m1620 = m1603;
m1621 = m1604;
m1632 = m1615;
m1622 = m1605;
} else {
m1628 = m1050;
m1618 = m1040;
m1619 = m1041;
m1620 = m1042;
m1621 = m1043;
m1632 = 0xFFFFFFFF;
m1622 = m1044;
}
m1656 = m1628;
m1635 = m1618;
m1636 = m1619;
m1641 = m1620;
m1644 = m1621;
m1645 = JUNK_S(4);
m1646 = JUNK_S(5);
m1647 = JUNK_S(6);
m1648 = JUNK_S(7);
m1659 = 0x0;
m1663 = m1632;
m1649 = m1622;
}
tail88:;
m1687 = m1656;
m1666 = m1635;
m1667 = m1636;
m1672 = m1641;
m1675 = m1644;
m1676 = m1645;
m1677 = m1646;
m1678 = m1647;
m1679 = m1648;
m1696 = (u8*)m1050 + 0x15C;
m1691 = m1659;
m1695 = m1663;
m1690 = v223;
m1680 = m1649;
}
tail62:;
u32 v325 = At<u32>((void*)m1687, 0x120);
At<u8>((void*)m1687, 0xCC) = 0x0;
At<u8>((void*)m1687, 0x10C) = 0x0;
At<u8>((void*)m1687, 0x1DC) = 0x0;
u64 m1866;
u64 m1895;
u64 m1902;
u64 m1859;
u64 m1888;
f32 m1855;
f32 m1884;
f32 m1856;
f32 m1885;
f32 m1857;
f32 m1886;
f32 m1858;
f32 m1887;
u32 m1901;
f32 m1845;
f32 m1874;
f32 m1846;
f32 m1875;
f32 m1851;
f32 m1880;
f32 m1854;
f32 m1883;
if ((u32)(v325 + 0x1u) == 0) {
m1866 = m1687;
m1859 = m1680;
m1855 = m1676;
m1856 = m1677;
m1857 = m1678;
m1858 = m1679;
m1845 = m1666;
m1846 = m1667;
m1851 = m1672;
m1854 = m1675;
goto tail89;
}
{
u64 t264 = (u64)((u64)v325 & 0x1FFFFull);
u64 t265 = (u64)(m159 + (t264 << 4));
u64 t266 = (u64)((u8*)t265) + 0x570160ull;
u64 v326 = At<u64>((void*)t266, 0x0);
if (v326 == 0) {
m1866 = m1687;
m1859 = m1680;
m1855 = m1676;
m1856 = m1677;
m1857 = m1678;
m1858 = m1679;
m1845 = m1666;
m1846 = m1667;
m1851 = m1672;
m1854 = m1675;
goto tail89;
}
u32 v327 = At<u32>((void*)v326, 0x18);
if (v327 != v325) {
m1866 = m1687;
m1859 = m1680;
m1855 = m1676;
m1856 = m1677;
m1857 = m1678;
m1858 = m1679;
m1845 = m1666;
m1846 = m1667;
m1851 = m1672;
m1854 = m1675;
goto tail89;
}
u32 v328 = (u32)At<u8>((void*)v326, 0x1C);
u32 t267 = (u32)(v328 & 0x6u);
if (t267 != 0x2u) {
m1866 = m1687;
m1859 = m1680;
m1855 = m1676;
m1856 = m1677;
m1857 = m1678;
m1858 = m1679;
m1845 = m1666;
m1846 = m1667;
m1851 = m1672;
m1854 = m1675;
goto tail89;
}
u64 v329 = At<u64>((void*)v326, 0x20);
if (v329 == 0) {
m1866 = m1687;
m1859 = v329;
m1855 = m1676;
m1856 = m1677;
m1857 = m1678;
m1858 = m1679;
m1845 = m1666;
m1846 = m1667;
m1851 = m1672;
m1854 = m1675;
goto tail89;
}
Pair2 p29 = Fn_7100220BCC(m159, v329, 0x0, 0x0);
u64 r29 = p29.x;
u64 y29 = p29.y;
u64 v330 = At<u64>(frame, 0x78);
if (r29 == 0) {
m1866 = v330;
m1859 = y29;
m1855 = JUNK_S(4);
m1856 = JUNK_S(5);
m1857 = JUNK_S(6);
m1858 = JUNK_S(7);
m1845 = JUNK_S(0);
m1846 = JUNK_S(1);
m1851 = JUNK_S(2);
m1854 = JUNK_S(3);
goto tail89;
}
u32 v331 = At<u32>((void*)m1696, 0x0);
u64 m1724;
u64 m1723;
u64 m1725;
if ((u32)(v331 + 0x1u) != 0) {
m1724 = v330;
m1723 = y29;
m1725 = JUNK_X(3);
} else {
u32 v332 = (u32)At<u8>(frame, 0x94);
void* m1699;
u64 m1715;
u64 m1714;
u64 m1716;
if (!(v332 == 0)) {
m1699 = (frame + 0x88);
goto tail94;
}
{
if (!(m1691 == 0)) {
m1699 = (frame + 0x1C8);
goto tail94;
}
m1715 = v330;
m1714 = y29;
m1716 = JUNK_X(3);
goto tail95;
}
tail94:;
{
u64 v333 = At<u64>((void*)r29, 0x98);
u64 m1704;
u64 m1706;
u64 m1705;
u64 m1707;
if (v333 == 0) {
m1704 = 0xFFFFFFFF;
m1706 = v330;
m1705 = y29;
m1707 = (u64)(u64)m1699;
} else {
u64 v334 = At<u64>((void*)v333, 0x0);
u64 v335 = At<u64>((void*)r29, 0x20);
u64 v336 = At<u64>((void*)v334, 0x20);
Pair2 p30 = ((Pair2 (*)(u64, u64, u64, void*))v336)(v333, m159, v335, m1699);
u64 r30 = p30.x;
u64 y30 = p30.y;
u64 v337 = At<u64>(frame, 0x78);
m1704 = r30;
m1706 = v337;
m1705 = y30;
m1707 = JUNK_X(3);
}
At<u32>((void*)m1696, 0x0) = (u32)m1704;
m1715 = m1706;
m1714 = m1705;
m1716 = m1707;
}
tail95:;
m1724 = m1715;
m1723 = m1714;
m1725 = m1716;
}
u64 v338 = At<u64>((void*)r29, 0x98);
u64 m1785;
u64 m1789;
u64 m1820;
u32 m1788;
u32 m1819;
if (!(v338 != 0)) {
m1785 = m1724;
m1789 = m159;
m1788 = m1695;
goto tail96;
}
{
u64 v339 = At<u64>((void*)v338, 0x0);
u64 v340 = At<u64>((void*)v339, 0x10);
u32 r31 = ((u32 (*)(u64, u64, u64, u64))v340)(v338, m1723, JUNK_X(2), m1725);
u32 v341 = (u32)At<u8>(frame, 0x94);
if (v341 == 0) {
goto tail97;
}
{
if (r31 != 0x5AFDEE66u) {
goto tail97;
}
u64 v342 = At<u64>((void*)r29, 0x20);
u64 v343 = At<u64>((void*)v342, 0x38);
u64 v344 = At<u64>(frame, 0x78);
f32 v345 = At<f32>((void*)v343, 0xC);
f32 v346 = At<f32>((void*)v343, 0x1C);
f32 v347 = At<f32>((void*)v343, 0x2C);
u32 v348 = (u32)At<u8>((void*)v344, 0x134);
f32 m1729;
f32 m1728;
f32 m1727;
if (v348 == 0) {
u64 v349 = At<u64>(frame, 0x78);
At<u8>((void*)v349, 0x134) = 0x1;
m1729 = 0.0f;
m1728 = 0.0f;
m1727 = 0.0f;
} else {
u64 v350 = At<u64>(frame, 0x78);
f32 v351 = At<f32>((void*)v350, 0x128);
f32 t268 = v345 - v351;
f32 v352 = At<f32>((void*)v350, 0x12C);
f32 t269 = v346 - v352;
f32 v353 = At<f32>((void*)v350, 0x130);
f32 t270 = v347 - v353;
m1729 = t268;
m1728 = t269;
m1727 = t270;
}
u64 v354 = At<u64>(frame, 0x78);
At<f32>((void*)v354, 0x128) = v345;
u32 v355 = At<u32>((void*)v354, 0x158);
f32 v356 = At<f32>(frame, 0x88);
At<f32>((void*)v354, 0x12C) = v346;
At<f32>((void*)v354, 0x130) = v347;
u32 t271 = (u32)(v355 + 0x1u);
At<u32>((void*)v354, 0x158) = t271;
u32 v357 = (u32)At<u8>((void*)v354, 0x154);
u32 m1749;
if (v357 == 0) {
goto tail98;
}
{
f32 v358 = At<f32>((void*)v354, 0x148);
f32 t272 = __builtin_fabsf(v358 - v356);
f32 v359 = At<f32>(G_71013BEE0C, 0);
if (!(t272 < v359)) {
goto tail98;
}
u64 v360 = At<u64>(frame, 0x78);
f32 v361 = At<f32>(frame, 0x8C);
f32 v362 = At<f32>((void*)v360, 0x14C);
f32 t273 = __builtin_fabsf(v362 - v361);
if (!(t273 < v359)) {
goto tail98;
}
u64 v363 = At<u64>(frame, 0x78);
f32 v364 = At<f32>(frame, 0x90);
f32 v365 = At<f32>((void*)v363, 0x150);
f32 t274 = __builtin_fabsf(v365 - v364);
if (!(t274 < v359)) {
goto tail98;
}
u64 v366 = At<u64>(frame, 0x78);
u32 v367 = At<u32>((void*)v366, 0x140);
m1749 = v367;
goto tail101;
}
tail98:;
{
u64 t275 = (u64)((u8*)m159) + 0x6F0924ull;
u32 v368 = At<u32>((void*)t275, 0x0);
u32 t276 = (u32)(v368 + 0x1u);
u32 t277 = (u32)(t276 - m1690);
u32 t278 = (u32)((t276 < m1690) ? 0x0u : t277);
f32 t279 = (f32)(u32)t278;
f32 t280 = m1729 * t279;
f32 t281 = m1728 * t279;
f32 t282 = m1727 * t279;
f32 t283 = v356 + t280;
f32 v369 = At<f32>(frame, 0x8C);
f32 v370 = At<f32>(frame, 0x90);
f32 t284 = v370 + t282;
f32 t285 = v369 + t281;
At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t283);
At<u64>(frame, 0x38) = 0x0;
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t284);
At<u64>(frame, 0x48) = 0x0;
At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t285);
At<u64>(frame, 0x18) = 0x0;
new ((frame + 0xD0)) Result(Fn_InvertMatrix34(v343));
u64 v371 = At<u64>(frame, 0xD0);
u64 v372 = At<u64>(frame, 0xD8);
u64 v373 = At<u64>(frame, 0xE0);
u64 v374 = At<u64>(frame, 0xE8);
u64 v375 = At<u64>(frame, 0xF0);
u64 v376 = At<u64>(frame, 0xF8);
u64 v377 = At<u64>(frame, 0x78);
v4f t286 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v371), vcreate_u64(v372))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v375), vcreate_u64(v376))));
v4f t287 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v371), vcreate_u64(v372))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v375), vcreate_u64(v376))));
v4f t288 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v373), vcreate_u64(v374))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t289 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v373), vcreate_u64(v374))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
u32 v378 = (u32)At<u8>((void*)v377, 0x144);
v4f t290 = vzip1q_f32(t286, t288);
v4f t291 = vzip2q_f32(t286, t288);
v4f t292 = vzip1q_f32(t287, t289);
v4f t293 = vzip2q_f32(t287, t289);
u64 v379 = At<u64>(frame, 0x30);
u64 v380 = At<u64>(frame, 0x38);
v4f t294 = vmulq_laneq_f32(t290, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v379), vcreate_u64(v380))), 0);
u64 v381 = At<u64>(frame, 0x10);
u64 v382 = At<u64>(frame, 0x18);
v4f t295 = vfmaq_laneq_f32(t294, t291, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v381), vcreate_u64(v382))), 0);
u64 v383 = At<u64>(frame, 0x40);
u64 v384 = At<u64>(frame, 0x48);
v4f t296 = vfmaq_laneq_f32(t295, t292, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v383), vcreate_u64(v384))), 0);
v4f t297 = vaddq_f32(t293, t296);
f32 t298 = vgetq_lane_f32(t297, 2);
At<f64>((void*)v377, 0x138) = vgetq_lane_f64(vreinterpretq_f64_f32(t297), 0);
At<f32>((void*)v377, 0x140) = vgetq_lane_f32(t297, 2);
if (!(v378 != 0)) {
u64 v385 = At<u64>(frame, 0x78);
At<u8>((void*)v385, 0x144) = 0x1;
}
u64 v386 = At<u64>(frame, 0x78);
u64 v387 = At<u64>(frame, 0x88);
At<u64>((void*)v354, 0x148) = v387;
u32 t299 = __builtin_bit_cast(u32, t298);
u32 v388 = (u32)At<u8>((void*)v386, 0x154);
u32 v389 = At<u32>(frame, 0x90);
At<u32>((void*)v354, 0x150) = v389;
if (!(v388 != 0)) {
u64 v390 = At<u64>(frame, 0x78);
At<u8>((void*)v390, 0x154) = 0x1;
}
u64 v391 = At<u64>(frame, 0x78);
At<u32>((void*)v391, 0x158) = 0x0;
m1749 = t299;
}
tail101:;
u64 v392 = At<u64>((void*)v343, 0x0);
u64 v393 = At<u64>((void*)v343, 0x8);
u64 v394 = At<u64>((void*)v343, 0x10);
u64 v395 = At<u64>((void*)v343, 0x18);
u64 v396 = At<u64>((void*)v343, 0x20);
u64 v397 = At<u64>((void*)v343, 0x28);
u64 v398 = At<u64>(frame, 0x78);
v4f t300 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v392), vcreate_u64(v393))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v396), vcreate_u64(v397))));
v4f t301 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v392), vcreate_u64(v393))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v396), vcreate_u64(v397))));
v4f t302 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v394), vcreate_u64(v395))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t303 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v394), vcreate_u64(v395))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t304 = vzip1q_f32(t300, t302);
v4f t305 = vzip2q_f32(t300, t302);
v4f t306 = vzip1q_f32(t301, t303);
v4f t307 = vzip2q_f32(t301, t303);
f64 v399 = At<f64>((void*)v398, 0x138);
v4f t308 = vmulq_laneq_f32(t304, vreinterpretq_f32_f64(vsetq_lane_f64(v399, vdupq_n_f64(0), 0)), 0);
v4f t309 = vfmaq_laneq_f32(t308, t305, vreinterpretq_f32_f64(vsetq_lane_f64(v399, vdupq_n_f64(0), 0)), 1);
f64 t310 = __builtin_bit_cast(f64, (u64)m1749);
u32 v400 = (u32)At<u8>((void*)v398, 0xCC);
v4f t311 = vfmaq_laneq_f32(t309, t306, vreinterpretq_f32_f64(vsetq_lane_f64(t310, vdupq_n_f64(0), 0)), 0);
v4f t312 = vaddq_f32(t307, t311);
At<f64>((void*)v398, 0xC0) = vgetq_lane_f64(vreinterpretq_f64_f32(t312), 0);
At<f32>((void*)v398, 0xC8) = vgetq_lane_f32(t312, 2);
if (!(v400 != 0)) {
u64 v401 = At<u64>(frame, 0x78);
At<u8>((void*)v401, 0xCC) = 0x1;
}
u64 v402 = At<u64>(frame, 0x78);
At<u8>((void*)v402, 0x1DC) = 0x1;
goto tail102;
}
tail97:;
{
u64 v403 = At<u64>((void*)r29, 0x98);
u64 v404 = At<u64>(frame, 0x78);
if (v403 == 0) {
m1785 = v404;
m1789 = m159;
m1788 = m1695;
goto tail96;
}
u64 v405 = At<u64>((void*)v403, 0x0);
u32 v406 = At<u32>((void*)m1696, 0x0);
u64 v407 = At<u64>((void*)r29, 0x20);
u64 v408 = At<u64>((void*)v405, 0x18);
new ((frame + 0xD0)) Result(((Result (*)(u64, u64, u64, u64, u64))v408)(v403, m159, v407, (u64)v406, 0x0));
u32 v409 = (u32)At<u8>(frame, 0xDC);
if (!(v409 != 0)) {
u64 v414 = At<u64>(frame, 0x78);
m1785 = v414;
m1789 = m159;
m1788 = m1695;
goto tail96;
}
f32 v410 = At<f32>(frame, 0xD0);
f32 v411 = At<f32>(frame, 0xD4);
f32 v412 = At<f32>(frame, 0xD8);
u64 v413 = At<u64>(frame, 0x78);
u64 v415 = At<u64>((void*)r29, 0x30);
f32 v416 = At<f32>((void*)v415, 0x8);
f32 v417 = At<f32>((void*)v415, 0xC);
f32 v418 = At<f32>((void*)v415, 0x10);
f32 m1754;
f32 m1755;
f32 m1758;
if (!(v416 == 0.0f)) {
goto tail104;
}
{
if (!(v417 == 0.0f)) {
goto tail104;
}
if (!(v418 == 0.0f)) {
goto tail104;
}
m1754 = v410;
m1755 = v411;
m1758 = v412;
goto tail106;
}
tail104:;
{
u64 v419 = At<u64>((void*)r29, 0x20);
u64 v420 = At<u64>((void*)v419, 0x38);
f32 v421 = At<f32>((void*)v420, 0x0);
f32 v422 = At<f32>((void*)v420, 0x4);
f32 t313 = v417 * v422;
f32 v423 = At<f32>((void*)v420, 0x8);
f32 t314 = __builtin_elementwise_fma(v421, v416, t313);
f32 t315 = __builtin_elementwise_fma(v423, v418, t314);
f32 v424 = At<f32>((void*)v420, 0x10);
f32 v425 = At<f32>((void*)v420, 0x14);
f32 t316 = v417 * v425;
f32 v426 = At<f32>((void*)v420, 0x18);
f32 t317 = __builtin_elementwise_fma(v424, v416, t316);
f32 t318 = __builtin_elementwise_fma(v426, v418, t317);
f32 v427 = At<f32>((void*)v420, 0x20);
f32 v428 = At<f32>((void*)v420, 0x24);
f32 t319 = v410 + t315;
f32 t320 = v417 * v428;
f32 t321 = __builtin_elementwise_fma(v427, v416, t320);
f32 v429 = At<f32>((void*)v420, 0x28);
f32 t322 = v411 + t318;
f32 t323 = __builtin_elementwise_fma(v429, v418, t321);
f32 t324 = v412 + t323;
m1754 = t319;
m1755 = t322;
m1758 = t324;
}
tail106:;
u32 v430 = (u32)At<u8>((void*)v413, 0xCC);
At<f32>((void*)v413, 0xC0) = m1754;
At<f32>((void*)v413, 0xC4) = m1755;
At<f32>((void*)v413, 0xC8) = m1758;
if (!(v430 != 0)) {
At<u8>((void*)v413, 0xCC) = 0x1;
}
At<u8>((void*)v413, 0x134) = 0x0;
At<u8>((void*)v413, 0x154) = 0x0;
At<u8>((void*)v413, 0x144) = 0x0;
At<u32>((void*)v413, 0x158) = 0x0;
}
tail102:;
m1820 = m159;
m1819 = m1695;
goto tail107;
}
tail96:;
{
u64 v431 = At<u64>((void*)r29, 0x20);
u64 v432 = At<u64>((void*)v431, 0x38);
f32 v433 = At<f32>((void*)v432, 0x44);
f32 v434 = At<f32>((void*)v432, 0x3C);
f32 v435 = At<f32>((void*)v432, 0x40);
u64 v436 = At<u64>((void*)r29, 0x30);
f32 v437 = At<f32>((void*)v436, 0x8);
f32 v438 = At<f32>((void*)v436, 0xC);
f32 v439 = At<f32>((void*)v436, 0x10);
f32 m1792;
f32 m1793;
f32 m1796;
if (!(v437 == 0.0f)) {
goto tail108;
}
{
if (!(v438 == 0.0f)) {
goto tail108;
}
if (!(v439 == 0.0f)) {
goto tail108;
}
m1792 = v434;
m1793 = v435;
m1796 = v433;
goto tail110;
}
tail108:;
{
u64 v440 = At<u64>((void*)r29, 0x20);
u64 v441 = At<u64>((void*)v440, 0x38);
f32 v442 = At<f32>((void*)v441, 0x0);
f32 v443 = At<f32>((void*)v441, 0x4);
f32 t325 = v438 * v443;
f32 v444 = At<f32>((void*)v441, 0x8);
f32 t326 = __builtin_elementwise_fma(v442, v437, t325);
f32 t327 = __builtin_elementwise_fma(v444, v439, t326);
f32 v445 = At<f32>((void*)v441, 0x10);
f32 v446 = At<f32>((void*)v441, 0x14);
f32 t328 = v438 * v446;
f32 v447 = At<f32>((void*)v441, 0x18);
f32 t329 = __builtin_elementwise_fma(v445, v437, t328);
f32 t330 = __builtin_elementwise_fma(v447, v439, t329);
f32 v448 = At<f32>((void*)v441, 0x20);
f32 v449 = At<f32>((void*)v441, 0x24);
f32 t331 = v434 + t327;
f32 t332 = v438 * v449;
f32 t333 = __builtin_elementwise_fma(v448, v437, t332);
f32 v450 = At<f32>((void*)v441, 0x28);
f32 t334 = v435 + t330;
f32 t335 = __builtin_elementwise_fma(v450, v439, t333);
f32 t336 = v433 + t335;
m1792 = t331;
m1793 = t334;
m1796 = t336;
}
tail110:;
u32 v451 = (u32)At<u8>((void*)m1785, 0xCC);
At<f32>((void*)m1785, 0xC0) = m1792;
At<f32>((void*)m1785, 0xC4) = m1793;
At<f32>((void*)m1785, 0xC8) = m1796;
if (!(v451 != 0)) {
At<u8>((void*)m1785, 0xCC) = 0x1;
}
At<u8>((void*)m1785, 0x134) = 0x0;
At<u8>((void*)m1785, 0x154) = 0x0;
At<u8>((void*)m1785, 0x144) = 0x0;
At<u32>((void*)m1785, 0x158) = 0x0;
m1820 = m1789;
m1819 = m1788;
}
tail107:;
u32 v452 = At<u32>((void*)m1696, 0x0);
new ((frame + 0xD0)) Result(Fn_710022245C(r29, m1820, (u64)v452, 0xFFFFFFFF));
u64 v453 = At<u64>(frame, 0x78);
u64 m1842;
f32 m1838;
f32 m1839;
f32 m1840;
f32 m1841;
if ((u64)((u64)m1724 + 0xD0) == (u64)(u64)((frame + 0xD0))) {
m1842 = JUNK_X(1);
m1838 = JUNK_S(0);
m1839 = JUNK_S(1);
m1840 = JUNK_S(2);
m1841 = JUNK_S(3);
} else {
u32 v454 = (u32)At<u8>(frame, 0x10C);
u64 m1835;
f32 m1831;
f32 m1832;
f32 m1833;
f32 m1834;
if (v454 == 0) {
At<u8>((void*)v453, 0x10C) = 0x0;
m1835 = JUNK_X(1);
m1831 = JUNK_S(0);
m1832 = JUNK_S(1);
m1833 = JUNK_S(2);
m1834 = JUNK_S(3);
} else {
u32 v455 = (u32)At<u8>((void*)v453, 0x10C);
u64 m1829;
f32 m1824;
f32 m1825;
f32 m1826;
f32 m1827;
if (v455 != 0) {
Floats4f r35 = Fn_memcpy((u8*)m1724 + 0xD0, (frame + 0xD0), 0x3C);  // cold
u64 xj35_1 = JUNK_X(1);  // cold
m1829 = xj35_1;  // cold
m1824 = r35.f0;  // cold
m1825 = r35.f1;  // cold
m1826 = r35.f2;  // cold
m1827 = r35.f3;  // cold
} else {
Floats4f r36 = Fn_memcpy((u8*)m1724 + 0xD0, (frame + 0xD0), 0x38);
u64 xj36_1 = JUNK_X(1);
u32 v456 = At<u32>(frame, 0x108);
At<u32>((void*)v453, 0x108) = v456;
At<u8>((void*)v453, 0x10C) = 0x1;
m1829 = xj36_1;
m1824 = r36.f0;
m1825 = r36.f1;
m1826 = r36.f2;
m1827 = r36.f3;
}
m1835 = m1829;
m1831 = m1824;
m1832 = m1825;
m1833 = m1826;
m1834 = m1827;
}
m1842 = m1835;
m1838 = m1831;
m1839 = m1832;
m1840 = m1833;
m1841 = m1834;
}
m1895 = v453;
m1902 = m1820;
m1888 = m1842;
m1884 = JUNK_S(4);
m1885 = JUNK_S(5);
m1886 = JUNK_S(6);
m1887 = JUNK_S(7);
m1901 = m1819;
m1874 = m1838;
m1875 = m1839;
m1880 = m1840;
m1883 = m1841;
goto tail111;
}
tail89:;
{
u32 m1870;
u32 m1869;
if (m1691 != 0) {
u64 v457 = At<u64>(frame, 0x1C8);  // cold
At<u64>((void*)m1687, 0xC0) = v457;  // cold
u32 v458 = (u32)At<u8>((void*)m1866, 0xCC);  // cold
u32 v459 = At<u32>(frame, 0x1D0);  // cold
m1870 = v459;  // cold
m1869 = v458;  // cold
goto tail112;  // cold
}
{
u32 v460 = (u32)At<u8>(frame, 0x94);
if (v460 != 0) {
u64 v461 = At<u64>(frame, 0x88);  // cold
At<u64>((void*)m1687, 0xC0) = v461;  // cold
u32 v462 = (u32)At<u8>((void*)m1866, 0xCC);  // cold
u32 v463 = At<u32>(frame, 0x90);  // cold
m1870 = v463;  // cold
m1869 = v462;  // cold
goto tail112;  // cold
}
goto tail113;
}
tail112:;
{
At<u32>((void*)m1687, 0xC8) = m1870;
if (!(m1869 != 0)) {
At<u8>((void*)m1866, 0xCC) = 0x1;
}
}
tail113:;
m1895 = m1866;
m1902 = m159;
m1888 = m1859;
m1884 = m1855;
m1885 = m1856;
m1886 = m1857;
m1887 = m1858;
m1901 = m1695;
m1874 = m1845;
m1875 = m1846;
m1880 = m1851;
m1883 = m1854;
}
tail111:;
u64 v464 = At<u64>((void*)m1895, 0x20);
u64 v465 = At<u64>((void*)v464, 0xF0);
u64 v466 = (u64)(s32)At<u32>((void*)v464, 0xE8);
u64 m1908;
u64 m1915;
if ((u32)v466 == 0) {
m1908 = v465;
goto tail114;
}
{
u64 t337 = (u64)(v466 << 2);
u64 l62 = v465;
u64 l63 = t337;
for (;;) {
u32 v467 = At<u32>((void*)l62, 0x0);
if (v467 == 0xCDF88CA0u) {
m1908 = l62;
goto tail114;
} else {
u64 t338 = (u64)(l63 - 0x4ull);
if (l63 != 0x4ull) {
u64 nl62 = (u64)((u64)l62 + 0x4);
u64 nl63 = t338;
l62 = nl62;
l63 = nl63;
continue;
} else {
break;
}
}
}
m1915 = (u64)(u64)G_71013CE3C0;
goto tail115;
}
tail114:;
{
u64 t339 = (u64)(v465 + (v466 << 2));
u64 m1911;
if (m1908 == t339) {
m1911 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v468 = At<u64>((void*)v464, 0xB0);
u64 t340 = (u64)(m1908 - v465);
u64 t341 = (u64)(v468 + t340);
m1911 = t341;
}
m1915 = m1911;
}
tail115:;
u32 v469 = At<u32>((void*)m1915, 0x0);
u64 m2427;
u64 m2435;
u32 m2434;
f32 m2404;
f32 m2405;
f32 m2410;
f32 m2413;
f32 m2414;
f32 m2415;
f32 m2416;
f32 m2417;
u64 m2418;
u64 m2436;
if ((u32)(v469 + 0x1u) == 0) {
m2427 = m1895;
m2435 = m1902;
m2434 = m1901;
m2404 = m1874;
m2405 = m1875;
m2410 = m1880;
m2413 = m1883;
m2414 = m1884;
m2415 = m1885;
m2416 = m1886;
m2417 = m1887;
m2418 = m1888;
m2436 = JUNK_X(3);
} else {
u64 t342 = (u64)((u64)v469 & 0x1FFFFull);
u64 t343 = (u64)(t342 << 4);
u64 t344 = (u64)((u8*)m1902 + 0x570160) + t343;
u64 v470 = At<u64>((void*)t344, 0x0);
u64 m2394;
u64 m2400;
u32 m2399;
f32 m2371;
f32 m2372;
f32 m2377;
f32 m2380;
f32 m2381;
f32 m2382;
f32 m2383;
f32 m2384;
u64 m2385;
u64 m2401;
if (v470 == 0) {
m2394 = m1895;
m2400 = m1902;
m2399 = m1901;
m2371 = m1874;
m2372 = m1875;
m2377 = m1880;
m2380 = m1883;
m2381 = m1884;
m2382 = m1885;
m2383 = m1886;
m2384 = m1887;
m2385 = m1888;
m2401 = JUNK_X(3);
} else {
u32 v471 = At<u32>((void*)v470, 0x18);
u64 m2361;
u64 m2367;
u32 m2366;
f32 m2338;
f32 m2339;
f32 m2344;
f32 m2347;
f32 m2348;
f32 m2349;
f32 m2350;
f32 m2351;
u64 m2352;
u64 m2368;
if (v471 != v469) {
m2361 = m1895;
m2367 = m1902;
m2366 = m1901;
m2338 = m1874;
m2339 = m1875;
m2344 = m1880;
m2347 = m1883;
m2348 = m1884;
m2349 = m1885;
m2350 = m1886;
m2351 = m1887;
m2352 = m1888;
m2368 = JUNK_X(3);
} else {
u32 v472 = (u32)At<u8>((void*)v470, 0x1C);
u32 t345 = (u32)(v472 & 0x6u);
u64 m2328;
u64 m2334;
u32 m2333;
f32 m2305;
f32 m2306;
f32 m2311;
f32 m2314;
f32 m2315;
f32 m2316;
f32 m2317;
f32 m2318;
u64 m2319;
u64 m2335;
if (t345 != 0x2u) {
m2328 = m1895;
m2334 = m1902;
m2333 = m1901;
m2305 = m1874;
m2306 = m1875;
m2311 = m1880;
m2314 = m1883;
m2315 = m1884;
m2316 = m1885;
m2317 = m1886;
m2318 = m1887;
m2319 = m1888;
m2335 = JUNK_X(3);
} else {
u64 v473 = At<u64>((void*)v470, 0x0);
u32 v474 = (u32)At<u8>(frame, 0x84);
u64 v475 = At<u64>((void*)v473, 0x10);
Pair2 p37 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v475)(v470, m1888, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1884, m1885, m1886, m1887);
u64 r37 = p37.x;
u64 y37 = p37.y;
u64 v476 = At<u64>(frame, 0x78);
u64 m2295;
u64 m2301;
u32 m2300;
f32 m2283;
f32 m2284;
f32 m2285;
u64 m2286;
u64 m2302;
if ((u32)r37 != 0xCDF88CA0u) {
m2295 = v476;
m2301 = m1902;
m2300 = m1901;
m2283 = JUNK_S(5);
m2284 = JUNK_S(6);
m2285 = JUNK_S(7);
m2286 = y37;
m2302 = JUNK_X(3);
} else {
u32 v477 = (u32)At<u8>((void*)v470, 0x386);
u64 m2271;
u64 m2277;
u32 m2276;
f32 m2259;
f32 m2260;
f32 m2261;
u64 m2262;
u64 m2278;
if (v477 == 0) {
m2271 = v476;
m2277 = m1902;
m2276 = m1901;
m2259 = JUNK_S(5);
m2260 = JUNK_S(6);
m2261 = JUNK_S(7);
m2262 = y37;
m2278 = JUNK_X(3);
} else {
u64 v478 = At<u64>(frame, 0x60);
u32 v479 = (u32)At<u8>((void*)v478, 0x12);
u32 m1947;
u64 m1945;
u64 m1944;
if (v479 != 0) {
m1947 = v479;
m1945 = v476;
m1944 = y37;
} else {
u32 v480 = At<u32>(frame, 0x2C);
u32 m1941;
u64 m1939;
u64 m1938;
if (((v480 >> 0) & 1) != 0) {
At<u64>(frame, 0xD0) = 0x4334000043340000;
At<u64>(frame, 0xD8) = 0x4334000043340000;
u32 v481 = At<u32>((void*)v476, 0x120);
f32 m1927;
f32 m1928;
f32 m1929;
f32 m1930;
if ((u32)(v481 + 0x1u) == 0) {
goto tail116;  // cold
}
{
u64 t346 = (u64)((u64)v481 & 0x1FFFFull);
u64 t347 = (u64)(t346 << 4);
u64 t348 = (u64)((u8*)m1902 + 0x570160) + t347;
u64 v482 = At<u64>((void*)t348, 0x0);
if (v482 == 0) {
goto tail116;  // cold
}
u32 v483 = At<u32>((void*)v482, 0x18);
if (v483 != v481) {
goto tail116;  // cold
}
u32 v484 = (u32)At<u8>((void*)v482, 0x1C);
u32 t349 = (u32)(v484 & 0x6u);
if (t349 != 0x2u) {
goto tail116;  // cold
}
u64 v485 = At<u64>((void*)v482, 0x0);
u64 v486 = At<u64>((void*)v485, 0x10);
u32 r38 = ((u32 (*)(u64))v486)(v482);
if (r38 != 0x3254E042u) {
goto tail116;  // cold
}
u64 v487 = At<u64>((void*)v482, 0x30);
f32 v488 = At<f32>((void*)v487, 0x50);
f32 v489 = At<f32>((void*)v487, 0x54);
f32 v490 = At<f32>((void*)v487, 0x64);
f32 v491 = At<f32>((void*)v487, 0x68);
u64 v492 = At<u64>((void*)v487, 0x5C);
At<u64>(frame, 0xD0) = v492;
At<f32>(frame, 0x218) = v488;
At<f32>(frame, 0x21C) = v489;
At<f32>(frame, 0xD8) = v490;
At<f32>(frame, 0xDC) = v491;
m1927 = v489;
m1928 = v488;
m1929 = v490;
m1930 = v491;
goto tail118;
}
tail116:;
{
f32 v493 = At<f32>(frame, 0x218);
f32 v494 = At<f32>(frame, 0x21C);
m1927 = v494;
m1928 = v493;
m1929 = JUNK_S(2);
m1930 = JUNK_S(3);
}
tail118:;
u64 v495 = At<u64>(frame, 0x78);
u64 v496 = At<u64>(frame, 0x78);
u32 v497 = At<u32>(frame, 0x50);
u32 v498 = At<u32>((void*)v495, 0x120);
Pair2 p39 = Fn_7100222B2C(v496, m1902, (u64)v498, (frame + 0xD0), (u64)v497, m1927, m1928);
u64 r39 = p39.x;
u64 y39 = p39.y;
u64 v499 = At<u64>(frame, 0x60);
u64 v500 = At<u64>(frame, 0x78);
u32 v501 = (u32)At<u8>((void*)v499, 0x12);
m1941 = v501;
m1939 = v500;
m1938 = y39;
} else {
m1941 = v479;
m1939 = v476;
m1938 = y37;
}
m1947 = m1941;
m1945 = m1939;
m1944 = m1938;
}
u64 m2092;
u64 m2098;
f32 m2078;
f32 m2079;
f32 m2080;
f32 m2081;
u32 m2097;
u64 m2083;
if (m1947 != 0) {
goto tail119;  // cold
}
{
u64 v502 = At<u64>((void*)m1945, 0x30);
u64 v503 = (u64)(s32)At<u32>((void*)v470, 0xA8);
u32 v504 = At<u32>((void*)v502, 0x1C);
u64 v505 = At<u64>((void*)v470, 0xB0);
u64 t350 = (u64)(v505 + (v503 << 2));
u64 m1955;
if ((s32)(u32)v503 < (s32)0x1u) {
m1955 = v505;
} else {
u64 t351 = (u64)(v503 & 0x3FFFFFFFFFFFFFFFull);
u64 m1949;
u64 l64 = v505;
u64 l65 = t351;
u64 l66 = 0x0;
for (;;) {
u64 t352 = (u64)(l65 >> 1);
u64 t353 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l65 >> 1));
u64 t354 = (u64)(l65 + t353);
u64 t355 = (u64)(l64 + (t352 << 2));
u32 v506 = At<u32>((void*)t355, 0x0);
u64 t356 = (u64)((v506 < v504) ? t354 : t352);
u64 t357 = (u64)((v506 < v504) ? (u64)((u64)t355 + 0x4) : l64);
if ((s64)t356 > (s64)0x0ull) {
u64 nl64 = t357;
u64 nl65 = t356;
u64 nl66 = t352;
l64 = nl64;
l65 = nl65;
l66 = nl66;
continue;
} else {
m1949 = t357;
break;
}
}
m1955 = m1949;
}
u64 m1971;
f32 m1965;
f32 m1966;
f32 m1967;
f32 m1968;
u64 m1970;
if (t350 == m1955) {
goto tail120;
} else {
u32 v507 = At<u32>((void*)m1955, 0x0);
if (v507 <= v504) {
u64 v508 = At<u64>((void*)v470, 0xC0);  // cold
if (v508 == 0) {  // cold
goto tail120;  // cold
} else {
u64 t358 = (u64)(m1955 - v505);  // cold
u64 t359 = (u64)(v508 + (t358 << 1));  // cold
u32 v509 = (u32)At<u8>((void*)t359, 0x4);  // cold
if (v509 == 0) {  // cold
goto tail120;  // cold
} else {
goto tail119;  // cold
}
}
} else {
goto tail120;
}
}
tail120:;
{
Floats4f r40 = Fn_710022130C(m1945, m1902, 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
u64 xj40_1 = JUNK_X(1);
u64 v510 = At<u64>(frame, 0x78);
m1971 = v510;
m1965 = r40.f0;
m1966 = r40.f1;
m1967 = r40.f2;
m1968 = r40.f3;
m1970 = xj40_1;
}
m2092 = m1971;
m2098 = JUNK_X(3);
m2078 = m1965;
m2079 = m1966;
m2080 = m1967;
m2081 = m1968;
m2097 = m1901;
m2083 = m1970;
goto tail124;
}
tail119:;
{
u32 v511 = At<u32>((void*)m1945, 0x164);
u64 m2069;
u64 m2075;
f32 m2055;
f32 m2056;
f32 m2057;
f32 m2058;
u32 m2074;
u64 m2060;
if ((u32)(v511 + 0x1u) == 0) {
m2069 = m1945;
m2075 = (u64)v511;
m2055 = JUNK_S(0);
m2056 = JUNK_S(1);
m2057 = JUNK_S(2);
m2058 = JUNK_S(3);
m2074 = m1901;
m2060 = m1944;
} else {
f32 v512 = At<f32>((void*)m1945, 0x18C);
f32 v513 = At<f32>((void*)m1945, 0x190);
u64 m1995;
f32 m1982;
f32 m1983;
f32 m1998;
f32 m1999;
f32 m2000;
f32 m2001;
u64 m2003;
if (v512 > v513) {
m1995 = (u64)v511;
m1982 = v512;
m1983 = v513;
goto tail125;
}
{
f32 v514 = At<f32>((void*)m1945, 0x194);
f32 v515 = At<f32>((void*)m1945, 0x198);
u32 t360 = (u32)((v474 != 0x0u) ? 1 : 0);
u32 v516 = At<u32>((void*)m1945, 0x178);
u32 v517 = At<u32>((void*)m1945, 0x180);
Pair2 p41 = Fn_710022387C(m1945, m1902, (u64)t360, (u64)v511, (u64)v516, (u64)v517, (u8*)m1945 + 0x19C, v514, v515);
u64 r41 = p41.x;
u64 y41 = p41.y;
if ((((u32)r41 >> 0) & 1) == 0) {
m1995 = JUNK_X(3);
m1982 = JUNK_S(0);
m1983 = JUNK_S(1);
goto tail125;
}
m1998 = JUNK_S(0);
m1999 = JUNK_S(1);
m2000 = JUNK_S(2);
m2001 = JUNK_S(3);
m2003 = y41;
goto tail126;
}
tail125:;
{
Floats4f r42 = Fn_710022130C(m1945, m1902, JUNK_X(2), m1995, m1982, m1983, 0.0f, 0.0f);
u64 xj42_1 = JUNK_X(1);
m1998 = r42.f0;
m1999 = r42.f1;
m2000 = r42.f2;
m2001 = r42.f3;
m2003 = xj42_1;
}
tail126:;
u32 v518 = At<u32>((void*)m1945, 0x164);
u32 v519 = At<u32>((void*)m1945, 0x124);
u32 v520 = At<u32>(frame, 0x50);
u32 t361 = (u32)((v518 != v519) ? 0x0u : v520);
u64 m2047;
f32 m2041;
f32 m2042;
f32 m2043;
f32 m2044;
u32 m2052;
u64 m2046;
if (((t361 >> 0) & 1) != 0) {
m2047 = m1945;
m2041 = m1998;
m2042 = m1999;
m2043 = m2000;
m2044 = m2001;
m2052 = m1901;
m2046 = m2003;
} else {
u32 v521 = At<u32>((void*)m1945, 0x160);
f32 m2031;
f32 m2032;
f32 m2033;
f32 m2034;
if ((u32)(v521 + 0x1u) == 0) {
m2031 = m1998;
m2032 = m1999;
m2033 = m2000;
m2034 = m2001;
} else {
u64 t362 = (u64)((u64)v521 & 0x1FFFFull);
u64 t363 = (u64)(t362 << 4);
u64 t364 = (u64)((u8*)m1902 + 0x570160) + t363;
u64 v522 = At<u64>((void*)t364, 0x0);
f32 m2022;
f32 m2023;
f32 m2024;
f32 m2025;
if (v522 == 0) {
m2022 = m1998;
m2023 = m1999;
m2024 = m2000;
m2025 = m2001;
} else {
u32 v523 = At<u32>((void*)v522, 0x18);
f32 m2013;
f32 m2014;
f32 m2015;
f32 m2016;
if (v523 != v521) {
m2013 = m1998;
m2014 = m1999;
m2015 = m2000;
m2016 = m2001;
} else {
u32 v524 = (u32)At<u8>((void*)v522, 0x1C);
u32 t365 = (u32)(v524 & 0x6u);
f32 m2007;
if (t365 != 0x2u) {
m2007 = m1998;
} else {
u64 v525 = At<u64>((void*)v522, 0x0);
u64 v526 = At<u64>((void*)v525, 0x10);
u32 r43 = ((u32 (*)(u64))v526)(v522);
if (!(r43 != 0x3254E042u)) {
u64 v527 = At<u64>((void*)v522, 0x30);
u32 v528 = (u32)At<u8>((void*)v527, 0x7A);
f32 m2004;
if (v528 != 0) {
f32 v529 = At<f32>((void*)v527, 0x58);
m2004 = v529;
} else {
m2004 = 3.0f;
}
u64 v530 = At<u64>(frame, 0x78);
At<f32>((void*)v530, 0x190) = m2004;
}
m2007 = JUNK_S(0);
}
m2013 = m2007;
m2014 = JUNK_S(1);
m2015 = JUNK_S(2);
m2016 = JUNK_S(3);
}
m2022 = m2013;
m2023 = m2014;
m2024 = m2015;
m2025 = m2016;
}
m2031 = m2022;
m2032 = m2023;
m2033 = m2024;
m2034 = m2025;
}
u64 v531 = At<u64>(frame, 0x78);
Pair2 p44 = Fn_7100223410(v531, m1902, (u8*)m1945 + 0x160, (u8*)v531 + 0x178, (u8*)v531 + 0x180);
u64 r44 = p44.x;
u64 y44 = p44.y;
f32 v532 = At<f32>((void*)v531, 0x18C);
f32 t366 = v532 + f0;
f32 t367 = ((u32)((u32)r44 & 0x1u) != 0) ? 0.0f : t366;
At<f32>((void*)v531, 0x18C) = t367;
m2047 = v531;
m2041 = t367;
m2042 = 0.0f;
m2043 = JUNK_S(2);
m2044 = JUNK_S(3);
m2052 = m1901;
m2046 = y44;
}
m2069 = m2047;
m2075 = JUNK_X(3);
m2055 = m2041;
m2056 = m2042;
m2057 = m2043;
m2058 = m2044;
m2074 = m2052;
m2060 = m2046;
}
m2092 = m2069;
m2098 = m2075;
m2078 = m2055;
m2079 = m2056;
m2080 = m2057;
m2081 = m2058;
m2097 = m2074;
m2083 = m2060;
}
tail124:;
u32 v533 = At<u32>((void*)m2092, 0x164);
At<u8>((void*)m2092, 0x1DD) = 0x0;
u64 m2225;
u64 m2247;
u64 m2253;
u32 m2252;
f32 m2235;
f32 m2236;
f32 m2237;
u64 m2216;
u64 m2238;
u64 m2226;
u64 m2254;
if ((u32)(v533 + 0x1u) == 0) {
m2225 = m2092;
m2216 = m2083;
m2226 = m2098;
goto tail127;
}
{
u64 t368 = (u64)((u64)v533 & 0x1FFFFull);
u64 t369 = (u64)(t368 << 4);
u64 t370 = (u64)((u8*)m1902 + 0x570160) + t369;
u64 v534 = At<u64>((void*)t370, 0x0);
u64 m2183;
u64 m2202;
u64 m2189;
u64 m2208;
u32 m2188;
u32 m2207;
f32 m2179;
f32 m2197;
f32 m2180;
f32 m2198;
f32 m2181;
f32 m2199;
u64 m2182;
u64 m2200;
if (v534 == 0) {
m2225 = m2092;
m2216 = m2083;
m2226 = m2098;
goto tail127;
}
{
u32 v535 = At<u32>((void*)v534, 0x18);
if (v535 != v533) {
m2225 = m2092;
m2216 = m2083;
m2226 = m2098;
goto tail127;
}
u32 v536 = (u32)At<u8>((void*)v534, 0x1C);
u32 t371 = (u32)(v536 & 0x6u);
if (t371 != 0x2u) {
m2225 = m2092;
m2216 = m2083;
m2226 = m2098;
goto tail127;
}
u64 v537 = At<u64>((void*)v534, 0x20);
if (v537 == 0) {
m2225 = m2092;
m2216 = v537;
m2226 = m2098;
goto tail127;
}
Pair2 p45 = Fn_7100220BCC(m1902, v537, 0x0, m2098);
u64 r45 = p45.x;
u64 y45 = p45.y;
u64 v538 = At<u64>(frame, 0x78);
if (!(r45 != 0)) {
m2225 = v538;
m2216 = y45;
m2226 = JUNK_X(3);
goto tail127;
}
u64 v539 = At<u64>((void*)r45, 0x98);
u64 m2142;
u64 m2168;
u64 m2147;
u32 m2146;
u64 m2166;
u64 m2141;
if (!(v539 != 0)) {
m2142 = v538;
m2147 = m1902;
m2146 = m2097;
m2141 = y45;
goto tail129;
}
{
u64 v540 = At<u64>((void*)v539, 0x0);
u64 v541 = At<u64>((void*)v540, 0x10);
Pair2 p46 = ((Pair2 (*)(u64))v541)(v539);
u64 r46 = p46.x;
u64 y46 = p46.y;
u32 v542 = (u32)At<u8>((void*)v538, 0xCC);
u64 m2133;
u64 m2131;
if (v542 == 0) {
goto tail130;
}
{
if ((u32)r46 != 0x5AFDEE66u) {
goto tail130;
}
u64 v543 = At<u64>(frame, 0x78);
At<u8>((void*)v543, 0x1DD) = 0x1;
u64 v544 = At<u64>((void*)r45, 0x20);
u64 v545 = At<u64>((void*)v544, 0x38);
u32 v546 = (u32)At<u8>((void*)v543, 0x174);
u32 m2110;
u64 m2108;
if (v546 == 0) {
new ((frame + 0xD0)) Result(Fn_InvertMatrix34(v545));
Floats3f r48 = Fn_Mtx34MulPoint((frame + 0xD0), (u8*)m1687 + 0xC0);
u64 xj48_1 = JUNK_X(1);
u64 v547 = At<u64>(frame, 0x78);
At<f32>((void*)v547, 0x168) = r48.f0;
u32 t372 = __builtin_bit_cast(u32, r48.f2);
u32 v548 = (u32)At<u8>((void*)v547, 0x174);
At<f32>((void*)v547, 0x170) = r48.f2;
At<f32>((void*)v547, 0x16C) = r48.f1;
if (!(v548 != 0)) {
u64 v549 = At<u64>(frame, 0x78);
At<u8>((void*)v549, 0x174) = 0x1;
}
m2110 = t372;
m2108 = xj48_1;
} else {
u64 v550 = At<u64>(frame, 0x78);
u32 v551 = At<u32>((void*)v550, 0x170);
m2110 = v551;
m2108 = y46;
}
u64 v552 = At<u64>((void*)v545, 0x0);
u64 v553 = At<u64>((void*)v545, 0x8);
u64 v554 = At<u64>((void*)v545, 0x10);
u64 v555 = At<u64>((void*)v545, 0x18);
u64 v556 = At<u64>((void*)v545, 0x20);
u64 v557 = At<u64>((void*)v545, 0x28);
v4f t373 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v552), vcreate_u64(v553))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v556), vcreate_u64(v557))));
v4f t374 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v552), vcreate_u64(v553))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v556), vcreate_u64(v557))));
u64 v558 = At<u64>(frame, 0x78);
v4f t375 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v554), vcreate_u64(v555))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t376 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v554), vcreate_u64(v555))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t377 = vzip1q_f32(t373, t375);
v4f t378 = vzip2q_f32(t373, t375);
v4f t379 = vzip1q_f32(t374, t376);
v4f t380 = vzip2q_f32(t374, t376);
f64 v559 = At<f64>((void*)v558, 0x168);
v4f t381 = vmulq_laneq_f32(t377, vreinterpretq_f32_f64(vsetq_lane_f64(v559, vdupq_n_f64(0), 0)), 0);
v4f t382 = vfmaq_laneq_f32(t381, t378, vreinterpretq_f32_f64(vsetq_lane_f64(v559, vdupq_n_f64(0), 0)), 1);
f64 t383 = __builtin_bit_cast(f64, (u64)m2110);
u32 v560 = (u32)At<u8>((void*)v558, 0x11C);
v4f t384 = vfmaq_laneq_f32(t382, t379, vreinterpretq_f32_f64(vsetq_lane_f64(t383, vdupq_n_f64(0), 0)), 0);
v4f t385 = vaddq_f32(t380, t384);
At<f64>((void*)v558, 0x110) = vgetq_lane_f64(vreinterpretq_f64_f32(t385), 0);
At<f32>((void*)v558, 0x118) = vgetq_lane_f32(t385, 2);
if (!(v560 != 0)) {
At<u8>((void*)v558, 0x11C) = 0x1;
}
m2133 = v558;
m2131 = m2108;
goto tail131;
}
tail130:;
{
u64 v561 = At<u64>((void*)r45, 0x98);
u64 v562 = At<u64>(frame, 0x78);
if (v561 == 0) {
m2142 = v562;
m2147 = m1902;
m2146 = m2097;
m2141 = y46;
goto tail129;
}
u64 v563 = At<u64>((void*)v561, 0x0);
u32 v564 = At<u32>((void*)v562, 0x180);
u64 v565 = At<u64>((void*)r45, 0x20);
u64 v566 = At<u64>((void*)v563, 0x18);
new ((frame + 0xD0)) Result(((Result (*)(u64, u64, u64, u64, u64))v566)(v561, m1902, v565, (u64)v564, 0x0));
u32 v567 = (u32)At<u8>(frame, 0xDC);
if (!(v567 != 0)) {
u64 v572 = At<u64>(frame, 0x78);
m2142 = v572;
m2147 = m1902;
m2146 = m2097;
m2141 = JUNK_X(1);
goto tail129;
}
f32 v568 = At<f32>(frame, 0xD0);
f32 v569 = At<f32>(frame, 0xD4);
f32 v570 = At<f32>(frame, 0xD8);
u64 v571 = At<u64>(frame, 0x78);
u64 v573 = At<u64>((void*)r45, 0x30);
f32 v574 = At<f32>((void*)v573, 0x8);
f32 v575 = At<f32>((void*)v573, 0xC);
f32 v576 = At<f32>((void*)v573, 0x10);
f32 m2114;
f32 m2115;
f32 m2118;
f32 m2120;
f32 m2121;
f32 m2122;
if (!(v574 == 0.0f)) {
goto tail133;
}
{
if (!(v575 == 0.0f)) {
goto tail133;
}
if (!(v576 == 0.0f)) {
goto tail133;
}
m2114 = v568;
m2115 = v569;
m2118 = v570;
m2120 = v575;
m2121 = JUNK_S(6);
m2122 = JUNK_S(7);
goto tail135;
}
tail133:;
{
u64 v577 = At<u64>((void*)r45, 0x20);
u64 v578 = At<u64>((void*)v577, 0x38);
f32 v579 = At<f32>((void*)v578, 0x0);
f32 v580 = At<f32>((void*)v578, 0x4);
f32 t386 = v575 * v580;
f32 v581 = At<f32>((void*)v578, 0x8);
f32 t387 = __builtin_elementwise_fma(v579, v574, t386);
f32 t388 = __builtin_elementwise_fma(v581, v576, t387);
f32 v582 = At<f32>((void*)v578, 0x10);
f32 v583 = At<f32>((void*)v578, 0x14);
f32 t389 = v575 * v583;
f32 v584 = At<f32>((void*)v578, 0x18);
f32 t390 = __builtin_elementwise_fma(v582, v574, t389);
f32 t391 = __builtin_elementwise_fma(v584, v576, t390);
f32 v585 = At<f32>((void*)v578, 0x20);
f32 v586 = At<f32>((void*)v578, 0x24);
f32 t392 = v568 + t388;
f32 t393 = v575 * v586;
f32 t394 = __builtin_elementwise_fma(v585, v574, t393);
f32 v587 = At<f32>((void*)v578, 0x28);
f32 t395 = v569 + t391;
f32 t396 = __builtin_elementwise_fma(v587, v576, t394);
f32 t397 = v570 + t396;
m2114 = t392;
m2115 = t395;
m2118 = t397;
m2120 = v587;
m2121 = t388;
m2122 = t391;
}
tail135:;
u32 v588 = (u32)At<u8>((void*)v571, 0x11C);
At<f32>((void*)v571, 0x110) = m2114;
At<f32>((void*)v571, 0x114) = m2115;
At<f32>((void*)v571, 0x118) = m2118;
if (!(v588 != 0)) {
At<u8>((void*)v571, 0x11C) = 0x1;
}
m2183 = v571;
m2189 = m1902;
m2188 = m2097;
m2179 = m2120;
m2180 = m2121;
m2181 = m2122;
m2182 = JUNK_X(1);
goto tail128;
}
tail131:;
m2168 = m2133;
m2166 = m2131;
goto tail136;
}
tail129:;
{
u64 v589 = At<u64>((void*)r45, 0x20);
u64 v590 = At<u64>((void*)v589, 0x38);
f32 v591 = At<f32>((void*)v590, 0x44);
f32 v592 = At<f32>((void*)v590, 0x3C);
f32 v593 = At<f32>((void*)v590, 0x40);
u64 v594 = At<u64>((void*)r45, 0x30);
f32 v595 = At<f32>((void*)v594, 0x8);
f32 v596 = At<f32>((void*)v594, 0xC);
f32 v597 = At<f32>((void*)v594, 0x10);
f32 m2149;
f32 m2150;
f32 m2153;
f32 m2155;
f32 m2156;
f32 m2157;
if (!(v595 == 0.0f)) {
goto tail137;
}
{
if (!(v596 == 0.0f)) {
goto tail137;
}
if (!(v597 == 0.0f)) {
goto tail137;
}
m2149 = v592;
m2150 = v593;
m2153 = v591;
m2155 = v596;
m2156 = JUNK_S(6);
m2157 = JUNK_S(7);
goto tail139;
}
tail137:;
{
u64 v598 = At<u64>((void*)r45, 0x20);
u64 v599 = At<u64>((void*)v598, 0x38);
f32 v600 = At<f32>((void*)v599, 0x0);
f32 v601 = At<f32>((void*)v599, 0x4);
f32 t398 = v596 * v601;
f32 v602 = At<f32>((void*)v599, 0x8);
f32 t399 = __builtin_elementwise_fma(v600, v595, t398);
f32 t400 = __builtin_elementwise_fma(v602, v597, t399);
f32 v603 = At<f32>((void*)v599, 0x10);
f32 v604 = At<f32>((void*)v599, 0x14);
f32 t401 = v596 * v604;
f32 v605 = At<f32>((void*)v599, 0x18);
f32 t402 = __builtin_elementwise_fma(v603, v595, t401);
f32 t403 = __builtin_elementwise_fma(v605, v597, t402);
f32 v606 = At<f32>((void*)v599, 0x20);
f32 v607 = At<f32>((void*)v599, 0x24);
f32 t404 = v592 + t400;
f32 t405 = v596 * v607;
f32 t406 = __builtin_elementwise_fma(v606, v595, t405);
f32 v608 = At<f32>((void*)v599, 0x28);
f32 t407 = v593 + t403;
f32 t408 = __builtin_elementwise_fma(v608, v597, t406);
f32 t409 = v591 + t408;
m2149 = t404;
m2150 = t407;
m2153 = t409;
m2155 = v608;
m2156 = t400;
m2157 = t403;
}
tail139:;
u32 v609 = (u32)At<u8>((void*)m2142, 0x11C);
At<f32>((void*)m2142, 0x110) = m2149;
At<f32>((void*)m2142, 0x114) = m2150;
At<f32>((void*)m2142, 0x118) = m2153;
if (!(v609 != 0)) {
At<u8>((void*)m2142, 0x11C) = 0x1;
}
m2183 = m2142;
m2189 = m2147;
m2188 = m2146;
m2179 = m2155;
m2180 = m2156;
m2181 = m2157;
m2182 = m2141;
goto tail128;
}
tail136:;
m2202 = m2168;
m2208 = m1902;
m2207 = m2097;
m2197 = JUNK_S(5);
m2198 = JUNK_S(6);
m2199 = JUNK_S(7);
m2200 = m2166;
goto tail140;
}
tail128:;
{
At<u8>((void*)m2183, 0x174) = 0x0;
m2202 = m2183;
m2208 = m2189;
m2207 = m2188;
m2197 = m2179;
m2198 = m2180;
m2199 = m2181;
m2200 = m2182;
}
tail140:;
m2247 = m2202;
m2253 = m2208;
m2252 = m2207;
m2235 = m2197;
m2236 = m2198;
m2237 = m2199;
m2238 = m2200;
m2254 = JUNK_X(3);
goto tail141;
}
tail127:;
{
At<u8>((void*)m2225, 0x11C) = 0x0;
At<u8>((void*)m2225, 0x174) = 0x0;
m2247 = m2225;
m2253 = m1902;
m2252 = m2097;
m2235 = JUNK_S(5);
m2236 = JUNK_S(6);
m2237 = JUNK_S(7);
m2238 = m2216;
m2254 = m2226;
}
tail141:;
m2271 = m2247;
m2277 = m2253;
m2276 = m2252;
m2259 = m2235;
m2260 = m2236;
m2261 = m2237;
m2262 = m2238;
m2278 = m2254;
}
m2295 = m2271;
m2301 = m2277;
m2300 = m2276;
m2283 = m2259;
m2284 = m2260;
m2285 = m2261;
m2286 = m2262;
m2302 = m2278;
}
m2328 = m2295;
m2334 = m2301;
m2333 = m2300;
m2305 = JUNK_S(0);
m2306 = JUNK_S(1);
m2311 = JUNK_S(2);
m2314 = JUNK_S(3);
m2315 = JUNK_S(4);
m2316 = m2283;
m2317 = m2284;
m2318 = m2285;
m2319 = m2286;
m2335 = m2302;
}
m2361 = m2328;
m2367 = m2334;
m2366 = m2333;
m2338 = m2305;
m2339 = m2306;
m2344 = m2311;
m2347 = m2314;
m2348 = m2315;
m2349 = m2316;
m2350 = m2317;
m2351 = m2318;
m2352 = m2319;
m2368 = m2335;
}
m2394 = m2361;
m2400 = m2367;
m2399 = m2366;
m2371 = m2338;
m2372 = m2339;
m2377 = m2344;
m2380 = m2347;
m2381 = m2348;
m2382 = m2349;
m2383 = m2350;
m2384 = m2351;
m2385 = m2352;
m2401 = m2368;
}
m2427 = m2394;
m2435 = m2400;
m2434 = m2399;
m2404 = m2371;
m2405 = m2372;
m2410 = m2377;
m2413 = m2380;
m2414 = m2381;
m2415 = m2382;
m2416 = m2383;
m2417 = m2384;
m2418 = m2385;
m2436 = m2401;
}
u64 v610 = At<u64>((void*)m2427, 0x10);
At<void*>(frame, 0xE0) = (frame + 0x1C8);
At<u64>(frame, 0x1F0) = 0x0;
At<u64>(frame, 0x200) = 0x0;
u64 v611 = At<u64>((void*)v610, 0x58);
u64 v612 = (u64)(s32)At<u32>((void*)v610, 0x50);
At<u8>(frame, 0x100) = 0x0;
At<u64>(frame, 0x1D8) = m2427;
At<void*>(frame, 0x1E0) = (u8*)m2435 + 0x38;
At<u32>(frame, 0x1F8) = 0x7D3512D7;
At<u32>(frame, 0x108) = m2434;
At<u32>(frame, 0x130) = m2434;
At<void*>(frame, 0x1C8) = (u8*)m2435 + 0x38;
At<void*>(frame, 0x1D0) = (u8*)v610 + 0x40;
u32 v613 = At<u32>(G_71019DEC7C, 0);
At<u32>(frame, 0x1E8) = v613;
u64 t410 = (u64)(v611 + (u64)(s64)(s32)(u32)v612 * (u64)(s64)(s32)0x30u);
At<u64>(frame, 0x110) = 0x0;
At<u64>(frame, 0x118) = 0x0;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0xD0) = v611;
At<u64>(frame, 0xD8) = t410;
u64 m3020;
u64 m2973;
u64 m3014;
u64 m2984;
u64 m3025;
u64 m2990;
u64 m3031;
f32 m2967;
f32 m3008;
f32 m2968;
f32 m3009;
f32 m2969;
f32 m3010;
f32 m2970;
f32 m3011;
if ((u32)v612 == 0) {
m2973 = m2418;
m2984 = t410;
m2990 = m2436;
m2967 = m2414;
m2968 = m2415;
m2969 = m2416;
m2970 = m2417;
goto tail142;
}
{
Pair2 p50 = Fn_7100085A70((u64)(u64)(frame + 0x1C8), (frame + 0xD0), t410, (frame + 0xE8));
u64 r50 = p50.x;
u64 y50 = p50.y;
u64 v614 = At<u64>(frame, 0xD0);
u64 v615 = At<u64>(frame, 0xD8);
u64 v616 = At<u64>(frame, 0x78);
u64 m2945;
u64 m2944;
if (v614 == v615) {
m2945 = v616;
m2944 = y50;
} else {
u32 v617 = At<u32>(frame, 0x130);
u64 m2925;
u64 m2924;
if ((u32)(v617 + 0x1u) == 0) {
m2925 = v616;
m2924 = y50;
} else {
u64 t411 = (u64)((u64)v617 & 0x1FFFFull);
u64 t412 = (u64)(t411 << 4);
u64 t413 = (u64)((u8*)m2435 + 0x570160) + t412;
u64 v618 = At<u64>((void*)t413, 0x0);
u64 m2907;
u64 m2906;
if (v618 == 0) {
m2907 = v616;
m2906 = y50;
} else {
u32 v619 = At<u32>((void*)v618, 0x18);
u64 m2889;
u64 m2888;
if (v619 != v617) {
m2889 = v616;
m2888 = y50;
} else {
u32 v620 = (u32)At<u8>((void*)v618, 0x1C);
u32 t414 = (u32)(v620 & 0x6u);
u64 m2871;
u64 m2870;
if (t414 != 0x2u) {
m2871 = v616;
m2870 = y50;
} else {
u64 v621 = At<u64>((void*)v618, 0x0);
u64 v622 = At<u64>((void*)v621, 0x10);
Pair2 p51 = ((Pair2 (*)(u64))v622)(v618);
u64 r51 = p51.x;
u64 y51 = p51.y;
u64 v623 = At<u64>(frame, 0x78);
u64 m2853;
u64 m2852;
if ((u32)r51 != 0x7D3512D7u) {
m2853 = v623;
m2852 = y51;
} else {
u32 v624 = (u32)At<u8>((void*)v623, 0x11C);
u64 m2835;
u64 m2834;
if (v624 == 0) {
m2835 = v623;
m2834 = y51;
} else {
f32 v625 = At<f32>((void*)v623, 0x1B4);
f32 t415 = __builtin_fabsf(v625);
f32 v626 = At<f32>(G_71013BEEAC, 0);
f32 m2439;
u64 m2817;
u64 m2816;
if (!(t415 < v626)) {
m2439 = t415;
goto tail143;
}
{
f32 v627 = At<f32>((void*)v623, 0x1B8);
f32 t416 = __builtin_fabsf(v627);
if (!(t416 < v626)) {
m2439 = t416;
goto tail143;
}
m2817 = v623;
m2816 = y51;
goto tail144;
}
tail143:;
{
u32 v628 = At<u32>((void*)v623, 0x178);
u64 m2799;
u64 m2798;
if ((u32)(v628 + 0x1u) == 0) {
m2799 = v623;
m2798 = y51;
} else {
u64 t417 = (u64)((u64)v628 & 0x1FFFFull);
u64 t418 = (u64)(t417 << 4);
u64 t419 = (u64)((u8*)m2435 + 0x570160) + t418;
u64 v629 = At<u64>((void*)t419, 0x0);
u64 m2782;
u64 m2781;
if (v629 == 0) {
m2782 = v623;
m2781 = y51;
} else {
u32 v630 = At<u32>((void*)v629, 0x18);
u64 m2765;
u64 m2764;
if (v630 != v628) {
m2765 = v623;
m2764 = y51;
} else {
u32 v631 = (u32)At<u8>((void*)v629, 0x1C);
u32 t420 = (u32)(v631 & 0x6u);
u64 m2748;
u64 m2747;
if (t420 != 0x2u) {
m2748 = v623;
m2747 = y51;
} else {
u64 v632 = At<u64>((void*)v629, 0x0);
u64 v633 = At<u64>((void*)v632, 0x10);
Pair2 p52 = ((Pair2 (*)(u64, f32, f32))v633)(v629, v626, m2439);
u64 r52 = p52.x;
u64 y52 = p52.y;
u64 v634 = At<u64>(frame, 0x78);
u64 m2732;
u64 m2731;
if ((u32)r52 != 0xCEAFD99Cu) {
m2732 = v634;
m2731 = y52;
} else {
new ((frame + 0x198)) Result(Fn_7100221938(v618, m2435));
u64 v635 = At<u64>(frame, 0x78);
v4f t421 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 v636 = At<f32>(frame, 0x1A0);
f32 v637 = At<f32>(frame, 0x1A4);
f32 v638 = At<f32>(frame, 0x1B0);
f32 v639 = At<f32>(frame, 0x1B4);
f32 v640 = At<f32>((void*)v635, 0x110);
f32 v641 = At<f32>((void*)v635, 0x114);
f32 t422 = v640 - v637;
f32 v642 = At<f32>((void*)v635, 0x118);
f32 v643 = At<f32>(frame, 0x198);
f32 v644 = At<f32>(frame, 0x19C);
f32 t423 = v641 - v639;
f32 v645 = At<f32>(frame, 0x1A8);
f32 v646 = At<f32>(frame, 0x1AC);
f32 v647 = At<f32>(frame, 0x1C0);
f32 v648 = At<f32>(frame, 0x1C4);
f32 t424 = v642 - v648;
f32 v649 = At<f32>(frame, 0x1B8);
f32 v650 = At<f32>(frame, 0x1BC);
f32 t425 = -(v645 * t423);
f32 t426 = __builtin_elementwise_fma(-(t422), v643, t425);
f32 t427 = __builtin_elementwise_fma(-(t424), v649, t426);
f32 t428 = v645 * t427;
f32 t429 = v643 * t427;
f32 t430 = t423 + t428;
f32 t431 = v649 * t427;
f32 t432 = t423 * v646;
f32 t433 = __builtin_elementwise_fma(t422, v644, t432);
f32 t434 = t422 + t429;
f32 t435 = __builtin_elementwise_fma(t424, v650, t433);
f32 t436 = v636 * v636;
f32 t437 = __builtin_elementwise_fma(v638, v638, t436);
f32 t438 = t424 + t431;
f32 t439 = __builtin_elementwise_fma(v647, v647, t437);
f32 m2441;
if (!(t439 > 0.0f)) {
m2441 = 0.0f;
} else {
f64 v651 = At<f64>(G_71013BF2E0, 0);
v4f t440 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t439, vdupq_n_f32(0), 0), 0), t421, 0);
v4f t441 = vcombine_f32(vget_low_f32(vmaxq_f32(t440, vreinterpretq_f32_f64(vsetq_lane_f64(v651, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t442 = vcombine_f32(vrsqrte_f32(vget_low_f32(t441)), vdup_n_f32(0));
v4f t443 = vcombine_f32(vmul_f32(vget_low_f32(t442), vget_low_f32(t442)), vdup_n_f32(0));
v4f t444 = vcombine_f32(vrsqrts_f32(vget_low_f32(t441), vget_low_f32(t443)), vdup_n_f32(0));
v4f t445 = vcombine_f32(vmul_f32(vget_low_f32(t442), vget_low_f32(t444)), vdup_n_f32(0));
v4f t446 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t445)), vdup_n_f32(0));
v4f t447 = vcombine_f32(vrsqrts_f32(vget_low_f32(t441), vget_low_f32(t446)), vdup_n_f32(0));
v4f t448 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t447)), vdup_n_f32(0));
f32 t449 = t439 * vgetq_lane_f32(t448, 0);
m2441 = t449;
}
f32 t450 = v644 * t435;
f32 t451 = t434 * t434;
f32 t452 = __builtin_elementwise_fma(t430, t430, t451);
f32 t453 = v646 * t435;
f32 t454 = v650 * t435;
At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, t423);
At<u64>(frame, 0x58) = 0x0;
At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, t422);
At<u64>(frame, 0x68) = 0x0;
f32 t455 = __builtin_elementwise_fma(t438, t438, t452);
f32 m2480;
f32 m2481;
f32 m2483;
v4f m2482;
f32 m2479;
f32 m2473;
f32 m2474;
f32 m2488;
if (!(t455 > 0.0f)) {
m2480 = t422;
m2481 = t423;
m2483 = t439;
m2482 = t421;
m2479 = v638;
m2473 = v636;
m2474 = v647;
m2488 = 0.0f;
} else {
f32 m2462;
f32 m2463;
f32 m2465;
v4f m2464;
f32 m2461;
f32 m2456;
f32 m2457;
f32 m2470;
if (!(m2441 > 1.1920928955078125e-07f)) {
m2462 = t422;
m2463 = t423;
m2465 = t439;
m2464 = t421;
m2461 = v638;
m2456 = v636;
m2457 = v647;
m2470 = 0.0f;
} else {
f64 v652 = At<f64>(G_71013BF2E0, 0);
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t421), 0);
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t421), 1);
v4f t456 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t455, vdupq_n_f32(0), 0), 0), t421, 0);
v4f t457 = vcombine_f32(vget_low_f32(vmaxq_f32(t456, vreinterpretq_f32_f64(vsetq_lane_f64(v652, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t458 = vcombine_f32(vrsqrte_f32(vget_low_f32(t457)), vdup_n_f32(0));
v4f t459 = vcombine_f32(vmul_f32(vget_low_f32(t458), vget_low_f32(t458)), vdup_n_f32(0));
v4f t460 = vcombine_f32(vrsqrts_f32(vget_low_f32(t457), vget_low_f32(t459)), vdup_n_f32(0));
v4f t461 = vcombine_f32(vmul_f32(vget_low_f32(t458), vget_low_f32(t460)), vdup_n_f32(0));
v4f t462 = vcombine_f32(vmul_f32(vget_low_f32(t461), vget_low_f32(t461)), vdup_n_f32(0));
v4f t463 = vcombine_f32(vrsqrts_f32(vget_low_f32(t457), vget_low_f32(t462)), vdup_n_f32(0));
v4f t464 = vcombine_f32(vmul_f32(vget_low_f32(t461), vget_low_f32(t463)), vdup_n_f32(0));
f32 t465 = t455 * vgetq_lane_f32(t464, 0);
f32 m2448;
f32 m2445;
f32 m2442;
f32 m2443;
f32 m2453;
if (!(t465 > 1.1920928955078125e-07f)) {
m2448 = t439;
m2445 = v638;
m2442 = v636;
m2443 = v647;
m2453 = 0.0f;
} else {
f32 t466 = t430 * v638;
f32 t467 = __builtin_elementwise_fma(v636, t434, t466);
f32 t468 = __builtin_elementwise_fma(v647, t438, t467);
f32 t469 = m2441 * t465;
f32 t470 = t468 / t469;
f32 t471 = -1.0f - t470;
f32 t472 = (t471 >= 0.0f) ? -1.0f : t470;
f32 t473 = t472 + -1.0f;
f32 t474 = (t473 >= 0.0f) ? 1.0f : t472;
f32 r54 = Fn_acosf(t474);
f32 v653 = At<f32>(frame, 0x1A0);
f32 t475 = v653 * v653;
f32 v654 = At<f32>(frame, 0x1B0);
f32 v655 = At<f32>(frame, 0x1C0);
f32 t476 = __builtin_elementwise_fma(v654, v654, t475);
f32 t477 = __builtin_elementwise_fma(v655, v655, t476);
m2448 = t477;
m2445 = v654;
m2442 = v653;
m2443 = v655;
m2453 = r54;
}
u64 v656 = At<u64>(frame, 0x50);
u64 v657 = At<u64>(frame, 0x58);
u64 v658 = At<u64>(frame, 0x60);
u64 v659 = At<u64>(frame, 0x68);
u64 v660 = At<u64>(frame, 0x40);
u64 v661 = At<u64>(frame, 0x48);
m2462 = __builtin_bit_cast(f32, (u32)v658);
m2463 = __builtin_bit_cast(f32, (u32)v656);
m2465 = m2448;
m2464 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v660), vcreate_u64(v661)));
m2461 = m2445;
m2456 = m2442;
m2457 = m2443;
m2470 = m2453;
}
m2480 = m2462;
m2481 = m2463;
m2483 = m2465;
m2482 = m2464;
m2479 = m2461;
m2473 = m2456;
m2474 = m2457;
m2488 = m2470;
}
f32 t478 = m2480 - t450;
f32 t479 = m2481 - t453;
f32 t480 = t424 - t454;
f32 m2493;
if (!(m2483 > 0.0f)) {
m2493 = 0.0f;
} else {
f64 v662 = At<f64>(G_71013BF2E0, 0);
v4f t481 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m2483, vdupq_n_f32(0), 0), 0), m2482, 0);
v4f t482 = vcombine_f32(vget_low_f32(vmaxq_f32(t481, vreinterpretq_f32_f64(vsetq_lane_f64(v662, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t483 = vcombine_f32(vrsqrte_f32(vget_low_f32(t482)), vdup_n_f32(0));
v4f t484 = vcombine_f32(vmul_f32(vget_low_f32(t483), vget_low_f32(t483)), vdup_n_f32(0));
v4f t485 = vcombine_f32(vrsqrts_f32(vget_low_f32(t482), vget_low_f32(t484)), vdup_n_f32(0));
v4f t486 = vcombine_f32(vmul_f32(vget_low_f32(t483), vget_low_f32(t485)), vdup_n_f32(0));
v4f t487 = vcombine_f32(vmul_f32(vget_low_f32(t486), vget_low_f32(t486)), vdup_n_f32(0));
v4f t488 = vcombine_f32(vrsqrts_f32(vget_low_f32(t482), vget_low_f32(t487)), vdup_n_f32(0));
v4f t489 = vcombine_f32(vmul_f32(vget_low_f32(t486), vget_low_f32(t488)), vdup_n_f32(0));
f32 t490 = m2483 * vgetq_lane_f32(t489, 0);
m2493 = t490;
}
f32 t491 = t478 * t478;
f32 t492 = __builtin_elementwise_fma(t479, t479, t491);
f32 t493 = __builtin_elementwise_fma(t480, t480, t492);
f32 m2528;
f32 m2529;
f32 m2535;
if (!(t493 > 0.0f)) {
m2528 = m2480;
m2529 = m2481;
m2535 = 0.0f;
} else {
f32 m2513;
f32 m2514;
f32 m2520;
if (!(m2493 > 1.1920928955078125e-07f)) {
m2513 = m2480;
m2514 = m2481;
m2520 = 0.0f;
} else {
v4f t494 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t493, vdupq_n_f32(0), 0), 0), m2482, 0);
f64 v663 = At<f64>(G_71013BF2E0, 0);
v4f t495 = vcombine_f32(vget_low_f32(vmaxq_f32(t494, vreinterpretq_f32_f64(vsetq_lane_f64(v663, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t496 = vcombine_f32(vrsqrte_f32(vget_low_f32(t495)), vdup_n_f32(0));
v4f t497 = vcombine_f32(vmul_f32(vget_low_f32(t496), vget_low_f32(t496)), vdup_n_f32(0));
v4f t498 = vcombine_f32(vrsqrts_f32(vget_low_f32(t495), vget_low_f32(t497)), vdup_n_f32(0));
v4f t499 = vcombine_f32(vmul_f32(vget_low_f32(t496), vget_low_f32(t498)), vdup_n_f32(0));
v4f t500 = vcombine_f32(vmul_f32(vget_low_f32(t499), vget_low_f32(t499)), vdup_n_f32(0));
v4f t501 = vcombine_f32(vrsqrts_f32(vget_low_f32(t495), vget_low_f32(t500)), vdup_n_f32(0));
v4f t502 = vcombine_f32(vmul_f32(vget_low_f32(t499), vget_low_f32(t501)), vdup_n_f32(0));
f32 t503 = t493 * vgetq_lane_f32(t502, 0);
f32 m2498;
f32 m2499;
f32 m2505;
if (!(t503 > 1.1920928955078125e-07f)) {
m2498 = m2480;
m2499 = m2481;
m2505 = 0.0f;
} else {
f32 t504 = t479 * m2479;
f32 t505 = __builtin_elementwise_fma(m2473, t478, t504);
f32 t506 = __builtin_elementwise_fma(m2474, t480, t505);
f32 t507 = m2493 * t503;
f32 t508 = t506 / t507;
f32 t509 = -1.0f - t508;
f32 t510 = (t509 >= 0.0f) ? -1.0f : t508;
f32 t511 = t510 + -1.0f;
f32 t512 = (t511 >= 0.0f) ? 1.0f : t510;
f32 r55 = Fn_acosf(t512);
u64 v664 = At<u64>(frame, 0x50);
u64 v665 = At<u64>(frame, 0x58);
u64 v666 = At<u64>(frame, 0x60);
u64 v667 = At<u64>(frame, 0x68);
m2498 = __builtin_bit_cast(f32, (u32)v666);
m2499 = __builtin_bit_cast(f32, (u32)v664);
m2505 = r55;
}
m2513 = m2498;
m2514 = m2499;
m2520 = m2505;
}
m2528 = m2513;
m2529 = m2514;
m2535 = m2520;
}
u32 t513 = __builtin_bit_cast(u32, m2528);
f32 m2556;
if ((u32)(0x7F800000u & (u32)~t513) == 0) {
m2556 = 0.0f;
} else {
u32 t514 = __builtin_bit_cast(u32, m2529);
f32 m2549;
if ((u32)(0x7F800000u & (u32)~t514) == 0) {
m2549 = 0.0f;
} else {
u32 t515 = __builtin_bit_cast(u32, t424);
f32 m2543;
if ((u32)(0x7F800000u & (u32)~t515) == 0) {
m2543 = 0.0f;
} else {
f32 t516 = m2529 * m2529;
f32 t517 = __builtin_elementwise_fma(m2528, m2528, t516);
f32 v668 = At<f32>(G_71013BE960, 0);
f32 t518 = __builtin_elementwise_fma(t424, t424, t517);
f32 m2538;
if (!(t518 >= v668)) {
m2538 = 0.0f;
} else {
v4f t519 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m2529, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m2528, vdupq_n_f32(0), 0), 1);
f64 t520 = __builtin_bit_cast(f64, (u64)t515);
v4f t521 = vcombine_f32(vmul_f32(vget_low_f32(t519), vget_low_f32(t519)), vdup_n_f32(0));
v4f t522 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t520, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t519), 1));
v4f t523 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t520, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t520, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t524 = vcombine_f32(vget_low_f32(vaddq_f32(t523, t521)), vdup_n_f32(0));
v4f t525 = vcombine_f32(vpadd_f32(vget_low_f32(t524), vget_low_f32(t524)), vdup_n_f32(0));
v4f t526 = vcombine_f32(vrsqrte_f32(vget_low_f32(t525)), vdup_n_f32(0));
v4f t527 = vcombine_f32(vmul_f32(vget_low_f32(t526), vget_low_f32(t526)), vdup_n_f32(0));
v4f t528 = vcombine_f32(vrsqrts_f32(vget_low_f32(t525), vget_low_f32(t527)), vdup_n_f32(0));
v4f t529 = vcombine_f32(vmul_f32(vget_low_f32(t526), vget_low_f32(t528)), vdup_n_f32(0));
v4f t530 = vcombine_f32(vmul_f32(vget_low_f32(t529), vget_low_f32(t529)), vdup_n_f32(0));
v4f t531 = vcombine_f32(vrsqrts_f32(vget_low_f32(t525), vget_low_f32(t530)), vdup_n_f32(0));
v4f t532 = vcombine_f32(vmul_f32(vget_low_f32(t529), vget_low_f32(t531)), vdup_n_f32(0));
v4f t533 = vmulxq_laneq_f32(t522, t532, 0);
f32 t534 = vgetq_lane_f32(t533, 1);
m2538 = t534;
}
m2543 = m2538;
}
m2549 = m2543;
}
m2556 = m2549;
}
f32 t535 = -(m2556);
f32 t536 = m2556 + -1.0f;
f32 t537 = (t536 >= 0.0f) ? -1.0f : t535;
f32 t538 = t537 + -1.0f;
f32 t539 = (t538 >= 0.0f) ? 1.0f : t537;
Floats4f r56 = Fn_asinf(t539);
u64 xj56_0 = JUNK_X(0);
u64 xj56_1 = JUNK_X(1);
f32 v669 = At<f32>(G_71013BE8F4, 0);
f32 t540 = v669 - r56.f0;
f32 v670 = At<f32>(G_71013BE74C, 0);
f32 t541 = (t540 >= 0.0f) ? v669 : r56.f0;
f32 t542 = t541 + v669;
f32 t543 = t541 * v670;
f32 t544 = (t542 >= 0.0f) ? -90.0f : t543;
f32 t545 = __builtin_fabsf(t544);
if (!(t545 > 80.0f)) {
u64 v672 = At<u64>((void*)v629, 0x30);
f32 v673 = At<f32>(G_71013BE4D4, 0);
u32 v674 = At<u32>((void*)v672, 0xB0);
u32 m2599;
f32 m2592;
f32 m2593;
f32 m2594;
f32 m2595;
f32 m2596;
u64 m2597;
u64 m2598;
if (v674 == 0) {
m2599 = m2434;
m2592 = t545;
m2593 = 80.0f;
m2594 = v670;
m2595 = r56.f3;
m2596 = JUNK_S(4);
m2597 = xj56_0;
m2598 = xj56_1;
} else {
f32 t546 = m2488 * v673;
Floats4f r58 = Fn_EvaluateCurveRaw((u8*)v672 + 0xA0, 0x0, t546);
u64 xj58_0 = JUNK_X(0);
u64 xj58_1 = JUNK_X(1);
u32 v675 = (u32)(s8)At<u8>((void*)v672, 0xCA);
u64 m2591;
f32 m2576;
f32 m2584;
u32 m2581;
u32 m2589;
f32 m2578;
f32 m2586;
f32 m2579;
f32 m2587;
f32 m2580;
f32 m2588;
if (v675 == 0x1u) {
f32 v676 = At<f32>((void*)v672, 0xC0);
f32 v677 = At<f32>((void*)v672, 0xC4);
f32 t547 = v676 - r58.f0;
f32 t548 = (t547 >= 0.0f) ? v676 : r58.f0;
f32 t549 = t548 - v677;
f32 t550 = (t549 >= 0.0f) ? v677 : t548;
m2576 = t550;
m2581 = m2434;
m2578 = v677;
m2579 = t547;
m2580 = JUNK_S(4);
goto tail145;
}
{
if (!(v675 == 0x2u)) {
m2576 = r58.f0;
m2581 = m2434;
m2578 = r58.f2;
m2579 = r58.f3;
m2580 = JUNK_S(4);
goto tail145;
}
f32 v678 = At<f32>((void*)v672, 0xC0);
f32 v679 = At<f32>((void*)v672, 0xC4);
f32 t551 = v679 - v678;
u64 m2575;
f32 m2570;
f32 m2566;
f32 m2571;
f32 m2567;
f32 m2572;
f32 m2573;
f32 m2568;
if (!(t551 > 0.0f)) {
m2566 = v678;
m2567 = v678;
m2568 = JUNK_S(4);
goto tail146;
}
{
f32 t552 = v679 + 1.1920928955078125e-07f;
if (r58.f0 > t552) {
f32 t553 = r58.f0 - v679;
f32 t554 = t553 / t551;
u32 t555 = (u32)(t554 != t554 ? 0 : t554 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t554 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t554);
u32 t556 = (u32)(t555 + 0x1u);
f32 t557 = (f32)(s32)t556;
f32 t558 = __builtin_elementwise_fma(-(t551), t557, r58.f0);
m2566 = t558;
m2567 = t557;
m2568 = t552;
goto tail146;
}
u64 v680 = At<u64>(frame, 0x78);
f32 t559 = v678 + -1.1920928955078125e-07f;
f32 m2563;
f32 m2564;
if (!(r58.f0 < t559)) {
m2563 = r58.f0;
m2564 = v678;
} else {
f32 t560 = r58.f0 - v678;
f32 t561 = t560 / t551;
u32 t562 = (u32)(t561 != t561 ? 0 : t561 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t561 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t561);
u32 t563 = (u32)(((s32)(t562 - 0x0u) < 0) ? -t562 : t562);
u32 t564 = (u32)(t563 + 0x1u);
f32 t565 = (f32)(s32)t564;
f32 t566 = __builtin_elementwise_fma(t551, t565, r58.f0);
m2563 = t566;
m2564 = t565;
}
m2575 = v680;
m2570 = m2563;
m2571 = m2564;
m2572 = t559;
m2573 = t552;
goto tail147;
}
tail146:;
{
m2576 = m2566;
m2581 = m2434;
m2578 = m2567;
m2579 = v679;
m2580 = m2568;
goto tail145;
}
tail147:;
m2591 = m2575;
m2584 = m2570;
m2589 = m2434;
m2586 = m2571;
m2587 = m2572;
m2588 = m2573;
goto tail148;
}
tail145:;
{
u64 v681 = At<u64>(frame, 0x78);
m2591 = v681;
m2584 = m2576;
m2589 = m2581;
m2586 = m2578;
m2587 = m2579;
m2588 = m2580;
}
tail148:;
f32 v682 = At<f32>((void*)m2591, 0x1B4);
f32 t567 = m2584 * v682;
At<f32>((void*)m2591, 0x1B4) = t567;
m2599 = m2589;
m2592 = t567;
m2593 = v682;
m2594 = m2586;
m2595 = m2587;
m2596 = m2588;
m2597 = xj58_0;
m2598 = xj58_1;
}
u32 v683 = At<u32>((void*)v672, 0x80);
u32 m2638;
f32 m2631;
f32 m2632;
f32 m2633;
f32 m2634;
f32 m2635;
u64 m2636;
u64 m2637;
if (v683 == 0) {
m2638 = m2599;
m2631 = m2592;
m2632 = m2593;
m2633 = m2594;
m2634 = m2595;
m2635 = m2596;
m2636 = m2597;
m2637 = m2598;
} else {
f32 t568 = m2535 * v673;
Floats4f r59 = Fn_EvaluateCurveRaw((u8*)v672 + 0x70, 0x0, t568);
u64 xj59_0 = JUNK_X(0);
u64 xj59_1 = JUNK_X(1);
u32 v684 = (u32)(s8)At<u8>((void*)v672, 0x9A);
u64 m2630;
f32 m2615;
f32 m2623;
u32 m2620;
u32 m2628;
f32 m2617;
f32 m2625;
f32 m2618;
f32 m2626;
f32 m2619;
f32 m2627;
if (v684 == 0x1u) {
f32 v685 = At<f32>((void*)v672, 0x90);
f32 v686 = At<f32>((void*)v672, 0x94);
f32 t569 = v685 - r59.f0;
f32 t570 = (t569 >= 0.0f) ? v685 : r59.f0;
f32 t571 = t570 - v686;
f32 t572 = (t571 >= 0.0f) ? v686 : t570;
m2615 = t572;
m2620 = m2599;
m2617 = v686;
m2618 = t569;
m2619 = JUNK_S(4);
goto tail149;
}
{
if (!(v684 == 0x2u)) {
m2615 = r59.f0;
m2620 = m2599;
m2617 = r59.f2;
m2618 = r59.f3;
m2619 = JUNK_S(4);
goto tail149;
}
f32 v687 = At<f32>((void*)v672, 0x90);
f32 v688 = At<f32>((void*)v672, 0x94);
f32 t573 = v688 - v687;
u64 m2614;
f32 m2609;
f32 m2605;
f32 m2610;
f32 m2606;
f32 m2611;
f32 m2612;
f32 m2607;
if (!(t573 > 0.0f)) {
m2605 = v687;
m2606 = v687;
m2607 = JUNK_S(4);
goto tail150;
}
{
f32 t574 = v688 + 1.1920928955078125e-07f;
if (r59.f0 > t574) {
f32 t575 = r59.f0 - v688;
f32 t576 = t575 / t573;
u32 t577 = (u32)(t576 != t576 ? 0 : t576 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t576 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t576);
u32 t578 = (u32)(t577 + 0x1u);
f32 t579 = (f32)(s32)t578;
f32 t580 = __builtin_elementwise_fma(-(t573), t579, r59.f0);
m2605 = t580;
m2606 = t579;
m2607 = t574;
goto tail150;
}
u64 v689 = At<u64>(frame, 0x78);
f32 t581 = v687 + -1.1920928955078125e-07f;
f32 m2602;
f32 m2603;
if (!(r59.f0 < t581)) {
m2602 = r59.f0;
m2603 = v687;
} else {
f32 t582 = r59.f0 - v687;
f32 t583 = t582 / t573;
u32 t584 = (u32)(t583 != t583 ? 0 : t583 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t583 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t583);
u32 t585 = (u32)(((s32)(t584 - 0x0u) < 0) ? -t584 : t584);
u32 t586 = (u32)(t585 + 0x1u);
f32 t587 = (f32)(s32)t586;
f32 t588 = __builtin_elementwise_fma(t573, t587, r59.f0);
m2602 = t588;
m2603 = t587;
}
m2614 = v689;
m2609 = m2602;
m2610 = m2603;
m2611 = t581;
m2612 = t574;
goto tail151;
}
tail150:;
{
m2615 = m2605;
m2620 = m2599;
m2617 = m2606;
m2618 = v688;
m2619 = m2607;
goto tail149;
}
tail151:;
m2630 = m2614;
m2623 = m2609;
m2628 = m2599;
m2625 = m2610;
m2626 = m2611;
m2627 = m2612;
goto tail152;
}
tail149:;
{
u64 v690 = At<u64>(frame, 0x78);
m2630 = v690;
m2623 = m2615;
m2628 = m2620;
m2625 = m2617;
m2626 = m2618;
m2627 = m2619;
}
tail152:;
f32 v691 = At<f32>((void*)m2630, 0x1B8);
f32 t589 = m2623 * v691;
At<f32>((void*)m2630, 0x1B8) = t589;
m2638 = m2628;
m2631 = t589;
m2632 = v691;
m2633 = m2625;
m2634 = m2626;
m2635 = m2627;
m2636 = xj59_0;
m2637 = xj59_1;
}
u8 t590 = __atomic_load_n((u8*)(G_71019DEC7C + 0x4), __ATOMIC_ACQUIRE);
f32 m2643;
f32 m2644;
f32 m2645;
f32 m2646;
f32 m2647;
u64 m2648;
u64 m2649;
if ((((u32)t590 >> 0) & 1) == 0) {
Pair2 p60 = Fn___cxa_guard_acquire(G_71019DEC7C + 0x4);  // cold
u64 r60 = p60.x;  // cold
u64 y60 = p60.y;  // cold
u64 m2641;  // cold
u64 m2642;  // cold
if ((u32)r60 == 0) {  // cold
m2641 = r60;  // cold
m2642 = y60;  // cold
} else {
u64 v692 = At<u64>(G_7101823EC0, 0);  // cold
Fn_7100015B50(v692, G_7101827660, G_71017725E0);  // cold
Pair2 p62 = Fn___cxa_guard_release(G_71019DEC7C + 0x4);  // cold
u64 r62 = p62.x;  // cold
u64 y62 = p62.y;  // cold
m2641 = r62;  // cold
m2642 = y62;  // cold
}
m2643 = JUNK_S(0);  // cold
m2644 = JUNK_S(1);  // cold
m2645 = JUNK_S(2);  // cold
m2646 = JUNK_S(3);  // cold
m2647 = JUNK_S(4);  // cold
m2648 = m2641;  // cold
m2649 = m2642;  // cold
} else {
m2643 = m2631;
m2644 = m2632;
m2645 = m2633;
m2646 = m2634;
m2647 = m2635;
m2648 = m2636;
m2649 = m2637;
}
u64 v693 = At<u64>((void*)v629, 0x10);
At<u32>(frame, 0x1F8) = 0xE335B5B3;
At<void*>(frame, 0xE0) = (frame + 0x1C8);
At<void*>(frame, 0x200) = G_7101827660;
u32 v694 = At<u32>(G_710194DD98, 0);
u64 v695 = At<u64>((void*)v693, 0x58);
u64 v696 = (u64)(s32)At<u32>((void*)v693, 0x50);
At<u64>(frame, 0x1D8) = v629;
At<void*>(frame, 0x1E0) = (u8*)m2435 + 0x38;
At<u64>(frame, 0x1F0) = 0x0;
At<u8>(frame, 0x100) = 0x0;
u64 t591 = (u64)(v695 + (u64)(s64)(s32)(u32)v696 * (u64)(s64)(s32)0x30u);
At<u32>(frame, 0x1E8) = v694;
At<void*>(frame, 0x1C8) = (u8*)m2435 + 0x38;
At<void*>(frame, 0x1D0) = (u8*)v693 + 0x40;
At<u32>(frame, 0x108) = m2638;
At<u32>(frame, 0x130) = m2638;
At<u64>(frame, 0x110) = 0x0;
At<u64>(frame, 0x118) = 0x0;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0xD0) = v695;
At<u64>(frame, 0xD8) = t591;
u64 m2663;
u64 m2662;
u64 m2657;
u64 m2658;
f32 m2656;
if ((u32)v696 == 0) {
m2663 = v695;
m2662 = t591;
m2657 = m2648;
m2658 = m2649;
m2656 = m2647;
} else {
Pair2 p63 = Fn_7100085A70((u64)(u64)(frame + 0x1C8), (frame + 0xD0), t591, (frame + 0xE8));
u64 r63 = p63.x;
u64 y63 = p63.y;
u64 v697 = At<u64>(frame, 0xD0);
u64 v698 = At<u64>(frame, 0xD8);
m2663 = v697;
m2662 = v698;
m2657 = r63;
m2658 = y63;
m2656 = JUNK_S(4);
}
u64 m2712;
u64 m2717;
f32 m2708;
if (m2663 != m2662) {
u64 v699 = At<u64>(frame, 0x78);  // cold
u64 m2698;  // cold
u64 l67 = m2657;  // cold
for (;;) {  // cold
u32 v700 = At<u32>(frame, 0x130);  // cold
u64 m2668;  // cold
if ((u32)(v700 + 0x1u) == 0) {  // cold
goto tail153;  // cold
}
{
u64 t592 = (u64)((u64)v700 & 0x1FFFFull);  // cold
u64 t593 = (u64)(t592 << 4);  // cold
u64 t594 = (u64)((u8*)m2435 + 0x570160) + t593;  // cold
u64 v701 = At<u64>((void*)t594, 0x0);  // cold
if (v701 == 0) {  // cold
goto tail153;  // cold
}
u32 v702 = At<u32>((void*)v701, 0x18);  // cold
if (v702 != v700) {  // cold
goto tail153;  // cold
}
u32 v703 = (u32)At<u8>((void*)v701, 0x1C);  // cold
u32 t595 = (u32)(v703 & 0x6u);  // cold
if (t595 != 0x2u) {  // cold
goto tail153;  // cold
}
m2668 = v701;  // cold
goto tail155;  // cold
}
tail153:;
{
m2668 = 0x0;  // cold
}
tail155:;
u64 r64 = Fn_7100223E8C(m2668, JUNK_X(1), JUNK_X(2));  // cold
f32 m2678;  // cold
f32 m2679;  // cold
f32 m2681;  // cold
f32 m2682;  // cold
if (r64 == 0) {  // cold
m2678 = JUNK_S(0);  // cold
m2679 = JUNK_S(1);  // cold
m2681 = JUNK_S(2);  // cold
m2682 = JUNK_S(3);  // cold
} else {
u64 v704 = At<u64>((void*)r64, 0x20);  // cold
f32 v705 = At<f32>(frame, 0x1A4);  // cold
f32 v706 = At<f32>(frame, 0x1B4);  // cold
f32 v707 = At<f32>(frame, 0x1C4);  // cold
u64 v708 = At<u64>((void*)v704, 0x38);  // cold
f32 v709 = At<f32>((void*)v708, 0x3C);  // cold
f32 v710 = At<f32>((void*)v708, 0x40);  // cold
f32 v711 = At<f32>((void*)v708, 0x44);  // cold
f32 t596 = v710 - v706;  // cold
f32 t597 = v709 - v705;  // cold
At<f32>(frame, 0x18C) = t597;  // cold
At<f32>(frame, 0x190) = t596;  // cold
f32 t598 = v711 - v707;  // cold
At<f32>(frame, 0x194) = t598;  // cold
f32 r65 = Fn_Vec3Length((frame + 0x18C));  // cold
f32 v712 = At<f32>(frame, 0x1A0);  // cold
f32 v713 = At<f32>(frame, 0x1B0);  // cold
At<f32>(frame, 0x180) = v712;  // cold
At<f32>(frame, 0x184) = v713;  // cold
f32 v714 = At<f32>(frame, 0x1C0);  // cold
At<f32>(frame, 0x188) = v714;  // cold
f32 r66 = Fn_AngleBetween((frame + 0x180), (frame + 0x18C));  // cold
u64 v715 = At<u64>((void*)r64, 0x30);  // cold
f32 t599 = r66 * v673;  // cold
f32 v716 = At<f32>((void*)v715, 0x98);  // cold
f32 r67 = Fn_EvaluateCurveAt((u8*)v715 + 0x8, 0x0, r65);  // cold
f32 t600 = v716 * r67;  // cold
Floats4f r68 = ((Floats4f (*)(void*, u64, f32))Fn_EvaluateCurveAt)((u8*)v715 + 0x38, 0x0, t599);  // cold
u64 v717 = At<u64>(frame, 0x78);  // cold
f32 t601 = t600 * r68.f0;  // cold
f32 v718 = At<f32>((void*)v717, 0x1BC);  // cold
f32 m2671;  // cold
f32 m2672;  // cold
f32 m2673;  // cold
f32 m2674;  // cold
if (!(t601 > v718)) {  // cold
m2671 = t601;  // cold
m2672 = v718;  // cold
m2673 = r68.f2;  // cold
m2674 = r68.f3;  // cold
} else {
u32 v719 = At<u32>(frame, 0x130);  // cold
At<f32>((void*)v699, 0x1BC) = t601;  // cold
At<u32>((void*)v699, 0x17C) = v719;  // cold
u64 v720 = At<u64>((void*)r64, 0x30);  // cold
Floats4f r69 = ((Floats4f (*)(void*, u64, f32))Fn_EvaluateCurveAt)((u8*)v720 + 0x68, 0x0, t601);  // cold
At<f32>((void*)v699, 0x1C0) = r69.f0;  // cold
m2671 = r69.f0;  // cold
m2672 = r69.f1;  // cold
m2673 = r69.f2;  // cold
m2674 = r69.f3;  // cold
}
m2678 = m2671;  // cold
m2679 = m2672;  // cold
m2681 = m2673;  // cold
m2682 = m2674;  // cold
}
u64 v721 = At<u64>(frame, 0xD8);  // cold
u64 v722 = At<u64>(frame, 0xE0);  // cold
Pair2 p70 = Fn_7100085A70(v722, (frame + 0xD0), v721, (frame + 0xE8));  // cold
u64 r70 = p70.x;  // cold
u64 y70 = p70.y;  // cold
u64 v723 = At<u64>(frame, 0xD0);  // cold
u64 v724 = At<u64>(frame, 0xD8);  // cold
if (v723 == v724) {  // cold
m2698 = y70;  // cold
break;
} else {
l67 = r70;  // cold
continue;
}
}
m2712 = m2698;  // cold
m2717 = JUNK_X(2);  // cold
m2708 = JUNK_S(4);  // cold
} else {
m2712 = m2658;
m2717 = m2662;
m2708 = m2656;
}
m2973 = m2712;
m2984 = m2717;
m2990 = JUNK_X(3);
m2967 = m2708;
m2968 = JUNK_S(5);
m2969 = JUNK_S(6);
m2970 = JUNK_S(7);
goto tail142;
}
u64 v671 = At<u64>(frame, 0x78);
Pair2 p57 = ((Pair2 (*)(u64, u64, u64, u64))Fn_710022130C)(v671, m2435, 0x0, 0x0);
u64 r57 = p57.x;
u64 y57 = p57.y;
m2732 = v671;
m2731 = y57;
}
m2748 = m2732;
m2747 = m2731;
}
m2765 = m2748;
m2764 = m2747;
}
m2782 = m2765;
m2781 = m2764;
}
m2799 = m2782;
m2798 = m2781;
}
m2817 = m2799;
m2816 = m2798;
}
tail144:;
m2835 = m2817;
m2834 = m2816;
}
m2853 = m2835;
m2852 = m2834;
}
m2871 = m2853;
m2870 = m2852;
}
m2889 = m2871;
m2888 = m2870;
}
m2907 = m2889;
m2906 = m2888;
}
m2925 = m2907;
m2924 = m2906;
}
m2945 = m2925;
m2944 = m2924;
}
m3020 = m2945;
m3014 = m2944;
m3025 = JUNK_X(2);
m3031 = JUNK_X(3);
m3008 = JUNK_S(4);
m3009 = JUNK_S(5);
m3010 = JUNK_S(6);
m3011 = JUNK_S(7);
goto tail156;
}
tail142:;
{
u64 v725 = At<u64>(frame, 0x78);
m3020 = v725;
m3014 = m2973;
m3025 = m2984;
m3031 = m2990;
m3008 = m2967;
m3009 = m2968;
m3010 = m2969;
m3011 = m2970;
}
tail156:;
u64 v726 = At<u64>((void*)m3020, 0x20);
u64 v727 = At<u64>((void*)v726, 0xF0);
u64 v728 = (u64)(s32)At<u32>((void*)v726, 0xE8);
u64 m3037;
u64 m3044;
if ((u32)v728 == 0) {
m3037 = v727;
goto tail157;
}
{
u64 t602 = (u64)(v728 << 2);
u64 l68 = v727;
u64 l69 = t602;
for (;;) {
u32 v729 = At<u32>((void*)l68, 0x0);
if (v729 == 0xAB8E103u) {
m3037 = l68;
goto tail157;
} else {
u64 t603 = (u64)(l69 - 0x4ull);
if (l69 != 0x4ull) {
u64 nl68 = (u64)((u64)l68 + 0x4);
u64 nl69 = t603;
l68 = nl68;
l69 = nl69;
continue;
} else {
break;
}
}
}
m3044 = (u64)(u64)G_71013CE3C0;
goto tail158;
}
tail157:;
{
u64 t604 = (u64)(v727 + (v728 << 2));
u64 m3040;
if (m3037 == t604) {
m3040 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v730 = At<u64>((void*)v726, 0xB0);
u64 t605 = (u64)(m3037 - v727);
u64 t606 = (u64)(v730 + t605);
m3040 = t606;
}
m3044 = m3040;
}
tail158:;
u32 v731 = At<u32>((void*)m3044, 0x0);
u64 m3156;
if ((u32)(v731 + 0x1u) == 0) {
m3156 = m3020;
} else {
u64 t607 = (u64)((u64)v731 & 0x1FFFFull);
u64 t608 = (u64)(m2435 + (t607 << 4));
u64 t609 = (u64)((u8*)t608) + 0x570160ull;
u64 v732 = At<u64>((void*)t609, 0x0);
u64 m3128;
if (v732 == 0) {
m3128 = m3020;
} else {
u32 v733 = At<u32>((void*)v732, 0x18);
u64 m3100;
if (v733 != v731) {
m3100 = m3020;
} else {
u32 v734 = (u32)At<u8>((void*)v732, 0x1C);
u32 t610 = (u32)(v734 & 0x6u);
u64 m3072;
if (t610 != 0x2u) {
m3072 = m3020;
} else {
u64 v735 = At<u64>((void*)v732, 0x0);
u64 v736 = At<u64>((void*)v735, 0x10);
u32 r71 = ((u32 (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v736)(v732, m3014, m3025, m3031, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m3008, m3009, m3010, m3011);
u64 v737 = At<u64>(frame, 0x78);
if (!(r71 != 0xAB8E103u)) {
u32 v738 = At<u32>((void*)v737, 0x164);
At<u32>((void*)v732, 0x90) = v738;
f32 v739 = At<f32>((void*)v737, 0x184);
At<f32>((void*)v732, 0xA8) = v739;
u32 v740 = At<u32>((void*)v737, 0x178);
At<u32>((void*)v732, 0x94) = v740;
u32 v741 = At<u32>((void*)v737, 0x180);
At<u32>((void*)v732, 0x98) = v741;
}
m3072 = v737;
}
m3100 = m3072;
}
m3128 = m3100;
}
m3156 = m3128;
}
u64 v742 = (u64)(s32)At<u32>((void*)m3156, 0x218);
At<u32>((void*)m3156, 0x1EA8) = 0x0;
if ((u32)v742 != 0) {
u64 v743 = At<u64>((void*)m3156, 0x7B8);  // cold
u32 v744 = At<u32>((void*)m3156, 0x164);  // cold
u64 t611 = (u64)((u64)(s64)(s32)(u32)v742 * (u64)(s64)(s32)0x2Cu);  // cold
u64 l70 = 0x0;  // cold
u64 l71 = t611;  // cold
u64 l72 = v743;  // cold
for (;;) {  // cold
u32 v745 = At<u32>((void*)l72, 0xC);  // cold
u64 m3165;  // cold
if (v745 != v744) {  // cold
m3165 = l70;  // cold
} else {
u32 v746 = At<u32>((void*)l72, 0x0);  // cold
u32 t612 = (u32)((u32)l70 | v746);  // cold
At<u32>((void*)m3156, 0x1EA8) = t612;  // cold
m3165 = (u64)t612;  // cold
}
u64 t613 = (u64)(l71 - 0x2Cull);  // cold
if (l71 != 0x2Cull) {  // cold
u64 nl70 = m3165;  // cold
u64 nl71 = t613;  // cold
u64 nl72 = (u64)((u64)l72 + 0x2C);  // cold
l70 = nl70;  // cold
l71 = nl71;  // cold
l72 = nl72;  // cold
continue;
} else {
break;
}
}
u32 v747 = At<u32>((void*)m3156, 0x124);  // cold
u64 t614 = (u64)((u64)(s64)(s32)(u32)v742 * (u64)(s64)(s32)0x2Cu);  // cold
At<u32>((void*)m3156, 0x1EA4) = 0x0;  // cold
u64 l73 = 0x0;  // cold
u64 l74 = v743;  // cold
u64 l75 = t614;  // cold
for (;;) {  // cold
u32 v748 = At<u32>((void*)l74, 0xC);  // cold
u64 m3170;  // cold
if (v748 != v747) {  // cold
m3170 = l73;  // cold
} else {
u32 v749 = At<u32>((void*)l74, 0x0);  // cold
u32 t615 = (u32)((u32)l73 | v749);  // cold
At<u32>((void*)m3156, 0x1EA4) = t615;  // cold
m3170 = (u64)t615;  // cold
}
u64 t616 = (u64)(l75 - 0x2Cull);  // cold
if (l75 == 0x2Cull) {  // cold
break;
} else {
u64 nl73 = m3170;  // cold
u64 nl74 = (u64)((u64)l74 + 0x2C);  // cold
u64 nl75 = t616;  // cold
l73 = nl73;  // cold
l74 = nl74;  // cold
l75 = nl75;  // cold
continue;
}
}
} else {
At<u32>((void*)m3156, 0x1EA4) = 0x0;
}
}
tail8:;
}
