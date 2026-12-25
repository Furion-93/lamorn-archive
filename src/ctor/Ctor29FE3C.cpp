// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: generic equiv EQUAL at 92 % / 91 % (original / compiled), 17 of 24 mutants noticed (7 different, 10
// inconclusive where the unchanged draft has no note). Not noticed: the low bits of the constant -0.1 (+0x400, within the
// rounding), half of a class hash that no generated type id equals (+0xA2C), the address of the global g_71019C7150
// (+0x11B8), a squared radius (+0x5B8), a test of the result of Fn_71002B8AC0 (+0x14E8) and the length of a difference that
// is normalised (+0x1544, +0x1558): generated inputs do not tell those apart.
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
//   tools/equiv.py 0x710029FE3C --no-step-in --seeds 16 --runs 500 --seconds 90 --max-insns 60000 --max-calls 800
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_710099E640[] __asm__("g_710099E640");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BED18[] __asm__("g_71013BED18") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_71019C6E78[] __asm__("g_71019C6E78") __attribute__((aligned(8)));
extern u8 G_71019C6EA4[] __asm__("g_71019C6EA4");
extern u8 G_71019C7150[] __asm__("g_71019C7150") __attribute__((aligned(8)));
extern u8 G_7101A77FC4[] __asm__("g_7101A77FC4") __attribute__((aligned(4)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_710019FB2C(u64, u64, void*, void*, void*, u32, u32, f32) __asm__("Fn_710019FB2C");
void Fn_710029D588(void*, void*, u64) __asm__("Fn_710029D588");
u64 Fn_71002A12EC(u64, void*) __asm__("Fn_71002A12EC");
bool Fn_71002A1370(u64, void*) __asm__("Fn_71002A1370");
void Fn_71002A2270(void*, u64, void*) __asm__("Fn_71002A2270");
void Fn_71002A2490(u64, u64, void*, u64, void*, void*) __asm__("Fn_71002A2490");
bool Fn_71002A2FEC(void*, u64, void*) __asm__("Fn_71002A2FEC");
bool Fn_71002B8AC0(u64, void*) __asm__("Fn_71002B8AC0");
bool Fn_710030A084(u64, u64, void*, void*, f32) __asm__("Fn_710030A084");
u64 Fn_Init2A11D0(void*, void*) __asm__("_Z10Init2A11D0P9Obj2A11D0Ph");
void Fn_ParamSize2A1930(u64, u64, u32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");
void Fn_ResetBuffers29DA70(void*) __asm__("_Z18ResetBuffers29DA70P15BufferSet29DA70");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj29FE3C {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
u32 mUnk18;  // 0x18
u32 mUnk1C;  // 0x1C
u8 mPad20[0x30];
u8 mUnk50;  // 0x50
u8 mPad51[0xF];
u8 mUnk60;  // 0x60
u8 mPad61[0x13];
u8 mUnk74;  // 0x74
u8 mPad75[0x3];
u64 mUnk78;  // 0x78
u8 mPad80[0x8];
u64 mUnk88;  // 0x88
u8 mUnk90;  // 0x90
u8 mPad91[0x7];
f32 mUnk98;  // 0x98
f32 mUnk9C;  // 0x9C
f32 mUnkA0;  // 0xA0
u8 mUnkA4;  // 0xA4
u8 mPadA5[0x3];
u32 mUnkA8;  // 0xA8
u8 mUnkAC;  // 0xAC
u8 mPadAD[0xF];
u8 mUnkBC;  // 0xBC
u8 mPadBD[0x7];
u32 mUnkC4;  // 0xC4
u32 mUnkC8;  // 0xC8
u32 mUnkCC;  // 0xCC
u32 mUnkD0;  // 0xD0
};

void Init29FE3C(Obj29FE3C* self, u8* a1, f32 f0);

// 0x710029FE3C
void Init29FE3C(Obj29FE3C* self, u8* a1, f32 f0) {
// frame: entry sp - 0x1D0
alignas(16) u8 frame[0x128];
f32 sj1_0 = 0.0f;
f32 sj2_0 = 0.0f;
f32 sj4_0 = 0.0f;
f32 sj4_1 = 0.0f;
f32 sj4_2 = 0.0f;
f32 sj4_3 = 0.0f;
f32 sj4_4 = 0.0f;
f32 sj4_5 = 0.0f;
f32 sj4_6 = 0.0f;
f32 sj4_7 = 0.0f;
f32 sj6_3 = 0.0f;
f32 sj6_4 = 0.0f;
f32 sj6_5 = 0.0f;
f32 sj6_6 = 0.0f;
f32 sj6_7 = 0.0f;
f32 sj7_0 = 0.0f;
f32 sj7_1 = 0.0f;
f32 sj7_2 = 0.0f;
f32 sj7_3 = 0.0f;
f32 sj7_4 = 0.0f;
f32 sj7_5 = 0.0f;
f32 sj7_6 = 0.0f;
f32 sj7_7 = 0.0f;
f32 sj8_1 = 0.0f;
f32 sj8_2 = 0.0f;
f32 sj8_3 = 0.0f;
f32 sj8_4 = 0.0f;
f32 sj8_5 = 0.0f;
f32 sj8_6 = 0.0f;
f32 sj8_7 = 0.0f;
f32 sj9_0 = 0.0f;
f32 sj9_1 = 0.0f;
f32 sj9_2 = 0.0f;
f32 sj9_3 = 0.0f;
f32 sj9_4 = 0.0f;
f32 sj9_5 = 0.0f;
f32 sj9_6 = 0.0f;
f32 sj9_7 = 0.0f;
f32 sj10_0 = 0.0f;
f32 sj10_1 = 0.0f;
f32 sj10_2 = 0.0f;
f32 sj10_3 = 0.0f;
f32 sj10_4 = 0.0f;
f32 sj10_5 = 0.0f;
f32 sj10_6 = 0.0f;
f32 sj10_7 = 0.0f;
f32 sj11_0 = 0.0f;
f32 sj11_1 = 0.0f;
f32 sj11_2 = 0.0f;
f32 sj11_3 = 0.0f;
f32 sj11_4 = 0.0f;
f32 sj11_5 = 0.0f;
f32 sj11_6 = 0.0f;
f32 sj11_7 = 0.0f;
f32 sj12_5 = 0.0f;
f32 sj12_6 = 0.0f;
f32 sj12_7 = 0.0f;
f32 sj13_0 = 0.0f;
f32 sj13_1 = 0.0f;
f32 sj13_2 = 0.0f;
f32 sj13_3 = 0.0f;
f32 sj13_4 = 0.0f;
f32 sj13_5 = 0.0f;
f32 sj13_6 = 0.0f;
f32 sj13_7 = 0.0f;
f32 sj14_0 = 0.0f;
f32 sj14_1 = 0.0f;
f32 sj14_2 = 0.0f;
f32 sj14_3 = 0.0f;
f32 sj14_4 = 0.0f;
f32 sj14_5 = 0.0f;
f32 sj14_6 = 0.0f;
f32 sj14_7 = 0.0f;
f32 sj15_0 = 0.0f;
f32 sj15_1 = 0.0f;
f32 sj15_2 = 0.0f;
f32 sj15_3 = 0.0f;
f32 sj15_4 = 0.0f;
f32 sj15_5 = 0.0f;
f32 sj15_6 = 0.0f;
f32 sj15_7 = 0.0f;
f32 sj16_0 = 0.0f;
f32 sj16_1 = 0.0f;
f32 sj16_2 = 0.0f;
f32 sj16_3 = 0.0f;
f32 sj16_4 = 0.0f;
f32 sj16_5 = 0.0f;
f32 sj16_6 = 0.0f;
f32 sj16_7 = 0.0f;
f32 sj17_0 = 0.0f;
f32 sj17_1 = 0.0f;
f32 sj17_2 = 0.0f;
f32 sj17_3 = 0.0f;
f32 sj18_0 = 0.0f;
f32 sj18_1 = 0.0f;
f32 sj18_2 = 0.0f;
f32 sj18_3 = 0.0f;
f32 sj19_0 = 0.0f;
f32 sj19_1 = 0.0f;
f32 sj19_2 = 0.0f;
f32 sj19_3 = 0.0f;
f32 sj19_4 = 0.0f;
f32 sj19_5 = 0.0f;
f32 sj19_6 = 0.0f;
f32 sj19_7 = 0.0f;
f32 sj20_0 = 0.0f;
f32 sj20_1 = 0.0f;
f32 sj20_2 = 0.0f;
f32 sj20_3 = 0.0f;
f32 sj20_4 = 0.0f;
f32 sj20_5 = 0.0f;
f32 sj20_6 = 0.0f;
f32 sj20_7 = 0.0f;
f32 sj21_5 = 0.0f;
f32 sj21_6 = 0.0f;
f32 sj21_7 = 0.0f;
f32 sj23_0 = 0.0f;
f32 sj23_1 = 0.0f;
f32 sj23_2 = 0.0f;
f32 sj23_3 = 0.0f;
f32 sj24_0 = 0.0f;
f32 sj24_1 = 0.0f;
f32 sj24_2 = 0.0f;
f32 sj24_3 = 0.0f;
f32 sj24_4 = 0.0f;
f32 sj24_5 = 0.0f;
f32 sj25_0 = 0.0f;
f32 sj25_1 = 0.0f;
f32 sj25_2 = 0.0f;
f32 sj25_3 = 0.0f;
f32 sj25_4 = 0.0f;
f32 sj25_5 = 0.0f;
f32 sj25_6 = 0.0f;
f32 sj25_7 = 0.0f;
f32 sj26_0 = 0.0f;
f32 sj26_1 = 0.0f;
f32 sj26_2 = 0.0f;
f32 sj26_3 = 0.0f;
f32 sj26_4 = 0.0f;
f32 sj26_5 = 0.0f;
f32 sj26_6 = 0.0f;
f32 sj26_7 = 0.0f;
f32 sj27_0 = 0.0f;
f32 sj27_1 = 0.0f;
f32 sj27_2 = 0.0f;
f32 sj27_3 = 0.0f;
f32 sj27_4 = 0.0f;
f32 sj27_5 = 0.0f;
f32 sj27_6 = 0.0f;
f32 sj27_7 = 0.0f;
f32 sj28_0 = 0.0f;
f32 sj28_1 = 0.0f;
f32 sj28_2 = 0.0f;
f32 sj28_3 = 0.0f;
f32 sj28_4 = 0.0f;
f32 sj28_5 = 0.0f;
f32 sj28_6 = 0.0f;
f32 sj28_7 = 0.0f;
f32 sj29_0 = 0.0f;
f32 sj29_1 = 0.0f;
f32 sj29_2 = 0.0f;
f32 sj29_3 = 0.0f;
f32 sj29_4 = 0.0f;
f32 sj29_5 = 0.0f;
f32 sj29_6 = 0.0f;
f32 sj29_7 = 0.0f;
f32 sj30_0 = 0.0f;
f32 sj30_1 = 0.0f;
f32 sj30_2 = 0.0f;
f32 sj30_3 = 0.0f;
f32 sj30_4 = 0.0f;
f32 sj30_5 = 0.0f;
f32 sj30_6 = 0.0f;
f32 sj30_7 = 0.0f;
f32 sj31_0 = 0.0f;
f32 sj31_1 = 0.0f;
f32 sj31_2 = 0.0f;
f32 sj31_3 = 0.0f;
f32 sj31_4 = 0.0f;
f32 sj31_5 = 0.0f;
f32 sj31_6 = 0.0f;
f32 sj31_7 = 0.0f;
f32 sj33_0 = 0.0f;
f32 sj33_1 = 0.0f;
f32 sj33_2 = 0.0f;
f32 sj33_3 = 0.0f;
f32 sj33_4 = 0.0f;
f32 sj33_5 = 0.0f;
f32 sj33_6 = 0.0f;
f32 sj33_7 = 0.0f;
f32 sj34_0 = 0.0f;
f32 sj34_1 = 0.0f;
f32 sj34_2 = 0.0f;
f32 sj34_3 = 0.0f;
f32 sj34_4 = 0.0f;
f32 sj34_5 = 0.0f;
f32 sj34_6 = 0.0f;
f32 sj34_7 = 0.0f;
f32 sj35_0 = 0.0f;
f32 sj35_1 = 0.0f;
f32 sj35_2 = 0.0f;
f32 sj35_3 = 0.0f;
f32 sj35_4 = 0.0f;
f32 sj35_5 = 0.0f;
f32 sj35_6 = 0.0f;
f32 sj35_7 = 0.0f;
f32 sj37_0 = 0.0f;
f32 sj37_1 = 0.0f;
f32 sj37_2 = 0.0f;
f32 sj37_3 = 0.0f;
f32 sj37_4 = 0.0f;
f32 sj37_5 = 0.0f;
f32 sj37_6 = 0.0f;
f32 sj37_7 = 0.0f;
f32 sj38_0 = 0.0f;
f32 sj38_1 = 0.0f;
f32 sj38_2 = 0.0f;
f32 sj38_3 = 0.0f;
f32 sj38_4 = 0.0f;
f32 sj38_5 = 0.0f;
f32 sj39_0 = 0.0f;
f32 sj39_1 = 0.0f;
f32 sj39_2 = 0.0f;
f32 sj39_3 = 0.0f;
u32 v0 = self->mUnkC8;
u64 m32;
if ((u32)(v0 + 0x1u) == 0) {
goto tail0;
}
{
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
u64 t1 = (u64)((u64)a1 + (t0 << 4));
u64 t2 = (u64)((u8*)t1) + 0x570160ull;
u64 v1 = At<u64>((void*)t2, 0x0);
if (v1 == 0) {
goto tail0;
}
u32 v2 = At<u32>((void*)v1, 0x18);
if (v2 != v0) {
goto tail0;
}
u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
u32 t3 = (u32)(v3 & 0x6u);
if (t3 != 0x2u) {
goto tail0;
}
u64 v4 = At<u64>((void*)v1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x10);
u64 r0 = ((u64 (*)(u64))v5)(v1);
if ((u32)r0 != 0xD5DCB013u) {
goto tail0;
}
m32 = v1;
goto tail2;
}
tail0:;
{
m32 = 0x0;
}
tail2:;
u32 v6 = self->mUnkCC;
u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
u64 v7 = At<u64>((void*)t6, 0x0);
u64 v8 = At<u64>((void*)v7, 0x0);
u64 v9 = At<u64>((void*)v8, 0x10);
((void (*)(u64))v9)(v7);
sj1_0 = JUNK_S(0);
u64 v10 = At<u64>((void*)v7, 0xA8);
u32 v11 = At<u32>((void*)v10, 0x10);
u32 v12 = (u32)At<u8>((void*)v10, 0xD11);
if (!(v12 == 0)) {
u32 v13 = (u32)self->mUnk90;
u32 t7 = (u32)(v13 | 0x4u);
self->mUnk90 = (u8)t7;
}
u32 v14 = At<u32>((void*)m32, 0x204);
At<u32>(frame, 0xC) = v11;
u32 m84;
if ((u32)(v14 + 0x1u) != 0) {
m84 = v14;
} else {
u64 v15 = (u64)(s32)At<u32>((void*)m32, 0x108);
u32 m71;
if (!((u32)v15 != 0)) {
goto tail3;
}
{
u64 v16 = At<u64>((void*)m32, 0x1C8);
u64 t8 = (u64)(v16 + (v15 << 5));
u32 m45;
f32 l0 = sj1_0;
u64 l1 = t8;
for (;;) {
u64 v17 = At<u64>((void*)m32, 0x1C8);
if ((u8*)v17 == (u8*)l1) {
goto tail3;
} else {
u64 v18 = At<u64>((void*)l1, -0x20);
u64 v19 = At<u64>((void*)l1, -0x18);
u64 v20 = At<u64>((void*)l1, -0x10);
u64 t9 = (u64)(v18 + (u64)((s64)v20 >> 1));
u64 m41;
if ((((u32)v20 >> 0) & 1) == 0) {
m41 = v19;
} else {
u64 v21 = At<u64>((void*)t9, 0x0);
u64 t10 = (u64)((u8*)v21) + v19;
u64 v22 = At<u64>((void*)t10, 0x0);
m41 = v22;
}
u64 r2 = ((u64 (*)(u64, void*))m41)(t9, a1);
sj2_0 = JUNK_S(0);
if ((u32)((u32)r2 + 0x1u) != 0) {
m45 = (u32)r2;
break;
} else {
f32 nl0 = sj2_0;
u64 nl1 = (u64)((u64)l1 - 0x20);
l0 = nl0;
l1 = nl1;
continue;
}
}
}
m71 = m45;
goto tail4;
}
tail3:;
{
u32 v23 = At<u32>((void*)m32, 0xC0);
u64 t11 = (u64)((u64)v23 & 0x1FFFFull);
u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
u64 v24 = At<u64>((void*)t13, 0x0);
u64 v25 = At<u64>((void*)v24, 0x0);
u64 v26 = At<u64>((void*)v25, 0x10);
((void (*)(u64))v26)(v24);
u32 v27 = At<u32>((void*)v24, 0x120);
m71 = v27;
}
tail4:;
m84 = m71;
}
u32 v28 = self->mUnkCC;
u64 t14 = (u64)((u64)v28 & 0x1FFFFull);
u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
u64 v29 = At<u64>((void*)t16, 0x0);
u64 v30 = At<u64>((void*)v29, 0x0);
u64 v31 = At<u64>((void*)v30, 0x10);
((void (*)(u64))v31)(v29);
sj4_0 = JUNK_S(0);
sj4_1 = JUNK_S(1);
sj4_2 = JUNK_S(2);
sj4_3 = JUNK_S(3);
sj4_4 = JUNK_S(4);
sj4_5 = JUNK_S(5);
sj4_6 = JUNK_S(6);
sj4_7 = JUNK_S(7);
u32 v32 = self->mUnk18;
u64 v33 = At<u64>((void*)v29, 0xA8);
if (v32 != m84) {
if (((u32)(m84 + 0x1u) == 0) ? (u32)(v32 + 0x1u) != 0 : 0) {
Fn_ResetBuffers29DA70((u8*)self + 0x18);
}
self->mUnk18 = m84;
}
u32 v34 = (u32)self->mUnk90;
u32 m103;
f32 m96;
f32 m97;
f32 m98;
f32 m99;
f32 m100;
if (((u32)(m84 + 0x1u) != 0) ? v34 == 0x0u : 1) {
m103 = m84;
m96 = sj4_3;
m97 = sj4_4;
m98 = sj4_5;
m99 = sj4_6;
m100 = sj4_7;
} else {
Fn_710029D588((u8*)self + 0x18, a1, v33);
sj6_3 = JUNK_S(3);
sj6_4 = JUNK_S(4);
sj6_5 = JUNK_S(5);
sj6_6 = JUNK_S(6);
sj6_7 = JUNK_S(7);
u32 v35 = self->mUnk18;
m103 = v35;
m96 = sj6_3;
m97 = sj6_4;
m98 = sj6_5;
m99 = sj6_6;
m100 = sj6_7;
}
u32 v36 = (u32)At<u8>((void*)v10, 0xD11);
if (!(v36 == 0)) {
if (!((u32)(m103 + 0x1u) == 0)) {
u32 v37 = self->mUnk1C;
if (!((u32)(v37 + 0x1u) == 0)) {
u64 v38 = At<u64>((void*)v10, 0x8);
At<u32>((void*)v10, 0x10) = v37;
if (v38 != 0) {
At<u32>((void*)v38, 0x8) = v37;
}
}
}
}
f32 v39 = At<f32>(self, 0xC0);
f32 v40 = At<f32>(G_71013BED18, 0);
f32 t17 = __builtin_elementwise_fma(f0, v40, v39);
u32 v41 = (u32)self->mUnkA4;
f32 t18 = 30.0f - t17;
f32 t19 = (t18 >= 0.0f) ? 30.0f : t17;
At<f32>(self, 0xC0) = t19;
u32 m174;
f32 m160;
f32 m161;
f32 m162;
f32 m163;
f32 m164;
f32 m165;
f32 m166;
f32 m167;
if (v41 == 0) {
m174 = v41;
m160 = t19;
m161 = 30.0f;
m162 = t18;
m163 = m96;
m164 = m97;
m165 = m98;
m166 = m99;
m167 = m100;
} else {
u32 v42 = self->mUnkCC;
u64 t20 = (u64)((u64)v42 & 0x1FFFFull);
u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
u64 v43 = At<u64>((void*)t22, 0x0);
u64 v44 = At<u64>((void*)v43, 0x0);
u64 v45 = At<u64>((void*)v44, 0x10);
((void (*)(u64, f32, f32, f32))v45)(v43, t19, 30.0f, t18);
sj7_0 = JUNK_S(0);
sj7_1 = JUNK_S(1);
sj7_2 = JUNK_S(2);
sj7_3 = JUNK_S(3);
sj7_4 = JUNK_S(4);
sj7_5 = JUNK_S(5);
sj7_6 = JUNK_S(6);
sj7_7 = JUNK_S(7);
u64 v46 = At<u64>((void*)v43, 0xA8);
u32 v47 = (u32)At<u8>((void*)v46, 0xD11);
u32 m158;
f32 m144;
f32 m145;
f32 m146;
f32 m147;
f32 m148;
f32 m149;
f32 m150;
f32 m151;
if (v47 == 0) {
goto tail5;
}
{
u32 v48 = (u32)self->mUnk74;
if (!(v48 == 0)) {
goto tail5;
}
m158 = v48;
m144 = sj7_0;
m145 = sj7_1;
m146 = sj7_2;
m147 = sj7_3;
m148 = sj7_4;
m149 = sj7_5;
m150 = sj7_6;
m151 = sj7_7;
goto tail6;
}
tail5:;
{
u32 v49 = self->mUnkC8;
u64 t23 = (u64)((u64)v49 & 0x1FFFFull);
u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
u64 v50 = At<u64>((void*)t25, 0x0);
u64 v51 = At<u64>((void*)v50, 0x0);
u64 v52 = At<u64>((void*)v51, 0x10);
((void (*)(u64))v52)(v50);
sj8_1 = JUNK_S(1);
sj8_2 = JUNK_S(2);
sj8_3 = JUNK_S(3);
sj8_4 = JUNK_S(4);
sj8_5 = JUNK_S(5);
sj8_6 = JUNK_S(6);
sj8_7 = JUNK_S(7);
f32 v53 = At<f32>((void*)v50, 0x210);
u32 m142;
f32 m128;
f32 m129;
f32 m130;
f32 m131;
f32 m132;
f32 m133;
f32 m134;
f32 m135;
if (v53 > 0.0f) {
u32 v54 = self->mUnkD0;
u64 t26 = (u64)((u64)v54 & 0x1FFFFull);
u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];
u64 v55 = At<u64>((void*)t28, 0x0);
u64 v56 = At<u64>((void*)v55, 0x0);
u64 v57 = At<u64>((void*)v56, 0x10);
((void (*)(u64, f32))v57)(v55, v53);
sj9_0 = JUNK_S(0);
sj9_1 = JUNK_S(1);
sj9_2 = JUNK_S(2);
sj9_3 = JUNK_S(3);
sj9_4 = JUNK_S(4);
sj9_5 = JUNK_S(5);
sj9_6 = JUNK_S(6);
sj9_7 = JUNK_S(7);
u64 v58 = At<u64>((void*)v55, 0xD0);
u32 m126;
f32 m114;
f32 m121;
f32 m115;
f32 m122;
if (!(v58 != 0)) {
m114 = sj9_0;
m115 = sj9_1;
goto tail7;
}
{
u32 v59 = self->mUnk18;
u64 m113;
u64 l2 = v58;
u64 l3 = 0x0;
for (;;) {
u32 v60 = At<u32>((void*)l2, 0x1C);
u64 t29 = (u64)((v60 < v59) ? l3 : l2);
u64 t30 = (u64)((v60 < v59) ? (u64)((u64)l2 + 0x8) : l2);
u64 v61 = At<u64>((void*)t30, 0x0);
if (v61 != 0) {
u64 nl2 = v61;
u64 nl3 = t29;
l2 = nl2;
l3 = nl3;
continue;
} else {
m113 = t29;
break;
}
}
if (m113 == 0) {
m114 = sj9_0;
m115 = sj9_1;
goto tail7;
}
u32 v62 = At<u32>((void*)m113, 0x1C);
if (v62 > v59) {
m114 = sj9_0;
m115 = sj9_1;
goto tail7;
}
f32 v63 = At<f32>((void*)m113, 0x24);
if (!(v63 > 0.0f)) {
m114 = v63;
m115 = sj9_1;
goto tail7;
}
u64 v64 = self->mUnk08;
f32 v65 = At<f32>((void*)v64, 0x60);
if (!(v63 > v65)) {
m114 = v63;
m115 = v65;
goto tail7;
}
m126 = 0x1;
m121 = v63;
m122 = v65;
goto tail9;
}
tail7:;
{
m126 = 0x5;
m121 = m114;
m122 = m115;
}
tail9:;
m142 = m126;
m128 = m121;
m129 = m122;
m130 = sj9_2;
m131 = sj9_3;
m132 = sj9_4;
m133 = sj9_5;
m134 = sj9_6;
m135 = sj9_7;
} else {
m142 = 0x3;
m128 = v53;
m129 = sj8_1;
m130 = sj8_2;
m131 = sj8_3;
m132 = sj8_4;
m133 = sj8_5;
m134 = sj8_6;
m135 = sj8_7;
}
m158 = m142;
m144 = m128;
m145 = m129;
m146 = m130;
m147 = m131;
m148 = m132;
m149 = m133;
m150 = m134;
m151 = m135;
}
tail6:;
m174 = m158;
m160 = m144;
m161 = m145;
m162 = m146;
m163 = m147;
m164 = m148;
m165 = m149;
m166 = m150;
m167 = m151;
}
self->mUnkC4 = m174;
At<void*>(frame, 0x70) = (u8*)a1 + 0x6F0268;
u8 t31 = __atomic_load_n((u8*)(G_7101A77FC4 + 0x1C), __ATOMIC_ACQUIRE);
f32 m186;
f32 m187;
f32 m188;
f32 m189;
f32 m190;
f32 m191;
f32 m192;
f32 m193;
if ((((u32)t31 >> 0) & 1) == 0) {
u64 r10 = Fn___cxa_guard_acquire(G_7101A77FC4 + 0x1C);
sj10_0 = JUNK_S(0);
sj10_1 = JUNK_S(1);
sj10_2 = JUNK_S(2);
sj10_3 = JUNK_S(3);
sj10_4 = JUNK_S(4);
sj10_5 = JUNK_S(5);
sj10_6 = JUNK_S(6);
sj10_7 = JUNK_S(7);
f32 m176;
f32 m177;
f32 m178;
f32 m179;
f32 m180;
f32 m181;
f32 m182;
f32 m183;
if ((u32)r10 == 0) {
m176 = sj10_0;
m177 = sj10_1;
m178 = sj10_2;
m179 = sj10_3;
m180 = sj10_4;
m181 = sj10_5;
m182 = sj10_6;
m183 = sj10_7;
} else {
At<u64>(G_7101A77FC4, 0) = 0xBDCCCCCDBDCCCCCD;
At<u64>(G_7101A77FC4, 0x8) = 0x3DCCCCCDBDCCCCCD;
At<u64>(G_7101A77FC4, 0x10) = 0x3DCCCCCD3DCCCCCD;
Fn___cxa_guard_release(G_7101A77FC4 + 0x1C);
sj11_0 = JUNK_S(0);
sj11_1 = JUNK_S(1);
sj11_2 = JUNK_S(2);
sj11_3 = JUNK_S(3);
sj11_4 = JUNK_S(4);
sj11_5 = JUNK_S(5);
sj11_6 = JUNK_S(6);
sj11_7 = JUNK_S(7);
m176 = sj11_0;
m177 = sj11_1;
m178 = sj11_2;
m179 = sj11_3;
m180 = sj11_4;
m181 = sj11_5;
m182 = sj11_6;
m183 = sj11_7;
}
m186 = m176;
m187 = m177;
m188 = m178;
m189 = m179;
m190 = m180;
m191 = m181;
m192 = m182;
m193 = m183;
} else {
m186 = m160;
m187 = m161;
m188 = m162;
m189 = m163;
m190 = m164;
m191 = m165;
m192 = m166;
m193 = m167;
}
u32 v66 = self->mUnkC4;
f32 m325;
f32 m326;
f32 m331;
f32 m336;
f32 m337;
f32 m338;
f32 m339;
f32 m340;
u64 m1263;
v4f m1228;
f32 m1229;
f32 m1238;
f32 m1243;
if (!(v66 != 0)) {
m325 = m186;
m326 = m187;
m331 = m188;
m336 = m189;
m337 = m190;
m338 = m191;
m339 = m192;
m340 = m193;
goto tail10;
}
{
u64 v67 = self->mUnk78;
u32 v68 = At<u32>((void*)v67, 0x0);
f32 m215;
f32 m216;
f32 m214;
f32 m217;
f32 m219;
f32 m220;
f32 m221;
if (v68 == 0) {
m215 = 0.0f;
m216 = 0.0f;
m214 = 0.0f;
m217 = m189;
m219 = m191;
m220 = m192;
m221 = m193;
} else {
u64 v69 = At<u64>((void*)v67, 0x170);
At<u64>(frame, 0x118) = v67;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xA8) = v67;
At<u64>(frame, 0xB0) = v69;
u64 r12 = Fn_Init2A11D0((frame + 0x118), (frame + 0xA8));
sj12_5 = JUNK_S(5);
sj12_6 = JUNK_S(6);
sj12_7 = JUNK_S(7);
f32 v70 = At<f32>((void*)v69, 0x8);
u64 t32 = (u64)((u64)((u64)v67 + 0x16C) - v69);
f32 v71 = At<f32>((void*)v69, 0x0);
f32 v72 = At<f32>((void*)v69, 0x4);
u64 t33 = (u64)(((s64)t32 > (s64)0xCull) ? 0xCull : 0xFFFFFFFFFFFFFEA4ull);
u64 t34 = (u64)(v69 + t33);
u64 v73 = At<u64>((void*)v67, 0x178);
f32 m209;
f32 m208;
f32 m207;
if ((u8*)v73 == (u8*)t34) {
m209 = v71;
m208 = v72;
m207 = v70;
} else {
f32 m203;
f32 m202;
f32 m201;
f32 l4 = v70;
f32 l5 = v72;
f32 l6 = v71;
u64 l7 = t34;
for (;;) {
f32 v74 = At<f32>((void*)l7, 0x0);
f32 v75 = At<f32>((void*)l7, 0x4);
f32 t35 = l5 + v75;
f32 t36 = l6 + v74;
f32 v76 = At<f32>((void*)l7, 0x8);
u64 t37 = (u64)(((u64)((u64)l7 + 0xC) == (u64)((u64)v67 + 0x16C)) ? (u64)((u64)v67 + 0x4) : (u64)((u64)l7 + 0xC));
f32 t38 = l4 + v76;
if ((u8*)v73 != (u8*)t37) {
f32 nl4 = t38;
f32 nl5 = t35;
f32 nl6 = t36;
u64 nl7 = t37;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m203 = t36;
m202 = t35;
m201 = t38;
break;
}
}
m209 = m203;
m208 = m202;
m207 = m201;
}
f32 t39 = (f32)(s64)r12;
f32 t40 = 1.0f / t39;
f32 t41 = t40 * m209;
f32 t42 = t40 * m208;
f32 t43 = t40 * m207;
m215 = t42;
m216 = t41;
m214 = t43;
m217 = t40;
m219 = sj12_5;
m220 = sj12_6;
m221 = sj12_7;
}
u64 v77 = self->mUnk08;
f32 t44 = m215 * m215;
f32 t45 = __builtin_elementwise_fma(m216, m216, t44);
f32 v78 = At<f32>((void*)v77, 0x74);
f32 t46 = __builtin_elementwise_fma(m214, m214, t45);
f32 t47 = v78 * v78;
if (t46 >= t47) {
m325 = t46;
m326 = t47;
m331 = m216;
m336 = m217;
m337 = t45;
m338 = m219;
m339 = m220;
m340 = m221;
goto tail10;
}
u32 v79 = (u32)self->mUnkBC;
f32 m232;
f32 m233;
f32 m234;
f32 m302;
f32 m303;
f32 m308;
f32 m313;
if (v79 == 0) {
m232 = m216;
m233 = m217;
m234 = t45;
goto tail12;
} else {
u32 v80 = (u32)self->mUnk50;
f32 v81 = At<f32>(self, 0xB0);
f32 v82 = At<f32>(self, 0xB4);
u64 t48 = (u64)((v80 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)((u64)self + 0x3C));
u64 t49 = (u64)((v80 == 0x0u) ? (u64)(u64)G_71013BFA7C : (u64)((u64)self + 0x2C));
u64 t50 = (u64)((v80 == 0x0u) ? (u64)(u64)(G_71013BFA7C + 0x8) : (u64)((u64)self + 0x4C));
f32 v83 = At<f32>((void*)t49, 0x0);
f32 v84 = At<f32>((void*)t50, 0x0);
f32 t51 = v83 - v81;
f32 v85 = At<f32>((void*)t48, 0x0);
f32 t52 = v85 - v82;
f32 v86 = At<f32>(self, 0xB8);
f32 t53 = v84 - v86;
f32 t54 = t52 * t52;
f32 t55 = __builtin_elementwise_fma(t51, t51, t54);
f32 v87 = At<f32>((void*)v77, 0x78);
f32 t56 = __builtin_elementwise_fma(t53, t53, t55);
f32 t57 = v87 * v87;
if (t56 >= t57) {
m325 = t56;
m326 = t57;
m331 = t54;
m336 = v86;
m337 = t55;
m338 = m219;
m339 = m220;
m340 = m221;
goto tail10;
} else {
m232 = t54;
m233 = v86;
m234 = t55;
goto tail12;
}
}
tail12:;
{
u32 v88 = (u32)At<u8>((void*)v77, 0x88);
f32 m266;
f32 m271;
f32 m272;
f32 m273;
f32 m274;
f32 m275;
f32 m281;
f32 m282;
f32 m287;
f32 m292;
if (v88 == 0) {
m266 = m232;
m271 = m233;
m272 = m234;
m273 = m219;
m274 = m220;
m275 = m221;
goto tail15;
} else {
u32 v89 = (u32)self->mUnkA4;
if (v89 == 0) {
m266 = m232;
m271 = m233;
m272 = m234;
m273 = m219;
m274 = m220;
m275 = m221;
goto tail15;
} else {
u64 v90 = At<u64>(frame, 0x70);
u64 v91 = At<u64>((void*)v90, 0x30);
u32 v92 = At<u32>((void*)v91, 0x18);
if (v92 == 0) {
m266 = m232;
m271 = m233;
m272 = m234;
m273 = m219;
m274 = m220;
m275 = m221;
goto tail15;
} else {
f32 v93 = self->mUnkA0;
f32 v94 = self->mUnk98;
f32 v95 = self->mUnk9C;
f32 v96 = At<f32>(G_7101A77FC4, 0);
f32 v97 = At<f32>(G_7101A77FC4, 0x4);
f32 v98 = At<f32>(G_7101A77FC4, 0x8);
f32 v99 = At<f32>(G_7101A77FC4, 0xC);
f32 v100 = At<f32>(G_7101A77FC4, 0x10);
f32 v101 = At<f32>(G_7101A77FC4, 0x14);
u32 v102 = (u32)At<u8>((void*)v91, 0xE0);
bool m257;
u64 l8 = 0x0;
bool l9 = 0x0;
u64 l10 = (u64)((u64)v91 + 0x28);
u64 l11 = (u64)v102;
for (;;) {
if ((((u32)l11 >> 0) & 1) == 0) {
goto tail18;
} else {
f32 v103 = At<f32>((void*)l10, -0xC);
f32 v104 = At<f32>((void*)l10, -0x8);
f32 v105 = At<f32>((void*)l10, -0x4);
f32 t58 = (v103 >= 0.0f) ? v96 : v99;
f32 t59 = (v104 >= 0.0f) ? v97 : v100;
f32 t60 = v94 + t58;
f32 t61 = v95 + t59;
f32 t62 = (v105 >= 0.0f) ? v98 : v101;
f32 t63 = v93 + t62;
f32 t64 = v104 * t61;
f32 t65 = __builtin_elementwise_fma(v103, t60, t64);
f32 v106 = At<f32>((void*)l10, 0x0);
f32 t66 = __builtin_elementwise_fma(v105, t63, t65);
if (t66 >= v106) {
m257 = l9;
break;
} else {
goto tail18;
}
}
tail18:;
{
u32 t67 = (u32)((u32)l11 >> 1);
bool t68 = ((u64)((u64)l8 + 0x1) >= (u64)v92);
if ((u64)v92 != (u64)((u64)l8 + 0x1)) {
u64 nl8 = (u64)((u64)l8 + 0x1);
bool nl9 = t68;
u64 nl10 = (u64)((u64)l10 + 0x10);
u64 nl11 = (u64)t67;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
m257 = t68;
break;
}
}
}
if (!m257) {
m325 = v94;
m326 = v96;
m331 = v97;
m336 = v95;
m337 = v93;
m338 = v98;
m339 = v99;
m340 = v100;
goto tail10;
} else {
m266 = v97;
m271 = v95;
m272 = v93;
m273 = v98;
m274 = v99;
m275 = v100;
goto tail15;
}
}
}
}
tail15:;
{
f32 v107 = At<f32>((void*)m32, 0x210);
f32 v108 = At<f32>((void*)v77, 0x7C);
if (v107 > v108) {
m325 = v107;
m326 = v108;
m331 = m266;
m336 = m271;
m337 = m272;
m338 = m273;
m339 = m274;
m340 = m275;
goto tail10;
}
m281 = v107;
m282 = v108;
m287 = m266;
m292 = m271;
}
m302 = m281;
m303 = m282;
m308 = m287;
m313 = m292;
}
m1263 = v10;
m1228 = vsetq_lane_f32(m302, vdupq_n_f32(0), 0);
m1229 = m303;
m1238 = m308;
m1243 = m313;
goto tail22;
}
tail10:;
{
u32 v109 = self->mUnkC8;
u64 m404;
f32 m353;
f32 m380;
f32 m354;
f32 m381;
f32 m359;
f32 m386;
f32 m364;
f32 m391;
f32 m365;
f32 m392;
f32 m366;
f32 m393;
f32 m367;
f32 m394;
f32 m368;
f32 m395;
if ((u32)(v109 + 0x1u) == 0) {
m353 = m325;
m354 = m326;
m359 = m331;
m364 = m336;
m365 = m337;
m366 = m338;
m367 = m339;
m368 = m340;
goto tail23;
}
{
u64 t69 = (u64)((u64)v109 & 0x1FFFFull);
u64 t71 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t69];
u64 v110 = At<u64>((void*)t71, 0x0);
if (v110 == 0) {
m353 = m325;
m354 = m326;
m359 = m331;
m364 = m336;
m365 = m337;
m366 = m338;
m367 = m339;
m368 = m340;
goto tail23;
}
u32 v111 = At<u32>((void*)v110, 0x18);
if (v111 != v109) {
m353 = m325;
m354 = m326;
m359 = m331;
m364 = m336;
m365 = m337;
m366 = m338;
m367 = m339;
m368 = m340;
goto tail23;
}
u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
u32 t72 = (u32)(v112 & 0x6u);
if (t72 != 0x2u) {
m353 = m325;
m354 = m326;
m359 = m331;
m364 = m336;
m365 = m337;
m366 = m338;
m367 = m339;
m368 = m340;
goto tail23;
}
u64 v113 = At<u64>((void*)v110, 0x0);
u64 v114 = At<u64>((void*)v113, 0x10);
u64 r13 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v114)(v110, m325, m326, m331, m336, m337, m338, m339, m340);
sj13_0 = JUNK_S(0);
sj13_1 = JUNK_S(1);
sj13_2 = JUNK_S(2);
sj13_3 = JUNK_S(3);
sj13_4 = JUNK_S(4);
sj13_5 = JUNK_S(5);
sj13_6 = JUNK_S(6);
sj13_7 = JUNK_S(7);
if ((u32)r13 != 0xD5DCB013u) {
m353 = sj13_0;
m354 = sj13_1;
m359 = sj13_2;
m364 = sj13_3;
m365 = sj13_4;
m366 = sj13_5;
m367 = sj13_6;
m368 = sj13_7;
goto tail23;
}
m404 = v110;
m380 = sj13_0;
m381 = sj13_1;
m386 = sj13_2;
m391 = sj13_3;
m392 = sj13_4;
m393 = sj13_5;
m394 = sj13_6;
m395 = sj13_7;
goto tail25;
}
tail23:;
{
m404 = 0x0;
m380 = m353;
m381 = m354;
m386 = m359;
m391 = m364;
m392 = m365;
m393 = m366;
m394 = m367;
m395 = m368;
}
tail25:;
u32 v115 = At<u32>((void*)m404, 0x204);
u64 m456;
f32 m440;
f32 m441;
f32 m446;
f32 m451;
f32 m452;
f32 m453;
f32 m454;
f32 m455;
u64 m1224;
v4f m1189;
f32 m1190;
f32 m1199;
f32 m1204;
if ((u32)(v115 + 0x1u) != 0) {
m456 = (u64)v115;
m440 = m380;
m441 = m381;
m446 = m386;
m451 = m391;
m452 = m392;
m453 = m393;
m454 = m394;
m455 = m395;
goto tail26;
}
{
u64 v116 = (u64)(s32)At<u32>((void*)m404, 0x108);
f32 m409;
f32 m410;
f32 m415;
f32 m420;
f32 m421;
f32 m422;
f32 m423;
f32 m424;
if ((u32)v116 != 0) {
u64 v117 = At<u64>((void*)m404, 0x1C8);
u64 t73 = (u64)(v117 + (v116 << 5));
f32 l12 = m380;
u64 l13 = (u64)v115;
u64 l14 = t73;
for (;;) {
u64 v118 = At<u64>((void*)m404, 0x1C8);
if ((u8*)v118 == (u8*)l14) {
m409 = l12;
m410 = JUNK_S(1);
m415 = JUNK_S(2);
m420 = JUNK_S(3);
m421 = JUNK_S(4);
m422 = JUNK_S(5);
m423 = JUNK_S(6);
m424 = JUNK_S(7);
goto tail27;
} else {
u64 v119 = At<u64>((void*)l14, -0x20);
u64 v120 = At<u64>((void*)l14, -0x18);
u64 v121 = At<u64>((void*)l14, -0x10);
u64 t74 = (u64)(v119 + (u64)((s64)v121 >> 1));
u64 m407;
if ((((u32)v121 >> 0) & 1) == 0) {
m407 = v120;
} else {
u64 v122 = At<u64>((void*)t74, 0x0);
u64 t75 = (u64)((u8*)v122) + v120;
u64 v123 = At<u64>((void*)t75, 0x0);
m407 = v123;
}
u64 r14 = ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))m407)(t74, a1, l12, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
sj14_0 = JUNK_S(0);
sj14_1 = JUNK_S(1);
sj14_2 = JUNK_S(2);
sj14_3 = JUNK_S(3);
sj14_4 = JUNK_S(4);
sj14_5 = JUNK_S(5);
sj14_6 = JUNK_S(6);
sj14_7 = JUNK_S(7);
if ((u32)((u32)r14 + 0x1u) != 0) {
m456 = r14;
m440 = sj14_0;
m441 = sj14_1;
m446 = sj14_2;
m451 = sj14_3;
m452 = sj14_4;
m453 = sj14_5;
m454 = sj14_6;
m455 = sj14_7;
goto tail26;
} else {
f32 nl12 = sj14_0;
u64 nl13 = r14;
u64 nl14 = (u64)((u64)l14 - 0x20);
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
}
}
}
} else {
m409 = m380;
m410 = m381;
m415 = m386;
m420 = m391;
m421 = m392;
m422 = m393;
m423 = m394;
m424 = m395;
goto tail27;
}
tail27:;
{
u32 v124 = At<u32>((void*)m404, 0xC0);
u64 t76 = (u64)((u64)v124 & 0x1FFFFull);
u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];
u64 v125 = At<u64>((void*)t78, 0x0);
u64 v126 = At<u64>((void*)v125, 0x0);
u64 v127 = At<u64>((void*)v126, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v127)(v125, m409, m410, m415, m420, m421, m422, m423, m424);
sj15_0 = JUNK_S(0);
sj15_1 = JUNK_S(1);
sj15_2 = JUNK_S(2);
sj15_3 = JUNK_S(3);
sj15_4 = JUNK_S(4);
sj15_5 = JUNK_S(5);
sj15_6 = JUNK_S(6);
sj15_7 = JUNK_S(7);
u32 v128 = At<u32>((void*)v125, 0x120);
if (!((u32)(v128 + 0x1u) == 0)) {
m456 = (u64)v128;
m440 = sj15_0;
m441 = sj15_1;
m446 = sj15_2;
m451 = sj15_3;
m452 = sj15_4;
m453 = sj15_5;
m454 = sj15_6;
m455 = sj15_7;
goto tail26;
}
}
m1224 = v10;
m1189 = vsetq_lane_f32(sj15_0, vdupq_n_f32(0), 0);
m1190 = sj15_1;
m1199 = sj15_2;
m1204 = sj15_3;
goto tail29;
}
tail26:;
{
u32 t79 = (u32)((u32)m456 & 0x1FFFFu);
u64 t80 = (u64)(((u64)t79 & 0xFFFFFFFF) << 4);
u64 t81 = (u64)((u8*)a1 + 0x570160) + t80;
u64 v129 = At<u64>((void*)t81, 0x0);
u64 m1185;
v4f m1150;
f32 m1151;
f32 m1160;
f32 m1165;
if (v129 == 0) {
m1185 = v10;
m1150 = vsetq_lane_f32(m440, vdupq_n_f32(0), 0);
m1151 = m441;
m1160 = m446;
m1165 = m451;
} else {
u32 v130 = At<u32>((void*)v129, 0x18);
u64 m1146;
v4f m1111;
f32 m1112;
f32 m1121;
f32 m1126;
if (v130 != (u32)m456) {
m1146 = v10;
m1111 = vsetq_lane_f32(m440, vdupq_n_f32(0), 0);
m1112 = m441;
m1121 = m446;
m1126 = m451;
} else {
u32 v131 = (u32)At<u8>((void*)v129, 0x1C);
u32 t82 = (u32)(v131 & 0x6u);
u64 m1107;
v4f m1072;
f32 m1073;
f32 m1082;
f32 m1087;
if (t82 != 0x2u) {
m1107 = v10;
m1072 = vsetq_lane_f32(m440, vdupq_n_f32(0), 0);
m1073 = m441;
m1082 = m446;
m1087 = m451;
} else {
u64 v132 = At<u64>((void*)v129, 0x20);
u32 v133 = self->mUnk18;
u64 m1068;
v4f m1033;
f32 m1034;
f32 m1043;
f32 m1048;
if ((v132 != 0x0ull) ? (u32)(v133 + 0x1u) == 0 : 1) {
m1068 = v10;
m1033 = vsetq_lane_f32(m440, vdupq_n_f32(0), 0);
m1034 = m441;
m1043 = m446;
m1048 = m451;
} else {
u32 v134 = self->mUnkC8;
u64 t83 = (u64)((u64)v134 & 0x1FFFFull);
u64 t85 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t83];
u64 v135 = At<u64>((void*)t85, 0x0);
u64 v136 = At<u64>((void*)v135, 0x0);
u64 v137 = At<u64>((void*)v136, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v137)(v135, m440, m441, m446, m451, m452, m453, m454, m455);
sj16_0 = JUNK_S(0);
sj16_1 = JUNK_S(1);
sj16_2 = JUNK_S(2);
sj16_3 = JUNK_S(3);
sj16_4 = JUNK_S(4);
sj16_5 = JUNK_S(5);
sj16_6 = JUNK_S(6);
sj16_7 = JUNK_S(7);
u64 r17 = Fn_71002A12EC(v135, a1);
sj17_0 = JUNK_S(0);
sj17_1 = JUNK_S(1);
sj17_2 = JUNK_S(2);
sj17_3 = JUNK_S(3);
u64 m1029;
v4f m1004;
f32 m1005;
f32 m1011;
f32 m1012;
if (r17 == 0) {
m1029 = v10;
m1004 = vsetq_lane_f32(sj17_0, vdupq_n_f32(0), 0);
m1005 = sj17_1;
m1011 = sj17_2;
m1012 = sj17_3;
} else {
u64 v138 = self->mUnk08;
v4f t86 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<void*>(frame, 0x68) = (frame + 0xC4);
u64 t87 = (u64)((u64)(u64)((frame + 0xA8)) | 0x4ull);
At<void*>(frame, 0xA0) = (u8*)v138 + 0x48;
At<u64>(frame, 0x48) = t87;
At<void*>(frame, 0x50) = (frame + 0xD0);
f64 v139 = At<f64>(G_71013BF2E0, 0);
At<u64>(frame, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 0);
At<u64>(frame, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(t86), 1);
At<u64>(frame, 0x20) = r17;
At<u64>(frame, 0x28) = v10;
u64 m1001;
v4f m976;
f32 m977;
f32 m983;
f32 m984;
v4f l15 = t86;
v4f l16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l17 = f0;
v4f l18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l19 = 0x0;
u64 l20 = 0x1344B4AA;
u64 l21 = 0x1;
u64 l22 = (u64)((u64)v138 + 0x34);
u64 l23 = r17;
u64 l24 = (u64)(u64)a1;
u64 l25 = v10;
u64 l26 = (u64)((u64)a1 + 0x570160);
bool l27 = 0x1;
for (;;) {
u32 v140 = At<u32>((void*)l22, 0x0);
u64 m966;
v4f m950;
v4f m952;
f32 m961;
v4f m962;
u64 m965;
u64 m969;
u64 m972;
u64 m973;
if (v140 == (u32)l20) {
if (l27) {
m966 = l21;
m950 = l15;
m952 = l16;
m961 = l17;
m962 = l18;
m965 = l20;
m969 = l23;
m972 = l24;
m973 = l25;
goto tail30;
} else {
m1001 = l25;
m976 = l15;
m977 = JUNK_S(1);
m983 = JUNK_S(2);
m984 = JUNK_S(3);
break;
}
} else {
u32 v141 = self->mUnkC8;
At<u64>(frame, 0x10) = l21;
At<u32>(frame, 0x1C) = (u32)l19;
u64 m495;
v4f m468;
v4f m483;
f32 m469;
f32 m484;
f32 m470;
f32 m485;
f32 m471;
f32 m486;
if ((u32)(v141 + 0x1u) == 0) {
m468 = l15;
m469 = JUNK_S(1);
m470 = JUNK_S(2);
m471 = JUNK_S(3);
goto tail31;
}
{
u64 t88 = (u64)((u64)v141 & 0x1FFFFull);
u64 t90 = (u64)&((Elem10*)((u8*)l26))[t88];
u64 v142 = At<u64>((void*)t90, 0x0);
if (v142 == 0) {
m468 = l15;
m469 = JUNK_S(1);
m470 = JUNK_S(2);
m471 = JUNK_S(3);
goto tail31;
}
u32 v143 = At<u32>((void*)v142, 0x18);
if (v143 != v141) {
m468 = l15;
m469 = JUNK_S(1);
m470 = JUNK_S(2);
m471 = JUNK_S(3);
goto tail31;
}
u32 v144 = (u32)At<u8>((void*)v142, 0x1C);
u32 t91 = (u32)(v144 & 0x6u);
if (t91 != 0x2u) {
m468 = l15;
m469 = JUNK_S(1);
m470 = JUNK_S(2);
m471 = JUNK_S(3);
goto tail31;
}
u64 v145 = At<u64>((void*)v142, 0x0);
u64 v146 = At<u64>((void*)v145, 0x10);
u64 r18 = ((u64 (*)(u64, f32))v146)(v142, vgetq_lane_f32(l15, 0));
sj18_0 = JUNK_S(0);
sj18_1 = JUNK_S(1);
sj18_2 = JUNK_S(2);
sj18_3 = JUNK_S(3);
if ((u32)r18 != 0xD5DCB013u) {
m468 = vsetq_lane_f32(sj18_0, vdupq_n_f32(0), 0);
m469 = sj18_1;
m470 = sj18_2;
m471 = sj18_3;
goto tail31;
}
m495 = v142;
m483 = vsetq_lane_f32(sj18_0, vdupq_n_f32(0), 0);
m484 = sj18_1;
m485 = sj18_2;
m486 = sj18_3;
goto tail33;
}
tail31:;
{
m495 = 0x0;
m483 = m468;
m484 = m469;
m485 = m470;
m486 = m471;
}
tail33:;
u32 v147 = At<u32>((void*)l23, 0x1B0);
At<u64>(frame, 0x78) = m495;
At<u8>(frame, 0x114) = 0x0;
v4f m922;
v4f m924;
f32 m935;
v4f m936;
u64 m943;
u64 m946;
u64 m947;
f32 m923;
f32 m929;
f32 m930;
if ((s32)v147 < (s32)0x1u) {
m922 = m483;
m924 = l16;
m935 = l17;
m936 = l18;
m943 = l23;
m946 = l24;
m947 = l25;
m923 = m484;
m929 = m485;
m930 = m486;
goto tail34;
} else {
v4f l28 = m483;
u64 l29 = 0x0;
for (;;) {
u64 v148 = At<u64>((void*)l23, 0x1B8);
u64 t92 = (u64)((u8*)v148) + (l29 << 3);
u64 v149 = At<u64>((void*)t92, 0x0);
u64 v150 = At<u64>((void*)v149, 0x0);
u64 v151 = At<u64>((void*)v150, 0x18);
u64 r19 = ((u64 (*)(u64, f32))v151)(v149, vgetq_lane_f32(l28, 0));
sj19_0 = JUNK_S(0);
sj19_1 = JUNK_S(1);
sj19_2 = JUNK_S(2);
sj19_3 = JUNK_S(3);
sj19_4 = JUNK_S(4);
sj19_5 = JUNK_S(5);
sj19_6 = JUNK_S(6);
sj19_7 = JUNK_S(7);
u32 v152 = At<u32>((void*)r19, 0x0);
u32 v153 = At<u32>((void*)l22, 0x0);
if (v152 == v153) {
u64 v154 = At<u64>((void*)l23, 0x1B8);
u64 t93 = (u64)((u8*)v154) + (l29 << 3);
u64 v155 = At<u64>((void*)t93, 0x0);
if (v155 == 0) {
m922 = vsetq_lane_f32(sj19_0, vdupq_n_f32(0), 0);
m924 = l16;
m935 = l17;
m936 = l18;
m943 = l23;
m946 = l24;
m947 = l25;
m923 = sj19_1;
m929 = sj19_2;
m930 = sj19_3;
goto tail34;
} else {
u64 v156 = At<u64>(frame, 0x78);
u32 v157 = (u32)At<u8>((void*)v156, 0x200);
void* m508;
void* m507;
void* m509;
f32 m505;
v4f m506;
v4f m504;
if (v157 == 0) {
u32 v158 = (u32)self->mUnk60;
void* m502;
void* m501;
void* m503;
if (v158 != 0) {
m502 = (u8*)self + 0x54;
m501 = (u8*)self + 0x5C;
m503 = (u8*)self + 0x58;
} else {
u32 v159 = (u32)self->mUnk50;
void* m499;
void* m498;
void* m500;
if (v159 != 0) {
m499 = (u8*)self + 0x2C;
m498 = (u8*)self + 0x4C;
m500 = (u8*)self + 0x3C;
} else {
m499 = G_71013BFA7C;
m498 = (G_71013BFA7C + 0x8);
m500 = (G_71013BFA7C + 0x4);
}
m502 = m499;
m501 = m498;
m503 = m500;
}
m508 = m502;
m507 = m501;
m509 = m503;
m505 = l17;
m506 = l18;
m504 = l16;
} else {
f32 v160 = At<f32>((void*)v156, 0x1D8);
f32 v161 = At<f32>((void*)v156, 0x1E8);
f32 v162 = At<f32>((void*)v156, 0x1F8);
m508 = (u8*)v156 + 0x1DC;
m507 = (u8*)v156 + 0x1FC;
m509 = (u8*)v156 + 0x1EC;
m505 = v160;
m506 = vsetq_lane_f32(v161, vdupq_n_f32(0), 0);
m504 = vsetq_lane_f32(v162, vdupq_n_f32(0), 0);
}
f32 v163 = At<f32>((void*)m508, 0x0);
At<u8>(frame, 0x104) = 0x1;
f32 v164 = At<f32>((void*)m507, 0x0);
At<f32>(frame, 0x100) = v164;
f32 v165 = At<f32>((void*)m509, 0x0);
u32 v166 = self->mUnkCC;
At<f32>(frame, 0xF8) = v163;
At<f32>(frame, 0xFC) = v165;
u64 m535;
f32 m510;
f32 m524;
f32 m511;
f32 m525;
f32 m512;
f32 m526;
f32 m513;
f32 m527;
f32 m514;
f32 m528;
f32 m515;
f32 m529;
f32 m516;
f32 m530;
f32 m517;
f32 m531;
if ((u32)(v166 + 0x1u) == 0) {
m510 = v164;
m511 = v165;
m512 = v163;
m513 = sj19_3;
m514 = sj19_4;
m515 = sj19_5;
m516 = sj19_6;
m517 = sj19_7;
goto tail36;
}
{
u64 t94 = (u64)((u64)v166 & 0x1FFFFull);
u64 t96 = (u64)&((Elem10*)((u8*)l26))[t94];
u64 v167 = At<u64>((void*)t96, 0x0);
if (v167 == 0) {
m510 = v164;
m511 = v165;
m512 = v163;
m513 = sj19_3;
m514 = sj19_4;
m515 = sj19_5;
m516 = sj19_6;
m517 = sj19_7;
goto tail36;
}
u32 v168 = At<u32>((void*)v167, 0x18);
if (v168 != v166) {
m510 = v164;
m511 = v165;
m512 = v163;
m513 = sj19_3;
m514 = sj19_4;
m515 = sj19_5;
m516 = sj19_6;
m517 = sj19_7;
goto tail36;
}
u32 v169 = (u32)At<u8>((void*)v167, 0x1C);
u32 t97 = (u32)(v169 & 0x6u);
if (t97 != 0x2u) {
m510 = v164;
m511 = v165;
m512 = v163;
m513 = sj19_3;
m514 = sj19_4;
m515 = sj19_5;
m516 = sj19_6;
m517 = sj19_7;
goto tail36;
}
u64 v170 = At<u64>((void*)v167, 0x0);
u64 v171 = At<u64>((void*)v170, 0x10);
u64 r20 = ((u64 (*)(u64, f32, f32, f32))v171)(v167, v164, v165, v163);
sj20_0 = JUNK_S(0);
sj20_1 = JUNK_S(1);
sj20_2 = JUNK_S(2);
sj20_3 = JUNK_S(3);
sj20_4 = JUNK_S(4);
sj20_5 = JUNK_S(5);
sj20_6 = JUNK_S(6);
sj20_7 = JUNK_S(7);
if ((u32)r20 != 0xD0368513u) {
m510 = sj20_0;
m511 = sj20_1;
m512 = sj20_2;
m513 = sj20_3;
m514 = sj20_4;
m515 = sj20_5;
m516 = sj20_6;
m517 = sj20_7;
goto tail36;
}
m535 = v167;
m524 = sj20_0;
m525 = sj20_1;
m526 = sj20_2;
m527 = sj20_3;
m528 = sj20_4;
m529 = sj20_5;
m530 = sj20_6;
m531 = sj20_7;
goto tail38;
}
tail36:;
{
m535 = 0x0;
m524 = m510;
m525 = m511;
m526 = m512;
m527 = m513;
m528 = m514;
m529 = m515;
m530 = m516;
m531 = m517;
}
tail38:;
f32 m579;
v4f m580;
v4f m572;
f32 m570;
f32 m571;
f32 m573;
f32 m574;
f32 m575;
f32 m576;
f32 m577;
f32 m578;
u64 m586;
if (v157 != 0) {
m579 = m505;
m580 = m506;
m572 = m504;
m570 = m524;
m571 = m525;
m573 = m526;
m574 = m527;
m575 = m528;
m576 = m529;
m577 = m530;
m578 = m531;
m586 = v156;
} else {
u64 v172 = self->mUnk88;
u32 v173 = At<u32>((void*)v172, 0x0);
f32 m561;
f32 m562;
f32 m554;
f32 m552;
f32 m553;
f32 m555;
f32 m556;
f32 m557;
f32 m558;
f32 m559;
f32 m560;
u64 m567;
if (v173 == 0) {
m561 = 0.0f;
m562 = 0.0f;
m554 = 0.0f;
m552 = m524;
m553 = m525;
m555 = m526;
m556 = m527;
m557 = m528;
m558 = m529;
m559 = m530;
m560 = m531;
m567 = v156;
} else {
u64 v174 = At<u64>((void*)v172, 0x170);
At<u64>(frame, 0x118) = v172;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xA8) = v172;
At<u64>(frame, 0xB0) = v174;
u64 r21 = Fn_Init2A11D0((frame + 0x118), (frame + 0xA8));
sj21_5 = JUNK_S(5);
sj21_6 = JUNK_S(6);
sj21_7 = JUNK_S(7);
f32 v175 = At<f32>((void*)v174, 0x8);
u64 t98 = (u64)((u64)((u64)v172 + 0x16C) - v174);
f32 v176 = At<f32>((void*)v174, 0x0);
f32 v177 = At<f32>((void*)v174, 0x4);
u64 t99 = (u64)(((s64)t98 > (s64)0xCull) ? 0xCull : 0xFFFFFFFFFFFFFEA4ull);
u64 t100 = (u64)(v174 + t99);
u64 v178 = At<u64>((void*)v172, 0x178);
f32 m546;
f32 m545;
f32 m544;
u64 m551;
if ((u8*)v178 == (u8*)t100) {
u64 v179 = At<u64>(frame, 0x78);
m546 = v176;
m545 = v177;
m544 = v175;
m551 = v179;
} else {
u64 v180 = At<u64>(frame, 0x78);
f32 m540;
f32 m539;
f32 m538;
f32 l30 = v175;
f32 l31 = v177;
f32 l32 = v176;
u64 l33 = t100;
for (;;) {
f32 v181 = At<f32>((void*)l33, 0x0);
f32 v182 = At<f32>((void*)l33, 0x4);
f32 t101 = l31 + v182;
f32 t102 = l32 + v181;
f32 v183 = At<f32>((void*)l33, 0x8);
u64 t103 = (u64)(((u64)((u64)l33 + 0xC) == (u64)((u64)v172 + 0x16C)) ? (u64)((u64)v172 + 0x4) : (u64)((u64)l33 + 0xC));
f32 t104 = l30 + v183;
if ((u8*)v178 != (u8*)t103) {
f32 nl30 = t104;
f32 nl31 = t101;
f32 nl32 = t102;
u64 nl33 = t103;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
continue;
} else {
m540 = t102;
m539 = t101;
m538 = t104;
break;
}
}
m546 = m540;
m545 = m539;
m544 = m538;
m551 = v180;
}
f32 t105 = (f32)(s64)r21;
f32 t106 = 1.0f / t105;
f32 t107 = t106 * m546;
f32 t108 = t106 * m545;
f32 t109 = t106 * m544;
m561 = t107;
m562 = t108;
m554 = t109;
m552 = m544;
m553 = m545;
m555 = m546;
m556 = t106;
m557 = 1.0f;
m558 = sj21_5;
m559 = sj21_6;
m560 = sj21_7;
m567 = m551;
}
m579 = m561;
m580 = vsetq_lane_f32(m562, vdupq_n_f32(0), 0);
m572 = vsetq_lane_f32(m554, vdupq_n_f32(0), 0);
m570 = m552;
m571 = m553;
m573 = m555;
m574 = m556;
m575 = m557;
m576 = m558;
m577 = m559;
m578 = m560;
m586 = m567;
}
At<f32>(frame, 0xA8) = m579;
At<f32>(frame, 0xAC) = vgetq_lane_f32(m580, 0);
At<u8>(frame, 0xB4) = 0x1;
At<f32>(frame, 0xB0) = vgetq_lane_f32(m572, 0);
Fn_71002A2490(v155, l24, self, m535, (frame + 0xF8), (frame + 0xA8));
if (!((u64)(u64)((frame + 0xF8)) == (u64)((u64)v155 + 0x28))) {
u32 v184 = (u32)At<u8>((void*)v155, 0x34);
u32 m590;
if (!(v184 != 0)) {
m590 = 0x0;
goto tail39;
}
{
u32 v185 = (u32)At<u8>(frame, 0x104);
u64 v186 = At<u64>((void*)v155, 0x28);
At<u64>(frame, 0xF8) = v186;
u32 v187 = At<u32>((void*)v155, 0x30);
At<u32>(frame, 0x100) = v187;
if (!(v185 != 0)) {
m590 = 0x1;
goto tail39;
}
goto tail40;
}
tail39:;
{
At<u8>(frame, 0x104) = (u8)m590;
}
tail40:;
}
u32 v188 = (u32)At<u8>((void*)v155, 0x44);
if (!(v188 == 0)) {
f32 v189 = At<f32>((void*)v155, 0x38);
f32 v190 = At<f32>((void*)v155, 0x40);
At<f32>(frame, 0x60) = v190;
At<f32>(frame, 0x64) = v189;
}
u64 v191 = At<u64>((void*)m586, 0x20);
Fn_ParamSize2A1930(l24, v191, 0x0);
sj23_0 = JUNK_S(0);
sj23_1 = JUNK_S(1);
sj23_2 = JUNK_S(2);
sj23_3 = JUNK_S(3);
u32 v192 = At<u32>((void*)v155, 0x18);
At<f32>(frame, 0x58) = sj23_0;
if ((s32)v192 < (s32)0x1u) {
m922 = vsetq_lane_f32(sj23_0, vdupq_n_f32(0), 0);
m924 = m572;
m935 = m579;
m936 = m580;
m943 = l23;
m946 = l24;
m947 = l25;
m923 = sj23_1;
m929 = sj23_2;
m930 = sj23_3;
goto tail34;
} else {
At<u32>(frame, 0x5C) = 0x0;
At<u64>(frame, 0x38) = 0x0;
At<u32>(frame, 0x44) = 0x0;
At<u32>(frame, 0x34) = 0x0;
f32 m893;
f32 m894;
f32 m900;
f32 m901;
f32 m902;
f32 m903;
f32 m895;
f32 m906;
f32 m907;
f32 l34 = sj23_0;
f32 l35 = -3.4028234663852886e+38f;
f32 l36 = m579;
u64 l37 = l24;
u64 l38 = 0x34;
u64 l39 = 0x0;
u64 l40 = (u64)v192;
for (;;) {
u64 v193 = At<u64>((void*)v155, 0x20);
u64 t110 = (u64)(v193 + l39 * l38);
f32 v194 = At<f32>((void*)t110, 0x8);
f32 v195 = At<f32>((void*)t110, 0x0);
f32 v196 = At<f32>((void*)t110, 0x4);
f32 v197 = At<f32>(frame, 0xF8);
f32 v198 = At<f32>(frame, 0xFC);
f32 t111 = v196 - v198;
f32 t112 = v195 - v197;
f32 v199 = At<f32>(frame, 0x100);
f32 t113 = v194 - v199;
f32 t114 = t112 * t112;
f32 t115 = __builtin_elementwise_fma(t111, t111, t114);
f32 t116 = __builtin_elementwise_fma(t113, t113, t115);
f32 m600;
if (!(t116 > 0.0f)) {
m600 = 0.0f;
} else {
u64 v200 = At<u64>(frame, 0x80);
u64 v201 = At<u64>(frame, 0x88);
v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t116, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201))), 0);
v4f t118 = vcombine_f32(vget_low_f32(vmaxq_f32(t117, vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t119 = vcombine_f32(vrsqrte_f32(vget_low_f32(t118)), vdup_n_f32(0));
v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t119)), vdup_n_f32(0));
v4f t121 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t118), vget_low_f32(t123)), vdup_n_f32(0));
v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
f32 t126 = t116 * vgetq_lane_f32(t125, 0);
m600 = t126;
}
u32 v202 = (u32)At<u8>((void*)t110, 0x18);
u64 v203 = self->mUnk08;
f32 m607;
if (v202 == 0) {
m607 = m600;
} else {
f32 v204 = At<f32>((void*)v203, 0x80);
f32 t127 = __builtin_fabsf(v204);
f32 v205 = At<f32>(G_71013BEEAC, 0);
f32 m603;
if (t127 < v205) {
m603 = m600;
} else {
f32 t128 = m600 - v204;
f32 t129 = 0.0f - t128;
f32 t130 = (t129 >= 0.0f) ? 0.0f : t128;
m603 = t130;
}
m607 = m603;
}
f32 v206 = At<f32>((void*)v203, 0x68);
u64 m891;
f32 m870;
f32 m872;
f32 m883;
u64 m890;
f32 m871;
f32 m877;
f32 m878;
f32 m879;
f32 m880;
f32 m884;
if (!(m607 >= v206)) {
m891 = l40;
m870 = v198;
m872 = l35;
m883 = l36;
m890 = l38;
m871 = v197;
m877 = v199;
m878 = t111;
m879 = t113;
m880 = t112;
m884 = m607;
} else {
f32 v207 = At<f32>((void*)v203, 0x64);
u64 t131 = (u64)(v193 + l39 * l38);
f32 v208 = At<f32>((void*)t131, 0x24);
v4f t132 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t133 = m607 - v207;
v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 1);
f32 v209 = At<f32>((void*)t131, 0x2C);
v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
u32 v210 = self->mUnkCC;
u64 t136 = (u64)((u64)v210 & 0x1FFFFull);
u64 t137 = (u64)(t136 << 4);
f32 v211 = At<f32>((void*)v203, 0x6C);
f32 v212 = At<f32>((void*)v203, 0x70);
v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t134), vget_low_f32(t134)), vdup_n_f32(0));
v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t111, vdupq_n_f32(0), 0), 0), t132, 1);
f32 t140 = (t133 >= 0.0f) ? v207 : m607;
u64 t141 = (u64)((u8*)l26) + t137;
u64 v213 = At<u64>((void*)t141, 0x0);
v4f t142 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t113, vdupq_n_f32(0), 0), 0), t139, 2);
v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
v4f t144 = vcombine_f32(vget_low_f32(vaddq_f32(t143, t138)), vdup_n_f32(0));
v4f t145 = vcombine_f32(vpadd_f32(vget_low_f32(t144), vget_low_f32(t144)), vdup_n_f32(0));
v4f t146 = vcombine_f32(vrsqrte_f32(vget_low_f32(t145)), vdup_n_f32(0));
v4f t147 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t146)), vdup_n_f32(0));
v4f t148 = vcombine_f32(vrsqrts_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t146), vget_low_f32(t148)), vdup_n_f32(0));
v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t149)), vdup_n_f32(0));
v4f t151 = vcombine_f32(vrsqrts_f32(vget_low_f32(t145), vget_low_f32(t150)), vdup_n_f32(0));
v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t149), vget_low_f32(t151)), vdup_n_f32(0));
f32 t153 = m607 - t140;
f32 t154 = (t153 >= 0.0f) ? t140 : m607;
v4f t155 = vmulxq_laneq_f32(t142, t152, 0);
f32 t156 = t154 * vgetq_lane_f32(t155, 0);
f32 t157 = t154 * vgetq_lane_f32(t155, 1);
f32 t158 = t154 * vgetq_lane_f32(t155, 2);
f32 t159 = v197 + t156;
f32 t160 = v198 + t157;
f32 t161 = v199 + t158;
At<f32>(frame, 0x118) = t159;
At<f32>(frame, 0x11C) = t160;
At<f32>(frame, 0x120) = t161;
u64 v214 = At<u64>((void*)v213, 0x0);
u64 v215 = At<u64>((void*)v214, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v215)(v213, t160, t159, t161, t158, vgetq_lane_f32(t155, 0), t156, t157, vgetq_lane_f32(t134, 0));
sj24_0 = JUNK_S(0);
sj24_1 = JUNK_S(1);
sj24_2 = JUNK_S(2);
sj24_3 = JUNK_S(3);
sj24_4 = JUNK_S(4);
sj24_5 = JUNK_S(5);
u64 v216 = At<u64>((void*)v213, 0xA8);
At<u32>(frame, 0xA8) = 0x0;
u32 v217 = At<u32>((void*)v216, 0x10);
f32 m850;
f32 m852;
u64 m867;
f32 m851;
f32 m854;
f32 m855;
f32 m856;
f32 m857;
f32 m860;
if ((u32)(v217 + 0x1u) == 0) {
m850 = sj24_0;
m852 = l35;
m867 = l38;
m851 = sj24_1;
m854 = sj24_2;
m855 = sj24_3;
m856 = sj24_4;
m857 = sj24_5;
m860 = m607;
} else {
u64 v218 = At<u64>((void*)v216, 0x0);
u64 v219 = (u64)(s32)At<u32>((void*)v218, 0x0);
f32 m830;
f32 m832;
u64 m847;
f32 m831;
f32 m834;
f32 m835;
f32 m836;
f32 m837;
f32 m840;
if ((u32)v219 == 0) {
m830 = sj24_0;
m832 = l35;
m847 = l38;
m831 = sj24_1;
m834 = sj24_2;
m835 = sj24_3;
m836 = sj24_4;
m837 = sj24_5;
m840 = m607;
} else {
f32 v220 = At<f32>(frame, 0x60);
f32 v221 = At<f32>(frame, 0x64);
f32 t162 = __builtin_elementwise_fma(m607, v211, 0.0f);
u64 v222 = At<u64>((void*)v218, 0x8);
u64 t163 = (u64)(v219 << 3);
f32 t164 = v220 * v209;
f32 t165 = __builtin_elementwise_fma(v208, v221, t164);
f32 t166 = __builtin_elementwise_fma(t165, v212, t162);
f32 m811;
f32 m813;
u64 m827;
f32 m812;
f32 m814;
f32 m815;
f32 m816;
f32 m817;
f32 m820;
u64 l41 = t163;
u64 l42 = v222;
for (;;) {
u64 v223 = At<u64>((void*)l42, 0x0);
u64 t167 = (u64)((u8*)v223) + 0x23624ull;
u32 v224 = At<u32>((void*)t167, 0x0);
if (v224 == v217) {
u64 r25 = Fn_710019FB2C(v216, v223, (frame + 0x118), (frame + 0xA8), (u8*)v216 + 0xBF0, 0x1, 0x0, 0.0f);
sj25_0 = JUNK_S(0);
sj25_1 = JUNK_S(1);
sj25_2 = JUNK_S(2);
sj25_3 = JUNK_S(3);
sj25_4 = JUNK_S(4);
sj25_5 = JUNK_S(5);
sj25_6 = JUNK_S(6);
sj25_7 = JUNK_S(7);
if ((u32)r25 != 0) {
m811 = sj25_0;
m813 = l35;
m827 = l38;
m812 = sj25_1;
m814 = sj25_2;
m815 = sj25_3;
m816 = sj25_4;
m817 = sj25_5;
m820 = m607;
break;
} else {
f32 v225 = At<f32>(frame, 0xA8);
f32 v226 = At<f32>(frame, 0x11C);
f32 t168 = v226 - v225;
u32 v227 = self->mUnkC8;
At<f32>(frame, 0x11C) = t168;
u64 m632;
f32 m609;
f32 m622;
f32 m610;
f32 m623;
f32 m611;
f32 m624;
f32 m612;
f32 m625;
f32 m613;
f32 m626;
f32 m614;
f32 m627;
f32 m615;
f32 m628;
f32 m616;
f32 m629;
if ((u32)(v227 + 0x1u) == 0) {
m609 = t168;
m610 = v226;
m611 = sj25_2;
m612 = sj25_3;
m613 = sj25_4;
m614 = sj25_5;
m615 = sj25_6;
m616 = sj25_7;
goto tail42;
}
{
u64 t169 = (u64)((u64)v227 & 0x1FFFFull);
u64 t171 = (u64)&((Elem10*)((u8*)l26))[t169];
u64 v228 = At<u64>((void*)t171, 0x0);
if (v228 == 0) {
m609 = t168;
m610 = v226;
m611 = sj25_2;
m612 = sj25_3;
m613 = sj25_4;
m614 = sj25_5;
m615 = sj25_6;
m616 = sj25_7;
goto tail42;
}
u32 v229 = At<u32>((void*)v228, 0x18);
if (v229 != v227) {
m609 = t168;
m610 = v226;
m611 = sj25_2;
m612 = sj25_3;
m613 = sj25_4;
m614 = sj25_5;
m615 = sj25_6;
m616 = sj25_7;
goto tail42;
}
u32 v230 = (u32)At<u8>((void*)v228, 0x1C);
u32 t172 = (u32)(v230 & 0x6u);
if (t172 != 0x2u) {
m609 = t168;
m610 = v226;
m611 = sj25_2;
m612 = sj25_3;
m613 = sj25_4;
m614 = sj25_5;
m615 = sj25_6;
m616 = sj25_7;
goto tail42;
}
u64 v231 = At<u64>((void*)v228, 0x0);
u64 v232 = At<u64>((void*)v231, 0x10);
u64 r26 = ((u64 (*)(u64, f32, f32))v232)(v228, t168, v226);
sj26_0 = JUNK_S(0);
sj26_1 = JUNK_S(1);
sj26_2 = JUNK_S(2);
sj26_3 = JUNK_S(3);
sj26_4 = JUNK_S(4);
sj26_5 = JUNK_S(5);
sj26_6 = JUNK_S(6);
sj26_7 = JUNK_S(7);
if ((u32)r26 != 0xD5DCB013u) {
m609 = sj26_0;
m610 = sj26_1;
m611 = sj26_2;
m612 = sj26_3;
m613 = sj26_4;
m614 = sj26_5;
m615 = sj26_6;
m616 = sj26_7;
goto tail42;
}
m632 = v228;
m622 = sj26_0;
m623 = sj26_1;
m624 = sj26_2;
m625 = sj26_3;
m626 = sj26_4;
m627 = sj26_5;
m628 = sj26_6;
m629 = sj26_7;
goto tail44;
}
tail42:;
{
m632 = 0x0;
m622 = m609;
m623 = m610;
m624 = m611;
m625 = m612;
m626 = m613;
m627 = m614;
m628 = m615;
m629 = m616;
}
tail44:;
u32 v233 = At<u32>((void*)m632, 0xBC);
f32 m635;
f32 m636;
f32 m637;
f32 m638;
f32 m639;
f32 m640;
f32 m641;
f32 m642;
f32 m643;
if ((u32)(v233 + 0x1u) == 0) {
m635 = m622;
m636 = m623;
m637 = m624;
m638 = m625;
m639 = m626;
m640 = m627;
m641 = m628;
m642 = m629;
m643 = m607;
goto tail45;
} else {
u64 t173 = (u64)((u64)v233 & 0x1FFFFull);
u64 t175 = (u64)&((Elem10*)((u8*)l26))[t173];
u64 v234 = At<u64>((void*)t175, 0x0);
if (v234 == 0) {
m635 = m622;
m636 = m623;
m637 = m624;
m638 = m625;
m639 = m626;
m640 = m627;
m641 = m628;
m642 = m629;
m643 = m607;
goto tail45;
} else {
u32 v235 = At<u32>((void*)v234, 0x18);
if (v235 != v233) {
m635 = m622;
m636 = m623;
m637 = m624;
m638 = m625;
m639 = m626;
m640 = m627;
m641 = m628;
m642 = m629;
m643 = m607;
goto tail45;
} else {
u32 v236 = (u32)At<u8>((void*)v234, 0x1C);
u32 t176 = (u32)(v236 & 0x6u);
if (t176 != 0x2u) {
m635 = m622;
m636 = m623;
m637 = m624;
m638 = m625;
m639 = m626;
m640 = m627;
m641 = m628;
m642 = m629;
m643 = m607;
goto tail45;
} else {
u64 v237 = self->mUnk08;
f32 v238 = At<f32>((void*)v237, 0x5C);
u64 v239 = At<u64>((void*)v234, 0x0);
u64 v240 = At<u64>((void*)v239, 0x10);
u64 r27 = ((u64 (*)(u64, f32, f32))v240)(v234, m622, m623);
sj27_0 = JUNK_S(0);
sj27_1 = JUNK_S(1);
sj27_2 = JUNK_S(2);
sj27_3 = JUNK_S(3);
sj27_4 = JUNK_S(4);
sj27_5 = JUNK_S(5);
sj27_6 = JUNK_S(6);
sj27_7 = JUNK_S(7);
if ((u32)r27 != 0x5BA03233u) {
m635 = sj27_0;
m636 = sj27_1;
m637 = sj27_2;
m638 = sj27_3;
m639 = sj27_4;
m640 = sj27_5;
m641 = sj27_6;
m642 = sj27_7;
m643 = v238;
goto tail45;
} else {
u32 v241 = At<u32>((void*)m632, 0x18);
At<u32>(frame, 0xA8) = 0x1;
At<u32>(frame, 0xAC) = v241;
bool r28 = Fn_710030A084(v234, l37, (frame + 0x118), (frame + 0xA8), v238);
sj28_0 = JUNK_S(0);
sj28_1 = JUNK_S(1);
sj28_2 = JUNK_S(2);
sj28_3 = JUNK_S(3);
sj28_4 = JUNK_S(4);
sj28_5 = JUNK_S(5);
sj28_6 = JUNK_S(6);
sj28_7 = JUNK_S(7);
if (r28) {
goto tail50;
} else {
m635 = sj28_0;
m636 = sj28_1;
m637 = sj28_2;
m638 = sj28_3;
m639 = sj28_4;
m640 = sj28_5;
m641 = sj28_6;
m642 = sj28_7;
m643 = v238;
goto tail45;
}
tail50:;
{
m811 = sj28_0;
m813 = l35;
m827 = 0x34;
m812 = sj28_1;
m814 = sj28_2;
m815 = sj28_3;
m816 = sj28_4;
m817 = sj28_5;
m820 = v238;
break;
}
}
}
}
}
}
tail45:;
{
u32 v242 = self->mUnkCC;
u64 m672;
f32 m649;
f32 m662;
f32 m650;
f32 m663;
f32 m651;
f32 m664;
f32 m652;
f32 m665;
f32 m653;
f32 m666;
f32 m654;
f32 m667;
f32 m655;
f32 m668;
f32 m656;
f32 m669;
if ((u32)(v242 + 0x1u) == 0) {
m649 = m635;
m650 = m636;
m651 = m637;
m652 = m638;
m653 = m639;
m654 = m640;
m655 = m641;
m656 = m642;
goto tail53;
}
{
u64 t177 = (u64)((u64)v242 & 0x1FFFFull);
u64 t179 = (u64)&((Elem10*)((u8*)l26))[t177];
u64 v243 = At<u64>((void*)t179, 0x0);
if (v243 == 0) {
m649 = m635;
m650 = m636;
m651 = m637;
m652 = m638;
m653 = m639;
m654 = m640;
m655 = m641;
m656 = m642;
goto tail53;
}
u32 v244 = At<u32>((void*)v243, 0x18);
if (v244 != v242) {
m649 = m635;
m650 = m636;
m651 = m637;
m652 = m638;
m653 = m639;
m654 = m640;
m655 = m641;
m656 = m642;
goto tail53;
}
u32 v245 = (u32)At<u8>((void*)v243, 0x1C);
u32 t180 = (u32)(v245 & 0x6u);
if (t180 != 0x2u) {
m649 = m635;
m650 = m636;
m651 = m637;
m652 = m638;
m653 = m639;
m654 = m640;
m655 = m641;
m656 = m642;
goto tail53;
}
u64 v246 = At<u64>((void*)v243, 0x0);
u64 v247 = At<u64>((void*)v246, 0x10);
u64 r29 = ((u64 (*)(u64, f32, f32))v247)(v243, m635, m636);
sj29_0 = JUNK_S(0);
sj29_1 = JUNK_S(1);
sj29_2 = JUNK_S(2);
sj29_3 = JUNK_S(3);
sj29_4 = JUNK_S(4);
sj29_5 = JUNK_S(5);
sj29_6 = JUNK_S(6);
sj29_7 = JUNK_S(7);
if ((u32)r29 != 0xD0368513u) {
m649 = sj29_0;
m650 = sj29_1;
m651 = sj29_2;
m652 = sj29_3;
m653 = sj29_4;
m654 = sj29_5;
m655 = sj29_6;
m656 = sj29_7;
goto tail53;
}
m672 = v243;
m662 = sj29_0;
m663 = sj29_1;
m664 = sj29_2;
m665 = sj29_3;
m666 = sj29_4;
m667 = sj29_5;
m668 = sj29_6;
m669 = sj29_7;
goto tail55;
}
tail53:;
{
m672 = 0x0;
m662 = m649;
m663 = m650;
m664 = m651;
m665 = m652;
m666 = m653;
m667 = m654;
m668 = m655;
m669 = m656;
}
tail55:;
u32 v248 = (u32)At<u8>((void*)m672, 0x164);
f32 m676;
f32 m677;
f32 m678;
f32 m679;
f32 m680;
f32 m681;
f32 m682;
if (v248 != 0) {
bool r30 = Fn_71002A2FEC((u8*)m672 + 0xB0, m672, (frame + 0x118));
sj30_0 = JUNK_S(0);
sj30_1 = JUNK_S(1);
sj30_2 = JUNK_S(2);
sj30_3 = JUNK_S(3);
sj30_4 = JUNK_S(4);
sj30_5 = JUNK_S(5);
sj30_6 = JUNK_S(6);
sj30_7 = JUNK_S(7);
if (!r30) {
m676 = sj30_1;
m677 = sj30_2;
m678 = sj30_3;
m679 = sj30_4;
m680 = sj30_5;
m681 = sj30_6;
m682 = sj30_7;
goto tail56;
} else {
goto tail57;
}
tail57:;
{
m811 = sj30_0;
m813 = l35;
m827 = 0x34;
m812 = sj30_1;
m814 = sj30_2;
m815 = sj30_3;
m816 = sj30_4;
m817 = sj30_5;
m820 = m643;
break;
}
} else {
m676 = m663;
m677 = m664;
m678 = m665;
m679 = m666;
m680 = m667;
m681 = m668;
m682 = m669;
goto tail56;
}
tail56:;
{
u64 v249 = At<u64>(frame, 0x118);
u64 v250 = At<u64>(frame, 0x68);
At<u64>((void*)v250, 0x0) = v249;
u32 v251 = At<u32>(frame, 0x120);
f32 v252 = At<f32>(frame, 0x58);
At<f32>(frame, 0xD0) = v252;
At<u32>((void*)v250, 0x8) = v251;
u64 v253 = At<u64>(frame, 0x70);
u64 v254 = At<u64>((void*)v253, 0x0);
u8 t181 = __atomic_load_n((u8*)(G_71019C7150), __ATOMIC_ACQUIRE);
f32 m697;
f32 m698;
f32 m699;
f32 m700;
f32 m701;
f32 m702;
f32 m703;
f32 m704;
if ((((u32)t181 >> 0) & 1) == 0) {
u64 r31 = Fn___cxa_guard_acquire(G_71019C7150);
sj31_0 = JUNK_S(0);
sj31_1 = JUNK_S(1);
sj31_2 = JUNK_S(2);
sj31_3 = JUNK_S(3);
sj31_4 = JUNK_S(4);
sj31_5 = JUNK_S(5);
sj31_6 = JUNK_S(6);
sj31_7 = JUNK_S(7);
f32 m687;
f32 m688;
f32 m689;
f32 m690;
f32 m691;
f32 m692;
f32 m693;
f32 m694;
if ((u32)r31 == 0) {
m687 = sj31_0;
m688 = sj31_1;
m689 = sj31_2;
m690 = sj31_3;
m691 = sj31_4;
m692 = sj31_5;
m693 = sj31_6;
m694 = sj31_7;
} else {
At<u8>(G_71019C6E78, 0x18) = 0x0;
At<void*>(G_71019C6E78, 0x2C0) = G_71019C6EA4;
At<u32>(G_71019C6E78, 0x20) = 0x0;
At<u8>(G_71019C6E78, 0x24) = 0x0;
At<u32>(G_71019C6E78, 0x28) = 0x0;
At<u64>(G_71019C6E78, 0x2B0) = 0x0;
At<u64>(G_71019C6E78, 0x2B8) = 0x0;
At<u64>(G_71019C6E78, 0x2C8) = 0x0;
At<u32>(G_71019C6E78, 0x2D0) = 0xFFFFFFFF;
Fn_7100015B50(G_710099E640, G_71019C6E78, G_71017725E0);
Fn___cxa_guard_release(G_71019C7150);
sj33_0 = JUNK_S(0);
sj33_1 = JUNK_S(1);
sj33_2 = JUNK_S(2);
sj33_3 = JUNK_S(3);
sj33_4 = JUNK_S(4);
sj33_5 = JUNK_S(5);
sj33_6 = JUNK_S(6);
sj33_7 = JUNK_S(7);
m687 = sj33_0;
m688 = sj33_1;
m689 = sj33_2;
m690 = sj33_3;
m691 = sj33_4;
m692 = sj33_5;
m693 = sj33_6;
m694 = sj33_7;
}
m697 = m687;
m698 = m688;
m699 = m689;
m700 = m690;
m701 = m691;
m702 = m692;
m703 = m693;
m704 = m694;
} else {
m697 = v252;
m698 = m676;
m699 = m677;
m700 = m678;
m701 = m679;
m702 = m680;
m703 = m681;
m704 = m682;
}
u64 v255 = At<u64>((void*)v254, 0x98);
u64 m709;
if (v255 != 0) {
m709 = v255;
} else {
m709 = (u64)(u64)G_71019C6E78;
}
u32 v256 = At<u32>((void*)m709, 0x2C8);
At<u32>(frame, 0xD4) = v256;
u64 v257 = At<u64>((void*)m632, 0x20);
u32 v258 = At<u32>((void*)v257, 0x18);
At<u32>(frame, 0xA8) = 0x1;
At<u32>(frame, 0xAC) = v258;
bool r34 = Fn_71002A1370(l37, (frame + 0xA8));
sj34_0 = JUNK_S(0);
sj34_1 = JUNK_S(1);
sj34_2 = JUNK_S(2);
sj34_3 = JUNK_S(3);
sj34_4 = JUNK_S(4);
sj34_5 = JUNK_S(5);
sj34_6 = JUNK_S(6);
sj34_7 = JUNK_S(7);
if (r34) {
m811 = sj34_0;
m813 = l35;
m827 = 0x34;
m812 = sj34_1;
m814 = sj34_2;
m815 = sj34_3;
m816 = sj34_4;
m817 = sj34_5;
m820 = m643;
break;
} else {
u32 v259 = self->mUnkA8;
u32 v260 = (u32)self->mUnkAC;
f32 v261 = At<f32>(self, 0xC0);
u64 t182 = (u64)(v193 + l39 * 0x34ull);
f32 t183 = ((l39 == (u64)v259) ? v260 != 0x0u : 0) ? v261 : -0.0f;
f32 t184 = t166 + t183;
u32 v262 = (u32)At<u8>((void*)t182, 0x30);
u64 v263 = self->mUnk08;
f32 t185 = (v262 == 0x0u) ? 50.0f : 0.0f;
f32 t186 = t185 + t184;
f32 v264 = At<f32>((void*)v263, 0x84);
f32 v265 = At<f32>(G_71013BEEAC, 0);
f32 t187 = __builtin_fabsf(v264);
f32 m802;
f32 m794;
f32 m795;
f32 m796;
f32 m797;
f32 m798;
f32 m799;
if (t187 < v265) {
m802 = t186;
m794 = t187;
m795 = v265;
m796 = sj34_2;
m797 = sj34_3;
m798 = sj34_4;
m799 = sj34_5;
} else {
u64 v266 = At<u64>(frame, 0x78);
At<u32>(frame, 0xA8) = 0x0;
u64 v267 = At<u64>(frame, 0x68);
u64 v268 = At<u64>(frame, 0x50);
u64 v269 = At<u64>((void*)v266, 0x20);
u64 v270 = At<u64>((void*)v269, 0x38);
u64 v271 = At<u64>((void*)v270, 0x3C);
At<u64>((void*)v267, 0x0) = v271;
u32 v272 = At<u32>((void*)v270, 0x44);
At<u32>((void*)v267, 0x8) = v272;
u32 v273 = At<u32>((void*)t110, 0x8);
u64 v274 = At<u64>((void*)t110, 0x0);
At<u8>(frame, 0xE0) = 0x0;
At<u64>(frame, 0xE8) = 0x0;
At<u32>(frame, 0xF0) = 0x0;
At<u32>((void*)v268, 0x8) = v273;
At<u64>((void*)v268, 0x0) = v274;
At<u32>(frame, 0xDC) = 0x40400000;
u64 v275 = At<u64>(frame, 0x70);
u64 v276 = At<u64>((void*)v275, 0x0);
u8 t188 = __atomic_load_n((u8*)(G_71019C7150), __ATOMIC_ACQUIRE);
f32 m720;
f32 m721;
f32 m722;
f32 m723;
f32 m724;
f32 m725;
f32 m726;
f32 m727;
if ((((u32)t188 >> 0) & 1) == 0) {
u64 r35 = Fn___cxa_guard_acquire(G_71019C7150);
sj35_0 = JUNK_S(0);
sj35_1 = JUNK_S(1);
sj35_2 = JUNK_S(2);
sj35_3 = JUNK_S(3);
sj35_4 = JUNK_S(4);
sj35_5 = JUNK_S(5);
sj35_6 = JUNK_S(6);
sj35_7 = JUNK_S(7);
f32 m710;
f32 m711;
f32 m712;
f32 m713;
f32 m714;
f32 m715;
f32 m716;
f32 m717;
if ((u32)r35 == 0) {
m710 = sj35_0;
m711 = sj35_1;
m712 = sj35_2;
m713 = sj35_3;
m714 = sj35_4;
m715 = sj35_5;
m716 = sj35_6;
m717 = sj35_7;
} else {
At<u8>(G_71019C6E78, 0x18) = 0x0;
At<void*>(G_71019C6E78, 0x2C0) = G_71019C6EA4;
At<u32>(G_71019C6E78, 0x20) = 0x0;
At<u8>(G_71019C6E78, 0x24) = 0x0;
At<u32>(G_71019C6E78, 0x28) = 0x0;
At<u64>(G_71019C6E78, 0x2B0) = 0x0;
At<u64>(G_71019C6E78, 0x2B8) = 0x0;
At<u64>(G_71019C6E78, 0x2C8) = 0x0;
At<u32>(G_71019C6E78, 0x2D0) = 0xFFFFFFFF;
Fn_7100015B50(G_710099E640, G_71019C6E78, G_71017725E0);
Fn___cxa_guard_release(G_71019C7150);
sj37_0 = JUNK_S(0);
sj37_1 = JUNK_S(1);
sj37_2 = JUNK_S(2);
sj37_3 = JUNK_S(3);
sj37_4 = JUNK_S(4);
sj37_5 = JUNK_S(5);
sj37_6 = JUNK_S(6);
sj37_7 = JUNK_S(7);
m710 = sj37_0;
m711 = sj37_1;
m712 = sj37_2;
m713 = sj37_3;
m714 = sj37_4;
m715 = sj37_5;
m716 = sj37_6;
m717 = sj37_7;
}
m720 = m710;
m721 = m711;
m722 = m712;
m723 = m713;
m724 = m714;
m725 = m715;
m726 = m716;
m727 = m717;
} else {
m720 = t187;
m721 = v265;
m722 = sj34_2;
m723 = sj34_3;
m724 = sj34_4;
m725 = sj34_5;
m726 = sj34_6;
m727 = sj34_7;
}
u64 v277 = At<u64>((void*)v276, 0x98);
u64 m733;
if (v277 != 0) {
m733 = v277;
} else {
m733 = (u64)(u64)G_71019C6E78;
}
u32 v278 = At<u32>((void*)m733, 0x2C8);
u64 v279 = (u64)(s32)At<u32>(frame, 0xA8);
At<u32>(frame, 0xF0) = v278;
u64 v280 = At<u64>(frame, 0x78);
u64 v281 = At<u64>(frame, 0x48);
u64 v282 = At<u64>((void*)v280, 0x20);
u32 v283 = At<u32>((void*)v282, 0x18);
u64 t189 = (u64)((u8*)v281) + (v279 << 2);
At<u32>((void*)t189, 0x0) = v283;
u32 v284 = At<u32>(frame, 0xA8);
u32 t190 = (u32)(v284 + 0x1u);
At<u32>(frame, 0xA8) = t190;
bool r38 = Fn_71002B8AC0(l37, (frame + 0xA8));
sj38_0 = JUNK_S(0);
sj38_1 = JUNK_S(1);
sj38_2 = JUNK_S(2);
sj38_3 = JUNK_S(3);
sj38_4 = JUNK_S(4);
sj38_5 = JUNK_S(5);
f32 m791;
f32 m783;
f32 m784;
f32 m785;
f32 m786;
f32 m787;
f32 m788;
if (r38) {
f32 v285 = At<f32>((void*)t110, 0x0);
f32 v286 = At<f32>((void*)v270, 0x3C);
f32 t191 = v285 - v286;
f32 v287 = At<f32>((void*)v270, 0x44);
u32 t192 = __builtin_bit_cast(u32, t191);
f32 m746;
f32 m745;
f32 m743;
f32 m747;
if ((u32)(0x7F800000u & (u32)~t192) == 0) {
m743 = sj38_5;
goto tail60;
}
{
f32 v288 = At<f32>((void*)t110, 0x8);
f32 t193 = v288 - v287;
u32 t194 = __builtin_bit_cast(u32, t193);
u32 t195 = (u32)(t194 & 0x7F800000u);
if (t195 == 0x7F800000u) {
m743 = t193;
goto tail60;
}
f32 t196 = t193 * t193;
f32 t197 = __builtin_elementwise_fma(t191, t191, t196);
f32 v289 = At<f32>(G_71013BE960, 0);
f32 m739;
f32 m738;
if (!(t197 >= v289)) {
m739 = 0.0f;
m738 = 0.0f;
} else {
f32 t198 = t191 * t191;
f32 t199 = __builtin_elementwise_fma(t193, t193, t198);
f32 m734;
if (!(t199 > 0.0f)) {
m734 = 0.0f;
} else {
u64 v290 = At<u64>(frame, 0x80);
u64 v291 = At<u64>(frame, 0x88);
v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t199, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v290), vcreate_u64(v291))), 0);
v4f t201 = vcombine_f32(vget_low_f32(vmaxq_f32(t200, vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t202 = vcombine_f32(vrsqrte_f32(vget_low_f32(t201)), vdup_n_f32(0));
v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t202), vget_low_f32(t202)), vdup_n_f32(0));
v4f t204 = vcombine_f32(vrsqrts_f32(vget_low_f32(t201), vget_low_f32(t203)), vdup_n_f32(0));
v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t202), vget_low_f32(t204)), vdup_n_f32(0));
v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
v4f t207 = vcombine_f32(vrsqrts_f32(vget_low_f32(t201), vget_low_f32(t206)), vdup_n_f32(0));
v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t207)), vdup_n_f32(0));
f32 t209 = t199 * vgetq_lane_f32(t208, 0);
m734 = t209;
}
f32 t210 = 1.0f / m734;
f32 t211 = t191 * t210;
f32 t212 = t193 * t210;
m739 = t212;
m738 = t211;
}
m746 = m739;
m745 = m738;
m747 = t193;
goto tail61;
}
tail60:;
{
m746 = 0.0f;
m745 = 0.0f;
m747 = m743;
}
tail61:;
u32 v292 = At<u32>(frame, 0x34);
f32 m777;
f32 m779;
if (v292 == 0) {
f32 v293 = At<f32>(frame, 0xF8);
f32 t213 = v293 - v286;
At<u32>(frame, 0x8) = 0x0;
u32 t214 = __builtin_bit_cast(u32, t213);
f32 m770;
f32 m772;
if ((u32)(0x7F800000u & (u32)~t214) == 0) {
goto tail62;
}
{
f32 v294 = At<f32>(frame, 0x100);
f32 t215 = v294 - v287;
u32 t216 = __builtin_bit_cast(u32, t215);
u32 t217 = (u32)(t216 & 0x7F800000u);
f32 m755;
f32 m756;
f32 m761;
f32 m763;
if (t217 == 0x7F800000u) {
goto tail62;
}
{
f32 t218 = t215 * t215;
f32 t219 = __builtin_elementwise_fma(t213, t213, t218);
f32 v295 = At<f32>(G_71013BE960, 0);
At<u32>(frame, 0x4) = 0x0;
if (!(!(t219 >= v295))) {
f32 t220 = t213 * t213;
f32 t221 = __builtin_elementwise_fma(t215, t215, t220);
f32 m751;
if (!(t221 > 0.0f)) {
m751 = 0.0f;
} else {
u64 v296 = At<u64>(frame, 0x80);
u64 v297 = At<u64>(frame, 0x88);
v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t221, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v296), vcreate_u64(v297))), 0);
v4f t223 = vcombine_f32(vget_low_f32(vmaxq_f32(t222, vreinterpretq_f32_f64(vsetq_lane_f64(v139, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t224 = vcombine_f32(vrsqrte_f32(vget_low_f32(t223)), vdup_n_f32(0));
v4f t225 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t224)), vdup_n_f32(0));
v4f t226 = vcombine_f32(vrsqrts_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));
v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t224), vget_low_f32(t226)), vdup_n_f32(0));
v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
v4f t229 = vcombine_f32(vrsqrts_f32(vget_low_f32(t223), vget_low_f32(t228)), vdup_n_f32(0));
v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t229)), vdup_n_f32(0));
f32 t231 = t221 * vgetq_lane_f32(t230, 0);
m751 = t231;
}
f32 t232 = 1.0f / m751;
f32 t233 = t213 * t232;
f32 t234 = t215 * t232;
At<f32>(frame, 0x8) = t233;
m755 = t234;
m756 = t233;
goto tail63;
}
m761 = t213;
m763 = v295;
goto tail64;
}
tail63:;
{
At<f32>(frame, 0x4) = m755;
m761 = m756;
m763 = 1.0f;
}
tail64:;
m770 = m761;
m772 = m763;
goto tail65;
}
tail62:;
{
At<u32>(frame, 0x4) = 0x0;
m770 = t213;
m772 = m747;
}
tail65:;
m777 = m770;
m779 = m772;
} else {
m777 = v286;
m779 = m747;
}
f32 v298 = At<f32>(frame, 0x4);
f32 t235 = m746 * v298;
f32 v299 = At<f32>(frame, 0x8);
u64 v300 = self->mUnk08;
f32 v301 = At<f32>((void*)v300, 0x84);
At<u32>(frame, 0x34) = 0x1;
f32 t236 = __builtin_elementwise_fma(m745, v299, t235);
f32 t237 = __builtin_elementwise_fma(t236, v301, t186);
m791 = t237;
m783 = t236;
m784 = v301;
m785 = v299;
m786 = m777;
m787 = t235;
m788 = m779;
} else {
m791 = t186;
m783 = sj38_0;
m784 = sj38_1;
m785 = sj38_2;
m786 = sj38_3;
m787 = sj38_4;
m788 = sj38_5;
}
m802 = m791;
m794 = m783;
m795 = m784;
m796 = m785;
m797 = m786;
m798 = m787;
m799 = m788;
}
if (m802 > l35) {
u64 v302 = At<u64>(frame, 0x118);
At<u64>(frame, 0x108) = v302;
u32 v303 = At<u32>(frame, 0x120);
u32 v304 = At<u32>(frame, 0x5C);
At<u32>(frame, 0x110) = v303;
At<u32>(frame, 0x44) = 0x1;
if (v304 != 0) {
At<u32>(frame, 0x5C) = 0x1;
At<u32>(frame, 0x30) = (u32)l39;
} else {
At<u32>(frame, 0x30) = (u32)l39;
At<u8>(frame, 0x114) = 0x1;
At<u32>(frame, 0x5C) = 0x1;
}
At<u64>(frame, 0x38) = t110;
m811 = m794;
m813 = m802;
m827 = 0x34;
m812 = m795;
m814 = m796;
m815 = m797;
m816 = m798;
m817 = m799;
m820 = m802;
break;
} else {
m811 = m794;
m813 = l35;
m827 = 0x34;
m812 = m795;
m814 = m796;
m815 = m797;
m816 = m798;
m817 = m799;
m820 = m802;
break;
}
}
}
}
}
} else {
u64 t238 = (u64)(l41 - 0x8ull);
if (l41 != 0x8ull) {
u64 nl41 = t238;
u64 nl42 = (u64)((u64)l42 + 0x8);
l41 = nl41;
l42 = nl42;
continue;
} else {
m811 = t165;
m813 = l35;
m827 = l38;
m812 = v220;
m814 = v221;
m815 = t162;
m816 = sj24_4;
m817 = sj24_5;
m820 = m607;
break;
}
}
}
m830 = m811;
m832 = m813;
m847 = m827;
m831 = m812;
m834 = m814;
m835 = m815;
m836 = m816;
m837 = m817;
m840 = m820;
}
m850 = m830;
m852 = m832;
m867 = m847;
m851 = m831;
m854 = m834;
m855 = m835;
m856 = m836;
m857 = m837;
m860 = m840;
}
u32 v305 = At<u32>((void*)v155, 0x18);
m891 = (u64)v305;
m870 = m850;
m872 = m852;
m883 = v212;
m890 = m867;
m871 = m851;
m877 = m854;
m878 = m855;
m879 = m856;
m880 = m857;
m884 = m860;
}
if ((s64)(u64)((u64)l39 + 0x1) < (s64)(u64)(s32)(u32)m891) {
f32 nl34 = m870;
f32 nl35 = m872;
f32 nl36 = m883;
u64 nl38 = m890;
u64 nl39 = (u64)((u64)l39 + 0x1);
u64 nl40 = m891;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l38 = nl38;
l39 = nl39;
l40 = nl40;
continue;
} else {
m893 = m870;
m894 = m871;
m900 = m877;
m901 = m878;
m902 = m879;
m903 = m880;
m895 = m872;
m906 = m883;
m907 = m884;
break;
}
}
u64 v306 = At<u64>(frame, 0x20);
u64 v307 = At<u64>(frame, 0x28);
u32 v308 = At<u32>(frame, 0x5C);
if (v308 != 0) {
Fn_71002A2270(self, l37, (frame + 0x108));
sj39_0 = JUNK_S(0);
sj39_1 = JUNK_S(1);
sj39_2 = JUNK_S(2);
sj39_3 = JUNK_S(3);
u64 v309 = At<u64>(frame, 0x38);
At<u8>((void*)v309, 0x30) = 0x1;
u32 v310 = At<u32>(frame, 0x30);
u32 v311 = (u32)self->mUnkAC;
if (v311 == 0) {
goto tail66;
}
{
u32 v312 = At<u32>(frame, 0x44);
if (v312 == 0) {
goto tail66;
}
u32 v313 = self->mUnkA8;
if (v313 != v310) {
goto tail66;
}
goto tail68;
}
tail66:;
{
At<u32>(self, 0xC0) = 0x42C80000;
}
tail68:;
u32 v314 = At<u32>(frame, 0x44);
self->mUnkA8 = v310;
self->mUnkAC = (u8)v314;
if ((u64)((u64)self + 0xB0) == (u64)(u64)((frame + 0xF8))) {
m1001 = v307;
m976 = vsetq_lane_f32(sj39_0, vdupq_n_f32(0), 0);
m977 = sj39_1;
m983 = sj39_2;
m984 = sj39_3;
goto brk5;
} else {
u32 v315 = (u32)At<u8>(frame, 0x104);
u32 m920;
if (v315 != 0) {
u64 v316 = At<u64>(frame, 0xF8);
At<u64>(self, 0xB0) = v316;
u32 v317 = (u32)self->mUnkBC;
u32 v318 = At<u32>(frame, 0x100);
At<u32>(self, 0xB8) = v318;
if (v317 != 0) {
m1001 = v307;
m976 = vsetq_lane_f32(sj39_0, vdupq_n_f32(0), 0);
m977 = sj39_1;
m983 = sj39_2;
m984 = sj39_3;
goto brk5;
} else {
m920 = 0x1;
goto tail69;
}
} else {
m920 = 0x0;
goto tail69;
}
tail69:;
{
self->mUnkBC = (u8)m920;
m1001 = v307;
m976 = vsetq_lane_f32(sj39_0, vdupq_n_f32(0), 0);
m977 = sj39_1;
m983 = sj39_2;
m984 = sj39_3;
goto brk5;
}
}
} else {
m922 = vsetq_lane_f32(m893, vdupq_n_f32(0), 0);
m924 = vsetq_lane_f32(m895, vdupq_n_f32(0), 0);
m935 = m906;
m936 = vsetq_lane_f32(m907, vdupq_n_f32(0), 0);
m943 = v306;
m946 = l37;
m947 = v307;
m923 = m894;
m929 = m900;
m930 = m901;
goto tail34;
}
}
}
} else {
u64 v319 = (u64)(s32)At<u32>((void*)l23, 0x1B0);
if ((s64)(u64)((u64)l29 + 0x1) < (s64)v319) {
v4f nl28 = vsetq_lane_f32(sj19_0, vdupq_n_f32(0), 0);
u64 nl29 = (u64)((u64)l29 + 0x1);
l28 = nl28;
l29 = nl29;
continue;
} else {
m922 = vsetq_lane_f32(sj19_0, vdupq_n_f32(0), 0);
m924 = l16;
m935 = l17;
m936 = l18;
m943 = l23;
m946 = l24;
m947 = l25;
m923 = sj19_1;
m929 = sj19_2;
m930 = sj19_3;
goto tail34;
}
}
}
}
tail34:;
{
u32 v320 = At<u32>(frame, 0x1C);
u64 v321 = At<u64>(frame, 0x10);
if (((v320 >> 0) & 1) != 0) {
m1001 = m947;
m976 = m922;
m977 = m923;
m983 = m929;
m984 = m930;
break;
} else {
m966 = v321;
m950 = m922;
m952 = m924;
m961 = m935;
m962 = m936;
m965 = 0x1344B4AA;
m969 = m943;
m972 = m946;
m973 = m947;
goto tail30;
}
}
}
tail30:;
{
u64 t239 = (u64)((frame + 0x98)) + (m966 << 3);
u64 v322 = At<u64>((void*)t239, 0x0);
v4f nl15 = m950;
v4f nl16 = m952;
f32 nl17 = m961;
v4f nl18 = m962;
u64 nl19 = 0x1;
u64 nl20 = m965;
u64 nl21 = 0x2;
u64 nl22 = v322;
u64 nl23 = m969;
u64 nl24 = m972;
u64 nl25 = m973;
bool nl27 = 0x0;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l27 = nl27;
continue;
}
}
brk5:;
m1029 = m1001;
m1004 = m976;
m1005 = m977;
m1011 = m983;
m1012 = m984;
}
m1068 = m1029;
m1033 = m1004;
m1034 = m1005;
m1043 = m1011;
m1048 = m1012;
}
m1107 = m1068;
m1072 = m1033;
m1073 = m1034;
m1082 = m1043;
m1087 = m1048;
}
m1146 = m1107;
m1111 = m1072;
m1112 = m1073;
m1121 = m1082;
m1126 = m1087;
}
m1185 = m1146;
m1150 = m1111;
m1151 = m1112;
m1160 = m1121;
m1165 = m1126;
}
m1224 = m1185;
m1189 = m1150;
m1190 = m1151;
m1199 = m1160;
m1204 = m1165;
}
tail29:;
m1263 = m1224;
m1228 = m1189;
m1229 = m1190;
m1238 = m1199;
m1243 = m1204;
}
tail22:;
u32 v323 = At<u32>(frame, 0xC);
At<u32>((void*)m1263, 0x10) = v323;
u64 v324 = At<u64>((void*)m1263, 0x8);
if (v324 != 0) {
At<u32>((void*)v324, 0x8) = v323;
}
}
