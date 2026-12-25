// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: tools/synth/Fn116270.py (2000 states; MP4_EQUIV_INTRET + ARITY, see the spec) no difference, 72 % / 62 %
// covered; --mutate 24: 14 caught, 8 not executed. Regenerated with the JZE set + EXCLANY / SPINLOCK / RETUSE / SPLOOP
// (an asm label keeps the old name).
#include "types.h"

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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2F8[] __asm__("g_71013BF2F8") __attribute__((aligned(8)));
extern u8 G_71013BF328[] __asm__("g_71013BF328") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D17B8[] __asm__("g_71013D17B8");
extern u8 G_71013D17BC[] __asm__("g_71013D17BC");
extern u8 G_71013D1864[] __asm__("g_71013D1864");
extern u8 G_71013D1868[] __asm__("g_71013D1868");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823D28[] __asm__("g_7101823D28") __attribute__((aligned(8)));
void Fn_7100067488(u64, u64) __asm__("Fn_7100067488");
void Fn_71000674D8(u64, u64, f32) __asm__("Fn_71000674D8");
void Fn_7100067730(u64, u64, f32) __asm__("Fn_7100067730");
void Fn_7100067A8C(u64, u64, u64, f32) __asm__("Fn_7100067A8C");
void Fn_71000688C4(u64, u64, u64, u64) __asm__("Fn_71000688C4");
void Fn_710006914C(u64, u64, u64) __asm__("Fn_710006914C");
Result Fn_7100069CE0(u64, u64) __asm__("Fn_7100069CE0");
Floats4f Fn_7100069D1C(void*) __asm__("Fn_7100069D1C");
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94");
u64 Fn_7100117A50(u64, u64, u64) __asm__("Fn_7100117A50");
void Fn_7100117C04(u64, u64, f32) __asm__("Fn_7100117C04");
void Fn_7100118424(void*) __asm__("Fn_7100118424");
void Fn_ApplySharedValue0684E0(u64, u64, f32) __asm__("_Z22ApplySharedValue0684E0P12Shared0684E0P11World0684E0f");
Floats3f Fn_EvaluateCurveAt(u64, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_FireThresholds117E2C(void*, void*, u64, f32, f32, f32, f32) __asm__("_Z20FireThresholds117E2CP17TimelineComponentP12StateContextiff");
void Fn_Get69F04(u64, u64, void*) __asm__("_Z8Get69F04P8Obj69F04mmf");
void Fn_Init68160(u64, u64, f32) __asm__("_Z9Init68160P8Obj68160mf");
Floats2f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj116270 {
u8 mPad0[0x18];
u32 mUnk18;  // 0x18
u8 mUnk1C;  // 0x1C
u8 mPad1D[0x3];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x10];
u64 mUnk48;  // 0x48
u8 mPad50[0x30];
u64 mUnk80;  // 0x80
f32 mUnk88;  // 0x88
f32 mUnk8C;  // 0x8C
f32 mUnk90;  // 0x90
f32 mUnk94;  // 0x94
u8 mUnk98;  // 0x98
u8 mPad99[0x3];
u8 mUnk9C;  // 0x9C
u8 mPad9D[0x3];
u8 mUnkA0;  // 0xA0
u8 mPadA1[0x7];
f32 mUnkA8;  // 0xA8
u8 mPadAC[0x4];
u64 mUnkB0;  // 0xB0
u32 mUnkB8;  // 0xB8
u8 mPadBC[0xCC];
u64 mUnk188;  // 0x188
};

