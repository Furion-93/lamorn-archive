// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/CtorE1C768.py (500, all count), 98 % / 97 %
// covered; --mutate 24: 20 caught, 3 seen as weak differences only, 1 executed but without effect: +0x2D1C (the store of
// a corner of the box that +0x2D4C and +0x2D40 write again before anything reads it).
// Two variables only carry what the original leaves in a register: `left` and `rest` (an argument of Fn_710031A374 that
// this callee never reads; the strict comparison shows it).
//   tools/synthsnap.py 0x7100E1C768 tools/synth/CtorE1C768.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100E1C768 --real --no-step-in --max-insns 200000 --max-calls 900
// with MP4_EQUIV_ARITY (the argument registers that each callee reads; the first 24 are stand-ins for virtual calls)
//   0x7100005000=1:0, 0x71003731B0=1:0, 0x7100596728=1:0, 0x710065F8EC=1:0, 0x71007146A0=1:0, 0x71007AF060=2:0,
//   0x7100839D50=2:0, 0x71008B5428=2:0, 0x71009296C0=2:0, 0x71009982A0=4:0, 0x71009F38C0=4:0, 0x7100A65A30=4:0,
//   0x7100AE4028=4:0, 0x7100B8AF18=5:0, 0x7100CA4328=4:0, 0x7100D4B320=5:0, 0x7100DD6EB4=1:0, 0x7100E72604=1:0,
//   0x7100EE0030=2:1, 0x7100F43550=2:0, 0x7100FC1320=2:0, 0x7101030974=1:0, 0x71010A6D70=1:0, 0x710111B418=2:0,
//   0x7100DEAB18=2:0, 0x7100319B90=8:0, 0x710031AF2C=6:0, 0x71003190B0=2:0, 0x710031A374=3:0, 0x71003195A4=4:0,
//   0x7100317B2C=3:0, 0x710031C78C=6:0, 0x710012CDEC=3:1, 0x71001D33F0=2:0
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

