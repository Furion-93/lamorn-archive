// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// The morph ball update (mode predicates, contacts, overlap tests, connections). M: equiv
// (tools/synth/MorphBallUpdate3B0D84.py): REAL-EQUAL, 82 % / 75 %; 20 of 24 mutants caught.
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE7D0[] __asm__("g_71013BE7D0") __attribute__((aligned(8)));
extern u8 G_71013BE8B0[] __asm__("g_71013BE8B0") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE94[] __asm__("g_71013BEE94") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20F8[] __asm__("g_71013D20F8");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
extern u8 G_710179F490[] __asm__("g_710179F490");
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101827630[] __asm__("g_7101827630") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_71019C3000[] __asm__("g_71019C3000");
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
extern u8 G_71019F8000[] __asm__("g_71019F8000");
extern u8 G_71019F8424[] __asm__("g_71019F8424") __attribute__((aligned(4)));
extern u8 G_71019FA000[] __asm__("g_71019FA000");
extern u8 G_71019FA130[] __asm__("g_71019FA130") __attribute__((aligned(8)));
extern u8 G_71019FA138[] __asm__("g_71019FA138") __attribute__((aligned(8)));
extern u8 G_71019FA140[] __asm__("g_71019FA140") __attribute__((aligned(8)));
extern u8 G_71019FA148[] __asm__("g_71019FA148") __attribute__((aligned(8)));
Floats4f Fn_7100039430(void*, u64, u64, u64, f32) __asm__("Fn_7100039430");
Floats4f Fn_7100039660(void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100039660");
u64 Fn_7100039914(void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100039914");
u64 Fn_710005BD40(u64, u64, f32, f32, f32, f32) __asm__("Fn_710005BD40");
Floats3f Fn_7100295434(u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100295434");
Floats4f Fn_71002DBFFC(void*, u64) __asm__("Fn_71002DBFFC");
Result Fn_71003B3CFC(void*) __asm__("Fn_71003B3CFC");
Floats4f Fn_71003B3D60(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003B3D60");
void Fn_71003B4478(u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_71003B4478");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
Pair2 Fn_71003B45E8() __asm__("Fn_71003B45E8");
Floats4f Fn_71003B4C94(void*, u64, f32, f32, f32, f32) __asm__("Fn_71003B4C94");
Pair2 Fn_71003B675C(u64, u64) __asm__("Fn_71003B675C");
Pair2 Fn_71003B70E8(void*, u64, void*) __asm__("Fn_71003B70E8");
Floats4f Fn_71003EF5BC(u64, u64, f32, f32, f32, f32) __asm__("Fn_71003EF5BC");
Result Fn_7100463970(u64, void*, u64, void*, u64, u64, f32, f32, f32, f64, f64, f64) __asm__("Fn_7100463970");
Floats4f Fn_710051CD10(void*, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710051CD10");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init3B3ED0(u64, u64, void*, void*, void*, void*, u64, void*) __asm__("_Z10Init3B3ED0P9Obj3B3ED0PhmmmmmS1_");
u64 Fn_Init3B4060(u64, u64, u64, u64, u64) __asm__("_Z10Init3B4060P9Obj3B4060mPhS1_m");
void Fn_Init3B41BC(u64, u64, u64, u64, u32, f32, f32, f32, f32) __asm__("_Z10Init3B41BCP9Obj3B41BCmPhS1_jffff");
Result Fn_LookAt12CDEC(u64, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Pair2 Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");
Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Floats3f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3B0D84 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x108];
u32 mUnk140;  // 0x140
u8 mPad144[0x4];
u64 mUnk148;  // 0x148
u8 mPad150[0xC8];
u64 mUnk218;  // 0x218
u8 mPad220[0x88];
u64 mUnk2A8;  // 0x2A8
u8 mPad2B0[0x58];
u64 mUnk308;  // 0x308
u8 mPad310[0x8];
u32 mUnk318;  // 0x318
u8 mPad31C[0x4];
u32 mUnk320;  // 0x320
u8 mPad324[0x24];
u32 mUnk348;  // 0x348
u8 mPad34C[0xC];
u64 mUnk358;  // 0x358
u32 mUnk360;  // 0x360
u8 mPad364[0x4];
u32 mUnk368;  // 0x368
u8 mPad36C[0x904];
u32 mUnkC70;  // 0xC70
u8 mPadC74[0xC];
u64 mUnkC80;  // 0xC80
u32 mUnkC88;  // 0xC88
u8 mPadC8C[0x4];
u32 mUnkC90;  // 0xC90
u8 mPadC94[0x244];
u32 mUnkED8;  // 0xED8
u8 mPadEDC[0xC];
u64 mUnkEE8;  // 0xEE8
u32 mUnkEF0;  // 0xEF0
u8 mPadEF4[0x4];
u32 mUnkEF8;  // 0xEF8
u8 mPadEFC[0x60];
u32 mUnkF5C;  // 0xF5C
u8 mPadF60[0x20];
f32 mUnkF80;  // 0xF80
u8 mPadF84[0x4];
u8 mUnkF88;  // 0xF88
u8 mPadF89[0x4F];
u32 mUnkFD8;  // 0xFD8
u32 mUnkFDC;  // 0xFDC
u8 mPadFE0[0x40];
f32 mUnk1020;  // 0x1020
f32 mUnk1024;  // 0x1024
f32 mUnk1028;  // 0x1028
f32 mUnk102C;  // 0x102C
f32 mUnk1030;  // 0x1030
f32 mUnk1034;  // 0x1034
u8 mPad1038[0x4];
u32 mUnk103C;  // 0x103C
u8 mPad1040[0x20];
u64 mUnk1060;  // 0x1060
u32 mUnk1068;  // 0x1068
f32 mUnk106C;  // 0x106C
f32 mUnk1070;  // 0x1070
f32 mUnk1074;  // 0x1074
f32 mUnk1078;  // 0x1078
f32 mUnk107C;  // 0x107C
f32 mUnk1080;  // 0x1080
f32 mUnk1084;  // 0x1084
f32 mUnk1088;  // 0x1088
f32 mUnk108C;  // 0x108C
f32 mUnk1090;  // 0x1090
f32 mUnk1094;  // 0x1094
f32 mUnk1098;  // 0x1098
u8 mPad109C[0x234];
u32 mUnk12D0;  // 0x12D0
u8 mPad12D4[0x8];
u32 mUnk12DC;  // 0x12DC
u8 mPad12E0[0x12E8];
f32 mUnk25C8;  // 0x25C8
f32 mUnk25CC;  // 0x25CC
u8 mPad25D0[0x14];
f32 mUnk25E4;  // 0x25E4
u8 mPad25E8[0x40];
u32 mUnk2628;  // 0x2628
u32 mUnk262C;  // 0x262C
u64 mUnk2630;  // 0x2630
u8 mPad2638[0x3C];
u32 mUnk2674;  // 0x2674
};

u64 Init3B0D84(Obj3B0D84* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003B0D84
u64 Init3B0D84(Obj3B0D84* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(4) u8 loc4[0x74];
alignas(8) u8 loc78[0xF8];
u32 v0 = self->mUnk140;
At<void*>(loc4, 0x5C) = (u8*)a1 + 0x6F0260;
u64 t0 = (u64)((u64)(u64)self + 0x25D0ull);
u64 v1 = self->mUnk148;
self->mUnk318 = 0x0;
u64 t1 = (u64)(s32)v0;
self->mUnk320 = 0x0;
self->mUnk348 = 0x0;
self->mUnk360 = 0x0;
self->mUnk368 = 0x0;
self->mUnkC70 = 0x0;
self->mUnkC88 = 0x0;
self->mUnkC90 = 0x0;
self->mUnkED8 = 0x0;
At<u8>((void*)t0, 0xA0) = 0x0;
u64 m0;
u64 m10;
u64 m5;
u64 m29;
u32 m18;
u64 m30;
u64 m49;
u64 m48;
u64 m38;
u64 m69;
u64 m56;
u64 m88;
u32 m37;
u32 m77;
u64 m89;
u64 m108;
u64 m107;
u64 m97;
u64 m128;
u64 m115;
u64 m147;
u32 m96;
u32 m136;
u64 m148;
u64 m167;
u64 m166;
u64 m156;
u64 m187;
u64 m174;
u64 m206;
u32 m155;
u32 m195;
u64 m207;
u64 m226;
u64 m225;
u64 m215;
u64 m246;
u64 m233;
u64 m265;
u64 m266;
u32 m214;
u32 m254;
u64 m275;
u64 m274;
u64 m307;
u64 m293;
u64 m286;
u64 m328;
u64 m285;
u64 m327;
u32 m273;
u32 m315;
u64 m347;
u64 m336;
u64 m367;
u64 m356;
u64 m390;
u64 m375;
u32 m423;
u64 m22;
u64 m41;
u64 m81;
u64 m100;
u64 m140;
u64 m159;
u64 m199;
u64 m218;
u64 m258;
u64 m278;
u64 m320;
u64 m340;
u64 m360;
u64 m402;
u64 m422;
f32 m12;
f32 m31;
f32 m71;
f32 m90;
f32 m130;
f32 m149;
f32 m189;
f32 m208;
f32 m248;
f32 m267;
f32 m309;
f32 m329;
f32 m349;
f32 m391;
f32 m411;
f32 m13;
f32 m32;
f32 m72;
f32 m91;
f32 m131;
f32 m150;
f32 m190;
f32 m209;
f32 m249;
f32 m268;
f32 m310;
f32 m330;
f32 m350;
f32 m392;
f32 m412;
f32 m14;
f32 m33;
f32 m73;
f32 m92;
f32 m132;
f32 m151;
f32 m191;
f32 m210;
f32 m250;
f32 m269;
f32 m311;
f32 m331;
f32 m351;
f32 m393;
f32 m413;
f32 m15;
f32 m34;
f32 m74;
f32 m93;
f32 m133;
f32 m152;
f32 m192;
f32 m211;
f32 m251;
f32 m270;
f32 m312;
f32 m332;
f32 m352;
f32 m394;
f32 m414;
if (v0 == 0) {
m0 = v1;
goto tail0;
} else {
u64 t2 = (u64)(t1 + (t1 << 2));
u64 t3 = (u64)(t2 << 3);
u64 l0 = 0x0;
for (;;) {
u64 t4 = (u64)((u8*)v1) + l0;
u32 v2 = At<u32>((void*)t4, 0x0);
if (v2 == 0) {
u64 t5 = (u64)(v1 + l0);
m0 = t5;
goto tail0;
} else {
if (t3 != (u64)((u64)l0 + 0x28)) {
l0 = (u64)((u64)l0 + 0x28);
continue;
} else {
m29 = v1;
m18 = v0;
m30 = t1;
m22 = (u64)(u64)a2;
m12 = f4;
m13 = f5;
m14 = f6;
m15 = f7;
goto tail2;
}
}
}
}
tail0:;
{
u64 t6 = (u64)(v1 + (u64)(s64)(s32)v0 * (u64)(s64)(s32)0x28u);
if (m0 == t6) {
m29 = v1;
m18 = v0;
m30 = t1;
m22 = (u64)(u64)a2;
m12 = f4;
m13 = f5;
m14 = f6;
m15 = f7;
goto tail2;
} else {
u64 v3 = At<u64>((void*)m0, 0x8);
u64 v4 = At<u64>((void*)m0, 0x10);
u64 v5 = At<u64>((void*)m0, 0x18);
u64 t7 = (u64)(v3 + (u64)((s64)v5 >> 1));
u64 m3;
if ((((u32)v5 >> 0) & 1) == 0) {
m3 = v4;
} else {
u64 v6 = At<u64>((void*)t7, 0x0);
u64 t8 = (u64)((u8*)v6) + v4;
u64 v7 = At<u64>((void*)t8, 0x0);
m3 = v7;
}
m10 = m3;
m5 = t7;
goto tail1;
}
}
tail1:;
{
u32 r0 = ((u32 (*)(u64, void*, void*, u64))m10)(m5, a1, a2, 0x0);
if (((r0 >> 0) & 1) == 0) {
u32 v8 = self->mUnk140;
u64 t9 = (u64)(s32)v8;
u64 v9 = self->mUnk148;
m29 = v9;
m18 = v8;
m30 = t9;
m22 = JUNK_X(2);
m12 = JUNK_S(4);
m13 = JUNK_S(5);
m14 = JUNK_S(6);
m15 = JUNK_S(7);
goto tail2;
}
m423 = 0x0;
m422 = JUNK_X(2);
m411 = JUNK_S(4);
m412 = JUNK_S(5);
m413 = JUNK_S(6);
m414 = JUNK_S(7);
goto tail22;
}
tail2:;
{
if (m18 == 0) {
m49 = m30;
m48 = m29;
m38 = m29;
m37 = m18;
m41 = m22;
m31 = m12;
m32 = m13;
m33 = m14;
m34 = m15;
goto tail3;
} else {
u64 t10 = (u64)(m30 + (m30 << 2));
u64 t11 = (u64)(t10 << 3);
u64 l1 = 0x0;
for (;;) {
u64 t12 = (u64)((u8*)m29) + l1;
u32 v10 = At<u32>((void*)t12, 0x0);
if (v10 == 0x1u) {
u64 t13 = (u64)(m29 + l1);
m49 = m30;
m48 = m29;
m38 = t13;
m37 = m18;
m41 = m22;
m31 = m12;
m32 = m13;
m33 = m14;
m34 = m15;
goto tail3;
} else {
if (t11 != (u64)((u64)l1 + 0x28)) {
l1 = (u64)((u64)l1 + 0x28);
continue;
} else {
m88 = m29;
m77 = m18;
m89 = m30;
m81 = m22;
m71 = m12;
m72 = m13;
m73 = m14;
m74 = m15;
goto tail5;
}
}
}
}
}
tail3:;
{
u64 t14 = (u64)(m48 + (u64)(s64)(s32)(u32)m49 * (u64)(s64)(s32)0x28u);
if (m38 == t14) {
m88 = m48;
m77 = m37;
m89 = m49;
m81 = m41;
m71 = m31;
m72 = m32;
m73 = m33;
m74 = m34;
goto tail5;
} else {
u64 v11 = At<u64>((void*)m38, 0x8);
u64 v12 = At<u64>((void*)m38, 0x10);
u64 v13 = At<u64>((void*)m38, 0x18);
u64 t15 = (u64)(v11 + (u64)((s64)v13 >> 1));
u64 m50;
if ((((u32)v13 >> 0) & 1) == 0) {
m50 = v12;
} else {
u64 v14 = At<u64>((void*)t15, 0x0);
u64 t16 = (u64)((u8*)v14) + v12;
u64 v15 = At<u64>((void*)t16, 0x0);
m50 = v15;
}
m69 = m50;
m56 = t15;
goto tail4;
}
}
tail4:;
{
u32 r1 = ((u32 (*)(u64, void*, void*, u64))m69)(m56, a1, a2, 0x1);
if (!(((r1 >> 0) & 1) != 0)) {
u32 v16 = self->mUnk140;
u64 t17 = (u64)(s32)v16;
u64 v17 = self->mUnk148;
m88 = v17;
m77 = v16;
m89 = t17;
m81 = JUNK_X(2);
m71 = JUNK_S(4);
m72 = JUNK_S(5);
m73 = JUNK_S(6);
m74 = JUNK_S(7);
goto tail5;
}
m423 = 0x1;
m422 = JUNK_X(2);
m411 = JUNK_S(4);
m412 = JUNK_S(5);
m413 = JUNK_S(6);
m414 = JUNK_S(7);
goto tail22;
}
tail5:;
{
if (m77 == 0) {
m108 = m89;
m107 = m88;
m97 = m88;
m96 = m77;
m100 = m81;
m90 = m71;
m91 = m72;
m92 = m73;
m93 = m74;
goto tail6;
} else {
u64 t18 = (u64)(m89 + (m89 << 2));
u64 t19 = (u64)(t18 << 3);
u64 l2 = 0x0;
for (;;) {
u64 t20 = (u64)((u8*)m88) + l2;
u32 v18 = At<u32>((void*)t20, 0x0);
if (v18 == 0x2u) {
u64 t21 = (u64)(m88 + l2);
m108 = m89;
m107 = m88;
m97 = t21;
m96 = m77;
m100 = m81;
m90 = m71;
m91 = m72;
m92 = m73;
m93 = m74;
goto tail6;
} else {
if (t19 != (u64)((u64)l2 + 0x28)) {
l2 = (u64)((u64)l2 + 0x28);
continue;
} else {
m147 = m88;
m136 = m77;
m148 = m89;
m140 = m81;
m130 = m71;
m131 = m72;
m132 = m73;
m133 = m74;
goto tail8;
}
}
}
}
}
tail6:;
{
u64 t22 = (u64)(m107 + (u64)(s64)(s32)(u32)m108 * (u64)(s64)(s32)0x28u);
if (m97 == t22) {
m147 = m107;
m136 = m96;
m148 = m108;
m140 = m100;
m130 = m90;
m131 = m91;
m132 = m92;
m133 = m93;
goto tail8;
} else {
u64 v19 = At<u64>((void*)m97, 0x8);
u64 v20 = At<u64>((void*)m97, 0x10);
u64 v21 = At<u64>((void*)m97, 0x18);
u64 t23 = (u64)(v19 + (u64)((s64)v21 >> 1));
u64 m109;
if ((((u32)v21 >> 0) & 1) == 0) {
m109 = v20;
} else {
u64 v22 = At<u64>((void*)t23, 0x0);
u64 t24 = (u64)((u8*)v22) + v20;
u64 v23 = At<u64>((void*)t24, 0x0);
m109 = v23;
}
m128 = m109;
m115 = t23;
goto tail7;
}
}
tail7:;
{
u32 r2 = ((u32 (*)(u64, void*, void*, u64))m128)(m115, a1, a2, 0x2);
if (!(((r2 >> 0) & 1) != 0)) {
u32 v24 = self->mUnk140;
u64 t25 = (u64)(s32)v24;
u64 v25 = self->mUnk148;
m147 = v25;
m136 = v24;
m148 = t25;
m140 = JUNK_X(2);
m130 = JUNK_S(4);
m131 = JUNK_S(5);
m132 = JUNK_S(6);
m133 = JUNK_S(7);
goto tail8;
}
m423 = 0x2;
m422 = JUNK_X(2);
m411 = JUNK_S(4);
m412 = JUNK_S(5);
m413 = JUNK_S(6);
m414 = JUNK_S(7);
goto tail22;
}
tail8:;
{
if (m136 == 0) {
m167 = m148;
m166 = m147;
m156 = m147;
m155 = m136;
m159 = m140;
m149 = m130;
m150 = m131;
m151 = m132;
m152 = m133;
goto tail9;
} else {
u64 t26 = (u64)(m148 + (m148 << 2));
u64 t27 = (u64)(t26 << 3);
u64 l3 = 0x0;
for (;;) {
u64 t28 = (u64)((u8*)m147) + l3;
u32 v26 = At<u32>((void*)t28, 0x0);
if (v26 == 0x3u) {
u64 t29 = (u64)(m147 + l3);
m167 = m148;
m166 = m147;
m156 = t29;
m155 = m136;
m159 = m140;
m149 = m130;
m150 = m131;
m151 = m132;
m152 = m133;
goto tail9;
} else {
if (t27 != (u64)((u64)l3 + 0x28)) {
l3 = (u64)((u64)l3 + 0x28);
continue;
} else {
m206 = m147;
m195 = m136;
m207 = m148;
m199 = m140;
m189 = m130;
m190 = m131;
m191 = m132;
m192 = m133;
goto tail11;
}
}
}
}
}
tail9:;
{
u64 t30 = (u64)(m166 + (u64)(s64)(s32)(u32)m167 * (u64)(s64)(s32)0x28u);
if (m156 == t30) {
m206 = m166;
m195 = m155;
m207 = m167;
m199 = m159;
m189 = m149;
m190 = m150;
m191 = m151;
m192 = m152;
goto tail11;
} else {
u64 v27 = At<u64>((void*)m156, 0x8);
u64 v28 = At<u64>((void*)m156, 0x10);
u64 v29 = At<u64>((void*)m156, 0x18);
u64 t31 = (u64)(v27 + (u64)((s64)v29 >> 1));
u64 m168;
if ((((u32)v29 >> 0) & 1) == 0) {
m168 = v28;
} else {
u64 v30 = At<u64>((void*)t31, 0x0);
u64 t32 = (u64)((u8*)v30) + v28;
u64 v31 = At<u64>((void*)t32, 0x0);
m168 = v31;
}
m187 = m168;
m174 = t31;
goto tail10;
}
}
tail10:;
{
u32 r3 = ((u32 (*)(u64, void*, void*, u64))m187)(m174, a1, a2, 0x3);
if (!(((r3 >> 0) & 1) != 0)) {
u32 v32 = self->mUnk140;
u64 t33 = (u64)(s32)v32;
u64 v33 = self->mUnk148;
m206 = v33;
m195 = v32;
m207 = t33;
m199 = JUNK_X(2);
m189 = JUNK_S(4);
m190 = JUNK_S(5);
m191 = JUNK_S(6);
m192 = JUNK_S(7);
goto tail11;
}
m423 = 0x3;
m422 = JUNK_X(2);
m411 = JUNK_S(4);
m412 = JUNK_S(5);
m413 = JUNK_S(6);
m414 = JUNK_S(7);
goto tail22;
}
tail11:;
{
if (m195 == 0) {
m226 = m207;
m225 = m206;
m215 = m206;
m214 = m195;
m218 = m199;
m208 = m189;
m209 = m190;
m210 = m191;
m211 = m192;
goto tail12;
} else {
u64 t34 = (u64)(m207 + (m207 << 2));
u64 t35 = (u64)(t34 << 3);
u64 l4 = 0x0;
for (;;) {
u64 t36 = (u64)((u8*)m206) + l4;
u32 v34 = At<u32>((void*)t36, 0x0);
if (v34 == 0x4u) {
u64 t37 = (u64)(m206 + l4);
m226 = m207;
m225 = m206;
m215 = t37;
m214 = m195;
m218 = m199;
m208 = m189;
m209 = m190;
m210 = m191;
m211 = m192;
goto tail12;
} else {
if (t35 != (u64)((u64)l4 + 0x28)) {
l4 = (u64)((u64)l4 + 0x28);
continue;
} else {
m265 = m206;
m266 = m207;
m254 = m195;
m258 = m199;
m248 = m189;
m249 = m190;
m250 = m191;
m251 = m192;
goto tail14;
}
}
}
}
}
tail12:;
{
u64 t38 = (u64)(m225 + (u64)(s64)(s32)(u32)m226 * (u64)(s64)(s32)0x28u);
if (m215 == t38) {
m265 = m225;
m266 = m226;
m254 = m214;
m258 = m218;
m248 = m208;
m249 = m209;
m250 = m210;
m251 = m211;
goto tail14;
} else {
u64 v35 = At<u64>((void*)m215, 0x8);
u64 v36 = At<u64>((void*)m215, 0x10);
u64 v37 = At<u64>((void*)m215, 0x18);
u64 t39 = (u64)(v35 + (u64)((s64)v37 >> 1));
u64 m227;
if ((((u32)v37 >> 0) & 1) == 0) {
m227 = v36;
} else {
u64 v38 = At<u64>((void*)t39, 0x0);
u64 t40 = (u64)((u8*)v38) + v36;
u64 v39 = At<u64>((void*)t40, 0x0);
m227 = v39;
}
m246 = m227;
m233 = t39;
goto tail13;
}
}
tail13:;
{
u32 r4 = ((u32 (*)(u64, void*, void*, u64))m246)(m233, a1, a2, 0x4);
if (!(((r4 >> 0) & 1) != 0)) {
u32 v40 = self->mUnk140;
u64 t41 = (u64)(s32)v40;
u64 v41 = self->mUnk148;
m265 = v41;
m266 = t41;
m254 = v40;
m258 = JUNK_X(2);
m248 = JUNK_S(4);
m249 = JUNK_S(5);
m250 = JUNK_S(6);
m251 = JUNK_S(7);
goto tail14;
}
m423 = 0x4;
m422 = JUNK_X(2);
m411 = JUNK_S(4);
m412 = JUNK_S(5);
m413 = JUNK_S(6);
m414 = JUNK_S(7);
goto tail22;
}
tail14:;
{
u64 t42 = (u64)(m265 + (u64)(s64)(s32)(u32)m266 * (u64)(s64)(s32)0x28u);
if (m254 == 0) {
m275 = m265;
m274 = t42;
m286 = m266;
m285 = m265;
m273 = m254;
m278 = m258;
m267 = m248;
m268 = m249;
m269 = m250;
m270 = m251;
goto tail15;
} else {
u64 t43 = (u64)(m266 + (m266 << 2));
u64 t44 = (u64)(t43 << 3);
u64 l5 = 0x0;
for (;;) {
u64 t45 = (u64)((u8*)m265) + l5;
u32 v42 = At<u32>((void*)t45, 0x0);
if (v42 == 0x5u) {
u64 t46 = (u64)(m265 + l5);
m275 = t46;
m274 = t42;
m286 = m266;
m285 = m265;
m273 = m254;
m278 = m258;
m267 = m248;
m268 = m249;
m269 = m250;
m270 = m251;
goto tail15;
} else {
if (t44 != (u64)((u64)l5 + 0x28)) {
l5 = (u64)((u64)l5 + 0x28);
continue;
} else {
m347 = m265;
m336 = t42;
m340 = m258;
m329 = m248;
m330 = m249;
m331 = m250;
m332 = m251;
goto tail18;
}
}
}
}
}
tail15:;
{
if (m275 == m274) {
m328 = m286;
m327 = m285;
m315 = m273;
m320 = m278;
m309 = m267;
m310 = m268;
m311 = m269;
m312 = m270;
goto tail17;
} else {
u64 v43 = At<u64>((void*)m275, 0x8);
u64 v44 = At<u64>((void*)m275, 0x10);
u64 v45 = At<u64>((void*)m275, 0x18);
u64 t47 = (u64)(v43 + (u64)((s64)v45 >> 1));
u64 m287;
if ((((u32)v45 >> 0) & 1) == 0) {
m287 = v44;
} else {
u64 v46 = At<u64>((void*)t47, 0x0);
u64 t48 = (u64)((u8*)v46) + v44;
u64 v47 = At<u64>((void*)t48, 0x0);
m287 = v47;
}
m307 = m287;
m293 = t47;
goto tail16;
}
}
tail16:;
{
u32 r5 = ((u32 (*)(u64, void*, void*, u64))m307)(m293, a1, a2, 0x5);
if (!(((r5 >> 0) & 1) != 0)) {
u32 v48 = self->mUnk140;
u64 t49 = (u64)(s32)v48;
u64 v49 = self->mUnk148;
m328 = t49;
m327 = v49;
m315 = v48;
m320 = JUNK_X(2);
m309 = JUNK_S(4);
m310 = JUNK_S(5);
m311 = JUNK_S(6);
m312 = JUNK_S(7);
goto tail17;
}
m423 = 0x5;
m422 = JUNK_X(2);
m411 = JUNK_S(4);
m412 = JUNK_S(5);
m413 = JUNK_S(6);
m414 = JUNK_S(7);
goto tail22;
}
tail17:;
{
u64 t50 = (u64)(m327 + (u64)(s64)(s32)(u32)m328 * (u64)(s64)(s32)0x28u);
if (m315 == 0) {
m367 = m327;
m356 = t50;
m360 = m320;
m349 = m309;
m350 = m310;
m351 = m311;
m352 = m312;
goto tail19;
} else {
m347 = m327;
m336 = t50;
m340 = m320;
m329 = m309;
m330 = m310;
m331 = m311;
m332 = m312;
goto tail18;
}
}
tail18:;
{
u64 l6 = m347;
for (;;) {
u32 v50 = At<u32>((void*)l6, 0x0);
if (v50 == 0x6u) {
m367 = l6;
m356 = m336;
m360 = m340;
m349 = m329;
m350 = m330;
m351 = m331;
m352 = m332;
goto tail19;
} else {
if ((u64)((u64)l6 + 0x28) != m336) {
l6 = (u64)((u64)l6 + 0x28);
continue;
} else {
m402 = m340;
m391 = m329;
m392 = m330;
m393 = m331;
m394 = m332;
goto tail21;
}
}
}
}
tail19:;
{
if (m367 == m356) {
m402 = m360;
m391 = m349;
m392 = m350;
m393 = m351;
m394 = m352;
goto tail21;
} else {
u64 v51 = At<u64>((void*)m367, 0x8);
u64 v52 = At<u64>((void*)m367, 0x10);
u64 v53 = At<u64>((void*)m367, 0x18);
u64 t51 = (u64)(v51 + (u64)((s64)v53 >> 1));
u64 m370;
if ((((u32)v53 >> 0) & 1) == 0) {
m370 = v52;
} else {
u64 v54 = At<u64>((void*)t51, 0x0);
u64 t52 = (u64)((u8*)v54) + v52;
u64 v55 = At<u64>((void*)t52, 0x0);
m370 = v55;
}
m390 = m370;
m375 = t51;
goto tail20;
}
}
tail20:;
{
u32 r6 = ((u32 (*)(u64, void*, void*, u64))m390)(m375, a1, a2, 0x6);
if (!(((r6 >> 0) & 1) != 0)) {
m402 = JUNK_X(2);
m391 = JUNK_S(4);
m392 = JUNK_S(5);
m393 = JUNK_S(6);
m394 = JUNK_S(7);
goto tail21;
}
m423 = 0x6;
m422 = JUNK_X(2);
m411 = JUNK_S(4);
m412 = JUNK_S(5);
m413 = JUNK_S(6);
m414 = JUNK_S(7);
goto tail22;
}
tail21:;
{
m423 = 0x7;
m422 = m402;
m411 = m391;
m412 = m392;
m413 = m393;
m414 = m394;
goto tail22;
}
tail22:;
u32 t53 = (u32)((m423 < 0x6u) ? m423 : 0x6u);
self->mUnkEF8 = t53;
f32 m433;
if (t53 > 0x6u) {
goto tail36;
}
{
u32 t54 = (u32)(0x1u << (t53 & 31));
if (!((u32)(t54 & 0x5Au) != 0)) {
goto tail36;
}
m433 = JUNK_S(0);
goto tail37;
}
tail36:;
{
u32 v56 = (u32)self->mUnkF88;
At<u8>((void*)t0, 0xC9) = 0x0;
u64 v57 = self->mUnk30;
At<u8>((void*)t0, 0xA9) = 0x1;
self->mUnk2674 = 0x0;
At<u8>((void*)t0, 0x0) = 0x0;
At<u32>(self, 0x25D4) = 0x0;
u64 t55 = (u64)((v56 == 0x0u) ? (u64)((u64)v57 + 0xDAC) : (u64)((u64)self + 0xF84));
self->mUnk1060 = 0x0;
self->mUnk1068 = 0x0;
f32 v58 = At<f32>((void*)t55, 0x0);
self->mUnkF80 = v58;
m433 = v58;
}
tail37:;
u64 v59 = At<u64>(loc4, 0x5C);
u64 v60 = At<u64>((void*)v59, 0x58);
u64 m4048;
f32 m4015;
f32 m4016;
f32 m4025;
f32 m4027;
f32 m4028;
f32 m4029;
f32 m4030;
f32 m4031;
if (v60 == 0) {
m4048 = (u64)(u64)a1;
m4015 = m433;
m4016 = JUNK_S(1);
m4025 = JUNK_S(2);
m4027 = JUNK_S(3);
m4028 = m411;
m4029 = m412;
m4030 = m413;
m4031 = m414;
} else {
u32 v61 = At<u32>(a2, 0x140);
u64 m4007;
f32 m3974;
f32 m3975;
f32 m3984;
f32 m3986;
f32 m3987;
f32 m3988;
f32 m3989;
f32 m3990;
if ((u32)(v61 + 0x1u) == 0) {
m4007 = (u64)(u64)a1;
m3974 = m433;
m3975 = JUNK_S(1);
m3984 = JUNK_S(2);
m3986 = JUNK_S(3);
m3987 = m411;
m3988 = m412;
m3989 = m413;
m3990 = m414;
} else {
u64 t56 = (u64)((u64)v61 & 0x7FFull);
u64 t57 = (u64)(v60 + (t56 << 3));
u64 v62 = At<u64>((void*)t57, 0x10);
u64 m3966;
f32 m3933;
f32 m3934;
f32 m3943;
f32 m3945;
f32 m3946;
f32 m3947;
f32 m3948;
f32 m3949;
if (v62 == 0) {
m3966 = (u64)(u64)a1;
m3933 = m433;
m3934 = JUNK_S(1);
m3943 = JUNK_S(2);
m3945 = JUNK_S(3);
m3946 = m411;
m3947 = m412;
m3948 = m413;
m3949 = m414;
} else {
u32 v63 = At<u32>((void*)v62, 0x0);
u64 m3925;
f32 m3892;
f32 m3893;
f32 m3902;
f32 m3904;
f32 m3905;
f32 m3906;
f32 m3907;
f32 m3908;
if (v63 != v61) {
m3925 = (u64)(u64)a1;
m3892 = m433;
m3893 = JUNK_S(1);
m3902 = JUNK_S(2);
m3904 = JUNK_S(3);
m3905 = m411;
m3906 = m412;
m3907 = m413;
m3908 = m414;
} else {
u64 t58 = (u64)((u64)(u64)self + 0x1038ull);
At<u64>(loc4, 0x24) = t58;
u64 m445;
u64 m452;
if ((u64)((u64)self + 0x318) == (u64)((u64)v62 + 0x1D8)) {
m445 = (u64)((u64)self + 0x318);
m452 = m422;
} else {
self->mUnk318 = 0x0;
u64 v64 = self->mUnk358;
self->mUnk320 = 0x0;
self->mUnk348 = 0x0;
u64 v65 = At<u64>((void*)v62, 0x218);
u64 v66 = (u64)(s32)At<u32>((void*)v62, 0x1D8);
u64 t59 = (u64)(v65 + (v66 << 3));
Floats4f r7 = Fn_7100039430((u8*)self + 0x318, v64, v65, t59, m433);
self->mUnk360 = 0x0;
u64 v67 = self->mUnkC80;
self->mUnk368 = 0x0;
self->mUnkC70 = 0x0;
u64 v68 = At<u64>((void*)v62, 0xB40);
u64 v69 = (u64)(s32)At<u32>((void*)v62, 0x220);
u64 t60 = (u64)(v68 + (u64)(s64)(s32)(u32)v69 * (u64)(s64)(s32)0x90u);
Floats4f r8 = Fn_7100039660((u8*)self + 0x360, v67, v68, t60, r7.f0, r7.f1, r7.f2, r7.f3);
self->mUnkC88 = 0x0;
u64 v70 = self->mUnkEE8;
self->mUnkC90 = 0x0;
self->mUnkED8 = 0x0;
u64 v71 = At<u64>((void*)v62, 0xDA8);
u64 v72 = (u64)(s32)At<u32>((void*)v62, 0xB48);
u64 t61 = (u64)(v71 + (u64)(s64)(s32)(u32)v72 * (u64)(s64)(s32)0xCu);
u64 r9 = Fn_7100039914((u8*)self + 0xC88, v70, v71, t61, r8.f0, r8.f1, r8.f2, r8.f3);
m445 = r9;
m452 = JUNK_X(2);
}
u32 v73 = At<u32>((void*)v62, 0xDB0);
v4f t62 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
self->mUnkEF0 = v73;
At<u64>(loc4, 0x4C) = v62;
At<void*>(loc4, 0x54) = a1;
u32 v74 = At<u32>((void*)v62, 0x1D8);
At<u64>(loc4, 0x2C) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 0);
At<u64>(loc4, 0x34) = vgetq_lane_u64(vreinterpretq_u64_f32(t62), 1);
u64 m3264;
u64 m3272;
u64 m3281;
u64 m3278;
if (v74 == 0) {
m3264 = m445;
m3272 = m452;
m3281 = (u64)(u64)a1;
m3278 = t0;
} else {
u64 v75 = self->mUnk20;
u64 v76 = At<u64>((void*)v75, 0xF0);
u64 v77 = (u64)(s32)At<u32>((void*)v75, 0xE8);
u64 m465;
u64 m472;
if ((u32)v77 == 0) {
m465 = v76;
goto tail38;
}
{
u64 t63 = (u64)(v77 << 2);
u64 l7 = v76;
u64 l8 = t63;
for (;;) {
u32 v78 = At<u32>((void*)l7, 0x0);
if (v78 == 0x21C57D2Bu) {
m465 = l7;
goto tail38;
} else {
u64 t64 = (u64)(l8 - 0x4ull);
if (l8 != 0x4ull) {
u64 nl7 = (u64)((u64)l7 + 0x4);
u64 nl8 = t64;
l7 = nl7;
l8 = nl8;
continue;
} else {
break;
}
}
}
m472 = (u64)(u64)G_71013CE3C0;
goto tail39;
}
tail38:;
{
u64 t65 = (u64)(v76 + (v77 << 2));
u64 m468;
if (m465 == t65) {
m468 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v79 = At<u64>((void*)v75, 0xB0);
u64 t66 = (u64)(m465 - v76);
u64 t67 = (u64)(v79 + t66);
m468 = t67;
}
m472 = m468;
}
tail39:;
u32 v80 = At<u32>((void*)m472, 0x0);
u64 m3224;
u64 m3232;
u64 m3241;
u64 m3238;
if ((u32)(v80 + 0x1u) == 0) {
m3224 = m445;
m3232 = m452;
m3241 = (u64)(u64)a1;
m3238 = t0;
} else {
u64 t68 = (u64)((u64)v80 & 0x1FFFFull);
u64 t69 = (u64)(t68 << 4);
u64 t70 = (u64)((u8*)a1 + 0x570160) + t69;
u64 v81 = At<u64>((void*)t70, 0x0);
u64 m3184;
u64 m3192;
u64 m3201;
u64 m3198;
if (v81 == 0) {
m3184 = m445;
m3192 = m452;
m3201 = (u64)(u64)a1;
m3198 = t0;
} else {
u32 v82 = At<u32>((void*)v81, 0x18);
u64 m3144;
u64 m3152;
u64 m3161;
u64 m3158;
if (v82 != v80) {
m3144 = m445;
m3152 = m452;
m3161 = (u64)(u64)a1;
m3158 = t0;
} else {
u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
u32 t71 = (u32)(v83 & 0x6u);
u64 m3104;
u64 m3112;
u64 m3121;
u64 m3118;
if (t71 != 0x2u) {
m3104 = m445;
m3112 = m452;
m3121 = (u64)(u64)a1;
m3118 = t0;
} else {
u64 v84 = At<u64>((void*)v81, 0x0);
u64 v85 = At<u64>((void*)v84, 0x10);
u64 r10 = ((u64 (*)(u64, f32))v85)(v81, vgetq_lane_f32(t62, 0));
u64 m3073;
u64 m3077;
u64 m3086;
u64 m3083;
if ((u32)r10 != 0x21C57D2Bu) {
m3073 = r10;
m3077 = JUNK_X(2);
m3086 = (u64)(u64)a1;
m3083 = t0;
} else {
u64 v86 = At<u64>((void*)v81, 0x0);
u64 v87 = At<u64>((void*)v86, 0x10);
Pair2 p11 = ((Pair2 (*)(u64))v87)(v81);
u64 r11 = p11.x;
u64 y11 = p11.y;
u64 m3046;
u64 m3050;
u64 m3059;
u64 m3056;
if ((u32)r11 != 0x21C57D2Bu) {
m3046 = r11;
m3050 = JUNK_X(2);
m3059 = (u64)(u64)a1;
m3056 = t0;
} else {
u64 v88 = At<u64>(loc4, 0x5C);
u64 v89 = At<u64>((void*)v88, 0x58);
u64 m3019;
u64 m3023;
u64 m3032;
u64 m3029;
if (v89 == 0) {
m3019 = r11;
m3023 = JUNK_X(2);
m3032 = (u64)(u64)a1;
m3029 = t0;
} else {
u32 v90 = At<u32>((void*)v81, 0x140);
u64 m2992;
u64 m2996;
u64 m3005;
u64 m3002;
if ((u32)(v90 + 0x1u) == 0) {
m2992 = r11;
m2996 = JUNK_X(2);
m3005 = (u64)(u64)a1;
m3002 = t0;
} else {
u64 t72 = (u64)((u64)v90 & 0x7FFull);
u64 t73 = (u64)(v89 + (t72 << 3));
u64 v91 = At<u64>((void*)t73, 0x10);
u64 m2965;
u64 m2969;
u64 m2978;
u64 m2975;
if (v91 == 0) {
m2965 = r11;
m2969 = JUNK_X(2);
m2978 = (u64)(u64)a1;
m2975 = t0;
} else {
u32 v92 = At<u32>((void*)v91, 0x0);
u64 m2938;
u64 m2942;
u64 m2951;
u64 m2948;
if (v92 != v90) {
m2938 = r11;
m2942 = JUNK_X(2);
m2951 = (u64)(u64)a1;
m2948 = t0;
} else {
u32 v93 = At<u32>((void*)v91, 0x14C);
At<u64>(loc4, 0x44) = v91;
At<void*>(loc4, 0x14) = (u8*)v62 + 0x1D8;
At<u64>(loc4, 0x1C) = t0;
f32 m913;
f32 m914;
f32 m915;
u64 m919;
u64 m920;
u64 m917;
if (v93 == 0) {
f32 v94 = At<f32>((void*)v91, 0x84);
f32 t74 = __builtin_fabsf(v94);
f32 v95 = At<f32>((void*)v91, 0x8C);
f32 t75 = __builtin_fabsf(v95);
f32 m887;
f32 m888;
f32 m889;
u64 m893;
u64 m894;
u64 m891;
if ((t74 < 0.25f) ? !(t75 < 0.25f) : 1) {
m887 = v94;
m888 = v95;
m889 = JUNK_S(6);
m893 = 0x0;
m894 = v91;
m891 = y11;
} else {
u64 v96 = At<u64>(loc4, 0x4C);
u64 v97 = (u64)(s32)At<u32>((void*)v96, 0x220);
f32 m561;
f32 m562;
v4f m599;
f32 m593;
f32 m600;
v4f m640;
f32 m634;
f32 m641;
u64 m683;
v4f m707;
f32 m701;
f32 m708;
u64 m750;
void* m774;
v4f m799;
f32 m793;
f32 m800;
v4f m834;
f32 m828;
f32 m835;
f32 m862;
f32 m602;
f32 m643;
f32 m669;
f32 m710;
f32 m735;
f32 m760;
f32 m802;
f32 m837;
f32 m863;
f32 m563;
f32 m603;
f32 m644;
f32 m670;
f32 m711;
f32 m736;
f32 m761;
f32 m803;
f32 m838;
f32 m864;
u64 m867;
u64 m868;
u64 m866;
if ((u32)v97 == 0) {
m561 = v94;
m562 = v95;
m563 = JUNK_S(6);
goto tail40;
}
{
u64 v98 = At<u64>((void*)v96, 0xB40);
f32 v99 = At<f32>(G_71013BED30, 0);
u64 t76 = (u64)(v97 + (v97 << 3));
f32 v100 = At<f32>(G_71013BEE04, 0);
u64 t77 = (u64)(t76 << 4);
At<f32>(loc4, 0xC) = v100;
f32 v101 = At<f32>(G_71013BEC34, 0);
At<f32>(loc4, 0x8) = v101;
f32 v102 = At<f32>(G_71013BE478, 0);
At<f32>(loc4, 0x4) = v102;
f32 v103 = At<f32>(G_71013BEB2C, 0);
f32 v104 = At<f32>(G_71013BE5A4, 0);
f32 v105 = At<f32>(G_71013BE69C, 0);
f32 v106 = At<f32>(G_71013BE6E4, 0);
f32 v107 = At<f32>(G_71013BEF78, 0);
f32 v108 = At<f32>(G_71013BE978, 0);
At<f32>(loc4, 0x0) = v103;
f32 m543;
f32 m544;
f32 m545;
u64 m547;
u64 m548;
u64 m546;
f32 l9 = v103;
u64 l10 = 0x0;
u64 l11 = v91;
u64 l12 = t77;
u64 l13 = v98;
for (;;) {
u32 v109 = At<u32>((void*)l11, 0x0);
u32 v110 = At<u32>((void*)l13, 0x30);
u64 m478;
if (v110 == v109) {
m478 = (u64)((u64)l13 + 0x48);  // warm 1
} else {
m478 = l13;
}
u32 v111 = At<u32>((void*)m478, 0x1C);
u32 v112 = At<u32>(G_71019C343C, 0);
f32 m517;
f32 m527;
u64 m483;
u64 m508;
u64 m523;
u64 m535;
u64 m484;
u64 m509;
u64 m524;
u64 m536;
f32 m533;
u64 m482;
u64 m507;
u64 m522;
if (v111 != v112) {
u32 v113 = At<u32>(G_71019C343C, 0x28);
if (v111 != v113) {
u32 v114 = At<u32>(G_71019C343C, 0x14);  // warm 1
if (v111 == v114) {  // warm 1
m483 = l10;  // warm 1
m484 = l11;  // warm 1
m482 = JUNK_X(1);  // warm 1
goto tail50;  // warm 1
} else {
f32 v115 = At<f32>((void*)m478, 0xC);  // warm 1
if (!(v115 > v108)) {  // warm 1
m483 = l10;  // warm 1
m484 = l11;  // warm 1
m482 = JUNK_X(1);  // warm 1
goto tail50;  // warm 1
} else {
goto tail49;  // warm 1
}
}
} else {
m483 = l10;
m484 = l11;
m482 = JUNK_X(1);
goto tail50;
}
} else {
goto tail49;
}
tail49:;
{
Pair2 p12 = Fn_71003B45E8();
u64 r12 = p12.x;
u64 y12 = p12.y;
u32 v116 = At<u32>((void*)m478, 0x28);
u64 v117 = At<u64>(loc4, 0x44);
if ((u32)(v116 & (u32)r12) == 0) {
m543 = JUNK_S(4);
m544 = JUNK_S(5);
m545 = JUNK_S(6);
m547 = 0x0;
m548 = v117;
m546 = y12;
break;
} else {
m483 = 0x0;
m484 = v117;
m482 = y12;
goto tail50;
}
}
tail50:;
{
u8 t78 = __atomic_load_n((u8*)(G_71019FA148), __ATOMIC_ACQUIRE);
u64 m499;
u64 m500;
u64 m498;
if ((((u32)t78 >> 0) & 1) == 0) {
Pair2 p13 = Fn___cxa_guard_acquire(G_71019FA148);  // warm 1
u64 r13 = p13.x;  // warm 1
u64 y13 = p13.y;  // warm 1
u64 v118 = At<u64>(loc4, 0x44);  // warm 1
u64 m493;  // warm 1
u64 m492;  // warm 1
if ((u32)r13 == 0) {  // warm 1
m493 = v118;  // warm 1
m492 = y13;  // warm 1
} else {
At<u32>(G_71019FA140, 0) = 0x3D567750;  // warm 1
Pair2 p14 = Fn___cxa_guard_release(G_71019FA148);  // warm 1
u64 r14 = p14.x;  // warm 1
u64 y14 = p14.y;  // warm 1
u64 v119 = At<u64>(loc4, 0x44);  // warm 1
m493 = v119;  // warm 1
m492 = y14;  // warm 1
}
m499 = 0x0;  // warm 1
m500 = m493;  // warm 1
m498 = m492;  // warm 1
} else {
m499 = m483;
m500 = m484;
m498 = m482;
}
m508 = m499;
m509 = m500;
m507 = m498;
goto tail51;
}
tail51:;
{
f32 v120 = At<f32>(G_71019FA140, 0);
if (v120 > v99) {
m527 = v120;
m535 = m508;
m536 = m509;
m533 = JUNK_S(6);
goto tail53;
} else {
f32 t79 = __builtin_fabsf(v120);
f32 m512;
if (!(t79 <= v99)) {
f32 v121 = At<f32>(loc4, 0x8);  // warm 1
f32 v122 = At<f32>(loc4, 0xC);  // warm 1
f32 t80 = v120 * v122;  // warm 1
f32 t81 = __builtin_bit_cast(f32, (u32)(t80 != t80 ? 0 : t80 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t80 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t80));  // warm 1
f32 t82 = (f32)__builtin_bit_cast(s32, t81);  // warm 1
f32 t83 = __builtin_elementwise_fma(t82, v121, v120);  // warm 1
f32 t84 = t83 + v121;  // warm 1
f32 v123 = At<f32>(loc4, 0x0);  // warm 1
f32 v124 = At<f32>(loc4, 0x4);  // warm 1
f32 t85 = t83 + v124;  // warm 1
f32 t86 = t83 + v123;  // warm 1
f32 t87 = v123 - t83;  // warm 1
f32 t88 = (t87 >= 0.0f) ? t85 : t83;  // warm 1
f32 t89 = (t86 >= 0.0f) ? t84 : t88;  // warm 1
m512 = t89;  // warm 1
} else {
m512 = v120;
}
m517 = m512;
m523 = m508;
m524 = m509;
m522 = m507;
goto tail52;
}
}
tail52:;
{
f32 v125 = At<f32>((void*)m478, 0x8);
f32 v126 = At<f32>((void*)m478, 0xC);
f32 t90 = m517 * m517;
f32 v127 = At<f32>((void*)m478, 0x10);
f32 t91 = __builtin_elementwise_fma(v125, 0.0f, v126);
f32 t92 = t90 * t90;
f32 t93 = __builtin_elementwise_fma(v127, 0.0f, t91);
f32 t94 = __builtin_elementwise_fma(t90, v104, 1.0f);
f32 t95 = __builtin_elementwise_fma(t92, v105, t94);
f32 t96 = t90 * t92;
f32 t97 = t90 * t96;
f32 t98 = __builtin_elementwise_fma(t96, v106, t95);
f32 t99 = -(t93 * t93);
f32 t100 = __builtin_elementwise_fma(t97, v107, t98);
f32 t101 = t93 * t93;
f32 t102 = (t93 >= 0.0f) ? t101 : t99;
f32 t103 = t100 * t100;
f32 t104 = -(t100 * t100);
f32 t105 = (t100 >= 0.0f) ? t103 : t104;
f32 t106 = v126 * v126;
f32 t107 = __builtin_elementwise_fma(v125, v125, t106);
f32 t108 = __builtin_elementwise_fma(v127, v127, t107);
f32 t109 = t108 * t105;
if (!(t102 > t109)) {
m543 = v127;
m544 = t106;
m545 = t104;
m547 = m523;
m548 = m524;
m546 = m522;
break;
} else {
m527 = t109;
m535 = m523;
m536 = m524;
m533 = t104;
goto tail53;
}
}
tail53:;
{
u64 t110 = (u64)(l12 - 0x90ull);
if (l12 != 0x90ull) {
f32 nl9 = m527;
u64 nl10 = m535;
u64 nl11 = m536;
u64 nl12 = t110;
u64 nl13 = (u64)((u64)l13 + 0x90);
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
} else {
f32 v128 = At<f32>((void*)m536, 0x84);
f32 v129 = At<f32>((void*)m536, 0x8C);
m561 = v128;
m562 = v129;
m563 = m533;
goto tail40;
}
}
}
m862 = m543;
m863 = m544;
m864 = m545;
m867 = m547;
m868 = m548;
m866 = m546;
goto tail59;
}
tail40:;
{
u32 t111 = __builtin_bit_cast(u32, m561);
v4f m588;
f32 m587;
f32 m589;
if ((u32)(0x7F800000u & (u32)~t111) == 0) {
m588 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
m587 = 0.0f;  // warm 1
m589 = 0.0f;  // warm 1
} else {
u32 t112 = __builtin_bit_cast(u32, m562);
v4f m583;
f32 m582;
f32 m584;
if ((u32)(0x7F800000u & (u32)~t112) == 0) {
m583 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m582 = 0.0f;
m584 = 0.0f;
} else {
f32 t113 = __builtin_elementwise_fma(m561, m561, 0.0f);
f32 v130 = At<f32>(G_71013BE960, 0);
f32 t114 = __builtin_elementwise_fma(m562, m562, t113);
v4f m579;
f32 m578;
f32 m580;
if (!(t114 >= v130)) {
m579 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m578 = 0.0f;
m580 = 0.0f;
} else {
f64 t115 = __builtin_bit_cast(f64, (u64)t112);
v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m561, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t116, t116)), vdup_n_f32(0));
v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t116), 1));
v4f t119 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t119, t117)), vdup_n_f32(0));
v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
v4f t122 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t121)), vdup_n_f32(0));
v4f t123 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t122)), vdup_n_f32(0));
v4f t124 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t121, t123)), vdup_n_f32(0));
v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t124)), vdup_n_f32(0));
v4f t126 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t125)), vdup_n_f32(0));
v4f t127 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t121, t126)), vdup_n_f32(0));
v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t125, t127)), vdup_n_f32(0));
v4f t129 = vmulxq_laneq_f32(t118, t128, 0);
f32 t130 = vgetq_lane_f32(t129, 2);
f32 t131 = vgetq_lane_f32(t129, 1);
m579 = t129;
m578 = t131;
m580 = t130;
}
m583 = m579;
m582 = m578;
m584 = m580;
}
m588 = m583;
m587 = m582;
m589 = m584;
}
m599 = m588;
m593 = m587;
m600 = m589;
m602 = m562;
m603 = m563;
goto tail41;
}
tail41:;
{
if (!(!(vgetq_lane_f32(m599, 0) == 0.0f))) {
if (!(!(m593 == 0.0f))) {
if (!(!(m600 == 0.0f))) {
u64 v131 = At<u64>(loc4, 0x44);
f32 v132 = At<f32>((void*)v131, 0x78);
u32 t132 = __builtin_bit_cast(u32, v132);
v4f m628;
f32 m627;
f32 m629;
f32 m631;
if ((u32)(0x7F800000u & (u32)~t132) == 0) {
m628 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
m627 = 0.0f;  // warm 1
m629 = 0.0f;  // warm 1
m631 = m602;  // warm 1
} else {
u64 v133 = At<u64>(loc4, 0x44);
f32 v134 = At<f32>((void*)v133, 0x80);
u32 t133 = __builtin_bit_cast(u32, v134);
v4f m623;
f32 m622;
f32 m624;
if ((u32)(0x7F800000u & (u32)~t133) == 0) {
m623 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m622 = 0.0f;
m624 = 0.0f;
} else {
f32 t134 = __builtin_elementwise_fma(v132, v132, 0.0f);
f32 v135 = At<f32>(G_71013BE960, 0);
f32 t135 = __builtin_elementwise_fma(v134, v134, t134);
v4f m619;
f32 m618;
f32 m620;
if (!(t135 >= v135)) {
m619 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m618 = 0.0f;
m620 = 0.0f;
} else {
f64 t136 = __builtin_bit_cast(f64, (u64)t133);
v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v132, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t138 = vcombine_f32(vget_low_f32(vmulq_f32(t137, t137)), vdup_n_f32(0));
v4f t139 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t137), 1));
v4f t140 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t136, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t141 = vcombine_f32(vget_low_f32(vaddq_f32(t140, t138)), vdup_n_f32(0));
v4f t142 = vcombine_f32(vpadd_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
v4f t143 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t142)), vdup_n_f32(0));
v4f t144 = vcombine_f32(vget_low_f32(vmulq_f32(t143, t143)), vdup_n_f32(0));
v4f t145 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t142, t144)), vdup_n_f32(0));
v4f t146 = vcombine_f32(vget_low_f32(vmulq_f32(t143, t145)), vdup_n_f32(0));
v4f t147 = vcombine_f32(vget_low_f32(vmulq_f32(t146, t146)), vdup_n_f32(0));
v4f t148 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t142, t147)), vdup_n_f32(0));
v4f t149 = vcombine_f32(vget_low_f32(vmulq_f32(t146, t148)), vdup_n_f32(0));
v4f t150 = vmulxq_laneq_f32(t139, t149, 0);
f32 t151 = vgetq_lane_f32(t150, 2);
f32 t152 = vgetq_lane_f32(t150, 1);
m619 = t150;
m618 = t152;
m620 = t151;
}
m623 = m619;
m622 = m618;
m624 = m620;
}
m628 = m623;
m627 = m622;
m629 = m624;
m631 = v134;
}
m640 = m628;
m634 = m627;
m641 = m629;
m643 = m631;
m644 = m603;
goto tail42;
}
}
}
m834 = m599;
m828 = m593;
m835 = m600;
m837 = m602;
m838 = m603;
goto tail48;
}
tail42:;
{
if (!(!(vgetq_lane_f32(m640, 0) == 0.0f))) {
if (!(!(m634 == 0.0f))) {
if (m641 == 0.0f) {
u64 v136 = At<u64>(loc4, 0x44);  // warm 1
u64 v137 = At<u64>(loc4, 0x4C);  // warm 1
u64 v138 = At<u64>((void*)v137, 0xB40);  // warm 1
u32 v139 = At<u32>((void*)v136, 0x0);  // warm 1
u32 v140 = At<u32>((void*)v138, 0x30);  // warm 1
u64 m659;  // warm 1
if (v140 == v139) {  // warm 1
m659 = (u64)((u64)v138 + 0x48);  // warm 1
} else {
m659 = v138;  // warm 1
}
m683 = m659;  // warm 1
m669 = m643;  // warm 1
m670 = m644;  // warm 1
goto tail43;  // warm 1
}
}
}
m834 = m640;
m828 = m634;
m835 = m641;
m837 = m643;
m838 = m644;
goto tail48;
}
tail43:;
{
f32 v141 = At<f32>((void*)m683, 0x8);
u32 t153 = __builtin_bit_cast(u32, v141);
v4f m695;
f32 m694;
f32 m696;
f32 m698;
if ((u32)(0x7F800000u & (u32)~t153) == 0) {
m695 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m694 = 0.0f;
m696 = 0.0f;
m698 = m669;
} else {
f32 v142 = At<f32>((void*)m683, 0x10);
u32 t154 = __builtin_bit_cast(u32, v142);
v4f m690;
f32 m689;
f32 m691;
if ((u32)(0x7F800000u & (u32)~t154) == 0) {
m690 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m689 = 0.0f;
m691 = 0.0f;
} else {
f32 t155 = __builtin_elementwise_fma(v141, v141, 0.0f);
f32 v143 = At<f32>(G_71013BE960, 0);
f32 t156 = __builtin_elementwise_fma(v142, v142, t155);
v4f m686;
f32 m685;
f32 m687;
if (!(t156 >= v143)) {
m686 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m685 = 0.0f;
m687 = 0.0f;
} else {
f64 t157 = __builtin_bit_cast(f64, (u64)t154);
v4f t158 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v141, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t158)), vdup_n_f32(0));
v4f t160 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t157, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t158), 1));
v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t157, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t157, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t162 = vcombine_f32(vget_low_f32(vaddq_f32(t161, t159)), vdup_n_f32(0));
v4f t163 = vcombine_f32(vpadd_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
v4f t164 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t163)), vdup_n_f32(0));
v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t164)), vdup_n_f32(0));
v4f t166 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t163, t165)), vdup_n_f32(0));
v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t166)), vdup_n_f32(0));
v4f t168 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t167)), vdup_n_f32(0));
v4f t169 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t163, t168)), vdup_n_f32(0));
v4f t170 = vcombine_f32(vget_low_f32(vmulq_f32(t167, t169)), vdup_n_f32(0));
v4f t171 = vmulxq_laneq_f32(t160, t170, 0);
f32 t172 = vgetq_lane_f32(t171, 2);
f32 t173 = vgetq_lane_f32(t171, 1);
m686 = t171;
m685 = t173;
m687 = t172;
}
m690 = m686;
m689 = m685;
m691 = m687;
}
m695 = m690;
m694 = m689;
m696 = m691;
m698 = v142;
}
m707 = m695;
m701 = m694;
m708 = m696;
m710 = m698;
m711 = m670;
goto tail44;
}
tail44:;
{
if (!(!(vgetq_lane_f32(m707, 0) == 0.0f))) {
if (!(!(m701 == 0.0f))) {
if (!(!(m708 == 0.0f))) {
u64 v144 = At<u64>(loc4, 0x5C);
u64 v145 = At<u64>((void*)v144, 0x38);
u64 v146 = At<u64>((void*)v145, 0x8);
u64 v147 = At<u64>((void*)v146, 0x188);
if (v147 != 0) {
m750 = v147;
m735 = m710;
m736 = m711;
goto tail45;
}
u64 v148 = At<u64>((void*)v146, 0x190);
if (v148 != 0) {
m750 = v148;
m735 = m710;
m736 = m711;
goto tail45;
}
m774 = (u8*)v146 + 0x8;
m760 = m710;
m761 = m711;
goto tail46;
}
}
}
m834 = m707;
m828 = m701;
m835 = m708;
m837 = m710;
m838 = m711;
goto tail48;
}
tail45:;
{
m774 = (u8*)m750 + 0x18;
m760 = m735;
m761 = m736;
goto tail46;
}
tail46:;
{
u32 v149 = At<u32>((void*)m774, 0x0);
u64 t174 = (u64)((u64)v149 & 0x1FFFFull);
u64 t175 = (u64)(t174 << 4);
u64 t176 = (u64)((u8*)a1 + 0x570160) + t175;
u64 v150 = At<u64>((void*)t176, 0x0);
u64 v151 = At<u64>((void*)v150, 0x38);
f32 v152 = At<f32>((void*)v151, 0x8);
u32 t177 = __builtin_bit_cast(u32, v152);
v4f m787;
f32 m786;
f32 m788;
f32 m789;
if ((u32)(0x7F800000u & (u32)~t177) == 0) {
m787 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m786 = 0.0f;
m788 = 0.0f;
m789 = m760;
} else {
f32 v153 = At<f32>((void*)v151, 0x28);
u32 t178 = __builtin_bit_cast(u32, v153);
v4f m782;
f32 m781;
f32 m783;
if ((u32)(0x7F800000u & (u32)~t178) == 0) {
m782 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m781 = 0.0f;
m783 = 0.0f;
} else {
f32 t179 = __builtin_elementwise_fma(v152, v152, 0.0f);
f32 v154 = At<f32>(G_71013BE960, 0);
f32 t180 = __builtin_elementwise_fma(v153, v153, t179);
v4f m778;
f32 m777;
f32 m779;
if (!(t180 >= v154)) {
m778 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m777 = 0.0f;
m779 = 0.0f;
} else {
v4f t181 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v152, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t182 = __builtin_bit_cast(f64, (u64)t178);
v4f t183 = vcombine_f32(vget_low_f32(vmulq_f32(t181, t181)), vdup_n_f32(0));
v4f t184 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t182, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t181), 1));
v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t182, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t182, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t186 = vcombine_f32(vget_low_f32(vaddq_f32(t185, t183)), vdup_n_f32(0));
v4f t187 = vcombine_f32(vpadd_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
v4f t188 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t187)), vdup_n_f32(0));
v4f t189 = vcombine_f32(vget_low_f32(vmulq_f32(t188, t188)), vdup_n_f32(0));
v4f t190 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t187, t189)), vdup_n_f32(0));
v4f t191 = vcombine_f32(vget_low_f32(vmulq_f32(t188, t190)), vdup_n_f32(0));
v4f t192 = vcombine_f32(vget_low_f32(vmulq_f32(t191, t191)), vdup_n_f32(0));
v4f t193 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t187, t192)), vdup_n_f32(0));
v4f t194 = vcombine_f32(vget_low_f32(vmulq_f32(t191, t193)), vdup_n_f32(0));
v4f t195 = vmulxq_laneq_f32(t184, t194, 0);
f32 t196 = vgetq_lane_f32(t195, 2);
f32 t197 = vgetq_lane_f32(t195, 1);
m778 = t195;
m777 = t197;
m779 = t196;
}
m782 = m778;
m781 = m777;
m783 = m779;
}
m787 = m782;
m786 = m781;
m788 = m783;
m789 = v153;
}
m799 = m787;
m793 = m786;
m800 = m788;
m802 = m789;
m803 = m761;
goto tail47;
}
tail47:;
{
v4f m825;
f32 m824;
f32 m826;
if (!(vgetq_lane_f32(m799, 0) == 0.0f)) {
m825 = m799;
m824 = m793;
m826 = m800;
} else {
v4f m822;
f32 m821;
f32 m823;
if (!(m793 == 0.0f)) {
m822 = m799;
m821 = m793;
m823 = m800;
} else {
v4f m819;
f32 m818;
f32 m820;
if (!(m800 == 0.0f)) {
m819 = m799;
m818 = m793;
m820 = m800;
} else {
m819 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m818 = 0.0f;
m820 = 1.0f;
}
m822 = m819;
m821 = m818;
m823 = m820;
}
m825 = m822;
m824 = m821;
m826 = m823;
}
m834 = m825;
m828 = m824;
m835 = m826;
m837 = m802;
m838 = m803;
goto tail48;
}
tail48:;
{
u64 v155 = At<u64>(loc4, 0x44);
f32 t198 = vgetq_lane_f32(m834, 0) * 3.0f;
f32 t199 = m828 * 3.0f;
f32 t200 = m835 * 3.0f;
f32 v156 = At<f32>((void*)v155, 0x24);
f32 t201 = t198 * v156;
f32 t202 = t199 * v156;
f32 t203 = t200 * v156;
At<f32>(loc78, 0x90) = t201;
At<f32>(loc78, 0x94) = t202;
At<f32>(loc78, 0x98) = t203;
Pair2 p15 = Fn_Mover7273B8_AddOffset((u8*)v155 + 0x10, (loc78 + 0x90));
u64 r15 = p15.x;
u64 y15 = p15.y;
m862 = v156;
m863 = m837;
m864 = m838;
m867 = 0x0;
m868 = v155;
m866 = y15;
goto tail59;
}
tail59:;
m887 = m862;
m888 = m863;
m889 = m864;
m893 = m867;
m894 = m868;
m891 = m866;
}
m913 = m887;
m914 = m888;
m915 = m889;
m919 = m893;
m920 = m894;
m917 = m891;
} else {
m913 = JUNK_S(4);
m914 = JUNK_S(5);
m915 = JUNK_S(6);
m919 = 0x0;
m920 = v91;
m917 = y11;
}
u64 v157 = self->mUnk20;
u64 v158 = At<u64>((void*)v157, 0xF0);
u64 v159 = (u64)(s32)At<u32>((void*)v157, 0xE8);
u64 m933;
u64 m940;
u64 m941;
u64 m934;
u64 m942;
if ((u32)v159 == 0) {
m933 = v158;
m934 = m919;
goto tail61;
}
{
u64 t204 = (u64)(v159 << 2);
u64 m930;
u64 l14 = v158;
u64 l15 = t204;
for (;;) {
u32 v160 = At<u32>((void*)l14, 0x0);
if (v160 == 0xE7D5ED8Bu) {
m933 = l14;
m934 = l15;
goto tail61;
} else {
u64 t205 = (u64)(l15 - 0x4ull);
if (l15 != 0x4ull) {
u64 nl14 = (u64)((u64)l14 + 0x4);
u64 nl15 = t205;
l14 = nl14;
l15 = nl15;
continue;
} else {
m930 = t205;
break;
}
}
}
m940 = (u64)(u64)G_71013CE3C0;
m941 = (u64)((u64)l14 + 0x4);
m942 = m930;
goto tail62;
}
tail61:;
{
u64 t206 = (u64)(v158 + (v159 << 2));
u64 m936;
if (m933 == t206) {
m936 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v161 = At<u64>((void*)v157, 0xB0);
u64 t207 = (u64)(m933 - v158);
u64 t208 = (u64)(v161 + t207);
m936 = t208;
}
m940 = m936;
m941 = m933;
m942 = m934;
}
tail62:;
u32 v162 = At<u32>((void*)m940, 0x0);
u64 m1115;
u64 m1116;
u64 m1117;
u64 m1119;
u64 m1113;
f32 m1109;
f32 m1110;
f32 m1111;
if ((u32)(v162 + 0x1u) == 0) {
m1115 = m940;
m1116 = m941;
m1117 = m942;
m1119 = m920;
m1113 = m917;
m1109 = m913;
m1110 = m914;
m1111 = m915;
} else {
u64 t209 = (u64)((u64)v162 & 0x1FFFFull);
u64 t210 = (u64)(t209 << 4);
u64 t211 = (u64)((u8*)a1 + 0x570160) + t210;
u64 v163 = At<u64>((void*)t211, 0x0);
u64 m1090;
u64 m1091;
u64 m1092;
u64 m1094;
u64 m1088;
f32 m1084;
f32 m1085;
f32 m1086;
if (v163 == 0) {
m1090 = m940;
m1091 = m941;
m1092 = m942;
m1094 = m920;
m1088 = m917;
m1084 = m913;
m1085 = m914;
m1086 = m915;
} else {
u32 v164 = At<u32>((void*)v163, 0x18);
u64 m1065;
u64 m1066;
u64 m1067;
u64 m1069;
u64 m1063;
f32 m1059;
f32 m1060;
f32 m1061;
if (v164 != v162) {
m1065 = m940;
m1066 = m941;
m1067 = m942;
m1069 = m920;
m1063 = m917;
m1059 = m913;
m1060 = m914;
m1061 = m915;
} else {
u32 v165 = (u32)At<u8>((void*)v163, 0x1C);
u32 t212 = (u32)(v165 & 0x6u);
u64 m1040;
u64 m1041;
u64 m1042;
u64 m1044;
u64 m1038;
f32 m1034;
f32 m1035;
f32 m1036;
if (t212 != 0x2u) {
m1040 = m940;
m1041 = m941;
m1042 = m942;
m1044 = m920;
m1038 = m917;
m1034 = m913;
m1035 = m914;
m1036 = m915;
} else {
u64 v166 = At<u64>((void*)v163, 0x0);
u64 v167 = At<u64>((void*)v166, 0x10);
Pair2 p16 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v167)(v163, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m913, m914, m915);
u64 r16 = p16.x;
u64 y16 = p16.y;
u64 v168 = At<u64>(loc4, 0x44);
u64 m1015;
u64 m1016;
u64 m1017;
u64 m1019;
u64 m1013;
if ((u32)r16 != 0xE7D5ED8Bu) {
m1015 = 0x0;
m1016 = 0x0;
m1017 = 0x0;
m1019 = v168;
m1013 = y16;
} else {
u64 v169 = At<u64>(loc4, 0x4C);
u64 v170 = (u64)(s32)At<u32>((void*)v169, 0x220);
u64 m993;
u64 m994;
u64 m995;
u64 m997;
u64 m991;
if ((u32)v170 == 0) {
m993 = 0x0;
m994 = 0x0;
m995 = 0x0;
m997 = v168;
m991 = y16;
} else {
u64 v171 = At<u64>(loc4, 0x4C);
u64 t213 = (u64)(v170 + (v170 << 3));
u64 t214 = (u64)(t213 << 4);
f64 v172 = At<f64>(G_71013BF2E0, 0);
u64 v173 = At<u64>((void*)v171, 0xB40);
u64 m976;
u64 m977;
u64 m978;
u64 m980;
u64 m974;
u64 l16 = 0x0;
u64 l17 = 0x0;
u64 l18 = 0x0;
u64 l19 = 0xC;
u64 l20 = v168;
u64 l21 = v173;
u64 l22 = t214;
for (;;) {
u32 v174 = At<u32>((void*)l20, 0x4);
u32 v175 = At<u32>((void*)l21, 0x34);
u64 m947;
u32 m946;
if (v175 == v174) {
u32 v176 = At<u32>((void*)l21, 0x7C);  // warm 1
m947 = (u64)((u64)l21 + 0x48);  // warm 1
m946 = v176;  // warm 1
} else {
m947 = l21;
m946 = v175;
}
u32 v177 = At<u32>((void*)m947, 0x1C);
u64 m949;
u64 m963;
u64 m950;
u64 m964;
u64 m965;
u64 m966;
u64 m967;
u64 m961;
if ((u32)(m946 + 0x1u) == 0) {
m949 = l16;
m950 = l17;
goto tail63;
} else {
u32 t215 = (u32)(m946 & 0x1FFFFu);
u64 t216 = (u64)(((u64)t215 & 0xFFFFFFFF) << 4);
u64 t217 = (u64)((u8*)a1 + 0x570160) + t216;
u64 v178 = At<u64>((void*)t217, 0x0);
if (v178 == 0) {
m949 = v178;
m950 = l17;
goto tail63;
} else {
u32 v179 = At<u32>((void*)v178, 0x18);
if (v179 != m946) {
m949 = v178;
m950 = (u64)v179;
goto tail63;
} else {
u32 v180 = (u32)At<u8>((void*)v178, 0x1C);
u32 t218 = (u32)(v180 & 0x6u);
if (t218 != 0x2u) {
m949 = v178;
m950 = (u64)v179;
goto tail63;
} else {
u64 v181 = At<u64>((void*)v178, 0x20);
if (v181 == 0) {
m949 = v178;
m950 = (u64)v179;
goto tail63;
} else {
u32 v182 = (u32)At<u16>((void*)v181, 0x8C);
if (((v182 >> 8) & 1) != 0) {
goto tail64;
} else {
m949 = v178;
m950 = (u64)v179;
goto tail63;
}
}
}
}
}
}
tail63:;
{
u32 v183 = At<u32>(G_71019C343C, 0x28);
if (v177 == v183) {
goto tail64;
} else {
u32 v184 = At<u32>(G_71019C343C, 0);
if (v177 != v184) {
u32 v185 = At<u32>(G_71019C343C, 0x14);
if (v177 == v185) {
m963 = m949;
m964 = m950;
m965 = l18;
m966 = l19;
m967 = l20;
m961 = JUNK_X(1);
goto tail65;
} else {
f32 v186 = At<f32>((void*)m947, 0xC);
f32 v187 = At<f32>(G_71013BE978, 0);
if (!(v186 <= v187)) {
m963 = m949;
m964 = m950;
m965 = l18;
m966 = l19;
m967 = l20;
m961 = JUNK_X(1);
goto tail65;
} else {
f32 v188 = At<f32>(G_71013BE8B0, 0);
if (!(v186 >= v188)) {
m963 = m949;
m964 = m950;
m965 = l18;
m966 = l19;
m967 = l20;
m961 = JUNK_X(1);
goto tail65;
} else {
goto tail64;
}
}
}
} else {
m963 = m949;
m964 = m950;
m965 = l18;
m966 = l19;
m967 = l20;
m961 = JUNK_X(1);
goto tail65;
}
}
}
tail64:;
{
u64 v189 = At<u64>(loc4, 0x4C);
u64 v190 = (u64)(s16)At<u16>((void*)m947, 0x4);
f32 v191 = At<f32>((void*)m947, 0x8);
f32 v192 = At<f32>((void*)m947, 0xC);
f32 v193 = At<f32>((void*)m947, 0x10);
u64 v194 = At<u64>((void*)v189, 0xDA8);
u64 t219 = (u64)(v194 + (u64)(s64)(s32)(u32)v190 * (u64)(s64)(s32)(u32)l19);
f32 v195 = At<f32>((void*)t219, 0x0);
f32 v196 = At<f32>((void*)t219, 0x4);
f32 v197 = At<f32>((void*)t219, 0x8);
f32 t220 = v196 + v192;
f32 t221 = v195 + v191;
At<f32>(loc78, 0x48) = t221;
At<f32>(loc78, 0x4C) = t220;
f32 t222 = v197 + v193;
At<f32>(loc78, 0x50) = t222;
new ((loc78 + 0x90)) Result(Fn_LookAt12CDEC(t219, (loc78 + 0x48), G_71013BFA88, 1.9073486328125e-06f));
u64 v198 = At<u64>(loc4, 0x54);
Pair2 p18 = Fn_71003B70E8(self, v198, (loc78 + 0x90));
u64 r18 = p18.x;
u64 y18 = p18.y;
u64 v199 = At<u64>(loc4, 0x1C);
u64 v200 = At<u64>(loc4, 0x44);
u32 v201 = (u32)At<u8>((void*)v199, 0xA8);
if (v201 != 0) {
m963 = 0x0;
m964 = 0x0;
m965 = 0x0;
m966 = 0xC;
m967 = v200;
m961 = y18;
goto tail65;
} else {
u64 v202 = At<u64>(loc4, 0x24);
u32 v203 = (u32)At<u8>((void*)v202, 0x2A8);
if (v203 == 0) {
m963 = 0x0;
m964 = 0x0;
m965 = 0x0;
m966 = 0xC;
m967 = v200;
m961 = y18;
goto tail65;
} else {
f32 v204 = At<f32>((void*)v200, 0x78);
f32 v205 = At<f32>((void*)v200, 0x7C);
f32 t223 = v204 * v204;
f32 t224 = __builtin_elementwise_fma(v205, v205, t223);
f32 v206 = At<f32>((void*)v200, 0x80);
f32 t225 = __builtin_elementwise_fma(v206, v206, t224);
if (!(t225 > 0.0f)) {
m963 = 0x0;
m964 = 0x0;
m965 = 0x0;
m966 = 0xC;
m967 = v200;
m961 = y18;
goto tail65;
} else {
u64 v207 = At<u64>(loc4, 0x2C);
u64 v208 = At<u64>(loc4, 0x34);
u64 v209 = At<u64>(loc4, 0x24);
u32 v210 = (u32)At<u8>((void*)v209, 0x488);
v4f t226 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t225, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v207), vcreate_u64(v208))), 0);
v4f t227 = vcombine_f32(vget_low_f32(vmaxq_f32(t226, vreinterpretq_f32_f64(vsetq_lane_f64(v172, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t228 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t227)), vdup_n_f32(0));
v4f t229 = vcombine_f32(vget_low_f32(vmulq_f32(t228, t228)), vdup_n_f32(0));
v4f t230 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t227, t229)), vdup_n_f32(0));
v4f t231 = vcombine_f32(vget_low_f32(vmulq_f32(t228, t230)), vdup_n_f32(0));
v4f t232 = vcombine_f32(vget_low_f32(vmulq_f32(t231, t231)), vdup_n_f32(0));
v4f t233 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t227, t232)), vdup_n_f32(0));
v4f t234 = vcombine_f32(vget_low_f32(vmulq_f32(t231, t233)), vdup_n_f32(0));
f32 t235 = t225 * vgetq_lane_f32(t234, 0);
if ((t235 >= 7.0f) ? v210 != 0x0u : 1) {
m963 = 0x0;
m964 = 0x0;
m965 = 0x0;
m966 = 0xC;
m967 = v200;
m961 = y18;
goto tail65;
} else {
u64 v211 = At<u64>((void*)v163, 0x208);
u64 v212 = At<u64>((void*)v211, 0x0);
u64 v213 = At<u64>((void*)v212, 0x8);
u64 v214 = At<u64>((void*)v213, 0x8);
u64 v215 = At<u64>((void*)v214, 0xA0);
if (v215 == 0) {
m976 = 0x0;
m977 = 0x0;
m978 = 0x0;
m980 = v200;
m974 = v213;
break;
} else {
u64 v216 = (u64)(s32)self->mUnk12DC;
u64 t236 = (u64)(v216 << 2);
u64 v217 = At<u64>((void*)v215, 0x38);
u64 v218 = At<u64>((void*)v215, 0x0);
u64 t237 = (u64)((u8*)v217) + t236;
u32 v219 = (u32)At<u16>((void*)t237, 0x0);
u64 t238 = (u64)((u8*)v218) + ((u64)v219 << 3);
u64 v220 = At<u64>((void*)t238, 0x0);
if (v220 == 0) {
m976 = 0x0;
m977 = 0x0;
m978 = 0x0;
m980 = v200;
m974 = v213;
break;
} else {
At<u64>(loc78, 0x90) = 0xFFFFFFFF4BFFFFFF;
u64 v221 = At<u64>((void*)v220, 0x0);
Pair2 p19 = ((Pair2 (*)(void*, u64, void*, f32, f32, f32, f32))v221)((u8*)v220 + 0xD, v213, (loc78 + 0x90), t235, vgetq_lane_f32(t234, 0), vgetq_lane_f32(t231, 0), vgetq_lane_f32(t232, 0));
u64 r19 = p19.x;
u64 y19 = p19.y;
u64 v222 = At<u64>(loc4, 0x44);
m976 = 0x0;
m977 = 0x0;
m978 = 0x0;
m980 = v222;
m974 = y19;
break;
}
}
}
}
}
}
}
tail65:;
{
u64 t239 = (u64)(l22 - 0x90ull);
if (l22 != 0x90ull) {
u64 nl16 = m963;
u64 nl17 = m964;
u64 nl18 = m965;
u64 nl19 = m966;
u64 nl20 = m967;
u64 nl21 = (u64)((u64)l21 + 0x90);
u64 nl22 = t239;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m976 = m963;
m977 = m964;
m978 = m965;
m980 = m967;
m974 = m961;
break;
}
}
}
m993 = m976;
m994 = m977;
m995 = m978;
m997 = m980;
m991 = m974;
}
m1015 = m993;
m1016 = m994;
m1017 = m995;
m1019 = m997;
m1013 = m991;
}
m1040 = m1015;
m1041 = m1016;
m1042 = m1017;
m1044 = m1019;
m1038 = m1013;
m1034 = JUNK_S(4);
m1035 = JUNK_S(5);
m1036 = JUNK_S(6);
}
m1065 = m1040;
m1066 = m1041;
m1067 = m1042;
m1069 = m1044;
m1063 = m1038;
m1059 = m1034;
m1060 = m1035;
m1061 = m1036;
}
m1090 = m1065;
m1091 = m1066;
m1092 = m1067;
m1094 = m1069;
m1088 = m1063;
m1084 = m1059;
m1085 = m1060;
m1086 = m1061;
}
m1115 = m1090;
m1116 = m1091;
m1117 = m1092;
m1119 = m1094;
m1113 = m1088;
m1109 = m1084;
m1110 = m1085;
m1111 = m1086;
}
u32 v223 = self->mUnk2628;
u64 v224 = At<u64>(G_7101822E08, 0);
u64 m2880;
u64 m2906;
u64 m2859;
if (v223 == 0) {
u64 v225 = At<u64>(loc4, 0x4C);
u64 v226 = At<u64>(loc4, 0x54);
u64 v227 = (u64)(s32)At<u32>((void*)v225, 0x220);
if ((u32)v227 == 0) {
m2880 = v226;
goto tail77;
}
u64 v228 = At<u64>(loc4, 0x4C);
u64 v229 = At<u64>((void*)v228, 0xB40);
u64 t240 = (u64)(v229 + (u64)(s64)(s32)(u32)v227 * (u64)(s64)(s32)0x90u);
u64 m1380;
u64 m1374;
u64 m1383;
u64 l23 = m1115;
u64 l24 = m1116;
u64 l25 = m1117;
u64 l26 = m1119;
u64 l27 = 0x0;
u64 l28 = v229;
u64 l29 = v226;
for (;;) {
u32 v230 = At<u32>((void*)l26, 0x4);
u32 v231 = At<u32>((void*)l28, 0x34);
u32 m1129;
if (v231 == v230) {
u32 v232 = At<u32>((void*)l28, 0x7C);  // warm 1
m1129 = v232;  // warm 1
} else {
m1129 = v231;
}
u64 m1360;
u64 m1361;
u64 m1362;
u64 m1363;
u64 m1364;
u64 m1367;
u64 m1358;
if ((u32)(m1129 + 0x1u) == 0) {
m1360 = l23;
m1361 = l24;
m1362 = l25;
m1363 = l26;
m1364 = l27;
m1367 = l29;
m1358 = JUNK_X(1);
} else {
u32 t241 = (u32)(m1129 & 0x1FFFFu);
u64 t242 = (u64)(((u64)t241 & 0xFFFFFFFF) << 4);
u64 t243 = (u64)((u8*)a1 + 0x570160) + t242;
u64 v233 = At<u64>((void*)t243, 0x0);
u64 m1344;
u64 m1345;
u64 m1346;
u64 m1347;
u64 m1348;
u64 m1351;
u64 m1342;
if (v233 == 0) {
m1344 = l23;
m1345 = l24;
m1346 = l25;
m1347 = l26;
m1348 = l27;
m1351 = l29;
m1342 = JUNK_X(1);
} else {
u32 v234 = At<u32>((void*)v233, 0x18);
u64 m1328;
u64 m1329;
u64 m1330;
u64 m1331;
u64 m1332;
u64 m1335;
u64 m1326;
if (v234 != m1129) {
m1328 = l23;
m1329 = l24;
m1330 = l25;
m1331 = l26;
m1332 = l27;
m1335 = l29;
m1326 = JUNK_X(1);
} else {
u32 v235 = (u32)At<u8>((void*)v233, 0x1C);
u32 t244 = (u32)(v235 & 0x6u);
u64 m1312;
u64 m1313;
u64 m1314;
u64 m1315;
u64 m1316;
u64 m1319;
u64 m1310;
if (t244 != 0x2u) {
m1312 = l23;
m1313 = l24;
m1314 = l25;
m1315 = l26;
m1316 = l27;
m1319 = l29;
m1310 = JUNK_X(1);
} else {
u64 v236 = At<u64>((void*)v233, 0x20);
u64 m1297;
u64 m1298;
u64 m1299;
u64 m1300;
u64 m1301;
u64 m1303;
u64 m1295;
if (v236 == 0) {
m1297 = l23;
m1298 = l24;
m1299 = l25;
m1300 = l26;
m1301 = l27;
m1303 = l29;
m1295 = JUNK_X(1);
} else {
u32 v237 = (u32)At<u16>((void*)v236, 0x8C);
u64 m1282;
u64 m1283;
u64 m1284;
u64 m1285;
u64 m1286;
u64 m1288;
u64 m1280;
if (((v237 >> 8) & 1) != 0) {
u64 v238 = At<u64>(loc4, 0x5C);
u64 v239 = At<u64>((void*)v238, 0x8);
u32 v240 = At<u32>((void*)v239, 0x94);
u64 m1132;
if (v240 == 0) {
m1132 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v241 = At<u64>((void*)v239, 0x80);
u64 v242 = (u64)(s32)At<u32>((void*)v239, 0x90);
u64 t245 = (u64)(v241 - v242);
u64 m1130;
if (v241 >= v242) {
m1130 = t245;  // warm 1
} else {
m1130 = v241;
}
u64 v243 = At<u64>((void*)v239, 0x78);
u64 t246 = (u64)(v243 + (m1130 << 2));
m1132 = t246;
}
u32 v244 = At<u32>((void*)m1132, 0x0);
u64 m1138;
u64 m1151;
void* m1158;
u64 m1140;
u64 m1153;
u64 m1141;
u64 m1154;
u64 m1142;
u64 m1155;
if ((u32)(v244 + 0x1u) == 0) {
m1138 = JUNK_X(1);
m1140 = l23;
m1141 = l24;
m1142 = l25;
goto tail78;
}
{
u64 t247 = (u64)((u64)v244 & 0x1FFFFull);
u64 t248 = (u64)(t247 << 4);
u64 t249 = (u64)((u8*)a1 + 0x570160) + t248;
u64 v245 = At<u64>((void*)t249, 0x0);
if (v245 == 0) {
m1138 = JUNK_X(1);
m1140 = l23;
m1141 = l24;
m1142 = l25;
goto tail78;
}
u32 v246 = At<u32>((void*)v245, 0x18);
if (v246 != v244) {
m1138 = JUNK_X(1);
m1140 = l23;
m1141 = l24;
m1142 = l25;
goto tail78;
}
u32 v247 = (u32)At<u8>((void*)v245, 0x1C);
u32 t250 = (u32)(v247 & 0x6u);
if (t250 != 0x2u) {
m1138 = JUNK_X(1);
m1140 = l23;
m1141 = l24;
m1142 = l25;
goto tail78;
}
u64 v248 = At<u64>((void*)v245, 0x0);
u64 v249 = At<u64>((void*)v248, 0x10);
Pair2 p20 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v249)(v245, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u64 r20 = p20.x;
u64 y20 = p20.y;
if ((u32)r20 != 0x3BBBE401u) {
m1138 = y20;
m1140 = 0x0;
m1141 = 0x0;
m1142 = 0x0;
goto tail78;
}
u64 v250 = At<u64>((void*)v245, 0x30);
m1151 = y20;
m1158 = (u8*)v250 + 0x24;
m1153 = 0x0;
m1154 = 0x0;
m1155 = 0x0;
goto tail81;
}
tail78:;
{
m1151 = m1138;
m1158 = G_71013D20F8;
m1153 = m1140;
m1154 = m1141;
m1155 = m1142;
}
tail81:;
u64 v251 = At<u64>((void*)v236, 0xD0);
u64 v252 = (u64)(s32)At<u32>((void*)v236, 0xC8);
u64 m1163;
u64 m1172;
u64 m1164;
u64 m1169;
u64 m1165;
u64 m1170;
if ((u32)v252 == 0) {
m1163 = v251;
m1164 = m1153;
m1165 = m1154;
goto tail82;
}
{
u64 t251 = (u64)(v252 << 2);
u64 m1161;
u32 m1162;
u64 l30 = v251;
u64 l31 = t251;
for (;;) {
u32 v253 = At<u32>((void*)l30, 0x0);
if (v253 == 0xAFD50F72u) {
m1163 = l30;
m1164 = l31;
m1165 = (u64)v253;
goto tail82;
} else {
u64 t252 = (u64)(l31 - 0x4ull);
if (l31 != 0x4ull) {
u64 nl30 = (u64)((u64)l30 + 0x4);
u64 nl31 = t252;
l30 = nl30;
l31 = nl31;
continue;
} else {
m1161 = t252;
m1162 = v253;
break;
}
}
}
m1172 = (u64)(u64)G_71013CE3C0;
m1169 = m1161;
m1170 = (u64)m1162;
goto tail83;
}
tail82:;
{
u64 t253 = (u64)(v251 + (v252 << 2));
u64 m1167;
if (m1163 == t253) {
m1167 = (u64)(u64)G_71013CE3C0;
} else {
u64 v254 = At<u64>((void*)v236, 0xB0);
u64 t254 = (u64)(m1163 - v251);
u64 t255 = (u64)(v254 + t254);
m1167 = t255;
}
m1172 = m1167;
m1169 = m1164;
m1170 = m1165;
}
tail83:;
u32 v255 = At<u32>((void*)m1172, 0x0);
u64 m1196;
u64 m1177;
u64 m1190;
u64 m1179;
u64 m1192;
u64 m1180;
u64 m1193;
u64 m1181;
u64 m1194;
if ((u32)(v255 + 0x1u) == 0) {
m1177 = m1151;
m1179 = m1169;
m1180 = m1170;
m1181 = m1155;
goto tail84;
}
{
u64 t256 = (u64)((u64)v255 & 0x1FFFFull);
u64 t257 = (u64)(t256 << 4);
u64 t258 = (u64)((u8*)a1 + 0x570160) + t257;
u64 v256 = At<u64>((void*)t258, 0x0);
if (v256 == 0) {
m1177 = m1151;
m1179 = m1169;
m1180 = m1170;
m1181 = m1155;
goto tail84;
}
u32 v257 = At<u32>((void*)v256, 0x18);
if (v257 != v255) {
m1177 = m1151;
m1179 = m1169;
m1180 = m1170;
m1181 = m1155;
goto tail84;
}
u32 v258 = (u32)At<u8>((void*)v256, 0x1C);
u32 t259 = (u32)(v258 & 0x6u);
if (t259 != 0x2u) {
m1177 = m1151;
m1179 = m1169;
m1180 = m1170;
m1181 = m1155;
goto tail84;
}
u64 v259 = At<u64>((void*)v256, 0x0);
u64 v260 = At<u64>((void*)v259, 0x10);
Pair2 p21 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v260)(v256, m1151, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u64 r21 = p21.x;
u64 y21 = p21.y;
if ((u32)r21 != 0xAFD50F72u) {
m1177 = y21;
m1179 = 0x0;
m1180 = 0x0;
m1181 = 0x0;
goto tail84;
}
m1196 = v256;
m1190 = y21;
m1192 = 0x0;
m1193 = 0x0;
m1194 = 0x0;
goto tail86;
}
tail84:;
{
m1196 = 0x0;
m1190 = m1177;
m1192 = m1179;
m1193 = m1180;
m1194 = m1181;
}
tail86:;
u64 t260 = (u64)((m1196 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m1196 + 0x38));
u32 v261 = At<u32>((void*)m1158, 0x0);
u32 v262 = At<u32>((void*)t260, 0x0);
u64 m1252;
u64 m1267;
u64 m1253;
u64 m1268;
u64 m1254;
u64 m1269;
u64 m1270;
u64 m1256;
u64 m1271;
u64 m1258;
u64 m1273;
u64 m1250;
u64 m1265;
if ((u32)(v262 & v261) == 0) {
u64 v263 = At<u64>(loc4, 0x54);
m1252 = m1192;
m1253 = m1193;
m1254 = m1194;
m1256 = l27;
m1258 = v263;
m1250 = m1190;
goto tail87;
}
{
u64 v264 = At<u64>(loc4, 0x54);
u64 v265 = At<u64>(loc4, 0x5C);
u64 v266 = At<u64>(G_71019FA130, 0);
u64 v267 = At<u64>(loc4, 0x44);
u64 v268 = At<u64>((void*)v265, 0x0);
u64 v269 = At<u64>((void*)v268, 0x0);
u64 v270 = At<u64>((void*)v269, 0x10);
u64 m1239;
u64 m1240;
u64 m1241;
u64 m1242;
if (!(v270 == v266)) {
goto tail88;
}
{
u64 v271 = At<u64>((void*)v269, 0x18);
u64 v272 = At<u64>(G_71019FA138, 0);
if (v271 != v272) {
goto tail88;
}
u64 v273 = self->mUnk20;
u64 v274 = At<u64>((void*)v273, 0xF0);
u64 v275 = (u64)(s32)At<u32>((void*)v273, 0xE8);
u64 m1199;
u64 m1210;
u64 m1203;
u64 m1207;
u64 m1200;
u64 m1204;
u64 m1208;
u64 m1201;
u64 m1205;
u64 m1209;
if ((u32)v275 == 0) {
m1199 = v274;  // warm 1
m1200 = m1193;  // warm 1
m1201 = m1194;  // warm 1
goto tail89;  // warm 1
} else {
u64 t261 = (u64)(v275 << 2);
u64 l32 = v274;
u64 l33 = t261;
for (;;) {
u32 v276 = At<u32>((void*)l32, 0x0);
if (v276 == 0x21C57D2Bu) {
m1199 = l32;
m1200 = l33;
m1201 = (u64)v276;
goto tail89;
} else {
u64 t262 = (u64)(l33 - 0x4ull);
if (l33 != 0x4ull) {
u64 nl32 = (u64)((u64)l32 + 0x4);
u64 nl33 = t262;
l32 = nl32;
l33 = nl33;
continue;
} else {
m1203 = (u64)((u64)l32 + 0x4);
m1204 = t262;
m1205 = (u64)v276;
goto tail90;
}
}
}
}
tail89:;
{
u64 t263 = (u64)(v274 + (v275 << 2));
if (m1199 == t263) {
m1203 = m1199;
m1204 = m1200;
m1205 = m1201;
goto tail90;
}
u64 v277 = At<u64>((void*)v273, 0xB0);
u64 t264 = (u64)(m1199 - v274);
u64 t265 = (u64)(v277 + t264);
m1210 = t265;
m1207 = m1199;
m1208 = m1200;
m1209 = m1201;
goto tail91;
}
tail90:;
{
m1210 = (u64)(u64)G_71013CE3C0;
m1207 = m1203;
m1208 = m1204;
m1209 = m1205;
goto tail91;
}
tail91:;
u32 v278 = At<u32>((void*)m1210, 0x0);
if (!((u32)(v278 + 0x1u) == 0)) {
u64 t266 = (u64)((u64)v278 & 0x1FFFFull);
u64 t267 = (u64)(t266 << 4);
u64 t268 = (u64)((u8*)a1 + 0x570160) + t267;
u64 v279 = At<u64>((void*)t268, 0x0);
if (!(v279 == 0)) {
u32 v280 = At<u32>((void*)v279, 0x18);
if (!(v280 != v278)) {
u32 v281 = (u32)At<u8>((void*)v279, 0x1C);
u32 t269 = (u32)(v281 & 0x6u);
u64 m1226;
u64 m1227;
u64 m1228;
u64 m1230;
u64 m1224;
if (t269 != 0x2u) {
m1226 = m1207;
m1227 = m1208;
m1228 = m1209;
m1230 = l27;
m1224 = m1190;
} else {
u64 v282 = At<u64>((void*)v279, 0x0);
u64 v283 = At<u64>((void*)v282, 0x10);
Pair2 p22 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v283)(v279, m1190, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u64 r22 = p22.x;
u64 y22 = p22.y;
u64 m1218;
u64 m1217;
if ((u32)r22 != 0x21C57D2Bu) {
m1218 = l27;
m1217 = y22;
} else {
Pair2 p23 = Fn_71003B675C(v279, v264);
u64 r23 = p23.x;
u64 y23 = p23.y;
u32 t270 = (u32)((u32)r23 ^ 0x1u);
u32 t271 = (u32)(t270 | (u32)l27);
m1218 = (u64)t271;
m1217 = y23;
}
m1226 = 0x0;
m1227 = 0x0;
m1228 = 0x0;
m1230 = m1218;
m1224 = m1217;
}
m1252 = m1226;
m1253 = m1227;
m1254 = m1228;
m1256 = m1230;
m1258 = v264;
m1250 = m1224;
goto tail87;
}
}
}
m1239 = m1207;
m1240 = m1208;
m1241 = m1209;
m1242 = l27;
goto tail92;
}
tail88:;
{
m1239 = m1192;
m1240 = m1193;
m1241 = m1194;
m1242 = 0x1;
}
tail92:;
m1267 = m1239;
m1268 = m1240;
m1269 = m1241;
m1270 = v267;
m1271 = m1242;
m1273 = v264;
m1265 = m1190;
goto tail93;
}
tail87:;
{
u64 v284 = At<u64>(loc4, 0x44);
m1267 = m1252;
m1268 = m1253;
m1269 = m1254;
m1270 = v284;
m1271 = m1256;
m1273 = m1258;
m1265 = m1250;
}
tail93:;
m1282 = m1267;
m1283 = m1268;
m1284 = m1269;
m1285 = m1270;
m1286 = m1271;
m1288 = m1273;
m1280 = m1265;
} else {
m1282 = l23;
m1283 = l24;
m1284 = l25;
m1285 = l26;
m1286 = l27;
m1288 = l29;
m1280 = JUNK_X(1);
}
m1297 = m1282;
m1298 = m1283;
m1299 = m1284;
m1300 = m1285;
m1301 = m1286;
m1303 = m1288;
m1295 = m1280;
}
m1312 = m1297;
m1313 = m1298;
m1314 = m1299;
m1315 = m1300;
m1316 = m1301;
m1319 = m1303;
m1310 = m1295;
}
m1328 = m1312;
m1329 = m1313;
m1330 = m1314;
m1331 = m1315;
m1332 = m1316;
m1335 = m1319;
m1326 = m1310;
}
m1344 = m1328;
m1345 = m1329;
m1346 = m1330;
m1347 = m1331;
m1348 = m1332;
m1351 = m1335;
m1342 = m1326;
}
m1360 = m1344;
m1361 = m1345;
m1362 = m1346;
m1363 = m1347;
m1364 = m1348;
m1367 = m1351;
m1358 = m1342;
}
if ((u64)((u64)l28 + 0x90) != t240) {
u64 nl23 = m1360;
u64 nl24 = m1361;
u64 nl25 = m1362;
u64 nl26 = m1363;
u64 nl27 = m1364;
u64 nl28 = (u64)((u64)l28 + 0x90);
u64 nl29 = m1367;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
m1380 = m1364;
m1374 = m1358;
m1383 = m1367;
break;
}
}
if ((((u32)m1380 >> 0) & 1) == 0) {
m2880 = m1383;
goto tail77;
}
f32 v285 = At<f32>(self, 0x26A8);
f32 t272 = v285 + f0;
At<f32>(self, 0x26A8) = t272;
u64 m2445;
if (!(t272 >= 3.0f)) {
m2445 = m1383;
} else {
u64 v286 = self->mUnk20;
u64 v287 = At<u64>((void*)v286, 0xF0);
u64 v288 = (u64)(s32)At<u32>((void*)v286, 0xE8);
u64 m1389;
u64 m1396;
if ((u32)v288 == 0) {
m1389 = v287;  // warm 1
goto tail94;  // warm 1
}
{
u64 t273 = (u64)(v288 << 2);
u64 l34 = v287;
u64 l35 = t273;
for (;;) {
u32 v289 = At<u32>((void*)l34, 0x0);
if (v289 == 0x97EE0FEAu) {
m1389 = l34;  // warm 1
goto tail94;  // warm 1
} else {
u64 t274 = (u64)(l35 - 0x4ull);
if (l35 != 0x4ull) {
u64 nl34 = (u64)((u64)l34 + 0x4);
u64 nl35 = t274;
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
}
m1396 = (u64)(u64)G_71013CE3C0;
goto tail95;
}
tail94:;
{
u64 t275 = (u64)(v287 + (v288 << 2));
u64 m1392;
if (m1389 == t275) {
m1392 = (u64)(u64)G_71013CE3C0;
} else {
u64 v290 = At<u64>((void*)v286, 0xB0);
u64 t276 = (u64)(m1389 - v287);
u64 t277 = (u64)(v290 + t276);
m1392 = t277;
}
m1396 = m1392;
}
tail95:;
u32 v291 = At<u32>((void*)m1396, 0x0);
u64 m1432;
u64 m1423;
u64 m1425;
u64 m1431;
u64 m1442;
u64 m1406;
u64 m1422;
u64 m1440;
u64 m1482;
u64 m1473;
u64 m1475;
u64 m1481;
u64 m1492;
u64 m1455;
u64 m1472;
u64 m1490;
u64 m1429;
u64 m1447;
u64 m1462;
u64 m1479;
u64 m1497;
u32 m1561;
u64 m1584;
u64 m1585;
u64 m1594;
u64 m1583;
u64 m1593;
u64 m1608;
u64 m1624;
u64 m1645;
u64 m1646;
u64 m1636;
u64 m1643;
u64 m1665;
u64 m1697;
void* m1621;
void* m1640;
void* m1659;
void* m1676;
void* m1693;
u32 m1728;
u64 m1729;
u64 m1727;
u64 m1742;
u64 m1751;
u64 m1790;
u64 m1723;
u64 m1747;
u64 m1786;
u32 m1808;
u64 m1803;
u64 m1817;
u64 m1820;
u64 m1853;
u32 m1824;
u32 m1857;
u32 m1875;
u32 m1891;
u64 m1662;
u64 m1679;
u64 m1696;
u64 m1726;
u64 m1750;
u64 m1789;
u64 m1806;
u64 m1823;
u64 m1856;
u64 m1873;
u64 m1889;
u64 m1560;
u64 m1582;
u64 m1592;
u64 m1607;
u64 m1623;
u64 m1642;
u64 m1661;
u64 m1678;
u64 m1695;
u64 m1725;
u64 m1749;
u64 m1788;
u64 m1805;
u64 m1822;
u64 m1855;
u64 m1872;
u64 m1888;
u64 m1905;
u64 m1557;
u64 m1579;
u64 m1589;
u64 m1604;
u64 m1620;
u64 m1639;
u64 m1658;
u64 m1675;
u64 m1692;
u64 m1722;
u64 m1746;
u64 m1785;
u64 m1802;
u64 m1819;
u64 m1852;
u64 m1869;
u64 m1886;
u64 m1902;
u64 m1555;
u64 m1576;
u64 m1586;
u64 m1600;
u64 m1616;
u64 m1634;
u64 m1653;
u64 m1670;
u64 m1687;
u64 m1717;
u64 m1741;
u64 m1780;
u64 m1797;
u64 m1816;
u64 m1849;
u64 m1864;
u64 m1881;
u64 m1897;
u64 m1556;
u64 m1744;
u64 m1783;
u64 m1800;
u64 m1867;
u64 m1884;
u64 m1900;
u64 m1558;
u64 m1903;
u64 m2249;
void* m2244;
u64 m2250;
u64 m2247;
u64 m2211;
u64 m2245;
u64 m2266;
u64 m1559;
u64 m1581;
u64 m1591;
u64 m1606;
u64 m1622;
u64 m1641;
u64 m1660;
u64 m1677;
u64 m1694;
u64 m1724;
u64 m1748;
u64 m1787;
u64 m1804;
u64 m1821;
u64 m1854;
u64 m1871;
u64 m1887;
u64 m1904;
u64 m2212;
u64 m2246;
u64 m2267;
u64 m2300;
void* m2243;
void* m2264;
void* m2297;
u64 m2331;
void* m2328;
u64 m2268;
u64 m2301;
u64 m2332;
void* m2242;
void* m2263;
void* m2296;
void* m2327;
u64 m2352;
u64 m2304;
u64 m2335;
u64 m2356;
f32 m2234;
f32 m2255;
f32 m2288;
f32 m2319;
f32 m2340;
f32 m2235;
f32 m2256;
f32 m2289;
f32 m2320;
f32 m2341;
f32 m2236;
f32 m2257;
f32 m2290;
f32 m2321;
f32 m2342;
f32 m2237;
f32 m2258;
f32 m2291;
f32 m2322;
f32 m2343;
u64 m2370;
u64 m2387;
u64 m2374;
u64 m2391;
f32 m2377;
f32 m2378;
f32 m2379;
f32 m2380;
void* m2348;
void* m2366;
void* m2383;
u64 m2353;
u64 m2371;
u64 m2388;
u64 m2423;
if ((u32)(v291 + 0x1u) == 0) {
m1406 = m1374;
goto tail96;
}
{
u64 t278 = (u64)((u64)v291 & 0x1FFFFull);
u64 t279 = (u64)(t278 << 4);
u64 t280 = (u64)((u8*)a1 + 0x570160) + t279;
u64 v292 = At<u64>((void*)t280, 0x0);
if (v292 == 0) {
m1406 = m1374;
goto tail96;
}
u32 v293 = At<u32>((void*)v292, 0x18);
if (v293 != v291) {
m1406 = m1374;
goto tail96;
}
u32 v294 = (u32)At<u8>((void*)v292, 0x1C);
u32 t281 = (u32)(v294 & 0x6u);
if (t281 != 0x2u) {
m1406 = m1374;
goto tail96;
}
u64 v295 = At<u64>((void*)v292, 0x0);
u64 v296 = At<u64>((void*)v295, 0x10);
Pair2 p24 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v296)(v292, m1374, t272, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u64 r24 = p24.x;
u64 y24 = p24.y;
if ((u32)r24 != 0x97EE0FEAu) {
m1406 = y24;
goto tail96;
}
u64 v297 = At<u64>((void*)v292, 0x0);
u64 v298 = At<u64>((void*)v297, 0x10);
Pair2 p25 = ((Pair2 (*)(u64))v298)(v292);
u64 r25 = p25.x;
u64 y25 = p25.y;
if ((u32)r25 != 0x97EE0FEAu) {
m1406 = y25;
goto tail96;
}
f32 v299 = At<f32>((void*)v292, 0x6DC);
if (v299 <= 0.0f) {
m1406 = y25;
goto tail96;
}
u64 v300 = At<u64>(G_7101822E08, 0);
if (!(v299 < 3.0f)) {
m1455 = y25;
m1462 = v300;
goto tail99;
}
m2423 = m1383;
goto tail134;
}
tail96:;
{
u64 v301 = self->mUnk20;
u64 v302 = At<u64>((void*)v301, 0xF0);
u64 v303 = (u64)(s32)At<u32>((void*)v301, 0xE8);
if ((u32)v303 == 0) {
u64 v304 = At<u64>(G_7101822E08, 0);
m1432 = v302;
m1423 = v303;
m1425 = v302;
m1431 = v301;
m1422 = m1406;
m1429 = v304;
goto tail97;
}
u64 t282 = (u64)(v303 << 2);
u64 v305 = At<u64>(G_7101822E08, 0);
u64 l36 = v302;
u64 l37 = t282;
for (;;) {
u32 v306 = At<u32>((void*)l36, 0x0);
if (v306 == 0x21C57D2Bu) {
m1432 = v302;
m1423 = v303;
m1425 = l36;
m1431 = v301;
m1422 = m1406;
m1429 = v305;
goto tail97;
} else {
u64 t283 = (u64)(l37 - 0x4ull);
if (l37 != 0x4ull) {
u64 nl36 = (u64)((u64)l36 + 0x4);
u64 nl37 = t283;
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
}
m1442 = (u64)(u64)G_71013CE3C0;
m1440 = m1406;
m1447 = v305;
goto tail98;
}
tail97:;
{
u64 t284 = (u64)(m1432 + (m1423 << 2));
u64 m1433;
if (m1425 == t284) {
m1433 = (u64)(u64)G_71013CE3C0;
} else {
u64 v307 = At<u64>((void*)m1431, 0xB0);
u64 t285 = (u64)(m1425 - m1432);
u64 t286 = (u64)(v307 + t285);
m1433 = t286;
}
m1442 = m1433;
m1440 = m1422;
m1447 = m1429;
goto tail98;
}
tail98:;
{
u32 v308 = At<u32>((void*)m1442, 0x0);
if ((u32)(v308 + 0x1u) == 0) {
m1455 = m1440;
m1462 = m1447;
goto tail99;
} else {
u64 t287 = (u64)((u64)v308 & 0x1FFFFull);
u64 t288 = (u64)(t287 << 4);
u64 t289 = (u64)((u8*)a1 + 0x570160) + t288;
u64 v309 = At<u64>((void*)t289, 0x0);
if (v309 == 0) {
m1455 = m1440;
m1462 = m1447;
goto tail99;
} else {
u32 v310 = At<u32>((void*)v309, 0x18);
if (v310 != v308) {
m1455 = m1440;
m1462 = m1447;
goto tail99;
} else {
u32 v311 = (u32)At<u8>((void*)v309, 0x1C);
u32 t290 = (u32)(v311 & 0x6u);
if (t290 != 0x2u) {
m1455 = m1440;
m1462 = m1447;
goto tail99;
} else {
u64 v312 = At<u64>((void*)v309, 0x0);
u64 v313 = At<u64>((void*)v312, 0x10);
Pair2 p26 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v313)(v309, m1440, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u64 r26 = p26.x;
u64 y26 = p26.y;
if ((u32)r26 != 0x21C57D2Bu) {
m1455 = y26;
m1462 = m1447;
goto tail99;
} else {
u64 v314 = At<u64>((void*)v309, 0x0);
u64 v315 = At<u64>((void*)v314, 0x10);
Pair2 p27 = ((Pair2 (*)(u64))v315)(v309);
u64 r27 = p27.x;
u64 y27 = p27.y;
if ((u32)r27 != 0x21C57D2Bu) {
m1455 = y27;
m1462 = m1447;
goto tail99;
} else {
u64 v316 = At<u64>(loc4, 0x5C);
u64 v317 = At<u64>((void*)v316, 0x58);
if (v317 == 0) {
m1455 = y27;
m1462 = m1447;
goto tail99;
} else {
u32 v318 = At<u32>((void*)v309, 0x140);
if ((u32)(v318 + 0x1u) == 0) {
m1455 = y27;
m1462 = m1447;
goto tail99;
} else {
u64 t291 = (u64)((u64)v318 & 0x7FFull);
u64 t292 = (u64)(v317 + (t291 << 3));
u64 v319 = At<u64>((void*)t292, 0x10);
if (v319 == 0) {
m1455 = y27;
m1462 = m1447;
goto tail99;
} else {
u32 v320 = At<u32>((void*)v319, 0x0);
if (v320 != v318) {
m1455 = y27;
m1462 = m1447;
goto tail99;
} else {
f64 v321 = At<f64>((void*)v319, 0x128);
f64 v322 = At<f64>((void*)v319, 0x130);
At<u32>(loc78, 0x18) = v318;
f64 v323 = At<f64>((void*)v319, 0x30);
f64 v324 = At<f64>((void*)v319, 0x38);
f64 v325 = At<f64>((void*)v319, 0x120);
f64 v326 = At<f64>((void*)v319, 0x28);
At<u32>(loc78, 0x98) = 0x0;
At<u32>(loc78, 0xA8) = 0x0;
f64 t293 = v324 - v322;
u64 v327 = At<u64>((void*)v319, 0x198);
At<u64>(loc78, 0xB0) = 0x0;
f64 t294 = v326 - v325;
f64 t295 = v323 - v321;
u64 v328 = At<u64>((void*)v319, 0x1A8);
u64 v329 = self->mUnk308;
At<u64>(loc78, 0x90) = 0x3F800000;
At<u32>(loc78, 0xB8) = 0x3F800000;
At<u64>(loc78, 0xA0) = 0x3F80000000000000;
f32 t296 = (f32)t293;
f32 t297 = (f32)t294;
f32 t298 = (f32)t295;
At<f32>(loc78, 0xBC) = t296;
At<f32>(loc78, 0x9C) = t297;
At<f32>(loc78, 0xAC) = t298;
new ((loc78 + 0x48)) Result(Fn_7100463970(v317, (loc78 + 0x18), v329, (loc78 + 0x90), v328, v327, 1.0f, t297, t298, t294, v323, v326));
u32 v330 = (u32)At<u8>(loc78, 0x54);
if (v330 != 0) {
m2880 = m1383;
goto tail77;
} else {
m1455 = JUNK_X(1);
m1462 = m1447;
goto tail99;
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
tail99:;
{
u64 v331 = self->mUnk20;
u64 v332 = At<u64>((void*)v331, 0xF0);
u64 v333 = (u64)(s32)At<u32>((void*)v331, 0xE8);
if ((u32)v333 == 0) {
m1482 = v332;
m1473 = v333;
m1475 = v332;
m1481 = v331;
m1472 = m1455;
m1479 = m1462;
goto tail100;
}
u64 t299 = (u64)(v333 << 2);
u64 l38 = v332;
u64 l39 = t299;
for (;;) {
u32 v334 = At<u32>((void*)l38, 0x0);
if (v334 == 0x21C57D2Bu) {
m1482 = v332;
m1473 = v333;
m1475 = l38;
m1481 = v331;
m1472 = m1455;
m1479 = m1462;
goto tail100;
} else {
u64 t300 = (u64)(l39 - 0x4ull);
if (l39 != 0x4ull) {
u64 nl38 = (u64)((u64)l38 + 0x4);
u64 nl39 = t300;
l38 = nl38;
l39 = nl39;
continue;
} else {
break;
}
}
}
m1492 = (u64)(u64)G_71013CE3C0;
m1490 = m1455;
m1497 = m1462;
goto tail101;
}
tail100:;
{
u64 t301 = (u64)(m1482 + (m1473 << 2));
u64 m1483;
if (m1475 == t301) {
m1483 = (u64)(u64)G_71013CE3C0;
} else {
u64 v335 = At<u64>((void*)m1481, 0xB0);
u64 t302 = (u64)(m1475 - m1482);
u64 t303 = (u64)(v335 + t302);
m1483 = t303;
}
m1492 = m1483;
m1490 = m1472;
m1497 = m1479;
goto tail101;
}
tail101:;
{
u32 v336 = At<u32>((void*)m1492, 0x0);
if (!((u32)(v336 + 0x1u) == 0)) {
u64 t304 = (u64)((u64)v336 & 0x1FFFFull);
u64 t305 = (u64)(t304 << 4);
u64 t306 = (u64)((u8*)a1 + 0x570160) + t305;
u64 v337 = At<u64>((void*)t306, 0x0);
if (!(v337 == 0)) {
u32 v338 = At<u32>((void*)v337, 0x18);
if (!(v338 != v336)) {
u32 v339 = (u32)At<u8>((void*)v337, 0x1C);
u32 t307 = (u32)(v339 & 0x6u);
if (!(t307 != 0x2u)) {
u64 v340 = At<u64>((void*)v337, 0x0);
u64 v341 = At<u64>((void*)v340, 0x10);
u64 r29 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v341)(v337, m1490, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
if (!((u32)r29 != 0x21C57D2Bu)) {
u64 v342 = At<u64>(loc4, 0x44);
u64 v343 = At<u64>(loc4, 0x4C);
self->mUnk2628 = 0x0;
u64 v344 = (u64)(s32)At<u32>((void*)v343, 0x220);
if (!((u32)v344 == 0)) {
u64 v345 = At<u64>(loc4, 0x4C);
u64 v346 = At<u64>((void*)v345, 0xB40);
u64 t308 = (u64)(v346 + (u64)(s64)(s32)(u32)v344 * (u64)(s64)(s32)0x90u);
u64 l40 = r29;
u64 l41 = v342;
u64 l42 = m1497;
u64 l43 = v346;
for (;;) {
u32 v347 = At<u32>((void*)l41, 0x4);
u32 v348 = At<u32>((void*)l43, 0x34);
u32 m1501;
if (v348 == v347) {
u32 v349 = At<u32>((void*)l43, 0x7C);
m1501 = v349;
} else {
m1501 = v348;
}
m1561 = m1501;
m1560 = l43;
m1557 = t308;
m1555 = l40;
m1556 = l41;
m1558 = l42;
m1559 = v337;
goto tail102;
}
}
m2211 = m1497;
m2212 = v337;
goto tail120;
}
}
}
}
}
m2423 = m1383;
goto tail134;
}
tail102:;
{
if (!((u32)(m1561 + 0x1u) == 0)) {
u32 t309 = (u32)(m1561 & 0x1FFFFu);
u64 t310 = (u64)(((u64)t309 & 0xFFFFFFFF) << 4);
u64 t311 = (u64)((u8*)a1 + 0x570160) + t310;
u64 v350 = At<u64>((void*)t311, 0x0);
if (!(v350 == 0)) {
u32 v351 = At<u32>((void*)v350, 0x18);
if (!(v351 != m1561)) {
u32 v352 = (u32)At<u8>((void*)v350, 0x1C);
u32 t312 = (u32)(v352 & 0x6u);
if (!(t312 != 0x2u)) {
u64 v353 = At<u64>((void*)v350, 0x20);
if (!(v353 == 0)) {
u32 v354 = (u32)At<u16>((void*)v353, 0x8C);
if (((v354 >> 8) & 1) != 0) {
u64 v355 = At<u64>(loc4, 0x5C);
u64 v356 = At<u64>((void*)v355, 0x8);
u32 v357 = At<u32>((void*)v356, 0x94);
if (!(v357 == 0)) {
u64 v358 = At<u64>((void*)v356, 0x80);
u64 v359 = (u64)(s32)At<u32>((void*)v356, 0x90);
u64 t313 = (u64)(v358 - v359);
u64 m1563;
if (v358 >= v359) {
m1563 = t313;
} else {
m1563 = v358;
}
m1584 = v356;
m1585 = m1563;
m1583 = v353;
m1582 = m1560;
m1579 = m1557;
m1576 = m1555;
m1581 = m1559;
goto tail103;
}
m1594 = (u64)(u64)G_71013CE3C0;
m1593 = v353;
m1592 = m1560;
m1589 = m1557;
m1586 = m1555;
m1591 = m1559;
goto tail104;
}
}
}
}
}
}
m1905 = m1560;
m1902 = m1557;
m1897 = m1555;
m1900 = m1556;
m1903 = m1558;
m1904 = m1559;
goto tail119;
}
tail103:;
{
u64 v360 = At<u64>((void*)m1584, 0x78);
u64 t314 = (u64)(v360 + (m1585 << 2));
m1594 = t314;
m1593 = m1583;
m1592 = m1582;
m1589 = m1579;
m1586 = m1576;
m1591 = m1581;
goto tail104;
}
tail104:;
{
u32 v361 = At<u32>((void*)m1594, 0x0);
if ((u32)(v361 + 0x1u) == 0) {
m1608 = m1593;
m1607 = m1592;
m1604 = m1589;
m1600 = m1586;
m1606 = m1591;
goto tail105;
}
u64 t315 = (u64)((u64)v361 & 0x1FFFFull);
u64 t316 = (u64)(t315 << 4);
u64 t317 = (u64)((u8*)a1 + 0x570160) + t316;
u64 v362 = At<u64>((void*)t317, 0x0);
if (v362 == 0) {
m1608 = m1593;
m1607 = m1592;
m1604 = m1589;
m1600 = m1586;
m1606 = m1591;
goto tail105;
}
u32 v363 = At<u32>((void*)v362, 0x18);
if (v363 != v361) {
m1608 = m1593;
m1607 = m1592;
m1604 = m1589;
m1600 = m1586;
m1606 = m1591;
goto tail105;
}
u32 v364 = (u32)At<u8>((void*)v362, 0x1C);
u32 t318 = (u32)(v364 & 0x6u);
if (t318 != 0x2u) {
m1608 = m1593;
m1607 = m1592;
m1604 = m1589;
m1600 = m1586;
m1606 = m1591;
goto tail105;
}
u64 v365 = At<u64>((void*)v362, 0x0);
u64 v366 = At<u64>((void*)v365, 0x10);
u64 r30 = ((u64 (*)(u64))v366)(v362);
if ((u32)r30 != 0x3BBBE401u) {
m1608 = m1593;
m1607 = m1592;
m1604 = m1589;
m1600 = r30;
m1606 = m1591;
goto tail105;
}
u64 v367 = At<u64>((void*)v362, 0x30);
m1624 = m1593;
m1621 = (u8*)v367 + 0x24;
m1623 = m1592;
m1620 = m1589;
m1616 = r30;
m1622 = m1591;
goto tail106;
}
tail105:;
{
m1624 = m1608;
m1621 = G_71013D20F8;
m1623 = m1607;
m1620 = m1604;
m1616 = m1600;
m1622 = m1606;
goto tail106;
}
tail106:;
{
u64 v368 = At<u64>((void*)m1624, 0xD0);
u64 v369 = (u64)(s32)At<u32>((void*)m1624, 0xC8);
if ((u32)v369 == 0) {
m1645 = v368;
m1646 = v369;
m1636 = v368;
m1643 = m1624;
m1640 = m1621;
m1642 = m1623;
m1639 = m1620;
m1634 = m1616;
m1641 = m1622;
goto tail107;
}
u64 t319 = (u64)(v369 << 2);
u64 l44 = v368;
u64 l45 = t319;
for (;;) {
u32 v370 = At<u32>((void*)l44, 0x0);
if (v370 == 0xAFD50F72u) {
m1645 = v368;
m1646 = v369;
m1636 = l44;
m1643 = m1624;
m1640 = m1621;
m1642 = m1623;
m1639 = m1620;
m1634 = m1616;
m1641 = m1622;
goto tail107;
} else {
u64 t320 = (u64)(l45 - 0x4ull);
if (l45 != 0x4ull) {
u64 nl44 = (u64)((u64)l44 + 0x4);
u64 nl45 = t320;
l44 = nl44;
l45 = nl45;
continue;
} else {
break;
}
}
}
m1665 = (u64)(u64)G_71013CE3C0;
m1659 = m1621;
m1662 = m1624;
m1661 = m1623;
m1658 = m1620;
m1653 = m1616;
m1660 = m1622;
goto tail108;
}
tail107:;
{
u64 t321 = (u64)(m1645 + (m1646 << 2));
u64 m1648;
if (m1636 == t321) {
m1648 = (u64)(u64)G_71013CE3C0;
} else {
u64 v371 = At<u64>((void*)m1643, 0xB0);
u64 t322 = (u64)(m1636 - m1645);
u64 t323 = (u64)(v371 + t322);
m1648 = t323;
}
m1665 = m1648;
m1659 = m1640;
m1662 = m1643;
m1661 = m1642;
m1658 = m1639;
m1653 = m1634;
m1660 = m1641;
goto tail108;
}
tail108:;
{
u32 v372 = At<u32>((void*)m1665, 0x0);
if ((u32)(v372 + 0x1u) == 0) {
m1676 = m1659;
m1679 = m1662;
m1678 = m1661;
m1675 = m1658;
m1670 = m1653;
m1677 = m1660;
goto tail109;
}
u64 t324 = (u64)((u64)v372 & 0x1FFFFull);
u64 t325 = (u64)(t324 << 4);
u64 t326 = (u64)((u8*)a1 + 0x570160) + t325;
u64 v373 = At<u64>((void*)t326, 0x0);
if (v373 == 0) {
m1676 = m1659;
m1679 = m1662;
m1678 = m1661;
m1675 = m1658;
m1670 = m1653;
m1677 = m1660;
goto tail109;
}
u32 v374 = At<u32>((void*)v373, 0x18);
if (v374 != v372) {
m1676 = m1659;
m1679 = m1662;
m1678 = m1661;
m1675 = m1658;
m1670 = m1653;
m1677 = m1660;
goto tail109;
}
u32 v375 = (u32)At<u8>((void*)v373, 0x1C);
u32 t327 = (u32)(v375 & 0x6u);
if (t327 != 0x2u) {
m1676 = m1659;
m1679 = m1662;
m1678 = m1661;
m1675 = m1658;
m1670 = m1653;
m1677 = m1660;
goto tail109;
}
u64 v376 = At<u64>((void*)v373, 0x0);
u64 v377 = At<u64>((void*)v376, 0x10);
u64 r31 = ((u64 (*)(u64))v377)(v373);
if ((u32)r31 != 0xAFD50F72u) {
m1676 = m1659;
m1679 = m1662;
m1678 = m1661;
m1675 = m1658;
m1670 = r31;
m1677 = m1660;
goto tail109;
}
m1697 = v373;
m1693 = m1659;
m1696 = m1662;
m1695 = m1661;
m1692 = m1658;
m1687 = r31;
m1694 = m1660;
goto tail110;
}
tail109:;
{
m1697 = 0x0;
m1693 = m1676;
m1696 = m1679;
m1695 = m1678;
m1692 = m1675;
m1687 = m1670;
m1694 = m1677;
goto tail110;
}
tail110:;
{
u64 v378 = At<u64>(loc4, 0x44);
u64 t328 = (u64)((m1697 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m1697 + 0x38));
u32 v379 = At<u32>((void*)m1693, 0x0);
u32 v380 = At<u32>((void*)t328, 0x0);
if (!((u32)(v380 & v379) == 0)) {
u32 v381 = self->mUnk2628;
u64 t329 = (u64)(s32)v381;
u64 v382 = (u64)(s32)self->mUnk262C;
u64 t330 = (u64)(t329 + 0x1ull);
if (t330 > v382) {
u32 t331 = (u32)((u32)v382 << 1);
u32 t332 = (u32)((t331 > 0x1u) ? t331 : 0x0u + 1);
u64 t333 = (u64)(s32)t332;
u64 l46 = t333;
for (;;) {
u64 t334 = (u64)(l46 << 1);
if (l46 < t330) {
l46 = t334;
continue;
} else {
break;
}
}
u64 t335 = (u64)(l46 << 2);
u32 m1711;
u64 m1712;
u64 m1710;
u64 m1705;
if (t335 == 0) {
m1711 = v381;
m1712 = t329;
m1710 = 0x0;
m1705 = t335;
} else {
u64 r32 = Fn_AllocTagged(t335, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u32 v383 = self->mUnk2628;
u64 t336 = (u64)(s32)v383;
m1711 = v383;
m1712 = t336;
m1710 = r32;
m1705 = r32;
}
m1728 = m1711;
m1729 = m1712;
m1727 = m1710;
m1723 = l46;
m1726 = m1696;
m1725 = m1695;
m1722 = m1692;
m1717 = m1705;
m1724 = m1694;
goto tail111;
}
m1808 = v381;
m1803 = v382;
m1806 = m1696;
m1805 = m1695;
m1802 = m1692;
m1797 = m1687;
m1800 = v378;
m1804 = m1694;
goto tail114;
}
m1905 = m1695;
m1902 = m1692;
m1897 = m1687;
m1900 = v378;
m1903 = (u64)(u64)G_7101825338;
m1904 = m1694;
goto tail119;
}
tail111:;
{
u64 v384 = self->mUnk2630;
u64 m1732;
u64 m1734;
if (m1728 != 0) {
u64 v385 = At<u64>(loc4, 0x44);
u64 t337 = (u64)(m1729 << 2);
u64 l47 = v384;
u64 l48 = t337;
u64 l49 = m1727;
for (;;) {
u32 v386 = At<u32>((void*)l47, 0x0);
u64 t338 = (u64)(l48 - 0x4ull);
At<u32>((void*)l49, 0x0) = v386;
if (l48 != 0x4ull) {
u64 nl47 = (u64)((u64)l47 + 0x4);
u64 nl48 = t338;
u64 nl49 = (u64)((u64)l49 + 0x4);
l47 = nl47;
l48 = nl48;
l49 = nl49;
continue;
} else {
break;
}
}
u64 v387 = self->mUnk2630;
m1732 = v387;
m1734 = v385;
} else {
u64 v388 = At<u64>(loc4, 0x44);
m1732 = v384;
m1734 = v388;
}
m1742 = m1732;
m1751 = m1727;
m1747 = m1723;
m1750 = m1726;
m1749 = m1725;
m1746 = m1722;
m1741 = m1717;
m1744 = m1734;
m1748 = m1724;
goto tail112;
}
tail112:;
{
u64 m1769;
u64 m1772;
if (m1742 != 0) {
u64 v389 = At<u64>(G_710182C348, 0);
u64 t339 = (u64)(m1742 - v389);
u64 v390 = At<u64>(G_710182C348, 0x10);
u64 t340 = (u64)(t339 >> 17);
u64 t341 = (u64)(t340 & 0x7FFFFFFFFFF8ull);
u64 t342 = (u64)((u8*)v390) + t341;
u64 v391 = At<u64>((void*)t342, 0x0);
u64 v392 = At<u64>(G_710182C368, 0);
u64 t343 = (u64)((v391 == 0x0ull) ? v392 : v391);
u64 m1758;
u64 m1761;
if (t343 == 0) {
m1758 = t343;
m1761 = m1744;
} else {
u64 v393 = At<u64>((void*)t343, 0x0);
u64 v394 = At<u64>((void*)v393, 0x30);
u64 r33 = ((u64 (*)(u64, u64))v394)(t343, m1742);
u64 v395 = At<u64>(loc4, 0x44);
m1758 = r33;
m1761 = v395;
}
m1769 = m1758;
m1772 = m1761;
} else {
m1769 = m1741;
m1772 = m1744;
}
m1790 = m1751;
m1786 = m1747;
m1789 = m1750;
m1788 = m1749;
m1785 = m1746;
m1780 = m1769;
m1783 = m1772;
m1787 = m1748;
goto tail113;
}
tail113:;
{
u32 v396 = self->mUnk2628;
self->mUnk2630 = m1790;
self->mUnk262C = (u32)m1786;
m1808 = v396;
m1803 = m1786;
m1806 = m1789;
m1805 = m1788;
m1802 = m1785;
m1797 = m1780;
m1800 = m1783;
m1804 = m1787;
goto tail114;
}
tail114:;
{
if (!((s32)m1808 >= (s32)(u32)m1803)) {
m1875 = m1808;
m1873 = m1806;
m1872 = m1805;
m1869 = m1802;
m1864 = m1797;
m1867 = m1800;
m1871 = m1804;
goto tail117;
}
u32 t344 = (u32)((u32)m1803 << 1);
u32 t345 = (u32)(((u32)m1803 == 0x0u) ? 0x4u : t344);
if (!((u32)m1803 >= t345)) {
u64 t346 = (u64)((u64)((s64)(u64)((u64)t345 << 32) >> 32) << 2);
u64 r34 = Fn_AllocTagged(t346, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v397 = self->mUnk2630;
u64 v398 = (u64)(s32)self->mUnk2628;
u64 m1812;
if ((u32)v398 != 0) {
u64 t347 = (u64)(v398 << 2);
u64 l50 = v397;
u64 l51 = t347;
u64 l52 = r34;
for (;;) {
u32 v399 = At<u32>((void*)l50, 0x0);
u64 t348 = (u64)(l51 - 0x4ull);
At<u32>((void*)l52, 0x0) = v399;
if (l51 != 0x4ull) {
u64 nl50 = (u64)((u64)l50 + 0x4);
u64 nl51 = t348;
u64 nl52 = (u64)((u64)l52 + 0x4);
l50 = nl50;
l51 = nl51;
l52 = nl52;
continue;
} else {
break;
}
}
u64 v400 = self->mUnk2630;
m1812 = v400;
} else {
m1812 = v397;
}
m1817 = m1812;
m1820 = r34;
m1824 = t345;
m1823 = m1806;
m1822 = m1805;
m1819 = m1802;
m1816 = r34;
m1821 = m1804;
goto tail115;
}
m1891 = m1808;
m1889 = m1806;
m1888 = m1805;
m1886 = m1802;
m1881 = m1797;
m1884 = m1800;
m1887 = m1804;
goto tail118;
}
tail115:;
{
u64 m1840;
if (m1817 != 0) {
u64 v401 = At<u64>(G_710182C348, 0);
u64 t349 = (u64)(m1817 - v401);
u64 v402 = At<u64>(G_710182C348, 0x10);
u64 t350 = (u64)(t349 >> 17);
u64 t351 = (u64)(t350 & 0x7FFFFFFFFFF8ull);
u64 t352 = (u64)((u8*)v402) + t351;
u64 v403 = At<u64>((void*)t352, 0x0);
u64 v404 = At<u64>(G_710182C368, 0);
u64 t353 = (u64)((v403 == 0x0ull) ? v404 : v403);
u64 m1831;
if (t353 == 0) {
m1831 = t353;
} else {
u64 v405 = At<u64>((void*)t353, 0x0);
u64 v406 = At<u64>((void*)v405, 0x30);
u64 r35 = ((u64 (*)(u64, u64))v406)(t353, m1817);
m1831 = r35;
}
m1840 = m1831;
} else {
m1840 = m1816;
}
m1853 = m1820;
m1857 = m1824;
m1856 = m1823;
m1855 = m1822;
m1852 = m1819;
m1849 = m1840;
m1854 = m1821;
goto tail116;
}
tail116:;
{
u32 v407 = self->mUnk2628;
self->mUnk2630 = m1853;
self->mUnk262C = m1857;
u64 v408 = At<u64>(loc4, 0x44);
m1875 = v407;
m1873 = m1856;
m1872 = m1855;
m1869 = m1852;
m1864 = m1849;
m1867 = v408;
m1871 = m1854;
goto tail117;
}
tail117:;
{
m1891 = m1875;
m1889 = m1873;
m1888 = m1872;
m1886 = m1869;
m1881 = m1864;
m1884 = m1867;
m1887 = m1871;
goto tail118;
}
tail118:;
{
u32 t354 = (u32)(m1891 + 0x1u);
u64 v409 = self->mUnk2630;
self->mUnk2628 = t354;
u32 v410 = At<u32>((void*)m1889, 0x18);
u64 t355 = (u64)((u8*)v409) + ((u64)(s32)m1891 << 2);
At<u32>((void*)t355, 0x0) = v410;
m1905 = m1888;
m1902 = m1886;
m1897 = m1881;
m1900 = m1884;
m1903 = (u64)(u64)G_7101825338;
m1904 = m1887;
goto tail119;
}
tail119:;
{
u64 m2195;
if ((u64)((u64)m1905 + 0x90) != m1902) {
u64 m2181;
u64 l53 = m1897;
u64 l54 = m1900;
u64 l55 = m1903;
u64 l56 = (u64)((u64)m1905 + 0x90);
for (;;) {
u32 v411 = At<u32>((void*)l54, 0x4);
u32 v412 = At<u32>((void*)l56, 0x34);
u32 m1910;
if (v412 == v411) {
u32 v413 = At<u32>((void*)l56, 0x7C);
m1910 = v413;
} else {
m1910 = v412;
}
u64 m2162;
u64 m2165;
u64 m2167;
if ((u32)(m1910 + 0x1u) == 0) {
m2162 = l53;
m2165 = l54;
m2167 = l55;
} else {
u32 t356 = (u32)(m1910 & 0x1FFFFu);
u64 t357 = (u64)(((u64)t356 & 0xFFFFFFFF) << 4);
u64 t358 = (u64)((u8*)a1 + 0x570160) + t357;
u64 v414 = At<u64>((void*)t358, 0x0);
u64 m2148;
u64 m2151;
u64 m2153;
if (v414 == 0) {
m2148 = l53;
m2151 = l54;
m2153 = l55;
} else {
u32 v415 = At<u32>((void*)v414, 0x18);
u64 m2134;
u64 m2137;
u64 m2139;
if (v415 != m1910) {
m2134 = l53;
m2137 = l54;
m2139 = l55;
} else {
u32 v416 = (u32)At<u8>((void*)v414, 0x1C);
u32 t359 = (u32)(v416 & 0x6u);
u64 m2120;
u64 m2123;
u64 m2125;
if (t359 != 0x2u) {
m2120 = l53;
m2123 = l54;
m2125 = l55;
} else {
u64 v417 = At<u64>((void*)v414, 0x20);
u64 m2107;
u64 m2110;
u64 m2112;
if (v417 == 0) {
m2107 = l53;
m2110 = l54;
m2112 = l55;
} else {
u32 v418 = (u32)At<u16>((void*)v417, 0x8C);
u64 m2094;
u64 m2097;
u64 m2099;
if (((v418 >> 8) & 1) != 0) {
u64 v419 = At<u64>(loc4, 0x5C);
u64 v420 = At<u64>((void*)v419, 0x8);
u32 v421 = At<u32>((void*)v420, 0x94);
u64 m1913;
if (v421 == 0) {
m1913 = (u64)(u64)G_71013CE3C0;
} else {
u64 v422 = At<u64>((void*)v420, 0x80);
u64 v423 = (u64)(s32)At<u32>((void*)v420, 0x90);
u64 t360 = (u64)(v422 - v423);
u64 m1911;
if (v422 >= v423) {
m1911 = t360;
} else {
m1911 = v422;
}
u64 v424 = At<u64>((void*)v420, 0x78);
u64 t361 = (u64)(v424 + (m1911 << 2));
m1913 = t361;
}
u32 v425 = At<u32>((void*)m1913, 0x0);
u64 m1920;
u64 m1931;
void* m1934;
u64 m1919;
u64 m1930;
if ((u32)(v425 + 0x1u) == 0) {
m1920 = JUNK_X(1);
m1919 = l53;
goto tail152;
}
{
u64 t362 = (u64)((u64)v425 & 0x1FFFFull);
u64 t363 = (u64)(t362 << 4);
u64 t364 = (u64)((u8*)a1 + 0x570160) + t363;
u64 v426 = At<u64>((void*)t364, 0x0);
if (v426 == 0) {
m1920 = JUNK_X(1);
m1919 = l53;
goto tail152;
}
u32 v427 = At<u32>((void*)v426, 0x18);
if (v427 != v425) {
m1920 = JUNK_X(1);
m1919 = l53;
goto tail152;
}
u32 v428 = (u32)At<u8>((void*)v426, 0x1C);
u32 t365 = (u32)(v428 & 0x6u);
if (t365 != 0x2u) {
m1920 = JUNK_X(1);
m1919 = l53;
goto tail152;
}
u64 v429 = At<u64>((void*)v426, 0x0);
u64 v430 = At<u64>((void*)v429, 0x10);
Pair2 p36 = ((Pair2 (*)(u64, u64))v430)(v426, JUNK_X(1));
u64 r36 = p36.x;
u64 y36 = p36.y;
if ((u32)r36 != 0x3BBBE401u) {
m1920 = y36;
m1919 = r36;
goto tail152;
}
u64 v431 = At<u64>((void*)v426, 0x30);
m1931 = y36;
m1934 = (u8*)v431 + 0x24;
m1930 = r36;
goto tail155;
}
tail152:;
{
m1931 = m1920;
m1934 = G_71013D20F8;
m1930 = m1919;
}
tail155:;
u64 v432 = At<u64>((void*)v417, 0xD0);
u64 v433 = (u64)(s32)At<u32>((void*)v417, 0xC8);
u64 m1940;
u64 m1949;
if ((u32)v433 == 0) {
m1940 = v432;
goto tail156;
}
{
u64 t366 = (u64)(v433 << 2);
u64 l57 = v432;
u64 l58 = t366;
for (;;) {
u32 v434 = At<u32>((void*)l57, 0x0);
if (v434 == 0xAFD50F72u) {
m1940 = l57;
goto tail156;
} else {
u64 t367 = (u64)(l58 - 0x4ull);
if (l58 != 0x4ull) {
u64 nl57 = (u64)((u64)l57 + 0x4);
u64 nl58 = t367;
l57 = nl57;
l58 = nl58;
continue;
} else {
break;
}
}
}
m1949 = (u64)(u64)G_71013CE3C0;
goto tail157;
}
tail156:;
{
u64 t368 = (u64)(v432 + (v433 << 2));
u64 m1944;
if (m1940 == t368) {
m1944 = (u64)(u64)G_71013CE3C0;
} else {
u64 v435 = At<u64>((void*)v417, 0xB0);
u64 t369 = (u64)(m1940 - v432);
u64 t370 = (u64)(v435 + t369);
m1944 = t370;
}
m1949 = m1944;
}
tail157:;
u32 v436 = At<u32>((void*)m1949, 0x0);
u64 m1971;
u64 m1954;
u64 m1966;
if ((u32)(v436 + 0x1u) == 0) {
m1954 = m1930;
goto tail158;
}
{
u64 t371 = (u64)((u64)v436 & 0x1FFFFull);
u64 t372 = (u64)(t371 << 4);
u64 t373 = (u64)((u8*)a1 + 0x570160) + t372;
u64 v437 = At<u64>((void*)t373, 0x0);
if (v437 == 0) {
m1954 = m1930;
goto tail158;
}
u32 v438 = At<u32>((void*)v437, 0x18);
if (v438 != v436) {
m1954 = m1930;
goto tail158;
}
u32 v439 = (u32)At<u8>((void*)v437, 0x1C);
u32 t374 = (u32)(v439 & 0x6u);
if (t374 != 0x2u) {
m1954 = m1930;
goto tail158;
}
u64 v440 = At<u64>((void*)v437, 0x0);
u64 v441 = At<u64>((void*)v440, 0x10);
u64 r37 = ((u64 (*)(u64, u64))v441)(v437, m1931);
if ((u32)r37 != 0xAFD50F72u) {
m1954 = r37;
goto tail158;
}
m1971 = v437;
m1966 = r37;
goto tail160;
}
tail158:;
{
m1971 = 0x0;
m1966 = m1954;
}
tail160:;
u64 v442 = At<u64>(loc4, 0x44);
u64 t375 = (u64)((m1971 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m1971 + 0x38));
u32 v443 = At<u32>((void*)m1934, 0x0);
u32 v444 = At<u32>((void*)t375, 0x0);
u64 m2082;
u64 m2085;
if ((u32)(v444 & v443) == 0) {
m2082 = m1966;
m2085 = v442;
} else {
u32 v445 = self->mUnk2628;
u64 t376 = (u64)(s32)v445;
u64 v446 = (u64)(s32)self->mUnk262C;
u64 t377 = (u64)(t376 + 0x1ull);
u32 m2027;
u64 m2025;
u64 m2020;
u64 m2023;
if (t377 > v446) {
u32 t378 = (u32)((u32)v446 << 1);
u32 t379 = (u32)((t378 > 0x1u) ? t378 : 0x0u + 1);
u64 t380 = (u64)(s32)t379;
u64 l59 = t380;
for (;;) {
u64 t381 = (u64)(l59 << 1);
if (l59 < t377) {
l59 = t381;
continue;
} else {
break;
}
}
u64 t382 = (u64)(l59 << 2);
u32 m1985;
u64 m1986;
u64 m1984;
u64 m1979;
if (t382 == 0) {
m1985 = v445;
m1986 = t376;
m1984 = 0x0;
m1979 = t382;
} else {
u64 r38 = Fn_AllocTagged(t382, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u32 v447 = self->mUnk2628;
u64 t383 = (u64)(s32)v447;
m1985 = v447;
m1986 = t383;
m1984 = r38;
m1979 = r38;
}
u64 v448 = self->mUnk2630;
u64 m1989;
u64 m1991;
if (m1985 != 0) {
u64 v449 = At<u64>(loc4, 0x44);
u64 t384 = (u64)(m1986 << 2);
u64 l60 = v448;
u64 l61 = t384;
u64 l62 = m1984;
for (;;) {
u32 v450 = At<u32>((void*)l60, 0x0);
u64 t385 = (u64)(l61 - 0x4ull);
At<u32>((void*)l62, 0x0) = v450;
if (l61 != 0x4ull) {
u64 nl60 = (u64)((u64)l60 + 0x4);
u64 nl61 = t385;
u64 nl62 = (u64)((u64)l62 + 0x4);
l60 = nl60;
l61 = nl61;
l62 = nl62;
continue;
} else {
break;
}
}
u64 v451 = self->mUnk2630;
m1989 = v451;
m1991 = v449;
} else {
u64 v452 = At<u64>(loc4, 0x44);
m1989 = v448;
m1991 = v452;
}
u64 m2009;
u64 m2012;
if (m1989 != 0) {
u64 v453 = At<u64>(G_710182C348, 0);
u64 t386 = (u64)(m1989 - v453);
u64 v454 = At<u64>(G_710182C348, 0x10);
u64 t387 = (u64)(t386 >> 17);
u64 t388 = (u64)(t387 & 0x7FFFFFFFFFF8ull);
u64 t389 = (u64)((u8*)v454) + t388;
u64 v455 = At<u64>((void*)t389, 0x0);
u64 v456 = At<u64>(G_710182C368, 0);
u64 t390 = (u64)((v455 == 0x0ull) ? v456 : v455);
u64 m1998;
u64 m2001;
if (t390 == 0) {
m1998 = t390;
m2001 = m1991;
} else {
u64 v457 = At<u64>((void*)t390, 0x0);
u64 v458 = At<u64>((void*)v457, 0x30);
u64 r39 = ((u64 (*)(u64, u64))v458)(t390, m1989);
u64 v459 = At<u64>(loc4, 0x44);
m1998 = r39;
m2001 = v459;
}
m2009 = m1998;
m2012 = m2001;
} else {
m2009 = m1979;
m2012 = m1991;
}
u32 v460 = self->mUnk2628;
self->mUnk2630 = m1984;
self->mUnk262C = (u32)l59;
m2027 = v460;
m2025 = l59;
m2020 = m2009;
m2023 = m2012;
} else {
m2027 = v445;
m2025 = v446;
m2020 = m1966;
m2023 = v442;
}
u32 m2064;
u32 m2076;
u64 m2057;
u64 m2070;
u64 m2060;
u64 m2073;
if (!((s32)m2027 >= (s32)(u32)m2025)) {
m2064 = m2027;
m2057 = m2020;
m2060 = m2023;
goto tail161;
}
{
u32 t391 = (u32)((u32)m2025 << 1);
u32 t392 = (u32)(((u32)m2025 == 0x0u) ? 0x4u : t391);
if (!((u32)m2025 >= t392)) {
u64 t393 = (u64)((u64)((s64)(u64)((u64)t392 << 32) >> 32) << 2);
u64 r40 = Fn_AllocTagged(t393, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v461 = self->mUnk2630;
u64 v462 = (u64)(s32)self->mUnk2628;
u64 m2031;
if ((u32)v462 != 0) {
u64 t394 = (u64)(v462 << 2);
u64 l63 = v461;
u64 l64 = t394;
u64 l65 = r40;
for (;;) {
u32 v463 = At<u32>((void*)l63, 0x0);
u64 t395 = (u64)(l64 - 0x4ull);
At<u32>((void*)l65, 0x0) = v463;
if (l64 != 0x4ull) {
u64 nl63 = (u64)((u64)l63 + 0x4);
u64 nl64 = t395;
u64 nl65 = (u64)((u64)l65 + 0x4);
l63 = nl63;
l64 = nl64;
l65 = nl65;
continue;
} else {
break;
}
}
u64 v464 = self->mUnk2630;
m2031 = v464;
} else {
m2031 = v461;
}
u64 m2048;
if (m2031 != 0) {
u64 v465 = At<u64>(G_710182C348, 0);
u64 t396 = (u64)(m2031 - v465);
u64 v466 = At<u64>(G_710182C348, 0x10);
u64 t397 = (u64)(t396 >> 17);
u64 t398 = (u64)(t397 & 0x7FFFFFFFFFF8ull);
u64 t399 = (u64)((u8*)v466) + t398;
u64 v467 = At<u64>((void*)t399, 0x0);
u64 v468 = At<u64>(G_710182C368, 0);
u64 t400 = (u64)((v467 == 0x0ull) ? v468 : v467);
u64 m2039;
if (t400 == 0) {
m2039 = t400;
} else {
u64 v469 = At<u64>((void*)t400, 0x0);
u64 v470 = At<u64>((void*)v469, 0x30);
u64 r41 = ((u64 (*)(u64, u64))v470)(t400, m2031);
m2039 = r41;
}
m2048 = m2039;
} else {
m2048 = r40;
}
u32 v471 = self->mUnk2628;
self->mUnk2630 = r40;
self->mUnk262C = t392;
u64 v472 = At<u64>(loc4, 0x44);
m2064 = v471;
m2057 = m2048;
m2060 = v472;
goto tail161;
}
m2076 = m2027;
m2070 = m2020;
m2073 = m2023;
goto tail162;
}
tail161:;
{
m2076 = m2064;
m2070 = m2057;
m2073 = m2060;
}
tail162:;
u32 t401 = (u32)(m2076 + 0x1u);
u64 v473 = self->mUnk2630;
self->mUnk2628 = t401;
u32 v474 = At<u32>((void*)v417, 0x18);
u64 t402 = (u64)((u8*)v473) + ((u64)(s32)m2076 << 2);
At<u32>((void*)t402, 0x0) = v474;
m2082 = m2070;
m2085 = m2073;
}
m2094 = m2082;
m2097 = m2085;
m2099 = (u64)(u64)G_7101825338;
} else {
m2094 = l53;
m2097 = l54;
m2099 = l55;
}
m2107 = m2094;
m2110 = m2097;
m2112 = m2099;
}
m2120 = m2107;
m2123 = m2110;
m2125 = m2112;
}
m2134 = m2120;
m2137 = m2123;
m2139 = m2125;
}
m2148 = m2134;
m2151 = m2137;
m2153 = m2139;
}
m2162 = m2148;
m2165 = m2151;
m2167 = m2153;
}
if ((u64)((u64)l56 + 0x90) != m1902) {
u64 nl53 = m2162;
u64 nl54 = m2165;
u64 nl55 = m2167;
u64 nl56 = (u64)((u64)l56 + 0x90);
l53 = nl53;
l54 = nl54;
l55 = nl55;
l56 = nl56;
continue;
} else {
m2181 = m2167;
break;
}
}
m2195 = m2181;
} else {
m2195 = m1903;
}
m2211 = m2195;
m2212 = m1904;
goto tail120;
}
tail120:;
{
u64 r42 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<void*>((void*)r42, 0x0) = G_71017BE9A0;
At<u32>((void*)r42, 0x8) = 0x1;
At<void*>((void*)r42, 0x10) = G_71017BEA00;
u64 v475 = (u64)(s32)self->mUnk2628;
u64 v476 = self->mUnk2630;
At<u8>((void*)r42, 0x1C) = 0x0;
At<u32>((void*)r42, 0x20) = 0x0;
At<u64>((void*)r42, 0x30) = 0x0;
At<void*>((void*)r42, 0x38) = (u8*)r42 + 0x24;
At<u32>((void*)r42, 0x18) = (u32)v475;
At<u64>((void*)r42, 0x28) = 0x0;
Floats4f r43 = Fn_71002DBFFC((u8*)r42 + 0x18, v475);
u32 v477 = (u32)At<u8>((void*)r42, 0x1C);
f32 m2227;
f32 m2228;
f32 m2229;
f32 m2230;
if (v477 == 0) {
if (!((u32)v475 == 0)) {
u32 v478 = At<u32>((void*)r42, 0x20);
if (!(((v478 >> 31) & 1) != 0)) {
u64 t403 = (u64)(s32)v478;
if ((u32)t403 != 0) {
u64 t404 = (u64)(r42 + (v475 << 2));
u64 t405 = (u64)(t403 << 2);
u64 l66 = t405;
for (;;) {
u64 t406 = (u64)(r42 + l66);
u64 t407 = (u64)(t404 + l66);
u32 v479 = At<u32>((void*)t406, 0x20);
u64 t408 = (u64)(l66 - 0x4ull);
At<u32>((void*)t407, 0x20) = v479;
if (l66 == 0x4ull) {
break;
} else {
l66 = t408;
continue;
}
}
}
m2249 = v475;
m2244 = (u8*)r42 + 0x24;
m2250 = v476;
m2247 = r42;
m2245 = m2211;
m2246 = m2212;
m2243 = (u8*)r42 + 0x10;
m2242 = (u8*)r42 + 0x8;
m2234 = r43.f0;
m2235 = r43.f1;
m2236 = r43.f2;
m2237 = r43.f3;
goto tail121;
}
}
m2227 = r43.f0;
m2228 = r43.f1;
m2229 = r43.f2;
m2230 = r43.f3;
} else {
u64 v480 = At<u64>((void*)r42, 0x30);
Floats4f r44 = Fn_710051CD10((u8*)r42 + 0x28, v480, v475, v476, r43.f0, r43.f1, r43.f2, r43.f3);
u64 v481 = At<u64>((void*)r42, 0x30);
At<u64>((void*)r42, 0x38) = v481;
m2227 = r44.f0;
m2228 = r44.f1;
m2229 = r44.f2;
m2230 = r44.f3;
}
m2266 = m2211;
m2267 = m2212;
m2264 = (u8*)r42 + 0x10;
m2268 = r42;
m2263 = (u8*)r42 + 0x8;
m2255 = m2227;
m2256 = m2228;
m2257 = m2229;
m2258 = m2230;
goto tail122;
}
tail121:;
{
u64 t409 = (u64)(m2249 << 2);
u64 l67 = (u64)(u64)m2244;
u64 l68 = m2250;
u64 l69 = t409;
for (;;) {
u32 v482 = At<u32>((void*)l68, 0x0);
u64 t410 = (u64)(l69 - 0x4ull);
At<u32>((void*)l67, 0x0) = v482;
if (l69 != 0x4ull) {
u64 nl67 = (u64)((u64)l67 + 0x4);
u64 nl68 = (u64)((u64)l68 + 0x4);
u64 nl69 = t410;
l67 = nl67;
l68 = nl68;
l69 = nl69;
continue;
} else {
break;
}
}
u32 v483 = At<u32>((void*)m2247, 0x20);
u32 t411 = (u32)(v483 + (u32)m2249);
At<u32>((void*)m2247, 0x20) = t411;
m2266 = m2245;
m2267 = m2246;
m2264 = m2243;
m2268 = m2247;
m2263 = m2242;
m2255 = m2234;
m2256 = m2235;
m2257 = m2236;
m2258 = m2237;
goto tail122;
}
tail122:;
{
__atomic_add_fetch((u32*)((u8*)m2266 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m2277;
u32 t417 = __atomic_sub_fetch((u32*)((u8*)m2266 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2277 = t417;
u64 v484 = At<u64>(loc4, 0x54);
f32 m2278;
f32 m2279;
f32 m2280;
f32 m2281;
if ((s32)m2277 <= (s32)0x0u) {
u64 v485 = At<u64>((void*)m2266, 0x0);
u64 v486 = At<u64>((void*)v485, 0x8);
Floats4f r45 = ((Floats4f (*)(u64))v486)(m2266);
m2278 = r45.f0;
m2279 = r45.f1;
m2280 = r45.f2;
m2281 = r45.f3;
} else {
m2278 = m2255;
m2279 = m2256;
m2280 = m2257;
m2281 = m2258;
}
m2300 = m2267;
m2297 = m2264;
m2301 = m2268;
m2296 = m2263;
m2304 = v484;
m2288 = m2278;
m2289 = m2279;
m2290 = m2280;
m2291 = m2281;
goto tail123;
}
tail123:;
{
u64 v487 = At<u64>((void*)m2300, 0x2E8);
if (v487 != (u64)(u64)m2297) {
u64 v488 = At<u64>((void*)m2300, 0x2F0);
u32 m2308;
u32 t421 = __atomic_sub_fetch((u32*)((u8*)v488 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2308 = t421;
f32 m2309;
f32 m2310;
f32 m2311;
f32 m2312;
if ((s32)m2308 <= (s32)0x0u) {
u64 v489 = At<u64>((void*)m2300, 0x2F0);
u64 v490 = At<u64>((void*)v489, 0x0);
u64 v491 = At<u64>((void*)v490, 0x8);
Floats4f r46 = ((Floats4f (*)(u64))v491)(v489);
m2309 = r46.f0;
m2310 = r46.f1;
m2311 = r46.f2;
m2312 = r46.f3;
} else {
m2309 = m2288;
m2310 = m2289;
m2311 = m2290;
m2312 = m2291;
}
m2331 = m2300;
m2328 = m2297;
m2332 = m2301;
m2327 = m2296;
m2335 = m2304;
m2319 = m2309;
m2320 = m2310;
m2321 = m2311;
m2322 = m2312;
goto tail124;
}
m2352 = m2300;
m2356 = m2304;
m2340 = m2288;
m2341 = m2289;
m2342 = m2290;
m2343 = m2291;
m2348 = m2296;
m2353 = m2301;
goto tail125;
}
tail124:;
{
At<void*>((void*)m2331, 0x2E8) = m2328;
At<u64>((void*)m2331, 0x2F0) = m2332;
__atomic_add_fetch((u32*)((u8*)m2327), 0x1u, __ATOMIC_ACQ_REL);
m2352 = m2331;
m2356 = m2335;
m2340 = m2319;
m2341 = m2320;
m2342 = m2321;
m2343 = m2322;
m2348 = m2327;
m2353 = m2332;
goto tail125;
}
tail125:;
{
Floats4f r47 = Fn_71003EF5BC(m2352, m2356, m2340, m2341, m2342, m2343);
u64 v492 = At<u64>(loc4, 0x5C);
u64 v493 = At<u64>((void*)v492, 0x58);
if (v493 == 0) {
m2370 = m2352;
m2374 = m2356;
m2366 = m2348;
m2371 = m2353;
goto tail126;
}
u32 v494 = At<u32>((void*)m2352, 0x140);
if ((u32)(v494 + 0x1u) == 0) {
m2370 = m2352;
m2374 = m2356;
m2366 = m2348;
m2371 = m2353;
goto tail126;
}
u64 t428 = (u64)((u64)v494 & 0x7FFull);
u64 t429 = (u64)(v493 + (t428 << 3));
u64 v495 = At<u64>((void*)t429, 0x10);
if (v495 == 0) {
m2370 = m2352;
m2374 = m2356;
m2366 = m2348;
m2371 = m2353;
goto tail126;
}
u32 v496 = At<u32>((void*)v495, 0x0);
if (v496 != v494) {
m2370 = m2352;
m2374 = m2356;
m2366 = m2348;
m2371 = m2353;
goto tail126;
}
u64 v497 = At<u64>((void*)v495, 0x150);
u64 v498 = At<u64>((void*)v495, 0x158);
At<u64>(loc78, 0x90) = v497;
At<u64>(loc78, 0x98) = v498;
u32 v499 = At<u32>((void*)v495, 0x160);
At<u32>(loc78, 0xA0) = v499;
m2387 = m2352;
m2391 = m2356;
m2377 = r47.f0;
m2378 = r47.f1;
m2379 = r47.f2;
m2380 = r47.f3;
m2383 = m2348;
m2388 = m2353;
goto tail127;
}
tail126:;
{
new ((loc78 + 0x90)) Result(Fn_71003B45D0());
m2387 = m2370;
m2391 = m2374;
m2377 = JUNK_S(0);
m2378 = JUNK_S(1);
m2379 = JUNK_S(2);
m2380 = JUNK_S(3);
m2383 = m2366;
m2388 = m2371;
goto tail127;
}
tail127:;
{
u32 v500 = At<u32>(loc78, 0xA0);
u32 v501 = At<u32>(G_7101827630, 0);
u32 t430 = (u32)(v500 & ~ v501);
At<u32>(loc78, 0xA0) = t430;
Fn_71003B4478(m2387, m2391, (loc78 + 0x90), m2377, m2378, m2379, m2380);
u32 m2394;
u32 t432 = __atomic_sub_fetch((u32*)((u8*)m2383), 0x1u, __ATOMIC_ACQ_REL);
m2394 = t432;
if (!((s32)m2394 > (s32)0x0u)) {
u64 v502 = At<u64>((void*)m2388, 0x0);
u64 v503 = At<u64>((void*)v502, 0x8);
((void (*)(u64))v503)(m2388);
}
m2423 = m2391;
goto tail134;
}
tail134:;
m2445 = m2423;
}
m2859 = m2445;
} else {
u64 v504 = self->mUnk20;
u64 v505 = At<u64>(loc4, 0x54);
u64 v506 = At<u64>((void*)v504, 0xF0);
u64 v507 = (u64)(s32)At<u32>((void*)v504, 0xE8);
u64 m2451;
u64 m2458;
if ((u32)v507 == 0) {
m2451 = v506;
goto tail165;
}
{
u64 t435 = (u64)(v507 << 2);
u64 l70 = v506;
u64 l71 = t435;
for (;;) {
u32 v508 = At<u32>((void*)l70, 0x0);
if (v508 == 0x21C57D2Bu) {
m2451 = l70;
goto tail165;
} else {
u64 t436 = (u64)(l71 - 0x4ull);
if (l71 != 0x4ull) {
u64 nl70 = (u64)((u64)l70 + 0x4);
u64 nl71 = t436;
l70 = nl70;
l71 = nl71;
continue;
} else {
break;
}
}
}
m2458 = (u64)(u64)G_71013CE3C0;
goto tail166;
}
tail165:;
{
u64 t437 = (u64)(v506 + (v507 << 2));
u64 m2454;
if (m2451 == t437) {
m2454 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v509 = At<u64>((void*)v504, 0xB0);
u64 t438 = (u64)(m2451 - v506);
u64 t439 = (u64)(v509 + t438);
m2454 = t439;
}
m2458 = m2454;
}
tail166:;
u32 v510 = At<u32>((void*)m2458, 0x0);
u64 m2833;
if ((u32)(v510 + 0x1u) == 0) {
m2833 = v505;
} else {
u64 t440 = (u64)((u64)v510 & 0x1FFFFull);
u64 t441 = (u64)(t440 << 4);
u64 t442 = (u64)((u8*)a1 + 0x570160) + t441;
u64 v511 = At<u64>((void*)t442, 0x0);
u64 m2813;
if (v511 == 0) {
m2813 = v505;
} else {
u32 v512 = At<u32>((void*)v511, 0x18);
u64 m2793;
if (v512 != v510) {
m2793 = v505;
} else {
u32 v513 = (u32)At<u8>((void*)v511, 0x1C);
u32 t443 = (u32)(v513 & 0x6u);
u64 m2773;
if (t443 != 0x2u) {
m2773 = v505;
} else {
u64 v514 = At<u64>((void*)v511, 0x0);
u64 v515 = At<u64>((void*)v514, 0x10);
u32 r51 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v515)(v511, m1113, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1109, m1110, m1111);
u64 m2753;
if (r51 != 0x21C57D2Bu) {
m2753 = v505;
} else {
u64 v516 = At<u64>(loc4, 0x5C);
u64 v517 = At<u64>((void*)v516, 0x58);
u64 m2739;
if (v517 == 0) {
m2739 = v505;
} else {
u32 v518 = At<u32>((void*)v511, 0x140);
u64 m2725;
if ((u32)(v518 + 0x1u) == 0) {
m2725 = v505;
} else {
u64 t444 = (u64)((u64)v518 & 0x7FFull);
u64 t445 = (u64)(v517 + (t444 << 3));
u64 v519 = At<u64>((void*)t445, 0x10);
u64 m2711;
if (v519 == 0) {
m2711 = v505;
} else {
u32 v520 = At<u32>((void*)v519, 0x0);
u64 m2698;
if (v520 != v518) {
m2698 = v505;
} else {
u32 v521 = self->mUnk2628;
u64 m2562;
u64 m2563;
u64 m2595;
u64 m2594;
u64 m2614;
u64 m2567;
u64 m2599;
u64 m2618;
f32 m2585;
f32 m2604;
f32 m2586;
f32 m2605;
f32 m2587;
f32 m2606;
f32 m2588;
f32 m2607;
u64 m2613;
u64 m2640;
u64 m2655;
u64 m2669;
u64 m2644;
u64 m2659;
u64 m2673;
f32 m2632;
f32 m2662;
f32 m2633;
f32 m2663;
f32 m2634;
f32 m2664;
f32 m2635;
f32 m2665;
u64 m2685;
if (v521 == 0) {
m2562 = v224;
m2563 = v511;
m2567 = v505;
goto tail167;
}
{
u64 v522 = self->mUnk2630;
At<u64>(loc4, 0xC) = v511;
u64 m2555;
u64 m2554;
u64 l72 = 0x0;
u64 l73 = v522;
u64 l74 = v505;
for (;;) {
u32 v523 = At<u32>((void*)l73, 0x0);
u64 m2531;
u64 m2532;
u64 m2544;
u64 m2543;
u64 m2539;
u64 m2507;
u64 m2525;
u64 m2536;
u64 m2512;
u64 m2530;
u64 m2542;
if ((u32)(v523 + 0x1u) == 0) {
m2507 = l72;
m2512 = l74;
goto tail173;
}
{
u64 t446 = (u64)((u64)v523 & 0x1FFFFull);
u64 t447 = (u64)(t446 << 4);
u64 t448 = (u64)((u8*)a1 + 0x570160) + t447;
u64 v524 = At<u64>((void*)t448, 0x0);
if (v524 == 0) {
m2507 = l72;
m2512 = l74;
goto tail173;
}
u32 v525 = At<u32>((void*)v524, 0x18);
if (v525 != v523) {
m2507 = l72;
m2512 = l74;
goto tail173;
}
u32 v526 = (u32)At<u8>((void*)v524, 0x1C);
u32 t449 = (u32)(v526 & 0x6u);
if (t449 != 0x2u) {
m2507 = l72;
m2512 = l74;
goto tail173;
}
u64 v527 = At<u64>((void*)v524, 0x20);
if (v527 == 0) {
m2507 = l72;
m2512 = l74;
goto tail173;
}
u64 v528 = At<u64>((void*)v527, 0xF0);
u64 v529 = (u64)(s32)At<u32>((void*)v527, 0xE8);
u64 m2464;
u64 m2475;
u64 m2465;
u64 m2469;
u64 m2473;
if ((u32)v529 == 0) {
m2464 = v528;
m2465 = l72;
goto tail179;
} else {
u64 t450 = (u64)(v529 << 2);
u64 l75 = v528;
u64 l76 = t450;
for (;;) {
u32 v530 = At<u32>((void*)l75, 0x0);
if (v530 == 0x21C57D2Bu) {
m2464 = l75;
m2465 = l76;
goto tail179;
} else {
u64 t451 = (u64)(l76 - 0x4ull);
if (l76 != 0x4ull) {
u64 nl75 = (u64)((u64)l75 + 0x4);
u64 nl76 = t451;
l75 = nl75;
l76 = nl76;
continue;
} else {
m2469 = t451;
goto tail180;
}
}
}
}
tail179:;
{
u64 t452 = (u64)(v528 + (v529 << 2));
if (m2464 == t452) {
m2469 = m2465;
goto tail180;
}
u64 v531 = At<u64>((void*)v527, 0xB0);
u64 t453 = (u64)(m2464 - v528);
u64 t454 = (u64)(v531 + t453);
m2475 = t454;
m2473 = m2465;
goto tail181;
}
tail180:;
{
m2475 = (u64)(u64)G_71013CE3C0;
m2473 = m2469;
goto tail181;
}
tail181:;
u32 v532 = At<u32>((void*)m2475, 0x0);
u32 m2495;
u64 m2503;
u32 m2502;
u64 m2492;
u64 m2501;
if ((u32)(v532 + 0x1u) == 0) {
u64 v533 = At<u64>((void*)v527, 0xD0);
u64 v534 = (u64)(s32)At<u32>((void*)v527, 0xC8);
u64 m2478;
u64 m2484;
u64 m2479;
u64 m2486;
if ((u32)v534 == 0) {
m2478 = v533;
m2479 = m2473;
goto tail183;
}
{
u64 t455 = (u64)(v534 << 2);
u64 m2476;
u64 l77 = v533;
u64 l78 = t455;
for (;;) {
u32 v535 = At<u32>((void*)l77, 0x0);
if (v535 == 0xFBBDACDu) {
m2478 = l77;
m2479 = l78;
goto tail183;
} else {
u64 t456 = (u64)(l78 - 0x4ull);
if (l78 != 0x4ull) {
u64 nl77 = (u64)((u64)l77 + 0x4);
u64 nl78 = t456;
l77 = nl77;
l78 = nl78;
continue;
} else {
m2476 = t456;
break;
}
}
}
m2484 = (u64)(u64)G_71013CE3C0;
m2486 = m2476;
goto tail184;
}
tail183:;
{
u64 t457 = (u64)(v533 + (v534 << 2));
u64 m2481;
if (m2478 == t457) {
m2481 = (u64)(u64)G_71013CE3C0;
} else {
u64 v536 = At<u64>((void*)v527, 0xB0);
u64 t458 = (u64)(m2478 - v533);
u64 t459 = (u64)(v536 + t458);
m2481 = t459;
}
m2484 = m2481;
m2486 = m2479;
}
tail184:;
u32 v537 = At<u32>((void*)m2484, 0x0);
if ((u32)(v537 + 0x1u) != 0) {
m2495 = v537;
m2492 = m2486;
goto tail182;
} else {
m2507 = m2486;
m2512 = l74;
goto tail173;
}
} else {
m2495 = v532;
m2492 = m2473;
goto tail182;
}
tail182:;
{
u32 t460 = (u32)(m2495 & 0x1FFFFu);
u64 t461 = (u64)(((u64)t460 & 0xFFFFFFFF) << 4);
u64 t462 = (u64)((u8*)a1 + 0x570160) + t461;
u64 v538 = At<u64>((void*)t462, 0x0);
if (v538 == 0) {
m2507 = m2492;
m2512 = l74;
goto tail173;
}
u32 v539 = At<u32>((void*)v538, 0x18);
if (v539 != m2495) {
m2507 = m2492;
m2512 = l74;
goto tail173;
}
u32 v540 = (u32)At<u8>((void*)v538, 0x1C);
u32 t463 = (u32)(v540 & 0x6u);
if (t463 != 0x2u) {
m2507 = m2492;
m2512 = l74;
goto tail173;
}
u64 v541 = At<u64>((void*)v538, 0x0);
u64 v542 = At<u64>((void*)v541, 0x18);
u32 r52 = ((u32 (*)(u64))v542)(v538);
if (r52 != 0xFBBDACDu) {
m2507 = 0x0;
m2512 = l74;
goto tail173;
}
u64 v543 = At<u64>((void*)v538, 0x0);
u64 v544 = At<u64>((void*)v543, 0x80);
u64 r53 = ((u64 (*)(u64, u64))v544)(v538, l74);
if (r53 == 0) {
m2507 = 0x0;
m2512 = l74;
goto tail173;
}
f32 v545 = At<f32>((void*)v519, 0x48);
f32 v546 = At<f32>((void*)v519, 0x4C);
f32 t464 = v545 + v545;
f32 v547 = At<f32>((void*)v519, 0x40);
f32 v548 = At<f32>((void*)v519, 0x44);
f32 t465 = v548 + v548;
f64 v549 = At<f64>((void*)v519, 0x28);
f64 v550 = At<f64>((void*)v519, 0x120);
f64 v551 = At<f64>((void*)r53, 0x38);
f64 v552 = At<f64>((void*)v519, 0x30);
f64 v553 = At<f64>((void*)v519, 0x38);
f64 t466 = v549 - v550;
f32 t467 = v546 + v546;
f32 t468 = v548 * t465;
f64 v554 = At<f64>((void*)r53, 0x130);
f64 v555 = At<f64>((void*)v519, 0x128);
f64 v556 = At<f64>((void*)v519, 0x130);
f64 t469 = v553 - v556;
f64 t470 = v552 - v555;
f64 t471 = v551 - v554;
f32 t472 = v547 * t465;
f32 t473 = (f32)t469;
u64 v557 = At<u64>((void*)r53, 0x168);
u64 v558 = self->mUnk308;
f32 t474 = v545 * t464;
f32 t475 = v547 * t464;
f32 t476 = v547 * t467;
f32 t477 = t465 * v545;
f32 t478 = t465 * v546;
f32 t479 = t464 * v546;
f32 t480 = v546 * t467;
f32 t481 = (f32)t466;
f32 t482 = (f32)t470;
f32 t483 = (f32)t471;
u64 v559 = At<u64>((void*)v519, 0x198);
f32 t484 = 1.0f - t468;
f32 t485 = 1.0f - t474;
f32 t486 = t477 - t476;
f32 t487 = t477 + t476;
f32 t488 = t478 + t475;
f32 t489 = t478 - t475;
f32 t490 = t479 - t472;
f32 t491 = t472 + t479;
f32 t492 = t485 - t480;
f32 t493 = t484 - t480;
f32 t494 = t484 - t474;
f64 v560 = At<f64>((void*)r53, 0x120);
f64 v561 = At<f64>((void*)r53, 0x128);
At<f32>(loc78, 0x98) = t488;
At<f32>(loc78, 0x9C) = t481;
At<f32>(loc78, 0xB0) = t489;
At<f32>(loc78, 0xB4) = t491;
At<f32>(loc78, 0xA8) = t490;
At<f32>(loc78, 0xAC) = t482;
At<f32>(loc78, 0xB8) = t494;
At<f32>(loc78, 0xBC) = t473;
At<f32>(loc78, 0xA0) = t487;
At<f32>(loc78, 0xA4) = t493;
At<f32>(loc78, 0x90) = t492;
At<f32>(loc78, 0x94) = t486;
f32 v562 = At<f32>((void*)r53, 0x48);
f32 v563 = At<f32>((void*)r53, 0x4C);
f32 t495 = v563 + v563;
f64 v564 = At<f64>((void*)r53, 0x28);
f64 v565 = At<f64>((void*)r53, 0x30);
f32 t496 = v562 + v562;
f64 t497 = v565 - v561;
f64 t498 = v564 - v560;
f32 t499 = (f32)t497;
f32 v566 = At<f32>((void*)r53, 0x40);
f32 v567 = At<f32>((void*)r53, 0x44);
f32 t500 = v567 + v567;
f32 t501 = v566 * t496;
f32 t502 = (f32)t498;
f32 t503 = v567 * t500;
f32 t504 = t500 * v562;
f32 t505 = v562 * t496;
f32 t506 = v566 * t500;
f32 t507 = v566 * t495;
f32 t508 = t500 * v563;
f32 t509 = t496 * v563;
f32 t510 = v563 * t495;
f32 t511 = 1.0f - t505;
f32 t512 = 1.0f - t503;
f32 t513 = t504 - t507;
f32 t514 = t508 + t501;
f32 t515 = t504 + t507;
f32 t516 = t509 - t506;
f32 t517 = t508 - t501;
f32 t518 = t506 + t509;
f32 t519 = t511 - t510;
f32 t520 = t512 - t510;
f32 t521 = t512 - t505;
At<f32>(loc78, 0x50) = t514;
At<f32>(loc78, 0x54) = t502;
At<f32>(loc78, 0x60) = t516;
At<f32>(loc78, 0x64) = t499;
At<f32>(loc78, 0x68) = t517;
At<f32>(loc78, 0x6C) = t518;
At<f32>(loc78, 0x48) = t519;
At<f32>(loc78, 0x4C) = t513;
At<f32>(loc78, 0x58) = t515;
At<f32>(loc78, 0x5C) = t520;
At<f32>(loc78, 0x70) = t521;
At<f32>(loc78, 0x74) = t483;
u64 v568 = At<u64>((void*)v557, 0x0);
u64 v569 = At<u64>((void*)v568, 0x28);
u32 r54 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v569)(v557, t502, t499, t515, t521, t517, t505, t520, t518);
u64 v570 = At<u64>((void*)v558, 0x0);
u64 v571 = At<u64>((void*)v570, 0x28);
u32 r55 = ((u32 (*)(u64))v571)(v558);
u32 t522 = (u32)(r54 + (r55 << 2));
u64 t523 = (u64)(0xF080ull >> ((u64)t522 & 63));
if ((((u32)t523 >> 0) & 1) == 0) {
u64 v572 = At<u64>(loc4, 0x54);  // warm 1
m2507 = 0x0;  // warm 1
m2512 = v572;  // warm 1
goto tail173;  // warm 1
}
u64 t524 = (u64)(G_710179F490) + ((u64)t522 << 3);
u64 v573 = At<u64>((void*)t524, 0x0);
u32 r56 = ((u32 (*)(u64, void*, u64, void*, u64))v573)(v558, (loc78 + 0x90), v557, (loc78 + 0x48), v559);
u64 v574 = At<u64>(loc4, 0x54);
if (((r56 >> 0) & 1) == 0) {
m2507 = 0x0;
m2512 = v574;
goto tail173;
}
u64 v575 = self->mUnk2630;
u32 v576 = self->mUnk2628;
m2503 = v575;
m2502 = v576;
m2501 = v574;
}
m2544 = m2503;
m2543 = (u64)m2502;
m2539 = (u64)((u64)l73 + 0x4);
m2536 = 0x0;
m2542 = m2501;
goto tail193;
}
tail173:;
{
u64 v577 = self->mUnk2630;
u64 t525 = (u64)(l73 - v577);
u64 v578 = (u64)(s32)self->mUnk2628;
u64 t526 = (u64)(v577 + (v578 << 2));
u64 t527 = (u64)((s64)t525 >> 2);
u64 m2520;
u64 m2521;
u64 m2519;
if (t526 == (u64)((u64)l73 + 0x4)) {
m2520 = t527;
m2521 = v577;
m2519 = m2507;
} else {
u64 m2515;
u64 m2516;
u64 l79 = (u64)((u64)l73 + 0x4);
u64 l80 = t527;
for (;;) {
u32 v579 = At<u32>((void*)l79, 0x0);
u64 t528 = (u64)((u8*)v577) + (l80 << 2);
At<u32>((void*)t528, 0x0) = v579;
u64 v580 = self->mUnk2630;
u64 v581 = (u64)(s32)self->mUnk2628;
u64 t529 = (u64)(v580 + (v581 << 2));
if ((u64)((u64)l79 + 0x4) != t529) {
u64 nl79 = (u64)((u64)l79 + 0x4);
u64 nl80 = (u64)((u64)l80 + 0x1);
l79 = nl79;
l80 = nl80;
continue;
} else {
m2515 = v580;
m2516 = t529;
break;
}
}
m2520 = (u64)((u64)l80 + 0x1);
m2521 = m2515;
m2519 = m2516;
}
m2531 = m2520;
m2532 = m2521;
m2525 = m2519;
m2530 = m2512;
goto tail174;
}
tail174:;
{
self->mUnk2628 = (u32)m2531;
m2544 = m2532;
m2543 = m2531;
m2539 = l73;
m2536 = m2525;
m2542 = m2530;
goto tail193;
}
tail193:;
u64 t530 = (u64)(m2544 + ((u64)(s32)(u32)m2543 << 2));
if (m2539 != t530) {
u64 nl72 = m2536;
u64 nl73 = m2539;
u64 nl74 = m2542;
l72 = nl72;
l73 = nl73;
l74 = nl74;
continue;
} else {
m2555 = m2543;
m2554 = m2542;
break;
}
}
u64 v582 = At<u64>(loc4, 0xC);
if (!((u32)m2555 != 0)) {
m2562 = (u64)(u64)G_7101825338;
m2563 = v582;
m2567 = m2554;
goto tail167;
}
m2685 = m2554;
goto tail194;
}
tail167:;
{
__atomic_add_fetch((u32*)((u8*)m2562 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v583 = At<u64>((void*)m2563, 0x2E8);
if (v583 != 0) {
u64 v584 = At<u64>((void*)m2563, 0x2F0);
u32 m2573;
u32 t536 = __atomic_sub_fetch((u32*)((u8*)v584 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2573 = t536;
f32 m2574;
f32 m2575;
f32 m2576;
f32 m2577;
if ((s32)m2573 <= (s32)0x0u) {
u64 v585 = At<u64>((void*)m2563, 0x2F0);  // warm 1
u64 v586 = At<u64>((void*)v585, 0x0);  // warm 1
u64 v587 = At<u64>((void*)v586, 0x8);  // warm 1
Floats4f r57 = ((Floats4f (*)(u64))v587)(v585);  // warm 1
m2574 = r57.f0;  // warm 1
m2575 = r57.f1;  // warm 1
m2576 = r57.f2;  // warm 1
m2577 = r57.f3;  // warm 1
} else {
m2574 = JUNK_S(0);
m2575 = JUNK_S(1);
m2576 = JUNK_S(2);
m2577 = JUNK_S(3);
}
m2595 = m2563;
m2594 = m2562;
m2599 = m2567;
m2585 = m2574;
m2586 = m2575;
m2587 = m2576;
m2588 = m2577;
goto tail168;
}
m2614 = m2563;
m2618 = m2567;
m2604 = JUNK_S(0);
m2605 = JUNK_S(1);
m2606 = JUNK_S(2);
m2607 = JUNK_S(3);
m2613 = m2562;
goto tail169;
}
tail168:;
{
At<u64>((void*)m2595, 0x2E8) = 0x0;
At<u64>((void*)m2595, 0x2F0) = m2594;
__atomic_add_fetch((u32*)((u8*)m2594 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2614 = m2595;
m2618 = m2599;
m2604 = m2585;
m2605 = m2586;
m2606 = m2587;
m2607 = m2588;
m2613 = m2594;
goto tail169;
}
tail169:;
{
Floats4f r58 = Fn_71003EF5BC(m2614, m2618, m2604, m2605, m2606, m2607);
u32 m2622;
u32 t544 = __atomic_sub_fetch((u32*)((u8*)m2613 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2622 = t544;
f32 m2623;
f32 m2624;
f32 m2625;
f32 m2626;
if ((s32)m2622 <= (s32)0x0u) {
u64 v588 = At<u64>((void*)m2613, 0x0);  // warm 1
u64 v589 = At<u64>((void*)v588, 0x8);  // warm 1
Floats4f r59 = ((Floats4f (*)(u64))v589)(m2613);  // warm 1
m2623 = r59.f0;  // warm 1
m2624 = r59.f1;  // warm 1
m2625 = r59.f2;  // warm 1
m2626 = r59.f3;  // warm 1
} else {
m2623 = r58.f0;
m2624 = r58.f1;
m2625 = r58.f2;
m2626 = r58.f3;
}
m2640 = m2614;
m2644 = m2618;
m2632 = m2623;
m2633 = m2624;
m2634 = m2625;
m2635 = m2626;
goto tail170;
}
tail170:;
{
u64 v590 = At<u64>(loc4, 0x5C);
u64 v591 = At<u64>((void*)v590, 0x58);
if (v591 == 0) {
m2655 = m2640;  // warm 1
m2659 = m2644;  // warm 1
goto tail171;  // warm 1
}
u32 v592 = At<u32>((void*)m2640, 0x140);
if ((u32)(v592 + 0x1u) == 0) {
m2655 = m2640;  // warm 1
m2659 = m2644;  // warm 1
goto tail171;  // warm 1
}
u64 t547 = (u64)((u64)v592 & 0x7FFull);
u64 t548 = (u64)(v591 + (t547 << 3));
u64 v593 = At<u64>((void*)t548, 0x10);
if (v593 == 0) {
m2655 = m2640;  // warm 1
m2659 = m2644;  // warm 1
goto tail171;  // warm 1
}
u32 v594 = At<u32>((void*)v593, 0x0);
if (v594 != v592) {
m2655 = m2640;  // warm 1
m2659 = m2644;  // warm 1
goto tail171;  // warm 1
}
u64 v595 = At<u64>((void*)v593, 0x150);
u64 v596 = At<u64>((void*)v593, 0x158);
At<u64>(loc78, 0x90) = v595;
At<u64>(loc78, 0x98) = v596;
u32 v597 = At<u32>((void*)v593, 0x160);
At<u32>(loc78, 0xA0) = v597;
m2669 = m2640;
m2673 = m2644;
m2662 = m2632;
m2663 = m2633;
m2664 = m2634;
m2665 = m2635;
goto tail172;
}
tail171:;
{
new ((loc78 + 0x90)) Result(Fn_71003B45D0());
m2669 = m2655;
m2673 = m2659;
m2662 = JUNK_S(0);
m2663 = JUNK_S(1);
m2664 = JUNK_S(2);
m2665 = JUNK_S(3);
goto tail172;
}
tail172:;
{
u32 v598 = At<u32>(loc78, 0xA0);
u32 v599 = At<u32>(G_7101827630, 0);
u32 t549 = (u32)(v598 | v599);
At<u32>(loc78, 0xA0) = t549;
Fn_71003B4478(m2669, m2673, (loc78 + 0x90), m2662, m2663, m2664, m2665);
m2880 = m2673;
goto tail77;
}
tail194:;
m2698 = m2685;
}
m2711 = m2698;
}
m2725 = m2711;
}
m2739 = m2725;
}
m2753 = m2739;
}
m2773 = m2753;
}
m2793 = m2773;
}
m2813 = m2793;
}
m2833 = m2813;
}
m2859 = m2833;
}
m2906 = m2859;
goto tail197;
tail77:;
{
At<u32>(self, 0x26A8) = 0x0;
m2906 = m2880;
}
tail197:;
u64 v600 = At<u64>(loc4, 0x44);
u64 v601 = At<u64>(loc4, 0x14);
u64 t550 = (u64)((u64)(u64)self + 0x1420ull);
u32 v602 = self->mUnkEF8;
u64 r62 = Fn_Init3B4060(t550, m2906, v600, v601, (u64)v602);
u64 v603 = self->mUnk218;
u64 v604 = At<u64>(loc4, 0x1C);
u64 m2923;
u64 m2925;
if (v603 == 0) {
m2923 = r62;
m2925 = v600;
} else {
u64 m2915;
u64 m2917;
u64 l81 = v600;
u64 l82 = v603;
for (;;) {
u64 v605 = At<u64>((void*)l82, 0x18);
u64 v606 = At<u64>((void*)l82, 0x20);
u64 v607 = At<u64>((void*)l82, 0x28);
u64 t551 = (u64)(v605 + (u64)((s64)v607 >> 1));
u64 m2909;
if ((((u32)v607 >> 0) & 1) == 0) {
m2909 = v606;
} else {
u64 v608 = At<u64>((void*)t551, 0x0);
u64 t552 = (u64)((u8*)v608) + v606;
u64 v609 = At<u64>((void*)t552, 0x0);
m2909 = v609;
}
u64 v610 = At<u64>((void*)l82, 0x10);
u64 r63 = ((u64 (*)(u64, u64, u64, u64))m2909)(t551, m2906, l81, v601);
u64 v611 = At<u64>(loc4, 0x44);
if (v610 != 0) {
u64 nl81 = v611;
u64 nl82 = v610;
l81 = nl81;
l82 = nl82;
continue;
} else {
m2915 = r63;
m2917 = v611;
break;
}
}
m2923 = m2915;
m2925 = m2917;
}
m2938 = m2923;
m2942 = m2925;
m2951 = m2906;
m2948 = v604;
}
m2965 = m2938;
m2969 = m2942;
m2978 = m2951;
m2975 = m2948;
}
m2992 = m2965;
m2996 = m2969;
m3005 = m2978;
m3002 = m2975;
}
m3019 = m2992;
m3023 = m2996;
m3032 = m3005;
m3029 = m3002;
}
m3046 = m3019;
m3050 = m3023;
m3059 = m3032;
m3056 = m3029;
}
m3073 = m3046;
m3077 = m3050;
m3086 = m3059;
m3083 = m3056;
}
m3104 = m3073;
m3112 = m3077;
m3121 = m3086;
m3118 = m3083;
}
m3144 = m3104;
m3152 = m3112;
m3161 = m3121;
m3158 = m3118;
}
m3184 = m3144;
m3192 = m3152;
m3201 = m3161;
m3198 = m3158;
}
m3224 = m3184;
m3232 = m3192;
m3241 = m3201;
m3238 = m3198;
}
m3264 = m3224;
m3272 = m3232;
m3281 = m3241;
m3278 = m3238;
}
u64 v612 = self->mUnk2A8;
void* m3298;
u64 l83 = m3264;
u64 l84 = m3272;
u64 l85 = v612;
for (;;) {
if (l85 == 0) {
m3298 = (u8*)self + 0xF38;
break;
} else {
u64 v613 = At<u64>((void*)l85, 0x18);
u64 v614 = At<u64>((void*)l85, 0x20);
u64 v615 = At<u64>((void*)l85, 0x28);
u64 t553 = (u64)(v613 + (u64)((s64)v615 >> 1));
u64 m3289;
if ((((u32)v615 >> 0) & 1) == 0) {
m3289 = v614;
} else {
u64 v616 = At<u64>((void*)t553, 0x0);
u64 t554 = (u64)((u8*)v616) + v614;
u64 v617 = At<u64>((void*)t554, 0x0);
m3289 = v617;
}
u64 v618 = At<u64>((void*)l85, 0x10);
u64 r64 = ((u64 (*)(u64, u64, u64, f32))m3289)(t553, m3281, l84, JUNK_S(0));
if ((((u32)r64 >> 0) & 1) == 0) {
u64 nl83 = r64;
u64 nl85 = v618;
l83 = nl83;
l85 = nl85;
continue;
} else {
m3298 = G_71013BFA7C;
break;
}
}
}
f32 v619 = At<f32>((void*)m3298, 0x0);
f32 v620 = At<f32>((void*)m3298, 0x4);
f32 v621 = At<f32>((void*)m3298, 0x8);
u64 t555 = (u64)((u64)(u64)self + 0x1420ull);
u64 v622 = At<u64>(loc4, 0x4C);
u64 t556 = (u64)((u64)(u64)self + 0x106Cull);
u32 v623 = self->mUnkEF8;
Fn_Init3B41BC(t555, m3281, v622, t556, (u64)v623, v619, v620, v621, f0);
u32 v624 = self->mUnkFD8;
u64 m3518;
u64 m3522;
if ((u32)(v624 + 0x1u) == 0) {
m3518 = v622;
m3522 = m3281;
} else {
u64 t557 = (u64)((u64)v624 & 0x1FFFFull);
u64 t558 = (u64)(t557 << 4);
u64 t559 = (u64)((u8*)m3281 + 0x570160) + t558;
u64 v625 = At<u64>((void*)t559, 0x0);
u64 m3497;
u64 m3500;
if (v625 == 0) {
m3497 = v622;
m3500 = m3281;
} else {
u32 v626 = At<u32>((void*)v625, 0x18);
u64 m3476;
u64 m3479;
if (v626 != v624) {
m3476 = v622;
m3479 = m3281;
} else {
u32 v627 = (u32)At<u8>((void*)v625, 0x1C);
u32 t560 = (u32)(v627 & 0x6u);
u64 m3455;
u64 m3458;
if (t560 != 0x2u) {
m3455 = v622;
m3458 = m3281;
} else {
u64 v628 = self->mUnk20;
u64 v629 = At<u64>((void*)v625, 0x20);
u64 v630 = At<u64>((void*)v628, 0x38);
f32 v631 = At<f32>((void*)v630, 0x3C);
f32 v632 = At<f32>((void*)v630, 0x40);
f32 v633 = At<f32>((void*)v630, 0x44);
u32 v634 = self->mUnkFDC;
f32 m3354;
u64 m3349;
u64 m3359;
if (!((u32)(v634 + 0x1u) != 0)) {
m3349 = m3281;
goto tail198;
}
{
u32 v635 = At<u32>((void*)v629, 0xF8);
u64 m3310;
u64 m3305;
u64 m3307;
u64 m3316;
u64 m3325;
u64 m3330;
u64 m3335;
if (v635 == 0) {
goto tail199;
} else {
u64 v636 = At<u64>((void*)v629, 0x120);
u64 v637 = At<u64>((void*)v636, 0x0);
if (v637 == 0) {
goto tail199;
} else {
m3325 = v637;
m3330 = m3281;
goto tail202;
}
}
tail199:;
{
u64 v638 = At<u64>((void*)v629, 0xD0);
u64 v639 = (u64)(s32)At<u32>((void*)v629, 0xC8);
if ((u32)v639 == 0) {
m3310 = v638;
m3305 = v639;
m3307 = v638;
goto tail200;
}
u64 t561 = (u64)(v639 << 2);
u64 l86 = v638;
u64 l87 = t561;
for (;;) {
u32 v640 = At<u32>((void*)l86, 0x0);
if (v640 == 0xDF31EC16u) {
m3310 = v638;
m3305 = v639;
m3307 = l86;
goto tail200;
} else {
u64 t562 = (u64)(l87 - 0x4ull);
if (l87 != 0x4ull) {
u64 nl86 = (u64)((u64)l86 + 0x4);
u64 nl87 = t562;
l86 = nl86;
l87 = nl87;
continue;
} else {
break;
}
}
}
m3316 = (u64)(u64)G_71013CE3C0;
goto tail201;
}
tail200:;
{
u64 t563 = (u64)(m3310 + (m3305 << 2));
u64 m3312;
if (m3307 != t563) {
u64 v641 = At<u64>((void*)v629, 0xB0);
u64 t564 = (u64)(m3307 - m3310);
u64 t565 = (u64)(v641 + t564);
m3312 = t565;
} else {
m3312 = (u64)(u64)G_71013CE3C0;
}
m3316 = m3312;
goto tail201;
}
tail201:;
{
u32 v642 = At<u32>((void*)m3316, 0x0);
u64 v643 = At<u64>(loc4, 0x54);
if ((u32)(v642 + 0x1u) == 0) {
m3349 = v643;
goto tail198;
} else {
u64 t566 = (u64)((u64)v642 & 0x1FFFFull);
u64 t567 = (u64)(t566 << 4);
u64 t568 = (u64)((u8*)m3281 + 0x570160) + t567;
u64 v644 = At<u64>((void*)t568, 0x0);
if (v644 == 0) {
m3349 = v643;
goto tail198;
} else {
u32 v645 = At<u32>((void*)v644, 0x18);
if (v645 != v642) {
m3349 = v643;
goto tail198;
} else {
u32 v646 = (u32)At<u8>((void*)v644, 0x1C);
u32 t569 = (u32)(v646 & 0x6u);
if (t569 != 0x2u) {
m3349 = v643;
goto tail198;
} else {
u64 v647 = At<u64>((void*)v644, 0x0);
u64 v648 = At<u64>((void*)v647, 0x10);
u32 r66 = ((u32 (*)(u64))v648)(v644);
if (r66 != 0xDF31EC16u) {
m3349 = v643;
goto tail198;
} else {
u64 v649 = At<u64>((void*)v644, 0x148);
if (v649 != 0) {
m3325 = v649;
m3330 = v643;
goto tail202;
} else {
m3349 = v643;
goto tail198;
}
}
}
}
}
}
}
tail202:;
{
u64 v650 = At<u64>((void*)m3325, 0x0);
u64 v651 = At<u64>((void*)v650, 0x90);
u64 r67 = ((u64 (*)(u64))v651)(m3325);
if (r67 == 0) {
m3349 = m3330;
goto tail198;
}
u32 v652 = self->mUnkFDC;
new ((loc78 + 0x18)) Result(Fn_NodeMatrixA7714(r67, (u64)v652));
m3335 = m3330;
goto tail204;
}
tail204:;
m3354 = JUNK_S(2);
m3359 = m3335;
goto tail209;
}
tail198:;
{
u64 v653 = At<u64>((void*)v629, 0x38);
Floats3f r69 = Fn_memcpy((u64)(u64)(loc78 + 0x18), v653, 0x30);
m3354 = r69.f2;
m3359 = m3349;
}
tail209:;
u64 v654 = self->mUnk30;
f32 v655 = At<f32>((void*)v654, 0xDA8);
f32 v656 = At<f32>((void*)v654, 0xDD0);
At<u32>(loc78, 0x0) = 0x80000000;
At<u32>(loc78, 0x8) = 0x80000000;
u64 v657 = At<u64>(loc4, 0x24);
u32 v658 = (u32)At<u8>((void*)v657, 0x0);
f32 t570 = -(v655);
At<f32>(loc78, 0xC) = v656;
At<void*>(loc78, 0x10) = (u8*)v657 + 0x1;
At<f32>(loc78, 0x4) = t570;
u32 m3368;
f32 m3360;
f32 m3361;
f32 m3363;
u64 m3370;
if (((v658 >> 0) & 1) != 0) {
f32 v659 = self->mUnk1030;
f32 v660 = self->mUnk102C;
u64 t571 = (u64)((u64)(u64)self + 0x103Aull);
f32 v661 = At<f32>(loc78, 0x18);
f32 v662 = At<f32>(loc78, 0x1C);
f32 t572 = v659 * v662;
f32 v663 = self->mUnk1034;
f32 v664 = At<f32>(loc78, 0x20);
f32 t573 = __builtin_elementwise_fma(v661, v660, t572);
f32 v665 = At<f32>(loc78, 0x30);
f32 t574 = __builtin_elementwise_fma(v664, v663, t573);
u64 v666 = At<u64>(G_71013BFAA0, 0);
f32 v667 = At<f32>(loc78, 0x28);
f32 v668 = At<f32>(loc78, 0x2C);
u32 v669 = At<u32>(G_71013BFAA0, 0x8);
At<u32>(loc4, 0x6C) = v669;
At<u64>(loc4, 0x64) = v666;
f32 t575 = v659 * v668;
f32 t576 = __builtin_elementwise_fma(v667, v660, t575);
f32 t577 = __builtin_elementwise_fma(v665, v663, t576);
f32 v670 = At<f32>(loc78, 0x38);
f32 v671 = At<f32>(loc78, 0x3C);
f32 t578 = v659 * v671;
f32 v672 = At<f32>(loc78, 0x40);
f32 t579 = __builtin_elementwise_fma(v670, v660, t578);
f32 t580 = __builtin_elementwise_fma(v672, v663, t579);
m3368 = 0x1;
m3360 = t574;
m3361 = t577;
m3363 = t580;
m3370 = t571;
} else {
m3368 = 0x0;
m3360 = t570;
m3361 = v656;
m3363 = m3354;
m3370 = 0x0;
}
u32 t581 = __builtin_bit_cast(u32, f0);
u32 t582 = (u32)(0x1u & ~ (v658 >> 5));
At<u8>(loc78, 0xC8) = (u8)m3368;
u64 t583 = (u64)((u64)t581 | ((u64)t582 << 32));
if (!(((v658 >> 0) & 1) == 0)) {
u64 v673 = At<u64>(loc4, 0x64);
At<f32>(loc78, 0x90) = m3360;
At<f32>(loc78, 0x94) = m3361;
At<u32>(loc78, 0x9C) = 0x43B40000;
u32 v674 = At<u32>(loc4, 0x6C);
At<f32>(loc78, 0x98) = m3363;
At<u8>(loc78, 0xC0) = 0x0;
At<u32>(loc78, 0xB0) = v674;
At<u64>(loc78, 0xA0) = m3370;
At<u64>(loc78, 0xA8) = v673;
}
Fn_Init3B3ED0(m3359, v628, (loc78 + 0x18), (u8*)self + 0xFE0, (u8*)self + 0xFF0, (loc78 + 0x0), t583, (loc78 + 0x90));
u64 v675 = At<u64>((void*)v628, 0x38);
f32 v676 = At<f32>((void*)v675, 0x3C);
f32 v677 = At<f32>((void*)v675, 0x40);
f32 v678 = At<f32>((void*)v675, 0x44);
u32 v679 = (u32)At<u8>((void*)v657, 0x1);
if (!(v679 == 0)) {
u32 v680 = self->mUnk103C;
u32 v681 = At<u32>(G_71019F8424, 0);
if (!(v680 == v681)) {
u64 v682 = At<u64>((void*)v625, 0x20);
u32 v683 = At<u32>((void*)v625, 0x18);
At<u32>(loc78, 0x48) = v683;
u64 v684 = At<u64>((void*)v682, 0x38);
At<u8>(loc78, 0x7C) = 0x1;
f32 r71 = ((f32 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(loc78 + 0x4C), v684, 0x30);
At<u64>(loc78, 0x80) = 0x0;
At<void*>(loc78, 0x88) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v685 = At<u64>((void*)v625, 0x10);
u64 v686 = (u64)(s32)At<u32>((void*)v685, 0x30);
if (!((u32)v686 == 0)) {
u64 v687 = At<u64>((void*)v685, 0x38);
u64 t588 = (u64)(v686 << 6);
f32 l88 = r71;
u64 l89 = 0x0;
u64 l90 = v687;
u64 l91 = t588;
for (;;) {
u32 v688 = At<u32>((void*)l90, 0x0);
u64 m3380;
if (v688 == v680) {
Fn_FireConnection(v625, m3359, l90, (loc78 + 0x80), (loc78 + 0x48));
m3380 = 0x0;
} else {
m3380 = l89;
}
u64 t589 = (u64)(l91 - 0x40ull);
if (l91 != 0x40ull) {
u64 nl89 = m3380;
u64 nl90 = (u64)((u64)l90 + 0x40);
u64 nl91 = t589;
l89 = nl89;
l90 = nl90;
l91 = nl91;
continue;
} else {
break;
}
}
}
u64 v689 = At<u64>(loc78, 0x88);
u32 m3403;
u32 t591 = __atomic_sub_fetch((u32*)((u8*)v689 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m3403 = t591;
if ((s32)m3403 <= (s32)0x0u) {
u64 v690 = At<u64>(loc78, 0x88);
u64 v691 = At<u64>((void*)v690, 0x0);
u64 v692 = At<u64>((void*)v691, 0x8);
((void (*)(u64))v692)(v690);
}
u32 v693 = At<u32>(G_71019F8424, 0);
self->mUnk103C = v693;
}
}
f32 t594 = v676 - v631;
u64 v694 = At<u64>(loc4, 0x4C);
f32 t595 = v677 - v632;
f32 t596 = v678 - v633;
f32 t597 = 1.0f / f0;
f32 t598 = t597 * t594;
f32 t599 = t597 * t595;
f32 t600 = t597 * t596;
self->mUnk1020 = t598;
self->mUnk1024 = t599;
self->mUnk1028 = t600;
m3455 = v694;
m3458 = m3359;
}
m3476 = m3455;
m3479 = m3458;
}
m3497 = m3476;
m3500 = m3479;
}
m3518 = m3497;
m3522 = m3500;
}
u64 v695 = (u64)(s32)self->mUnk360;
u64 m3569;
u64 m3563;
u64 m3565;
u64 m3568;
u64 m3578;
f32 m3550;
f32 m3560;
f32 m3574;
f32 m3643;
f32 m3551;
f32 m3561;
f32 m3575;
f32 m3644;
f32 m3552;
f32 m3562;
f32 m3576;
f32 m3647;
f32 m3542;
f32 m3543;
f32 m3544;
if ((u32)v695 == 0) {
u64 v696 = At<u64>((void*)m3518, 0x78);
At<u64>(loc78, 0x90) = v696;
u32 v697 = At<u32>((void*)m3518, 0x80);
f32 v698 = self->mUnk1090;
f32 v699 = self->mUnk1080;
f32 v700 = self->mUnk1070;
At<u32>(loc78, 0x98) = v697;
u32 v701 = self->mUnkF5C;
if (!(v701 == 0)) {
m3550 = 1.0f;
m3551 = 0.0f;
m3552 = 0.0f;
goto tail210;
}
m3542 = v699;
m3543 = v698;
m3544 = v700;
} else {
u64 v702 = self->mUnkC80;
u32 v703 = At<u32>((void*)m3518, 0x4);
u32 v704 = At<u32>((void*)v702, 0x34);
u64 t601 = (u64)((v704 != v703) ? v702 : (u64)((u64)v702 + 0x48));
f32 v705 = At<f32>((void*)t601, 0x8);
f32 v706 = At<f32>((void*)t601, 0xC);
f32 v707 = At<f32>((void*)t601, 0x10);
f32 m3535;
f32 m3536;
f32 m3537;
if ((u32)v695 == 0x1u) {
m3535 = v706;
m3536 = v707;
m3537 = v705;
} else {
u64 t602 = (u64)((u64)(s64)(s32)(u32)v695 * (u64)(s64)(s32)0x90u);
u64 t603 = (u64)(t602 - 0x90ull);
f32 m3529;
f32 m3530;
f32 m3531;
f32 l92 = v706;
f32 l93 = v707;
f32 l94 = v705;
u64 l95 = t603;
u64 l96 = (u64)((u64)v702 + 0x90);
for (;;) {
u32 v708 = At<u32>((void*)l96, 0x34);
u64 t604 = (u64)((v708 != v703) ? l96 : (u64)((u64)l96 + 0x48));
f32 v709 = At<f32>((void*)t604, 0xC);
f32 m3525;
f32 m3526;
f32 m3527;
if (!(v709 > l92)) {
m3525 = l92;
m3526 = l93;
m3527 = l94;
} else {
f32 v710 = At<f32>((void*)t604, 0x8);
f32 v711 = At<f32>((void*)t604, 0x10);
m3525 = v709;
m3526 = v711;
m3527 = v710;
}
u64 t605 = (u64)(l95 - 0x90ull);
if (l95 != 0x90ull) {
f32 nl92 = m3525;
f32 nl93 = m3526;
f32 nl94 = m3527;
u64 nl95 = t605;
u64 nl96 = (u64)((u64)l96 + 0x90);
l92 = nl92;
l93 = nl93;
l94 = nl94;
l95 = nl95;
l96 = nl96;
continue;
} else {
m3529 = m3525;
m3530 = m3526;
m3531 = m3527;
break;
}
}
m3535 = m3529;
m3536 = m3530;
m3537 = m3531;
}
u64 v712 = At<u64>((void*)m3518, 0x78);
At<u64>(loc78, 0x90) = v712;
u32 v713 = At<u32>((void*)m3518, 0x80);
At<u32>(loc78, 0x98) = v713;
u32 v714 = self->mUnkF5C;
if (v714 != 0) {
m3550 = m3535;
m3551 = m3536;
m3552 = m3537;
goto tail210;
}
m3542 = m3535;
m3543 = m3536;
m3544 = m3537;
}
m3643 = m3542;
m3644 = m3543;
m3647 = m3544;
goto tail213;
tail210:;
{
u64 v715 = self->mUnk20;
u64 v716 = At<u64>((void*)v715, 0xF0);
u64 v717 = (u64)(s32)At<u32>((void*)v715, 0xE8);
if ((u32)v717 == 0) {
m3569 = v716;  // warm 1
m3563 = v717;  // warm 1
m3565 = v716;  // warm 1
m3568 = v715;  // warm 1
m3560 = m3550;  // warm 1
m3561 = m3551;  // warm 1
m3562 = m3552;  // warm 1
goto tail211;  // warm 1
}
u64 t606 = (u64)(v717 << 2);
u64 l97 = v716;
u64 l98 = t606;
for (;;) {
u32 v718 = At<u32>((void*)l97, 0x0);
if (v718 == 0x97EE0FEAu) {
m3569 = v716;  // warm 1
m3563 = v717;  // warm 1
m3565 = l97;  // warm 1
m3568 = v715;  // warm 1
m3560 = m3550;  // warm 1
m3561 = m3551;  // warm 1
m3562 = m3552;  // warm 1
goto tail211;  // warm 1
} else {
u64 t607 = (u64)(l98 - 0x4ull);
if (l98 != 0x4ull) {
u64 nl97 = (u64)((u64)l97 + 0x4);
u64 nl98 = t607;
l97 = nl97;
l98 = nl98;
continue;
} else {
break;
}
}
}
m3578 = (u64)(u64)G_71013CE3C0;
m3574 = m3550;
m3575 = m3551;
m3576 = m3552;
goto tail212;
}
tail211:;
{
u64 t608 = (u64)(m3569 + (m3563 << 2));
u64 m3570;
if (m3565 == t608) {
m3570 = (u64)(u64)G_71013CE3C0;
} else {
u64 v719 = At<u64>((void*)m3568, 0xB0);
u64 t609 = (u64)(m3565 - m3569);
u64 t610 = (u64)(v719 + t609);
m3570 = t610;
}
m3578 = m3570;
m3574 = m3560;
m3575 = m3561;
m3576 = m3562;
goto tail212;
}
tail212:;
{
u32 v720 = At<u32>((void*)m3578, 0x0);
if (!((u32)(v720 + 0x1u) == 0)) {
u64 t611 = (u64)((u64)v720 & 0x1FFFFull);
u64 t612 = (u64)(m3522 + (t611 << 4));
u64 t613 = (u64)((u8*)t612) + 0x570160ull;
u64 v721 = At<u64>((void*)t613, 0x0);
if (!(v721 == 0)) {
u32 v722 = At<u32>((void*)v721, 0x18);
if (!(v722 != v720)) {
u32 v723 = (u32)At<u8>((void*)v721, 0x1C);
u32 t614 = (u32)(v723 & 0x6u);
if (!(t614 != 0x2u)) {
u64 v724 = At<u64>((void*)v721, 0x0);
u64 v725 = At<u64>((void*)v724, 0x10);
u32 r74 = ((u32 (*)(u64, f32, f32, f32, f32))v725)(v721, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if (!(r74 != 0x97EE0FEAu)) {
u64 v726 = At<u64>((void*)v721, 0x0);
u64 v727 = At<u64>((void*)v726, 0x10);
u32 r75 = ((u32 (*)(u64))v727)(v721);
if (!(r75 != 0x97EE0FEAu)) {
f32 v728 = At<f32>((void*)v721, 0x598);
At<f32>(loc78, 0x90) = v728;
f32 v729 = At<f32>((void*)v721, 0x5A0);
At<f32>(loc78, 0x98) = v729;
}
}
}
}
}
}
m3643 = m3574;
m3644 = m3575;
m3647 = m3576;
goto tail213;
}
tail213:;
u64 v730 = self->mUnk20;
u64 v731 = At<u64>((void*)v730, 0xF0);
u64 v732 = (u64)(s32)At<u32>((void*)v730, 0xE8);
u64 m3661;
u64 m3668;
if ((u32)v732 == 0) {
m3661 = v731;
goto tail215;
}
{
u64 t615 = (u64)(v732 << 2);
u64 l99 = v731;
u64 l100 = t615;
for (;;) {
u32 v733 = At<u32>((void*)l99, 0x0);
if (v733 == 0xDD144F63u) {
m3661 = l99;
goto tail215;
} else {
u64 t616 = (u64)(l100 - 0x4ull);
if (l100 != 0x4ull) {
u64 nl99 = (u64)((u64)l99 + 0x4);
u64 nl100 = t616;
l99 = nl99;
l100 = nl100;
continue;
} else {
break;
}
}
}
m3668 = (u64)(u64)G_71013CE3C0;
goto tail216;
}
tail215:;
{
u64 t617 = (u64)(v731 + (v732 << 2));
u64 m3664;
if (m3661 == t617) {
m3664 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v734 = At<u64>((void*)v730, 0xB0);
u64 t618 = (u64)(m3661 - v731);
u64 t619 = (u64)(v734 + t618);
m3664 = t619;
}
m3668 = m3664;
}
tail216:;
u32 v735 = At<u32>((void*)m3668, 0x0);
f32 m3697;
f32 m3698;
f32 m3701;
if ((u32)(v735 + 0x1u) == 0) {
goto tail217;  // warm 1
}
{
u64 t620 = (u64)((u64)v735 & 0x1FFFFull);
u64 t621 = (u64)(m3522 + (t620 << 4));
u64 t622 = (u64)((u8*)t621) + 0x570160ull;
u64 v736 = At<u64>((void*)t622, 0x0);
if (v736 == 0) {
goto tail217;  // warm 1
}
u32 v737 = At<u32>((void*)v736, 0x18);
if (v737 != v735) {
goto tail217;  // warm 1
}
u32 v738 = (u32)At<u8>((void*)v736, 0x1C);
u32 t623 = (u32)(v738 & 0x6u);
if (t623 != 0x2u) {
goto tail217;  // warm 1
}
u64 v739 = At<u64>((void*)v736, 0x0);
u64 v740 = At<u64>((void*)v739, 0x10);
u32 r76 = ((u32 (*)(u64, f32, f32, f32, f32))v740)(v736, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if (r76 != 0xDD144F63u) {
goto tail217;  // warm 1
}
u64 v741 = At<u64>((void*)v736, 0x0);
u64 v742 = At<u64>((void*)v741, 0x10);
u32 r77 = ((u32 (*)(u64))v742)(v736);
if (r77 != 0xDD144F63u) {
goto tail217;  // warm 1
}
u32 v743 = (u32)At<u8>((void*)v736, 0xC8);
f32 m3678;
f32 m3679;
f32 m3680;
if (v743 != 0) {
u64 v744 = At<u64>((void*)v736, 0xAC);  // warm 1
At<u64>(loc78, 0x90) = v744;  // warm 1
f32 v745 = At<f32>((void*)v736, 0xB4);  // warm 1
u32 v746 = (u32)At<u8>((void*)v736, 0xC4);  // warm 1
At<f32>(loc78, 0x98) = v745;  // warm 1
f32 m3674;  // warm 1
f32 m3675;  // warm 1
f32 m3676;  // warm 1
if (v746 == 0) {  // warm 1
f32 v747 = self->mUnk1070;  // warm 1
f32 v748 = self->mUnk1080;  // warm 1
f32 v749 = self->mUnk1090;  // warm 1
m3674 = v748;  // warm 1
m3675 = v749;  // warm 1
m3676 = v747;  // warm 1
} else {
f32 v750 = At<f32>((void*)v736, 0xB8);  // warm 1
f32 v751 = At<f32>((void*)v736, 0xBC);  // warm 1
f32 v752 = At<f32>((void*)v736, 0xC0);  // warm 1
m3674 = v751;  // warm 1
m3675 = v752;  // warm 1
m3676 = v750;  // warm 1
}
m3678 = m3674;  // warm 1
m3679 = m3675;  // warm 1
m3680 = m3676;  // warm 1
} else {
m3678 = m3643;
m3679 = m3644;
m3680 = m3647;
}
m3697 = m3678;
m3698 = m3679;
m3701 = m3680;
goto tail219;
}
tail217:;
{
m3697 = m3643;
m3698 = m3644;
m3701 = m3647;
}
tail219:;
u32 v753 = At<u32>(loc78, 0x90);
f32 m3720;
f32 m3719;
f32 m3718;
if ((u32)(0x7F800000u & (u32)~v753) == 0) {
goto tail220;
}
{
u32 v754 = At<u32>(loc78, 0x94);
if ((u32)(0x7F800000u & (u32)~v754) == 0) {
goto tail220;
}
u32 v755 = At<u32>(loc78, 0x98);
if ((u32)(0x7F800000u & (u32)~v755) == 0) {
goto tail220;
}
f32 t624 = __builtin_bit_cast(f32, v753);
f32 t625 = __builtin_bit_cast(f32, v754);
f32 t626 = t625 * t625;
f32 t627 = __builtin_bit_cast(f32, v755);
f32 t628 = __builtin_elementwise_fma(t624, t624, t626);
f32 v756 = At<f32>(G_71013BE960, 0);
f32 t629 = __builtin_elementwise_fma(t627, t627, t628);
if (!(t629 >= v756)) {
goto tail220;
}
Floats3f r78 = Fn_Normalized((loc78 + 0x90));
m3720 = r78.f2;
m3719 = r78.f1;
m3718 = r78.f0;
goto tail223;
}
tail220:;
{
f32 v757 = self->mUnk1074;
f32 v758 = self->mUnk1084;
f32 v759 = self->mUnk1094;
m3720 = v759;
m3719 = v758;
m3718 = v757;
}
tail223:;
f32 t630 = -(m3697 * m3720);
f32 t631 = __builtin_elementwise_fma(m3719, m3698, t630);
f32 t632 = -(m3698 * m3718);
f32 t633 = __builtin_elementwise_fma(m3720, m3701, t632);
u32 t634 = __builtin_bit_cast(u32, t631);
f32 t635 = -(m3701 * m3719);
f32 t636 = __builtin_elementwise_fma(m3718, m3697, t635);
u32 t637 = (u32)(0x7F800000u & ~ t634);
u32 t638 = __builtin_bit_cast(u32, t633);
u32 t639 = (u32)(0x7F800000u & ~ t638);
u32 t640 = __builtin_bit_cast(u32, t636);
u32 t641 = (u32)(0x7F800000u & ~ t640);
f32 m3733;
u64 m3745;
f32 m3732;
f32 m3744;
if (((t637 != 0x0u) ? t639 != 0x0u : 0) ? t641 == 0x0u : 1) {
m3732 = JUNK_S(7);  // warm 1
goto tail224;  // warm 1
}
{
f32 t642 = t633 * t633;
f32 t643 = __builtin_elementwise_fma(t631, t631, t642);
f32 v760 = At<f32>(G_71013BE960, 0);
f32 t644 = __builtin_elementwise_fma(t636, t636, t643);
if (!(t644 >= v760)) {
m3732 = v760;  // warm 1
goto tail224;  // warm 1
}
v4f t645 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t633, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t631, vdupq_n_f32(0), 0), 1);
f64 v761 = At<f64>((void*)m3518, 0x120);
f64 v762 = At<f64>((void*)m3518, 0x128);
u64 v763 = self->mUnk30;
u64 t646 = (u64)((u64)(u64)self + 0x1080ull);
v4f t647 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t636, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t648 = vcombine_f32(vget_low_f32(vmulq_f32(t645, t645)), vdup_n_f32(0));
v4f t649 = vcombine_f32(vget_low_f32(vmulq_f32(t647, t647)), vdup_n_f32(0));
v4f t650 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t647), 0), vreinterpretq_u64_f32(t645), 1));
f32 t651 = -(m3718);
v4f t652 = vcombine_f32(vget_low_f32(vaddq_f32(t649, t648)), vdup_n_f32(0));
v4f t653 = vcombine_f32(vpadd_f32(vget_low_f32(t652), vget_low_f32(t652)), vdup_n_f32(0));
v4f t654 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t653)), vdup_n_f32(0));
v4f t655 = vcombine_f32(vget_low_f32(vmulq_f32(t654, t654)), vdup_n_f32(0));
v4f t656 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t653, t655)), vdup_n_f32(0));
v4f t657 = vcombine_f32(vget_low_f32(vmulq_f32(t654, t656)), vdup_n_f32(0));
v4f t658 = vcombine_f32(vget_low_f32(vmulq_f32(t657, t657)), vdup_n_f32(0));
v4f t659 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t653, t658)), vdup_n_f32(0));
v4f t660 = vcombine_f32(vget_low_f32(vmulq_f32(t657, t659)), vdup_n_f32(0));
f32 t661 = -(m3719);
v4f t662 = vmulxq_laneq_f32(t650, t660, 0);
f32 t663 = -(m3720);
f32 t664 = t663 * vgetq_lane_f32(t662, 0);
f32 t665 = t661 * vgetq_lane_f32(t662, 2);
f32 t666 = __builtin_elementwise_fma(m3720, vgetq_lane_f32(t662, 1), t665);
f32 t667 = t651 * vgetq_lane_f32(t662, 1);
f32 t668 = __builtin_elementwise_fma(m3719, vgetq_lane_f32(t662, 0), t667);
f32 t669 = __builtin_elementwise_fma(m3718, vgetq_lane_f32(t662, 2), t664);
v4f t670 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t668, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t671 = vcombine_f32(vget_low_f32(vmulq_f32(t670, t670)), vdup_n_f32(0));
v4f t672 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t666, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t673 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t669, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t666, vdupq_n_f32(0), 0), 1);
v4f t674 = vcombine_f32(vget_low_f32(vmulq_f32(t673, t673)), vdup_n_f32(0));
v4f t675 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t669, vdupq_n_f32(0), 0), 0), t672, 1);
v4f t676 = vcombine_f32(vget_low_f32(vaddq_f32(t671, t674)), vdup_n_f32(0));
f64 v764 = At<f64>((void*)m3518, 0x28);
f64 v765 = At<f64>((void*)m3518, 0x30);
f64 t677 = v765 - v762;
f64 v766 = At<f64>((void*)m3518, 0x38);
v4f t678 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t668, vdupq_n_f32(0), 0), 0), t675, 2);
f64 t679 = v764 - v761;
f32 v767 = At<f32>((void*)v763, 0xDA8);
f32 t680 = (f32)t677;
v4f t681 = vcombine_f32(vpadd_f32(vget_low_f32(t676), vget_low_f32(t676)), vdup_n_f32(0));
v4f t682 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t681)), vdup_n_f32(0));
v4f t683 = vcombine_f32(vget_low_f32(vmulq_f32(t682, t682)), vdup_n_f32(0));
v4f t684 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t681, t683)), vdup_n_f32(0));
v4f t685 = vcombine_f32(vget_low_f32(vmulq_f32(t682, t684)), vdup_n_f32(0));
v4f t686 = vcombine_f32(vget_low_f32(vmulq_f32(t685, t685)), vdup_n_f32(0));
v4f t687 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t681, t686)), vdup_n_f32(0));
f64 v768 = At<f64>((void*)m3518, 0x130);
self->mUnk1074 = m3718;
f32 t688 = vgetq_lane_f32(t662, 1);
self->mUnk1084 = m3719;
f32 t689 = (f32)t679;
f32 t690 = v767 + t680;
self->mUnk1094 = m3720;
f64 t691 = v766 - v768;
f32 t692 = vgetq_lane_f32(t662, 2);
f32 t693 = -(vgetq_lane_f32(t662, 0));
self->mUnk1078 = t689;
self->mUnk1088 = t690;
self->mUnk106C = t693;
f32 t694 = -(t688);
v4f t695 = vcombine_f32(vget_low_f32(vmulq_f32(t685, t687)), vdup_n_f32(0));
f32 t696 = (f32)t691;
self->mUnk107C = t694;
v4f t697 = vmulxq_laneq_f32(t678, t695, 0);
f32 t698 = -(t692);
f32 t699 = t696 + 0.0f;
self->mUnk108C = t698;
At<f32>((void*)t646, 0x0) = vgetq_lane_f32(t697, 1);
self->mUnk1070 = vgetq_lane_f32(t697, 0);
u64 t700 = (u64)((u64)(u64)self + 0x1090ull);
At<f32>((void*)t700, 0x0) = vgetq_lane_f32(t697, 2);
m3733 = t699;
m3745 = v763;
m3744 = v767;
goto tail225;
}
tail224:;
{
f64 v769 = At<f64>((void*)m3518, 0x28);
f64 v770 = At<f64>((void*)m3518, 0x30);
u64 v771 = self->mUnk30;
f64 v772 = At<f64>((void*)m3518, 0x120);
f64 v773 = At<f64>((void*)m3518, 0x128);
f64 t701 = v770 - v773;
f64 v774 = At<f64>((void*)m3518, 0x130);
f64 t702 = v769 - v772;
f64 v775 = At<f64>((void*)m3518, 0x38);
f32 t703 = (f32)t701;
f64 t704 = v775 - v774;
f32 v776 = At<f32>((void*)v771, 0xDA8);
f32 t705 = (f32)t702;
f32 t706 = m3701 * v776;
f32 t707 = (f32)t704;
f32 t708 = m3697 * v776;
f32 t709 = m3698 * v776;
f32 t710 = t706 + t705;
f32 t711 = t708 + t703;
self->mUnk1078 = t710;
f32 t712 = t709 + t707;
self->mUnk1088 = t711;
m3733 = t712;
m3745 = v771;
m3744 = m3732;
}
tail225:;
self->mUnk1098 = m3733;
f32 v777 = At<f32>((void*)m3518, 0x84);
f32 v778 = At<f32>((void*)m3518, 0x88);
f32 t713 = v777 * v777;
f32 t714 = __builtin_elementwise_fma(v778, v778, t713);
f32 v779 = At<f32>((void*)m3518, 0x8C);
f32 t715 = __builtin_elementwise_fma(v779, v779, t714);
f32 m3747;
if (!(t715 > 0.0f)) {
m3747 = 0.0f;
} else {
u64 v780 = At<u64>(loc4, 0x2C);
u64 v781 = At<u64>(loc4, 0x34);
f64 v782 = At<f64>(G_71013BF2E0, 0);
v4f t716 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t715, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v780), vcreate_u64(v781))), 0);
v4f t717 = vcombine_f32(vget_low_f32(vmaxq_f32(t716, vreinterpretq_f32_f64(vsetq_lane_f64(v782, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t718 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t717)), vdup_n_f32(0));
v4f t719 = vcombine_f32(vget_low_f32(vmulq_f32(t718, t718)), vdup_n_f32(0));
v4f t720 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t717, t719)), vdup_n_f32(0));
v4f t721 = vcombine_f32(vget_low_f32(vmulq_f32(t718, t720)), vdup_n_f32(0));
v4f t722 = vcombine_f32(vget_low_f32(vmulq_f32(t721, t721)), vdup_n_f32(0));
v4f t723 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t717, t722)), vdup_n_f32(0));
v4f t724 = vcombine_f32(vget_low_f32(vmulq_f32(t721, t723)), vdup_n_f32(0));
f32 t725 = t715 * vgetq_lane_f32(t724, 0);
m3747 = t725;
}
f32 t726 = 0.0f - m3747;
f32 v783 = At<f32>((void*)m3745, 0xBC);
u64 v784 = self->mUnk20;
u64 v785 = At<u64>((void*)v784, 0x38);
u32 v786 = At<u32>((void*)m3518, 0x90);
f32 t727 = (t726 >= 0.0f) ? 0.0f : m3747;
f32 v787 = At<f32>((void*)v785, 0x10);
f32 t728 = t727 - v783;
f32 v788 = At<f32>((void*)v785, 0x20);
f32 t729 = (t728 >= 0.0f) ? v783 : t727;
f32 t730 = t729 / v783;
f32 v789 = At<f32>((void*)v785, 0x0);
f32 m3758;
v4f m3759;
f32 m3760;
v4f m3761;
if ((u32)(0x7F800000u & (u32)~v786) == 0) {
goto tail226;  // warm 1
}
{
u32 v790 = At<u32>((void*)m3518, 0x94);
if ((u32)(0x7F800000u & (u32)~v790) == 0) {
goto tail226;  // warm 1
}
u32 v791 = At<u32>((void*)m3518, 0x98);
if ((u32)(0x7F800000u & (u32)~v791) == 0) {
goto tail226;  // warm 1
}
f32 t731 = __builtin_bit_cast(f32, v786);
f32 t732 = __builtin_bit_cast(f32, v790);
f32 t733 = t732 * t732;
f32 t734 = __builtin_bit_cast(f32, v791);
f32 t735 = __builtin_elementwise_fma(t731, t731, t733);
f32 v792 = At<f32>(G_71013BE960, 0);
f32 t736 = __builtin_elementwise_fma(t734, t734, t735);
f32 m3751;
v4f m3752;
f32 m3753;
v4f m3754;
if (!(t736 >= v792)) {
m3751 = 0.0f;
m3752 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m3753 = 0.0f;
m3754 = vsetq_lane_f32(t734, vdupq_n_f32(0), 0);
} else {
f64 v793 = At<f64>((void*)m3518, 0x90);
v4f t737 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v793, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v793, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t738 = __builtin_bit_cast(f64, (u64)v791);
v4f t739 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t738, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v793, vdupq_n_f64(0), 0))), 1));
v4f t740 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t738, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t738, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t741 = vcombine_f32(vget_low_f32(vaddq_f32(t740, t737)), vdup_n_f32(0));
v4f t742 = vcombine_f32(vpadd_f32(vget_low_f32(t741), vget_low_f32(t741)), vdup_n_f32(0));
v4f t743 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t742)), vdup_n_f32(0));
v4f t744 = vcombine_f32(vget_low_f32(vmulq_f32(t743, t743)), vdup_n_f32(0));
v4f t745 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t742, t744)), vdup_n_f32(0));
v4f t746 = vcombine_f32(vget_low_f32(vmulq_f32(t743, t745)), vdup_n_f32(0));
v4f t747 = vcombine_f32(vget_low_f32(vmulq_f32(t746, t746)), vdup_n_f32(0));
v4f t748 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t742, t747)), vdup_n_f32(0));
v4f t749 = vcombine_f32(vget_low_f32(vmulq_f32(t746, t748)), vdup_n_f32(0));
v4f t750 = vmulxq_laneq_f32(t739, t749, 0);
f32 t751 = vgetq_lane_f32(t750, 2);
f32 t752 = vgetq_lane_f32(t750, 1);
m3751 = t752;
m3752 = t750;
m3753 = t751;
m3754 = t747;
}
m3758 = m3751;
m3759 = m3752;
m3760 = m3753;
m3761 = m3754;
goto tail228;
}
tail226:;
{
m3758 = 0.0f;
m3759 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m3760 = 0.0f;
m3761 = vsetq_lane_f32(m3744, vdupq_n_f32(0), 0);
}
tail228:;
f32 t753 = v787 * m3758;
f32 t754 = __builtin_elementwise_fma(v789, vgetq_lane_f32(m3759, 0), t753);
f32 t755 = __builtin_elementwise_fma(v788, m3760, t754);
f32 t756 = __builtin_fabsf(t755);
f32 t757 = 0.0f - t756;
f32 t758 = (t757 >= 0.0f) ? 0.0f : t756;
f32 v794 = At<f32>(G_71013BE7D0, 0);
f32 v795 = At<f32>(G_71013BEE94, 0);
f32 t759 = t758 + v794;
f32 t760 = t758 / v795;
f32 t761 = (t759 >= 0.0f) ? 1.0f : t760;
f32 t762 = t730 * t761;
self->mUnk25E4 = t762;
u64 v796 = At<u64>((void*)v784, 0xF0);
u64 v797 = (u64)(s32)At<u32>((void*)v784, 0xE8);
u64 m3768;
u64 m3775;
if ((u32)v797 == 0) {
m3768 = v796;
goto tail229;
}
{
u64 t763 = (u64)(v797 << 2);
u64 l101 = v796;
u64 l102 = t763;
for (;;) {
u32 v798 = At<u32>((void*)l101, 0x0);
if (v798 == 0x53744D89u) {
m3768 = l101;
goto tail229;
} else {
u64 t764 = (u64)(l102 - 0x4ull);
if (l102 != 0x4ull) {
u64 nl101 = (u64)((u64)l101 + 0x4);
u64 nl102 = t764;
l101 = nl101;
l102 = nl102;
continue;
} else {
break;
}
}
}
m3775 = (u64)(u64)G_71013CE3C0;
goto tail230;
}
tail229:;
{
u64 t765 = (u64)(v796 + (v797 << 2));
u64 m3771;
if (m3768 == t765) {
m3771 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v799 = At<u64>((void*)v784, 0xB0);
u64 t766 = (u64)(m3768 - v796);
u64 t767 = (u64)(v799 + t766);
m3771 = t767;
}
m3775 = m3771;
}
tail230:;
u32 v800 = At<u32>((void*)m3775, 0x0);
f32 m3846;
f32 m3847;
f32 m3850;
f32 m3852;
f32 m3853;
f32 m3854;
if ((u32)(v800 + 0x1u) == 0) {
m3846 = t762;
m3847 = t761;
m3850 = 1.0f;
m3852 = v795;
m3853 = v787;
m3854 = m3760;
} else {
u64 t768 = (u64)((u64)v800 & 0x1FFFFull);
u64 t769 = (u64)(m3522 + (t768 << 4));
u64 t770 = (u64)((u8*)t769) + 0x570160ull;
u64 v801 = At<u64>((void*)t770, 0x0);
f32 m3826;
f32 m3827;
f32 m3830;
f32 m3832;
f32 m3833;
f32 m3834;
if (v801 == 0) {
m3826 = t762;
m3827 = t761;
m3830 = 1.0f;
m3832 = v795;
m3833 = v787;
m3834 = m3760;
} else {
u32 v802 = At<u32>((void*)v801, 0x18);
f32 m3806;
f32 m3807;
f32 m3810;
f32 m3812;
f32 m3813;
f32 m3814;
if (v802 != v800) {
m3806 = t762;
m3807 = t761;
m3810 = 1.0f;
m3812 = v795;
m3813 = v787;
m3814 = m3760;
} else {
u32 v803 = (u32)At<u8>((void*)v801, 0x1C);
u32 t771 = (u32)(v803 & 0x6u);
f32 m3786;
f32 m3787;
f32 m3790;
f32 m3792;
f32 m3793;
f32 m3794;
if (t771 != 0x2u) {
m3786 = t762;
m3787 = t761;
m3790 = 1.0f;
m3792 = v795;
m3793 = v787;
m3794 = m3760;
} else {
u64 v804 = At<u64>((void*)v801, 0x0);
u64 v805 = At<u64>((void*)v804, 0x10);
u32 r79 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v805)(v801, t762, t761, 1.0f, v795, v787, vgetq_lane_f32(m3759, 0), m3760, vgetq_lane_f32(m3761, 0));
if (!(r79 != 0x53744D89u)) {
u64 v806 = self->mUnk30;
u64 v807 = (u64)(s32)At<u32>((void*)v806, 0xD78);
u64 t772 = (u64)(v801 + v807);
At<u8>((void*)t772, 0x144) = 0x1;
Floats3f r80 = Fn_7100295434(v801, m3522, (u8*)v806 + 0xD60, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
f32 v808 = At<f32>((void*)v806, 0xD90);
At<f32>(loc78, 0x90) = r80.f0;
At<f32>(loc78, 0x94) = r80.f1;
f32 v809 = At<f32>((void*)v806, 0xD9C);
At<u32>(loc78, 0xA4) = 0x0;
At<f32>(loc78, 0x98) = r80.f2;
At<f32>(loc78, 0x9C) = v808;
At<f32>(loc78, 0xA0) = v809;
new ((loc78 + 0xA8)) Result(Fn_71003B3CFC((u8*)v806 + 0xD60));
u64 t773 = (u64)(v801 + (u64)(s64)(s32)(u32)v807 * (u64)(s64)(s32)0x60u);
u64 t774 = (u64)(t773 + 0x84ull);
Fn_memcpy(t774, (u64)(u64)(loc78 + 0x90), 0x60);
}
m3786 = JUNK_S(0);
m3787 = JUNK_S(1);
m3790 = JUNK_S(2);
m3792 = JUNK_S(3);
m3793 = JUNK_S(4);
m3794 = JUNK_S(6);
}
m3806 = m3786;
m3807 = m3787;
m3810 = m3790;
m3812 = m3792;
m3813 = m3793;
m3814 = m3794;
}
m3826 = m3806;
m3827 = m3807;
m3830 = m3810;
m3832 = m3812;
m3833 = m3813;
m3834 = m3814;
}
m3846 = m3826;
m3847 = m3827;
m3850 = m3830;
m3852 = m3832;
m3853 = m3833;
m3854 = m3834;
}
u64 v810 = self->mUnk20;
u32 v811 = (u32)At<u8>((void*)m3278, 0x0);
u64 v812 = At<u64>((void*)v810, 0x38);
u64 t775 = (u64)((u64)(u64)self + 0x25C4ull);
u64 m3883;
f32 m3871;
f32 m3878;
f32 m3885;
f32 m3872;
f32 m3879;
f32 m3886;
f32 m3873;
f32 m3880;
f32 m3887;
if (v811 == 0) {
u64 v813 = At<u64>((void*)v812, 0x3C);  // warm 1
u32 v814 = At<u32>((void*)v812, 0x44);  // warm 1
At<u32>((void*)t775, 0x8) = v814;  // warm 1
At<u64>((void*)t775, 0x0) = v813;  // warm 1
At<u8>((void*)m3278, 0x0) = 0x1;  // warm 1
m3871 = m3846;  // warm 1
m3872 = m3847;  // warm 1
m3873 = m3850;  // warm 1
goto tail231;  // warm 1
}
{
f32 v815 = At<f32>((void*)t775, 0x0);
f32 v816 = At<f32>((void*)v812, 0x3C);
f32 t776 = __builtin_fabsf(v815 - v816);
f32 v817 = At<f32>(G_71013BEA10, 0);
f32 m3869;
f32 m3867;
f32 m3870;
f32 m3868;
if (!(t776 < v817)) {
m3867 = t776;
m3868 = m3850;
goto tail233;
}
{
f32 v818 = self->mUnk25C8;
f32 v819 = At<f32>((void*)v812, 0x40);
f32 t777 = __builtin_fabsf(v818 - v819);
if (!(t777 < v817)) {
m3867 = t777;
m3868 = v819;
goto tail233;
}
f32 v820 = self->mUnk25CC;
f32 v821 = At<f32>((void*)v812, 0x44);
f32 t778 = __builtin_fabsf(v820 - v821);
if (!(t778 < v817)) {
m3867 = t778;
m3868 = v821;
goto tail233;
}
f32 v822 = At<f32>(self, 0x25D4);
f32 t779 = v822 + f0;
At<f32>(self, 0x25D4) = t779;
if (!(!(t779 > 0.5f))) {
self->mUnk2674 = 0x0;
u64 t780 = (u64)((u64)(u64)self + 0x25D4ull);
At<u8>((void*)m3278, 0x0) = 0x0;
m3883 = t780;
m3878 = t779;
m3879 = 0.5f;
m3880 = v821;
goto tail232;
}
m3869 = t779;
m3870 = v821;
goto tail235;
}
tail233:;
{
u64 v823 = At<u64>((void*)v812, 0x3C);
u32 v824 = At<u32>((void*)v812, 0x44);
At<u32>((void*)t775, 0x8) = v824;
At<u64>((void*)t775, 0x0) = v823;
m3871 = v817;
m3872 = m3867;
m3873 = m3868;
goto tail231;
}
tail235:;
m3885 = m3869;
m3886 = 0.5f;
m3887 = m3870;
goto tail236;
}
tail231:;
{
u64 t781 = (u64)((u64)(u64)self + 0x25D4ull);
m3883 = t781;
m3878 = m3871;
m3879 = m3872;
m3880 = m3873;
goto tail232;
}
tail232:;
{
At<u32>((void*)m3883, 0x0) = 0x0;
m3885 = m3878;
m3886 = m3879;
m3887 = m3880;
goto tail236;
}
tail236:;
m3925 = m3522;
m3892 = m3885;
m3893 = m3886;
m3902 = m3887;
m3904 = m3852;
m3905 = m3853;
m3906 = JUNK_S(5);
m3907 = m3854;
m3908 = JUNK_S(7);
}
m3966 = m3925;
m3933 = m3892;
m3934 = m3893;
m3943 = m3902;
m3945 = m3904;
m3946 = m3905;
m3947 = m3906;
m3948 = m3907;
m3949 = m3908;
}
m4007 = m3966;
m3974 = m3933;
m3975 = m3934;
m3984 = m3943;
m3986 = m3945;
m3987 = m3946;
m3988 = m3947;
m3989 = m3948;
m3990 = m3949;
}
m4048 = m4007;
m4015 = m3974;
m4016 = m3975;
m4025 = m3984;
m4027 = m3986;
m4028 = m3987;
m4029 = m3988;
m4030 = m3989;
m4031 = m3990;
}
Floats4f r83 = Fn_71003B3D60(self, m4048, m4015, m4016, m4025, m4027, m4028, m4029, m4030, m4031);
Floats4f r84 = Fn_71003B4C94(self, m4048, f0, r83.f1, r83.f2, r83.f3);
u64 xj84_0 = JUNK_X(0);
u32 v825 = self->mUnk12D0;
if ((u32)(v825 + 0x1u) == 0) {
goto tail237;
} else {
u64 t782 = (u64)((u64)v825 & 0x7Full);
u64 t783 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t782 * (u64)(u64)(u32)0x3B8u);
u32 v826 = At<u32>((void*)t783, 0x8);
if (v826 != v825) {
goto tail237;
} else {
u64 t784 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t782 * (u64)(u64)(u32)0x3B8u);
u32 v827 = (u32)At<u16>((void*)t784, 0x62);
if (((v827 >> 4) & 1) == 0) {
u64 t785 = (u64)((u64)(u64)self + 0x12D0ull);  // warm 1
u64 v828 = self->mUnk20;  // warm 1
u64 v829 = At<u64>((void*)v828, 0x38);  // warm 1
return Fn_710005BD40(t785, v829, f0, r84.f1, r84.f2, r84.f3);  // warm 1
} else {
goto tail237;
}
}
}
tail237:;
{
return xj84_0;
}
}