void Init116270(Obj116270* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("_Z10Init116270P9Obj116270Phffffffff");

// 0x7100116270
void Init116270(Obj116270* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
// frame: entry sp - 0x150
alignas(16) u8 frame[0xB0];
u64 v0 = self->mUnk30;
u32 v1 = At<u32>((void*)v0, 0x18);
if (!(v1 == 0)) {
f32 v2 = self->mUnk88;
u64 v3 = self->mUnkB0;
f32 m0;
f32 m1;
f32 m2;
f32 m3;
if (v3 != 0) {
u64 v4 = At<u64>((void*)v3, 0x0);
u64 v5 = At<u64>((void*)v4, 0x20);
((void (*)(u64, f32))v5)(v3, f0);
u64 v6 = self->mUnkB0;
u64 v7 = At<u64>((void*)v6, 0x0);
u64 v8 = At<u64>((void*)v7, 0x50);
Floats4f r1 = ((Floats4f (*)(u64))v8)(v6);
f32 t0 = 0.0f - r1.f0;
f32 t1 = (t0 >= 0.0f) ? 0.0f : r1.f0;
m0 = t1;
m1 = 0.0f;
m2 = t0;
m3 = r1.f3;
} else {
f32 v9 = self->mUnkA8;
m0 = v9;
m1 = f1;
m2 = f2;
m3 = f3;
}
f32 t2 = m0 * f0;
u64 v10 = self->mUnk80;
f32 m13;
f32 m16;
f32 m14;
f32 m15;
if (v10 == 0) {
f32 v11 = self->mUnk88;
m13 = v11;
m16 = t2;
m14 = m2;
m15 = m3;
} else {
u32 v12 = (u32)self->mUnkA0;
u64 m10;
if (v12 == 0) {
u32 v13 = (u32)self->mUnk9C;
u32 t3 = (u32)(v13 & 0x3Fu);
u64 v14 = At<u64>((void*)v10, 0x0);
u64 v15 = At<u64>((void*)v14, 0x50);
f32 r2 = ((f32 (*)(u64, f32, f32, f32))v15)(v10, m0, m1, m2);
u64 v16 = self->mUnk80;
f32 t4 = -(t2);
f32 t5 = (t3 == 0x1u) ? t2 : t4;
u64 v17 = At<u64>((void*)v16, 0x0);
f32 t6 = r2 + t5;
u64 v18 = At<u64>((void*)v17, 0x30);
((void (*)(u64, f32, f32))v18)(v16, t6, t5);
u64 v19 = self->mUnk80;
m10 = v19;
} else {
m10 = v10;
}
u64 v20 = At<u64>((void*)m10, 0x0);
u64 v21 = At<u64>((void*)v20, 0x20);
((void (*)(u64, f32, f32, f32))v21)(m10, t2, JUNK_S(1), JUNK_S(2));
u64 v22 = self->mUnk80;
u64 v23 = At<u64>((void*)v22, 0x0);
u64 v24 = At<u64>((void*)v23, 0x50);
Floats4f r5 = ((Floats4f (*)(u64))v24)(v22);
f32 v25 = self->mUnk88;
f32 v26 = self->mUnk8C;
if (!(!(v25 > v26))) {
if (v26 >= r5.f0) {
u32 v27 = (u32)self->mUnk9C;
if (!((u32)(v27 & 0xFFFFFFBFu) != 0)) {
self->mUnk9C = 0x0;
}
}
}
f32 v28 = self->mUnk90;
if (!(!(v25 < v28))) {
if (v28 <= r5.f0) {
u32 v29 = (u32)self->mUnk9C;
u32 t7 = (u32)(v29 & 0xFFFFFFBFu);
if (!(t7 != 0x1u)) {
self->mUnk9C = (u8)t7;
}
}
}
self->mUnk88 = r5.f0;
m13 = r5.f0;
m16 = 0.0f;
m14 = v28;
m15 = r5.f3;
}
u32 v30 = (u32)self->mUnk9C;
u32 m107;
u32 m112;
u32 m117;
f32 m108;
f32 m113;
f32 m102;
f32 m109;
f32 m114;
f32 m103;
f32 m110;
f32 m115;
f32 m104;
f32 m111;
f32 m116;
if (((v30 >> 6) & 1) == 0) {
m107 = 0x0;
m102 = m13;
m103 = m14;
m104 = m15;
goto tail0;
}
{
u32 v31 = (u32)self->mUnk98;
u32 t8 = (u32)(v30 & 0x3Fu);
u32 m69;
f32 m65;
u32 m70;
u32 m82;
u64 m79;
f32 m76;
f32 m66;
f32 m77;
u32 m90;
u64 m87;
f32 m84;
f32 m85;
f32 m93;
f32 m67;
f32 m94;
u32 m81;
f32 m98;
f32 m99;
f32 m100;
if (((v30 >> 7) & 1) == 0) {
f32 m23;
u32 m32;
f32 m27;
f32 m30;
f32 m28;
f32 m31;
f32 m24;
if (t8 != 0x1u) {
f32 t9 = m13 - m16;
f64 v32 = At<f64>(G_71013BF2F8, 0);
f64 t10 = (f64)t9;
f64 t11 = t10 * v32;
f64 t12 = t11 + 0.5;
f64 v33 = At<f64>(G_71013BF328, 0);
f64 t13 = __builtin_floor(t12);
f64 t14 = t13 * v33;
f32 t15 = (f32)t14;
f32 m19;
if (v31 != 0) {
f32 v34 = self->mUnk94;
if (v34 >= t15) {
m27 = t15;
m28 = m14;
goto tail7;
} else {
f32 t16 = __builtin_fabsf(v34 - t15);
f32 v35 = At<f32>(G_71013BEEAC, 0);
if (!(t16 < v35)) {
m19 = v35;
goto tail9;
} else {
m27 = t15;
m28 = v35;
goto tail7;
}
}
} else {
m19 = m14;
goto tail9;
}
tail9:;
{
if (!(t15 <= 0.0f)) {
m23 = t15;
m24 = m19;
goto tail6;
} else {
m32 = 0x1;
m30 = 0.0f;
m31 = m19;
goto tail8;
}
}
} else {
f32 t17 = m16 + m13;
f64 v36 = At<f64>(G_71013BF2F8, 0);
f64 t18 = (f64)t17;
f64 t19 = t18 * v36;
f64 t20 = t19 + 0.5;
f64 v37 = At<f64>(G_71013BF328, 0);
f64 t21 = __builtin_floor(t20);
f64 t22 = t21 * v37;
f32 t23 = (f32)t22;
f32 m21;
if (v31 != 0) {
f32 v38 = self->mUnk94;
if (v38 <= t23) {
m27 = t23;
m28 = m14;
goto tail7;
} else {
f32 t24 = __builtin_fabsf(v38 - t23);
f32 v39 = At<f32>(G_71013BEEAC, 0);
if (!(t24 < v39)) {
m21 = v39;
goto tail14;
} else {
m27 = t23;
m28 = v39;
goto tail7;
}
}
} else {
m21 = m14;
goto tail14;
}
tail14:;
{
f32 v40 = self->mUnk90;
if (v40 <= t23) {
m32 = 0x2;
m30 = v40;
m31 = m21;
goto tail8;
} else {
m23 = t23;
m24 = m21;
goto tail6;
}
}
}
tail6:;
{
self->mUnk88 = m23;
m107 = 0x0;
m102 = m23;
m103 = m24;
m104 = m15;
goto tail0;
}
tail7:;
{
self->mUnk98 = 0x0;
m32 = 0x3;
m30 = m27;
m31 = m28;
goto tail8;
}
tail8:;
{
u32 t25 = (u32)(v30 & 0xFFFFFFBFu);
self->mUnk9C = (u8)t25;
m69 = m32;
m65 = m30;
m70 = t25;
m66 = m31;
m67 = m15;
goto tail2;
}
} else {
f32 m56;
f32 m51;
f32 m59;
u32 m63;
u32 m64;
f32 m53;
f32 m57;
f32 m61;
f32 m54;
f32 m58;
f32 m62;
f32 m46;
u32 m50;
f32 m48;
f32 m49;
if (t8 != 0x1u) {
f32 t26 = m13 - m16;
f32 m37;
f32 m38;
f32 m35;
f32 m36;
f32 m39;
if (v31 != 0) {
f32 v41 = self->mUnk94;
f32 t27 = m16 * 0.5f;
f32 t28 = __builtin_fabsf(v41 - t26);
if (!(t28 < t27)) {
m35 = t27;
m36 = t28;
goto tail22;
} else {
m51 = v41;
m53 = t27;
m54 = t28;
goto tail20;
}
} else {
m35 = m14;
m36 = m15;
goto tail22;
}
tail22:;
{
if (!(t26 < 0.0f)) {
m56 = t26;
m57 = m35;
m58 = m36;
goto tail21;
}
f32 v42 = self->mUnk8C;
f32 v43 = self->mUnk90;
f32 t29 = v43 - v42;
f32 t30 = t26 + t29;
m37 = t30;
m38 = v42;
m39 = m36;
}
m46 = m37;
m50 = 0x5;
m48 = m38;
m49 = m39;
} else {
f32 t31 = m16 + m13;
f32 m43;
f32 m44;
f32 m41;
f32 m42;
f32 m45;
if (v31 != 0) {
f32 v44 = self->mUnk94;
f32 t32 = m16 * 0.5f;
f32 t33 = __builtin_fabsf(v44 - t31);
if (!(t33 < t32)) {
m41 = t32;
m42 = t33;
goto tail24;
} else {
m51 = v44;
m53 = t32;
m54 = t33;
goto tail20;
}
} else {
m41 = m14;
m42 = m15;
goto tail24;
}
tail24:;
{
f32 v45 = self->mUnk90;
if (!(t31 > v45)) {
m56 = t31;
m57 = m41;
m58 = m42;
goto tail21;
}
f32 v46 = self->mUnk8C;
f32 t34 = v45 - v46;
f32 t35 = t31 - t34;
m43 = t35;
m44 = v46;
m45 = m42;
}
m46 = m43;
m50 = 0x4;
m48 = m44;
m49 = m45;
}
m59 = m46;
m63 = m50;
m64 = v30;
m61 = m48;
m62 = m49;
goto tail26;
tail20:;
{
u32 t36 = (u32)(v30 & 0xFFFFFFBFu);
self->mUnk98 = 0x0;
self->mUnk9C = (u8)t36;
m59 = m51;
m63 = 0x3;
m64 = t36;
m61 = m53;
m62 = m54;
goto tail26;
}
tail21:;
{
m59 = m56;
m63 = 0x0;
m64 = v30;
m61 = m57;
m62 = m58;
goto tail26;
}
tail26:;
f64 t37 = (f64)m59;
f64 v47 = At<f64>(G_71013BF2F8, 0);
f64 t38 = t37 * v47;
f64 t39 = t38 + 0.5;
f64 v48 = At<f64>(G_71013BF328, 0);
f64 t40 = __builtin_floor(t39);
f64 t41 = t40 * v48;
f32 t42 = (f32)t41;
m69 = m63;
m65 = t42;
m70 = m64;
m66 = m61;
m67 = m62;
goto tail2;
}
tail2:;
{
self->mUnk88 = m65;
if (m69 == 0x4u) {
u64 v49 = self->mUnk48;
if (!(v49 == 0)) {
u64 v50 = self->mUnk80;
u32 m73;
if (v50 == 0) {
u32 m72;
if (((m70 >> 6) & 1) != 0) {
u32 v51 = (u32)self->mUnkA0;
u32 t43 = (u32)((v51 == 0x0u) ? 1 : 0);
m72 = t43;
} else {
m72 = 0x0;
}
m73 = m72;
} else {
m73 = 0x1;
}
m90 = m73;
m87 = v49;
m84 = m65;
m85 = m66;
goto tail4;
}
m93 = m66;
m94 = m67;
goto tail5;
} else {
u32 t44 = (u32)(m69 - 0x1u);
if (t44 < 0x2u) {
u64 v52 = self->mUnk48;
if (!(v52 == 0)) {
u64 v53 = self->mUnk80;
u32 m75;
if (v53 == 0) {
u32 m74;
if (((m70 >> 6) & 1) != 0) {
u32 v54 = (u32)self->mUnkA0;
u32 t45 = (u32)((v54 == 0x0u) ? 1 : 0);
m74 = t45;
} else {
m74 = 0x0;
}
m75 = m74;
} else {
m75 = 0x1;
}
m82 = m75;
m79 = v52;
m76 = m65;
m77 = m66;
m81 = m69;
goto tail3;
}
m107 = m69;
m102 = m65;
m103 = m66;
m104 = m67;
goto tail0;
}
if (m69 != 0x5u) {
m107 = m69;
m102 = m65;
m103 = m66;
m104 = m67;
goto tail0;
}
Fn_7100118424(self);
Floats4f r7 = Fn_FireThresholds117E2C(self, a1, (u64)m69, v2, 0.0f, 0.0f, 0.0f);
f32 v55 = self->mUnk90;
f32 v56 = self->mUnk88;
m112 = m69;
m108 = v55;
m109 = v56;
m110 = r7.f2;
m111 = r7.f3;
goto tail1;
}
}
tail3:;
{
u32 v57 = (u32)self->mUnk1C;
u32 t46 = (u32)(v57 & 0xF8u);
u32 t47 = (u32)((t46 != 0xD8u) ? 0x0u : m82);
u64 v58 = At<u64>((void*)m79, 0x0);
u64 v59 = At<u64>((void*)v58, 0x10);
Floats4f r8 = ((Floats4f (*)(u64, void*, u64, f32, f32, f32, f32))v59)(m79, (u8*)self + 0x40, (u64)t47, JUNK_S(0), m76, m77, JUNK_S(3));
f32 v60 = self->mUnk88;
m107 = m81;
m102 = v60;
m103 = r8.f2;
m104 = r8.f3;
goto tail0;
}
tail4:;
{
u32 v61 = (u32)self->mUnk1C;
u32 t48 = (u32)(v61 & 0xF8u);
u32 t49 = (u32)((t48 != 0xD8u) ? 0x0u : m90);
u64 v62 = At<u64>((void*)m87, 0x0);
u64 v63 = At<u64>((void*)v62, 0x10);
Floats4f r9 = ((Floats4f (*)(u64, void*, u64, f32, f32, f32, f32))v63)(m87, (u8*)self + 0x40, (u64)t49, JUNK_S(0), m84, m85, JUNK_S(3));
m93 = r9.f2;
m94 = r9.f3;
goto tail5;
}
tail5:;
{
f32 v64 = self->mUnk90;
Floats4f r10 = Fn_FireThresholds117E2C(self, a1, 0x4, v2, v64, m93, m94);
f32 v65 = self->mUnk88;
m98 = v65;
m99 = r10.f2;
m100 = r10.f3;
goto tail27;
}
tail27:;
m117 = 0x4;
m113 = 0.0f;
m114 = m98;
m115 = m99;
m116 = m100;
goto tail29;
}
tail0:;
{
m112 = m107;
m108 = v2;
m109 = m102;
m110 = m103;
m111 = m104;
goto tail1;
}
tail1:;
{
m117 = m112;
m113 = m108;
m114 = m109;
m115 = m110;
m116 = m111;
goto tail29;
}
tail29:;
Floats3f r11 = ((Floats3f (*)(void*, void*, u64, f32, f32))Fn_FireThresholds117E2C)(self, a1, (u64)m117, m113, m114);
u64 v66 = self->mUnk30;
u32 v67 = (u32)At<u8>((void*)v66, 0xA2);
if (!(v67 == 0)) {
f32 v68 = self->mUnk88;
f32 r12 = Fn_EvaluateCurveRaw((u8*)v66 + 0x8, 0x0, v68, r11.f1, r11.f2, 0.0f);
u32 v69 = (u32)(s8)At<u8>((void*)v66, 0x32);
f32 m135;
if (v69 == 0x1u) {
f32 v70 = At<f32>((void*)v66, 0x28);
f32 v71 = At<f32>((void*)v66, 0x2C);
f32 t50 = v70 - r12;
f32 t51 = (t50 >= 0.0f) ? v70 : r12;
f32 t52 = t51 - v71;
f32 t53 = (t52 >= 0.0f) ? v71 : t51;
m135 = t53;
} else {
f32 m130;
if (v69 == 0x2u) {
f32 v72 = At<f32>((void*)v66, 0x28);
f32 v73 = At<f32>((void*)v66, 0x2C);
f32 t54 = v73 - v72;
f32 m126;
if (!(t54 > 0.0f)) {
m126 = v72;
} else {
f32 t55 = v73 + 1.1920928955078125e-07f;
f32 m122;
if (r12 > t55) {
f32 t56 = r12 - v73;
f32 t57 = t56 / t54;
u32 t58 = (u32)(t57 != t57 ? 0 : t57 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t57 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t57);
u32 t59 = (u32)(t58 + 0x1u);
f32 t60 = (f32)(s32)t59;
f32 t61 = __builtin_elementwise_fma(-(t54), t60, r12);
m122 = t61;
} else {
f32 t62 = v72 + -1.1920928955078125e-07f;
f32 m119;
if (!(r12 < t62)) {
m119 = r12;
} else {
f32 t63 = r12 - v72;
f32 t64 = t63 / t54;
u32 t65 = (u32)(t64 != t64 ? 0 : t64 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t64 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t64);
u32 t66 = (u32)(((s32)(t65 - 0x0u) < 0) ? -t65 : t65);
u32 t67 = (u32)(t66 + 0x1u);
f32 t68 = (f32)(s32)t67;
f32 t69 = __builtin_elementwise_fma(t54, t68, r12);
m119 = t69;
}
m122 = m119;
}
m126 = m122;
}
m130 = m126;
} else {
m130 = r12;
}
m135 = m130;
}
u64 v74 = self->mUnk20;
u32 v75 = self->mUnk18;
f32 t70 = 0.0f - m135;
u64 v76 = At<u64>((void*)v74, 0x38);
At<u32>(frame, 0x28) = v75;
At<u8>(frame, 0x5C) = 0x1;
f32 t71 = (t70 >= 0.0f) ? 0.0f : m135;
f32 t72 = t71 + -1.0f;
f32 t73 = (t72 >= 0.0f) ? 1.0f : t71;
Fn_memcpy((frame + 0x2C), v76, 0x30);
f32 t74 = 0.0f - t73;
u32 v77 = self->mUnkB8;
f32 t75 = (t74 >= 0.0f) ? 0.0f : t73;
f32 t76 = t75 + -1.0f;
f32 t77 = (t76 >= 0.0f) ? 1.0f : t75;
if (!((s32)v77 < (s32)0x1u)) {
f32 t78 = 0.0f - t77;
f32 t79 = __builtin_bit_cast(f32, (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77));
u64 v78 = At<u64>(G_7101822E08, 0);
f32 t80 = (f32)__builtin_bit_cast(s32, t79);
At<void*>(frame, 0x20) = (u8*)a1 + 0x6F0268;
At<void*>(frame, 0x10) = (u8*)v78 + 0x8;
f32 t81 = (t78 >= 0.0f) ? 0.0f : t77;
f32 t82 = t81 + -1.0f;
f64 t83 = (f64)t77;
f32 t84 = t77 - t80;
f64 t85 = 0.0 - t83;
f32 t86 = (t82 >= 0.0f) ? 1.0f : t81;
f32 l0 = t80;
f32 l1 = t81;
u64 l2 = 0xE168405F;
u64 l3 = (u64)(u64)a1;
u64 l4 = 0x0;
u64 l5 = 0x24;
u64 l6 = 0x1FB9AF21;
for (;;) {
u64 v79 = self->mUnk188;
u64 t87 = (u64)(v79 + l4 * l5);
u32 v80 = (u32)At<u8>((void*)t87, 0x18);
u64 m154;
f32 m140;
f32 m151;
f32 m141;
f32 m152;
f32 m422;
f32 m421;
f32 m420;
f32 m432;
f32 m431;
f32 m430;
u32 m428;
u32 m438;
u32 m448;
u64 m427;
u64 m437;
u64 m447;
void* m469;
u64 m457;
u64 m467;
f32 m440;
f32 m450;
f32 m460;
u64 m478;
u64 m476;
u32 m479;
u64 m477;
u64 m495;
f32 m488;
u64 m484;
u64 m499;
u64 m507;
f32 m500;
f32 m501;
f32 m502;
f32 m503;
u64 m512;
u64 m519;
u64 m517;
f32 m513;
f32 m514;
f32 m515;
f32 m516;
u64 m540;
u64 m542;
u32 m541;
u64 m546;
u32 m538;
f32 m533;
f32 m534;
f32 m535;
f32 m536;
void* m553;
u64 m554;
f32 m548;
f32 m549;
f32 m550;
void* m602;
f32 m595;
u32 m611;
u32 m606;
u64 m608;
u64 m615;
u64 m626;
u64 m639;
u64 m631;
u64 m632;
u64 m638;
u64 m644;
u64 m667;
u64 m671;
f64 m605;
f64 m612;
f64 m620;
f64 m630;
f64 m643;
f64 m662;
f64 m670;
u64 m607;
u64 m614;
u64 m622;
u64 m634;
u64 m647;
u64 m666;
u64 m673;
u64 m705;
u64 m610;
u64 m617;
u64 m625;
u64 m637;
u64 m650;
u64 m669;
u64 m676;
u64 m706;
f64 m703;
u64 m781;
u64 m790;
f32 m783;
u64 m800;
f32 m793;
u64 m810;
f32 m803;
u64 m820;
f32 m813;
f32 m825;
f32 m824;
f32 m823;
u32 m831;
u32 m841;
u64 m830;
u64 m840;
u64 m851;
f32 m833;
f32 m843;
u64 m861;
f32 m854;
u32 m832;
u32 m863;
void* m873;
u64 m872;
u64 m850;
u64 m871;
u64 m885;
u64 m883;
u32 m886;
u64 m884;
u64 m891;
u64 m897;
u64 m902;
f32 m907;
u64 m911;
u64 m543;
u64 m916;
u64 m498;
u64 m506;
u64 m539;
u64 m601;
u64 m789;
u64 m799;
u64 m809;
u64 m896;
u64 m914;
u64 m915;
u64 m544;
u64 m917;
u64 m545;
u64 m918;
if (v80 == 0) {
m140 = l0;
m141 = l1;
goto tail30;
} else {
u64 t88 = (u64)(v79 + l4 * l5);
u32 v81 = (u32)At<u8>((void*)t88, 0x20);
if (v81 == 0) {
m140 = l0;
m141 = l1;
goto tail30;
} else {
u64 t89 = (u64)(v79 + l4 * l5);
f32 v82 = At<f32>((void*)t89, 0x1C);
f32 v83 = At<f32>(G_71013BEEAC, 0);
f32 t90 = __builtin_fabsf(v82 - t77);
if (t90 < v83) {
break;
} else {
m140 = t90;
m141 = v83;
goto tail30;
}
}
}
tail30:;
{
u32 v84 = At<u32>((void*)t87, 0x0);
if (!((u32)(v84 + 0x1u) == 0)) {
u64 t91 = (u64)((u64)v84 & 0x1FFFFull);
u64 t93 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t91];
u64 v85 = At<u64>((void*)t93, 0x0);
if (!(v85 == 0)) {
u32 v86 = At<u32>((void*)v85, 0x18);
if (!(v86 != v84)) {
u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
u32 t94 = (u32)(v87 & 0x6u);
if (!(t94 != 0x2u)) {
u32 t95 = (u32)(v87 & 0xF8u);
if (!(t95 != 0xD8u)) {
u64 t96 = (u64)(v79 + l4 * l5);
At<f32>((void*)t96, 0x1C) = t77;
At<u8>((void*)t96, 0x20) = 0x1;
}
m154 = v85;
m151 = m140;
m152 = m141;
goto tail31;
}
}
}
}
m916 = l4;
m914 = l2;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail31:;
{
u64 v88 = At<u64>((void*)m154, 0x0);
u64 v89 = At<u64>((void*)v88, 0x18);
u64 r14 = ((u64 (*)(u64, f32, f32, f32))v89)(m154, m151, m152, JUNK_S(2));
u64 m419;
if ((s32)(u32)r14 > (s32)(u32)l6) {
u64 m346;
if ((s32)(u32)r14 > (s32)0x55A302ABu) {
if ((s32)(u32)r14 > (s32)0x6302BBB2u) {
if ((u32)r14 == 0x6302BBB3u) {
u64 v90 = At<u64>((void*)m154, 0x0);
u64 v91 = At<u64>((void*)v90, 0x10);
u64 r15 = ((u64 (*)(u64))v91)(m154);
u64 m157;
if ((u32)r15 != 0x6302BBB3u) {
m157 = 0x0;
} else {
m157 = m154;
}
m902 = m157;
goto tail68;
}
if (!((u32)r14 != 0x73AECD92u)) {
u64 v92 = At<u64>((void*)m154, 0x0);
u64 v93 = At<u64>((void*)v92, 0x10);
((void (*)(u64))v93)(m154);
f32 v94 = At<f32>((void*)m154, 0xCC);
f32 v95 = At<f32>((void*)m154, 0xD0);
f32 t97 = v95 - v94;
u32 v96 = (u32)At<u8>((void*)m154, 0xDC);
u32 t98 = (u32)(s8)v96;
f32 v97 = At<f32>((void*)m154, 0xC8);
f32 t99 = ((s32)t98 < (s32)0x0u) ? t84 : t86;
u32 t100 = (u32)((v97 > v94) ? 1 : 0);
f32 t101 = __builtin_elementwise_fma(t97, t99, v94);
u32 t102 = (u32)((!(v94 >= t101)) ? 0x0u : t100);
if (t102 == 0x1u) {
u32 m158;
if ((u32)(v96 & 0xFFFFFFBFu) == 0) {
At<u8>((void*)m154, 0xDC) = 0x0;
m158 = 0x0;
} else {
m158 = v96;
}
m825 = v97;
m824 = v95;
m823 = t101;
m831 = m158;
m830 = m154;
m832 = t102;
goto tail60;
} else {
if (!(v97 < v95)) {
m820 = m154;
m813 = t101;
goto tail59;
} else {
if (v95 <= t101) {
m841 = v96;
m840 = m154;
m833 = t101;
goto tail61;
} else {
m820 = m154;
m813 = t101;
goto tail59;
}
}
}
}
} else {
if ((u32)r14 == 0x55A302ACu) {
u64 v98 = At<u64>((void*)m154, 0x0);
u64 v99 = At<u64>((void*)v98, 0x10);
Floats3f r17 = ((Floats3f (*)(u64))v99)(m154);
u32 v100 = (u32)At<u8>((void*)m154, 0x1C);
u32 t103 = (u32)(v100 & 0xF8u);
if (!(t103 != 0xD8u)) {
u64 v101 = self->mUnk188;
u64 t104 = (u64)(v101 + l4 * l5);
u32 v102 = At<u32>(G_71013CB294, 0);
u32 v103 = At<u32>((void*)t104, 0x4);
if (!(v103 == v102)) {
u64 v104 = At<u64>((void*)m154, 0x30);
u32 v105 = At<u32>((void*)v104, 0x8);
if (v103 == v105) {
f32 r18 = Fn_EvaluateCurveRaw((u8*)v104 + 0x20, 0x0, t77, r17.f1, r17.f2, 0.0f);
u32 v106 = (u32)(s8)At<u8>((void*)v104, 0x4A);
f32 m180;
u64 m185;
if (v106 == 0x1u) {
f32 v107 = At<f32>((void*)v104, 0x40);
f32 v108 = At<f32>((void*)v104, 0x44);
f32 t105 = v107 - r18;
f32 t106 = (t105 >= 0.0f) ? v107 : r18;
f32 t107 = t106 - v108;
f32 t108 = (t107 >= 0.0f) ? v108 : t106;
m180 = t108;
m185 = l2;
} else {
f32 m172;
u64 m177;
if (v106 == 0x2u) {
f32 v109 = At<f32>((void*)v104, 0x40);
f32 v110 = At<f32>((void*)v104, 0x44);
f32 t109 = v110 - v109;
f32 m167;
if (!(t109 > 0.0f)) {
m167 = v109;
} else {
f32 t110 = v110 + 1.1920928955078125e-07f;
f32 m162;
if (r18 > t110) {
f32 t111 = r18 - v110;
f32 t112 = t111 / t109;
u32 t113 = (u32)(t112 != t112 ? 0 : t112 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t112 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t112);
u32 t114 = (u32)(t113 + 0x1u);
f32 t115 = (f32)(s32)t114;
f32 t116 = __builtin_elementwise_fma(-(t109), t115, r18);
m162 = t116;
} else {
f32 t117 = v109 + -1.1920928955078125e-07f;
f32 m159;
if (!(r18 < t117)) {
m159 = r18;
} else {
f32 t118 = r18 - v109;
f32 t119 = t118 / t109;
u32 t120 = (u32)(t119 != t119 ? 0 : t119 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t119 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t119);
u32 t121 = (u32)(((s32)(t120 - 0x0u) < 0) ? -t120 : t120);
u32 t122 = (u32)(t121 + 0x1u);
f32 t123 = (f32)(s32)t122;
f32 t124 = __builtin_elementwise_fma(t109, t123, r18);
m159 = t124;
}
m162 = m159;
}
m167 = m162;
}
m172 = m167;
m177 = (u64)(u32)l2;
} else {
m172 = r18;
m177 = l2;
}
m180 = m172;
m185 = m177;
}
m810 = m154;
m803 = m180;
m809 = m185;
goto tail58;
}
u32 v111 = At<u32>((void*)v104, 0x50);
if (v103 == v111) {
f32 r19 = Fn_EvaluateCurveRaw((u8*)v104 + 0x68, 0x0, t77, r17.f1, r17.f2, 0.0f);
u32 v112 = (u32)(s8)At<u8>((void*)v104, 0x92);
f32 m209;
u64 m214;
if (v112 == 0x1u) {
f32 v113 = At<f32>((void*)v104, 0x88);
f32 v114 = At<f32>((void*)v104, 0x8C);
f32 t125 = v113 - r19;
f32 t126 = (t125 >= 0.0f) ? v113 : r19;
f32 t127 = t126 - v114;
f32 t128 = (t127 >= 0.0f) ? v114 : t126;
m209 = t128;
m214 = l2;
} else {
f32 m201;
u64 m206;
if (v112 == 0x2u) {
f32 v115 = At<f32>((void*)v104, 0x88);
f32 v116 = At<f32>((void*)v104, 0x8C);
f32 t129 = v116 - v115;
f32 m196;
if (!(t129 > 0.0f)) {
m196 = v115;
} else {
f32 t130 = v116 + 1.1920928955078125e-07f;
f32 m191;
if (r19 > t130) {
f32 t131 = r19 - v116;
f32 t132 = t131 / t129;
u32 t133 = (u32)(t132 != t132 ? 0 : t132 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t132 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t132);
u32 t134 = (u32)(t133 + 0x1u);
f32 t135 = (f32)(s32)t134;
f32 t136 = __builtin_elementwise_fma(-(t129), t135, r19);
m191 = t136;
} else {
f32 t137 = v115 + -1.1920928955078125e-07f;
f32 m188;
if (!(r19 < t137)) {
m188 = r19;
} else {
f32 t138 = r19 - v115;
f32 t139 = t138 / t129;
u32 t140 = (u32)(t139 != t139 ? 0 : t139 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t139 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t139);
u32 t141 = (u32)(((s32)(t140 - 0x0u) < 0) ? -t140 : t140);
u32 t142 = (u32)(t141 + 0x1u);
f32 t143 = (f32)(s32)t142;
f32 t144 = __builtin_elementwise_fma(t129, t143, r19);
m188 = t144;
}
m191 = m188;
}
m196 = m191;
}
m201 = m196;
m206 = (u64)(u32)l2;
} else {
m201 = r19;
m206 = l2;
}
m209 = m201;
m214 = m206;
}
m800 = m154;
m793 = m209;
m799 = m214;
goto tail57;
}
u32 v117 = At<u32>((void*)v104, 0x98);
if (!(v103 != v117)) {
f32 r20 = Fn_EvaluateCurveRaw((u8*)v104 + 0xB0, 0x0, t77, r17.f1, r17.f2, 0.0f);
u32 v118 = (u32)(s8)At<u8>((void*)v104, 0xDA);
f32 m238;
u64 m243;
if (v118 == 0x1u) {
f32 v119 = At<f32>((void*)v104, 0xD0);
f32 v120 = At<f32>((void*)v104, 0xD4);
f32 t145 = v119 - r20;
f32 t146 = (t145 >= 0.0f) ? v119 : r20;
f32 t147 = t146 - v120;
f32 t148 = (t147 >= 0.0f) ? v120 : t146;
m238 = t148;
m243 = l2;
} else {
f32 m230;
u64 m235;
if (v118 == 0x2u) {
f32 v121 = At<f32>((void*)v104, 0xD0);
f32 v122 = At<f32>((void*)v104, 0xD4);
f32 t149 = v122 - v121;
f32 m225;
if (!(t149 > 0.0f)) {
m225 = v121;
} else {
f32 t150 = v122 + 1.1920928955078125e-07f;
f32 m220;
if (r20 > t150) {
f32 t151 = r20 - v122;
f32 t152 = t151 / t149;
u32 t153 = (u32)(t152 != t152 ? 0 : t152 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t152 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t152);
u32 t154 = (u32)(t153 + 0x1u);
f32 t155 = (f32)(s32)t154;
f32 t156 = __builtin_elementwise_fma(-(t149), t155, r20);
m220 = t156;
} else {
f32 t157 = v121 + -1.1920928955078125e-07f;
f32 m217;
if (!(r20 < t157)) {
m217 = r20;
} else {
f32 t158 = r20 - v121;
f32 t159 = t158 / t149;
u32 t160 = (u32)(t159 != t159 ? 0 : t159 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t159 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t159);
u32 t161 = (u32)(((s32)(t160 - 0x0u) < 0) ? -t160 : t160);
u32 t162 = (u32)(t161 + 0x1u);
f32 t163 = (f32)(s32)t162;
f32 t164 = __builtin_elementwise_fma(t149, t163, r20);
m217 = t164;
}
m220 = m217;
}
m225 = m220;
}
m230 = m225;
m235 = (u64)(u32)l2;
} else {
m230 = r20;
m235 = l2;
}
m238 = m230;
m243 = m235;
}
m790 = m154;
m783 = m238;
m789 = m243;
goto tail56;
}
}
}
} else {
if (!((u32)r14 != 0x59CFBBD7u)) {
u64 v123 = At<u64>((void*)m154, 0x0);
u64 v124 = At<u64>((void*)v123, 0x10);
((void (*)(u64))v124)(m154);
At<f32>((void*)m154, 0xC8) = t77;
}
}
}
m346 = l2;
} else {
u64 m339;
if ((s32)(u32)r14 > (s32)0x25D40AC2u) {
if ((u32)r14 == 0x25D40AC3u) {
u64 v125 = At<u64>((void*)m154, 0x0);
u64 v126 = At<u64>((void*)v125, 0x18);
((void (*)(u64))v126)(m154);
u64 v127 = self->mUnk188;
u64 t165 = (u64)(v127 + l4 * l5);
u64 t166 = (u64)(t165 + 0x4ull);
u64 v128 = At<u64>((void*)m154, 0x0);
u64 v129 = At<u64>((void*)v128, 0x68);
((void (*)(u64, u64, void*, u64, f32))v129)(m154, l3, (frame + 0x28), t166, t77);
} else {
if (!((u32)r14 != 0x2C4F2D31u)) {
u64 v130 = At<u64>((void*)m154, 0x0);
u64 v131 = At<u64>((void*)v130, 0x10);
u64 r24 = ((u64 (*)(u64))v131)(m154);
u64 m266;
if ((u32)r24 != 0x2C4F2D31u) {
m266 = 0x0;
} else {
m266 = m154;
}
m781 = m266;
goto tail55;
}
}
m339 = l2;
} else {
u64 m332;
if ((u32)r14 == 0x1FB9AF22u) {
u64 v132 = At<u64>((void*)m154, 0x0);
u64 v133 = At<u64>((void*)v132, 0x10);
Floats3f r25 = ((Floats3f (*)(u64))v133)(m154);
u32 v134 = (u32)At<u8>((void*)m154, 0x1C);
u32 t167 = (u32)(v134 & 0xF8u);
u64 m316;
if (t167 != 0xD8u) {
m316 = l2;
} else {
u32 v135 = (u32)At<u8>((void*)m154, 0xA8);
u64 m309;
if (v135 == 0) {
m309 = l2;
} else {
u32 v136 = At<u32>((void*)m154, 0xA0);
u64 m302;
if (((v136 >> 31) & 1) != 0) {
m302 = l2;
} else {
u64 v137 = At<u64>((void*)m154, 0x30);
u32 v138 = At<u32>((void*)v137, 0x18);
u64 m295;
if ((s32)v138 <= (s32)v136) {
m295 = l2;
} else {
u64 v139 = At<u64>((void*)v137, 0x20);
u64 m288;
if (v139 == 0) {
m288 = l2;
} else {
u64 t168 = (u64)(v139 + (u64)(u64)(u32)v136 * (u64)(u64)(u32)0x98u);
u32 v140 = (u32)At<u8>((void*)t168, 0x91);
u64 m281;
if (v140 != 0) {
u64 t169 = (u64)(v139 + (u64)(u64)(u32)v136 * (u64)(u64)(u32)0x98u);
u64 t170 = (u64)(t169 + 0x18ull);
Floats3f r26 = Fn_EvaluateCurveAt(t170, 0x0, t77, r25.f1, r25.f2);
u64 t171 = (u64)(t169 + 0x48ull);
f32 r27 = ((f32 (*)(u64, u64, f32))Fn_EvaluateCurveAt)(t171, 0x0, t77);
At<f32>(frame, 0x60) = r26.f0;
At<f32>(frame, 0x64) = r27;
Fn_Get69F04(m154, l3, (frame + 0x60));
m281 = (u64)(u32)l2;
} else {
u32 v141 = At<u32>((void*)m154, 0x90);
if (!(v141 == 0)) {
u64 v142 = At<u64>((void*)m154, 0x98);
At<u64>(frame, 0x18) = l3;
f64 t172 = (t85 >= 0.0) ? 0.0 : t83;
f64 t173 = t172 + -1.0;
f64 t174 = (t173 >= 0.0) ? 1.0 : t172;
f64 l7 = t172;
f64 l8 = t173;
u64 l9 = v142;
for (;;) {
u32 v143 = At<u32>((void*)l9, 0x0);
if (!((u32)(v143 + 0x1u) == 0)) {
u64 t175 = (u64)((u64)v143 & 0x1FFFFull);
u64 t176 = (u64)((u64)((u64)a1 + 0x570160) + (t175 << 4));
u64 v144 = At<u64>((void*)t176, 0x0);
if (!(v144 == 0)) {
u32 v145 = At<u32>((void*)v144, 0x18);
if (v145 != v143) {
m611 = v145;
m606 = v143;
m608 = v144;
m605 = t174;
m607 = m154;
m610 = l9;
goto tail47;
}
u32 v146 = (u32)At<u8>((void*)v144, 0x1C);
u32 t177 = (u32)(v146 & 0x6u);
if (t177 != 0x2u) {
m615 = v144;
m612 = t174;
m614 = m154;
m617 = l9;
goto tail48;
}
u64 v147 = At<u64>((void*)v144, 0x0);
u64 v148 = At<u64>((void*)v147, 0x10);
u64 r29 = ((u64 (*)(u64, f64, f64))v148)(v144, l7, l8);
if ((u32)r29 == 0xDF31EC16u) {
m667 = v144;
m662 = t174;
m666 = m154;
m669 = l9;
goto tail52;
}
u64 v149 = At<u64>((void*)t176, 0x0);
if (!(v149 == 0)) {
u32 v150 = At<u32>((void*)v149, 0x18);
m611 = v150;
m606 = v143;
m608 = v149;
m605 = t174;
m607 = m154;
m610 = l9;
goto tail47;
}
}
}
m705 = m154;
m706 = l9;
m703 = t174;
goto tail54;
}
}
m281 = l2;
}
m288 = m281;
}
m295 = m288;
}
m302 = m295;
}
m309 = m302;
}
m316 = m309;
}
m332 = m316;
} else {
if (!((u32)r14 != 0x224F782Cu)) {
u64 v151 = At<u64>((void*)m154, 0x0);
u64 v152 = At<u64>((void*)v151, 0x10);
Floats4f r30 = ((Floats4f (*)(u64))v152)(m154);
u32 v153 = (u32)At<u8>((void*)m154, 0x1C);
u32 t178 = (u32)(v153 & 0xF8u);
if (!(t178 != 0xD8u)) {
u64 v154 = self->mUnk188;
u64 t179 = (u64)(v154 + l4 * l5);
u32 v155 = At<u32>((void*)t179, 0x4);
if (!(v155 == 0x1344B4AAu)) {
u64 v156 = At<u64>((void*)m154, 0x120);
u64 t180 = (u64)((v156 == 0x0ull) ? (u64)(u64)G_71013CB294 : v156);
u32 v157 = At<u32>((void*)t180, 0x0);
if (!(v157 != v155)) {
m553 = (u8*)m154 + 0x120;
m554 = v156;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v158 = At<u64>((void*)m154, 0x138);
u64 t181 = (u64)((v158 == 0x0ull) ? (u64)(u64)G_71013CB294 : v158);
u32 v159 = At<u32>((void*)t181, 0x0);
if (!(v159 != v155)) {
m553 = (u8*)m154 + 0x138;
m554 = v158;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v160 = At<u64>((void*)m154, 0x150);
u64 t182 = (u64)((v160 == 0x0ull) ? (u64)(u64)G_71013CB294 : v160);
u32 v161 = At<u32>((void*)t182, 0x0);
if (!(v161 != v155)) {
m553 = (u8*)m154 + 0x150;
m554 = v160;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v162 = At<u64>((void*)m154, 0x168);
u64 t183 = (u64)((v162 == 0x0ull) ? (u64)(u64)G_71013CB294 : v162);
u32 v163 = At<u32>((void*)t183, 0x0);
if (!(v163 != v155)) {
m553 = (u8*)m154 + 0x168;
m554 = v162;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v164 = At<u64>((void*)m154, 0x180);
u64 t184 = (u64)((v164 == 0x0ull) ? (u64)(u64)G_71013CB294 : v164);
u32 v165 = At<u32>((void*)t184, 0x0);
if (!(v165 != v155)) {
m553 = (u8*)m154 + 0x180;
m554 = v164;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v166 = At<u64>((void*)m154, 0x198);
u64 t185 = (u64)((v166 == 0x0ull) ? (u64)(u64)G_71013CB294 : v166);
u32 v167 = At<u32>((void*)t185, 0x0);
if (!(v167 != v155)) {
m553 = (u8*)m154 + 0x198;
m554 = v166;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v168 = At<u64>((void*)m154, 0x1B0);
u64 t186 = (u64)((v168 == 0x0ull) ? (u64)(u64)G_71013CB294 : v168);
u32 v169 = At<u32>((void*)t186, 0x0);
if (!(v169 != v155)) {
m553 = (u8*)m154 + 0x1B0;
m554 = v168;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v170 = At<u64>((void*)m154, 0x1C8);
u64 t187 = (u64)((v170 == 0x0ull) ? (u64)(u64)G_71013CB294 : v170);
u32 v171 = At<u32>((void*)t187, 0x0);
if (!(v171 != v155)) {
m553 = (u8*)m154 + 0x1C8;
m554 = v170;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v172 = At<u64>((void*)m154, 0x1E0);
u64 t188 = (u64)((v172 == 0x0ull) ? (u64)(u64)G_71013CB294 : v172);
u32 v173 = At<u32>((void*)t188, 0x0);
if (!(v173 != v155)) {
m553 = (u8*)m154 + 0x1E0;
m554 = v172;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v174 = At<u64>((void*)m154, 0x1F8);
u64 t189 = (u64)((v174 == 0x0ull) ? (u64)(u64)G_71013CB294 : v174);
u32 v175 = At<u32>((void*)t189, 0x0);
if (!(v175 != v155)) {
m553 = (u8*)m154 + 0x1F8;
m554 = v174;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v176 = At<u64>((void*)m154, 0x210);
u64 t190 = (u64)((v176 == 0x0ull) ? (u64)(u64)G_71013CB294 : v176);
u32 v177 = At<u32>((void*)t190, 0x0);
if (!(v177 != v155)) {
m553 = (u8*)m154 + 0x210;
m554 = v176;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
u64 v178 = At<u64>((void*)m154, 0x228);
u64 t191 = (u64)((v178 == 0x0ull) ? (u64)(u64)G_71013CB294 : v178);
u32 v179 = At<u32>((void*)t191, 0x0);
if (!(v179 != v155)) {
m553 = (u8*)m154 + 0x228;
m554 = v178;
m548 = r30.f1;
m549 = r30.f2;
m550 = r30.f3;
goto tail45;
}
}
}
}
m332 = l2;
}
m339 = m332;
}
m346 = m339;
}
m419 = m346;
} else {
if ((s32)(u32)r14 > (s32)(u32)l2) {
if ((s32)(u32)r14 > (s32)0x79E2180u) {
if ((u32)r14 == 0x79E2181u) {
u64 v180 = At<u64>((void*)m154, 0x0);
u64 v181 = At<u64>((void*)v180, 0x10);
Floats4f r31 = ((Floats4f (*)(u64))v181)(m154);
u64 xj31_0 = JUNK_X(0);
At<f32>((void*)m154, 0x3C) = t77;
At<u8>((void*)m154, 0x38) = 0x1;
if (!(t77 > 0.0f)) {
m519 = m154;
m517 = xj31_0;
m513 = r31.f0;
m514 = r31.f1;
m515 = r31.f2;
m516 = r31.f3;
goto tail43;
}
u32 v182 = (u32)At<u8>((void*)m154, 0x1C);
u32 t192 = (u32)(v182 & 0xF8u);
if (t192 != 0xD8u) {
m519 = m154;
m517 = xj31_0;
m513 = r31.f0;
m514 = r31.f1;
m515 = r31.f2;
m516 = r31.f3;
goto tail43;
}
u64 v183 = At<u64>(frame, 0x20);
u64 v184 = At<u64>((void*)v183, 0x0);
u64 v185 = At<u64>((void*)v184, 0x788);
if (v185 == 0) {
m512 = m154;
goto tail42;
}
u64 r32 = Fn_7100117A50(v185, l3, m154);
if (!((((u32)r32 >> 0) & 1) != 0)) {
m512 = m154;
goto tail42;
}
} else {
if (!((u32)r14 != 0x10EA9EC8u)) {
u64 v186 = At<u64>((void*)m154, 0x0);
u64 v187 = At<u64>((void*)v186, 0x10);
((void (*)(u64))v187)(m154);
At<f32>((void*)m154, 0x480) = t77;
}
}
} else {
if ((u32)r14 == 0xE1684060u) {
u64 v188 = At<u64>((void*)m154, 0x0);
u64 v189 = At<u64>((void*)v188, 0x18);
((void (*)(u64))v189)(m154);
u64 v190 = At<u64>((void*)m154, 0x0);
u64 v191 = At<u64>((void*)v190, 0x90);
((void (*)(u64, u64, f32))v191)(m154, l3, t77);
} else {
if (!((u32)r14 != 0xFD5075F3u)) {
u64 v192 = At<u64>((void*)m154, 0x0);
u64 v193 = At<u64>((void*)v192, 0x10);
Floats3f r36 = ((Floats3f (*)(u64))v193)(m154);
u64 v194 = At<u64>((void*)m154, 0x30);
Floats4f r37 = ((Floats4f (*)(void*, u64, f32))Fn_EvaluateCurveRaw)((u8*)v194 + 0x18, 0x0, t77);
u32 v195 = (u32)(s8)At<u8>((void*)v194, 0x42);
f32 m375;
f32 m376;
f32 m377;
f32 m378;
u64 m379;
if (v195 == 0x1u) {
f32 v196 = At<f32>((void*)v194, 0x38);
f32 v197 = At<f32>((void*)v194, 0x3C);
f32 t193 = v196 - r37.f0;
f32 t194 = (t193 >= 0.0f) ? v196 : r37.f0;
f32 t195 = t194 - v197;
f32 t196 = (t195 >= 0.0f) ? v197 : t194;
m375 = t196;
m376 = t195;
m377 = v197;
m378 = t193;
m379 = l2;
} else {
f32 m368;
f32 m369;
f32 m370;
f32 m371;
u64 m372;
if (v195 == 0x2u) {
f32 v198 = At<f32>((void*)v194, 0x38);
f32 v199 = At<f32>((void*)v194, 0x3C);
f32 t197 = v199 - v198;
f32 m363;
f32 m364;
f32 m365;
if (!(t197 > 0.0f)) {
m363 = v198;
m364 = v198;
m365 = v199;
} else {
f32 t198 = v199 + 1.1920928955078125e-07f;
f32 m358;
f32 m359;
f32 m360;
if (r37.f0 > t198) {
f32 t199 = r37.f0 - v199;
f32 t200 = t199 / t197;
u32 t201 = (u32)(t200 != t200 ? 0 : t200 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t200 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t200);
u32 t202 = (u32)(t201 + 0x1u);
f32 t203 = (f32)(s32)t202;
f32 t204 = __builtin_elementwise_fma(-(t197), t203, r37.f0);
m358 = t204;
m359 = t203;
m360 = v199;
} else {
f32 t205 = v198 + -1.1920928955078125e-07f;
f32 m355;
f32 m356;
if (!(r37.f0 < t205)) {
m355 = r37.f0;
m356 = v198;
} else {
f32 t206 = r37.f0 - v198;
f32 t207 = t206 / t197;
u32 t208 = (u32)(t207 != t207 ? 0 : t207 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t207 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t207);
u32 t209 = (u32)(((s32)(t208 - 0x0u) < 0) ? -t208 : t208);
u32 t210 = (u32)(t209 + 0x1u);
f32 t211 = (f32)(s32)t210;
f32 t212 = __builtin_elementwise_fma(t197, t211, r37.f0);
m355 = t212;
m356 = t211;
}
m358 = m355;
m359 = m356;
m360 = t205;
}
m363 = m358;
m364 = m359;
m365 = m360;
}
m368 = m363;
m369 = t197;
m370 = m364;
m371 = m365;
m372 = (u64)(u32)l2;
} else {
m368 = r37.f0;
m369 = r37.f1;
m370 = r37.f2;
m371 = r37.f3;
m372 = l2;
}
m375 = m368;
m376 = m369;
m377 = m370;
m378 = m371;
m379 = m372;
}
m507 = m154;
m500 = m375;
m501 = m376;
m502 = m377;
m503 = m378;
m506 = m379;
goto tail41;
}
}
}
} else {
if ((s32)(u32)r14 > (s32)0xC03CD39Cu) {
if ((u32)r14 == 0xC03CD39Du) {
u64 v200 = At<u64>((void*)m154, 0x0);
u64 v201 = At<u64>((void*)v200, 0x10);
((void (*)(u64))v201)(m154);
Fn_7100117C04(m154, l3, t77);
} else {
if (!((u32)r14 != 0xD81EF16Fu)) {
u64 v202 = At<u64>((void*)m154, 0x0);
u64 v203 = At<u64>((void*)v202, 0x10);
((void (*)(u64))v203)(m154);
Fn_71000674D8(m154, l3, t77);
}
}
} else {
if ((u32)r14 == 0x9EE5541Du) {
u64 v204 = At<u64>((void*)m154, 0x0);
u64 v205 = At<u64>((void*)v204, 0x10);
((void (*)(u64))v205)(m154);
f32 v206 = At<f32>((void*)m154, 0xD4);
f32 v207 = At<f32>((void*)m154, 0xD8);
f32 t213 = v207 - v206;
u32 v208 = (u32)At<u8>((void*)m154, 0xE4);
u32 t214 = (u32)(s8)v208;
f32 v209 = At<f32>((void*)m154, 0xD0);
f32 t215 = ((s32)t214 < (s32)0x0u) ? t84 : t86;
f32 t216 = __builtin_elementwise_fma(t213, t215, v206);
if (!(v209 > v206)) {
m432 = v209;
m431 = v207;
m430 = t216;
m438 = v208;
m437 = m154;
goto tail33;
} else {
if (v206 >= t216) {
u32 m402;
if ((u32)(v208 & 0xFFFFFFBFu) == 0) {
At<u8>((void*)m154, 0xE4) = 0x0;
m402 = 0x0;
} else {
m402 = v208;
}
m422 = v209;
m421 = v207;
m420 = t216;
m428 = m402;
m427 = m154;
goto tail32;
} else {
m432 = v209;
m431 = v207;
m430 = t216;
m438 = v208;
m437 = m154;
goto tail33;
}
}
}
if (!((u32)r14 != 0xB85D6790u)) {
u64 v210 = At<u64>((void*)m154, 0x0);
u64 v211 = At<u64>((void*)v210, 0x10);
((void (*)(u64))v211)(m154);
Fn_Init68160(m154, l3, t77);
}
}
}
m419 = l2;
}
m916 = l4;
m914 = m419;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail32:;
{
if (!(!(m422 < m421))) {
if (m421 <= m420) {
m448 = m428;
m447 = m427;
m440 = m420;
goto tail34;
}
}
m469 = G_71013D1864;
m467 = m427;
m460 = m420;
goto tail36;
}
tail33:;
{
if (!(m432 < m431)) {
m495 = m437;
m488 = m430;
goto tail39;
} else {
if (m431 <= m430) {
m448 = m438;
m447 = m437;
m440 = m430;
goto tail34;
} else {
m495 = m437;
m488 = m430;
goto tail39;
}
}
}
tail34:;
{
u32 t217 = (u32)(m448 & 0xFFFFFFBFu);
if (!(t217 != 0x1u)) {
At<u8>((void*)m447, 0xE4) = (u8)t217;
}
m457 = m447;
m450 = m440;
goto tail35;
}
tail35:;
{
m469 = G_71013D1868;
m467 = m457;
m460 = m450;
goto tail36;
}
tail36:;
{
u32 v212 = At<u32>((void*)m469, 0x0);
At<f32>((void*)m467, 0xD0) = m460;
u64 v213 = At<u64>((void*)m467, 0x20);
u32 v214 = At<u32>((void*)m467, 0x18);
At<u32>(frame, 0x60) = v214;
u64 v215 = At<u64>((void*)v213, 0x38);
At<u8>(frame, 0x94) = 0x1;
Floats2f r45 = Fn_memcpy((frame + 0x64), v215, 0x30);
At<u64>(frame, 0x98) = 0x0;
u64 v216 = At<u64>(G_7101822E08, 0);
u64 v217 = At<u64>(frame, 0x10);
At<u64>(frame, 0xA0) = v216;
__atomic_add_fetch((u32*)((u8*)v217), 0x1u, __ATOMIC_ACQ_REL);
u64 v218 = At<u64>((void*)m467, 0x10);
u64 v219 = (u64)(s32)At<u32>((void*)v218, 0x30);
if (!((u32)v219 == 0)) {
u64 v220 = At<u64>((void*)v218, 0x38);
u64 t222 = (u64)(v219 << 6);
f32 l10 = r45.f0;
f32 l11 = r45.f1;
u64 l12 = t222;
u64 l13 = v220;
for (;;) {
u32 v221 = At<u32>((void*)l13, 0x0);
if (v221 == v212) {
Fn_FireConnection(m467, l3, l13, (frame + 0x98), (frame + 0x60));
}
m478 = l13;
m476 = l12;
m479 = v212;
m477 = m467;
goto tail37;
}
}
m484 = m467;
goto tail38;
}
tail37:;
{
u64 t223 = (u64)(m476 - 0x40ull);
if (m476 != 0x40ull) {
u64 l14 = t223;
u64 l15 = (u64)((u64)m478 + 0x40);
for (;;) {
u32 v222 = At<u32>((void*)l15, 0x0);
if (v222 == m479) {
Fn_FireConnection(m477, l3, l15, (frame + 0x98), (frame + 0x60));
}
u64 t224 = (u64)(l14 - 0x40ull);
if (l14 != 0x40ull) {
u64 nl14 = t224;
u64 nl15 = (u64)((u64)l15 + 0x40);
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
}
m484 = m477;
goto tail38;
}
tail38:;
{
u64 v223 = At<u64>(frame, 0xA0);
u32 m487;
u32 t226 = __atomic_sub_fetch((u32*)((u8*)v223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m487 = t226;
if (!((s32)m487 > (s32)0x0u)) {
u64 v224 = At<u64>(frame, 0xA0);
u64 v225 = At<u64>((void*)v224, 0x0);
u64 v226 = At<u64>((void*)v225, 0x8);
((void (*)(u64))v226)(v224);
}
m499 = m484;
m498 = 0xE168405F;
goto tail40;
}
tail39:;
{
At<f32>((void*)m495, 0xD0) = m488;
m499 = m495;
m498 = l2;
goto tail40;
}
tail40:;
{
At<u8>((void*)m499, 0xE9) = 0x1;
m916 = l4;
m914 = m498;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail41:;
{
Fn_ApplySharedValue0684E0(m507, l3, m500);
m916 = l4;
m914 = m506;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail42:;
{
u32 v227 = At<u32>((void*)m512, 0x18);
Fn_710006914C(m512, l3, (u64)v227);
m916 = l4;
m914 = l2;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail43:;
{
if (!(!(t77 <= 0.0f))) {
u64 v228 = At<u64>(frame, 0x20);
u32 v229 = At<u32>((void*)m519, 0x18);
u64 v230 = At<u64>((void*)v228, 0x0);
u64 v231 = At<u64>((void*)v230, 0x788);
u64 m528;
u64 m532;
u32 m526;
f32 m521;
f32 m522;
f32 m523;
f32 m524;
u64 m529;
u64 m527;
u64 m530;
u64 m531;
if (v231 == 0) {
At<u64>(frame, 0x8) = l4;
At<u64>(frame, 0x18) = l3;
new ((frame + 0x60)) Result(Fn_7100069CE0(m517, (u64)v229));
Fn_7100069D94((u8*)v230 + 0x788, (frame + 0x60));
Floats4f r53 = Fn_7100069D1C((frame + 0x60));
u64 v232 = At<u64>((void*)v230, 0x788);
u64 v233 = At<u64>(frame, 0x18);
u64 v234 = At<u64>(frame, 0x8);
u32 v235 = At<u32>((void*)m519, 0x18);
m528 = v233;
m532 = v232;
m526 = v235;
m521 = r53.f0;
m522 = r53.f1;
m523 = r53.f2;
m524 = r53.f3;
m529 = v234;
m527 = 0xE168405F;
m530 = 0x24;
m531 = 0x1FB9AF21;
} else {
m528 = l3;
m532 = v231;
m526 = v229;
m521 = m513;
m522 = m514;
m523 = m515;
m524 = m516;
m529 = l4;
m527 = l2;
m530 = l5;
m531 = l6;
}
m540 = m519;
m542 = m528;
m541 = v229;
m546 = m532;
m538 = m526;
m533 = m521;
m534 = m522;
m535 = m523;
m536 = m524;
m543 = m529;
m539 = m527;
m544 = m530;
m545 = m531;
goto tail44;
}
m916 = l4;
m914 = l2;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail44:;
{
u64 v236 = At<u64>((void*)m540, 0x20);
u64 v237 = At<u64>((void*)v236, 0x90);
u32 v238 = (u32)At<u16>((void*)v237, 0xC);
u64 t229 = (u64)(m546 + (u64)(u64)(u32)v238 * (u64)(u64)(u32)0x48u);
u64 t230 = (u64)(t229 + 0x8ull);
Fn_71000688C4(t230, (u64)m538, m542, (u64)m541);
m916 = m543;
m914 = m539;
m915 = m542;
m917 = m544;
m918 = m545;
goto tail70;
}
tail45:;
{
At<f32>((void*)m553, 0x8) = t77;
f32 m586;
u64 m592;
if (m554 == 0) {
m586 = t77;
m592 = l2;
} else {
f32 r55 = Fn_EvaluateCurveRaw((u8*)m554 + 0x18, 0x0, t77, m548, m549, m550);
u32 v239 = (u32)(s8)At<u8>((void*)m554, 0x42);
f32 m578;
u64 m583;
if (v239 == 0x1u) {
f32 v240 = At<f32>((void*)m554, 0x38);
f32 v241 = At<f32>((void*)m554, 0x3C);
f32 t231 = v240 - r55;
f32 t232 = (t231 >= 0.0f) ? v240 : r55;
f32 t233 = t232 - v241;
f32 t234 = (t233 >= 0.0f) ? v241 : t232;
m578 = t234;
m583 = l2;
} else {
f32 m570;
u64 m575;
if (v239 == 0x2u) {
f32 v242 = At<f32>((void*)m554, 0x38);
f32 v243 = At<f32>((void*)m554, 0x3C);
f32 t235 = v243 - v242;
f32 m565;
if (!(t235 > 0.0f)) {
m565 = v242;
} else {
f32 t236 = v243 + 1.1920928955078125e-07f;
f32 m560;
if (r55 > t236) {
f32 t237 = r55 - v243;
f32 t238 = t237 / t235;
u32 t239 = (u32)(t238 != t238 ? 0 : t238 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t238 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t238);
u32 t240 = (u32)(t239 + 0x1u);
f32 t241 = (f32)(s32)t240;
f32 t242 = __builtin_elementwise_fma(-(t235), t241, r55);
m560 = t242;
} else {
f32 t243 = v242 + -1.1920928955078125e-07f;
f32 m557;
if (!(r55 < t243)) {
m557 = r55;
} else {
f32 t244 = r55 - v242;
f32 t245 = t244 / t235;
u32 t246 = (u32)(t245 != t245 ? 0 : t245 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t245 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t245);
u32 t247 = (u32)(((s32)(t246 - 0x0u) < 0) ? -t246 : t246);
u32 t248 = (u32)(t247 + 0x1u);
f32 t249 = (f32)(s32)t248;
f32 t250 = __builtin_elementwise_fma(t235, t249, r55);
m557 = t250;
}
m560 = m557;
}
m565 = m560;
}
m570 = m565;
m575 = (u64)(u32)l2;
} else {
m570 = r55;
m575 = l2;
}
m578 = m570;
m583 = m575;
}
m586 = m578;
m592 = m583;
}
m602 = m553;
m595 = m586;
m601 = m592;
goto tail46;
}
tail46:;
{
At<f32>((void*)m602, 0xC) = m595;
m916 = l4;
m914 = m601;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail47:;
{
if (!(m611 != m606)) {
m615 = m608;
m612 = m605;
m614 = m607;
m617 = m610;
goto tail48;
}
m705 = m607;
m706 = m610;
m703 = m605;
goto tail54;
}
tail48:;
{
u32 v244 = (u32)At<u8>((void*)m615, 0x1C);
u32 t251 = (u32)(v244 & 0x6u);
if (!(t251 != 0x2u)) {
u64 v245 = At<u64>((void*)m615, 0x20);
if (!(v245 == 0)) {
u32 v246 = At<u32>((void*)v245, 0xF8);
if (v246 == 0) {
m626 = v245;
m620 = m612;
m622 = m614;
m625 = m617;
goto tail49;
} else {
u64 v247 = At<u64>((void*)v245, 0x120);
u64 v248 = At<u64>((void*)v247, 0x0);
if (v248 == 0) {
m626 = v245;
m620 = m612;
m622 = m614;
m625 = m617;
goto tail49;
} else {
m671 = v248;
m670 = m612;
m673 = m614;
m676 = m617;
goto tail53;
}
}
}
}
m705 = m614;
m706 = m617;
m703 = m612;
goto tail54;
}
tail49:;
{
u64 v249 = At<u64>((void*)m626, 0xD0);
u64 v250 = (u64)(s32)At<u32>((void*)m626, 0xC8);
if ((u32)v250 == 0) {
m639 = v249;
m631 = v250;
m632 = v249;
m638 = m626;
m630 = m620;
m634 = m622;
m637 = m625;
goto tail50;
}
u64 t252 = (u64)(v250 << 2);
u64 l16 = v249;
u64 l17 = t252;
for (;;) {
u32 v251 = At<u32>((void*)l16, 0x0);
if (v251 == 0xDF31EC16u) {
m639 = v249;
m631 = v250;
m632 = l16;
m638 = m626;
m630 = m620;
m634 = m622;
m637 = m625;
goto tail50;
} else {
u64 t253 = (u64)(l17 - 0x4ull);
if (l17 != 0x4ull) {
u64 nl16 = (u64)((u64)l16 + 0x4);
u64 nl17 = t253;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
m644 = (u64)(u64)G_71013CE3C0;
m643 = m620;
m647 = m622;
m650 = m625;
goto tail51;
}
tail50:;
{
u64 t254 = (u64)&((f32*)(m639))[m631];
u64 m640;
if (m632 == t254) {
m640 = (u64)(u64)G_71013CE3C0;
} else {
u64 v252 = At<u64>((void*)m638, 0xB0);
u64 t255 = (u64)(m632 - m639);
u64 t256 = (u64)(v252 + t255);
m640 = t256;
}
m644 = m640;
m643 = m630;
m647 = m634;
m650 = m637;
goto tail51;
}
tail51:;
{
u32 v253 = At<u32>((void*)m644, 0x0);
if (!((u32)(v253 + 0x1u) == 0)) {
u64 t257 = (u64)((u64)v253 & 0x1FFFFull);
u64 t259 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t257];
u64 v254 = At<u64>((void*)t259, 0x0);
if (!(v254 == 0)) {
u32 v255 = At<u32>((void*)v254, 0x18);
if (!(v255 != v253)) {
u32 v256 = (u32)At<u8>((void*)v254, 0x1C);
u32 t260 = (u32)(v256 & 0x6u);
if (!(t260 != 0x2u)) {
u64 v257 = At<u64>((void*)v254, 0x0);
u64 v258 = At<u64>((void*)v257, 0x10);
u64 r56 = ((u64 (*)(u64, f32, f32))v258)(v254, JUNK_S(0), JUNK_S(1));
if (!((u32)r56 != 0xDF31EC16u)) {
m667 = v254;
m662 = m643;
m666 = m647;
m669 = m650;
goto tail52;
}
}
}
}
}
m705 = m647;
m706 = m650;
m703 = m643;
goto tail54;
}
tail52:;
{
u64 v259 = At<u64>((void*)m667, 0x148);
if (v259 != 0) {
m671 = v259;
m670 = m662;
m673 = m666;
m676 = m669;
goto tail53;
}
m705 = m666;
m706 = m669;
m703 = m662;
goto tail54;
}
tail53:;
{
u64 v260 = At<u64>((void*)m671, 0x0);
u64 v261 = At<u64>((void*)v260, 0x90);
u64 r57 = ((u64 (*)(u64, f32, f32))v261)(m671, JUNK_S(0), JUNK_S(1));
if (!(r57 == 0)) {
u32 v262 = (u32)At<u16>((void*)r57, 0x14);
u64 t261 = (u64)(r57 + (u64)v262);
u32 v263 = (u32)(s16)At<u16>((void*)t261, 0x1E);
if (!((s32)v263 < (s32)0x1u)) {
u64 v264 = At<u64>((void*)t261, 0x28);
u64 v265 = At<u64>((void*)v264, 0x0);
if (!(v265 == 0)) {
u32 v266 = At<u32>((void*)v265, 0x18);
u64 v267 = At<u64>(G_7101823D28, 0);
u64 t262 = (u64)((u64)v266 & 0xFull);
u64 t263 = (u64)&((u64*)(v267))[t262];
u64 v268 = At<u64>((void*)t263, 0x0);
u64 v269 = At<u64>((void*)v268, 0x0);
u64 v270 = At<u64>((void*)v269, 0x8);
u64 r58 = ((u64 (*)(u64, u64, u64))v270)(v268, v265, 0x1);
if (!(r58 == 0)) {
u64 v271 = At<u64>((void*)r58, 0x0);
u64 v272 = At<u64>((void*)v271, 0xC8);
((void (*)(u64, u64, f64))v272)(r58, r57, m670);
}
}
}
}
m705 = m673;
m706 = m676;
m703 = m670;
goto tail54;
}
tail54:;
{
u64 v273 = At<u64>((void*)m705, 0x98);
u64 v274 = (u64)(s32)At<u32>((void*)m705, 0x90);
u64 t264 = (u64)&((f32*)(v273))[v274];
u64 v275 = At<u64>(frame, 0x18);
u64 m775;
if ((u8*)((u64)m706 + 0x4) != (u8*)t264) {
u64 m772;
u64 l18 = (u64)((u64)m706 + 0x4);
for (;;) {
u32 v276 = At<u32>((void*)l18, 0x0);
if (!((u32)(v276 + 0x1u) == 0)) {
u64 t265 = (u64)((u64)v276 & 0x1FFFFull);
u64 t266 = (u64)((u64)((u64)a1 + 0x570160) + (t265 << 4));
u64 v277 = At<u64>((void*)t266, 0x0);
if (!(v277 == 0)) {
u32 v278 = At<u32>((void*)v277, 0x18);
u32 m708;
u64 m707;
u64 m709;
u64 m713;
u64 m721;
u64 m717;
u64 m718;
u64 m720;
u64 m725;
u64 m741;
u64 m742;
if (v278 != v276) {
m708 = v278;
m707 = v277;
goto tail95;
}
{
u32 v279 = (u32)At<u8>((void*)v277, 0x1C);
u32 t267 = (u32)(v279 & 0x6u);
if (t267 != 0x2u) {
m709 = v277;
goto tail96;
}
u64 v280 = At<u64>((void*)v277, 0x0);
u64 v281 = At<u64>((void*)v280, 0x10);
u64 r60 = ((u64 (*)(u64, u64, f32, f32))v281)(v277, JUNK_X(1), JUNK_S(0), JUNK_S(1));
if ((u32)r60 == 0xDF31EC16u) {
m741 = v277;
goto tail100;
}
u64 v282 = At<u64>((void*)t266, 0x0);
if (!(v282 == 0)) {
u32 v283 = At<u32>((void*)v282, 0x18);
m708 = v283;
m707 = v282;
goto tail95;
}
goto tail104;
}
tail95:;
{
if (!(m708 != v276)) {
m709 = m707;
goto tail96;
}
goto tail104;
}
tail96:;
{
u32 v284 = (u32)At<u8>((void*)m709, 0x1C);
u32 t268 = (u32)(v284 & 0x6u);
if (!(t268 != 0x2u)) {
u64 v285 = At<u64>((void*)m709, 0x20);
if (!(v285 == 0)) {
u32 v286 = At<u32>((void*)v285, 0xF8);
if (v286 == 0) {
m713 = v285;
goto tail97;
} else {
u64 v287 = At<u64>((void*)v285, 0x120);
u64 v288 = At<u64>((void*)v287, 0x0);
if (v288 == 0) {
m713 = v285;
goto tail97;
} else {
m742 = v288;
goto tail101;
}
}
}
}
goto tail104;
}
tail97:;
{
u64 v289 = At<u64>((void*)m713, 0xD0);
u64 v290 = (u64)(s32)At<u32>((void*)m713, 0xC8);
if ((u32)v290 == 0) {
m721 = v289;
m717 = v290;
m718 = v289;
m720 = m713;
goto tail98;
}
u64 t269 = (u64)(v290 << 2);
u64 l19 = v289;
u64 l20 = t269;
for (;;) {
u32 v291 = At<u32>((void*)l19, 0x0);
if (v291 == 0xDF31EC16u) {
m721 = v289;
m717 = v290;
m718 = l19;
m720 = m713;
goto tail98;
} else {
u64 t270 = (u64)(l20 - 0x4ull);
if (l20 != 0x4ull) {
u64 nl19 = (u64)((u64)l19 + 0x4);
u64 nl20 = t270;
l19 = nl19;
l20 = nl20;
continue;
} else {
break;
}
}
}
m725 = (u64)(u64)G_71013CE3C0;
goto tail99;
}
tail98:;
{
u64 t271 = (u64)&((f32*)(m721))[m717];
u64 m722;
if (m718 == t271) {
m722 = (u64)(u64)G_71013CE3C0;
} else {
u64 v292 = At<u64>((void*)m720, 0xB0);
u64 t272 = (u64)(m718 - m721);
u64 t273 = (u64)(v292 + t272);
m722 = t273;
}
m725 = m722;
goto tail99;
}
tail99:;
{
u32 v293 = At<u32>((void*)m725, 0x0);
if (!((u32)(v293 + 0x1u) == 0)) {
u64 t274 = (u64)((u64)v293 & 0x1FFFFull);
u64 t276 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t274];
u64 v294 = At<u64>((void*)t276, 0x0);
if (!(v294 == 0)) {
u32 v295 = At<u32>((void*)v294, 0x18);
if (!(v295 != v293)) {
u32 v296 = (u32)At<u8>((void*)v294, 0x1C);
u32 t277 = (u32)(v296 & 0x6u);
if (!(t277 != 0x2u)) {
u64 v297 = At<u64>((void*)v294, 0x0);
u64 v298 = At<u64>((void*)v297, 0x10);
u64 r61 = ((u64 (*)(u64, u64, f32, f32))v298)(v294, JUNK_X(1), JUNK_S(0), JUNK_S(1));
if (!((u32)r61 != 0xDF31EC16u)) {
m741 = v294;
goto tail100;
}
}
}
}
}
goto tail104;
}
tail100:;
{
u64 v299 = At<u64>((void*)m741, 0x148);
if (v299 != 0) {
m742 = v299;
goto tail101;
}
goto tail104;
}
tail101:;
{
u64 v300 = At<u64>((void*)m742, 0x0);
u64 v301 = At<u64>((void*)v300, 0x90);
u64 r62 = ((u64 (*)(u64, u64, f32, f32))v301)(m742, JUNK_X(1), JUNK_S(0), JUNK_S(1));
if (!(r62 == 0)) {
u32 v302 = (u32)At<u16>((void*)r62, 0x14);
u64 t278 = (u64)(r62 + (u64)v302);
u32 v303 = (u32)(s16)At<u16>((void*)t278, 0x1E);
if (!((s32)v303 < (s32)0x1u)) {
u64 v304 = At<u64>((void*)t278, 0x28);
u64 v305 = At<u64>((void*)v304, 0x0);
if (!(v305 == 0)) {
u32 v306 = At<u32>((void*)v305, 0x18);
u64 v307 = At<u64>(G_7101823D28, 0);
u64 t279 = (u64)((u64)v306 & 0xFull);
u64 t280 = (u64)&((u64*)(v307))[t279];
u64 v308 = At<u64>((void*)t280, 0x0);
u64 v309 = At<u64>((void*)v308, 0x0);
u64 v310 = At<u64>((void*)v309, 0x8);
u64 r63 = ((u64 (*)(u64, u64, u64))v310)(v308, v305, 0x1);
if (!(r63 == 0)) {
u64 v311 = At<u64>((void*)r63, 0x0);
u64 v312 = At<u64>((void*)v311, 0xC8);
((void (*)(u64, u64, f64))v312)(r63, r62, m703);
}
}
}
}
goto tail104;
}
tail104:;
}
}
u64 v313 = At<u64>((void*)m705, 0x98);
u64 v314 = (u64)(s32)At<u32>((void*)m705, 0x90);
u64 t281 = (u64)&((f32*)(v313))[v314];
u64 v315 = At<u64>(frame, 0x18);
if ((u64)((u64)l18 + 0x4) != t281) {
l18 = (u64)((u64)l18 + 0x4);
continue;
} else {
m772 = v315;
break;
}
}
m775 = m772;
} else {
m775 = v275;
}
m916 = l4;
m914 = 0xE168405F;
m915 = m775;
m917 = l5;
m918 = l6;
goto tail70;
}
tail55:;
{
f32 v316 = At<f32>((void*)m781, 0x178);
f32 v317 = At<f32>((void*)m781, 0x170);
f32 t282 = t77 * v316;
Fn_7100067A8C(m781, l3, 0x1, t282);
f32 v318 = At<f32>((void*)m781, 0x170);
f32 t283 = __builtin_fabsf(v317 - v318);
f32 v319 = At<f32>(G_71013BEEAC, 0);
if (!(t283 < v319)) {
u32 t284 = (u32)((v317 < v318) ? 1 : 0);
At<u8>((void*)m781, 0x186) = (u8)t284;
}
m916 = l4;
m914 = l2;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail56:;
{
At<f32>((void*)m790, 0x8C) = m783;
m916 = l4;
m914 = m789;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail57:;
{
At<f32>((void*)m800, 0x88) = m793;
m916 = l4;
m914 = m799;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail58:;
{
At<f32>((void*)m810, 0x84) = m803;
m916 = l4;
m914 = m809;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail59:;
{
At<f32>((void*)m820, 0xC8) = m813;
m897 = m820;
m896 = l2;
goto tail67;
}
tail60:;
{
if (!(m825 < m824)) {
m861 = m830;
m854 = m823;
m863 = m832;
goto tail63;
} else {
if (m824 <= m823) {
m841 = m831;
m840 = m830;
m833 = m823;
goto tail61;
} else {
m861 = m830;
m854 = m823;
m863 = m832;
goto tail63;
}
}
}
tail61:;
{
u32 t285 = (u32)(m841 & 0xFFFFFFBFu);
u64 v320 = At<u64>(G_7101822E08, 0);
if (!(t285 != 0x1u)) {
At<u8>((void*)m840, 0xDC) = (u8)t285;
}
m851 = m840;
m843 = m833;
m850 = v320;
goto tail62;
}
tail62:;
{
At<f32>((void*)m851, 0xC8) = m843;
m873 = G_71013D17BC;
m872 = m851;
m871 = m850;
goto tail64;
}
tail63:;
{
At<f32>((void*)m861, 0xC8) = m854;
if (!(m863 == 0)) {
u64 v321 = At<u64>(G_7101822E08, 0);
m873 = G_71013D17B8;
m872 = m861;
m871 = v321;
goto tail64;
}
m897 = m861;
m896 = l2;
goto tail67;
}
tail64:;
{
u32 v322 = At<u32>((void*)m873, 0x0);
u64 v323 = At<u64>((void*)m872, 0x20);
u32 v324 = At<u32>((void*)m872, 0x18);
At<u32>(frame, 0x60) = v324;
u64 v325 = At<u64>((void*)v323, 0x38);
At<u8>(frame, 0x94) = 0x1;
Floats3f r66 = ((Floats3f (*)(void*, u64, u64))Fn_memcpy)((frame + 0x64), v325, 0x30);
At<u64>(frame, 0x98) = 0x0;
At<u64>(frame, 0xA0) = m871;
__atomic_add_fetch((u32*)((u8*)m871 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v326 = At<u64>((void*)m872, 0x10);
u64 v327 = (u64)(s32)At<u32>((void*)v326, 0x30);
if (!((u32)v327 == 0)) {
u64 v328 = At<u64>((void*)v326, 0x38);
u64 t290 = (u64)(v327 << 6);
f32 l21 = r66.f0;
f32 l22 = r66.f1;
f32 l23 = r66.f2;
u64 l24 = t290;
u64 l25 = v328;
for (;;) {
u32 v329 = At<u32>((void*)l25, 0x0);
if (v329 == v322) {
Fn_FireConnection(m872, l3, l25, (frame + 0x98), (frame + 0x60));
}
m885 = l25;
m883 = l24;
m886 = v322;
m884 = m872;
goto tail65;
}
}
m891 = m872;
goto tail66;
}
tail65:;
{
u64 t291 = (u64)(m883 - 0x40ull);
if (m883 != 0x40ull) {
u64 l26 = t291;
u64 l27 = (u64)((u64)m885 + 0x40);
for (;;) {
u32 v330 = At<u32>((void*)l27, 0x0);
if (v330 == m886) {
Fn_FireConnection(m884, l3, l27, (frame + 0x98), (frame + 0x60));
}
u64 t292 = (u64)(l26 - 0x40ull);
if (l26 != 0x40ull) {
u64 nl26 = t292;
u64 nl27 = (u64)((u64)l27 + 0x40);
l26 = nl26;
l27 = nl27;
continue;
} else {
break;
}
}
}
m891 = m884;
goto tail66;
}
tail66:;
{
u64 v331 = At<u64>(frame, 0xA0);
u32 m895;
u32 t294 = __atomic_sub_fetch((u32*)((u8*)v331 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m895 = t294;
if (!((s32)m895 > (s32)0x0u)) {
u64 v332 = At<u64>(frame, 0xA0);
u64 v333 = At<u64>((void*)v332, 0x0);
u64 v334 = At<u64>((void*)v333, 0x8);
((void (*)(u64))v334)(v332);
}
m897 = m891;
m896 = 0xE168405F;
goto tail67;
}
tail67:;
{
u64 v335 = At<u64>((void*)m897, 0xC0);
if (!(v335 == 0)) {
Fn_7100067488(m897, v335);
}
m916 = l4;
m914 = m896;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail68:;
{
u64 v336 = At<u64>((void*)m902, 0x30);
u32 v337 = At<u32>((void*)v336, 0x68);
u64 t297 = (u64)((v337 == 0x1u) ? (u64)((u64)v336 + 0x38) : (u64)((u64)v336 + 0x8));
u64 t298 = (u64)((v337 == 0x0u) ? (u64)((u64)v336 + 0x8) : t297);
u32 v338 = At<u32>((void*)t298, 0x10);
f32 m903;
if (v338 == 0) {
m903 = 0.0f;
} else {
u32 t299 = (u32)(v338 - 0x1u);
u64 v339 = At<u64>((void*)t298, 0x18);
u64 t300 = (u64)((u64)(s64)(s32)t299 * (u64)(s64)(s32)0x1Cu);
u64 t301 = (u64)((u8*)v339) + t300;
f32 v340 = At<f32>((void*)t301, 0x0);
m903 = v340;
}
m907 = m903;
m911 = m902;
goto tail69;
}
tail69:;
{
f32 t302 = t77 * m907;
Fn_7100067730(m911, l3, t302);
m916 = l4;
m914 = l2;
m915 = l3;
m917 = l5;
m918 = l6;
goto tail70;
}
tail70:;
{
u64 v341 = (u64)(s32)self->mUnkB8;
if ((s64)(u64)((u64)m916 + 0x1) >= (s64)v341) {
break;
} else {
u64 nl2 = m914;
u64 nl3 = m915;
u64 nl4 = (u64)((u64)m916 + 0x1);
u64 nl5 = m917;
u64 nl6 = m918;
l2 = nl2;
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
}