struct Floats2f {
f32 f0, f1;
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

extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF338[] __asm__("g_71013BF338") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C2E88[] __asm__("g_71013C2E88");
extern u8 G_7101788140[] __asm__("g_7101788140");
void Fn_71001D33F0(void*, void*) __asm__("Fn_71001D33F0");
Pair2 Fn_7100317B2C(void*, void*, u32) __asm__("Fn_7100317B2C");
Floats4f Fn_7100319B90(void*, void*, void*, void*, u64, u64, void*, u64, void*) __asm__("Fn_7100319B90");
Floats2f Fn_710031A374(void*, void*, u64, f32, f32, f32) __asm__("Fn_710031A374");
Floats4f Fn_710031AF2C(void*, void*, u64, void*, void*, void*) __asm__("Fn_710031AF2C");
f32 Fn_7100DEAB18(void*, void*) __asm__("Fn_7100DEAB18");
Floats4f Fn_Init3190B0(void*, u64) __asm__("_Z10Init3190B0P9Obj3190B0Phffff");
Floats4f Fn_Init3195A4(void*, void*, u64, u32) __asm__("_Z10Init3195A4P9Obj3195A4PhS1_mfffff");
Result Fn_LookAt12CDEC(u64, u64, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats4f Fn_fn_710031C78C(void*, u32, u32, void*, void*, void*) __asm__("fn_710031C78C");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct ObjE1C768 {
u64 mUnk00;  // 0x00
u8 mPad8[0x10];
u64 mUnk18;  // 0x18
u8 mPad20[0xC];
u32 mUnk2C;  // 0x2C
u8 mPad30[0x8];
u64 mUnk38;  // 0x38
u8 mPad40[0x8];
u64 mUnk48;  // 0x48
u8 mPad50[0x8];
void* mUnk58;  // 0x58
u8 mPad60[0x40];
f32 mUnkA0;  // 0xA0
f32 mUnkA4;  // 0xA4
f32 mUnkA8;  // 0xA8
u8 mUnkAC;  // 0xAC
u8 mPadAD[0x3];
f32 mUnkB0;  // 0xB0
f32 mUnkB4;  // 0xB4
f32 mUnkB8;  // 0xB8
u8 mPadBC[0x4];
u32 mUnkC0;  // 0xC0
u32 mUnkC4;  // 0xC4
u8 mPadC8[0x8];
u64 mUnkD0;  // 0xD0
u8 mPadD8[0x18];
u64 mUnkF0;  // 0xF0
u8 mPadF8[0x82];
u8 mUnk17A;  // 0x17A
u8 mPad17B[0x25];
u64 mUnk1A0;  // 0x1A0
u32 mUnk1A8;  // 0x1A8
u8 mPad1AC[0x4];
f64 mUnk1B0;  // 0x1B0
u8 mPad1B8[0x4];
u32 mUnk1BC;  // 0x1BC
u32 mUnk1C0;  // 0x1C0
u32 mUnk1C4;  // 0x1C4
u32 mUnk1C8;  // 0x1C8
u8 mPad1CC[0x4];
f32 mUnk1D0;  // 0x1D0
f32 mUnk1D4;  // 0x1D4
u8 mPad1D8[0x20];
f32 mUnk1F8;  // 0x1F8
f32 mUnk1FC;  // 0x1FC
f32 mUnk200;  // 0x200
u8 mUnk204;  // 0x204
u8 mPad205[0xF];
u8 mUnk214;  // 0x214
u8 mPad215[0x3];
f32 mUnk218;  // 0x218
f32 mUnk21C;  // 0x21C
f32 mUnk220;  // 0x220
u8 mUnk224;  // 0x224
u8 mPad225[0xF];
u8 mUnk234;  // 0x234
u8 mPad235[0x3];
u32 mUnk238;  // 0x238
u8 mPad23C[0x3C];
u64 mUnk278;  // 0x278
u8 mPad280[0x220];
u64 mUnk4A0;  // 0x4A0
u32 mUnk4A8;  // 0x4A8
u8 mPad4AC[0x4];
u64 mUnk4B0;  // 0x4B0
u32 mUnk4B8;  // 0x4B8
u8 mPad4BC[0x4];
u64 mUnk4C0;  // 0x4C0
u32 mUnk4C8;  // 0x4C8
u8 mPad4CC[0x4];
u64 mUnk4D0;  // 0x4D0
u32 mUnk4D8;  // 0x4D8
u8 mPad4DC[0x4];
u64 mUnk4E0;  // 0x4E0
u32 mUnk4E8;  // 0x4E8
u8 mPad4EC[0x4];
u64 mUnk4F0;  // 0x4F0
u64 mUnk4F8;  // 0x4F8
u8 mPad500[0x18];
u32 mUnk518;  // 0x518
u8 mPad51C[0x4];
u64 mUnk520;  // 0x520
u32 mUnk528;  // 0x528
u8 mPad52C[0x4];
u64 mUnk530;  // 0x530
};

u32 InitE1C768(ObjE1C768* self, u64 a1, f64 f0);

// 0x7100E1C768
u32 InitE1C768(ObjE1C768* self, u64 a1, f64 f0) {
alignas(16) u8 frame[0x200];
At<void*>(frame, 0x98) = G_7101788140;
At<void*>(frame, 0xA0) = self;
u64 v0 = self->mUnk38;
At<u64>(frame, 0xC8) = 0x0;
At<u64>(frame, 0xD0) = 0x0;
At<u64>(frame, 0x148) = 0x0;
At<void*>(frame, 0xA8) = (u8*)self + 0x28;
At<u64>(frame, 0xB0) = v0;
u64 v1 = self->mUnk48;
At<u8>(frame, 0x150) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
At<u64>(frame, 0xE0) = 0x0;
At<u64>(frame, 0xB8) = v1;
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xE8) = 0x0;
At<u64>(frame, 0xF0) = 0x3F80000000000000;
At<u16>(frame, 0xF8) = 0x101;
Fn_memset((u64)(u64)(frame + 0xFC), 0x0, 0x48);
u64 v2 = self->mUnk00;
self->mUnk58 = (frame + 0x98);
u64 v3 = At<u64>((void*)v2, 0x20);
u64 r1 = ((u64 (*)(void*))v3)(self);
u64 m1;
if (r1 == 0) {
m1 = r1;
} else {
u64 v4 = At<u64>((void*)r1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x28);
u64 r2 = ((u64 (*)(u64))v5)(r1);
if (!((((u32)r2 >> 0) & 1) == 0)) {
u64 v6 = At<u64>((void*)r1, 0x58);
At<u64>(frame, 0xE8) = v6;
}
m1 = r2;
}
u32 v7 = self->mUnk1A8;
v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 v8 = At<f32>(frame, 0xF0);
u32 v9 = self->mUnk2C;
f32 t1 = (f32)(s32)v7;
At<u32>(frame, 0xFC) = v9;
At<u32>(frame, 0x100) = v7;
At<f32>(frame, 0x104) = t1;
f32 m6;
f32 m8;
f32 m9;
if (v7 == 0x1000000u) {
At<u32>(frame, 0x10C) = 0x0;
m6 = 0.0f;
m8 = t1;
m9 = JUNK_S(3);
} else {
f32 m5;
if (v7 == 0) {
m5 = 1.0f;
} else {
m5 = t1;
}
f32 t2 = (f32)(s32)v9;
v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 0), t0, 0);
f32 t4 = v8 + t2;
v4f t5 = vcombine_f32(vget_low_f32(vrecpeq_f32(t3)), vdup_n_f32(0));
v4f t6 = vcombine_f32(vget_low_f32(vrecpsq_f32(t5, t3)), vdup_n_f32(0));
v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t6)), vdup_n_f32(0));
v4f t8 = vcombine_f32(vget_low_f32(vrecpsq_f32(t7, t3)), vdup_n_f32(0));
v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t8)), vdup_n_f32(0));
f32 t10 = t4 * vgetq_lane_f32(t9, 0);
f32 t11 = 0.0f - t10;
f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
f32 t13 = t12 + -1.0f;
f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
At<f32>(frame, 0x10C) = t14;
f32 t15 = t14 * 100.0f;
m6 = t15;
m8 = t13;
m9 = t11;
}
f32 t16 = __builtin_bit_cast(f32, (u32)(m6 != m6 ? 0 : m6 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m6 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m6));
u32 t17 = (u32)(m6 != m6 ? 0 : m6 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m6 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m6);
At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
f32 t18 = (f32)__builtin_bit_cast(s32, t16);
At<u32>(frame, 0x108) = t17;
u32 v10 = (u32)At<u8>(self, 0x558);
f32 t19 = m6 - t18;
At<f32>(frame, 0x110) = t19;
u64 m15;
u32 m17;
if (((v10 >> 5) & 1) == 0) {
m15 = m1;
m17 = v9;
goto tail0;
}
{
if ((s32)v9 < (s32)0x1u) {
m15 = m1;
m17 = v9;
goto tail0;
}
f32 r3 = Fn_7100DEAB18(self, (frame + 0x98));
f32 v11 = self->mUnk1D4;
u64 v12 = self->mUnk00;
u64 v13 = At<u64>((void*)v12, 0x1C0);
u32 t20 = (u32)((r3 < v11) ? 1 : 0);
u64 r4 = ((u64 (*)(void*, u32, f32, f32))v13)(self, (u64)t20, r3, v11);
u32 v14 = (u32)At<u16>(self, 0x558);
if (!(((v14 >> 6) & 1) == 0)) {
u32 v15 = At<u32>(frame, 0xFC);
m15 = r4;
m17 = v15;
goto tail0;
}
goto tail2;
}
tail0:;
{
u64 v16 = self->mUnk1A0;
u64 v17 = At<u64>((void*)v16, 0x10);
u32 v18 = (u32)(s16)At<u16>((void*)v17, 0x2A);
u64 m36;
u64 m34;
u64 m35;
if ((s32)v18 < (s32)0x1u) {
m36 = v16;
m34 = 0x0;
m35 = 0x0;
} else {
u64 v19 = self->mUnk38;
u64 l0 = m15;
u64 l1 = 0x0;
u64 l2 = 0x0;
for (;;) {
u64 v20 = At<u64>((void*)v17, 0x20);
u64 t21 = (u64)(v20 + l1);
u64 v21 = At<u64>((void*)t21, 0x0);
u64 v22 = At<u64>((void*)v21, 0x10);
u64 r5 = ((u64 (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32))v22)(t21, (frame + 0x98), (u64)m17, v19, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
u64 v23 = (u64)(s16)At<u16>((void*)v17, 0x2A);
if ((s64)(u64)((u64)l2 + 0x1) < (s64)v23) {
u64 nl0 = r5;
u64 nl1 = (u64)((u64)l1 + 0x18);
u64 nl2 = (u64)((u64)l2 + 0x1);
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
break;
}
}
u64 v24 = self->mUnk1A0;
m36 = v24;
m34 = (u64)((u64)l1 + 0x18);
m35 = (u64)((u64)l2 + 0x1);
}
u64 v25 = At<u64>((void*)m36, 0xD8);
u32 v26 = self->mUnk2C;
u32 m44;
u64 m45;
if (v25 == 0) {
m44 = v26;
m45 = m36;
} else {
u64 v27 = At<u64>((void*)v25, 0x0);
u64 v28 = At<u64>((void*)v27, 0x28);
((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32))v28)(v25, (frame + 0x98), (u64)v26, (u8*)self + 0xB8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
u64 v29 = self->mUnk1A0;
u32 v30 = self->mUnk2C;
m44 = v30;
m45 = v29;
}
u32 v31 = self->mUnk1A8;
u32 v32 = (u32)At<u16>(self, 0x558);
u64 v33 = At<u64>((void*)m45, 0x108);
u32 t22 = (u32)(((s32)m44 < (s32)v31) ? 1 : 0);
f64 m47;
u32 m53;
u32 m52;
u64 m50;
if (v33 != 0) {
At<u32>(frame, 0x180) = 0x3F800000;  // cold
u64 v34 = At<u64>((void*)v33, 0x0);  // cold
u64 v35 = At<u64>((void*)v34, 0x28);  // cold
u64 r7 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32))v35)(v33, (frame + 0x98), (u64)m44, (frame + 0x180), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));  // cold
f32 v36 = At<f32>(frame, 0x180);  // cold
u32 v37 = self->mUnk2C;  // cold
f32 t23 = 0.0f - v36;  // cold
f32 t24 = (t23 >= 0.0f) ? 0.0f : v36;  // cold
u32 v38 = (u32)At<u16>(self, 0x558);  // cold
f64 t25 = (f64)t24;  // cold
f64 t26 = t25 * f0;  // cold
f64 t27 = t26 * 15360.0;  // cold
m47 = t27;  // cold
m53 = v38;  // cold
m52 = v37;  // cold
m50 = r7;  // cold
} else {
f64 t28 = f0 * 15360.0;
m47 = t28;
m53 = v32;
m52 = m44;
m50 = v33;
}
f64 t29 = m47 + 0.5;
f64 t30 = __builtin_floor(t29);
u64 v39 = At<u64>(frame, 0x80);
u64 v40 = At<u64>(frame, 0x88);
u32 m55;
if (((m53 >> 8) & 1) != 0) {
m55 = 0x1;
} else {
u64 v41 = self->mUnk1A0;
u32 v42 = (u32)At<u8>((void*)v41, 0x299);
u32 t31 = (u32)((v42 != 0x0u) ? 1 : 0);
m55 = t31;
}
At<u32>(frame, 0x54) = m55;
u64 v43 = At<u64>(frame, 0xE8);
bool m56;
if (v43 == 0) {
m56 = 0x1;
} else {
u32 v44 = (u32)At<u8>((void*)v43, 0x61);
bool t32 = (v44 != 0x0u);
m56 = t32;
}
u32 v45 = (u32)self->mUnkAC;
f32 m89;
if (v45 == 0) {
m89 = JUNK_S(4);
} else {
u64 v46 = self->mUnk1A0;
u32 v47 = (u32)At<u8>((void*)v46, 0x68);
f32 m79;
if (v47 == 0x2u) {
goto tail3;
}
{
if (!(v47 != 0x4u)) {
u32 v48 = (u32)At<u8>((void*)v46, 0xB7);
if (!(((v48 >> 6) & 1) != 0)) {
goto tail3;
}
}
m79 = JUNK_S(4);
goto tail4;
}
tail3:;
{
u32 v49 = At<u32>((void*)v46, 0xC4);
u32 t33 = !m56;
u32 t34 = (u32)(((u32)(v49 & 0x40000000u) != 0) ? t33 : 0x0u + 1);
f32 m69;
if (((t34 >> 0) & 1) != 0) {
m69 = JUNK_S(4);
} else {
u64 v50 = self->mUnk18;
u64 v51 = self->mUnk38;
f32 v52 = self->mUnkA0;
f32 v53 = self->mUnkA4;
f32 v54 = self->mUnkA8;
u32 v55 = At<u32>((void*)v50, 0xB0);
u64 t35 = (u64)((u64)v55 & 0x7FFull);
u64 t36 = (u64)(v51 + (t35 << 2));
f32 v56 = At<f32>((void*)t36, 0x0);
f32 m59;
f32 m62;
f32 m61;
f32 m60;
if (!(v56 == 1.0f)) {
f32 v59 = At<f32>((void*)t36, 0x4);
m59 = v59;
goto tail5;
}
{
f32 v57 = At<f32>((void*)t36, 0x4);
if (!(v57 == 1.0f)) {
m59 = v57;
goto tail5;
}
f32 v58 = At<f32>((void*)t36, 0x8);
if (!(v58 == 1.0f)) {
m59 = 1.0f;
goto tail5;
}
m62 = v53;
m61 = v52;
m60 = v54;
goto tail7;
}
tail5:;
{
f32 t37 = v56 + -0.0009765625f;
f32 t38 = m59 + -0.0009765625f;
f32 t39 = (t37 >= 0.0f) ? v56 : 0.0009765625f;
f32 v60 = At<f32>((void*)t36, 0x8);
f32 t40 = (t38 >= 0.0f) ? m59 : 0.0009765625f;
f32 t41 = v60 + -0.0009765625f;
f32 t42 = (t41 >= 0.0f) ? v60 : 0.0009765625f;
v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
v4f t44 = vcombine_f32(vget_low_f32(vrecpeq_f32(t43)), vdup_n_f32(0));
v4f t45 = vcombine_f32(vget_low_f32(vrecpsq_f32(t44, t43)), vdup_n_f32(0));
v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t45)), vdup_n_f32(0));
v4f t47 = vcombine_f32(vget_low_f32(vrecpsq_f32(t46, t43)), vdup_n_f32(0));
v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t46, t47)), vdup_n_f32(0));
f32 t49 = v52 * vgetq_lane_f32(t48, 0);
v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
v4f t51 = vcombine_f32(vget_low_f32(vrecpeq_f32(t50)), vdup_n_f32(0));
v4f t52 = vcombine_f32(vget_low_f32(vrecpsq_f32(t51, t50)), vdup_n_f32(0));
v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t52)), vdup_n_f32(0));
v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
v4f t55 = vcombine_f32(vget_low_f32(vrecpsq_f32(t53, t50)), vdup_n_f32(0));
v4f t56 = vcombine_f32(vget_low_f32(vrecpeq_f32(t54)), vdup_n_f32(0));
v4f t57 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
v4f t58 = vcombine_f32(vget_low_f32(vrecpsq_f32(t56, t54)), vdup_n_f32(0));
f32 t59 = v53 * vgetq_lane_f32(t57, 0);
v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t56, t58)), vdup_n_f32(0));
v4f t61 = vcombine_f32(vget_low_f32(vrecpsq_f32(t60, t54)), vdup_n_f32(0));
v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t61)), vdup_n_f32(0));
f32 t63 = v54 * vgetq_lane_f32(t62, 0);
m62 = t59;
m61 = t49;
m60 = t63;
}
tail7:;
u64 t64 = (u64)((u64)v49 & 0x7FFull);
u64 t65 = (u64)(v51 + (t64 << 2));
f32 v61 = At<f32>((void*)t65, 0x8);
f32 v62 = At<f32>((void*)t65, 0x0);
f32 v63 = At<f32>((void*)t65, 0x4);
f32 t66 = m62 + v63;
f32 t67 = m61 + v62;
f32 t68 = m60 + v61;
At<f32>((void*)t65, 0x0) = t67;
At<f32>((void*)t65, 0x4) = t66;
At<f32>((void*)t65, 0x8) = t68;
m69 = t66;
}
m79 = m69;
}
tail4:;
m89 = m79;
}
v4f t69 = vcombine_f32(vget_low_f32(vrecpeq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))))), vdup_n_f32(0));
u32 t70 = (u32)(v32 & t22);
f64 t71 = t30 * 0.00390625;
At<u32>(frame, 0x3C) = t70;
f64 t72 = (f64)(s32)m52;
At<void*>(frame, 0x30) = (u8*)self + 0x218;
At<void*>(frame, 0x68) = (u8*)self + 0x228;
At<void*>(frame, 0x70) = (u8*)self + 0x208;
At<void*>(frame, 0x78) = (u8*)self + 0x518;
v4f t73 = vcombine_f32(vget_low_f32(vrecpsq_f32(t69, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))))), vdup_n_f32(0));
At<void*>(frame, 0x10) = (frame + 0x1C8);
At<void*>(frame, 0x18) = (u8*)self + 0x1F8;
f64 v64 = self->mUnk1B0;
u64 t74 = (u64)((u64)a1 & 0xFFull);
At<u64>(frame, 0x58) = t74;
v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t73)), vdup_n_f32(0));
v4f t76 = vcombine_f32(vget_low_f32(vrecpsq_f32(t75, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))))), vdup_n_f32(0));
v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t76)), vdup_n_f32(0));
At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t77), 0);
At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t77), 1);
f64 v65 = At<f64>(G_71013BF338, 0);
At<f64>(frame, 0x48) = v65;
u64 m1385;
f64 m1371;
f32 m1380;
f32 m1381;
f32 m1382;
f64 l3 = v64;
f64 l4 = t72;
f64 l5 = t71;
f64 l6 = 1.0;
v4f l7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40)));
v4f l8 = t75;
v4f left = t75;  // what the last length leaves in a register that a dead argument of Fn_710031A374 shows
v4f l9 = t76;
f32 l10 = m89;
u64 l11 = m50;
u64 l12 = a1;
u64 l13 = m34;
u64 l14 = m35;
u64 l15 = 0xFFFFFFFF;
u64 l16 = t74;
bool l17 = m56;
for (;;) {
f64 t78 = l3 - l4;
u32 v66 = self->mUnk2C;
f64 t79 = (l5 > l6) ? l6 : l5;
f64 t80 = t78 + t79;
v4f m856;
f32 m859;
u64 m861;
f64 m854;
u64 m873;
u64 m871;
f64 m853;
f64 m855;
u64 m866;
u64 m869;
u64 m870;
u64 m862;
if ((!(t80 >= l6)) ? (s32)v66 < (s32)0x1u : 0) {
m856 = l7;
m859 = l10;
m861 = l11;
m854 = t79;
m873 = l16;
m871 = l15;
m853 = l4;
m855 = l6;
m866 = l12;
m869 = l13;
m870 = l14;
m862 = JUNK_X(1);
} else {
u32 m100;
f32 m97;
f32 m98;
u32 m101;
f64 m99;
if (!(t80 >= l6)) {
f32 t81 = (f32)t80;
f32 t82 = (f32)t79;
u32 t83 = (u32)(v66 - 0x1u);
self->mUnk2C = t83;
m100 = 0x0;
m97 = t81;
m98 = t82;
m101 = t83;
m99 = t79;
} else {
f64 t84 = l6 - t78;
f32 t85 = (f32)t84;
f32 t86 = ((s32)v66 > (s32)0x0u) ? t85 : 1.0f;
m100 = 0x1;
m97 = 0.0f;
m98 = t86;
m101 = v66;
m99 = t84;
}
At<u8>(frame, 0xF8) = (u8)m100;
u32 v67 = self->mUnk1A8;
u32 t87 = l17;
At<f32>(frame, 0xF0) = m97;
At<f32>(frame, 0xF4) = m98;
f32 t88 = (f32)(s32)v67;
At<u8>(frame, 0xF9) = (u8)t87;
At<u32>(frame, 0xFC) = m101;
At<u32>(frame, 0x100) = v67;
At<f32>(frame, 0x104) = t88;
f32 m103;
v4f m105;
v4f m106;
if (v67 == 0x1000000u) {
At<u32>(frame, 0x10C) = 0x0;
m103 = 0.0f;
m105 = l8;
m106 = l9;
} else {
f32 m102;
if (v67 == 0) {
m102 = 1.0f;
} else {
m102 = t88;
}
f32 t89 = (f32)(s32)m101;
f32 t90 = m97 + t89;
v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m102, vdupq_n_f32(0), 0), 0), l7, 0);
v4f t92 = vcombine_f32(vget_low_f32(vrecpeq_f32(t91)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vget_low_f32(vrecpsq_f32(t92, t91)), vdup_n_f32(0));
v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t93)), vdup_n_f32(0));
v4f t95 = vcombine_f32(vget_low_f32(vrecpsq_f32(t94, t91)), vdup_n_f32(0));
v4f t96 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t95)), vdup_n_f32(0));
f32 t97 = t90 * vgetq_lane_f32(t96, 0);
f32 t98 = 0.0f - t97;
f32 t99 = (t98 >= 0.0f) ? 0.0f : t97;
f32 t100 = t99 + -1.0f;
f32 t101 = (t100 >= 0.0f) ? 1.0f : t99;
At<f32>(frame, 0x10C) = t101;
f32 t102 = t101 * 100.0f;
m103 = t102;
m105 = t94;
m106 = t93;
}
f32 t103 = __builtin_bit_cast(f32, (u32)(m103 != m103 ? 0 : m103 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m103 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m103));
u32 t104 = (u32)(m103 != m103 ? 0 : m103 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m103 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m103);
At<f64>(frame, 0x40) = l4;
At<u32>(frame, 0x108) = t104;
f32 t105 = (f32)__builtin_bit_cast(s32, t103);
u32 v68 = (u32)self->mUnkAC;
f32 t106 = m103 - t105;
At<f32>(frame, 0x110) = t106;
v4f m132;
v4f m136;
v4f m137;
v4f m138;
f32 m135;
f32 m134;
f32 m139;
if (v68 == 0) {
goto tail8;
}
{
u64 v69 = self->mUnk1A0;
u32 v70 = (u32)At<u8>((void*)v69, 0x68);
bool m108;
v4f m120;
v4f m124;
v4f m125;
v4f m126;
f32 m123;
f32 m122;
f32 m127;
if (v70 == 0x2u) {
m108 = l17;
goto tail9;
} else {
if (v70 != 0x4u) {
goto tail8;
} else {
u32 v71 = (u32)At<u8>((void*)v69, 0xB7);
bool t107 = ((u32)(v71 & 0x40u) == 0);
bool t108 = t107 & l17;
m108 = t108;
goto tail9;
}
}
tail9:;
{
if (!m108) {
goto tail8;
}
u64 v72 = self->mUnk18;
u64 v73 = self->mUnk38;
f32 v74 = self->mUnkA8;
f32 v75 = self->mUnkA0;
f32 v76 = self->mUnkA4;
u32 v77 = At<u32>((void*)v72, 0xB0);
u64 t109 = (u64)((u64)v77 & 0x7FFull);
u64 t110 = (u64)(v73 + (t109 << 2));
f32 v78 = At<f32>((void*)t110, 0x0);
f32 m110;
v4f m111;
v4f m115;
v4f m116;
v4f m117;
f32 m114;
f32 m113;
f32 m118;
if (!(v78 == 1.0f)) {
f32 v81 = At<f32>((void*)t110, 0x4);
m110 = v81;
goto tail12;
}
{
f32 v79 = At<f32>((void*)t110, 0x4);
if (!(v79 == 1.0f)) {
m110 = v79;
goto tail12;
}
f32 v80 = At<f32>((void*)t110, 0x8);
if (!(v80 == 1.0f)) {
m110 = 1.0f;
goto tail12;
}
m111 = vsetq_lane_f32(v78, vdupq_n_f32(0), 0);
m115 = m105;
m116 = m106;
m117 = vsetq_lane_f32(l10, vdupq_n_f32(0), 0);
m114 = v76;
m113 = v75;
m118 = v74;
goto tail14;
}
tail12:;
{
u64 v82 = At<u64>(frame, 0x80);
u64 v83 = At<u64>(frame, 0x88);
f32 t111 = v78 + -0.0009765625f;
f32 t112 = m110 + -0.0009765625f;
f32 t113 = (t111 >= 0.0f) ? v78 : 0.0009765625f;
f32 v84 = At<f32>((void*)t110, 0x8);
f32 t114 = (t112 >= 0.0f) ? m110 : 0.0009765625f;
f32 t115 = v84 + -0.0009765625f;
f32 t116 = (t115 >= 0.0f) ? v84 : 0.0009765625f;
v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), 0);
v4f t118 = vcombine_f32(vget_low_f32(vrecpeq_f32(t117)), vdup_n_f32(0));
v4f t119 = vcombine_f32(vget_low_f32(vrecpsq_f32(t118, t117)), vdup_n_f32(0));
v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t118, t119)), vdup_n_f32(0));
v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), 0);
v4f t122 = vcombine_f32(vget_low_f32(vrecpsq_f32(t120, t117)), vdup_n_f32(0));
v4f t123 = vcombine_f32(vget_low_f32(vrecpeq_f32(t121)), vdup_n_f32(0));
v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(t120, t122)), vdup_n_f32(0));
v4f t125 = vcombine_f32(vget_low_f32(vrecpsq_f32(t123, t121)), vdup_n_f32(0));
f32 t126 = v75 * vgetq_lane_f32(t124, 0);
v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(t123, t125)), vdup_n_f32(0));
v4f t128 = vcombine_f32(vget_low_f32(vrecpsq_f32(t127, t121)), vdup_n_f32(0));
v4f t129 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t128)), vdup_n_f32(0));
v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v82), vcreate_u64(v83))), 0);
f32 t131 = v76 * vgetq_lane_f32(t129, 0);
v4f t132 = vcombine_f32(vget_low_f32(vrecpeq_f32(t130)), vdup_n_f32(0));
v4f t133 = vcombine_f32(vget_low_f32(vrecpsq_f32(t132, t130)), vdup_n_f32(0));
v4f t134 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t133)), vdup_n_f32(0));
v4f t135 = vcombine_f32(vget_low_f32(vrecpsq_f32(t134, t130)), vdup_n_f32(0));
v4f t136 = vcombine_f32(vget_low_f32(vmulq_f32(t134, t135)), vdup_n_f32(0));
f32 t137 = v74 * vgetq_lane_f32(t136, 0);
m111 = t124;
m115 = t136;
m116 = t135;
m117 = t133;
m114 = t131;
m113 = t126;
m118 = t137;
}
tail14:;
At<u32>(frame, 0x64) = 0x1;
m120 = m111;
m124 = m115;
m125 = m116;
m126 = m117;
m123 = m114;
m122 = m113;
m127 = m118;
}
m132 = m120;
m136 = m124;
m137 = m125;
m138 = m126;
m135 = m123;
m134 = m122;
m139 = m127;
goto tail15;
}
tail8:;
{
At<u32>(frame, 0x64) = 0x0;
m132 = vsetq_lane_f32(t106, vdupq_n_f32(0), 0);
m136 = m105;
m137 = m106;
m138 = vsetq_lane_f32(l10, vdupq_n_f32(0), 0);
m135 = 0.0f;
m134 = 0.0f;
m139 = 0.0f;
}
tail15:;
u32 v85 = self->mUnk4A8;
u64 m582;
u64 m583;
u64 m594;
u64 m592;
u64 m587;
u64 m590;
u64 m591;
if ((s32)v85 < (s32)0x1u) {
m582 = l11;
m583 = JUNK_X(1);
m594 = l16;
m592 = l15;
m587 = l12;
m590 = l13;
m591 = l14;
} else {
u64 m563;
u64 m564;
u64 m575;
u64 m573;
u64 m568;
u64 m571;
u64 m572;
v4f l18 = m132;
v4f l19 = m136;
v4f rest = m136;  // as left
v4f l20 = m137;
v4f l21 = m138;
u64 l22 = l11;
u64 l23 = 0x1000000;
u64 l24 = l12;
u64 l25 = 0x0;
u64 l26 = l13;
u64 l27 = l15;
u64 l28 = l16;
for (;;) {
u64 v86 = self->mUnk4B0;
u64 t138 = (u64)(s32)(u32)l25;
u64 t139 = (u64)(v86 + (t138 << 5));
u32 v87 = (u32)At<u8>(frame, 0xF8);
u32 v88 = At<u32>((void*)t139, 0x4);
u64 m551;
u32 m557;
u64 m545;
u64 m548;
u64 m550;
u64 m552;
u64 m554;
u64 m556;
u64 m546;
u64 m553;
if ((v88 <= 0x1u) ? v87 != 0x0u : 0) {
u32 v89 = At<u32>((void*)t139, 0x0);
u64 v90 = self->mUnk278;
u64 t140 = (u64)((u8*)v90) + (u64)v89;
At<u8>((void*)t140, 0x0) = 0x0;
u64 v91 = (u64)(s32)At<u32>((void*)t139, 0x10);
u64 m147;
u64 m148;
if ((u32)((u32)v91 + 0x1u) == 0) {
m147 = l22;
m148 = JUNK_X(1);
} else {
u64 v92 = self->mUnk4C0;
u64 t141 = (u64)(v92 + (v91 << 4));
u64 v93 = At<u64>((void*)t141, 0x8);
u64 v94 = At<u64>((void*)v93, 0x0);
u64 v95 = At<u64>((void*)v94, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v95)(v93, 0x0, JUNK_X(2), vgetq_lane_f32(l18, 0), JUNK_S(1), vgetq_lane_f32(l19, 0), vgetq_lane_f32(l20, 0), vgetq_lane_f32(l21, 0), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v96 = (u64)(s32)At<u32>((void*)t139, 0x10);
u64 v97 = self->mUnk4C0;
u64 t142 = (u64)(v97 + (v96 << 4));
u64 v98 = At<u64>((void*)t142, 0x8);
u64 v99 = At<u64>((void*)v98, 0x0);
u64 v100 = At<u64>((void*)v99, 0xA0);
Pair2 p9 = ((Pair2 (*)(u64, u32))v100)(v98, 0x0);
u64 r9 = p9.x;
u64 y9 = p9.y;
m147 = r9;
m148 = y9;
}
u64 v101 = (u64)(s32)At<u32>((void*)t139, 0x14);
u64 m156;
u64 m157;
if ((u32)((u32)v101 + 0x1u) == 0) {
m156 = m147;
m157 = m148;
} else {
u64 v102 = self->mUnk4D0;
u64 t143 = (u64)(v102 + (v101 << 4));
u64 v103 = At<u64>((void*)t143, 0x8);
u64 v104 = At<u64>((void*)v103, 0x0);
u64 v105 = At<u64>((void*)v104, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v105)(v103, 0x0, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v106 = (u64)(s32)At<u32>((void*)t139, 0x14);
u64 v107 = self->mUnk4D0;
u64 t144 = (u64)(v107 + (v106 << 4));
u64 v108 = At<u64>((void*)t144, 0x8);
u64 v109 = At<u64>((void*)v108, 0x0);
u64 v110 = At<u64>((void*)v109, 0xA0);
Pair2 p11 = ((Pair2 (*)(u64, u32))v110)(v108, 0x0);
u64 r11 = p11.x;
u64 y11 = p11.y;
m156 = r11;
m157 = y11;
}
u64 v111 = (u64)(s32)At<u32>((void*)t139, 0x18);
u64 m165;
u64 m166;
if ((u32)((u32)v111 + 0x1u) == 0) {
m165 = m156;
m166 = m157;
} else {
u64 v112 = self->mUnk4E0;
u64 t145 = (u64)(v112 + (v111 << 4));
u64 v113 = At<u64>((void*)t145, 0x8);
u64 v114 = At<u64>((void*)v113, 0x0);
u64 v115 = At<u64>((void*)v114, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v115)(v113, 0x0, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v116 = (u64)(s32)At<u32>((void*)t139, 0x18);
u64 v117 = self->mUnk4E0;
u64 t146 = (u64)(v117 + (v116 << 4));
u64 v118 = At<u64>((void*)t146, 0x8);
u64 v119 = At<u64>((void*)v118, 0x0);
u64 v120 = At<u64>((void*)v119, 0xA0);
Pair2 p13 = ((Pair2 (*)(u64, u32))v120)(v118, 0x0);
u64 r13 = p13.x;
u64 y13 = p13.y;
m165 = r13;
m166 = y13;
}
u64 v121 = (u64)(s32)At<u32>((void*)t139, 0x1C);
u64 m174;
u64 m175;
if ((u32)((u32)v121 + 0x1u) == 0) {
m174 = m165;
m175 = m166;
} else {
u64 v122 = self->mUnk4F0;
u64 t147 = (u64)(v122 + (v121 << 4));
u64 v123 = At<u64>((void*)t147, 0x8);
u64 v124 = At<u64>((void*)v123, 0x0);
u64 v125 = At<u64>((void*)v124, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v125)(v123, 0x0, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v126 = (u64)(s32)At<u32>((void*)t139, 0x1C);
u64 v127 = self->mUnk4F0;
u64 t148 = (u64)(v127 + (v126 << 4));
u64 v128 = At<u64>((void*)t148, 0x8);
u64 v129 = At<u64>((void*)v128, 0x0);
u64 v130 = At<u64>((void*)v129, 0xA0);
Pair2 p15 = ((Pair2 (*)(u64, u32))v130)(v128, 0x0);
u64 r15 = p15.x;
u64 y15 = p15.y;
m174 = r15;
m175 = y15;
}
u32 v131 = self->mUnk4A8;
if ((u32)l25 == v131) {
m563 = m174;
m564 = m175;
m575 = l28;
m573 = l27;
m568 = (u64)((u64)t139 + 0x18);
m571 = t138;
m572 = (u64)((u64)t139 + 0x1C);
break;
} else {
u64 v132 = self->mUnk4B0;
u64 t149 = (u64)(s32)v131;
u64 t150 = (u64)(v132 + (t138 << 5));
u64 t151 = (u64)(v132 + (t149 << 5));
u64 t152 = (u64)(t150 + 0x20ull);
u32 m182;
u64 m180;
if (t152 == t151) {
m182 = v131;
m180 = t152;
} else {
u64 v133 = At<u64>((void*)t151, -0x20);
u64 v134 = At<u64>((void*)t151, -0x18);
u64 v135 = At<u64>((void*)t151, -0x10);
u64 v136 = At<u64>((void*)t151, -0x8);
At<u64>((void*)t150, 0x10) = v135;
At<u64>((void*)t150, 0x18) = v136;
At<u64>((void*)t150, 0x0) = v133;
At<u64>((void*)t150, 0x8) = v134;
u32 v137 = self->mUnk4A8;
m182 = v137;
m180 = v134;
}
u32 t153 = (u32)(m182 - 0x1u);
self->mUnk4A8 = t153;
m551 = l25;
m557 = t153;
m545 = m174;
m548 = m180;
m550 = (u64)((u64)t139 + 0x18);
m552 = t138;
m554 = l27;
m556 = l28;
m546 = m175;
m553 = (u64)((u64)t139 + 0x1C);
goto tail16;
}
} else {
u32 v138 = self->mUnk2C;
At<u64>(frame, 0x90) = l25;
f32 v139 = At<f32>(frame, 0xF0);
u32 v140 = At<u32>((void*)t139, 0x8);
u32 v141 = At<u32>((void*)t139, 0xC);
u32 t154 = (u32)(v138 - v140);
u32 t155 = (u32)(v141 - v140);
u64 v142 = At<u64>(frame, 0xA0);
u64 v143 = At<u64>((void*)v142, 0x18);
f32 t156 = (f32)(s32)t155;
u32 v144 = At<u32>((void*)v143, 0x8);
At<u64>(frame, 0xD8) = 0x0;
At<u32>(frame, 0x114) = t154;
At<u32>(frame, 0x118) = t155;
At<f32>(frame, 0x11C) = t156;
f32 t157 = (v144 == 0x1u) ? 0.0f : v139;
f32 m184;
v4f m186;
v4f m187;
if (t155 == 0x1000000u) {
At<u32>(frame, 0x124) = 0x0;
m184 = 0.0f;
m186 = l19;
m187 = l20;
} else {
f32 m183;
if (t155 == 0) {
m183 = 1.0f;
} else {
m183 = t156;
}
f32 t158 = (f32)(s32)t154;
f32 t159 = t157 + t158;
u64 v145 = At<u64>(frame, 0x80);
u64 v146 = At<u64>(frame, 0x88);
v4f t160 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m183, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v145), vcreate_u64(v146))), 0);
v4f t161 = vcombine_f32(vget_low_f32(vrecpeq_f32(t160)), vdup_n_f32(0));
v4f t162 = vcombine_f32(vget_low_f32(vrecpsq_f32(t161, t160)), vdup_n_f32(0));
v4f t163 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t162)), vdup_n_f32(0));
v4f t164 = vcombine_f32(vget_low_f32(vrecpsq_f32(t163, t160)), vdup_n_f32(0));
v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t163, t164)), vdup_n_f32(0));
f32 t166 = t159 * vgetq_lane_f32(t165, 0);
f32 t167 = 0.0f - t166;
f32 t168 = (t167 >= 0.0f) ? 0.0f : t166;
f32 t169 = t168 + -1.0f;
f32 t170 = (t169 >= 0.0f) ? 1.0f : t168;
At<f32>(frame, 0x124) = t170;
f32 t171 = t170 * 100.0f;
m184 = t171;
m186 = t163;
m187 = t162;
}
f32 t172 = __builtin_bit_cast(f32, (u32)(m184 != m184 ? 0 : m184 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m184 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m184));
u32 t173 = (u32)(m184 != m184 ? 0 : m184 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m184 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m184);
f32 t174 = (f32)__builtin_bit_cast(s32, t172);
At<u32>(frame, 0x120) = t173;
u32 v147 = At<u32>(self, 0xCC);
f32 t175 = m184 - t174;
At<f32>(frame, 0x128) = t175;
f32 m220;
f32 m221;
v4f m222;
v4f m223;
u64 m228;
u64 m230;
if (((v147 >> 10) & 1) == 0) {
m220 = t175;
m221 = t174;
m222 = m186;
m223 = m187;
m228 = l24;
m230 = t138;
} else {
u64 v148 = self->mUnk1A0;
u32 v149 = At<u32>((void*)t139, 0x0);
u64 v150 = At<u64>((void*)v148, 0x18);
u32 v151 = At<u32>((void*)v150, 0x2C);
u32 t176 = (u32)(v149 * v151);
u64 v152 = self->mUnk4F8;
u64 t177 = (u64)(v152 + ((u64)(s32)t176 << 2));
At<u64>(frame, 0xC0) = t177;
f32 m208;
f32 m209;
v4f m210;
v4f m211;
u64 m217;
if (((v147 >> 11) & 1) == 0) {
m208 = t175;
m209 = t174;
m210 = m186;
m211 = m187;
m217 = t138;
} else {
u32 v153 = (u32)(s16)At<u16>((void*)v150, 0x2A);
f32 m196;
f32 m197;
v4f m198;
v4f m199;
u64 m205;
if ((s32)v153 < (s32)0x1u) {
m196 = t175;
m197 = t174;
m198 = m186;
m199 = m187;
m205 = t138;
} else {
f32 m189;
f32 m190;
f32 m191;
f32 m192;
f32 l29 = t175;
f32 l30 = t174;
v4f l31 = m186;
v4f l32 = m187;
u64 l33 = l22;
u64 l34 = 0x0;
u64 l35 = 0x0;
for (;;) {
u64 v154 = At<u64>((void*)v150, 0x20);
u64 t178 = (u64)(v154 + l34);
u64 v155 = At<u64>((void*)t178, 0x0);
u64 v156 = At<u64>((void*)v155, 0x10);
Floats4f r16 = ((Floats4f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v156)(t178, (frame + 0x98), (u64)t154, t177, l29, l30, vgetq_lane_f32(l31, 0), vgetq_lane_f32(l32, 0), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 xj16_0 = JUNK_X(0);
u64 v157 = (u64)(s16)At<u16>((void*)v150, 0x2A);
if ((s64)(u64)((u64)l35 + 0x1) < (s64)v157) {
f32 nl29 = r16.f0;
f32 nl30 = r16.f1;
v4f nl31 = vsetq_lane_f32(r16.f2, vdupq_n_f32(0), 0);
v4f nl32 = vsetq_lane_f32(r16.f3, vdupq_n_f32(0), 0);
u64 nl33 = xj16_0;
u64 nl34 = (u64)((u64)l34 + 0x18);
u64 nl35 = (u64)((u64)l35 + 0x1);
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
l35 = nl35;
continue;
} else {
m189 = r16.f0;
m190 = r16.f1;
m191 = r16.f2;
m192 = r16.f3;
break;
}
}
m196 = m189;
m197 = m190;
m198 = vsetq_lane_f32(m191, vdupq_n_f32(0), 0);
m199 = vsetq_lane_f32(m192, vdupq_n_f32(0), 0);
m205 = (u64)((u64)l35 + 0x1);
}
m208 = m196;
m209 = m197;
m210 = m198;
m211 = m199;
m217 = m205;
}
m220 = m208;
m221 = m209;
m222 = m210;
m223 = m211;
m228 = v150;
m230 = m217;
}
u32 v158 = At<u32>((void*)t139, 0x0);
u64 v159 = self->mUnk4A0;
u64 t179 = (u64)(v159 + ((u64)v158 << 4));
u64 v160 = At<u64>((void*)t179, 0x8);
u32 v161 = (u32)At<u8>((void*)v160, 0xCC);
f32 m514;
f32 m515;
v4f m516;
v4f m517;
u64 m523;
u64 m522;
u64 m524;
u64 m526;
if (v161 == 0) {
u32 v162 = At<u32>(frame, 0x64);
u64 v163 = At<u64>(frame, 0x90);
f32 m243;
f32 m244;
v4f m245;
if (v162 == 0) {
m243 = m220;
m244 = m221;
m245 = m222;
} else {
u64 v164 = (u64)(s32)At<u32>((void*)v160, 0x0);
f32 m238;
f32 m239;
v4f m240;
if ((u32)v164 == 0) {
m238 = m220;
m239 = m221;
m240 = m222;
} else {
u64 v165 = At<u64>((void*)v160, 0x8);
u64 t180 = (u64)(v164 + (v164 << 4));
u64 t181 = (u64)(t180 << 2);
f32 m234;
f32 m235;
f32 m236;
u64 l36 = t181;
u64 l37 = (u64)((u64)v165 + 0x18);
for (;;) {
f32 v166 = At<f32>((void*)l37, -0x8);
f32 v167 = At<f32>((void*)l37, -0x4);
u64 t182 = (u64)(l36 - 0x44ull);
f32 v168 = At<f32>((void*)l37, 0x0);
f32 t183 = m135 + v167;
f32 t184 = m134 + v166;
At<f32>((void*)l37, -0x4) = t183;
At<f32>((void*)l37, -0x8) = t184;
f32 t185 = m139 + v168;
At<f32>((void*)l37, 0x0) = t185;
if (l36 != 0x44ull) {
u64 nl36 = t182;
u64 nl37 = (u64)((u64)l37 + 0x44);
l36 = nl36;
l37 = nl37;
continue;
} else {
m234 = t185;
m235 = t183;
m236 = v168;
break;
}
}
m238 = m234;
m239 = m235;
m240 = vsetq_lane_f32(m236, vdupq_n_f32(0), 0);
}
m243 = m238;
m244 = m239;
m245 = m240;
}
m514 = m243;
m515 = m244;
m516 = m245;
m517 = m223;
m523 = v163;
m522 = m228;
m524 = m230;
m526 = l28;
} else {
u64 v169 = self->mUnk1A0;
u64 v170 = At<u64>(frame, 0x90);
u64 v171 = At<u64>((void*)v169, 0x170);
u64 m276;
if (v171 == 0) {
m276 = v169;
} else {
u32 v172 = (u32)At<u16>((void*)v171, 0xA);
u64 m266;
if (v172 != 0x11Cu) {
m266 = v169;
} else {
u32 v173 = (u32)At<u8>((void*)v169, 0x283);
u64 m256;
if (v173 != 0x1u) {
m256 = v169;
} else {
u64 v174 = At<u64>((void*)v171, 0x0);
u32 v175 = self->mUnk2C;
u64 v176 = At<u64>(frame, 0x30);
u64 v177 = At<u64>((void*)v174, 0x60);
((void (*)(u64, void*, u32, u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v177)(v171, (frame + 0x98), (u64)v175, v176, (frame + 0x180), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
f32 v178 = At<f32>(frame, 0x180);
u32 v179 = (u32)At<u8>((void*)v160, 0xCF);
u32 t186 = (u32)((!(v178 == 0.0f)) ? 1 : 0);
At<u8>((void*)v160, 0xCF) = (u8)t186;
u32 t187 = (u32)((v179 != t186) ? 1 : 0);
At<u8>((void*)v160, 0xD0) = (u8)t187;
u64 v180 = self->mUnk1A0;
m256 = v180;
}
m266 = m256;
}
m276 = m266;
}
u32 v181 = (u32)At<u8>((void*)m276, 0x299);
At<u64>(frame, 0x1C0) = 0x0;
At<u32>(frame, 0x1C8) = 0x0;
At<u64>(frame, 0x1B0) = 0x0;
At<u32>(frame, 0x1B8) = 0x0;
u64 m327;
f64 m322;
u64 m326;
if (v181 != 0) {
u32 v182 = (u32)self->mUnk204;
u32 m287;
if (v182 == 0) {
goto tail17;
}
{
u64 v183 = At<u64>((void*)m276, 0x168);
if (!(v183 != 0)) {
goto tail17;
}
u64 v184 = At<u64>((void*)v183, 0x0);
u32 v185 = self->mUnk2C;
u64 v186 = At<u64>((void*)v184, 0x60);
((void (*)(u64, void*, u32, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v186)(v183, (frame + 0x98), (u64)v185, (frame + 0x1C0), (frame + 0x1E0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m287 = 0x0;
goto tail18;
}
tail17:;
{
m287 = 0x1;
}
tail18:;
u32 v187 = (u32)self->mUnk224;
f64 m312;
if (v187 == 0) {
m312 = JUNK_D(4);
} else {
u64 v188 = self->mUnk1A0;
u64 v189 = At<u64>((void*)v188, 0x170);
f64 m302;
if (v189 == 0) {
m302 = JUNK_D(4);
} else {
u64 v190 = At<u64>((void*)v189, 0x0);
u32 v191 = self->mUnk2C;
u64 v192 = At<u64>((void*)v190, 0x60);
((void (*)(u64, void*, u32, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))v192)(v189, (frame + 0x98), (u64)v191, (frame + 0x1B0), (frame + 0x1E0), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
f64 m294;
if (((m287 >> 0) & 1) == 0) {
u64 v193 = At<u64>(frame, 0x18);
u64 v194 = At<u64>(frame, 0x30);
new ((frame + 0x180)) Result(Fn_LookAt12CDEC(v193, v194, G_71013BFA88, 1.9073486328125e-06f));
u32 v195 = At<u32>(frame, 0x1B8);
u64 v196 = At<u64>(frame, 0x180);
u64 v197 = At<u64>(frame, 0x188);
u64 v198 = At<u64>(frame, 0x190);
u64 v199 = At<u64>(frame, 0x198);
v4f t188 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
u64 v200 = At<u64>(frame, 0x1A0);
u64 v201 = At<u64>(frame, 0x1A8);
u32 v202 = At<u32>(frame, 0x1C8);
v4f t189 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t190 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201))));
v4f t191 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201))));
v4f t192 = vzip1q_f32(t190, t188);
v4f t193 = vzip2q_f32(t190, t188);
f64 v203 = At<f64>(frame, 0x1C0);
v4f t194 = vmulq_laneq_f32(t192, vreinterpretq_f32_f64(vsetq_lane_f64(v203, vdupq_n_f64(0), 0)), 0);
v4f t195 = vfmaq_laneq_f32(t194, t193, vreinterpretq_f32_f64(vsetq_lane_f64(v203, vdupq_n_f64(0), 0)), 1);
f64 v204 = At<f64>(frame, 0x1B0);
v4f t196 = vmulq_laneq_f32(t192, vreinterpretq_f32_f64(vsetq_lane_f64(v204, vdupq_n_f64(0), 0)), 0);
v4f t197 = vfmaq_laneq_f32(t196, t193, vreinterpretq_f32_f64(vsetq_lane_f64(v204, vdupq_n_f64(0), 0)), 1);
v4f t198 = vzip1q_f32(t191, t189);
f64 t199 = __builtin_bit_cast(f64, (u64)v202);
u64 v205 = At<u64>(frame, 0x10);
v4f t200 = vfmaq_laneq_f32(t195, t198, vreinterpretq_f32_f64(vsetq_lane_f64(t199, vdupq_n_f64(0), 0)), 0);
f64 t201 = __builtin_bit_cast(f64, (u64)v195);
v4f t202 = vfmaq_laneq_f32(t197, t198, vreinterpretq_f32_f64(vsetq_lane_f64(t201, vdupq_n_f64(0), 0)), 0);
v4f t203 = vzip2q_f32(t191, t189);
v4f t204 = vaddq_f32(t203, t200);
At<f32>((void*)v205, 0x0) = vgetq_lane_f32(t204, 2);
v4f t205 = vaddq_f32(t203, t202);
At<f64>(frame, 0x1C0) = vgetq_lane_f64(vreinterpretq_f64_f32(t204), 0);
At<f64>(frame, 0x1B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t205), 0);
At<f32>(frame, 0x1B8) = vgetq_lane_f32(t205, 2);
m294 = t201;
} else {
m294 = JUNK_D(4);
}
m302 = m294;
}
m312 = m302;
}
u64 v206 = self->mUnk1A0;
m327 = v206;
m322 = m312;
m326 = (u64)m287;
} else {
m327 = m276;
m322 = JUNK_D(4);
m326 = m228;
}
u64 v207 = At<u64>((void*)m327, 0x178);
u64 m349;
f64 m344;
if (v207 != 0) {
u32 v208 = (u32)self->mUnk204;
u64 m338;
f64 m333;
if (v208 != 0) {
m338 = m327;
m333 = m322;
} else {
u64 v209 = At<u64>((void*)v207, 0x0);
u32 v210 = At<u32>(frame, 0x114);
u64 v211 = At<u64>((void*)v209, 0x30);
((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f64, f32, f32, f32))v211)(v207, (frame + 0x98), (u64)v210, (u8*)v160 + 0x4C, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m322, JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v212 = self->mUnk1A0;
m338 = v212;
m333 = JUNK_D(4);
}
m349 = m338;
m344 = m333;
} else {
m349 = m327;
m344 = m322;
}
u64 v213 = At<u64>((void*)m349, 0x180);
if (!(v213 == 0)) {
u32 v214 = (u32)self->mUnk224;
if (v214 == 0) {
u64 v215 = At<u64>((void*)v213, 0x0);
u32 v216 = At<u32>(frame, 0x114);
u64 v217 = At<u64>((void*)v215, 0x30);
((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f64, f32, f32, f32))v217)(v213, (frame + 0x98), (u64)v216, (u8*)v160 + 0x58, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m344, JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
f32 v218 = At<f32>((void*)v160, 0x4C);
f32 v219 = At<f32>((void*)v160, 0x50);
u32 v220 = (u32)At<u8>((void*)v160, 0xCD);
f32 v221 = At<f32>((void*)v160, 0x54);
f32 v222 = At<f32>((void*)v160, 0x58);
f32 v223 = At<f32>((void*)v160, 0x5C);
f32 v224 = At<f32>((void*)v160, 0x60);
u32 m373;
if (v220 != 0) {
u32 v225 = (u32)self->mUnk204;
u32 t206 = (u32)((v225 == 0x0u) ? 1 : 0);
m373 = t206;
} else {
m373 = 0x0;
}
u32 v226 = (u32)At<u8>((void*)v160, 0xCE);
u32 v227 = (u32)self->mUnk224;
u32 t207 = (u32)(((v226 != 0x0u) ? v227 == 0x0u : 0) ? 1 : 0);
f32 m462;
f32 m463;
f32 m464;
f32 m452;
f32 m453;
f32 m454;
if (((m373 >> 0) & 1) != 0) {
goto tail19;
}
{
if (t207 != 0) {
goto tail19;
}
m462 = v218;
m463 = v219;
m464 = v221;
m452 = v222;
m453 = v223;
m454 = v224;
goto tail20;
}
tail19:;
{
u64 v228 = self->mUnk18;
u64 v229 = self->mUnk38;
u32 v230 = At<u32>((void*)v228, 0xB0);
u64 t208 = (u64)((u64)v230 & 0x7FFull);
u64 t209 = (u64)(v229 + (t208 << 2));
f32 v231 = At<f32>((void*)t209, 0x8);
u32 v232 = At<u32>((void*)v228, 0xA8);
u32 v233 = At<u32>((void*)v228, 0xAC);
u64 t210 = (u64)((u64)v233 & 0x7FFull);
f32 v234 = At<f32>((void*)t209, 0x0);
f32 v235 = At<f32>((void*)t209, 0x4);
u64 t211 = (u64)((u64)v232 & 0x7FFull);
u64 t212 = (u64)(v229 + (t210 << 2));
u64 t213 = (u64)(v229 + (t211 << 2));
f32 v236 = At<f32>((void*)t212, 0x0);
bool m386;
if (!(v236 == 1.0f)) {
goto tail21;
}
{
f32 v237 = At<f32>((void*)t212, 0x4);
if (!(v237 == 0.0f)) {
goto tail21;
}
f32 v238 = At<f32>((void*)t212, 0x8);
if (!(v238 == 0.0f)) {
goto tail21;
}
f32 v239 = At<f32>((void*)t212, 0xC);
bool m382;
if (!(v239 == 0.0f)) {
m382 = 0x0;
} else {
bool m380;
if (!(v234 == 1.0f)) {
m380 = 0x0;
} else {
bool m378;
if (!(v235 == 1.0f)) {
m378 = 0x0;
} else {
bool m376;
if (!(v231 == 1.0f)) {
m376 = 0x0;
} else {
f32 v240 = At<f32>((void*)t213, 0x0);
if (!(v240 == 0.0f)) {
goto tail21;
}
f32 v241 = At<f32>((void*)t213, 0x4);
if (!(v241 == 0.0f)) {
goto tail21;
}
f32 v242 = At<f32>((void*)t213, 0x8);
bool t214 = (v242 == 0.0f);
m376 = t214;
}
m378 = m376;
}
m380 = m378;
}
m382 = m380;
}
m386 = m382;
goto tail22;
}
tail21:;
{
m386 = 0x0;
}
tail22:;
u64 v243 = At<u64>(frame, 0x80);
u64 v244 = At<u64>(frame, 0x88);
u32 v245 = At<u32>((void*)v228, 0xB8);
u32 v246 = At<u32>((void*)v228, 0xBC);
u64 t215 = (u64)((u64)v246 & 0x7FFull);
u64 t216 = (u64)((u64)v245 & 0x7FFull);
u64 t217 = (u64)(v229 + (t215 << 2));
u64 t218 = (u64)(v229 + (t216 << 2));
v4f t219 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v234, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244))), 0);
v4f t220 = vcombine_f32(vget_low_f32(vrecpeq_f32(t219)), vdup_n_f32(0));
v4f t221 = vcombine_f32(vget_low_f32(vrecpsq_f32(t220, t219)), vdup_n_f32(0));
v4f t222 = vcombine_f32(vget_low_f32(vmulq_f32(t220, t221)), vdup_n_f32(0));
v4f t223 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v235, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244))), 0);
v4f t224 = vcombine_f32(vget_low_f32(vrecpsq_f32(t222, t219)), vdup_n_f32(0));
v4f t225 = vcombine_f32(vget_low_f32(vrecpeq_f32(t223)), vdup_n_f32(0));
v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t224)), vdup_n_f32(0));
v4f t227 = vcombine_f32(vget_low_f32(vrecpsq_f32(t225, t223)), vdup_n_f32(0));
v4f t228 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t227)), vdup_n_f32(0));
v4f t229 = vcombine_f32(vget_low_f32(vrecpsq_f32(t228, t223)), vdup_n_f32(0));
v4f t230 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v231, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244))), 0);
v4f t231 = vcombine_f32(vget_low_f32(vmulq_f32(t228, t229)), vdup_n_f32(0));
v4f t232 = vcombine_f32(vget_low_f32(vrecpeq_f32(t230)), vdup_n_f32(0));
v4f t233 = vcombine_f32(vget_low_f32(vrecpsq_f32(t232, t230)), vdup_n_f32(0));
v4f t234 = vcombine_f32(vget_low_f32(vmulq_f32(t232, t233)), vdup_n_f32(0));
v4f t235 = vcombine_f32(vget_low_f32(vrecpsq_f32(t234, t230)), vdup_n_f32(0));
v4f t236 = vcombine_f32(vget_low_f32(vmulq_f32(t234, t235)), vdup_n_f32(0));
f32 m419;
f32 m447;
f32 m420;
f32 m448;
f32 m421;
f32 m449;
f32 m433;
f32 m434;
f32 m439;
f32 m407;
f32 m408;
f32 m409;
if (m373 != 0) {
f32 m396;
f32 m395;
f32 m397;
if (m386) {
m396 = v219;
m395 = v218;
m397 = v221;
} else {
f32 v247 = At<f32>((void*)t213, 0x0);
f32 v248 = At<f32>((void*)t213, 0x4);
f32 t237 = v219 - v248;
f32 v249 = At<f32>((void*)t212, 0xC);
f32 t238 = v218 - v247;
f32 v250 = At<f32>((void*)t213, 0x8);
f32 t239 = v221 - v250;
f32 v251 = At<f32>((void*)t212, 0x4);
f32 v252 = At<f32>((void*)t212, 0x8);
f32 t240 = -(v249 * t238);
f32 t241 = __builtin_elementwise_fma(v236, t237, t240);
f32 t242 = t237 * v252;
f32 t243 = __builtin_elementwise_fma(v251, t238, t242);
f32 t244 = -(v252 * t239);
f32 t245 = __builtin_elementwise_fma(v236, t238, t244);
f32 t246 = __builtin_elementwise_fma(t239, v251, t241);
f32 t247 = -(v251 * t237);
f32 t248 = __builtin_elementwise_fma(v236, t239, t247);
f32 t249 = __builtin_elementwise_fma(v249, t239, t243);
f32 t250 = __builtin_elementwise_fma(t237, v249, t245);
f32 t251 = __builtin_elementwise_fma(t238, v252, t248);
f32 t252 = v252 * t249;
f32 t253 = __builtin_elementwise_fma(t246, v236, t252);
f32 t254 = v251 * t249;
f32 t255 = __builtin_elementwise_fma(t250, v236, t254);
f32 t256 = __builtin_elementwise_fma(t251, v251, t253);
f32 t257 = __builtin_elementwise_fma(t246, v249, t255);
f32 t258 = __builtin_elementwise_fma(-(v249), t250, t256);
f32 t259 = v249 * t249;
f32 t260 = __builtin_elementwise_fma(t251, v236, t259);
f32 t261 = __builtin_elementwise_fma(-(v252), t251, t257);
f32 t262 = __builtin_elementwise_fma(t250, v252, t260);
f32 t263 = __builtin_elementwise_fma(-(v251), t246, t262);
f32 t264 = vgetq_lane_f32(t226, 0) * t261;
f32 t265 = vgetq_lane_f32(t231, 0) * t258;
f32 t266 = vgetq_lane_f32(t236, 0) * t263;
m396 = t265;
m395 = t264;
m397 = t266;
}
f32 v253 = At<f32>((void*)t218, 0x0);
f32 v254 = At<f32>((void*)t218, 0x4);
f32 t267 = m396 - v254;
f32 v255 = At<f32>((void*)t217, 0x0);
f32 v256 = At<f32>((void*)t217, 0x4);
f32 t268 = m395 - v253;
f32 v257 = At<f32>((void*)t218, 0x8);
f32 t269 = -(v256 * t267);
f32 t270 = m397 - v257;
f32 v258 = At<f32>((void*)t217, 0x8);
f32 v259 = At<f32>((void*)t217, 0xC);
f32 t271 = -(v259 * t268);
f32 t272 = __builtin_elementwise_fma(v255, t267, t271);
f32 t273 = t267 * v258;
f32 t274 = __builtin_elementwise_fma(v256, t268, t273);
f32 t275 = -(v258 * t270);
f32 t276 = __builtin_elementwise_fma(v255, t268, t275);
f32 t277 = __builtin_elementwise_fma(v255, t270, t269);
f32 t278 = __builtin_elementwise_fma(t270, v256, t272);
f32 t279 = __builtin_elementwise_fma(v259, t270, t274);
f32 t280 = __builtin_elementwise_fma(t267, v259, t276);
f32 t281 = __builtin_elementwise_fma(t268, v258, t277);
f32 t282 = v256 * t279;
f32 t283 = __builtin_elementwise_fma(t280, v255, t282);
f32 t284 = v258 * t279;
f32 t285 = __builtin_elementwise_fma(t278, v255, t284);
f32 t286 = v259 * t279;
f32 t287 = __builtin_elementwise_fma(t281, v255, t286);
f32 t288 = __builtin_elementwise_fma(t278, v259, t283);
f32 t289 = __builtin_elementwise_fma(t281, v256, t285);
f32 t290 = __builtin_elementwise_fma(t280, v258, t287);
f32 t291 = __builtin_elementwise_fma(-(v258), t281, t288);
f32 t292 = __builtin_elementwise_fma(-(v259), t280, t289);
f32 t293 = __builtin_elementwise_fma(-(v256), t278, t290);
u64 v260 = At<u64>(frame, 0x20);
u64 v261 = At<u64>(frame, 0x28);
f32 t294 = __builtin_bit_cast(f32, (u32)v260) * t291;
f32 t295 = __builtin_bit_cast(f32, (u32)v260) * t292;
f32 t296 = __builtin_bit_cast(f32, (u32)v260) * t293;
if (t207 != 0) {
m419 = t294;
m420 = t295;
m421 = t296;
goto tail23;
}
m407 = t294;
m408 = t295;
m409 = t296;
} else {
if (!(t207 == 0)) {
m419 = v218;
m420 = v219;
m421 = v221;
goto tail23;
}
m407 = v218;
m408 = v219;
m409 = v221;
}
m447 = m407;
m448 = m408;
m449 = m409;
m433 = v222;
m434 = v223;
m439 = v224;
goto tail24;
tail23:;
{
f32 m423;
f32 m422;
f32 m426;
if (!m386) {
f32 v262 = At<f32>((void*)t213, 0x0);
f32 v263 = At<f32>((void*)t213, 0x4);
f32 t297 = v223 - v263;
f32 v264 = At<f32>((void*)t212, 0xC);
f32 t298 = v222 - v262;
f32 v265 = At<f32>((void*)t213, 0x8);
f32 t299 = v224 - v265;
f32 v266 = At<f32>((void*)t212, 0x4);
f32 v267 = At<f32>((void*)t212, 0x8);
f32 t300 = -(v264 * t298);
f32 t301 = __builtin_elementwise_fma(v236, t297, t300);
f32 t302 = t297 * v267;
f32 t303 = __builtin_elementwise_fma(v266, t298, t302);
f32 t304 = -(v267 * t299);
f32 t305 = __builtin_elementwise_fma(v236, t298, t304);
f32 t306 = __builtin_elementwise_fma(t299, v266, t301);
f32 t307 = -(v266 * t297);
f32 t308 = __builtin_elementwise_fma(v236, t299, t307);
f32 t309 = __builtin_elementwise_fma(v264, t299, t303);
f32 t310 = __builtin_elementwise_fma(t297, v264, t305);
f32 t311 = __builtin_elementwise_fma(t298, v267, t308);
f32 t312 = v266 * t309;
f32 t313 = __builtin_elementwise_fma(t310, v236, t312);
f32 t314 = v267 * t309;
f32 t315 = __builtin_elementwise_fma(t306, v236, t314);
f32 t316 = __builtin_elementwise_fma(t306, v264, t313);
f32 t317 = __builtin_elementwise_fma(t311, v266, t315);
f32 t318 = __builtin_elementwise_fma(-(v267), t311, t316);
f32 t319 = __builtin_elementwise_fma(-(v264), t310, t317);
f32 t320 = v264 * t309;
f32 t321 = __builtin_elementwise_fma(t311, v236, t320);
f32 t322 = __builtin_elementwise_fma(t310, v267, t321);
f32 t323 = __builtin_elementwise_fma(-(v266), t306, t322);
f32 t324 = vgetq_lane_f32(t226, 0) * t318;
f32 t325 = vgetq_lane_f32(t231, 0) * t319;
f32 t326 = vgetq_lane_f32(t236, 0) * t323;
m423 = t325;
m422 = t324;
m426 = t326;
} else {
m423 = v223;
m422 = v222;
m426 = v224;
}
f32 v268 = At<f32>((void*)t218, 0x0);
f32 v269 = At<f32>((void*)t218, 0x4);
f32 t327 = m423 - v269;
f32 v270 = At<f32>((void*)t217, 0x0);
f32 v271 = At<f32>((void*)t217, 0x4);
f32 t328 = m422 - v268;
f32 v272 = At<f32>((void*)t218, 0x8);
f32 t329 = -(v271 * t327);
f32 t330 = m426 - v272;
f32 v273 = At<f32>((void*)t217, 0x8);
f32 v274 = At<f32>((void*)t217, 0xC);
f32 t331 = -(v274 * t328);
f32 t332 = __builtin_elementwise_fma(v270, t327, t331);
f32 t333 = t327 * v273;
f32 t334 = __builtin_elementwise_fma(v271, t328, t333);
f32 t335 = -(v273 * t330);
f32 t336 = __builtin_elementwise_fma(v270, t328, t335);
f32 t337 = __builtin_elementwise_fma(v270, t330, t329);
f32 t338 = __builtin_elementwise_fma(t330, v271, t332);
f32 t339 = __builtin_elementwise_fma(v274, t330, t334);
f32 t340 = __builtin_elementwise_fma(t327, v274, t336);
f32 t341 = __builtin_elementwise_fma(t328, v273, t337);
f32 t342 = v273 * t339;
f32 t343 = __builtin_elementwise_fma(t338, v270, t342);
f32 t344 = v271 * t339;
f32 t345 = __builtin_elementwise_fma(t340, v270, t344);
f32 t346 = __builtin_elementwise_fma(t341, v271, t343);
f32 t347 = __builtin_elementwise_fma(t338, v274, t345);
f32 t348 = __builtin_elementwise_fma(-(v274), t340, t346);
f32 t349 = v274 * t339;
f32 t350 = __builtin_elementwise_fma(t341, v270, t349);
f32 t351 = __builtin_elementwise_fma(-(v273), t341, t347);
u64 v275 = At<u64>(frame, 0x20);
u64 v276 = At<u64>(frame, 0x28);
f32 t352 = __builtin_elementwise_fma(t340, v273, t350);
f32 t353 = __builtin_elementwise_fma(-(v271), t338, t352);
f32 t354 = __builtin_bit_cast(f32, (u32)v275) * t351;
f32 t355 = __builtin_bit_cast(f32, (u32)v275) * t348;
f32 t356 = __builtin_bit_cast(f32, (u32)v275) * t353;
m447 = m419;
m448 = m420;
m449 = m421;
m433 = t354;
m434 = t355;
m439 = t356;
}
tail24:;
m462 = m447;
m463 = m448;
m464 = m449;
m452 = m433;
m453 = m434;
m454 = m439;
}
tail20:;
u32 v277 = (u32)self->mUnk204;
f32 m473;
f32 m474;
f32 m475;
if (v277 != 0) {
f32 v278 = self->mUnk1F8;
f32 v279 = At<f32>(frame, 0x1C0);
f32 v280 = At<f32>(frame, 0x1C4);
f32 t357 = v278 + v279;
f32 v281 = self->mUnk1FC;
f32 v282 = At<f32>(frame, 0x1C8);
f32 t358 = v281 + v280;
f32 v283 = self->mUnk200;
f32 t359 = v283 + v282;
m473 = t357;
m474 = t358;
m475 = t359;
} else {
m473 = m462;
m474 = m463;
m475 = m464;
}
At<f32>(frame, 0x174) = m473;
At<f32>(frame, 0x178) = m474;
At<f32>(frame, 0x17C) = m475;
f32 m477;
f32 m478;
f32 m479;
if (v227 != 0) {
f32 v284 = self->mUnk218;
f32 v285 = At<f32>(frame, 0x1B0);
f32 v286 = At<f32>(frame, 0x1B4);
f32 t360 = v284 + v285;
f32 v287 = self->mUnk21C;
f32 v288 = At<f32>(frame, 0x1B8);
f32 t361 = v287 + v286;
f32 v289 = self->mUnk220;
f32 t362 = v289 + v288;
m477 = t360;
m478 = t361;
m479 = t362;
} else {
m477 = m452;
m478 = m453;
m479 = m454;
}
u32 v290 = (u32)self->mUnk214;
u32 v291 = (u32)self->mUnk234;
u64 v292 = At<u64>(frame, 0x70);
u64 v293 = At<u64>(frame, 0x78);
u64 v294 = At<u64>((void*)v160, 0x88);
At<f32>(frame, 0x168) = m477;
At<f32>(frame, 0x16C) = m478;
At<f32>(frame, 0x170) = m479;
u64 v295 = (u64)(s32)At<u32>((void*)v160, 0x80);
u64 t363 = (u64)((v290 == 0x0u) ? (u64)((u64)v160 + 0x64) : v292);
u64 v296 = At<u64>(frame, 0x68);
At<u64>(frame, 0x180) = v294;
At<u64>(frame, 0x188) = v295;
u64 t364 = (u64)((v291 == 0x0u) ? (u64)((u64)v160 + 0x70) : v296);
At<void*>(frame, 0x0) = (u8*)v160 + 0xB0;
Floats4f r23 = Fn_7100319B90(self, (frame + 0x98), (frame + 0x174), (frame + 0x168), t363, t364, (frame + 0x180), v293, (u8*)v160 + 0xB0);
u64 v297 = self->mUnk1A0;
u32 v298 = At<u32>((void*)v297, 0x1E8);
f32 m502;
f32 m503;
f32 m504;
f32 m505;
u64 m509;
u64 m508;
u64 m510;
u64 m512;
if (v298 == 0) {
m502 = r23.f0;
m503 = r23.f1;
m504 = r23.f2;
m505 = r23.f3;
m509 = v170;
m508 = m326;
m510 = m230;
m512 = l28;
} else {
u64 v299 = (u64)(s32)self->mUnk1BC;
u64 t365 = (u64)(v299 << 2);
u64 v300 = self->mUnk530;
Floats4f r24 = Fn_memset(v300, 0x0, t365);
u64 v301 = self->mUnk1A0;
u64 v302 = self->mUnk530;
u64 v303 = (u64)(s32)self->mUnk528;
At<u64>(frame, 0x1E0) = v302;
At<u64>(frame, 0x1E8) = v303;
u64 v304 = (u64)(s32)At<u32>((void*)v301, 0x1E8);
u64 m500;
u64 m501;
f32 m487;
f32 m488;
f32 m489;
f32 m490;
u64 m496;
u64 m495;
u64 m497;
u64 m499;
if ((u32)v304 == 0) {
m500 = v302;
m501 = v303;
m487 = r24.f0;
m488 = r24.f1;
m489 = r24.f2;
m490 = r24.f3;
m496 = v170;
m495 = m326;
m497 = m230;
m499 = l28;
} else {
u32 v305 = At<u32>(frame, 0x114);
u64 t366 = (u64)(v304 << 3);
u64 v306 = At<u64>((void*)v301, 0x1F0);
u64 v307 = At<u64>((void*)v160, 0xA8);
u64 m484;
u64 l38 = v306;
u64 l39 = t366;
u64 l40 = v307;
for (;;) {
u64 v308 = At<u64>((void*)l38, 0x0);
u64 v309 = At<u64>((void*)v308, 0x0);
u64 v310 = At<u64>((void*)v309, 0x178);
((void (*)(u64, void*, u32, void*, u64))v310)(v308, (frame + 0x98), (u64)v305, (frame + 0x1E0), l40);
u64 v311 = At<u64>((void*)v308, 0x0);
u64 v312 = At<u64>((void*)v311, 0x180);
u32 r26 = ((u32 (*)(u64))v312)(v308);
u64 v313 = (u64)(s32)self->mUnk1BC;
u64 t367 = (u64)(((u32)(r26 & 0x1u) != 0) ? v313 : 0x0ull);
u64 t368 = (u64)(l39 - 0x8ull);
u64 t369 = (u64)(l40 + (t367 << 2));
if (l39 != 0x8ull) {
u64 nl38 = (u64)((u64)l38 + 0x8);
u64 nl39 = t368;
u64 nl40 = t369;
l38 = nl38;
l39 = nl39;
l40 = nl40;
continue;
} else {
m484 = v308;
break;
}
}
u64 v314 = self->mUnk530;
u64 v315 = (u64)(s32)self->mUnk528;
u64 v316 = At<u64>(frame, 0x58);
u64 v317 = At<u64>(frame, 0x90);
m500 = v314;
m501 = v315;
m487 = JUNK_S(0);
m488 = JUNK_S(1);
m489 = JUNK_S(2);
m490 = JUNK_S(3);
m496 = v317;
m495 = (u64)((u64)l38 + 0x8);
m497 = m484;
m499 = v316;
}
At<u64>(frame, 0x1D0) = m500;
At<u64>(frame, 0x1D8) = m501;
u64 v318 = At<u64>((void*)v160, 0x98);
u64 v319 = (u64)(s32)At<u32>((void*)v160, 0x90);
u64 v320 = At<u64>(frame, 0x78);
At<u64>(frame, 0x158) = v318;
At<u64>(frame, 0x160) = v319;
Floats4f r27 = Fn_710031AF2C(self, (frame + 0x98), v320, (frame + 0x1D0), (frame + 0x158), (u8*)v160 + 0xC4);
m502 = r27.f0;
m503 = r27.f1;
m504 = r27.f2;
m505 = r27.f3;
m509 = m496;
m508 = m495;
m510 = m497;
m512 = m499;
}
Floats4f r28 = Fn_Init3190B0(self, v160);
m514 = r28.f0;
m515 = r28.f1;
m516 = vdupq_n_f32(r28.f2);
m517 = vdupq_n_f32(r28.f3);
m523 = m509;
m522 = m508;
m524 = m510;
m526 = m512;
}
u32 v321 = self->mUnk1C0;
f32 m530;
f32 m531;
v4f m532;
v4f m533;
if (v321 == 0x2u) {
goto tail25;
}
{
u32 v322 = (u32)At<u8>((void*)v160, 0xCC);
if (!(v322 == 0)) {
goto tail25;
}
m530 = m514;
m531 = m515;
m532 = m516;
m533 = m517;
goto tail26;
}
tail25:;
{
Floats2f r29 = Fn_710031A374(self, (frame + 0x98), v160, m514, m515, vgetq_lane_f32(m516, 0));
u64 xj29_0 = JUNK_X(0);
m530 = r29.f0;
m531 = r29.f1;
m532 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj29_0), vcreate_u64(0)));
m533 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)xj29_0), vcreate_u64(0)));
}
tail26:;
Floats4f p30 = Fn_Init3195A4(self, (frame + 0x98), t139, 0x0);
u64 r30 = JUNK_X(0);
u64 y30 = JUNK_X(1);
rest = vdupq_n_f32(p30.f2);
u32 v323 = (u32)At<u8>(frame, 0xF8);
if (!(v323 == 0)) {
u32 v324 = At<u32>((void*)t139, 0x4);
u32 t370 = (u32)(v324 - 0x1u);
At<u32>((void*)t139, 0x4) = t370;
}
u32 v325 = self->mUnk4A8;
u32 t371 = (u32)((u32)m523 + 0x1u);
m551 = (u64)t371;
m557 = v325;
m545 = r30;
m548 = 0x0;
m550 = m522;
m552 = m524;
m554 = 0xFFFFFFFF;
m556 = m526;
m546 = y30;
m553 = t139;
goto tail16;
}
tail16:;
{
if ((s32)(u32)m551 < (s32)m557) {
u64 nl22 = m545;
u64 nl23 = m548;
u64 nl24 = m550;
u64 nl25 = m551;
u64 nl26 = m552;
u64 nl27 = m554;
u64 nl28 = m556;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
l28 = nl28;
l19 = rest;
continue;
} else {
m563 = m545;
m564 = m546;
m575 = m556;
m573 = m554;
m568 = m550;
m571 = m552;
m572 = m553;
break;
}
}
}
m582 = m563;
m583 = m564;
m594 = m575;
m592 = m573;
m587 = m568;
m590 = m571;
m591 = m572;
}
f64 v326 = At<f64>(frame, 0x40);
u32 v327 = At<u32>(frame, 0x3C);
u64 m645;
u64 m646;
if (v327 == 0) {
m645 = m582;
m646 = m583;
} else {
u32 v328 = (u32)At<u8>(self, 0xCD);
u64 m634;
u64 m635;
if (((v328 >> 7) & 1) != 0) {
m634 = m582;
m635 = m583;
} else {
u32 v329 = (u32)At<u8>(frame, 0xF8);
u64 m623;
u64 m624;
if (v329 == 0) {
m623 = m582;
m624 = m583;
} else {
At<u32>(frame, 0x180) = 0x3F800000;
u64 v330 = self->mUnk1A0;
u64 v331 = At<u64>((void*)v330, 0x118);
f32 m600;
u64 m615;
u64 m616;
if (v331 == 0) {
m600 = 1.0f;
goto tail28;
}
{
u64 v332 = At<u64>((void*)v331, 0x0);
u32 v333 = self->mUnk2C;
u64 v334 = At<u64>((void*)v332, 0x28);
Pair2 p31 = ((Pair2 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v334)(v331, (frame + 0x98), (u64)v333, (frame + 0x180), 1.0f, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r31 = p31.x;
u64 y31 = p31.y;
if (!((((u32)r31 >> 0) & 1) == 0)) {
f32 v338 = At<f32>(frame, 0x180);
f32 t373 = (v338 < 0.0f) ? 0.0f : v338;
At<f32>(frame, 0x180) = t373;
m600 = t373;
goto tail28;
}
u32 v335 = self->mUnk238;
self->mUnk4A8 = 0x0;
if (!((s32)v335 < (s32)0x1u)) {
u64 l41 = 0x0;
for (;;) {
u64 v336 = self->mUnk278;
u64 t372 = (u64)((u8*)v336) + l41;
At<u8>((void*)t372, 0x0) = 0x0;
u64 v337 = (u64)(s32)self->mUnk238;
if ((s64)(u64)((u64)l41 + 0x1) < (s64)v337) {
l41 = (u64)((u64)l41 + 0x1);
continue;
} else {
break;
}
}
}
m615 = r31;
m616 = y31;
goto tail29;
}
tail28:;
{
f32 v339 = self->mUnk1D0;
f32 t374 = m600 + v339;
f32 t375 = __builtin_floorf(t374);
f32 t376 = __builtin_bit_cast(f32, (u32)(t375 != t375 ? 0 : t375 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t375 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t375));
u32 t377 = (u32)(__builtin_floorf(t374) != __builtin_floorf(t374) ? 0 : __builtin_floorf(t374) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t374) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t374));
f32 t378 = (f32)__builtin_bit_cast(s32, t376);
f32 t379 = t374 - t378;
self->mUnk1D0 = t379;
Pair2 p32 = Fn_7100317B2C(self, (frame + 0x98), (u64)t377);
u64 r32 = p32.x;
u64 y32 = p32.y;
m615 = r32;
m616 = y32;
}
tail29:;
m623 = m615;
m624 = m616;
}
m634 = m623;
m635 = m624;
}
m645 = m634;
m646 = m635;
}
u32 v340 = self->mUnk2C;
u32 v341 = self->mUnk1A8;
u64 v342 = At<u64>(frame, 0x80);
u64 v343 = At<u64>(frame, 0x88);
u32 m766;
v4f m756;
u64 m760;
u64 m759;
u64 m764;
if ((s32)v340 < (s32)v341) {
m766 = v341;
m756 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v342), vcreate_u64(v343)));
m760 = m646;
m759 = m645;
m764 = m587;
} else {
u32 v344 = (u32)At<u16>(self, 0x558);
v4f m742;
u64 m746;
u64 m745;
u64 m750;
if (((v344 >> 7) & 1) != 0) {
m742 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v342), vcreate_u64(v343)));
m746 = m646;
m745 = m645;
m750 = m587;
} else {
u64 v345 = (u64)(s32)self->mUnk4B8;
u64 m665;
v4f m662;
u64 m666;
u64 m670;
if ((u32)v345 != 0) {
u64 v346 = self->mUnk4C0;
u64 t380 = (u64)(v345 << 4);
u64 m657;
v4f m654;
u64 m658;
u64 m659;
u64 l42 = m645;
u64 l43 = t380;
u64 l44 = (u64)((u64)v346 + 0x8);
for (;;) {
u64 v347 = At<u64>((void*)l44, 0x0);
u64 v348 = At<u64>((void*)v347, 0x0);
u64 v349 = At<u64>((void*)v348, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v349)(v347, 0x0, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v350 = At<u64>((void*)l44, 0x0);
u64 v351 = At<u64>((void*)v350, 0x0);
u64 v352 = At<u64>((void*)v351, 0xA0);
Pair2 p34 = ((Pair2 (*)(u64, u32))v352)(v350, 0x0);
u64 r34 = p34.x;
u64 y34 = p34.y;
u64 v353 = At<u64>(frame, 0x80);
u64 v354 = At<u64>(frame, 0x88);
u64 t381 = (u64)(l43 - 0x10ull);
if (l43 == 0x10ull) {
m657 = r34;
m654 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v353), vcreate_u64(v354)));
m658 = y34;
m659 = t381;
break;
} else {
u64 nl42 = r34;
u64 nl43 = t381;
u64 nl44 = (u64)((u64)l44 + 0x10);
l42 = nl42;
l43 = nl43;
l44 = nl44;
continue;
}
}
m665 = m657;
m662 = m654;
m666 = m658;
m670 = m659;
} else {
m665 = m645;
m662 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v342), vcreate_u64(v343)));
m666 = m646;
m670 = m587;
}
u64 v355 = (u64)(s32)self->mUnk4C8;
u64 m687;
v4f m684;
u64 m688;
u64 m692;
if ((u32)v355 != 0) {
u64 v356 = self->mUnk4D0;
u64 t382 = (u64)(v355 << 4);
u64 m679;
v4f m676;
u64 m680;
u64 m681;
u64 l45 = m665;
u64 l46 = t382;
u64 l47 = (u64)((u64)v356 + 0x8);
for (;;) {
u64 v357 = At<u64>((void*)l47, 0x0);
u64 v358 = At<u64>((void*)v357, 0x0);
u64 v359 = At<u64>((void*)v358, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v359)(v357, 0x0, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v360 = At<u64>((void*)l47, 0x0);
u64 v361 = At<u64>((void*)v360, 0x0);
u64 v362 = At<u64>((void*)v361, 0xA0);
Pair2 p36 = ((Pair2 (*)(u64, u32))v362)(v360, 0x0);
u64 r36 = p36.x;
u64 y36 = p36.y;
u64 v363 = At<u64>(frame, 0x80);
u64 v364 = At<u64>(frame, 0x88);
u64 t383 = (u64)(l46 - 0x10ull);
if (l46 == 0x10ull) {
m679 = r36;
m676 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v363), vcreate_u64(v364)));
m680 = y36;
m681 = t383;
break;
} else {
u64 nl45 = r36;
u64 nl46 = t383;
u64 nl47 = (u64)((u64)l47 + 0x10);
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
}
}
m687 = m679;
m684 = m676;
m688 = m680;
m692 = m681;
} else {
m687 = m665;
m684 = m662;
m688 = m666;
m692 = m670;
}
u64 v365 = (u64)(s32)self->mUnk4D8;
u64 m709;
v4f m706;
u64 m710;
u64 m714;
if ((u32)v365 != 0) {
u64 v366 = self->mUnk4E0;
u64 t384 = (u64)(v365 << 4);
u64 m701;
v4f m698;
u64 m702;
u64 m703;
u64 l48 = m687;
u64 l49 = t384;
u64 l50 = (u64)((u64)v366 + 0x8);
for (;;) {
u64 v367 = At<u64>((void*)l50, 0x0);
u64 v368 = At<u64>((void*)v367, 0x0);
u64 v369 = At<u64>((void*)v368, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v369)(v367, 0x0, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v370 = At<u64>((void*)l50, 0x0);
u64 v371 = At<u64>((void*)v370, 0x0);
u64 v372 = At<u64>((void*)v371, 0xA0);
Pair2 p38 = ((Pair2 (*)(u64, u32))v372)(v370, 0x0);
u64 r38 = p38.x;
u64 y38 = p38.y;
u64 v373 = At<u64>(frame, 0x80);
u64 v374 = At<u64>(frame, 0x88);
u64 t385 = (u64)(l49 - 0x10ull);
if (l49 == 0x10ull) {
m701 = r38;
m698 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v373), vcreate_u64(v374)));
m702 = y38;
m703 = t385;
break;
} else {
u64 nl48 = r38;
u64 nl49 = t385;
u64 nl50 = (u64)((u64)l50 + 0x10);
l48 = nl48;
l49 = nl49;
l50 = nl50;
continue;
}
}
m709 = m701;
m706 = m698;
m710 = m702;
m714 = m703;
} else {
m709 = m687;
m706 = m684;
m710 = m688;
m714 = m692;
}
u64 v375 = (u64)(s32)self->mUnk4E8;
v4f m728;
u64 m732;
u64 m731;
u64 m736;
if ((u32)v375 != 0) {
u64 v376 = self->mUnk4F0;
u64 t386 = (u64)(v375 << 4);
v4f m720;
u64 m724;
u64 m723;
u64 m725;
u64 l51 = m709;
u64 l52 = t386;
u64 l53 = (u64)((u64)v376 + 0x8);
for (;;) {
u64 v377 = At<u64>((void*)l53, 0x0);
u64 v378 = At<u64>((void*)v377, 0x0);
u64 v379 = At<u64>((void*)v378, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v379)(v377, 0x0, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v380 = At<u64>((void*)l53, 0x0);
u64 v381 = At<u64>((void*)v380, 0x0);
u64 v382 = At<u64>((void*)v381, 0xA0);
Pair2 p40 = ((Pair2 (*)(u64, u32))v382)(v380, 0x0);
u64 r40 = p40.x;
u64 y40 = p40.y;
u64 v383 = At<u64>(frame, 0x80);
u64 v384 = At<u64>(frame, 0x88);
u64 t387 = (u64)(l52 - 0x10ull);
if (l52 == 0x10ull) {
m720 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v383), vcreate_u64(v384)));
m724 = y40;
m723 = r40;
m725 = t387;
break;
} else {
u64 nl51 = r40;
u64 nl52 = t387;
u64 nl53 = (u64)((u64)l53 + 0x10);
l51 = nl51;
l52 = nl52;
l53 = nl53;
continue;
}
}
m728 = m720;
m732 = m724;
m731 = m723;
m736 = m725;
} else {
m728 = m706;
m732 = m710;
m731 = m709;
m736 = m714;
}
m742 = m728;
m746 = m732;
m745 = m731;
m750 = m736;
}
u32 v385 = self->mUnk1A8;
m766 = v385;
m756 = m742;
m760 = m746;
m759 = m745;
m764 = m750;
}
u32 v386 = self->mUnk2C;
if (!((s32)v386 < (s32)m766)) {
u32 v387 = (u32)At<u16>(self, 0x558);
if (!(((v387 >> 7) & 1) != 0)) {
u32 t388 = (u32)(v387 | 0x80u);
At<u16>(self, 0x558) = (u16)t388;
}
}
u32 v388 = (u32)At<u8>(frame, 0xF8);
v4f m839;
u64 m842;
u64 m848;
u64 m847;
f64 m838;
u64 m843;
if (v388 == 0) {
f32 t389 = (f32)(s32)m766;
f32 v389 = At<f32>(frame, 0xF0);
u32 t390 = (u32)(v386 + 0x1u);
self->mUnk2C = t390;
At<u32>(frame, 0xFC) = t390;
At<u32>(frame, 0x100) = m766;
At<f32>(frame, 0x104) = t389;
f32 m771;
if (m766 == 0x1000000u) {
At<u32>(frame, 0x10C) = 0x0;
m771 = 0.0f;
} else {
f32 m770;
if (m766 == 0) {
m770 = 1.0f;
} else {
m770 = t389;
}
f32 t391 = (f32)(s32)t390;
f32 t392 = v389 + t391;
v4f t393 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m770, vdupq_n_f32(0), 0), 0), m756, 0);
v4f t394 = vcombine_f32(vget_low_f32(vrecpeq_f32(t393)), vdup_n_f32(0));
v4f t395 = vcombine_f32(vget_low_f32(vrecpsq_f32(t394, t393)), vdup_n_f32(0));
v4f t396 = vcombine_f32(vget_low_f32(vmulq_f32(t394, t395)), vdup_n_f32(0));
v4f t397 = vcombine_f32(vget_low_f32(vrecpsq_f32(t396, t393)), vdup_n_f32(0));
v4f t398 = vcombine_f32(vget_low_f32(vmulq_f32(t396, t397)), vdup_n_f32(0));
f32 t399 = t392 * vgetq_lane_f32(t398, 0);
f32 t400 = 0.0f - t399;
f32 t401 = (t400 >= 0.0f) ? 0.0f : t399;
f32 t402 = t401 + -1.0f;
f32 t403 = (t402 >= 0.0f) ? 1.0f : t401;
At<f32>(frame, 0x10C) = t403;
f32 t404 = t403 * 100.0f;
m771 = t404;
}
f32 t405 = __builtin_bit_cast(f32, (u32)(m771 != m771 ? 0 : m771 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m771 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m771));
u32 t406 = (u32)(m771 != m771 ? 0 : m771 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m771 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m771);
f32 t407 = (f32)__builtin_bit_cast(s32, t405);
At<u32>(frame, 0x108) = t406;
f32 t408 = m771 - t407;
At<f32>(frame, 0x110) = t408;
m839 = m756;
m842 = m759;
m848 = m594;
m847 = m592;
m838 = v326;
m843 = m760;
} else {
u32 t409 = (u32)(v386 + 0x1u);
f64 t410 = v326 + 1.0;
self->mUnk17A = 0x1;
u32 v390 = self->mUnkC0;
self->mUnk2C = t409;
u32 t411 = (u32)(v390 - 0x1u);
v4f m824;
u64 m827;
u64 m833;
u64 m832;
u64 m828;
if ((s32)v390 >= (s32)0x1u) {
self->mUnkC0 = t411;
v4f m778;
u64 m781;
u64 m782;
if (v390 != 0x1u) {
m778 = m756;
m781 = m759;
m782 = m760;
} else {
u64 v391 = self->mUnk00;
u64 v392 = At<u64>((void*)v391, 0x1B0);
Pair2 p41 = ((Pair2 (*)(void*, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v392)(self, 0xFF, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r41 = p41.x;
u64 y41 = p41.y;
u64 v393 = At<u64>(frame, 0x80);
u64 v394 = At<u64>(frame, 0x88);
m778 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v393), vcreate_u64(v394)));
m781 = r41;
m782 = y41;
}
m824 = m778;
m827 = m781;
m833 = m594;
m832 = m592;
m828 = m782;
} else {
u32 v395 = self->mUnkC4;
v4f m810;
u64 m813;
u64 m819;
u64 m818;
u64 m814;
if ((u32)(v395 + 0x1u) == 0) {
m810 = m756;
m813 = m759;
m819 = m594;
m818 = m592;
m814 = m760;
} else {
u32 t412 = (u32)(t409 - v395);
v4f m796;
u64 m799;
u64 m805;
u64 m804;
u64 m800;
if (t412 != 0x384u) {
m796 = m756;
m799 = m759;
m805 = m594;
m804 = m592;
m800 = m760;
} else {
u64 v396 = self->mUnk00;
u64 v397 = At<u64>((void*)v396, 0x40);
Pair2 p42 = ((Pair2 (*)(void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v397)(self, m760, JUNK_X(2), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r42 = p42.x;
u64 y42 = p42.y;
u64 m792;
u64 m793;
if ((((u32)r42 >> 0) & 1) != 0) {
u64 v398 = self->mUnk00;
u64 v399 = At<u64>((void*)v398, 0x140);
Pair2 p43 = ((Pair2 (*)(void*, u32))v399)(self, 0x0);
u64 r43 = p43.x;
u64 y43 = p43.y;
m792 = r43;
m793 = y43;
} else {
m792 = r42;
m793 = y42;
}
u64 v400 = At<u64>(frame, 0x80);
u64 v401 = At<u64>(frame, 0x88);
u64 v402 = At<u64>(frame, 0x58);
m796 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v400), vcreate_u64(v401)));
m799 = m792;
m805 = v402;
m804 = 0xFFFFFFFF;
m800 = m793;
}
m810 = m796;
m813 = m799;
m819 = m805;
m818 = m804;
m814 = m800;
}
m824 = m810;
m827 = m813;
m833 = m819;
m832 = m818;
m828 = m814;
}
m839 = m824;
m842 = m827;
m848 = m833;
m847 = m832;
m838 = t410;
m843 = m828;
}
m856 = m839;
m859 = JUNK_S(4);
m861 = m842;
m854 = m99;
m873 = m848;
m871 = m847;
m853 = m838;
m855 = 1.0;
m866 = m764;
m869 = m590;
m870 = m591;
m862 = m843;
}
u32 v403 = At<u32>(frame, 0x54);
u64 m1166;
f32 m1163;
v4f m1160;
u64 m1181;
u64 m1179;
u64 m1180;
u64 m1167;
f32 m1164;
f32 m1165;
if (v403 == 0) {
m1166 = m861;
m1163 = m859;
m1160 = m856;
m1181 = m871;
m1179 = m869;
m1180 = m870;
m1167 = m862;
m1164 = JUNK_S(5);
m1165 = JUNK_S(6);
} else {
u32 v404 = (u32)At<u16>(self, 0x558);
u32 m1088;
f32 m1072;
u64 m1075;
v4f m1069;
u64 m1085;
u64 m1083;
u64 m1084;
u64 m1076;
f32 m1073;
f32 m1074;
if ((u32)(v404 & 0x16u) != 0) {
u64 v405 = (u64)(s32)self->mUnk4A8;
u32 m1066;
f32 m1050;
u64 m1053;
v4f m1047;
u64 m1063;
u64 m1061;
u64 m1062;
u64 m1054;
f32 m1051;
f32 m1052;
if ((u32)v405 == 0) {
m1066 = v404;
m1050 = m859;
m1053 = m861;
m1047 = m856;
m1063 = m871;
m1061 = m869;
m1062 = m870;
m1054 = m862;
m1051 = JUNK_S(5);
m1052 = JUNK_S(6);
} else {
u64 v406 = self->mUnk18;
u64 t413 = (u64)(v405 << 5);
u64 v407 = self->mUnk38;
u32 v408 = At<u32>((void*)v406, 0x38);
u32 v409 = At<u32>((void*)v406, 0x3C);
u32 v410 = At<u32>((void*)v406, 0x40);
u64 t414 = (u64)((u64)v410 & 0x7FFull);
u64 t415 = (u64)((u64)v409 & 0x7FFull);
u64 t416 = (u64)((u64)v408 & 0x7FFull);
u64 t417 = (u64)(v407 + (t414 << 2));
u64 v411 = self->mUnk4B0;
u64 t418 = (u64)(v407 + (t415 << 2));
u64 t419 = (u64)(v407 + (t416 << 2));
f32 m1032;
u64 m1035;
v4f m1029;
u64 m1041;
u64 m1036;
f32 m1033;
f32 m1034;
v4f l54 = m856;
f32 l55 = m859;
u64 l56 = m861;
u64 l57 = t413;
u64 l58 = (u64)((u64)v411 + 0x1C);
for (;;) {
At<u8>(frame, 0x18C) = 0x0;
u64 v412 = self->mUnk4A0;
At<u8>(frame, 0x1EC) = 0x0;
u32 v413 = At<u32>((void*)l58, -0x1C);
u64 t420 = (u64)(v412 + ((u64)v413 << 4));
At<u8>(frame, 0x1DC) = 0x0;
u64 v414 = At<u64>((void*)t420, 0x8);
u64 v415 = self->mUnk520;
u64 v416 = At<u64>((void*)v414, 0x20);
u32 v417 = At<u32>((void*)v414, 0x28);
At<u32>((void*)v415, 0x8) = v417;
At<u64>((void*)v415, 0x0) = v416;
u64 v418 = self->mUnk520;
u64 v419 = (u64)(s32)self->mUnk518;
u64 t421 = (u64)(v418 + (u64)(s64)(s32)(u32)v419 * (u64)(s64)(s32)0xCu);
u32 v420 = At<u32>((void*)v414, 0x34);
u64 v421 = At<u64>((void*)v414, 0x2C);
At<u64>((void*)t421, -0xC) = v421;
At<u32>((void*)t421, -0x4) = v420;
u32 v422 = At<u32>((void*)l58, -0xC);
f32 m876;
f32 m877;
f32 m879;
f32 m880;
f32 m881;
f32 m882;
f32 m883;
u64 m885;
v4f m878;
u64 m884;
if ((u32)(v422 + 0x1u) == 0) {
m876 = JUNK_S(0);
m877 = JUNK_S(1);
m879 = JUNK_S(2);
m880 = JUNK_S(3);
m881 = l55;
m882 = JUNK_S(5);
m883 = JUNK_S(6);
m885 = JUNK_X(1);
m878 = l54;
m884 = l56;
} else {
u64 v423 = self->mUnk520;
f32 v424 = At<f32>((void*)t417, 0x0);
f32 v425 = At<f32>((void*)t417, 0x4);
f32 v426 = At<f32>((void*)t417, 0x8);
f32 v427 = At<f32>((void*)t419, 0x8);
f32 v428 = At<f32>((void*)t419, 0xC);
f32 v429 = At<f32>((void*)v423, 0x8);
f32 t422 = v429 * v426;
f32 v430 = At<f32>((void*)v423, 0x0);
f32 v431 = At<f32>((void*)v423, 0x4);
f32 v432 = At<f32>((void*)t419, 0x0);
f32 v433 = At<f32>((void*)t419, 0x4);
f32 t423 = v430 * v424;
f32 t424 = v431 * v425;
f32 t425 = t424 * v427;
f32 t426 = t424 * v433;
f32 t427 = __builtin_elementwise_fma(v433, t423, t425);
f32 t428 = t422 * v427;
f32 t429 = __builtin_elementwise_fma(v432, t423, t428);
f32 t430 = t423 * v428;
f32 t431 = __builtin_elementwise_fma(v432, t424, t430);
f32 t432 = __builtin_elementwise_fma(v432, t422, t426);
f32 t433 = __builtin_elementwise_fma(-(t424), v428, t429);
f32 t434 = __builtin_elementwise_fma(v428, t422, t427);
f32 t435 = __builtin_elementwise_fma(-(t422), v433, t431);
f32 t436 = __builtin_elementwise_fma(-(t423), v427, t432);
f32 t437 = v433 * t434;
f32 t438 = __builtin_elementwise_fma(t433, v432, t437);
f32 t439 = v427 * t434;
f32 t440 = __builtin_elementwise_fma(t435, v432, t439);
f32 t441 = v428 * t434;
f32 t442 = __builtin_elementwise_fma(t436, v432, t441);
f32 t443 = __builtin_elementwise_fma(-(t435), v428, t438);
f32 t444 = __builtin_elementwise_fma(-(t436), v433, t440);
f32 t445 = __builtin_elementwise_fma(-(t433), v427, t442);
f32 t446 = __builtin_elementwise_fma(v427, t436, t443);
f32 t447 = __builtin_elementwise_fma(v428, t433, t444);
f32 t448 = __builtin_elementwise_fma(v433, t435, t445);
f32 v434 = At<f32>((void*)t418, 0x8);
f32 v435 = At<f32>((void*)t418, 0x0);
f32 v436 = At<f32>((void*)t418, 0x4);
At<u8>(frame, 0x18C) = 0x1;
u64 v437 = self->mUnk1A0;
u32 v438 = (u32)At<u8>((void*)v437, 0x27C);
f32 t449 = v435 + t446;
f32 t450 = v436 + t447;
f32 t451 = v434 + t448;
At<f32>(frame, 0x180) = t449;
At<f32>(frame, 0x184) = t450;
At<f32>(frame, 0x188) = t451;
Floats4f r44 = Fn_fn_710031C78C(self, (u64)v438, 0x1, (frame + 0x180), (frame + 0x1E0), (frame + 0x1D0));
u64 xj44_0 = JUNK_X(0);
u64 xj44_1 = JUNK_X(1);
u64 v439 = (u64)(s32)At<u32>((void*)l58, -0xC);
u64 v440 = self->mUnk4C0;
u64 t452 = (u64)(v440 + (v439 << 4));
u64 v441 = self->mUnk18;
f32 v442 = self->mUnkB4;
f32 v443 = self->mUnkB8;
u32 v444 = At<u32>((void*)v441, 0x34);
u64 v445 = At<u64>(frame, 0x80);
u64 v446 = At<u64>(frame, 0x88);
u64 v447 = At<u64>((void*)t452, 0x8);
u64 v448 = At<u64>((void*)v447, 0x18);
u64 v449 = At<u64>((void*)v447, 0x38);
u32 v450 = At<u32>((void*)v448, 0x28);
u64 t453 = (u64)((u64)v450 & 0x7FFull);
u64 t454 = (u64)(v449 + (t453 << 2));
u64 v451 = self->mUnk38;
At<f32>((void*)t454, 0x0) = r44.f0;
At<f32>((void*)t454, 0x4) = r44.f1;
At<f32>((void*)t454, 0x8) = r44.f2;
At<f32>((void*)t454, 0xC) = r44.f3;
f32 v452 = At<f32>((void*)t417, 0x0);
f32 v453 = At<f32>((void*)t417, 0x4);
u64 v454 = At<u64>((void*)v447, 0x38);
u32 v455 = At<u32>((void*)v448, 0x30);
f32 t455 = v452 + -0.0009765625f;
u64 t456 = (u64)((u64)v455 & 0x7FFull);
u64 t457 = (u64)(v454 + (t456 << 2));
f32 t458 = v453 + -0.0009765625f;
f32 t459 = (t455 >= 0.0f) ? v452 : 0.0009765625f;
f32 v456 = At<f32>((void*)t417, 0x8);
f32 t460 = (t458 >= 0.0f) ? v453 : 0.0009765625f;
f32 t461 = v456 + -0.0009765625f;
At<f32>((void*)t457, 0x0) = t459;
At<f32>((void*)t457, 0x4) = t460;
f32 t462 = v442 + v443;
f32 t463 = (t461 >= 0.0f) ? v456 : 0.0009765625f;
At<f32>((void*)t457, 0x8) = t463;
u32 v457 = At<u32>((void*)v448, 0x2C);
u64 v458 = At<u64>((void*)v447, 0x38);
u64 t464 = (u64)((u64)v457 & 0x7FFull);
u64 t465 = (u64)(v458 + (t464 << 2));
u64 v459 = At<u64>(frame, 0x180);
At<u64>((void*)t465, 0x0) = v459;
u32 v460 = At<u32>(frame, 0x188);
At<u32>((void*)t465, 0x8) = v460;
u64 t466 = (u64)((u64)v444 & 0x7FFull);
u32 v461 = At<u32>((void*)v448, 0x34);
u64 t467 = (u64)(v451 + (t466 << 2));
u64 v462 = At<u64>((void*)v447, 0x38);
u64 v463 = At<u64>((void*)t467, 0x0);
u64 v464 = At<u64>((void*)t467, 0x8);
u64 t468 = (u64)((u64)v461 & 0x7FFull);
u64 t469 = (u64)(v462 + (t468 << 2));
At<u64>((void*)t469, 0x0) = v463;
At<u64>((void*)t469, 0x8) = v464;
At<f32>((void*)v447, 0xB4) = t462;
m876 = t462;
m877 = t460;
m879 = t463;
m880 = v456;
m881 = v442;
m882 = v443;
m883 = 0.0009765625f;
m885 = xj44_1;
m878 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v445), vcreate_u64(v446)));
m884 = xj44_0;
}
u32 v465 = At<u32>((void*)l58, -0x8);
f32 m908;
f32 m909;
f32 m911;
f32 m912;
f32 m913;
f32 m914;
f32 m915;
u64 m917;
v4f m910;
u64 m916;
if ((u32)(v465 + 0x1u) == 0) {
m908 = m876;
m909 = m877;
m911 = m879;
m912 = m880;
m913 = m881;
m914 = m882;
m915 = m883;
m917 = m885;
m910 = m878;
m916 = m884;
} else {
u32 v466 = (u32)At<u8>(frame, 0x1EC);
f32 m892;
f32 m893;
f32 m898;
f32 m900;
f32 m901;
f32 m902;
f32 m903;
f32 m904;
if (v466 != 0) {
m892 = m876;
m893 = m877;
m898 = m879;
m900 = m880;
m901 = m881;
m902 = m882;
m903 = m883;
m904 = JUNK_S(7);
} else {
u64 v467 = self->mUnk520;
u64 v468 = (u64)(s32)self->mUnk518;
u64 t470 = (u64)(v467 + (u64)(s64)(s32)(u32)v468 * (u64)(s64)(s32)0xCu);
f32 v469 = At<f32>((void*)t417, 0x0);
f32 v470 = At<f32>((void*)t417, 0x4);
f32 v471 = At<f32>((void*)t417, 0x8);
f32 v472 = At<f32>((void*)t419, 0x8);
f32 v473 = At<f32>((void*)t419, 0xC);
f32 v474 = At<f32>((void*)t419, 0x0);
f32 v475 = At<f32>((void*)t419, 0x4);
f32 v476 = At<f32>((void*)t470, -0x4);
f32 v477 = At<f32>((void*)t470, -0xC);
f32 v478 = At<f32>((void*)t470, -0x8);
f32 t471 = v478 * v470;
f32 t472 = v477 * v469;
f32 t473 = v476 * v471;
f32 t474 = t471 * v472;
f32 t475 = t471 * v475;
f32 t476 = __builtin_elementwise_fma(v475, t472, t474);
f32 t477 = t473 * v472;
f32 t478 = __builtin_elementwise_fma(v474, t472, t477);
f32 t479 = t472 * v473;
f32 t480 = __builtin_elementwise_fma(v474, t471, t479);
f32 t481 = __builtin_elementwise_fma(v474, t473, t475);
f32 t482 = __builtin_elementwise_fma(-(t471), v473, t478);
f32 t483 = __builtin_elementwise_fma(v473, t473, t476);
f32 t484 = __builtin_elementwise_fma(-(t473), v475, t480);
f32 t485 = __builtin_elementwise_fma(-(t472), v472, t481);
f32 t486 = v475 * t483;
f32 t487 = __builtin_elementwise_fma(t482, v474, t486);
f32 t488 = v472 * t483;
f32 t489 = __builtin_elementwise_fma(t484, v474, t488);
f32 t490 = v473 * t483;
f32 t491 = __builtin_elementwise_fma(t485, v474, t490);
f32 t492 = __builtin_elementwise_fma(-(t484), v473, t487);
f32 t493 = __builtin_elementwise_fma(-(t485), v475, t489);
f32 t494 = __builtin_elementwise_fma(-(t482), v472, t491);
f32 t495 = __builtin_elementwise_fma(v472, t485, t492);
f32 t496 = __builtin_elementwise_fma(v473, t482, t493);
f32 t497 = __builtin_elementwise_fma(v475, t484, t494);
f32 v479 = At<f32>((void*)t418, 0x0);
f32 v480 = At<f32>((void*)t418, 0x4);
f32 v481 = At<f32>((void*)t418, 0x8);
At<u8>(frame, 0x1EC) = 0x1;
f32 t498 = v479 + t495;
f32 t499 = v480 + t496;
At<f32>(frame, 0x1E0) = t498;
At<f32>(frame, 0x1E4) = t499;
f32 t500 = v481 + t497;
At<f32>(frame, 0x1E8) = t500;
m892 = t500;
m893 = t499;
m898 = t497;
m900 = v479;
m901 = v480;
m902 = v481;
m903 = v472;
m904 = v473;
}
u64 v482 = self->mUnk1A0;
u32 v483 = (u32)At<u8>((void*)v482, 0x27D);
Floats4f r45 = Fn_fn_710031C78C(self, (u64)v483, 0x0, (frame + 0x180), (frame + 0x1E0), (frame + 0x1D0));
u64 xj45_0 = JUNK_X(0);
u64 xj45_1 = JUNK_X(1);
u64 v484 = (u64)(s32)At<u32>((void*)l58, -0x8);
u64 v485 = self->mUnk4D0;
u64 t501 = (u64)(v485 + (v484 << 4));
u64 v486 = self->mUnk18;
f32 v487 = self->mUnkB4;
f32 v488 = self->mUnkB8;
u32 v489 = At<u32>((void*)v486, 0x34);
u64 v490 = At<u64>(frame, 0x80);
u64 v491 = At<u64>(frame, 0x88);
u64 v492 = At<u64>((void*)t501, 0x8);
u64 v493 = At<u64>((void*)v492, 0x18);
u64 v494 = At<u64>((void*)v492, 0x38);
u32 v495 = At<u32>((void*)v493, 0x28);
u64 t502 = (u64)((u64)v495 & 0x7FFull);
u64 t503 = (u64)(v494 + (t502 << 2));
u64 v496 = self->mUnk38;
At<f32>((void*)t503, 0x0) = r45.f0;
At<f32>((void*)t503, 0x4) = r45.f1;
At<f32>((void*)t503, 0x8) = r45.f2;
At<f32>((void*)t503, 0xC) = r45.f3;
f32 v497 = At<f32>((void*)t417, 0x0);
f32 v498 = At<f32>((void*)t417, 0x4);
u64 v499 = At<u64>((void*)v492, 0x38);
u32 v500 = At<u32>((void*)v493, 0x30);
f32 t504 = v497 + -0.0009765625f;
u64 t505 = (u64)((u64)v500 & 0x7FFull);
u64 t506 = (u64)(v499 + (t505 << 2));
f32 t507 = v498 + -0.0009765625f;
f32 t508 = (t504 >= 0.0f) ? v497 : 0.0009765625f;
f32 v501 = At<f32>((void*)t417, 0x8);
f32 t509 = (t507 >= 0.0f) ? v498 : 0.0009765625f;
f32 t510 = v501 + -0.0009765625f;
At<f32>((void*)t506, 0x0) = t508;
At<f32>((void*)t506, 0x4) = t509;
f32 t511 = v487 + v488;
f32 t512 = (t510 >= 0.0f) ? v501 : 0.0009765625f;
At<f32>((void*)t506, 0x8) = t512;
u32 v502 = At<u32>((void*)v493, 0x2C);
u64 v503 = At<u64>((void*)v492, 0x38);
u64 t513 = (u64)((u64)v502 & 0x7FFull);
u64 t514 = (u64)(v503 + (t513 << 2));
u64 v504 = At<u64>(frame, 0x1E0);
At<u64>((void*)t514, 0x0) = v504;
u32 v505 = At<u32>(frame, 0x1E8);
At<u32>((void*)t514, 0x8) = v505;
u64 t515 = (u64)((u64)v489 & 0x7FFull);
u32 v506 = At<u32>((void*)v493, 0x34);
u64 t516 = (u64)(v496 + (t515 << 2));
u64 v507 = At<u64>((void*)v492, 0x38);
u64 v508 = At<u64>((void*)t516, 0x0);
u64 v509 = At<u64>((void*)t516, 0x8);
u64 t517 = (u64)((u64)v506 & 0x7FFull);
u64 t518 = (u64)(v507 + (t517 << 2));
At<u64>((void*)t518, 0x0) = v508;
At<u64>((void*)t518, 0x8) = v509;
At<f32>((void*)v492, 0xB4) = t511;
m908 = t511;
m909 = t509;
m911 = t512;
m912 = v501;
m913 = v487;
m914 = v488;
m915 = 0.0009765625f;
m917 = xj45_1;
m910 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v490), vcreate_u64(v491)));
m916 = xj45_0;
}
u32 v510 = At<u32>((void*)l58, 0x0);
v4f m1013;
f32 m1016;
u64 m1019;
u64 m1020;
f32 m1017;
f32 m1018;
if ((u32)(v510 + 0x1u) == 0) {
m1013 = m910;
m1016 = m913;
m1019 = m916;
m1020 = m917;
m1017 = m914;
m1018 = m915;
} else {
u32 v511 = (u32)At<u8>((void*)v414, 0xCF);
f32 m940;
f32 m941;
f32 m943;
f32 m944;
f32 m945;
f32 m946;
f32 m947;
u64 m949;
v4f m942;
u64 m948;
if (v511 == 0) {
m940 = m908;
m941 = m909;
m943 = m911;
m944 = m912;
m945 = m913;
m946 = m914;
m947 = m915;
m949 = m917;
m942 = m910;
m948 = m916;
} else {
u32 v512 = (u32)At<u8>(frame, 0x1EC);
f32 m924;
f32 m925;
f32 m930;
f32 m932;
f32 m933;
f32 m934;
f32 m935;
f32 m936;
if (v512 != 0) {
m924 = m908;
m925 = m909;
m930 = m911;
m932 = m912;
m933 = m913;
m934 = m914;
m935 = m915;
m936 = JUNK_S(7);
} else {
u64 v513 = self->mUnk520;
u64 v514 = (u64)(s32)self->mUnk518;
u64 t519 = (u64)(v513 + (u64)(s64)(s32)(u32)v514 * (u64)(s64)(s32)0xCu);
f32 v515 = At<f32>((void*)t417, 0x0);
f32 v516 = At<f32>((void*)t417, 0x4);
f32 v517 = At<f32>((void*)t417, 0x8);
f32 v518 = At<f32>((void*)t419, 0x8);
f32 v519 = At<f32>((void*)t419, 0xC);
f32 v520 = At<f32>((void*)t419, 0x0);
f32 v521 = At<f32>((void*)t419, 0x4);
f32 v522 = At<f32>((void*)t519, -0x4);
f32 v523 = At<f32>((void*)t519, -0xC);
f32 v524 = At<f32>((void*)t519, -0x8);
f32 t520 = v524 * v516;
f32 t521 = v523 * v515;
f32 t522 = v522 * v517;
f32 t523 = t520 * v518;
f32 t524 = t520 * v521;
f32 t525 = __builtin_elementwise_fma(v521, t521, t523);
f32 t526 = t522 * v518;
f32 t527 = __builtin_elementwise_fma(v520, t521, t526);
f32 t528 = t521 * v519;
f32 t529 = __builtin_elementwise_fma(v520, t520, t528);
f32 t530 = __builtin_elementwise_fma(v520, t522, t524);
f32 t531 = __builtin_elementwise_fma(-(t520), v519, t527);
f32 t532 = __builtin_elementwise_fma(v519, t522, t525);
f32 t533 = __builtin_elementwise_fma(-(t522), v521, t529);
f32 t534 = __builtin_elementwise_fma(-(t521), v518, t530);
f32 t535 = v521 * t532;
f32 t536 = __builtin_elementwise_fma(t531, v520, t535);
f32 t537 = v518 * t532;
f32 t538 = __builtin_elementwise_fma(t533, v520, t537);
f32 t539 = v519 * t532;
f32 t540 = __builtin_elementwise_fma(t534, v520, t539);
f32 t541 = __builtin_elementwise_fma(-(t533), v519, t536);
f32 t542 = __builtin_elementwise_fma(-(t534), v521, t538);
f32 t543 = __builtin_elementwise_fma(-(t531), v518, t540);
f32 t544 = __builtin_elementwise_fma(v518, t534, t541);
f32 t545 = __builtin_elementwise_fma(v519, t531, t542);
f32 t546 = __builtin_elementwise_fma(v521, t533, t543);
f32 v525 = At<f32>((void*)t418, 0x0);
f32 v526 = At<f32>((void*)t418, 0x4);
f32 v527 = At<f32>((void*)t418, 0x8);
At<u8>(frame, 0x1EC) = 0x1;
f32 t547 = v525 + t544;
f32 t548 = v526 + t545;
At<f32>(frame, 0x1E0) = t547;
At<f32>(frame, 0x1E4) = t548;
f32 t549 = v527 + t546;
At<f32>(frame, 0x1E8) = t549;
m924 = t549;
m925 = t548;
m930 = t546;
m932 = v525;
m933 = v526;
m934 = v527;
m935 = v518;
m936 = v519;
}
u64 v528 = self->mUnk1A0;
u32 v529 = (u32)At<u8>((void*)v528, 0x27E);
Floats4f r46 = Fn_fn_710031C78C(self, (u64)v529, 0x0, (frame + 0x180), (frame + 0x1E0), (frame + 0x1D0));
u64 xj46_0 = JUNK_X(0);
u64 xj46_1 = JUNK_X(1);
u64 v530 = (u64)(s32)At<u32>((void*)l58, 0x0);
u64 v531 = self->mUnk4F0;
u64 t550 = (u64)(v531 + (v530 << 4));
u64 v532 = self->mUnk18;
f32 v533 = self->mUnkB4;
f32 v534 = self->mUnkB8;
u32 v535 = At<u32>((void*)v532, 0x34);
u64 v536 = At<u64>(frame, 0x80);
u64 v537 = At<u64>(frame, 0x88);
u64 v538 = At<u64>((void*)t550, 0x8);
u64 v539 = At<u64>((void*)v538, 0x18);
u64 v540 = At<u64>((void*)v538, 0x38);
u32 v541 = At<u32>((void*)v539, 0x28);
u64 t551 = (u64)((u64)v541 & 0x7FFull);
u64 t552 = (u64)(v540 + (t551 << 2));
u64 v542 = self->mUnk38;
At<f32>((void*)t552, 0x0) = r46.f0;
At<f32>((void*)t552, 0x4) = r46.f1;
At<f32>((void*)t552, 0x8) = r46.f2;
At<f32>((void*)t552, 0xC) = r46.f3;
f32 v543 = At<f32>((void*)t417, 0x0);
f32 v544 = At<f32>((void*)t417, 0x4);
u64 v545 = At<u64>((void*)v538, 0x38);
u32 v546 = At<u32>((void*)v539, 0x30);
f32 t553 = v543 + -0.0009765625f;
u64 t554 = (u64)((u64)v546 & 0x7FFull);
u64 t555 = (u64)(v545 + (t554 << 2));
f32 t556 = v544 + -0.0009765625f;
f32 t557 = (t553 >= 0.0f) ? v543 : 0.0009765625f;
f32 v547 = At<f32>((void*)t417, 0x8);
f32 t558 = (t556 >= 0.0f) ? v544 : 0.0009765625f;
f32 t559 = v547 + -0.0009765625f;
At<f32>((void*)t555, 0x0) = t557;
At<f32>((void*)t555, 0x4) = t558;
f32 t560 = v533 + v534;
f32 t561 = (t559 >= 0.0f) ? v547 : 0.0009765625f;
At<f32>((void*)t555, 0x8) = t561;
u32 v548 = At<u32>((void*)v539, 0x2C);
u64 v549 = At<u64>((void*)v538, 0x38);
u64 t562 = (u64)((u64)v548 & 0x7FFull);
u64 t563 = (u64)(v549 + (t562 << 2));
u64 v550 = At<u64>(frame, 0x1E0);
At<u64>((void*)t563, 0x0) = v550;
u32 v551 = At<u32>(frame, 0x1E8);
At<u32>((void*)t563, 0x8) = v551;
u64 t564 = (u64)((u64)v535 & 0x7FFull);
u32 v552 = At<u32>((void*)v539, 0x34);
u64 t565 = (u64)(v542 + (t564 << 2));
u64 v553 = At<u64>((void*)v538, 0x38);
u64 v554 = At<u64>((void*)t565, 0x0);
u64 v555 = At<u64>((void*)t565, 0x8);
u64 t566 = (u64)((u64)v552 & 0x7FFull);
u64 t567 = (u64)(v553 + (t566 << 2));
At<u64>((void*)t567, 0x0) = v554;
At<u64>((void*)t567, 0x8) = v555;
At<f32>((void*)v538, 0xB4) = t560;
m940 = t560;
m941 = t558;
m943 = t561;
m944 = v547;
m945 = v533;
m946 = v534;
m947 = 0.0009765625f;
m949 = xj46_1;
m942 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v536), vcreate_u64(v537)));
m948 = xj46_0;
}
u32 v556 = (u32)At<u8>((void*)v414, 0xD0);
v4f m997;
f32 m1000;
u64 m1003;
u64 m1004;
f32 m1001;
f32 m1002;
if (v556 == 0) {
m997 = m942;
m1000 = m945;
m1003 = m948;
m1004 = m949;
m1001 = m946;
m1002 = m947;
} else {
u32 v557 = At<u32>((void*)l58, -0x18);
v4f m981;
f32 m984;
u64 m987;
u64 m988;
f32 m985;
f32 m986;
if (v557 < 0x2u) {
m981 = m942;
m984 = m945;
m987 = m948;
m988 = m949;
m985 = m946;
m986 = m947;
} else {
u32 v558 = (u32)At<u16>(self, 0x558);
v4f m965;
f32 m968;
u64 m971;
u64 m972;
f32 m969;
f32 m970;
if (((v558 >> 7) & 1) == 0) {
u64 v559 = (u64)(s32)At<u32>((void*)l58, 0x0);
u64 v560 = self->mUnk4F0;
u64 t568 = (u64)(v560 + (v559 << 4));
u32 v561 = (u32)At<u8>((void*)v414, 0xCF);
u64 v562 = At<u64>((void*)t568, 0x8);
u64 v563 = At<u64>((void*)v562, 0x0);
u64 m962;
u32 m961;
if (v561 == 0) {
u64 v564 = At<u64>((void*)v563, 0xC0);
((void (*)(u64, u32, u64, f32, f32, f32, f32, f32, f32, f32, f32))v564)(v562, 0x0, JUNK_X(2), m940, m941, m943, m944, m945, m946, m947, JUNK_S(7));
u64 v565 = (u64)(s32)At<u32>((void*)l58, 0x0);
m962 = v565;
m961 = 0x0;
} else {
u64 v566 = At<u64>((void*)v563, 0xC8);
((void (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v566)(v562, m949, JUNK_X(2), m940, m941, m943, m944, m945, m946, m947, JUNK_S(7));
u64 v567 = (u64)(s32)At<u32>((void*)l58, 0x0);
m962 = v567;
m961 = 0x1;
}
u64 v568 = self->mUnk4F0;
u64 t569 = (u64)(v568 + (m962 << 4));
u64 v569 = At<u64>((void*)t569, 0x8);
u64 v570 = At<u64>((void*)v569, 0x0);
u64 v571 = At<u64>((void*)v570, 0xA0);
Pair2 p49 = ((Pair2 (*)(u64, u32))v571)(v569, (u64)m961);
u64 r49 = p49.x;
u64 y49 = p49.y;
u64 v572 = At<u64>(frame, 0x80);
u64 v573 = At<u64>(frame, 0x88);
m965 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v572), vcreate_u64(v573)));
m968 = JUNK_S(4);
m971 = r49;
m972 = y49;
m969 = JUNK_S(5);
m970 = JUNK_S(6);
} else {
m965 = m942;
m968 = m945;
m971 = m948;
m972 = m949;
m969 = m946;
m970 = m947;
}
m981 = m965;
m984 = m968;
m987 = m971;
m988 = m972;
m985 = m969;
m986 = m970;
}
m997 = m981;
m1000 = m984;
m1003 = m987;
m1004 = m988;
m1001 = m985;
m1002 = m986;
}
m1013 = m997;
m1016 = m1000;
m1019 = m1003;
m1020 = m1004;
m1017 = m1001;
m1018 = m1002;
}
u64 t570 = (u64)(l57 - 0x20ull);
if (l57 == 0x20ull) {
m1032 = m1016;
m1035 = m1019;
m1029 = m1013;
m1041 = t570;
m1036 = m1020;
m1033 = m1017;
m1034 = m1018;
break;
} else {
v4f nl54 = m1013;
f32 nl55 = m1016;
u64 nl56 = m1019;
u64 nl57 = t570;
u64 nl58 = (u64)((u64)l58 + 0x20);
l54 = nl54;
l55 = nl55;
l56 = nl56;
l57 = nl57;
l58 = nl58;
continue;
}
}
u32 v574 = (u32)At<u16>(self, 0x558);
m1066 = v574;
m1050 = m1032;
m1053 = m1035;
m1047 = m1029;
m1063 = 0xFFFFFFFF;
m1061 = t417;
m1062 = m1041;
m1054 = m1036;
m1051 = m1033;
m1052 = m1034;
}
m1088 = m1066;
m1072 = m1050;
m1075 = m1053;
m1069 = m1047;
m1085 = m1063;
m1083 = m1061;
m1084 = m1062;
m1076 = m1054;
m1073 = m1051;
m1074 = m1052;
} else {
m1088 = v404;
m1072 = m859;
m1075 = m861;
m1069 = m856;
m1085 = m871;
m1083 = m869;
m1084 = m870;
m1076 = m862;
m1073 = JUNK_S(5);
m1074 = JUNK_S(6);
}
f32 m1144;
f32 m1145;
f32 m1146;
if (((m1088 >> 3) & 1) != 0) {
u64 v575 = (u64)(s32)self->mUnk4A8;
f32 m1126;
f32 m1127;
f32 m1128;
if ((u32)v575 == 0) {
m1126 = m1072;
m1127 = m1073;
m1128 = m1074;
} else {
u64 v576 = self->mUnk4B0;
u64 t571 = (u64)(v575 << 5);
f32 m1109;
f32 m1110;
f32 m1111;
f32 l59 = m1072;
u64 l60 = t571;
u64 l61 = (u64)((u64)v576 + 0x18);
for (;;) {
u64 v577 = (u64)(s32)At<u32>((void*)l61, 0x0);
f32 m1093;
f32 m1094;
f32 m1095;
if ((u32)((u32)v577 + 0x1u) == 0) {
m1093 = l59;
m1094 = JUNK_S(5);
m1095 = JUNK_S(6);
} else {
u64 v578 = self->mUnk4E0;
u64 t572 = (u64)(v578 + (v577 << 4));
u64 v579 = self->mUnk18;
u32 v580 = At<u32>((void*)v579, 0x34);
u32 v581 = At<u32>((void*)v579, 0x38);
u64 v582 = self->mUnk38;
u32 v583 = At<u32>((void*)v579, 0x3C);
u32 v584 = At<u32>((void*)v579, 0x40);
u64 t573 = (u64)((u64)v581 & 0x7FFull);
u64 v585 = At<u64>((void*)t572, 0x8);
u64 t574 = (u64)((u64)v584 & 0x7FFull);
u64 t575 = (u64)(v582 + (t573 << 2));
u64 t576 = (u64)(v582 + (t574 << 2));
f32 v586 = self->mUnkB4;
f32 v587 = self->mUnkB8;
f32 t577 = v586 + v587;
u64 v588 = At<u64>((void*)v585, 0x18);
u64 v589 = At<u64>((void*)v585, 0x38);
u32 v590 = At<u32>((void*)v588, 0x28);
u64 t578 = (u64)((u64)v590 & 0x7FFull);
u64 t579 = (u64)(v589 + (t578 << 2));
u64 v591 = At<u64>((void*)t575, 0x0);
u64 v592 = At<u64>((void*)t575, 0x8);
At<u64>((void*)t579, 0x0) = v591;
At<u64>((void*)t579, 0x8) = v592;
f32 v593 = At<f32>((void*)t576, 0x0);
f32 v594 = At<f32>((void*)t576, 0x4);
u64 v595 = At<u64>((void*)v585, 0x38);
f32 t580 = v593 + -0.0009765625f;
f32 t581 = v594 + -0.0009765625f;
f32 t582 = (t580 >= 0.0f) ? v593 : 0.0009765625f;
f32 v596 = At<f32>((void*)t576, 0x8);
u32 v597 = At<u32>((void*)v588, 0x30);
f32 t583 = (t581 >= 0.0f) ? v594 : 0.0009765625f;
u64 t584 = (u64)((u64)v597 & 0x7FFull);
f32 t585 = v596 + -0.0009765625f;
u64 t586 = (u64)(v595 + (t584 << 2));
At<f32>((void*)t586, 0x0) = t582;
At<f32>((void*)t586, 0x4) = t583;
f32 t587 = (t585 >= 0.0f) ? v596 : 0.0009765625f;
At<f32>((void*)t586, 0x8) = t587;
u64 t588 = (u64)((u64)v583 & 0x7FFull);
u32 v598 = At<u32>((void*)v588, 0x2C);
u64 t589 = (u64)(v582 + (t588 << 2));
u64 v599 = At<u64>((void*)v585, 0x38);
u64 v600 = At<u64>((void*)t589, 0x0);
u32 v601 = At<u32>((void*)t589, 0x8);
u64 t590 = (u64)((u64)v598 & 0x7FFull);
u64 t591 = (u64)(v599 + (t590 << 2));
At<u32>((void*)t591, 0x8) = v601;
At<u64>((void*)t591, 0x0) = v600;
u64 t592 = (u64)((u64)v580 & 0x7FFull);
u32 v602 = At<u32>((void*)v588, 0x34);
u64 t593 = (u64)(v582 + (t592 << 2));
u64 v603 = At<u64>((void*)v585, 0x38);
u64 t594 = (u64)((u64)v602 & 0x7FFull);
u64 v604 = At<u64>((void*)t593, 0x0);
u64 v605 = At<u64>((void*)t593, 0x8);
u64 t595 = (u64)(v603 + (t594 << 2));
At<u64>((void*)t595, 0x0) = v604;
At<u64>((void*)t595, 0x8) = v605;
At<f32>((void*)v585, 0xB4) = t577;
m1093 = t587;
m1094 = v596;
m1095 = 0.0009765625f;
}
u64 t596 = (u64)(l60 - 0x20ull);
if (l60 == 0x20ull) {
m1109 = m1093;
m1110 = m1094;
m1111 = m1095;
break;
} else {
f32 nl59 = m1093;
u64 nl60 = t596;
u64 nl61 = (u64)((u64)l61 + 0x20);
l59 = nl59;
l60 = nl60;
l61 = nl61;
continue;
}
}
m1126 = m1109;
m1127 = m1110;
m1128 = m1111;
}
m1144 = m1126;
m1145 = m1127;
m1146 = m1128;
} else {
m1144 = m1072;
m1145 = m1073;
m1146 = m1074;
}
m1166 = m1075;
m1163 = m1144;
m1160 = m1069;
m1181 = m1085;
m1179 = m1083;
m1180 = m1084;
m1167 = m1076;
m1164 = m1145;
m1165 = m1146;
}
f64 v606 = At<f64>(frame, 0x48);
f64 t597 = m854 * v606;
u64 v607 = (u64)(s32)self->mUnk4B8;
u64 m1200;
f32 m1197;
v4f m1194;
u64 m1211;
u64 m1201;
f32 m1198;
f32 m1199;
if ((u32)v607 != 0) {
u64 v608 = self->mUnk4C0;
u64 t598 = (u64)(v607 << 4);
u64 m1190;
v4f m1187;
u64 m1192;
u64 m1191;
f64 l62 = v606;
u64 l63 = m1166;
u64 l64 = t598;
u64 l65 = (u64)((u64)v608 + 0x8);
for (;;) {
u64 v609 = At<u64>((void*)l65, 0x0);
u64 v610 = At<u64>((void*)v609, 0x0);
u64 v611 = At<u64>((void*)v610, 0x30);
f64 r50 = ((f64 (*)(u64, u64, u64, f64, f32, f32, f32, f32, f32, f32, f32))v611)(v609, m873, JUNK_X(2), t597, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 xj50_0 = JUNK_X(0);
u64 xj50_1 = JUNK_X(1);
u64 v612 = At<u64>(frame, 0x80);
u64 v613 = At<u64>(frame, 0x88);
u64 t599 = (u64)(l64 - 0x10ull);
if (l64 == 0x10ull) {
m1190 = xj50_0;
m1187 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v612), vcreate_u64(v613)));
m1192 = t599;
m1191 = xj50_1;
break;
} else {
f64 nl62 = r50;
u64 nl63 = xj50_0;
u64 nl64 = t599;
u64 nl65 = (u64)((u64)l65 + 0x10);
l62 = nl62;
l63 = nl63;
l64 = nl64;
l65 = nl65;
continue;
}
}
m1200 = m1190;
m1197 = JUNK_S(4);
m1194 = m1187;
m1211 = m1192;
m1201 = m1191;
m1198 = JUNK_S(5);
m1199 = JUNK_S(6);
} else {
m1200 = m1166;
m1197 = m1163;
m1194 = m1160;
m1211 = m866;
m1201 = m1167;
m1198 = m1164;
m1199 = m1165;
}
u64 v614 = (u64)(s32)self->mUnk4C8;
u64 m1231;
f32 m1228;
v4f m1225;
u64 m1242;
u64 m1232;
f32 m1229;
f32 m1230;
if ((u32)v614 != 0) {
u64 v615 = self->mUnk4D0;
u64 t600 = (u64)(v614 << 4);
u64 m1220;
v4f m1217;
u64 m1222;
u64 m1221;
u64 l66 = m1200;
u64 l67 = t600;
u64 l68 = (u64)((u64)v615 + 0x8);
for (;;) {
u64 v616 = At<u64>((void*)l68, 0x0);
u64 v617 = At<u64>((void*)v616, 0x0);
u64 v618 = At<u64>((void*)v617, 0x30);
Pair2 p51 = ((Pair2 (*)(u64, u64, u64, f64, f32, f32, f32, f32, f32, f32, f32))v618)(v616, m873, JUNK_X(2), t597, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r51 = p51.x;
u64 y51 = p51.y;
u64 v619 = At<u64>(frame, 0x80);
u64 v620 = At<u64>(frame, 0x88);
u64 t601 = (u64)(l67 - 0x10ull);
if (l67 == 0x10ull) {
m1220 = r51;
m1217 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v619), vcreate_u64(v620)));
m1222 = t601;
m1221 = y51;
break;
} else {
u64 nl66 = r51;
u64 nl67 = t601;
u64 nl68 = (u64)((u64)l68 + 0x10);
l66 = nl66;
l67 = nl67;
l68 = nl68;
continue;
}
}
m1231 = m1220;
m1228 = JUNK_S(4);
m1225 = m1217;
m1242 = m1222;
m1232 = m1221;
m1229 = JUNK_S(5);
m1230 = JUNK_S(6);
} else {
m1231 = m1200;
m1228 = m1197;
m1225 = m1194;
m1242 = m1211;
m1232 = m1201;
m1229 = m1198;
m1230 = m1199;
}
u64 v621 = (u64)(s32)self->mUnk4E8;
f32 m1259;
v4f m1256;
u64 m1262;
u64 m1273;
u64 m1263;
f32 m1260;
f32 m1261;
if ((u32)v621 != 0) {
u64 v622 = self->mUnk4F0;
u64 t602 = (u64)(v621 << 4);
v4f m1248;
u64 m1251;
u64 m1253;
u64 m1252;
u64 l69 = m1231;
u64 l70 = t602;
u64 l71 = (u64)((u64)v622 + 0x8);
for (;;) {
u64 v623 = At<u64>((void*)l71, 0x0);
u64 v624 = At<u64>((void*)v623, 0x0);
u64 v625 = At<u64>((void*)v624, 0x30);
Pair2 p52 = ((Pair2 (*)(u64, u64, u64, f64, f32, f32, f32, f32, f32, f32, f32))v625)(v623, m873, JUNK_X(2), t597, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r52 = p52.x;
u64 y52 = p52.y;
u64 v626 = At<u64>(frame, 0x80);
u64 v627 = At<u64>(frame, 0x88);
u64 t603 = (u64)(l70 - 0x10ull);
if (l70 == 0x10ull) {
m1248 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v626), vcreate_u64(v627)));
m1251 = r52;
m1253 = t603;
m1252 = y52;
break;
} else {
u64 nl69 = r52;
u64 nl70 = t603;
u64 nl71 = (u64)((u64)l71 + 0x10);
l69 = nl69;
l70 = nl70;
l71 = nl71;
continue;
}
}
m1259 = JUNK_S(4);
m1256 = m1248;
m1262 = m1251;
m1273 = m1253;
m1263 = m1252;
m1260 = JUNK_S(5);
m1261 = JUNK_S(6);
} else {
m1259 = m1228;
m1256 = m1225;
m1262 = m1231;
m1273 = m1242;
m1263 = m1232;
m1260 = m1229;
m1261 = m1230;
}
u32 v628 = (u32)At<u16>(self, 0x558);
v4f m1349;
f32 m1352;
u64 m1355;
u64 m1368;
u64 m1356;
f32 m1353;
f32 m1354;
if (((v628 >> 3) & 1) == 0) {
m1349 = m1256;
m1352 = m1259;
m1355 = m1262;
m1368 = m1179;
m1356 = m1263;
m1353 = m1260;
m1354 = m1261;
} else {
u64 v629 = (u64)(s32)self->mUnk4A8;
if (!((u32)v629 == 0)) {
u64 v630 = self->mUnk4B0;
u64 t604 = (u64)(v630 + (v629 << 5));
f32 l72 = m1259;
u64 l73 = v630;
for (;;) {
u32 v631 = At<u32>((void*)l73, 0x0);
u64 v632 = self->mUnk4A0;
u64 t605 = (u64)(v632 + ((u64)v631 << 4));
u64 v633 = At<u64>((void*)t605, 0x8);
u64 v634 = (u64)(s32)At<u32>((void*)v633, 0x0);
At<u32>((void*)v633, 0x48) = 0x0;
v4f m1289;
if ((s32)(u32)v634 < (s32)0x2u) {
m1289 = vsetq_lane_f32(l72, vdupq_n_f32(0), 0);
} else {
u64 v635 = At<u64>((void*)v633, 0x8);
f32 m1280;
v4f m1284;
f32 l74 = 0.0f;
u64 l75 = (u64)((u64)v635 + 0x5C);
u64 l76 = 0x1;
for (;;) {
f32 v636 = At<f32>((void*)l75, -0x8);
f32 v637 = At<f32>((void*)l75, -0x4);
f32 v638 = At<f32>((void*)l75, -0x4C);
f32 v639 = At<f32>((void*)l75, -0x48);
f32 t606 = v637 - v639;
f32 v640 = At<f32>((void*)l75, -0x44);
f32 t607 = v636 - v638;
f32 v641 = At<f32>((void*)l75, 0x0);
f32 t608 = v641 - v640;
f32 t609 = t607 * t607;
f32 t610 = __builtin_elementwise_fma(t606, t606, t609);
f32 t611 = __builtin_elementwise_fma(t608, t608, t610);
f32 m1277;
v4f m1279;
if (!(t611 > 0.0f)) {
m1277 = 0.0f;
m1279 = vsetq_lane_f32(v640, vdupq_n_f32(0), 0);
} else {
f64 v642 = At<f64>(G_71013BF2E0, 0);
v4f t612 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t611, vdupq_n_f32(0), 0), 0), m1256, 0);
v4f t613 = vcombine_f32(vget_low_f32(vmaxq_f32(t612, vreinterpretq_f32_f64(vsetq_lane_f64(v642, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t614 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t613)), vdup_n_f32(0));
v4f t615 = vcombine_f32(vget_low_f32(vmulq_f32(t614, t614)), vdup_n_f32(0));
v4f t616 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t613, t615)), vdup_n_f32(0));
v4f t617 = vcombine_f32(vget_low_f32(vmulq_f32(t614, t616)), vdup_n_f32(0));
v4f t618 = vcombine_f32(vget_low_f32(vmulq_f32(t617, t617)), vdup_n_f32(0));
v4f t619 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t613, t618)), vdup_n_f32(0));
v4f t620 = vcombine_f32(vget_low_f32(vmulq_f32(t617, t619)), vdup_n_f32(0));
f32 t621 = t611 * vgetq_lane_f32(t620, 0);
m1277 = t621;
m1279 = t618;
}
left = vdupq_n_f32(m1277);
f32 t622 = m1277 + l74;
At<f32>((void*)v633, 0x48) = t622;
if ((s64)(u64)((u64)l76 + 0x1) < (s64)v634) {
f32 nl74 = t622;
u64 nl75 = (u64)((u64)l75 + 0x44);
u64 nl76 = (u64)((u64)l76 + 0x1);
l74 = nl74;
l75 = nl75;
l76 = nl76;
continue;
} else {
m1280 = t622;
m1284 = m1279;
break;
}
}
if (!(!(m1280 > 1.1920928955078125e-07f))) {
f32 t623 = 1.0f / m1280;
At<f32>((void*)v633, 0x48) = t623;
}
m1289 = m1284;
}
if ((u64)((u64)l73 + 0x20) != t604) {
f32 nl72 = vgetq_lane_f32(m1289, 0);
u64 nl73 = (u64)((u64)l73 + 0x20);
l72 = nl72;
l73 = nl73;
continue;
} else {
break;
}
}
}
u64 v643 = (u64)(s32)self->mUnk4D8;
u64 m1331;
u64 m1344;
u64 m1332;
f32 m1329;
f32 m1330;
if ((u32)v643 == 0) {
m1331 = m1262;
m1344 = m1179;
m1332 = m1263;
m1329 = m1260;
m1330 = m1261;
} else {
u64 v644 = self->mUnk4E0;
u64 t624 = (u64)(v644 + (v643 << 4));
u64 m1322;
u64 m1323;
u64 l77 = m1262;
u64 l78 = 0x0;
u64 l79 = v644;
for (;;) {
u64 v645 = (u64)(s32)self->mUnk4A8;
self->mUnk1C8 = (u32)m1181;
u32 m1316;
if ((u32)v645 == 0) {
goto tail30;
}
{
u64 v646 = self->mUnk4B0;
u64 t625 = (u64)(v645 << 5);
u32 m1311;
u64 l80 = v646;
u64 l81 = t625;
for (;;) {
u32 v647 = At<u32>((void*)l80, 0x18);
if (v647 == (u32)l78) {
u32 v648 = At<u32>((void*)l80, 0x0);
if ((u32)(v648 + 0x1u) != 0) {
m1311 = v648;
break;
} else {
goto tail30;
}
} else {
u64 t626 = (u64)(l81 - 0x20ull);
if (l81 != 0x20ull) {
u64 nl80 = (u64)((u64)l80 + 0x20);
u64 nl81 = t626;
l80 = nl80;
l81 = nl81;
continue;
} else {
goto tail30;
}
}
}
m1316 = m1311;
goto tail31;
}
tail30:;
{
m1316 = 0xFFFFFFFE;
}
tail31:;
self->mUnk1C8 = m1316;
u64 v649 = At<u64>((void*)l79, 0x8);
u64 v650 = At<u64>((void*)v649, 0x0);
u64 v651 = At<u64>((void*)v650, 0x30);
Pair2 p53 = ((Pair2 (*)(u64, u64, u64, f64, f32, f32, f32, f32, f32, f32, f32))v651)(v649, m873, JUNK_X(2), t597, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r53 = p53.x;
u64 y53 = p53.y;
u32 t627 = (u32)((u32)l78 + 0x1u);
if ((u64)((u64)l79 + 0x10) != t624) {
u64 nl77 = r53;
u64 nl78 = (u64)t627;
u64 nl79 = (u64)((u64)l79 + 0x10);
l77 = nl77;
l78 = nl78;
l79 = nl79;
continue;
} else {
m1322 = r53;
m1323 = y53;
break;
}
}
m1331 = m1322;
m1344 = t624;
m1332 = m1323;
m1329 = JUNK_S(5);
m1330 = JUNK_S(6);
}
u64 v652 = At<u64>(frame, 0x80);
u64 v653 = At<u64>(frame, 0x88);
self->mUnk1C8 = (u32)m1181;
m1349 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v652), vcreate_u64(v653)));
m1352 = JUNK_S(4);
m1355 = m1331;
m1368 = m1344;
m1356 = m1332;
m1353 = m1329;
m1354 = m1330;
}
f64 v654 = self->mUnk1B0;
f64 t628 = l5 - m854;
f64 t629 = m854 + v654;
self->mUnk1B0 = t629;
if (t628 > 0.0) {
f64 nl3 = t629;
f64 nl4 = m853;
f64 nl5 = t628;
f64 nl6 = m855;
v4f nl7 = m1349;
f32 nl10 = m1352;
u64 nl11 = m1355;
u64 nl12 = m1273;
u64 nl13 = m1368;
u64 nl14 = m1180;
u64 nl15 = m1181;
u64 nl16 = m873;
bool nl17 = 0x0;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l8 = left;
l7 = nl7;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
m1385 = m1356;
m1371 = t629;
m1380 = m1352;
m1381 = m1353;
m1382 = m1354;
break;
}
}
u64 v655 = self->mUnk00;
u64 v656 = At<u64>((void*)v655, 0x48);
bool r54 = ((bool (*)(void*, u64, u64, f64, f32, f32, f32, f32, f32, f32, f32))v656)(self, m1385, JUNK_X(2), m1371, JUNK_S(1), JUNK_S(2), JUNK_S(3), m1380, m1381, m1382, JUNK_S(7));
At<u64>(self, 0x1D8) = 0x0;
if (!(!r54)) {
u64 v657 = At<u64>(frame, 0x80);
u64 v658 = At<u64>(frame, 0x88);
At<u64>(frame, 0x180) = 0x0;
u64 v659 = (u64)(s32)self->mUnk4A8;
if (!((u32)v659 == 0)) {
u64 v660 = self->mUnk4B0;
f32 v661 = At<f32>(G_71013BECC8, 0);
f32 v662 = At<f32>(G_71013BEC88, 0);
u64 t630 = (u64)(v660 + (v659 << 5));
f32 m1485;
v4f m1486;
f32 l82 = 0.0f;
v4f l83 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v657), vcreate_u64(v658)));
u64 l84 = v660;
for (;;) {
u32 v663 = At<u32>((void*)l84, 0x0);
u64 v664 = self->mUnk4A0;
u64 t631 = (u64)(v664 + ((u64)v663 << 4));
u64 v665 = At<u64>((void*)t631, 0x8);
u64 v666 = (u64)(s32)At<u32>((void*)v665, 0x0);
f32 m1417;
f32 m1418;
if ((u32)v666 == 0) {
m1417 = l82;
m1418 = JUNK_S(3);
} else {
u64 v667 = At<u64>((void*)v665, 0x8);
u64 t632 = (u64)(v666 + (v666 << 4));
u64 t633 = (u64)(t632 << 2);
f32 m1408;
f32 m1409;
f32 l85 = l82;
u64 l86 = t633;
u64 l87 = (u64)((u64)v667 + 0x30);
for (;;) {
u64 v668 = At<u64>(frame, 0x180);
if (v668 == 0) {
At<void*>(frame, 0x180) = (frame + 0x188);
u64 v669 = At<u64>((void*)l87, -0x20);
u32 v670 = At<u32>((void*)l87, -0x18);
At<u32>(frame, 0x190) = v670;
At<u64>(frame, 0x188) = v669;
u64 v671 = At<u64>((void*)l87, -0x20);
u32 v672 = At<u32>((void*)l87, -0x18);
At<u32>(frame, 0x19C) = v672;
At<u64>(frame, 0x194) = v671;
} else {
u32 v673 = At<u32>((void*)v668, 0x14);
f64 v674 = At<f64>((void*)v668, 0xC);
u32 v675 = At<u32>((void*)l87, -0x18);
f64 v676 = At<f64>((void*)l87, -0x20);
f64 t634 = __builtin_bit_cast(f64, (u64)v673);
f64 t635 = __builtin_bit_cast(f64, (u64)v675);
v4f t636 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v674, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v676, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t637 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t634, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v674, vdupq_n_f64(0), 0))), 1));
u64 v677 = At<u64>((void*)v668, 0x0);
u64 v678 = At<u64>((void*)v668, 0x8);
At<f64>((void*)v668, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t636), 0);
v4f t638 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t635, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v676, vdupq_n_f64(0), 0))), 1));
v4f t639 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v677), vcreate_u64(v678))), t638);
At<f64>((void*)v668, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t639), 0);
v4f t640 = vmaxq_f32(t637, t638);
At<f32>((void*)v668, 0x8) = vgetq_lane_f32(t639, 2);
At<f32>((void*)v668, 0x14) = vgetq_lane_f32(t640, 2);
}
f32 v679 = At<f32>((void*)l87, 0x0);
f32 v680 = At<f32>((void*)l87, 0x4);
f32 t641 = l85 - v679;
f32 t642 = (t641 >= 0.0f) ? l85 : v679;
f32 t643 = t642 - v680;
f32 t644 = (t643 >= 0.0f) ? t642 : v680;
u64 t645 = (u64)(l86 - 0x44ull);
if (l86 != 0x44ull) {
f32 nl85 = t644;
u64 nl86 = t645;
u64 nl87 = (u64)((u64)l87 + 0x44);
l85 = nl85;
l86 = nl86;
l87 = nl87;
continue;
} else {
m1408 = t644;
m1409 = t643;
break;
}
}
m1417 = m1408;
m1418 = m1409;
}
u64 v681 = (u64)(s32)At<u32>((void*)v665, 0x10);
f32 m1471;
v4f m1472;
if ((u32)v681 != 0) {
u64 v682 = At<u64>((void*)v665, 0x18);
u64 t646 = (u64)(v682 + (v681 << 4));
f32 m1461;
v4f m1462;
f32 l88 = m1417;
f32 l89 = m1418;
u64 l90 = v682;
for (;;) {
u64 v683 = (u64)(s32)At<u32>((void*)l90, 0x0);
f32 m1452;
f32 m1453;
if ((u32)v683 == 0) {
m1452 = l88;
m1453 = l89;
} else {
u64 v684 = At<u64>((void*)l90, 0x8);
u64 t647 = (u64)(v684 + (v683 << 4));
f32 m1445;
f32 m1446;
f32 l91 = l88;
f32 l92 = l89;
u64 l93 = v684;
for (;;) {
u64 v685 = (u64)(s32)At<u32>((void*)l93, 0x0);
f32 m1438;
f32 m1439;
if ((u32)v685 == 0) {
m1438 = l91;
m1439 = l92;
} else {
u64 v686 = At<u64>((void*)l93, 0x8);
u64 t648 = (u64)(v685 + (v685 << 1));
u64 t649 = (u64)(t648 << 2);
f32 m1431;
f32 m1432;
f32 l94 = l91;
u64 l95 = v686;
u64 l96 = t649;
for (;;) {
u64 v687 = At<u64>(frame, 0x180);
if (v687 == 0) {
At<void*>(frame, 0x180) = (frame + 0x188);
u64 v688 = At<u64>((void*)l95, 0x0);
u32 v689 = At<u32>((void*)l95, 0x8);
At<u32>(frame, 0x190) = v689;
At<u64>(frame, 0x188) = v688;
u64 v690 = At<u64>((void*)l95, 0x0);
u32 v691 = At<u32>((void*)l95, 0x8);
At<u32>(frame, 0x19C) = v691;
At<u64>(frame, 0x194) = v690;
} else {
u32 v692 = At<u32>((void*)v687, 0x14);
f64 v693 = At<f64>((void*)v687, 0xC);
u32 v694 = At<u32>((void*)l95, 0x8);
f64 v695 = At<f64>((void*)l95, 0x0);
f64 t650 = __builtin_bit_cast(f64, (u64)v692);
f64 t651 = __builtin_bit_cast(f64, (u64)v694);
v4f t652 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v693, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v695, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t653 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t650, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v693, vdupq_n_f64(0), 0))), 1));
u64 v696 = At<u64>((void*)v687, 0x0);
u64 v697 = At<u64>((void*)v687, 0x8);
At<f64>((void*)v687, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t652), 0);
v4f t654 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t651, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v695, vdupq_n_f64(0), 0))), 1));
v4f t655 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v696), vcreate_u64(v697))), t654);
At<f64>((void*)v687, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t655), 0);
v4f t656 = vmaxq_f32(t653, t654);
At<f32>((void*)v687, 0x8) = vgetq_lane_f32(t655, 2);
At<f32>((void*)v687, 0x14) = vgetq_lane_f32(t656, 2);
}
f32 t657 = l94 + v661;
f32 t658 = (t657 >= 0.0f) ? l94 : v662;
f32 t659 = t658 + v661;
f32 t660 = (t659 >= 0.0f) ? t658 : v662;
u64 t661 = (u64)(l96 - 0xCull);
if (l96 != 0xCull) {
f32 nl94 = t660;
u64 nl95 = (u64)((u64)l95 + 0xC);
u64 nl96 = t661;
l94 = nl94;
l95 = nl95;
l96 = nl96;
continue;
} else {
m1431 = t660;
m1432 = t659;
break;
}
}
m1438 = m1431;
m1439 = m1432;
}
if ((u64)((u64)l93 + 0x10) != t647) {
f32 nl91 = m1438;
f32 nl92 = m1439;
u64 nl93 = (u64)((u64)l93 + 0x10);
l91 = nl91;
l92 = nl92;
l93 = nl93;
continue;
} else {
m1445 = m1438;
m1446 = m1439;
break;
}
}
m1452 = m1445;
m1453 = m1446;
}
u64 v698 = At<u64>(frame, 0x80);
u64 v699 = At<u64>(frame, 0x88);
if ((u64)((u64)l90 + 0x10) == t646) {
m1461 = m1452;
m1462 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v698), vcreate_u64(v699)));
break;
} else {
f32 nl88 = m1452;
f32 nl89 = m1453;
u64 nl90 = (u64)((u64)l90 + 0x10);
l88 = nl88;
l89 = nl89;
l90 = nl90;
continue;
}
}
m1471 = m1461;
m1472 = m1462;
} else {
m1471 = m1417;
m1472 = l83;
}
if ((u64)((u64)l84 + 0x20) != t630) {
f32 nl82 = m1471;
v4f nl83 = m1472;
u64 nl84 = (u64)((u64)l84 + 0x20);
l82 = nl82;
l83 = nl83;
l84 = nl84;
continue;
} else {
m1485 = m1471;
m1486 = m1472;
break;
}
}
u64 v700 = At<u64>(frame, 0x180);
if (!(v700 == 0)) {
u64 v701 = self->mUnk18;
u64 v702 = self->mUnk38;
u32 v703 = At<u32>((void*)v701, 0xA8);
u32 v704 = At<u32>((void*)v701, 0xAC);
u32 v705 = At<u32>((void*)v701, 0xB0);
u64 t662 = (u64)((u64)v704 & 0x7FFull);
u64 t663 = (u64)((u64)v705 & 0x7FFull);
u64 t664 = (u64)(v702 + (t662 << 2));
u64 t665 = (u64)(v702 + (t663 << 2));
f32 v706 = At<f32>((void*)t664, 0x8);
f32 v707 = At<f32>((void*)t664, 0xC);
f32 v708 = At<f32>((void*)t664, 0x0);
f32 v709 = At<f32>((void*)t664, 0x4);
f32 v710 = At<f32>((void*)t665, 0x8);
f32 v711 = At<f32>((void*)t665, 0x0);
f32 v712 = At<f32>((void*)t665, 0x4);
u64 t666 = (u64)((u64)v703 & 0x7FFull);
u64 t667 = (u64)(v702 + (t666 << 2));
u64 t668 = (u64)(t667 + 0x8ull);
f32 t669 = v709 + v709;
f32 t670 = v707 + v707;
f32 t671 = v706 + v706;
f32 t672 = v708 * t670;
f32 t673 = t669 * v706;
f32 t674 = v707 * t670;
f32 t675 = v709 * t669;
f32 t676 = v706 * t671;
f32 t677 = v708 * t671;
f32 t678 = v708 * t669;
f32 t679 = t673 - t672;
f32 t680 = 1.0f - t676;
f32 t681 = 1.0f - t675;
f32 t682 = v712 * t679;
f32 t683 = t680 - t674;
f32 t684 = t681 - t676;
f32 t685 = v711 * t683;
v4f t686 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t682, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t685, vdupq_n_f32(0), 0), 1);
f32 t687 = t669 * v707;
f32 t688 = t671 * v707;
f32 t689 = t673 + t672;
f32 t690 = t681 - t674;
f32 t691 = t687 + t677;
f32 t692 = t687 - t677;
f32 t693 = t678 + t688;
f32 t694 = t688 - t678;
f32 t695 = t691 * v710;
f32 t696 = v711 * t692;
f32 t697 = t694 * v710;
v4f t698 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t695, vdupq_n_f32(0), 0), 0), t686, 2);
f32 t699 = v711 * t689;
f32 t700 = v712 * t690;
f32 t701 = t693 * v712;
v4f t702 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t700, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t699, vdupq_n_f32(0), 0), 1);
v4f t703 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t701, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t696, vdupq_n_f32(0), 0), 1);
f32 v713 = At<f32>((void*)t667, 0x0);
v4f t704 = vsetq_lane_f32(v713, t698, 3);
f32 v714 = At<f32>(frame, 0x188);
f32 v715 = At<f32>(frame, 0x18C);
f32 t705 = v715 - m1485;
f32 v716 = At<f32>(frame, 0x198);
f32 v717 = At<f32>(frame, 0x19C);
f32 t706 = v714 - m1485;
f32 v718 = At<f32>(frame, 0x190);
f32 v719 = At<f32>(frame, 0x194);
f32 t707 = m1485 + v719;
v4f t708 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t697, vdupq_n_f32(0), 0), 0), t702, 2);
v4f t709 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t705, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t706, vdupq_n_f32(0), 0), 1);
f32 t710 = m1485 + v716;
f32 v720 = At<f32>((void*)t667, 0x4);
v4f t711 = vsetq_lane_f32(v720, t708, 3);
u64 v721 = At<u64>(self, 0x1D8);
v4f t712 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t710, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t707, vdupq_n_f32(0), 0), 1);
f32 t713 = v718 - m1485;
f32 t714 = m1485 + v717;
v4f t715 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t713, vdupq_n_f32(0), 0), 0), m1486, 0);
v4f t716 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t714, vdupq_n_f32(0), 0), 0), m1486, 0);
f32 t717 = t684 * v710;
v4f t718 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t717, vdupq_n_f32(0), 0), 0), t703, 2);
v4f t719 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t715), 0), vreinterpretq_u64_f32(t709), 1));
v4f t720 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t716), 0), vreinterpretq_u64_f32(t712), 1));
f32 v722 = At<f32>((void*)t668, 0x0);
v4f t721 = vsetq_lane_f32(v722, t718, 3);
v4f t722 = vmulq_f32(t704, t719);
v4f t723 = vmulq_f32(t704, t720);
v4f t724 = vmulq_f32(t711, t719);
v4f t725 = vmulq_f32(t711, t720);
v4f t726 = vminq_f32(t722, t723);
v4f t727 = vmaxq_f32(t722, t723);
v4f t728 = vextq_f32(t727, t727, 2);
v4f t729 = vminq_f32(t724, t725);
v4f t730 = vcombine_f32(vget_low_f32(vaddq_f32(t728, t727)), vdup_n_f32(0));
v4f t731 = vmaxq_f32(t724, t725);
v4f t732 = vextq_f32(t726, t726, 2);
v4f t733 = vcombine_f32(vget_low_f32(vaddq_f32(t732, t726)), vdup_n_f32(0));
v4f t734 = vcombine_f32(vpadd_f32(vget_low_f32(t730), vget_low_f32(t730)), vdup_n_f32(0));
v4f t735 = vextq_f32(t729, t729, 2);
v4f t736 = vcombine_f32(vpadd_f32(vget_low_f32(t733), vget_low_f32(t733)), vdup_n_f32(0));
v4f t737 = vcombine_f32(vget_low_f32(vaddq_f32(t735, t729)), vdup_n_f32(0));
v4f t738 = vcombine_f32(vpadd_f32(vget_low_f32(t737), vget_low_f32(t737)), vdup_n_f32(0));
v4f t739 = vmulq_f32(t721, t719);
v4f t740 = vextq_f32(t731, t731, 2);
v4f t741 = vmulq_f32(t721, t720);
v4f t742 = vcombine_f32(vget_low_f32(vaddq_f32(t740, t731)), vdup_n_f32(0));
v4f t743 = vminq_f32(t739, t741);
v4f t744 = vcombine_f32(vpadd_f32(vget_low_f32(t742), vget_low_f32(t742)), vdup_n_f32(0));
v4f t745 = vmaxq_f32(t739, t741);
v4f t746 = vextq_f32(t743, t743, 2);
v4f t747 = vextq_f32(t745, t745, 2);
v4f t748 = vcombine_f32(vget_low_f32(vaddq_f32(t746, t743)), vdup_n_f32(0));
v4f t749 = vcombine_f32(vget_low_f32(vaddq_f32(t747, t745)), vdup_n_f32(0));
v4f t750 = vcombine_f32(vzip1_f32(vget_low_f32(t736), vget_low_f32(t738)), vdup_n_f32(0));
v4f t751 = vcombine_f32(vzip1_f32(vget_low_f32(t734), vget_low_f32(t744)), vdup_n_f32(0));
v4f t752 = vcombine_f32(vpadd_f32(vget_low_f32(t748), vget_low_f32(t748)), vdup_n_f32(0));
v4f t753 = vcombine_f32(vpadd_f32(vget_low_f32(t749), vget_low_f32(t749)), vdup_n_f32(0));
if (v721 == 0) {
At<f64>(self, 0x1E0) = vgetq_lane_f64(vreinterpretq_f64_f32(t750), 0);
At<void*>(self, 0x1D8) = (u8*)self + 0x1E0;
At<f32>(self, 0x1E8) = vgetq_lane_f32(t752, 0);
At<f64>(self, 0x1EC) = vgetq_lane_f64(vreinterpretq_f64_f32(t751), 0);
At<f32>(self, 0x1F4) = vgetq_lane_f32(t753, 0);
} else {
v4f t754 = vsetq_lane_f32(0.0f, t752, 1);
u64 v723 = At<u64>((void*)v721, 0x0);
u64 v724 = At<u64>((void*)v721, 0x8);
u32 v725 = At<u32>((void*)v721, 0x14);
f64 v726 = At<f64>((void*)v721, 0xC);
v4f t755 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v726, vdupq_n_f64(0), 0)), t750)), vdup_n_f32(0));
v4f t756 = vcombine_f32(vget_low_f32(vmaxq_f32(t755, t751)), vdup_n_f32(0));
v4f t757 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t754), 0), vreinterpretq_u64_f32(t750), 1));
At<f64>((void*)v721, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t755), 0);
v4f t758 = vsetq_lane_f32(0.0f, t753, 1);
v4f t759 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t758), 0), vreinterpretq_u64_f32(t751), 1));
v4f t760 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v723), vcreate_u64(v724))), t757);
f64 t761 = __builtin_bit_cast(f64, (u64)v725);
v4f t762 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t761, vdupq_n_f64(0), 0)), t754)), vdup_n_f32(0));
At<f64>((void*)v721, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t760), 0);
At<f32>((void*)v721, 0x8) = vgetq_lane_f32(t760, 2);
u64 v727 = At<u64>((void*)v721, 0x0);
u64 v728 = At<u64>((void*)v721, 0x8);
At<f64>((void*)v721, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t756), 0);
v4f t763 = vsetq_lane_f32(0.0f, t762, 1);
v4f t764 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v727), vcreate_u64(v728))), t759);
At<f64>((void*)v721, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t764), 0);
At<f32>((void*)v721, 0x8) = vgetq_lane_f32(t764, 2);
v4f t765 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t763), 0), vreinterpretq_u64_f32(t755), 1));
v4f t766 = vmaxq_f32(t765, t759);
At<f32>((void*)v721, 0x14) = vgetq_lane_f32(t766, 2);
}
}
}
u32 v729 = (u32)At<u16>(self, 0x558);
u32 m1588;
if (((v729 >> 1) & 1) != 0) {
u32 v730 = self->mUnk1C4;  // warm 1
u32 m1580;  // warm 1
if ((s32)v730 < (s32)0x1u) {  // warm 1
m1580 = v729;  // warm 1
} else {
v4f l97 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
v4f l98 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
v4f l99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
v4f l100 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
u64 l101 = 0x8;  // warm 2
u64 l102 = (u64)v730;  // warm 2
u64 l103 = 0x0;  // warm 2
for (;;) {  // warm 2
u64 v731 = self->mUnk4C0;  // warm 2
u64 t767 = (u64)((u8*)v731) + l101;  // warm 2
u64 v732 = At<u64>((void*)t767, 0x0);  // warm 2
At<u64>(frame, 0x180) = 0x0;  // warm 2
u64 v733 = At<u64>((void*)v732, 0xD0);  // warm 2
u64 v734 = At<u64>((void*)v733, 0x18);  // warm 2
u64 v735 = At<u64>((void*)v734, 0x0);  // warm 2
u64 m1562;  // warm 2
v4f m1558;  // warm 2
v4f m1559;  // warm 2
v4f m1560;  // warm 2
v4f m1561;  // warm 2
if (v735 == 0) {  // warm 2
m1562 = l102;  // warm 2
m1558 = l97;  // warm 2
m1559 = l98;  // warm 2
m1560 = l99;  // warm 2
m1561 = l100;  // warm 2
} else {
u64 v736 = At<u64>((void*)v734, 0x10);  // warm 3
u64 v737 = At<u64>((void*)v734, 0x18);  // warm 3
At<void*>(frame, 0x180) = (frame + 0x188);  // warm 3
u64 v738 = At<u64>((void*)v734, 0x8);  // warm 3
At<u64>(frame, 0x188) = v738;  // warm 3
At<u64>(frame, 0x190) = v736;  // warm 3
u64 v739 = At<u64>(self, 0x1D8);  // warm 3
At<u64>(frame, 0x198) = v737;  // warm 3
u64 m1554;  // warm 3
v4f m1550;  // warm 3
v4f m1551;  // warm 3
v4f m1552;  // warm 3
v4f m1553;  // warm 3
if (v739 == 0) {  // warm 3
u64 v740 = At<u64>(frame, 0x188);  // warm 3
u64 v741 = At<u64>(frame, 0x190);  // warm 3
At<void*>(self, 0x1D8) = (u8*)self + 0x1E0;  // warm 3
At<u64>(self, 0x1E0) = v740;  // warm 3
At<u64>(self, 0x1E8) = v741;  // warm 3
u64 v742 = At<u64>(frame, 0x198);  // warm 3
At<u64>(self, 0x1F0) = v742;  // warm 3
m1554 = l102;  // warm 3
m1550 = l97;  // warm 3
m1551 = l98;  // warm 3
m1552 = l99;  // warm 3
m1553 = l100;  // warm 3
} else {
u32 v743 = At<u32>((void*)v739, 0x14);  // warm 4
f64 v744 = At<f64>((void*)v739, 0xC);  // warm 4
f64 t768 = __builtin_bit_cast(f64, (u64)v743);  // warm 4
u32 v745 = At<u32>(frame, 0x190);  // warm 4
f64 v746 = At<f64>(frame, 0x188);  // warm 4
u64 v747 = At<u64>((void*)v739, 0x0);  // warm 4
u64 v748 = At<u64>((void*)v739, 0x8);  // warm 4
v4f t769 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v744, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v746, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 4
At<f64>((void*)v739, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t769), 0);  // warm 4
f64 t770 = __builtin_bit_cast(f64, (u64)v745);  // warm 4
v4f t771 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t768, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v744, vdupq_n_f64(0), 0))), 1));  // warm 4
v4f t772 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t770, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v746, vdupq_n_f64(0), 0))), 1));  // warm 4
v4f t773 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t768, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t770, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 4
v4f t774 = vsetq_lane_f32(0.0f, t773, 1);  // warm 4
v4f t775 = vmaxq_f32(t771, t772);  // warm 4
At<f32>((void*)v739, 0x14) = vgetq_lane_f32(t775, 2);  // warm 4
v4f t776 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v747), vcreate_u64(v748))), t772);  // warm 4
At<f64>((void*)v739, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t776), 0);  // warm 4
At<f32>((void*)v739, 0x8) = vgetq_lane_f32(t776, 2);  // warm 4
v4f t777 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t774), 0), vreinterpretq_u64_f32(t769), 1));  // warm 4
f64 v749 = At<f64>(frame, 0x194);  // warm 4
u32 v750 = At<u32>(frame, 0x19C);  // warm 4
f64 t778 = __builtin_bit_cast(f64, (u64)v750);  // warm 4
v4f t779 = vcombine_f32(vget_low_f32(vmaxq_f32(t769, vreinterpretq_f32_f64(vsetq_lane_f64(v749, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 4
v4f t780 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t778, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v749, vdupq_n_f64(0), 0))), 1));  // warm 4
u64 v751 = At<u64>((void*)v739, 0x0);  // warm 4
u64 v752 = At<u64>((void*)v739, 0x8);  // warm 4
At<f64>((void*)v739, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t779), 0);  // warm 4
v4f t781 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v751), vcreate_u64(v752))), t780);  // warm 4
At<f64>((void*)v739, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t781), 0);  // warm 4
v4f t782 = vmaxq_f32(t777, t780);  // warm 4
At<f32>((void*)v739, 0x8) = vgetq_lane_f32(t781, 2);  // warm 4
At<f32>((void*)v739, 0x14) = vgetq_lane_f32(t782, 2);  // warm 4
u32 v753 = self->mUnk1C4;  // warm 4
m1554 = (u64)v753;  // warm 4
m1550 = t779;  // warm 4
m1551 = vreinterpretq_f32_f64(vsetq_lane_f64(v749, vdupq_n_f64(0), 0));  // warm 4
m1552 = t782;  // warm 4
m1553 = t781;  // warm 4
}
m1562 = m1554;  // warm 5
m1558 = m1550;  // warm 5
m1559 = m1551;  // warm 5
m1560 = m1552;  // warm 5
m1561 = m1553;  // warm 5
}
if ((s64)(u64)((u64)l103 + 0x1) < (s64)(u64)(s32)(u32)m1562) {  // warm 6
v4f nl97 = m1558;  // warm 6
v4f nl98 = m1559;  // warm 6
v4f nl99 = m1560;  // warm 6
v4f nl100 = m1561;  // warm 6
u64 nl101 = (u64)((u64)l101 + 0x10);  // warm 6
u64 nl102 = m1562;  // warm 6
u64 nl103 = (u64)((u64)l103 + 0x1);  // warm 6
l97 = nl97;  // warm 6
l98 = nl98;  // warm 6
l99 = nl99;  // warm 6
l100 = nl100;  // warm 6
l101 = nl101;  // warm 6
l102 = nl102;  // warm 6
l103 = nl103;  // warm 6
continue;
} else {
break;
}
}
u32 v754 = (u32)At<u16>(self, 0x558);  // warm 7
m1580 = v754;  // warm 7
}
m1588 = m1580;  // warm 8
} else {
m1588 = v729;
}
u32 m1628;
if (((m1588 >> 2) & 1) != 0) {
u32 v755 = self->mUnk1C4;  // warm 9
u32 m1620;  // warm 9
if ((s32)v755 < (s32)0x1u) {  // warm 9
m1620 = m1588;  // warm 9
} else {
v4f l104 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 10
v4f l105 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 10
v4f l106 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 10
v4f l107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 10
u64 l108 = 0x8;  // warm 10
u64 l109 = (u64)v755;  // warm 10
u64 l110 = 0x0;  // warm 10
for (;;) {  // warm 10
u64 v756 = self->mUnk4D0;  // warm 10
u64 t783 = (u64)((u8*)v756) + l108;  // warm 10
u64 v757 = At<u64>((void*)t783, 0x0);  // warm 10
At<u64>(frame, 0x180) = 0x0;  // warm 10
u64 v758 = At<u64>((void*)v757, 0xD0);  // warm 10
u64 v759 = At<u64>((void*)v758, 0x18);  // warm 10
u64 v760 = At<u64>((void*)v759, 0x0);  // warm 10
u64 m1602;  // warm 10
v4f m1598;  // warm 10
v4f m1599;  // warm 10
v4f m1600;  // warm 10
v4f m1601;  // warm 10
if (v760 == 0) {  // warm 10
m1602 = l109;  // warm 10
m1598 = l104;  // warm 10
m1599 = l105;  // warm 10
m1600 = l106;  // warm 10
m1601 = l107;  // warm 10
} else {
u64 v761 = At<u64>((void*)v759, 0x10);  // warm 11
u64 v762 = At<u64>((void*)v759, 0x18);  // warm 11
At<void*>(frame, 0x180) = (frame + 0x188);  // warm 11
u64 v763 = At<u64>((void*)v759, 0x8);  // warm 11
At<u64>(frame, 0x188) = v763;  // warm 11
At<u64>(frame, 0x190) = v761;  // warm 11
u64 v764 = At<u64>(self, 0x1D8);  // warm 11
At<u64>(frame, 0x198) = v762;  // warm 11
u64 m1594;  // warm 11
v4f m1590;  // warm 11
v4f m1591;  // warm 11
v4f m1592;  // warm 11
v4f m1593;  // warm 11
if (v764 == 0) {  // warm 11
u64 v765 = At<u64>(frame, 0x188);  // warm 11
u64 v766 = At<u64>(frame, 0x190);  // warm 11
At<void*>(self, 0x1D8) = (u8*)self + 0x1E0;  // warm 11
At<u64>(self, 0x1E0) = v765;  // warm 11
At<u64>(self, 0x1E8) = v766;  // warm 11
u64 v767 = At<u64>(frame, 0x198);  // warm 11
At<u64>(self, 0x1F0) = v767;  // warm 11
m1594 = l109;  // warm 11
m1590 = l104;  // warm 11
m1591 = l105;  // warm 11
m1592 = l106;  // warm 11
m1593 = l107;  // warm 11
} else {
u32 v768 = At<u32>((void*)v764, 0x14);  // warm 12
f64 v769 = At<f64>((void*)v764, 0xC);  // warm 12
f64 t784 = __builtin_bit_cast(f64, (u64)v768);  // warm 12
u32 v770 = At<u32>(frame, 0x190);  // warm 12
f64 v771 = At<f64>(frame, 0x188);  // warm 12
u64 v772 = At<u64>((void*)v764, 0x0);  // warm 12
u64 v773 = At<u64>((void*)v764, 0x8);  // warm 12
v4f t785 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v769, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v771, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 12
At<f64>((void*)v764, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t785), 0);  // warm 12
f64 t786 = __builtin_bit_cast(f64, (u64)v770);  // warm 12
v4f t787 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t784, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v769, vdupq_n_f64(0), 0))), 1));  // warm 12
v4f t788 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t786, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v771, vdupq_n_f64(0), 0))), 1));  // warm 12
v4f t789 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t784, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t786, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 12
v4f t790 = vsetq_lane_f32(0.0f, t789, 1);  // warm 12
v4f t791 = vmaxq_f32(t787, t788);  // warm 12
At<f32>((void*)v764, 0x14) = vgetq_lane_f32(t791, 2);  // warm 12
v4f t792 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v772), vcreate_u64(v773))), t788);  // warm 12
At<f64>((void*)v764, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t792), 0);  // warm 12
At<f32>((void*)v764, 0x8) = vgetq_lane_f32(t792, 2);  // warm 12
v4f t793 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t790), 0), vreinterpretq_u64_f32(t785), 1));  // warm 12
f64 v774 = At<f64>(frame, 0x194);  // warm 12
u32 v775 = At<u32>(frame, 0x19C);  // warm 12
f64 t794 = __builtin_bit_cast(f64, (u64)v775);  // warm 12
v4f t795 = vcombine_f32(vget_low_f32(vmaxq_f32(t785, vreinterpretq_f32_f64(vsetq_lane_f64(v774, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 12
v4f t796 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t794, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v774, vdupq_n_f64(0), 0))), 1));  // warm 12
u64 v776 = At<u64>((void*)v764, 0x0);  // warm 12
u64 v777 = At<u64>((void*)v764, 0x8);  // warm 12
At<f64>((void*)v764, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t795), 0);  // warm 12
v4f t797 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v776), vcreate_u64(v777))), t796);  // warm 12
At<f64>((void*)v764, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t797), 0);  // warm 12
v4f t798 = vmaxq_f32(t793, t796);  // warm 12
At<f32>((void*)v764, 0x8) = vgetq_lane_f32(t797, 2);  // warm 12
At<f32>((void*)v764, 0x14) = vgetq_lane_f32(t798, 2);  // warm 12
u32 v778 = self->mUnk1C4;  // warm 12
m1594 = (u64)v778;  // warm 12
m1590 = t795;  // warm 12
m1591 = vreinterpretq_f32_f64(vsetq_lane_f64(v774, vdupq_n_f64(0), 0));  // warm 12
m1592 = t798;  // warm 12
m1593 = t797;  // warm 12
}
m1602 = m1594;  // warm 13
m1598 = m1590;  // warm 13
m1599 = m1591;  // warm 13
m1600 = m1592;  // warm 13
m1601 = m1593;  // warm 13
}
if ((s64)(u64)((u64)l110 + 0x1) < (s64)(u64)(s32)(u32)m1602) {  // warm 14
v4f nl104 = m1598;  // warm 14
v4f nl105 = m1599;  // warm 14
v4f nl106 = m1600;  // warm 14
v4f nl107 = m1601;  // warm 14
u64 nl108 = (u64)((u64)l108 + 0x10);  // warm 14
u64 nl109 = m1602;  // warm 14
u64 nl110 = (u64)((u64)l110 + 0x1);  // warm 14
l104 = nl104;  // warm 14
l105 = nl105;  // warm 14
l106 = nl106;  // warm 14
l107 = nl107;  // warm 14
l108 = nl108;  // warm 14
l109 = nl109;  // warm 14
l110 = nl110;  // warm 14
continue;
} else {
break;
}
}
u32 v779 = (u32)At<u16>(self, 0x558);  // warm 15
m1620 = v779;  // warm 15
}
m1628 = m1620;  // warm 16
} else {
m1628 = m1588;
}
u32 m1668;
if (((m1628 >> 3) & 1) != 0) {
u32 v780 = self->mUnk1C4;  // warm 17
u32 m1660;  // warm 17
if ((s32)v780 < (s32)0x1u) {  // warm 17
m1660 = m1628;  // warm 17
} else {
v4f l111 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 18
v4f l112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 18
v4f l113 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 18
v4f l114 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 18
u64 l115 = 0x8;  // warm 18
u64 l116 = (u64)v780;  // warm 18
u64 l117 = 0x0;  // warm 18
for (;;) {  // warm 18
u64 v781 = self->mUnk4E0;  // warm 18
u64 t799 = (u64)((u8*)v781) + l115;  // warm 18
u64 v782 = At<u64>((void*)t799, 0x0);  // warm 18
At<u64>(frame, 0x180) = 0x0;  // warm 18
u64 v783 = At<u64>((void*)v782, 0xD0);  // warm 18
u64 v784 = At<u64>((void*)v783, 0x18);  // warm 18
u64 v785 = At<u64>((void*)v784, 0x0);  // warm 18
u64 m1642;  // warm 18
v4f m1638;  // warm 18
v4f m1639;  // warm 18
v4f m1640;  // warm 18
v4f m1641;  // warm 18
if (v785 == 0) {  // warm 18
m1642 = l116;  // warm 18
m1638 = l111;  // warm 18
m1639 = l112;  // warm 18
m1640 = l113;  // warm 18
m1641 = l114;  // warm 18
} else {
u64 v786 = At<u64>((void*)v784, 0x10);  // warm 19
u64 v787 = At<u64>((void*)v784, 0x18);  // warm 19
At<void*>(frame, 0x180) = (frame + 0x188);  // warm 19
u64 v788 = At<u64>((void*)v784, 0x8);  // warm 19
At<u64>(frame, 0x188) = v788;  // warm 19
At<u64>(frame, 0x190) = v786;  // warm 19
u64 v789 = At<u64>(self, 0x1D8);  // warm 19
At<u64>(frame, 0x198) = v787;  // warm 19
u64 m1634;  // warm 19
v4f m1630;  // warm 19
v4f m1631;  // warm 19
v4f m1632;  // warm 19
v4f m1633;  // warm 19
if (v789 == 0) {  // warm 19
u64 v790 = At<u64>(frame, 0x188);  // warm 19
u64 v791 = At<u64>(frame, 0x190);  // warm 19
At<void*>(self, 0x1D8) = (u8*)self + 0x1E0;  // warm 19
At<u64>(self, 0x1E0) = v790;  // warm 19
At<u64>(self, 0x1E8) = v791;  // warm 19
u64 v792 = At<u64>(frame, 0x198);  // warm 19
At<u64>(self, 0x1F0) = v792;  // warm 19
m1634 = l116;  // warm 19
m1630 = l111;  // warm 19
m1631 = l112;  // warm 19
m1632 = l113;  // warm 19
m1633 = l114;  // warm 19
} else {
u32 v793 = At<u32>((void*)v789, 0x14);  // warm 20
f64 v794 = At<f64>((void*)v789, 0xC);  // warm 20
f64 t800 = __builtin_bit_cast(f64, (u64)v793);  // warm 20
u32 v795 = At<u32>(frame, 0x190);  // warm 20
f64 v796 = At<f64>(frame, 0x188);  // warm 20
u64 v797 = At<u64>((void*)v789, 0x0);  // warm 20
u64 v798 = At<u64>((void*)v789, 0x8);  // warm 20
v4f t801 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v794, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v796, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 20
At<f64>((void*)v789, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t801), 0);  // warm 20
f64 t802 = __builtin_bit_cast(f64, (u64)v795);  // warm 20
v4f t803 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t800, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v794, vdupq_n_f64(0), 0))), 1));  // warm 20
v4f t804 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t802, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v796, vdupq_n_f64(0), 0))), 1));  // warm 20
v4f t805 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t800, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t802, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 20
v4f t806 = vsetq_lane_f32(0.0f, t805, 1);  // warm 20
v4f t807 = vmaxq_f32(t803, t804);  // warm 20
At<f32>((void*)v789, 0x14) = vgetq_lane_f32(t807, 2);  // warm 20
v4f t808 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v797), vcreate_u64(v798))), t804);  // warm 20
At<f64>((void*)v789, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t808), 0);  // warm 20
At<f32>((void*)v789, 0x8) = vgetq_lane_f32(t808, 2);  // warm 20
v4f t809 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t806), 0), vreinterpretq_u64_f32(t801), 1));  // warm 20
f64 v799 = At<f64>(frame, 0x194);  // warm 20
u32 v800 = At<u32>(frame, 0x19C);  // warm 20
f64 t810 = __builtin_bit_cast(f64, (u64)v800);  // warm 20
v4f t811 = vcombine_f32(vget_low_f32(vmaxq_f32(t801, vreinterpretq_f32_f64(vsetq_lane_f64(v799, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 20
v4f t812 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t810, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v799, vdupq_n_f64(0), 0))), 1));  // warm 20
u64 v801 = At<u64>((void*)v789, 0x0);  // warm 20
u64 v802 = At<u64>((void*)v789, 0x8);  // warm 20
At<f64>((void*)v789, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t811), 0);  // warm 20
v4f t813 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v801), vcreate_u64(v802))), t812);  // warm 20
At<f64>((void*)v789, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t813), 0);  // warm 20
v4f t814 = vmaxq_f32(t809, t812);  // warm 20
At<f32>((void*)v789, 0x8) = vgetq_lane_f32(t813, 2);  // warm 20
At<f32>((void*)v789, 0x14) = vgetq_lane_f32(t814, 2);  // warm 20
u32 v803 = self->mUnk1C4;  // warm 20
m1634 = (u64)v803;  // warm 20
m1630 = t811;  // warm 20
m1631 = vreinterpretq_f32_f64(vsetq_lane_f64(v799, vdupq_n_f64(0), 0));  // warm 20
m1632 = t814;  // warm 20
m1633 = t813;  // warm 20
}
m1642 = m1634;  // warm 21
m1638 = m1630;  // warm 21
m1639 = m1631;  // warm 21
m1640 = m1632;  // warm 21
m1641 = m1633;  // warm 21
}
if ((s64)(u64)((u64)l117 + 0x1) < (s64)(u64)(s32)(u32)m1642) {  // warm 22
v4f nl111 = m1638;  // warm 22
v4f nl112 = m1639;  // warm 22
v4f nl113 = m1640;  // warm 22
v4f nl114 = m1641;  // warm 22
u64 nl115 = (u64)((u64)l115 + 0x10);  // warm 22
u64 nl116 = m1642;  // warm 22
u64 nl117 = (u64)((u64)l117 + 0x1);  // warm 22
l111 = nl111;  // warm 22
l112 = nl112;  // warm 22
l113 = nl113;  // warm 22
l114 = nl114;  // warm 22
l115 = nl115;  // warm 22
l116 = nl116;  // warm 22
l117 = nl117;  // warm 22
continue;
} else {
break;
}
}
u32 v804 = (u32)At<u16>(self, 0x558);  // warm 23
m1660 = v804;  // warm 23
}
m1668 = m1660;  // warm 24
} else {
m1668 = m1628;
}
if (((m1668 >> 4) & 1) != 0) {
u32 v805 = self->mUnk1C4;  // warm 25
if (!((s32)v805 < (s32)0x1u)) {  // warm 25
v4f l118 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 25
v4f l119 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 25
v4f l120 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 25
v4f l121 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 25
u64 l122 = 0x8;  // warm 25
u64 l123 = (u64)v805;  // warm 25
u64 l124 = 0x0;  // warm 25
for (;;) {  // warm 25
u64 v806 = self->mUnk4F0;  // warm 25
u64 t815 = (u64)((u8*)v806) + l122;  // warm 25
u64 v807 = At<u64>((void*)t815, 0x0);  // warm 25
At<u64>(frame, 0x180) = 0x0;  // warm 25
u64 v808 = At<u64>((void*)v807, 0xD0);  // warm 25
u64 v809 = At<u64>((void*)v808, 0x18);  // warm 25
u64 v810 = At<u64>((void*)v809, 0x0);  // warm 25
u64 m1682;  // warm 25
v4f m1678;  // warm 25
v4f m1679;  // warm 25
v4f m1680;  // warm 25
v4f m1681;  // warm 25
if (v810 == 0) {  // warm 25
m1682 = l123;  // warm 25
m1678 = l118;  // warm 25
m1679 = l119;  // warm 25
m1680 = l120;  // warm 25
m1681 = l121;  // warm 25
} else {
u64 v811 = At<u64>((void*)v809, 0x10);  // warm 26
u64 v812 = At<u64>((void*)v809, 0x18);  // warm 26
At<void*>(frame, 0x180) = (frame + 0x188);  // warm 26
u64 v813 = At<u64>((void*)v809, 0x8);  // warm 26
At<u64>(frame, 0x188) = v813;  // warm 26
At<u64>(frame, 0x190) = v811;  // warm 26
u64 v814 = At<u64>(self, 0x1D8);  // warm 26
At<u64>(frame, 0x198) = v812;  // warm 26
u64 m1674;  // warm 26
v4f m1670;  // warm 26
v4f m1671;  // warm 26
v4f m1672;  // warm 26
v4f m1673;  // warm 26
if (v814 == 0) {  // warm 26
u64 v815 = At<u64>(frame, 0x188);  // warm 26
u64 v816 = At<u64>(frame, 0x190);  // warm 26
At<void*>(self, 0x1D8) = (u8*)self + 0x1E0;  // warm 26
At<u64>(self, 0x1E0) = v815;  // warm 26
At<u64>(self, 0x1E8) = v816;  // warm 26
u64 v817 = At<u64>(frame, 0x198);  // warm 26
At<u64>(self, 0x1F0) = v817;  // warm 26
m1674 = l123;  // warm 26
m1670 = l118;  // warm 26
m1671 = l119;  // warm 26
m1672 = l120;  // warm 26
m1673 = l121;  // warm 26
} else {
u32 v818 = At<u32>((void*)v814, 0x14);  // warm 27
f64 v819 = At<f64>((void*)v814, 0xC);  // warm 27
f64 t816 = __builtin_bit_cast(f64, (u64)v818);  // warm 27
u32 v820 = At<u32>(frame, 0x190);  // warm 27
f64 v821 = At<f64>(frame, 0x188);  // warm 27
u64 v822 = At<u64>((void*)v814, 0x0);  // warm 27
u64 v823 = At<u64>((void*)v814, 0x8);  // warm 27
v4f t817 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v819, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v821, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 27
At<f64>((void*)v814, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t817), 0);  // warm 27
f64 t818 = __builtin_bit_cast(f64, (u64)v820);  // warm 27
v4f t819 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t816, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v819, vdupq_n_f64(0), 0))), 1));  // warm 27
v4f t820 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t818, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v821, vdupq_n_f64(0), 0))), 1));  // warm 27
v4f t821 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t816, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t818, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 27
v4f t822 = vsetq_lane_f32(0.0f, t821, 1);  // warm 27
v4f t823 = vmaxq_f32(t819, t820);  // warm 27
At<f32>((void*)v814, 0x14) = vgetq_lane_f32(t823, 2);  // warm 27
v4f t824 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v822), vcreate_u64(v823))), t820);  // warm 27
At<f64>((void*)v814, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t824), 0);  // warm 27
At<f32>((void*)v814, 0x8) = vgetq_lane_f32(t824, 2);  // warm 27
v4f t825 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t822), 0), vreinterpretq_u64_f32(t817), 1));  // warm 27
f64 v824 = At<f64>(frame, 0x194);  // warm 27
u32 v825 = At<u32>(frame, 0x19C);  // warm 27
f64 t826 = __builtin_bit_cast(f64, (u64)v825);  // warm 27
v4f t827 = vcombine_f32(vget_low_f32(vmaxq_f32(t817, vreinterpretq_f32_f64(vsetq_lane_f64(v824, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 27
v4f t828 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t826, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v824, vdupq_n_f64(0), 0))), 1));  // warm 27
u64 v826 = At<u64>((void*)v814, 0x0);  // warm 27
u64 v827 = At<u64>((void*)v814, 0x8);  // warm 27
At<f64>((void*)v814, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t827), 0);  // warm 27
v4f t829 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v826), vcreate_u64(v827))), t828);  // warm 27
At<f64>((void*)v814, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t829), 0);  // warm 27
v4f t830 = vmaxq_f32(t825, t828);  // warm 27
At<f32>((void*)v814, 0x8) = vgetq_lane_f32(t829, 2);  // warm 27
At<f32>((void*)v814, 0x14) = vgetq_lane_f32(t830, 2);  // warm 27
u32 v828 = self->mUnk1C4;  // warm 27
m1674 = (u64)v828;  // warm 27
m1670 = t827;  // warm 27
m1671 = vreinterpretq_f32_f64(vsetq_lane_f64(v824, vdupq_n_f64(0), 0));  // warm 27
m1672 = t830;  // warm 27
m1673 = t829;  // warm 27
}
m1682 = m1674;  // warm 28
m1678 = m1670;  // warm 28
m1679 = m1671;  // warm 28
m1680 = m1672;  // warm 28
m1681 = m1673;  // warm 28
}
if ((s64)(u64)((u64)l124 + 0x1) < (s64)(u64)(s32)(u32)m1682) {  // warm 29
v4f nl118 = m1678;  // warm 29
v4f nl119 = m1679;  // warm 29
v4f nl120 = m1680;  // warm 29
v4f nl121 = m1681;  // warm 29
u64 nl122 = (u64)((u64)l122 + 0x10);  // warm 29
u64 nl123 = m1682;  // warm 29
u64 nl124 = (u64)((u64)l124 + 0x1);  // warm 29
l118 = nl118;  // warm 29
l119 = nl119;  // warm 29
l120 = nl120;  // warm 29
l121 = nl121;  // warm 29
l122 = nl122;  // warm 29
l123 = nl123;  // warm 29
l124 = nl124;  // warm 29
continue;
} else {
break;
}
}
}
}
}
u64 v829 = self->mUnkD0;
u64 v830 = At<u64>((void*)v829, 0x8);
u64 v831 = At<u64>((void*)v829, 0x10);
u64 t831 = (u64)(v829 + (u64)((s64)v831 >> 1));
u64 m1730;
if ((((u32)v831 >> 0) & 1) == 0) {
m1730 = v830;
} else {
u64 v832 = At<u64>((void*)t831, 0x0);
u64 t832 = (u64)((u8*)v832) + v830;
u64 v833 = At<u64>((void*)t832, 0x0);
m1730 = v833;
}
Floats4f r55 = ((Floats4f (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))m1730)(t831, (frame + 0x98), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u32 v834 = (u32)At<u8>(self, 0xCC);
f32 m1775;
f32 m1776;
f32 m1777;
f32 m1778;
if (((v834 >> 6) & 1) == 0) {
m1775 = r55.f0;
m1776 = r55.f1;
m1777 = r55.f2;
m1778 = r55.f3;
} else {
u64 v835 = self->mUnkF0;
u32 v836 = (u32)At<u8>((void*)v835, 0xD4);
if (!(v836 == 0)) {
u32 v837 = At<u32>((void*)v835, 0xA0);
u32 t833 = (u32)(v837 + 0x1u);
At<u32>((void*)v835, 0xA0) = t833;
u64 v838 = (u64)(s32)At<u32>((void*)v835, 0xA8);
if (!((u32)v838 == 0)) {
u64 v839 = At<u64>((void*)v835, 0xB0);
u64 t834 = (u64)(v839 + (v838 << 4));
u64 l125 = v839;
for (;;) {
u64 v840 = At<u64>((void*)l125, 0x8);
u32 m1733;
u32 t836 = __atomic_sub_fetch((u32*)((u8*)v840 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1733 = t836;
if ((s32)m1733 <= (s32)0x0u) {
u64 v841 = At<u64>((void*)l125, 0x8);
u64 v842 = At<u64>((void*)v841, 0x0);
u64 v843 = At<u64>((void*)v842, 0x8);
((void (*)(u64))v843)(v841);
}
if ((u64)((u64)l125 + 0x10) != t834) {
l125 = (u64)((u64)l125 + 0x10);
continue;
} else {
break;
}
}
}
At<u32>((void*)v835, 0xA8) = 0x0;
u64 v844 = self->mUnk00;
u64 v845 = At<u64>((void*)v844, 0x1A8);
((void (*)(void*, void*))v845)(self, (u8*)self + 0xF0);
u64 v846 = self->mUnkF0;
At<u8>((void*)v846, 0xD4) = 0x0;
}
u64 v847 = self->mUnk00;
u64 v848 = At<u64>((void*)v847, 0x48);
bool r58 = ((bool (*)(void*))v848)(self);
At<u64>(frame, 0x180) = 0x0;
void* m1773;
if (!r58) {
m1773 = G_71013C2E88;
} else {
u64 v849 = At<u64>(self, 0x1D8);
void* m1770;
if (v849 == 0) {
m1770 = G_71013C2E88;
} else {
u64 v850 = At<u64>(self, 0x1E0);
u64 v851 = At<u64>(self, 0x1E8);
At<void*>(frame, 0x180) = (frame + 0x188);
At<u64>(frame, 0x188) = v850;
u64 v852 = At<u64>(self, 0x1F0);
At<u64>(frame, 0x190) = v851;
At<u64>(frame, 0x198) = v852;
m1770 = (frame + 0x188);
}
m1773 = m1770;
}
u64 v853 = self->mUnkF0;
u64 v854 = At<u64>((void*)m1773, 0x0);
u64 v855 = At<u64>((void*)m1773, 0x8);
At<u64>((void*)v853, 0xB8) = v854;
At<u64>((void*)v853, 0xC0) = v855;
u64 v856 = At<u64>((void*)m1773, 0x10);
At<u64>((void*)v853, 0xC8) = v856;
u64 v857 = self->mUnk18;
u64 v858 = self->mUnkF0;
u64 v859 = At<u64>((void*)v857, 0x0);
u64 v860 = At<u64>((void*)v859, 0x18);
Floats4f r59 = ((Floats4f (*)(u64))v860)(v857);
f32 v861 = self->mUnkB0;
f32 t839 = r59.f0 + v861;
At<f32>((void*)v858, 0xD0) = t839;
m1775 = t839;
m1776 = v861;
m1777 = r59.f2;
m1778 = r59.f3;
}
Fn_71001D33F0(self, (frame + 0x98));
u64 v862 = self->mUnk00;
u64 v863 = At<u64>((void*)v862, 0xD8);
u32 r61 = ((u32 (*)(void*))v863)(self);
u32 v864 = At<u32>(self, 0xCC);
u32 t840 = (u32)(((u32)(r61 & 0x1u) != 0) ? 0x4u : 0x0u);
u32 t841 = (u32)(v864 & 0xFFFFFFFBu);
u32 t842 = (u32)(t841 | t840);
At<u32>(self, 0xCC) = t842;
}
tail2:;
u64 v865 = At<u64>(frame, 0xA0);
if (!(v865 == 0)) {
At<u64>((void*)v865, 0x58) = 0x0;
}
return 0x0;
}
