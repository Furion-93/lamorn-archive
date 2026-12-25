// build-flags: -Os
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor65CA0.py), REAL: 900 states, no
// difference and no notes, 99 % / 92 % covered; mutants: 27 of 28 executed ones differ; the other one is the 1.2e-7
// tolerance of a comparison (fadd at +0x1A04), seen only for two values that close. The draft (gen_ctor JN, -Os) lost
// a value held in s0 (it passed JUNK_S(0) to ApplySharedValue0684E0); fixed by hand with `held`. Command:
// MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=3:0,0x10=3:0,0x18=1:0,0x68=4:1,0x90=2:1,0xC8=2:1 tools/equiv.py 0x7100065CA0 --real
// --no-step-in --max-insns 40000 --max-calls 600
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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_71013D17B8[] __asm__("g_71013D17B8");
extern u8 G_71013D17BC[] __asm__("g_71013D17BC");
extern u8 G_71013D1864[] __asm__("g_71013D1864");
extern u8 G_71013D1868[] __asm__("g_71013D1868");
extern ENGINE_API u8 G_71013D1DE4[] __asm__("g_71013D1DE4");
extern u8 G_71013D1DE8[] __asm__("g_71013D1DE8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823D28[] __asm__("g_7101823D28") __attribute__((aligned(8)));
void Fn_71000434C8(void*, u32, f32) __asm__("Fn_71000434C8");
void Fn_7100067488(u64, u64, f32, f32, f32) __asm__("Fn_7100067488");
void Fn_71000674D8(u64, u64, f32) __asm__("Fn_71000674D8");
void Fn_7100067730(u64, u64, f32, f32, f32) __asm__("Fn_7100067730");
void Fn_7100067A8C(u64, u64, u32, f32) __asm__("Fn_7100067A8C");
void Fn_71000688C4(u64, u32, u64, u32) __asm__("Fn_71000688C4");
void Fn_710006914C(u64, u64, u32) __asm__("Fn_710006914C");
void Fn_7100069860(u64) __asm__("Fn_7100069860");
Result Fn_7100069CE0(u64, u32) __asm__("Fn_7100069CE0");
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C");
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94");
void Fn_710006A060(u64, f32) __asm__("Fn_710006A060");
void Fn_710006A15C(u64, f32) __asm__("Fn_710006A15C");
void Fn_ApplySharedValue0684E0(u64, u64, f32) __asm__("_Z22ApplySharedValue0684E0P12Shared0684E0P11World0684E0f");
Floats3f Fn_EvaluateCurveAt(u64, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Get69F04(u64, u64, void*) __asm__("_Z8Get69F04P8Obj69F04mmf");
void Fn_Init68160(u64, u64, f32) __asm__("_Z9Init68160P8Obj68160mf");
Floats3f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj65CA0 {
u8 mPad0[0x1C];
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x13];
u64 mUnk30;  // 0x30
u8 mUnk38;  // 0x38
u8 mPad39[0x7];
u32 mUnk40;  // 0x40
u8 mPad44[0xCC];
u64 mUnk110;  // 0x110
};

void Fn_7100065CA0(Obj65CA0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100065CA0");

// 0x7100065CA0
void Fn_7100065CA0(Obj65CA0* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
// frame: entry sp - 0x120
alignas(8) u8 loc8[0x28];
alignas(16) u8 loc30[0x50];
u32 v0 = (u32)self->mUnk1C;
u32 t0 = (u32)(v0 & 0xF8u);
u32 v1 = (u32)self->mUnk38;
if (!((t0 == 0xD8u) ? v1 == 0x0u : 1)) {
u64 v2 = self->mUnk30;
At<u64>(loc8, 0x20) = a1;
u32 v3 = (u32)At<u8>((void*)v2, 0x38);
f32 m25;
u64 m31;
u64 m29;
if (v3 != 0) {
f32 r0 = Fn_EvaluateCurveRaw((u8*)v2 + 0x8, 0x0, f0, f1, f2);
u64 xj0_0 = JUNK_X(0);
u32 v4 = (u32)(s8)At<u8>((void*)v2, 0x32);
f32 m19;
u64 m23;
if (v4 == 0x1u) {
f32 v5 = At<f32>((void*)v2, 0x28);
f32 v6 = At<f32>((void*)v2, 0x2C);
f32 t1 = v5 - r0;
f32 t2 = (t1 >= 0.0f) ? v5 : r0;
f32 t3 = t2 - v6;
f32 t4 = (t3 >= 0.0f) ? v6 : t2;
m19 = t4;
m23 = a1;
} else {
f32 m13;
u64 m17;
if (v4 != 0x2u) {
m13 = r0;
m17 = a1;
} else {
f32 v7 = At<f32>((void*)v2, 0x28);
f32 v8 = At<f32>((void*)v2, 0x2C);
f32 t5 = v8 - v7;
f32 m8;
u64 m11;
if (!(t5 > 0.0f)) {
u64 v9 = At<u64>(loc8, 0x20);
m8 = v7;
m11 = v9;
} else {
f32 t6 = v8 + 1.1920928955078125e-07f;
f32 m3;
u64 m6;
if (r0 > t6) {
f32 t7 = r0 - v8;
u64 v10 = At<u64>(loc8, 0x20);
f32 t8 = t7 / t5;
u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
u32 t10 = (u32)(t9 + 0x1u);
f32 t11 = (f32)(s32)t10;
f32 t12 = __builtin_elementwise_fma(-(t5), t11, r0);
m3 = t12;
m6 = v10;
} else {
u64 v11 = At<u64>(loc8, 0x20);
f32 t13 = v7 + -1.1920928955078125e-07f;
f32 m0;
if (!(r0 < t13)) {
m0 = r0;
} else {
f32 t14 = r0 - v7;
f32 t15 = t14 / t5;
u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
u32 t18 = (u32)(t17 + 0x1u);
f32 t19 = (f32)(s32)t18;
f32 t20 = __builtin_elementwise_fma(t5, t19, r0);
m0 = t20;
}
m3 = m0;
m6 = v11;
}
m8 = m3;
m11 = m6;
}
m13 = m8;
m17 = m11;
}
m19 = m13;
m23 = m17;
}
m25 = m19;
m31 = m23;
m29 = xj0_0;
} else {
m25 = f0;
m31 = a1;
m29 = (u64)(u64)self;
}
u32 v12 = self->mUnk40;
f32 t21 = 0.0f - m25;
f32 t22 = (t21 >= 0.0f) ? 0.0f : m25;
f32 t23 = t22 + -1.0f;
f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
if (!((s32)v12 < (s32)0x1u)) {
f32 t25 = 0.0f - t24;
f32 t26 = __builtin_bit_cast(f32, (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24));
u64 v13 = At<u64>(G_7101822E08, 0);
f32 v14 = At<f32>(G_71013BEEAC, 0);
At<void*>(loc8, 0x18) = (u8*)m31 + 0x6F0260;
f32 t27 = (f32)__builtin_bit_cast(s32, t26);
At<void*>(loc8, 0x8) = (u8*)v13 + 0x8;
f32 t28 = (t25 >= 0.0f) ? 0.0f : t24;
f32 t29 = t28 + -1.0f;
f32 t30 = t24 - t27;
f32 t31 = (t29 >= 0.0f) ? 1.0f : t28;
f32 l0 = t27;
f32 l1 = t28;
u64 l2 = m29;
u64 l3 = 0x0;
u64 l4 = m31;
u64 l5 = 0x24;
u64 l6 = a2;
for (;;) {
u64 v15 = self->mUnk110;
u64 t32 = (u64)(v15 + l3 * l5);
u32 v16 = (u32)At<u8>((void*)t32, 0x18);
f32 m33;
f32 m34;
if (v16 == 0) {
m33 = l0;
m34 = l1;
goto tail0;
} else {
u64 t33 = (u64)(v15 + l3 * l5);
u32 v17 = (u32)At<u8>((void*)t33, 0x20);
if (v17 == 0) {
m33 = l0;
m34 = l1;
goto tail0;
} else {
u64 t34 = (u64)(v15 + l3 * l5);
f32 v18 = At<f32>((void*)t34, 0x1C);
f32 t35 = __builtin_fabsf(v18 - t24);
if (t35 < 9.999999747378752e-06f) {
break;
} else {
m33 = t35;
m34 = 9.999999747378752e-06f;
goto tail0;
}
}
}
tail0:;
{
u32 v19 = At<u32>((void*)t32, 0x0);
u64 m987;
u64 m988;
u64 m989;
u64 m990;
if ((u32)(v19 + 0x1u) == 0) {
m987 = l3;
m988 = l4;
m989 = l5;
m990 = l6;
} else {
u64 t36 = (u64)((u64)v19 & 0x1FFFFull);
u64 t38 = (u64)&((Elem10*)((u8*)m31 + 0x570160))[t36];
u64 v20 = At<u64>((void*)t38, 0x0);
u64 m983;
u64 m984;
u64 m985;
u64 m986;
if (v20 == 0) {
m983 = l3;
m984 = l4;
m985 = l5;
m986 = l6;
} else {
u32 v21 = At<u32>((void*)v20, 0x18);
u64 m979;
u64 m980;
u64 m981;
u64 m982;
if (v21 != v19) {
m979 = l3;
m980 = l4;
m981 = l5;
m982 = l6;
} else {
u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
u32 t39 = (u32)(v22 & 0x6u);
u64 m975;
u64 m976;
u64 m977;
u64 m978;
if (t39 != 0x2u) {
m975 = l3;
m976 = l4;
m977 = l5;
m978 = l6;
} else {
u32 t40 = (u32)(v22 & 0xF8u);
if (!(t40 != 0xD8u)) {
u64 t41 = (u64)(v15 + l3 * l5);
At<f32>((void*)t41, 0x1C) = t24;
At<u8>((void*)t41, 0x20) = 0x1;
}
u64 v23 = At<u64>((void*)v20, 0x0);
u64 v24 = At<u64>((void*)v23, 0x18);
u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v24)(v20, m33, m34, JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 m971;
u64 m972;
u64 m973;
u64 m974;
if ((s32)(u32)r1 > (s32)0x1FB9AF21u) {
u64 m629;
u64 m631;
if ((s32)(u32)r1 > (s32)0x55A302ABu) {
u64 m255;
if ((s32)(u32)r1 > (s32)0x6302BBB2u) {
u64 m117;
if ((u32)r1 == 0x6302BBB3u) {
u64 v25 = At<u64>((void*)v20, 0x0);
u64 v26 = At<u64>((void*)v25, 0x10);
u64 r2 = ((u64 (*)(u64))v26)(v20);
u64 m38;
if ((u32)r2 != 0x6302BBB3u) {
m38 = 0x0;
} else {
m38 = v20;
}
u64 v27 = At<u64>((void*)m38, 0x30);
u32 v28 = At<u32>((void*)v27, 0x68);
u64 t42 = (u64)((v28 == 0x1u) ? (u64)((u64)v27 + 0x38) : (u64)((u64)v27 + 0x8));
u64 t43 = (u64)((v28 == 0x0u) ? (u64)((u64)v27 + 0x8) : t42);
u32 v29 = At<u32>((void*)t43, 0x10);
f32 m39;
if (v29 == 0) {
m39 = 0.0f;
} else {
u32 t44 = (u32)(v29 - 0x1u);
u64 v30 = At<u64>((void*)t43, 0x18);
u64 t45 = (u64)((u64)(s64)(s32)t44 * (u64)(s64)(s32)0x1Cu);
u64 t46 = (u64)((u8*)v30) + t45;
f32 v31 = At<f32>((void*)t46, 0x0);
m39 = v31;
}
f32 t47 = t24 * m39;
Fn_7100067730(m38, l4, t47, JUNK_S(1), JUNK_S(2));
m117 = l4;
} else {
u64 m111;
if ((u32)r1 != 0x73AECD92u) {
m111 = l4;
} else {
u64 v32 = At<u64>((void*)v20, 0x0);
u64 v33 = At<u64>((void*)v32, 0x10);
((void (*)(u64))v33)(v20);
f32 v34 = At<f32>((void*)v20, 0xCC);
f32 v35 = At<f32>((void*)v20, 0xD0);
f32 t48 = v35 - v34;
u32 v36 = (u32)At<u8>((void*)v20, 0xDC);
u32 t49 = (u32)(s8)v36;
f32 v37 = At<f32>((void*)v20, 0xC8);
f32 t50 = ((s32)t49 < (s32)0x0u) ? t30 : t31;
u32 t51 = (u32)((v37 > v34) ? 1 : 0);
f32 t52 = __builtin_elementwise_fma(t48, t50, v34);
u32 t53 = (u32)((!(v34 >= t52)) ? 0x0u : t51);
u32 m78;
u64 m101;
u64 m76;
if (t53 == 0x1u) {
u32 m43;
if ((u32)(v36 & 0xFFFFFFBFu) == 0) {
At<u8>((void*)v20, 0xDC) = 0x0;
m43 = 0x0;
} else {
m43 = v36;
}
u64 m71;
if (!(v37 < v35)) {
goto tail4;
} else {
if (v35 <= t52) {
m78 = m43;
goto tail3;
} else {
goto tail4;
}
}
tail4:;
{
At<f32>((void*)v20, 0xC8) = t52;
u64 m66;
if (t53 == 0) {
m66 = l4;
} else {
u64 v38 = At<u64>(G_7101822E08, 0);
u32 v39 = At<u32>(G_71013D17B8, 0);
u64 v40 = At<u64>((void*)v20, 0x20);
u32 v41 = At<u32>((void*)v20, 0x18);
At<u32>(loc30, 0x0) = v41;
u64 v42 = At<u64>((void*)v40, 0x38);
At<u8>(loc30, 0x34) = 0x1;
Floats3f r5 = Fn_memcpy((loc30 + 0x4), v42, 0x30);
At<u64>(loc30, 0x38) = 0x0;
At<u64>(loc30, 0x40) = v38;
__atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v43 = At<u64>((void*)v20, 0x10);
u64 v44 = (u64)(s32)At<u32>((void*)v43, 0x30);
if (!((u32)v44 == 0)) {
u64 v45 = At<u64>((void*)v43, 0x38);
u64 t58 = (u64)(v44 << 6);
f32 l7 = r5.f0;
f32 l8 = r5.f1;
f32 l9 = r5.f2;
u64 l10 = t58;
u64 l11 = v45;
for (;;) {
u32 v46 = At<u32>((void*)l11, 0x0);
if (v46 == v39) {
u64 v47 = At<u64>(loc8, 0x20);
Fn_FireConnection(v20, v47, l11, (loc30 + 0x38), (loc30 + 0x0));
}
u64 t59 = (u64)(l10 - 0x40ull);
if (l10 != 0x40ull) {
u64 nl10 = t59;
u64 nl11 = (u64)((u64)l11 + 0x40);
l10 = nl10;
l11 = nl11;
continue;
} else {
break;
}
}
}
u64 v48 = At<u64>(loc30, 0x40);
u32 m59;
u32 t61 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m59 = t61;
u64 v49 = At<u64>(loc8, 0x20);
if (!((s32)m59 > (s32)0x0u)) {
u64 v50 = At<u64>(loc30, 0x40);
u64 v51 = At<u64>((void*)v50, 0x0);
u64 v52 = At<u64>((void*)v51, 0x8);
((void (*)(u64))v52)(v50);
}
m66 = v49;
}
m71 = m66;
}
m76 = m71;
} else {
if (!(v37 < v35)) {
goto tail7;
} else {
if (v35 <= t52) {
m78 = v36;
goto tail3;
} else {
goto tail7;
}
}
tail7:;
{
At<f32>((void*)v20, 0xC8) = t52;
}
m76 = l4;
}
m101 = m76;
goto tail9;
tail3:;
{
u32 t64 = (u32)(m78 & 0xFFFFFFBFu);
u64 v53 = At<u64>(G_7101822E08, 0);
if (!(t64 != 0x1u)) {
At<u8>((void*)v20, 0xDC) = (u8)t64;
}
At<f32>((void*)v20, 0xC8) = t52;
u32 v54 = At<u32>(G_71013D17BC, 0);
u64 v55 = At<u64>((void*)v20, 0x20);
u32 v56 = At<u32>((void*)v20, 0x18);
At<u32>(loc30, 0x0) = v56;
u64 v57 = At<u64>((void*)v55, 0x38);
At<u8>(loc30, 0x34) = 0x1;
Floats3f r8 = Fn_memcpy((loc30 + 0x4), v57, 0x30);
At<u64>(loc30, 0x38) = 0x0;
At<u64>(loc30, 0x40) = v53;
__atomic_add_fetch((u32*)((u8*)v53 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v58 = At<u64>((void*)v20, 0x10);
u64 v59 = (u64)(s32)At<u32>((void*)v58, 0x30);
if (!((u32)v59 == 0)) {
u64 v60 = At<u64>((void*)v58, 0x38);
u64 t69 = (u64)(v59 << 6);
f32 l12 = r8.f0;
f32 l13 = r8.f1;
f32 l14 = r8.f2;
u64 l15 = t69;
u64 l16 = v60;
for (;;) {
u32 v61 = At<u32>((void*)l16, 0x0);
if (v61 == v54) {
u64 v62 = At<u64>(loc8, 0x20);
Fn_FireConnection(v20, v62, l16, (loc30 + 0x38), (loc30 + 0x0));
}
u64 t70 = (u64)(l15 - 0x40ull);
if (l15 != 0x40ull) {
u64 nl15 = t70;
u64 nl16 = (u64)((u64)l16 + 0x40);
l15 = nl15;
l16 = nl16;
continue;
} else {
break;
}
}
}
u64 v63 = At<u64>(loc30, 0x40);
u32 m94;
u32 t72 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m94 = t72;
u64 v64 = At<u64>(loc8, 0x20);
if (!((s32)m94 > (s32)0x0u)) {
u64 v65 = At<u64>(loc30, 0x40);
u64 v66 = At<u64>((void*)v65, 0x0);
u64 v67 = At<u64>((void*)v66, 0x8);
((void (*)(u64))v67)(v65);
}
m101 = v64;
}
tail9:;
u64 v68 = At<u64>((void*)v20, 0xC0);
if (!(v68 == 0)) {
Fn_7100067488(v20, v68, JUNK_S(0), JUNK_S(1), JUNK_S(2));
}
m111 = m101;
}
m117 = m111;
}
m255 = m117;
} else {
u64 m249;
if ((u32)r1 == 0x55A302ACu) {
u64 v69 = At<u64>((void*)v20, 0x0);
u64 v70 = At<u64>((void*)v69, 0x10);
Floats3f r12 = ((Floats3f (*)(u64))v70)(v20);
u32 v71 = (u32)At<u8>((void*)v20, 0x1C);
u32 t75 = (u32)(v71 & 0xF8u);
u64 m234;
if (t75 != 0xD8u) {
m234 = l4;
} else {
u64 v72 = self->mUnk110;
u64 t76 = (u64)(v72 + l3 * l5);
u32 v73 = At<u32>(G_71013CB294, 0);
u32 v74 = At<u32>((void*)t76, 0x4);
u64 m225;
if (v74 == v73) {
m225 = l4;
} else {
u64 v75 = At<u64>((void*)v20, 0x30);
u32 v76 = At<u32>((void*)v75, 0x8);
u64 m217;
if (v74 == v76) {
f32 r13 = Fn_EvaluateCurveRaw((u8*)v75 + 0x20, 0x0, t24, r12.f1, r12.f2);
u32 v77 = (u32)(s8)At<u8>((void*)v75, 0x4A);
f32 m139;
u64 m143;
if (v77 == 0x1u) {
f32 v78 = At<f32>((void*)v75, 0x40);
f32 v79 = At<f32>((void*)v75, 0x44);
f32 t77 = v78 - r13;
f32 t78 = (t77 >= 0.0f) ? v78 : r13;
f32 t79 = t78 - v79;
f32 t80 = (t79 >= 0.0f) ? v79 : t78;
m139 = t80;
m143 = l4;
} else {
f32 m133;
u64 m137;
if (v77 == 0x2u) {
f32 v80 = At<f32>((void*)v75, 0x40);
f32 v81 = At<f32>((void*)v75, 0x44);
f32 t81 = v81 - v80;
f32 m128;
u64 m131;
if (!(t81 > 0.0f)) {
u64 v82 = At<u64>(loc8, 0x20);
m128 = v80;
m131 = v82;
} else {
f32 t82 = v81 + 1.1920928955078125e-07f;
f32 m123;
u64 m126;
if (r13 > t82) {
f32 t83 = r13 - v81;
u64 v83 = At<u64>(loc8, 0x20);
f32 t84 = t83 / t81;
u32 t85 = (u32)(t84 != t84 ? 0 : t84 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t84 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t84);
u32 t86 = (u32)(t85 + 0x1u);
f32 t87 = (f32)(s32)t86;
f32 t88 = __builtin_elementwise_fma(-(t81), t87, r13);
m123 = t88;
m126 = v83;
} else {
u64 v84 = At<u64>(loc8, 0x20);
f32 t89 = v80 + -1.1920928955078125e-07f;
f32 m120;
if (!(r13 < t89)) {
m120 = r13;
} else {
f32 t90 = r13 - v80;
f32 t91 = t90 / t81;
u32 t92 = (u32)(t91 != t91 ? 0 : t91 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t91 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t91);
u32 t93 = (u32)(((s32)(t92 - 0x0u) < 0) ? -t92 : t92);
u32 t94 = (u32)(t93 + 0x1u);
f32 t95 = (f32)(s32)t94;
f32 t96 = __builtin_elementwise_fma(t81, t95, r13);
m120 = t96;
}
m123 = m120;
m126 = v84;
}
m128 = m123;
m131 = m126;
}
m133 = m128;
m137 = m131;
} else {
m133 = r13;
m137 = l4;
}
m139 = m133;
m143 = m137;
}
At<f32>((void*)v20, 0x84) = m139;
m217 = m143;
} else {
u32 v85 = At<u32>((void*)v75, 0x50);
u64 m209;
if (v74 == v85) {
f32 r14 = Fn_EvaluateCurveRaw((u8*)v75 + 0x68, 0x0, t24, r12.f1, r12.f2);
u32 v86 = (u32)(s8)At<u8>((void*)v75, 0x92);
f32 m164;
u64 m168;
if (v86 == 0x1u) {
f32 v87 = At<f32>((void*)v75, 0x88);
f32 v88 = At<f32>((void*)v75, 0x8C);
f32 t97 = v87 - r14;
f32 t98 = (t97 >= 0.0f) ? v87 : r14;
f32 t99 = t98 - v88;
f32 t100 = (t99 >= 0.0f) ? v88 : t98;
m164 = t100;
m168 = l4;
} else {
f32 m158;
u64 m162;
if (v86 == 0x2u) {
f32 v89 = At<f32>((void*)v75, 0x88);
f32 v90 = At<f32>((void*)v75, 0x8C);
f32 t101 = v90 - v89;
f32 m153;
u64 m156;
if (!(t101 > 0.0f)) {
u64 v91 = At<u64>(loc8, 0x20);
m153 = v89;
m156 = v91;
} else {
f32 t102 = v90 + 1.1920928955078125e-07f;
f32 m148;
u64 m151;
if (r14 > t102) {
f32 t103 = r14 - v90;
u64 v92 = At<u64>(loc8, 0x20);
f32 t104 = t103 / t101;
u32 t105 = (u32)(t104 != t104 ? 0 : t104 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t104 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t104);
u32 t106 = (u32)(t105 + 0x1u);
f32 t107 = (f32)(s32)t106;
f32 t108 = __builtin_elementwise_fma(-(t101), t107, r14);
m148 = t108;
m151 = v92;
} else {
u64 v93 = At<u64>(loc8, 0x20);
f32 t109 = v89 + -1.1920928955078125e-07f;
f32 m145;
if (!(r14 < t109)) {
m145 = r14;
} else {
f32 t110 = r14 - v89;
f32 t111 = t110 / t101;
u32 t112 = (u32)(t111 != t111 ? 0 : t111 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t111 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t111);
u32 t113 = (u32)(((s32)(t112 - 0x0u) < 0) ? -t112 : t112);
u32 t114 = (u32)(t113 + 0x1u);
f32 t115 = (f32)(s32)t114;
f32 t116 = __builtin_elementwise_fma(t101, t115, r14);
m145 = t116;
}
m148 = m145;
m151 = v93;
}
m153 = m148;
m156 = m151;
}
m158 = m153;
m162 = m156;
} else {
m158 = r14;
m162 = l4;
}
m164 = m158;
m168 = m162;
}
At<f32>((void*)v20, 0x88) = m164;
m209 = m168;
} else {
u32 v94 = At<u32>((void*)v75, 0x98);
u64 m201;
if (v74 != v94) {
m201 = l4;
} else {
f32 r15 = Fn_EvaluateCurveRaw((u8*)v75 + 0xB0, 0x0, t24, r12.f1, r12.f2);
u32 v95 = (u32)(s8)At<u8>((void*)v75, 0xDA);
f32 m189;
u64 m193;
if (v95 == 0x1u) {
f32 v96 = At<f32>((void*)v75, 0xD0);
f32 v97 = At<f32>((void*)v75, 0xD4);
f32 t117 = v96 - r15;
f32 t118 = (t117 >= 0.0f) ? v96 : r15;
f32 t119 = t118 - v97;
f32 t120 = (t119 >= 0.0f) ? v97 : t118;
m189 = t120;
m193 = l4;
} else {
f32 m183;
u64 m187;
if (v95 == 0x2u) {
f32 v98 = At<f32>((void*)v75, 0xD0);
f32 v99 = At<f32>((void*)v75, 0xD4);
f32 t121 = v99 - v98;
f32 m178;
u64 m181;
if (!(t121 > 0.0f)) {
u64 v100 = At<u64>(loc8, 0x20);
m178 = v98;
m181 = v100;
} else {
f32 t122 = v99 + 1.1920928955078125e-07f;
f32 m173;
u64 m176;
if (r15 > t122) {
f32 t123 = r15 - v99;
u64 v101 = At<u64>(loc8, 0x20);
f32 t124 = t123 / t121;
u32 t125 = (u32)(t124 != t124 ? 0 : t124 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t124 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t124);
u32 t126 = (u32)(t125 + 0x1u);
f32 t127 = (f32)(s32)t126;
f32 t128 = __builtin_elementwise_fma(-(t121), t127, r15);
m173 = t128;
m176 = v101;
} else {
u64 v102 = At<u64>(loc8, 0x20);
f32 t129 = v98 + -1.1920928955078125e-07f;
f32 m170;
if (!(r15 < t129)) {
m170 = r15;
} else {
f32 t130 = r15 - v98;
f32 t131 = t130 / t121;
u32 t132 = (u32)(t131 != t131 ? 0 : t131 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t131 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t131);
u32 t133 = (u32)(((s32)(t132 - 0x0u) < 0) ? -t132 : t132);
u32 t134 = (u32)(t133 + 0x1u);
f32 t135 = (f32)(s32)t134;
f32 t136 = __builtin_elementwise_fma(t121, t135, r15);
m170 = t136;
}
m173 = m170;
m176 = v102;
}
m178 = m173;
m181 = m176;
}
m183 = m178;
m187 = m181;
} else {
m183 = r15;
m187 = l4;
}
m189 = m183;
m193 = m187;
}
At<f32>((void*)v20, 0x8C) = m189;
m201 = m193;
}
m209 = m201;
}
m217 = m209;
}
m225 = m217;
}
m234 = m225;
}
m249 = m234;
} else {
if (!((u32)r1 != 0x59CFBBD7u)) {
u64 v103 = At<u64>((void*)v20, 0x0);
u64 v104 = At<u64>((void*)v103, 0x10);
((void (*)(u64))v104)(v20);
At<f32>((void*)v20, 0xC8) = t24;
}
m249 = l4;
}
m255 = m249;
}
m629 = m255;
m631 = l6;
} else {
u64 m625;
u64 m627;
if ((s32)(u32)r1 > (s32)0x25D40AC2u) {
if ((u32)r1 == 0x25D40AC3u) {
u64 v105 = At<u64>((void*)v20, 0x0);
u64 v106 = At<u64>((void*)v105, 0x18);
((void (*)(u64))v106)(v20);
u64 v107 = self->mUnk110;
u64 t137 = (u64)(v107 + l3 * l5);
u64 t138 = (u64)(t137 + 0x4ull);
u64 v108 = At<u64>((void*)v20, 0x0);
u64 v109 = At<u64>((void*)v108, 0x68);
((void (*)(u64, u64, u64, u64, f32))v109)(v20, l4, l6, t138, t24);
} else {
if (!((u32)r1 != 0x2C4F2D31u)) {
u64 v110 = At<u64>((void*)v20, 0x0);
u64 v111 = At<u64>((void*)v110, 0x10);
u64 r19 = ((u64 (*)(u64))v111)(v20);
u64 m258;
if ((u32)r19 != 0x2C4F2D31u) {
m258 = 0x0;
} else {
m258 = v20;
}
f32 v112 = At<f32>((void*)m258, 0x178);
f32 v113 = At<f32>((void*)m258, 0x170);
f32 t139 = t24 * v112;
Fn_7100067A8C(m258, l4, 0x1, t139);
f32 v114 = At<f32>((void*)m258, 0x170);
f32 t140 = __builtin_fabsf(v113 - v114);
if (!(t140 < v14)) {
u32 t141 = (u32)((v113 < v114) ? 1 : 0);
At<u8>((void*)m258, 0x186) = (u8)t141;
}
}
}
m625 = l4;
m627 = l6;
} else {
u64 m621;
u64 m623;
if ((u32)r1 == 0x1FB9AF22u) {
u64 v115 = At<u64>((void*)v20, 0x0);
u64 v116 = At<u64>((void*)v115, 0x10);
Floats3f r21 = ((Floats3f (*)(u64))v116)(v20);
u32 v117 = (u32)At<u8>((void*)v20, 0x1C);
u32 t142 = (u32)(v117 & 0xF8u);
u64 m542;
u64 m543;
if (t142 != 0xD8u) {
m542 = l4;
m543 = l6;
} else {
u32 v118 = (u32)At<u8>((void*)v20, 0xA8);
u64 m539;
u64 m540;
if (v118 == 0) {
m539 = l4;
m540 = l6;
} else {
u32 v119 = At<u32>((void*)v20, 0xA0);
u64 m536;
u64 m537;
if (((v119 >> 31) & 1) != 0) {
m536 = l4;
m537 = l6;
} else {
u64 v120 = At<u64>((void*)v20, 0x30);
u32 v121 = At<u32>((void*)v120, 0x18);
u64 m533;
u64 m534;
if ((s32)v121 <= (s32)v119) {
m533 = l4;
m534 = l6;
} else {
u64 v122 = At<u64>((void*)v120, 0x20);
u64 m530;
u64 m531;
if (v122 == 0) {
m530 = l4;
m531 = l6;
} else {
u64 t143 = (u64)(v122 + (u64)(u64)(u32)v119 * (u64)(u64)(u32)0x98u);
u32 v123 = (u32)At<u8>((void*)t143, 0x91);
u64 m527;
u64 m528;
if (v123 != 0) {
u64 t144 = (u64)(v122 + (u64)(u64)(u32)v119 * (u64)(u64)(u32)0x98u);
u64 t145 = (u64)(t144 + 0x18ull);
Floats3f r22 = Fn_EvaluateCurveAt(t145, 0x0, t24, r21.f1, r21.f2);
u64 t146 = (u64)(t144 + 0x48ull);
u64 v124 = At<u64>(loc8, 0x20);
f32 r23 = ((f32 (*)(u64, u32, f32, f32, f32))Fn_EvaluateCurveAt)(t146, 0x0, t24, r22.f1, r22.f2);
At<f32>(loc30, 0x0) = r22.f0;
At<f32>(loc30, 0x4) = r23;
Fn_Get69F04(v20, v124, (loc30 + 0x0));
m527 = v124;
m528 = l6;
} else {
u32 v125 = At<u32>((void*)v20, 0x90);
u64 m522;
u64 m523;
if (v125 == 0) {
m522 = l4;
m523 = l6;
} else {
f64 t147 = (f64)t24;
u64 v126 = At<u64>((void*)v20, 0x98);
At<u64>(loc8, 0x10) = l6;
f64 t148 = 0.0 - t147;
f64 t149 = (t148 >= 0.0) ? 0.0 : t147;
f64 t150 = t149 + -1.0;
f64 t151 = (t150 >= 0.0) ? 1.0 : t149;
u64 m517;
u64 m518;
f64 l17 = t149;
f64 l18 = 1.0;
v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l20 = v126;
for (;;) {
u32 v127 = At<u32>((void*)l20, 0x0);
if (!((u32)(v127 + 0x1u) == 0)) {
u64 t152 = (u64)((u64)v127 & 0x1FFFFull);
u64 t153 = (u64)((u64)((u64)m31 + 0x570160) + (t152 << 4));
u64 v128 = At<u64>((void*)t153, 0x0);
if (!(v128 == 0)) {
u32 v129 = At<u32>((void*)v128, 0x18);
u32 m412;
u64 m411;
if (v129 != v127) {
m412 = v129;
m411 = v128;
goto tail10;
}
{
u32 v130 = (u32)At<u8>((void*)v128, 0x1C);
u32 t154 = (u32)(v130 & 0x6u);
if (t154 != 0x2u) {
goto tail11;
}
{
u64 v131 = At<u64>((void*)v128, 0x0);
u64 v132 = At<u64>((void*)v131, 0x10);
u64 r25 = ((u64 (*)(u64, f64, f64, f32))v132)(v128, l17, l18, vgetq_lane_f32(l19, 0));
if ((u32)r25 == 0xDF31EC16u) {
goto tail12;
}
{
u64 v133 = At<u64>((void*)t153, 0x0);
if (!(v133 == 0)) {
u32 v134 = At<u32>((void*)v133, 0x18);
m412 = v134;
m411 = v133;
goto tail10;
}
goto tail13;
}
tail12:;
{
u64 v135 = At<u64>((void*)v128, 0x148);
if (v135 != 0) {
u64 v136 = At<u64>((void*)v135, 0x0);
u64 v137 = At<u64>((void*)v136, 0x90);
u64 r26 = ((u64 (*)(u64))v137)(v135);
if (!(r26 == 0)) {
u32 v138 = (u32)At<u16>((void*)r26, 0x14);
u64 t155 = (u64)(r26 + (u64)v138);
u32 v139 = (u32)(s16)At<u16>((void*)t155, 0x1E);
if (!((s32)v139 < (s32)0x1u)) {
u64 v140 = At<u64>((void*)t155, 0x28);
u64 v141 = At<u64>((void*)v140, 0x0);
if (!(v141 == 0)) {
u32 v142 = At<u32>((void*)v141, 0x18);
u64 v143 = At<u64>(G_7101823D28, 0);
u64 t156 = (u64)((u64)v142 & 0xFull);
u64 t157 = (u64)((u8*)v143) + (t156 << 3);
u64 v144 = At<u64>((void*)t157, 0x0);
u64 v145 = At<u64>((void*)v144, 0x0);
u64 v146 = At<u64>((void*)v145, 0x8);
u64 r27 = ((u64 (*)(u64, u64, u32))v146)(v144, v141, 0x1);
if (!(r27 == 0)) {
u64 v147 = At<u64>((void*)r27, 0x0);
u64 v148 = At<u64>((void*)v147, 0xC8);
((void (*)(u64, u64, f64))v148)(r27, r26, t151);
}
}
}
}
}
}
tail13:;
goto tail14;
}
tail11:;
{
u32 v149 = (u32)At<u8>((void*)v128, 0x1C);
u32 t158 = (u32)(v149 & 0x6u);
if (!(t158 != 0x2u)) {
u64 v150 = At<u64>((void*)v128, 0x20);
if (!(v150 == 0)) {
u32 v151 = At<u32>((void*)v150, 0xF8);
if (v151 == 0) {
goto tail15;
}
{
u64 v152 = At<u64>((void*)v150, 0x120);
u64 v153 = At<u64>((void*)v152, 0x0);
if (v153 == 0) {
goto tail15;
} else {
goto tail16;
}
tail16:;
{
u64 v154 = At<u64>((void*)v153, 0x0);
u64 v155 = At<u64>((void*)v154, 0x90);
u64 r29 = ((u64 (*)(u64, f64, f64, f32))v155)(v153, l17, l18, vgetq_lane_f32(l19, 0));
if (!(r29 == 0)) {
u32 v156 = (u32)At<u16>((void*)r29, 0x14);
u64 t159 = (u64)(r29 + (u64)v156);
u32 v157 = (u32)(s16)At<u16>((void*)t159, 0x1E);
if (!((s32)v157 < (s32)0x1u)) {
u64 v158 = At<u64>((void*)t159, 0x28);
u64 v159 = At<u64>((void*)v158, 0x0);
if (!(v159 == 0)) {
u32 v160 = At<u32>((void*)v159, 0x18);
u64 v161 = At<u64>(G_7101823D28, 0);
u64 t160 = (u64)((u64)v160 & 0xFull);
u64 t161 = (u64)((u8*)v161) + (t160 << 3);
u64 v162 = At<u64>((void*)t161, 0x0);
u64 v163 = At<u64>((void*)v162, 0x0);
u64 v164 = At<u64>((void*)v163, 0x8);
u64 r30 = ((u64 (*)(u64, u64, u32))v164)(v162, v159, 0x1);
if (!(r30 == 0)) {
u64 v165 = At<u64>((void*)r30, 0x0);
u64 v166 = At<u64>((void*)v165, 0xC8);
((void (*)(u64, u64, f64))v166)(r30, r29, t151);
}
}
}
}
}
goto tail18;
}
tail15:;
{
u64 v167 = At<u64>((void*)v150, 0xD0);
u64 v168 = (u64)(s32)At<u32>((void*)v150, 0xC8);
u64 m347;
u64 m351;
if ((u32)v168 == 0) {
m347 = v167;
goto tail19;
}
{
u64 t162 = (u64)(v168 << 2);
u64 l21 = v167;
u64 l22 = t162;
for (;;) {
u32 v169 = At<u32>((void*)l21, 0x0);
if (v169 == 0xDF31EC16u) {
m347 = l21;
goto tail19;
} else {
u64 t163 = (u64)(l22 - 0x4ull);
if (l22 != 0x4ull) {
u64 nl21 = (u64)((u64)l21 + 0x4);
u64 nl22 = t163;
l21 = nl21;
l22 = nl22;
continue;
} else {
break;
}
}
}
m351 = (u64)(u64)G_71013CE3C0;
goto tail20;
}
tail19:;
{
u64 t164 = (u64)(v167 + (v168 << 2));
u64 m348;
if ((u8*)m347 == (u8*)t164) {
m348 = (u64)(u64)G_71013CE3C0;
} else {
u64 v170 = At<u64>((void*)v150, 0xB0);
u64 t165 = (u64)(m347 - v167);
u64 t166 = (u64)(v170 + t165);
m348 = t166;
}
m351 = m348;
}
tail20:;
u32 v171 = At<u32>((void*)m351, 0x0);
if (!((u32)(v171 + 0x1u) == 0)) {
u64 t167 = (u64)((u64)v171 & 0x1FFFFull);
u64 t169 = (u64)&((Elem10*)((u8*)m31 + 0x570160))[t167];
u64 v172 = At<u64>((void*)t169, 0x0);
if (!(v172 == 0)) {
u32 v173 = At<u32>((void*)v172, 0x18);
if (!(v173 != v171)) {
u32 v174 = (u32)At<u8>((void*)v172, 0x1C);
u32 t170 = (u32)(v174 & 0x6u);
if (!(t170 != 0x2u)) {
u64 v175 = At<u64>((void*)v172, 0x0);
u64 v176 = At<u64>((void*)v175, 0x10);
u64 r32 = ((u64 (*)(u64, f64, f64, f32))v176)(v172, l17, l18, vgetq_lane_f32(l19, 0));
if (!((u32)r32 != 0xDF31EC16u)) {
u64 v177 = At<u64>((void*)v172, 0x148);
if (v177 != 0) {
u64 v178 = At<u64>((void*)v177, 0x0);
u64 v179 = At<u64>((void*)v178, 0x90);
u64 r33 = ((u64 (*)(u64))v179)(v177);
if (!(r33 == 0)) {
u32 v180 = (u32)At<u16>((void*)r33, 0x14);
u64 t171 = (u64)(r33 + (u64)v180);
u32 v181 = (u32)(s16)At<u16>((void*)t171, 0x1E);
if (!((s32)v181 < (s32)0x1u)) {
u64 v182 = At<u64>((void*)t171, 0x28);
u64 v183 = At<u64>((void*)v182, 0x0);
if (!(v183 == 0)) {
u32 v184 = At<u32>((void*)v183, 0x18);
u64 v185 = At<u64>(G_7101823D28, 0);
u64 t172 = (u64)((u64)v184 & 0xFull);
u64 t173 = (u64)((u8*)v185) + (t172 << 3);
u64 v186 = At<u64>((void*)t173, 0x0);
u64 v187 = At<u64>((void*)v186, 0x0);
u64 v188 = At<u64>((void*)v187, 0x8);
u64 r34 = ((u64 (*)(u64, u64, u32))v188)(v186, v183, 0x1);
if (!(r34 == 0)) {
u64 v189 = At<u64>((void*)r34, 0x0);
u64 v190 = At<u64>((void*)v189, 0xC8);
((void (*)(u64, u64, f64))v190)(r34, r33, t151);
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
tail18:;
}
}
}
tail14:;
goto tail21;
}
tail10:;
{
if (!(m412 != v127)) {
u32 v191 = (u32)At<u8>((void*)m411, 0x1C);
u32 t174 = (u32)(v191 & 0x6u);
if (!(t174 != 0x2u)) {
u64 v192 = At<u64>((void*)m411, 0x20);
if (!(v192 == 0)) {
u32 v193 = At<u32>((void*)v192, 0xF8);
if (v193 == 0) {
goto tail22;
}
{
u64 v194 = At<u64>((void*)v192, 0x120);
u64 v195 = At<u64>((void*)v194, 0x0);
if (v195 == 0) {
goto tail22;
} else {
goto tail23;
}
tail23:;
{
u64 v196 = At<u64>((void*)v195, 0x0);
u64 v197 = At<u64>((void*)v196, 0x90);
u64 r36 = ((u64 (*)(u64, f32, f32, f32))v197)(v195, JUNK_S(0), JUNK_S(1), JUNK_S(2));
if (!(r36 == 0)) {
u32 v198 = (u32)At<u16>((void*)r36, 0x14);
u64 t175 = (u64)(r36 + (u64)v198);
u32 v199 = (u32)(s16)At<u16>((void*)t175, 0x1E);
if (!((s32)v199 < (s32)0x1u)) {
u64 v200 = At<u64>((void*)t175, 0x28);
u64 v201 = At<u64>((void*)v200, 0x0);
if (!(v201 == 0)) {
u32 v202 = At<u32>((void*)v201, 0x18);
u64 v203 = At<u64>(G_7101823D28, 0);
u64 t176 = (u64)((u64)v202 & 0xFull);
u64 t177 = (u64)((u8*)v203) + (t176 << 3);
u64 v204 = At<u64>((void*)t177, 0x0);
u64 v205 = At<u64>((void*)v204, 0x0);
u64 v206 = At<u64>((void*)v205, 0x8);
u64 r37 = ((u64 (*)(u64, u64, u32))v206)(v204, v201, 0x1);
if (!(r37 == 0)) {
u64 v207 = At<u64>((void*)r37, 0x0);
u64 v208 = At<u64>((void*)v207, 0xC8);
((void (*)(u64, u64, f64))v208)(r37, r36, t151);
}
}
}
}
}
goto tail25;
}
tail22:;
{
u64 v209 = At<u64>((void*)v192, 0xD0);
u64 v210 = (u64)(s32)At<u32>((void*)v192, 0xC8);
u64 m448;
u64 m452;
if ((u32)v210 == 0) {
m448 = v209;
goto tail26;
}
{
u64 t178 = (u64)(v210 << 2);
u64 l23 = v209;
u64 l24 = t178;
for (;;) {
u32 v211 = At<u32>((void*)l23, 0x0);
if (v211 == 0xDF31EC16u) {
m448 = l23;
goto tail26;
} else {
u64 t179 = (u64)(l24 - 0x4ull);
if (l24 != 0x4ull) {
u64 nl23 = (u64)((u64)l23 + 0x4);
u64 nl24 = t179;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
}
m452 = (u64)(u64)G_71013CE3C0;
goto tail27;
}
tail26:;
{
u64 t180 = (u64)(v209 + (v210 << 2));
u64 m449;
if ((u8*)m448 == (u8*)t180) {
m449 = (u64)(u64)G_71013CE3C0;
} else {
u64 v212 = At<u64>((void*)v192, 0xB0);
u64 t181 = (u64)(m448 - v209);
u64 t182 = (u64)(v212 + t181);
m449 = t182;
}
m452 = m449;
}
tail27:;
u32 v213 = At<u32>((void*)m452, 0x0);
if (!((u32)(v213 + 0x1u) == 0)) {
u64 t183 = (u64)((u64)v213 & 0x1FFFFull);
u64 t185 = (u64)&((Elem10*)((u8*)m31 + 0x570160))[t183];
u64 v214 = At<u64>((void*)t185, 0x0);
if (!(v214 == 0)) {
u32 v215 = At<u32>((void*)v214, 0x18);
if (!(v215 != v213)) {
u32 v216 = (u32)At<u8>((void*)v214, 0x1C);
u32 t186 = (u32)(v216 & 0x6u);
if (!(t186 != 0x2u)) {
u64 v217 = At<u64>((void*)v214, 0x0);
u64 v218 = At<u64>((void*)v217, 0x10);
u64 r39 = ((u64 (*)(u64, f32, f32, f32))v218)(v214, JUNK_S(0), JUNK_S(1), JUNK_S(2));
if (!((u32)r39 != 0xDF31EC16u)) {
u64 v219 = At<u64>((void*)v214, 0x148);
if (v219 != 0) {
u64 v220 = At<u64>((void*)v219, 0x0);
u64 v221 = At<u64>((void*)v220, 0x90);
u64 r40 = ((u64 (*)(u64))v221)(v219);
if (!(r40 == 0)) {
u32 v222 = (u32)At<u16>((void*)r40, 0x14);
u64 t187 = (u64)(r40 + (u64)v222);
u32 v223 = (u32)(s16)At<u16>((void*)t187, 0x1E);
if (!((s32)v223 < (s32)0x1u)) {
u64 v224 = At<u64>((void*)t187, 0x28);
u64 v225 = At<u64>((void*)v224, 0x0);
if (!(v225 == 0)) {
u32 v226 = At<u32>((void*)v225, 0x18);
u64 v227 = At<u64>(G_7101823D28, 0);
u64 t188 = (u64)((u64)v226 & 0xFull);
u64 t189 = (u64)((u8*)v227) + (t188 << 3);
u64 v228 = At<u64>((void*)t189, 0x0);
u64 v229 = At<u64>((void*)v228, 0x0);
u64 v230 = At<u64>((void*)v229, 0x8);
u64 r41 = ((u64 (*)(u64, u64, u32))v230)(v228, v225, 0x1);
if (!(r41 == 0)) {
u64 v231 = At<u64>((void*)r41, 0x0);
u64 v232 = At<u64>((void*)v231, 0xC8);
((void (*)(u64, u64, f64))v232)(r41, r40, t151);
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
tail25:;
}
}
}
}
tail21:;
}
}
u64 v233 = At<u64>((void*)v20, 0x98);
u64 v234 = (u64)(s32)At<u32>((void*)v20, 0x90);
u64 t190 = (u64)(v233 + (v234 << 2));
u64 v235 = At<u64>(loc8, 0x10);
u64 v236 = At<u64>(loc8, 0x20);
if ((u8*)((u64)l20 + 0x4) != (u8*)t190) {
l20 = (u64)((u64)l20 + 0x4);
continue;
} else {
m517 = v236;
m518 = v235;
break;
}
}
m522 = m517;
m523 = m518;
}
m527 = m522;
m528 = m523;
}
m530 = m527;
m531 = m528;
}
m533 = m530;
m534 = m531;
}
m536 = m533;
m537 = m534;
}
m539 = m536;
m540 = m537;
}
m542 = m539;
m543 = m540;
}
m621 = m542;
m623 = m543;
} else {
u64 m616;
if ((u32)r1 != 0x224F782Cu) {
m616 = l4;
} else {
u64 v237 = At<u64>((void*)v20, 0x0);
u64 v238 = At<u64>((void*)v237, 0x10);
Floats3f r43 = ((Floats3f (*)(u64))v238)(v20);
u32 v239 = (u32)At<u8>((void*)v20, 0x1C);
u32 t191 = (u32)(v239 & 0xF8u);
u64 m606;
if (t191 != 0xD8u) {
m606 = l4;
} else {
u64 v240 = self->mUnk110;
u64 t192 = (u64)(v240 + l3 * l5);
u32 v241 = At<u32>((void*)t192, 0x4);
u64 m596;
if (v241 == 0x1344B4AAu) {
m596 = l4;
} else {
u64 v242 = At<u64>((void*)v20, 0x120);
u64 t193 = (u64)((v242 == 0x0ull) ? (u64)(u64)G_71013CB294 : v242);
u32 v243 = At<u32>((void*)t193, 0x0);
void* m544;
u64 m545;
u64 m586;
if (!(v243 != v241)) {
m544 = (u8*)v20 + 0x120;
m545 = v242;
goto tail28;
}
{
u64 v244 = At<u64>((void*)v20, 0x138);
u64 t194 = (u64)((v244 == 0x0ull) ? (u64)(u64)G_71013CB294 : v244);
u32 v245 = At<u32>((void*)t194, 0x0);
if (!(v245 != v241)) {
m544 = (u8*)v20 + 0x138;
m545 = v244;
goto tail28;
}
u64 v246 = At<u64>((void*)v20, 0x150);
u64 t195 = (u64)((v246 == 0x0ull) ? (u64)(u64)G_71013CB294 : v246);
u32 v247 = At<u32>((void*)t195, 0x0);
if (!(v247 != v241)) {
m544 = (u8*)v20 + 0x150;
m545 = v246;
goto tail28;
}
u64 v248 = At<u64>((void*)v20, 0x168);
u64 t196 = (u64)((v248 == 0x0ull) ? (u64)(u64)G_71013CB294 : v248);
u32 v249 = At<u32>((void*)t196, 0x0);
if (!(v249 != v241)) {
m544 = (u8*)v20 + 0x168;
m545 = v248;
goto tail28;
}
u64 v250 = At<u64>((void*)v20, 0x180);
u64 t197 = (u64)((v250 == 0x0ull) ? (u64)(u64)G_71013CB294 : v250);
u32 v251 = At<u32>((void*)t197, 0x0);
if (!(v251 != v241)) {
m544 = (u8*)v20 + 0x180;
m545 = v250;
goto tail28;
}
u64 v252 = At<u64>((void*)v20, 0x198);
u64 t198 = (u64)((v252 == 0x0ull) ? (u64)(u64)G_71013CB294 : v252);
u32 v253 = At<u32>((void*)t198, 0x0);
if (!(v253 != v241)) {
m544 = (u8*)v20 + 0x198;
m545 = v252;
goto tail28;
}
u64 v254 = At<u64>((void*)v20, 0x1B0);
u64 t199 = (u64)((v254 == 0x0ull) ? (u64)(u64)G_71013CB294 : v254);
u32 v255 = At<u32>((void*)t199, 0x0);
if (!(v255 != v241)) {
m544 = (u8*)v20 + 0x1B0;
m545 = v254;
goto tail28;
}
u64 v256 = At<u64>((void*)v20, 0x1C8);
u64 t200 = (u64)((v256 == 0x0ull) ? (u64)(u64)G_71013CB294 : v256);
u32 v257 = At<u32>((void*)t200, 0x0);
if (!(v257 != v241)) {
m544 = (u8*)v20 + 0x1C8;
m545 = v256;
goto tail28;
}
u64 v258 = At<u64>((void*)v20, 0x1E0);
u64 t201 = (u64)((v258 == 0x0ull) ? (u64)(u64)G_71013CB294 : v258);
u32 v259 = At<u32>((void*)t201, 0x0);
if (!(v259 != v241)) {
m544 = (u8*)v20 + 0x1E0;
m545 = v258;
goto tail28;
}
u64 v260 = At<u64>((void*)v20, 0x1F8);
u64 t202 = (u64)((v260 == 0x0ull) ? (u64)(u64)G_71013CB294 : v260);
u32 v261 = At<u32>((void*)t202, 0x0);
if (!(v261 != v241)) {
m544 = (u8*)v20 + 0x1F8;
m545 = v260;
goto tail28;
}
u64 v262 = At<u64>((void*)v20, 0x210);
u64 t203 = (u64)((v262 == 0x0ull) ? (u64)(u64)G_71013CB294 : v262);
u32 v263 = At<u32>((void*)t203, 0x0);
if (!(v263 != v241)) {
m544 = (u8*)v20 + 0x210;
m545 = v262;
goto tail28;
}
u64 v264 = At<u64>((void*)v20, 0x228);
u64 t204 = (u64)((v264 == 0x0ull) ? (u64)(u64)G_71013CB294 : v264);
u32 v265 = At<u32>((void*)t204, 0x0);
if (!(v265 != v241)) {
m544 = (u8*)v20 + 0x228;
m545 = v264;
goto tail28;
}
m586 = l4;
goto tail39;
}
tail28:;
{
At<f32>((void*)m544, 0x8) = t24;
f32 m572;
u64 m578;
if (m545 == 0) {
m572 = t24;
m578 = l4;
} else {
f32 r44 = Fn_EvaluateCurveRaw((u8*)m545 + 0x18, 0x0, t24, r43.f1, r43.f2);
u32 v266 = (u32)(s8)At<u8>((void*)m545, 0x42);
f32 m566;
u64 m570;
if (v266 == 0x1u) {
f32 v267 = At<f32>((void*)m545, 0x38);
f32 v268 = At<f32>((void*)m545, 0x3C);
f32 t205 = v267 - r44;
f32 t206 = (t205 >= 0.0f) ? v267 : r44;
f32 t207 = t206 - v268;
f32 t208 = (t207 >= 0.0f) ? v268 : t206;
m566 = t208;
m570 = l4;
} else {
f32 m560;
u64 m564;
if (v266 == 0x2u) {
f32 v269 = At<f32>((void*)m545, 0x38);
f32 v270 = At<f32>((void*)m545, 0x3C);
f32 t209 = v270 - v269;
f32 m555;
u64 m558;
if (!(t209 > 0.0f)) {
u64 v271 = At<u64>(loc8, 0x20);
m555 = v269;
m558 = v271;
} else {
f32 t210 = v270 + 1.1920928955078125e-07f;
f32 m550;
u64 m553;
if (r44 > t210) {
f32 t211 = r44 - v270;
u64 v272 = At<u64>(loc8, 0x20);
f32 t212 = t211 / t209;
u32 t213 = (u32)(t212 != t212 ? 0 : t212 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t212 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t212);
u32 t214 = (u32)(t213 + 0x1u);
f32 t215 = (f32)(s32)t214;
f32 t216 = __builtin_elementwise_fma(-(t209), t215, r44);
m550 = t216;
m553 = v272;
} else {
u64 v273 = At<u64>(loc8, 0x20);
f32 t217 = v269 + -1.1920928955078125e-07f;
f32 m547;
if (!(r44 < t217)) {
m547 = r44;
} else {
f32 t218 = r44 - v269;
f32 t219 = t218 / t209;
u32 t220 = (u32)(t219 != t219 ? 0 : t219 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t219 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t219);
u32 t221 = (u32)(((s32)(t220 - 0x0u) < 0) ? -t220 : t220);
u32 t222 = (u32)(t221 + 0x1u);
f32 t223 = (f32)(s32)t222;
f32 t224 = __builtin_elementwise_fma(t209, t223, r44);
m547 = t224;
}
m550 = m547;
m553 = v273;
}
m555 = m550;
m558 = m553;
}
m560 = m555;
m564 = m558;
} else {
m560 = r44;
m564 = l4;
}
m566 = m560;
m570 = m564;
}
m572 = m566;
m578 = m570;
}
At<f32>((void*)m544, 0xC) = m572;
m586 = m578;
}
tail39:;
m596 = m586;
}
m606 = m596;
}
m616 = m606;
}
m621 = m616;
m623 = l6;
}
m625 = m621;
m627 = m623;
}
m629 = m625;
m631 = m627;
}
m971 = l3;
m972 = m629;
m973 = l5;
m974 = m631;
} else {
u64 m967;
u64 m968;
u64 m969;
u64 m970;
if ((s32)(u32)r1 > (s32)0xE168405Fu) {
u64 m739;
u64 m740;
u64 m741;
if ((s32)(u32)r1 > (s32)0x79E2180u) {
u64 m700;
u64 m701;
u64 m702;
if ((u32)r1 == 0x79E2181u) {
u64 v274 = At<u64>((void*)v20, 0x0);
u64 v275 = At<u64>((void*)v274, 0x10);
u64 r45 = ((u64 (*)(u64))v275)(v20);
At<f32>((void*)v20, 0x3C) = t24;
At<u8>((void*)v20, 0x38) = 0x1;
u64 m690;
u64 m691;
u64 m692;
if (!(t24 > 0.0f)) {
goto tail40;
}
{
u32 v276 = (u32)At<u8>((void*)v20, 0x1C);
u32 t225 = (u32)(v276 & 0xF8u);
if (t225 != 0xD8u) {
goto tail40;
}
u64 v277 = At<u64>(loc8, 0x18);
u64 v278 = At<u64>((void*)v277, 0x8);
u64 v279 = At<u64>((void*)v278, 0x788);
u64 m668;
if (v279 == 0) {
goto tail41;
}
{
u64 v280 = At<u64>(loc8, 0x18);
u64 v281 = At<u64>((void*)v280, 0x0);
u64 v282 = At<u64>((void*)v281, 0x0);
u64 v283 = At<u64>((void*)v281, 0x8);
__atomic_add_fetch((u32*)((u8*)v283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m635;
u32 t231 = __atomic_sub_fetch((u32*)((u8*)v283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m635 = t231;
u64 m640;
if ((s32)m635 <= (s32)0x0u) {
u64 v284 = At<u64>((void*)v283, 0x0);
u64 v285 = At<u64>((void*)v284, 0x8);
u64 r46 = ((u64 (*)(u64))v285)(v283);
m640 = r46;
} else {
m640 = v283;
}
if (v282 == 0) {
goto tail41;
}
u64 m662;
u64 l25 = m640;
u64 l26 = v282;
for (;;) {
u32 v286 = (u32)At<u16>((void*)l26, 0xC);
u64 t234 = (u64)((u64)((u64)v279 + 0x8) + (u64)(u64)(u32)v286 * (u64)(u64)(u32)0x48u);
u64 v287 = At<u64>(loc8, 0x20);
u64 v288 = (u64)(s32)At<u32>((void*)t234, 0x18);
if ((u32)v288 == 0) {
goto tail43;
} else {
u64 v289 = At<u64>((void*)t234, 0x20);
u64 t235 = (u64)((u64)(s64)(s32)(u32)v288 * (u64)(s64)(s32)0x68u);
u32 v290 = At<u32>((void*)v20, 0x18);
u64 l27 = (u64)((u64)v289 + 0x8);
u64 l28 = t235;
for (;;) {
u32 v291 = At<u32>((void*)l27, 0x0);
if (v291 == v290) {
m662 = v287;
goto brk12;
} else {
u64 t236 = (u64)(l28 - 0x68ull);
if (l28 != 0x68ull) {
u64 nl27 = (u64)((u64)l27 + 0x68);
u64 nl28 = t236;
l27 = nl27;
l28 = nl28;
continue;
} else {
goto tail43;
}
}
}
}
tail43:;
{
u64 v292 = At<u64>((void*)l26, 0x78);
u64 m644;
if (v292 == 0) {
u64 t237 = (u64)(l26 + 0x3CD0ull);
m644 = t237;
} else {
m644 = (u64)((u64)v292 + 0xC8);
}
u64 v293 = At<u64>(G_7101822E08, 0);
u64 v294 = At<u64>(loc8, 0x18);
u64 v295 = At<u64>((void*)v294, 0x0);
u64 v296 = At<u64>((void*)v295, 0x30);
u64 v297 = At<u64>((void*)v295, 0x38);
u64 m652;
u64 m653;
if ((u8*)v296 == (u8*)v297) {
goto tail45;
}
{
u64 v298 = At<u64>((void*)m644, 0x0);
u64 m646;
u64 m649;
u64 l29 = v296;
for (;;) {
u64 v299 = At<u64>((void*)l29, 0x10);
u64 v300 = At<u64>((void*)v299, 0x10);
if ((u8*)v300 == (u8*)v298) {
u64 v301 = At<u64>((void*)v299, 0x18);
u64 v302 = At<u64>((void*)m644, 0x8);
if ((u8*)v301 != (u8*)v302) {
goto tail46;
} else {
u64 v303 = At<u64>((void*)l29, 0x18);
m646 = v303;
m649 = v299;
break;
}
} else {
goto tail46;
}
tail46:;
{
u64 v304 = At<u64>((void*)l29, 0x8);
if ((u8*)v304 != (u8*)v297) {
l29 = v304;
continue;
} else {
goto tail45;
}
}
}
m652 = m646;
m653 = m649;
goto tail48;
}
tail45:;
{
m652 = v293;
m653 = 0x0;
}
tail48:;
__atomic_add_fetch((u32*)((u8*)m652 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m658;
u32 t243 = __atomic_sub_fetch((u32*)((u8*)m652 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m658 = t243;
u64 m659;
if ((s32)m658 <= (s32)0x0u) {
u64 v305 = At<u64>((void*)m652, 0x0);
u64 v306 = At<u64>((void*)v305, 0x8);
u64 r47 = ((u64 (*)(u64))v306)(m652);
m659 = r47;
} else {
m659 = m652;
}
if (m653 != 0) {
u64 nl25 = m659;
u64 nl26 = m653;
l25 = nl25;
l26 = nl26;
continue;
} else {
goto tail41;
}
}
}
brk12:;
m668 = m662;
goto tail49;
}
tail41:;
{
u64 v307 = At<u64>(loc8, 0x20);
u32 v308 = At<u32>((void*)v20, 0x18);
Fn_710006914C(v20, v307, (u64)v308);
m668 = v307;
}
tail49:;
m690 = l3;
m691 = m668;
m692 = l5;
goto tail50;
}
tail40:;
{
u64 m686;
u64 m687;
u64 m688;
if (!(t24 <= 0.0f)) {
m686 = l3;
m687 = l4;
m688 = l5;
} else {
u64 v309 = At<u64>(loc8, 0x18);
u32 v310 = At<u32>((void*)v20, 0x18);
u64 v311 = At<u64>((void*)v309, 0x8);
u64 v312 = At<u64>((void*)v311, 0x788);
u64 m677;
u64 m679;
u32 m675;
u64 m676;
u64 m678;
if (v312 == 0) {
At<u64>(loc8, 0x0) = l3;
new ((loc30 + 0x0)) Result(Fn_7100069CE0(r45, (u64)v310));
Fn_7100069D94((u8*)v311 + 0x788, (loc30 + 0x0));
Fn_7100069D1C((loc30 + 0x0));
u64 v313 = At<u64>((void*)v311, 0x788);
u64 v314 = At<u64>(loc8, 0x20);
u64 v315 = At<u64>(loc8, 0x0);
u32 v316 = At<u32>((void*)v20, 0x18);
m677 = v314;
m679 = v313;
m675 = v316;
m676 = v315;
m678 = 0x24;
} else {
m677 = l4;
m679 = v312;
m675 = v310;
m676 = l3;
m678 = l5;
}
u64 v317 = At<u64>((void*)v20, 0x20);
u64 v318 = At<u64>((void*)v317, 0x90);
u32 v319 = (u32)At<u16>((void*)v318, 0xC);
u64 t246 = (u64)(m679 + (u64)(u64)(u32)v319 * (u64)(u64)(u32)0x48u);
u64 t247 = (u64)(t246 + 0x8ull);
Fn_71000688C4(t247, (u64)m675, m677, (u64)v310);
m686 = m676;
m687 = m677;
m688 = m678;
}
m690 = m686;
m691 = m687;
m692 = m688;
}
tail50:;
m700 = m690;
m701 = m691;
m702 = m692;
} else {
if (!((u32)r1 != 0x10EA9EC8u)) {
u64 v320 = At<u64>((void*)v20, 0x0);
u64 v321 = At<u64>((void*)v320, 0x10);
((void (*)(u64))v321)(v20);
At<f32>((void*)v20, 0x480) = t24;
}
m700 = l3;
m701 = l4;
m702 = l5;
}
m739 = m700;
m740 = m701;
m741 = m702;
} else {
u64 m737;
if ((u32)r1 == 0xE1684060u) {
u64 v322 = At<u64>((void*)v20, 0x0);
u64 v323 = At<u64>((void*)v322, 0x18);
((void (*)(u64))v323)(v20);
u64 v324 = At<u64>((void*)v20, 0x0);
u64 v325 = At<u64>((void*)v324, 0x90);
((void (*)(u64, u64, f32))v325)(v20, l4, t24);
m737 = l4;
} else {
u64 m730;
if ((u32)r1 != 0xFD5075F3u) {
m730 = l4;
} else {
u64 v326 = At<u64>((void*)v20, 0x0);
u64 v327 = At<u64>((void*)v326, 0x10);
Floats3f r56 = ((Floats3f (*)(u64))v327)(v20);
u64 v328 = At<u64>((void*)v20, 0x30);
f32 r57 = Fn_EvaluateCurveRaw((u8*)v328 + 0x18, 0x0, t24, r56.f1, r56.f2);
f32 held = r57;  // the value in its range (by hand: gen_ctor lost it)
u32 v329 = (u32)(s8)At<u8>((void*)v328, 0x42);
if (v329 == 0x1u) {
f32 v330 = At<f32>((void*)v328, 0x38);
f32 v331 = At<f32>((void*)v328, 0x3C);
f32 t248 = v330 - r57;
f32 t249 = (t248 >= 0.0f) ? v330 : r57;
f32 t250 = t249 - v331;
held = (t250 >= 0.0f) ? v331 : t249;
} else {
if (v329 == 0x2u) {
f32 v332 = At<f32>((void*)v328, 0x38);
f32 v333 = At<f32>((void*)v328, 0x3C);
f32 t252 = v333 - v332;
if (!(!(t252 > 0.0f))) {
f32 t253 = v333 + 1.1920928955078125e-07f;
if (r57 > t253) {
f32 t254 = r57 - v333;
f32 t255 = t254 / t252;
u32 t256 = (u32)(t255 != t255 ? 0 : t255 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t255 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t255);
u32 t257 = (u32)(t256 + 0x1u);
f32 t258 = (f32)(s32)t257;
held = __builtin_elementwise_fma(-(t252), t258, r57);
} else {
f32 t260 = v332 + -1.1920928955078125e-07f;
if (!(!(r57 < t260))) {
f32 t261 = r57 - v332;
f32 t262 = t261 / t252;
u32 t263 = (u32)(t262 != t262 ? 0 : t262 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t262 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t262);
u32 t264 = (u32)(((s32)(t263 - 0x0u) < 0) ? -t263 : t263);
u32 t265 = (u32)(t264 + 0x1u);
f32 t266 = (f32)(s32)t265;
held = __builtin_elementwise_fma(t252, t266, r57);
}
}
} else {
held = v332;
}
}
}
u64 v334 = At<u64>(loc8, 0x20);
Fn_ApplySharedValue0684E0(v20, v334, held);
m730 = v334;
}
m737 = m730;
}
m739 = l3;
m740 = m737;
m741 = l5;
}
m967 = m739;
m968 = m740;
m969 = m741;
m970 = l6;
} else {
u64 m965;
u64 m966;
if ((s32)(u32)r1 > (s32)0xC03CD39Cu) {
u64 m898;
u64 m899;
if ((u32)r1 == 0xC03CD39Du) {
u64 v335 = At<u64>((void*)v20, 0x0);
u64 v336 = At<u64>((void*)v335, 0x10);
((void (*)(u64))v336)(v20);
u32 v337 = (u32)At<u8>((void*)v20, 0x1C);
u32 t268 = (u32)(v337 & 0xF8u);
u64 m888;
u64 m889;
if (t268 != 0xD8u) {
m888 = l4;
m889 = l6;
} else {
f32 v338 = At<f32>((void*)v20, 0x94);
f32 v339 = At<f32>((void*)v20, 0x98);
f32 t269 = v339 - v338;
u32 v340 = (u32)At<u8>((void*)v20, 0xA4);
u32 t270 = (u32)(s8)v340;
f32 v341 = At<f32>((void*)v20, 0x90);
f32 t271 = ((s32)t270 < (s32)0x0u) ? t30 : t31;
f32 t272 = __builtin_elementwise_fma(t269, t271, v338);
f32 m808;
if (!(v341 > v338)) {
goto tail51;
}
{
u32 m770;
f32 m785;
if (!(v338 >= t272)) {
goto tail51;
}
{
u64 v342 = At<u64>(G_7101822E08, 0);
u32 m742;
if ((u32)(v340 & 0xFFFFFFBFu) == 0) {
At<u8>((void*)v20, 0xA4) = 0x0;
m742 = 0x0;
} else {
m742 = v340;
}
if (!(v341 < v339)) {
goto tail53;
} else {
if (v339 <= t272) {
m770 = m742;
goto tail52;
} else {
goto tail53;
}
}
tail53:;
{
u64 v343 = At<u64>((void*)v20, 0x48);
At<f32>((void*)v20, 0x90) = t272;
if (!(v343 == 0)) {
u32 v344 = (u32)At<u8>((void*)v20, 0xA8);
u32 t273 = (u32)((v344 == 0x0u) ? 1 : 0);
u32 t274 = (u32)(t273 & (m742 >> 6));
u64 v345 = At<u64>((void*)v343, 0x0);
u64 v346 = At<u64>((void*)v345, 0x10);
((void (*)(u64, void*, u32, f32, f32, f32, f32, f32))v346)(v343, (u8*)v20 + 0x40, (u64)t274, t272, v339, v341, v338, t269);
}
}
u32 v347 = At<u32>(G_71013D1DE4, 0);
u64 v348 = At<u64>((void*)v20, 0x20);
u32 v349 = At<u32>((void*)v20, 0x18);
At<u32>(loc30, 0x0) = v349;
u64 v350 = At<u64>((void*)v348, 0x38);
At<u8>(loc30, 0x34) = 0x1;
Floats3f r61 = Fn_memcpy((loc30 + 0x4), v350, 0x30);
At<u64>(loc30, 0x38) = 0x0;
At<u64>(loc30, 0x40) = v342;
__atomic_add_fetch((u32*)((u8*)v342 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v351 = At<u64>((void*)v20, 0x10);
u64 v352 = (u64)(s32)At<u32>((void*)v351, 0x30);
if (!((u32)v352 == 0)) {
u64 v353 = At<u64>((void*)v351, 0x38);
u64 t279 = (u64)(v352 << 6);
f32 l30 = r61.f1;
f32 l31 = r61.f2;
u64 l32 = t279;
u64 l33 = v353;
for (;;) {
u32 v354 = At<u32>((void*)l33, 0x0);
if (v354 == v347) {
u64 v355 = At<u64>(loc8, 0x20);
Fn_FireConnection(v20, v355, l33, (loc30 + 0x38), (loc30 + 0x0));
}
u64 t280 = (u64)(l32 - 0x40ull);
if (l32 != 0x40ull) {
u64 nl32 = t280;
u64 nl33 = (u64)((u64)l33 + 0x40);
l32 = nl32;
l33 = nl33;
continue;
} else {
break;
}
}
}
u64 v356 = At<u64>(loc30, 0x40);
u32 m766;
u32 t282 = __atomic_sub_fetch((u32*)((u8*)v356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m766 = t282;
if ((s32)m766 <= (s32)0x0u) {
u64 v357 = At<u64>(loc30, 0x40);
u64 v358 = At<u64>((void*)v357, 0x0);
u64 v359 = At<u64>((void*)v358, 0x8);
((void (*)(u64))v359)(v357);
}
f32 v360 = At<f32>((void*)v20, 0x90);
m785 = v360;
goto tail55;
}
tail52:;
{
u32 t285 = (u32)(m770 & 0xFFFFFFBFu);
if (!(t285 != 0x1u)) {
At<u8>((void*)v20, 0xA4) = (u8)t285;
}
At<f32>((void*)v20, 0x90) = t272;
Fn_7100069860(v20);
u64 v361 = At<u64>(G_7101822E08, 0);
u32 v362 = At<u32>(G_71013D1DE8, 0);
u64 v363 = At<u64>((void*)v20, 0x20);
u32 v364 = At<u32>((void*)v20, 0x18);
At<u32>(loc30, 0x0) = v364;
u64 v365 = At<u64>((void*)v363, 0x38);
At<u8>(loc30, 0x34) = 0x1;
Floats3f r65 = Fn_memcpy((loc30 + 0x4), v365, 0x30);
At<u64>(loc30, 0x38) = 0x0;
At<u64>(loc30, 0x40) = v361;
__atomic_add_fetch((u32*)((u8*)v361 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v366 = At<u64>((void*)v20, 0x10);
u64 v367 = (u64)(s32)At<u32>((void*)v366, 0x30);
if (!((u32)v367 == 0)) {
u64 v368 = At<u64>((void*)v366, 0x38);
u64 t290 = (u64)(v367 << 6);
f32 l34 = r65.f1;
f32 l35 = r65.f2;
u64 l36 = t290;
u64 l37 = v368;
for (;;) {
u32 v369 = At<u32>((void*)l37, 0x0);
if (v369 == v362) {
u64 v370 = At<u64>(loc8, 0x20);
Fn_FireConnection(v20, v370, l37, (loc30 + 0x38), (loc30 + 0x0));
}
u64 t291 = (u64)(l36 - 0x40ull);
if (l36 != 0x40ull) {
u64 nl36 = t291;
u64 nl37 = (u64)((u64)l37 + 0x40);
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
}
u64 v371 = At<u64>(loc30, 0x40);
u32 m782;
u32 t293 = __atomic_sub_fetch((u32*)((u8*)v371 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m782 = t293;
if ((s32)m782 <= (s32)0x0u) {
u64 v372 = At<u64>(loc30, 0x40);
u64 v373 = At<u64>((void*)v372, 0x0);
u64 v374 = At<u64>((void*)v373, 0x8);
((void (*)(u64))v374)(v372);
}
f32 v375 = At<f32>((void*)v20, 0x90);
m785 = v375;
}
tail55:;
m808 = m785;
goto tail56;
}
tail51:;
{
f32 m804;
if (!(v341 < v339)) {
goto tail57;
}
{
if (!(v339 <= t272)) {
goto tail57;
}
u32 t296 = (u32)(v340 & 0xFFFFFFBFu);
if (!(t296 != 0x1u)) {
At<u8>((void*)v20, 0xA4) = (u8)t296;
}
At<f32>((void*)v20, 0x90) = t272;
Fn_7100069860(v20);
u64 v376 = At<u64>(G_7101822E08, 0);
u32 v377 = At<u32>(G_71013D1DE8, 0);
u64 v378 = At<u64>((void*)v20, 0x20);
u32 v379 = At<u32>((void*)v20, 0x18);
At<u32>(loc30, 0x0) = v379;
u64 v380 = At<u64>((void*)v378, 0x38);
At<u8>(loc30, 0x34) = 0x1;
Floats3f r69 = Fn_memcpy((loc30 + 0x4), v380, 0x30);
At<u64>(loc30, 0x38) = 0x0;
At<u64>(loc30, 0x40) = v376;
__atomic_add_fetch((u32*)((u8*)v376 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v381 = At<u64>((void*)v20, 0x10);
u64 v382 = (u64)(s32)At<u32>((void*)v381, 0x30);
if (!((u32)v382 == 0)) {
u64 v383 = At<u64>((void*)v381, 0x38);
u64 t301 = (u64)(v382 << 6);
f32 l38 = r69.f1;
f32 l39 = r69.f2;
u64 l40 = t301;
u64 l41 = v383;
for (;;) {
u32 v384 = At<u32>((void*)l41, 0x0);
if (v384 == v377) {
u64 v385 = At<u64>(loc8, 0x20);
Fn_FireConnection(v20, v385, l41, (loc30 + 0x38), (loc30 + 0x0));
}
u64 t302 = (u64)(l40 - 0x40ull);
if (l40 != 0x40ull) {
u64 nl40 = t302;
u64 nl41 = (u64)((u64)l41 + 0x40);
l40 = nl40;
l41 = nl41;
continue;
} else {
break;
}
}
}
u64 v386 = At<u64>(loc30, 0x40);
u32 m801;
u32 t304 = __atomic_sub_fetch((u32*)((u8*)v386 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m801 = t304;
if ((s32)m801 <= (s32)0x0u) {
u64 v387 = At<u64>(loc30, 0x40);
u64 v388 = At<u64>((void*)v387, 0x0);
u64 v389 = At<u64>((void*)v388, 0x8);
((void (*)(u64))v389)(v387);
}
f32 v390 = At<f32>((void*)v20, 0x90);
m804 = v390;
goto tail58;
}
tail57:;
{
At<f32>((void*)v20, 0x90) = t272;
m804 = t272;
}
tail58:;
m808 = m804;
}
tail56:;
u64 v391 = At<u64>((void*)v20, 0x30);
f32 r72 = Fn_EvaluateCurveRaw((u8*)v391 + 0x8, 0x0, m808, JUNK_S(1), JUNK_S(2));
u32 v392 = (u32)(s8)At<u8>((void*)v391, 0x32);
f32 m828;
if (v392 == 0x1u) {
f32 v393 = At<f32>((void*)v391, 0x28);
f32 v394 = At<f32>((void*)v391, 0x2C);
f32 t307 = v393 - r72;
f32 t308 = (t307 >= 0.0f) ? v393 : r72;
f32 t309 = t308 - v394;
f32 t310 = (t309 >= 0.0f) ? v394 : t308;
m828 = t310;
} else {
f32 m823;
if (v392 == 0x2u) {
f32 v395 = At<f32>((void*)v391, 0x28);
f32 v396 = At<f32>((void*)v391, 0x2C);
f32 t311 = v396 - v395;
f32 m819;
if (!(t311 > 0.0f)) {
m819 = v395;
} else {
f32 t312 = v396 + 1.1920928955078125e-07f;
f32 m815;
if (r72 > t312) {
f32 t313 = r72 - v396;
f32 t314 = t313 / t311;
u32 t315 = (u32)(t314 != t314 ? 0 : t314 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t314 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t314);
u32 t316 = (u32)(t315 + 0x1u);
f32 t317 = (f32)(s32)t316;
f32 t318 = __builtin_elementwise_fma(-(t311), t317, r72);
m815 = t318;
} else {
f32 t319 = v395 + -1.1920928955078125e-07f;
f32 m812;
if (!(r72 < t319)) {
m812 = r72;
} else {
f32 t320 = r72 - v395;
f32 t321 = t320 / t311;
u32 t322 = (u32)(t321 != t321 ? 0 : t321 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t321 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t321);
u32 t323 = (u32)(((s32)(t322 - 0x0u) < 0) ? -t322 : t322);
u32 t324 = (u32)(t323 + 0x1u);
f32 t325 = (f32)(s32)t324;
f32 t326 = __builtin_elementwise_fma(t311, t325, r72);
m812 = t326;
}
m815 = m812;
}
m819 = m815;
}
m823 = m819;
} else {
m823 = r72;
}
m828 = m823;
}
f32 t327 = __builtin_fabsf(m828);
u64 v397 = (u64)(s32)At<u32>((void*)v20, 0x80);
u64 v398 = At<u64>(loc8, 0x20);
f32 t328 = (t327 < v14) ? 0.0f : m828;
f32 t329 = t328 + -1.0f;
f32 t330 = __builtin_fabsf(t329);
f32 t331 = (t330 < v14) ? 1.0f : t328;
u64 m884;
u64 m885;
if ((u32)v397 == 0) {
m884 = v398;
m885 = l6;
} else {
u64 v399 = At<u64>((void*)v20, 0x88);
u64 t332 = (u64)(v397 << 2);
u64 m879;
u64 m881;
f32 l42 = t328;
f32 l43 = t330;
u64 l44 = v398;
u64 l45 = v399;
u64 l46 = t332;
u64 l47 = l6;
for (;;) {
u32 v400 = At<u32>((void*)l45, 0x0);
u64 m875;
u64 m876;
if ((u32)(v400 + 0x1u) == 0) {
m875 = l44;
m876 = l47;
} else {
u64 t333 = (u64)((u64)v400 & 0x1FFFFull);
u64 t335 = (u64)&((Elem10*)((u8*)m31 + 0x570160))[t333];
u64 v401 = At<u64>((void*)t335, 0x0);
u64 m871;
u64 m872;
if (v401 == 0) {
m871 = l44;
m872 = l47;
} else {
u32 v402 = At<u32>((void*)v401, 0x18);
u64 m867;
u64 m868;
if (v402 != v400) {
m867 = l44;
m868 = l47;
} else {
u32 v403 = (u32)At<u8>((void*)v401, 0x1C);
u32 t336 = (u32)(v403 & 0x6u);
u64 m863;
u64 m864;
if (t336 != 0x2u) {
m863 = l44;
m864 = l47;
} else {
u64 v404 = At<u64>((void*)v401, 0x0);
u64 v405 = At<u64>((void*)v404, 0x10);
u64 r73 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v405)(v401, l42, l43, JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 m859;
u64 m860;
if ((u32)r73 != 0xFDD83489u) {
At<u64>(loc8, 0x10) = l47;
u64 m845;
u64 m846;
if ((u32)r73 == 0xB6EC1A51u) {
Fn_710006A060(v401, t331);
u64 v406 = At<u64>(loc8, 0x10);
u64 v407 = At<u64>(loc8, 0x20);
m845 = v407;
m846 = v406;
} else {
u64 v408 = At<u64>(loc8, 0x10);
u64 v409 = At<u64>(loc8, 0x20);
if (!((u32)r73 != 0xDC777C06u)) {
Fn_710006A15C(v401, t331);
}
m845 = v409;
m846 = v408;
}
m859 = m845;
m860 = m846;
} else {
u32 v410 = At<u32>((void*)v401, 0x250);
if ((u32)(v410 + 0x1u) != 0) {
At<u32>(loc30, 0x0) = v410;
Fn_71000434C8((loc30 + 0x0), 0x2, t331);
}
m859 = l44;
m860 = l47;
}
m863 = m859;
m864 = m860;
}
m867 = m863;
m868 = m864;
}
m871 = m867;
m872 = m868;
}
m875 = m871;
m876 = m872;
}
u64 t337 = (u64)(l46 - 0x4ull);
if (l46 == 0x4ull) {
m879 = m875;
m881 = m876;
break;
} else {
u64 nl44 = m875;
u64 nl45 = (u64)((u64)l45 + 0x4);
u64 nl46 = t337;
u64 nl47 = m876;
l44 = nl44;
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
}
}
m884 = m879;
m885 = m881;
}
m888 = m884;
m889 = m885;
}
m898 = m888;
m899 = m889;
} else {
if (!((u32)r1 != 0xD81EF16Fu)) {
u64 v411 = At<u64>((void*)v20, 0x0);
u64 v412 = At<u64>((void*)v411, 0x10);
((void (*)(u64))v412)(v20);
Fn_71000674D8(v20, l4, t24);
}
m898 = l4;
m899 = l6;
}
m965 = m898;
m966 = m899;
} else {
u64 m962;
if ((u32)r1 == 0x9EE5541Du) {
u64 v413 = At<u64>((void*)v20, 0x0);
u64 v414 = At<u64>((void*)v413, 0x10);
((void (*)(u64))v414)(v20);
f32 v415 = At<f32>((void*)v20, 0xD4);
f32 v416 = At<f32>((void*)v20, 0xD8);
f32 t338 = v416 - v415;
u32 v417 = (u32)At<u8>((void*)v20, 0xE4);
u32 t339 = (u32)(s8)v417;
f32 v418 = At<f32>((void*)v20, 0xD0);
f32 t340 = ((s32)t339 < (s32)0x0u) ? t30 : t31;
f32 t341 = __builtin_elementwise_fma(t338, t340, v415);
u64 m953;
if (!(v418 > v415)) {
goto tail59;
}
{
u32 m915;
u64 m932;
if (!(v415 >= t341)) {
goto tail59;
}
{
u32 m900;
if ((u32)(v417 & 0xFFFFFFBFu) == 0) {
At<u8>((void*)v20, 0xE4) = 0x0;
m900 = 0x0;
} else {
m900 = v417;
}
if (!(!(v418 < v416))) {
if (v416 <= t341) {
m915 = m900;
goto tail60;
}
}
u32 v419 = At<u32>(G_71013D1864, 0);
At<f32>((void*)v20, 0xD0) = t341;
u64 v420 = At<u64>((void*)v20, 0x20);
u32 v421 = At<u32>((void*)v20, 0x18);
At<u32>(loc30, 0x0) = v421;
u64 v422 = At<u64>((void*)v420, 0x38);
At<u8>(loc30, 0x34) = 0x1;
Floats2f r80 = ((Floats2f (*)(void*, u64, u32))Fn_memcpy)((loc30 + 0x4), v422, 0x30);
At<u64>(loc30, 0x38) = 0x0;
u64 v423 = At<u64>(G_7101822E08, 0);
u64 v424 = At<u64>(loc8, 0x8);
At<u64>(loc30, 0x40) = v423;
__atomic_add_fetch((u32*)((u8*)v424), 0x1u, __ATOMIC_ACQ_REL);
u64 v425 = At<u64>((void*)v20, 0x10);
u64 v426 = (u64)(s32)At<u32>((void*)v425, 0x30);
if (!((u32)v426 == 0)) {
u64 v427 = At<u64>((void*)v425, 0x38);
u64 t346 = (u64)(v426 << 6);
f32 l48 = r80.f0;
f32 l49 = r80.f1;
u64 l50 = t346;
u64 l51 = v427;
for (;;) {
u32 v428 = At<u32>((void*)l51, 0x0);
if (v428 == v419) {
u64 v429 = At<u64>(loc8, 0x20);
Fn_FireConnection(v20, v429, l51, (loc30 + 0x38), (loc30 + 0x0));
}
u64 t347 = (u64)(l50 - 0x40ull);
if (l50 != 0x40ull) {
u64 nl50 = t347;
u64 nl51 = (u64)((u64)l51 + 0x40);
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
}
u64 v430 = At<u64>(loc30, 0x40);
u32 m912;
u32 t349 = __atomic_sub_fetch((u32*)((u8*)v430 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m912 = t349;
u64 v431 = At<u64>(loc8, 0x20);
if (!((s32)m912 > (s32)0x0u)) {
u64 v432 = At<u64>(loc30, 0x40);
u64 v433 = At<u64>((void*)v432, 0x0);
u64 v434 = At<u64>((void*)v433, 0x8);
((void (*)(u64))v434)(v432);
}
m932 = v431;
goto tail61;
}
tail60:;
{
u32 t352 = (u32)(m915 & 0xFFFFFFBFu);
if (!(t352 != 0x1u)) {
At<u8>((void*)v20, 0xE4) = (u8)t352;
}
u32 v435 = At<u32>(G_71013D1868, 0);
At<f32>((void*)v20, 0xD0) = t341;
u64 v436 = At<u64>((void*)v20, 0x20);
u32 v437 = At<u32>((void*)v20, 0x18);
At<u32>(loc30, 0x0) = v437;
u64 v438 = At<u64>((void*)v436, 0x38);
At<u8>(loc30, 0x34) = 0x1;
Floats2f r83 = ((Floats2f (*)(void*, u64, u32))Fn_memcpy)((loc30 + 0x4), v438, 0x30);
At<u64>(loc30, 0x38) = 0x0;
u64 v439 = At<u64>(G_7101822E08, 0);
u64 v440 = At<u64>(loc8, 0x8);
At<u64>(loc30, 0x40) = v439;
__atomic_add_fetch((u32*)((u8*)v440), 0x1u, __ATOMIC_ACQ_REL);
u64 v441 = At<u64>((void*)v20, 0x10);
u64 v442 = (u64)(s32)At<u32>((void*)v441, 0x30);
if (!((u32)v442 == 0)) {
u64 v443 = At<u64>((void*)v441, 0x38);
u64 t357 = (u64)(v442 << 6);
f32 l52 = r83.f0;
f32 l53 = r83.f1;
u64 l54 = t357;
u64 l55 = v443;
for (;;) {
u32 v444 = At<u32>((void*)l55, 0x0);
if (v444 == v435) {
u64 v445 = At<u64>(loc8, 0x20);
Fn_FireConnection(v20, v445, l55, (loc30 + 0x38), (loc30 + 0x0));
}
u64 t358 = (u64)(l54 - 0x40ull);
if (l54 != 0x40ull) {
u64 nl54 = t358;
u64 nl55 = (u64)((u64)l55 + 0x40);
l54 = nl54;
l55 = nl55;
continue;
} else {
break;
}
}
}
u64 v446 = At<u64>(loc30, 0x40);
u32 m927;
u32 t360 = __atomic_sub_fetch((u32*)((u8*)v446 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m927 = t360;
u64 v447 = At<u64>(loc8, 0x20);
if (!((s32)m927 > (s32)0x0u)) {
u64 v448 = At<u64>(loc30, 0x40);
u64 v449 = At<u64>((void*)v448, 0x0);
u64 v450 = At<u64>((void*)v449, 0x8);
((void (*)(u64))v450)(v448);
}
m932 = v447;
}
tail61:;
m953 = m932;
goto tail62;
}
tail59:;
{
u64 m950;
if (!(v418 < v416)) {
goto tail63;
}
{
if (!(v416 <= t341)) {
goto tail63;
}
u32 t363 = (u32)(v417 & 0xFFFFFFBFu);
if (!(t363 != 0x1u)) {
At<u8>((void*)v20, 0xE4) = (u8)t363;
}
u32 v451 = At<u32>(G_71013D1868, 0);
At<f32>((void*)v20, 0xD0) = t341;
u64 v452 = At<u64>((void*)v20, 0x20);
u32 v453 = At<u32>((void*)v20, 0x18);
At<u32>(loc30, 0x0) = v453;
u64 v454 = At<u64>((void*)v452, 0x38);
At<u8>(loc30, 0x34) = 0x1;
Floats2f r86 = ((Floats2f (*)(void*, u64, u32))Fn_memcpy)((loc30 + 0x4), v454, 0x30);
At<u64>(loc30, 0x38) = 0x0;
u64 v455 = At<u64>(G_7101822E08, 0);
u64 v456 = At<u64>(loc8, 0x8);
At<u64>(loc30, 0x40) = v455;
__atomic_add_fetch((u32*)((u8*)v456), 0x1u, __ATOMIC_ACQ_REL);
u64 v457 = At<u64>((void*)v20, 0x10);
u64 v458 = (u64)(s32)At<u32>((void*)v457, 0x30);
if (!((u32)v458 == 0)) {
u64 v459 = At<u64>((void*)v457, 0x38);
u64 t368 = (u64)(v458 << 6);
f32 l56 = r86.f0;
f32 l57 = r86.f1;
u64 l58 = t368;
u64 l59 = v459;
for (;;) {
u32 v460 = At<u32>((void*)l59, 0x0);
if (v460 == v451) {
u64 v461 = At<u64>(loc8, 0x20);
Fn_FireConnection(v20, v461, l59, (loc30 + 0x38), (loc30 + 0x0));
}
u64 t369 = (u64)(l58 - 0x40ull);
if (l58 != 0x40ull) {
u64 nl58 = t369;
u64 nl59 = (u64)((u64)l59 + 0x40);
l58 = nl58;
l59 = nl59;
continue;
} else {
break;
}
}
}
u64 v462 = At<u64>(loc30, 0x40);
u32 m945;
u32 t371 = __atomic_sub_fetch((u32*)((u8*)v462 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m945 = t371;
u64 v463 = At<u64>(loc8, 0x20);
if (!((s32)m945 > (s32)0x0u)) {
u64 v464 = At<u64>(loc30, 0x40);
u64 v465 = At<u64>((void*)v464, 0x0);
u64 v466 = At<u64>((void*)v465, 0x8);
((void (*)(u64))v466)(v464);
}
m950 = v463;
goto tail64;
}
tail63:;
{
At<f32>((void*)v20, 0xD0) = t341;
m950 = l4;
}
tail64:;
m953 = m950;
}
tail62:;
At<u8>((void*)v20, 0xE9) = 0x1;
m962 = m953;
} else {
if (!((u32)r1 != 0xB85D6790u)) {
u64 v467 = At<u64>((void*)v20, 0x0);
u64 v468 = At<u64>((void*)v467, 0x10);
((void (*)(u64))v468)(v20);
Fn_Init68160(v20, l4, t24);
}
m962 = l4;
}
m965 = m962;
m966 = l6;
}
m967 = l3;
m968 = m965;
m969 = l5;
m970 = m966;
}
m971 = m967;
m972 = m968;
m973 = m969;
m974 = m970;
}
m975 = m971;
m976 = m972;
m977 = m973;
m978 = m974;
}
m979 = m975;
m980 = m976;
m981 = m977;
m982 = m978;
}
m983 = m979;
m984 = m980;
m985 = m981;
m986 = m982;
}
m987 = m983;
m988 = m984;
m989 = m985;
m990 = m986;
}
u64 v469 = (u64)(s32)self->mUnk40;
if ((s64)(u64)((u64)m987 + 0x1) >= (s64)v469) {
break;
} else {
u64 nl3 = (u64)((u64)m987 + 0x1);
u64 nl4 = m988;
u64 nl5 = m989;
u64 nl6 = m990;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
}
}
}
}
}
}
