// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

struct Floats4f {
f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE848[] __asm__("g_71013BE848") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71017D7638[] __asm__("g_71017D7638");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823BD8[] __asm__("g_7101823BD8") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Pair2 Fn_710023C3A0(void*, u64, f32, f32, f32, f32) __asm__("Fn_710023C3A0");
Floats4f Fn_710023C614(void*, u64) __asm__("Fn_710023C614");
Floats4f Fn_710040E874(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_710040E874");
Pair2 Fn_710049BFE8(u64, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_710049BFE8");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
Pair2 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(u64, u64) __asm__("_ZN8AssetRefC1ERKS_");
Pair2 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn_Create387608(void*, void*, void*, u64) __asm__("_Z13MakeModelNodePK10TSharedPtrI10ImageSceneEPK13ModelNodeDescPK5Mtx34b");
u64 Fn_Free(u64, u64) __asm__("_Z4FreePv");
Pair2 Fn_ReserveIdShared(u64, u64) __asm__("_Z15ReserveIdSharedP12PolicyVectorI14IdSharedRecord10HeapPolicyEm");
void Fn_TripleVectors_C1ERKS_(u64, void*) __asm__("_ZN13TripleVectorsC1ERKS_");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj23A600 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0xE8];
u8 mUnk110;  // 0x110
u8 mPad111[0x7];
u64 mUnk118;  // 0x118
u8 mPad120[0x70];
u32 mUnk190;  // 0x190
u32 mUnk194;  // 0x194
u64 mUnk198;  // 0x198
u32 mUnk1A0;  // 0x1A0
u32 mUnk1A4;  // 0x1A4
u64 mUnk1A8;  // 0x1A8
u8 mPad1B0[0x8];
u32 mUnk1B8;  // 0x1B8
u32 mUnk1BC;  // 0x1BC
u64 mUnk1C0;  // 0x1C0
u32 mUnk1C8;  // 0x1C8
u32 mUnk1CC;  // 0x1CC
u64 mUnk1D0;  // 0x1D0
};

u64 Fn_710023A600(Obj23A600* self, u8* a1) __asm__("Fn_710023A600");

// 0x710023A600
u64 Fn_710023A600(Obj23A600* self, u8* a1) {
alignas(16) u8 frame[0x380];
u64 v0 = self->mUnk198;
u32 v1 = self->mUnk190;
u64 t0 = (u64)(s32)v1;
u64 t1 = (u64)(v0 + (u64)(s64)(s32)v1 * (u64)(s64)(s32)0x28u);
u64 t2 = (u64)&((f32*)(t0))[t0];
u64 m12;
void* m18;
u64 m10;
u64 m16;
u64 m14;
if ((s32)v1 < (s32)0x1u) {
m12 = v0;
m18 = a1;
m10 = (u64)(u64)self;
m16 = 0x0;
m14 = 0x0;
} else {
u64 t3 = (u64)(t2 << 3);
u32 v2 = At<u32>(a1, 0x14);
u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u32 v3 = At<u32>(a1, 0x0);
u64 t5 = (u64)(t4 >> 5);
u64 m7;
u64 m5;
u64 m8;
u64 l0 = (u64)(u64)self;
u64 l1 = v0;
u64 l2 = t5;
u64 l3 = 0x0;
for (;;) {
u64 t6 = (u64)(l2 >> 1);
u64 t7 = (u64)(l1 + t6 * 0x28ull);
u32 v4 = At<u32>((void*)t7, 0x0);
u64 m4;
u64 m3;
if (v4 < v3) {
goto tail0;
}
{
if (!(v4 != v3)) {
u64 t8 = (u64)(l1 + t6 * 0x28ull);
u32 v5 = At<u32>((void*)t8, 0x14);
if (v5 < v2) {
goto tail0;
}
}
m4 = t6;
m3 = l1;
goto tail1;
}
tail0:;
{
u64 t9 = (u64)(~t6);
u64 t10 = (u64)(t7 + 0x28ull);
u64 t11 = (u64)(l2 + t9);
m4 = t11;
m3 = t10;
}
tail1:;
if ((s64)m4 > (s64)0x0ull) {
u64 nl0 = t7;
u64 nl1 = m3;
u64 nl2 = m4;
u64 nl3 = m4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
continue;
} else {
m7 = m3;
m5 = t7;
m8 = m4;
break;
}
}
m12 = m7;
m18 = a1;
m10 = m5;
m16 = m8;
m14 = (u64)v2;
}
u64 m26;
u64 m3325;
if ((u8*)m12 == (u8*)t1) {
m26 = m14;
goto tail2;
}
{
u32 v6 = At<u32>((void*)m18, 0x0);
u32 v7 = At<u32>((void*)m12, 0x0);
if (v6 < v7) {
m26 = (u64)v7;
goto tail2;
}
u32 m20;
u64 m21;
if (v6 != v7) {
m20 = v7;
goto tail4;
} else {
u32 v8 = At<u32>((void*)m18, 0x14);
u32 v9 = At<u32>((void*)m12, 0x14);
if (v8 >= v9) {
m20 = v9;
goto tail4;
} else {
m26 = (u64)v9;
goto tail2;
}
}
tail4:;
{
u64 v10 = self->mUnk1A8;
if (v10 == 0) {
m26 = (u64)m20;
goto tail2;
}
u64 t12 = (u64)(m12 - v0);
u64 t13 = (u64)((s64)t12 >> 3);
u64 t14 = (u64)(v10 + t13 * 0x30ull);
m21 = t14;
}
m3325 = m21;
goto tail7;
}
tail2:;
{
u64 m39;
u64 m41;
if ((s32)v1 < (s32)0x1u) {
m39 = v0;
m41 = m26;
} else {
u64 t15 = (u64)(t2 << 3);
u32 v11 = At<u32>((void*)m18, 0x14);
u64 t16 = (u64)(((unsigned __int128)(u64)t15 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u32 v12 = At<u32>((void*)m18, 0x0);
u64 t17 = (u64)(t16 >> 5);
u64 m33;
u64 l4 = m10;
u64 l5 = v0;
u64 l6 = t17;
u64 l7 = m16;
for (;;) {
u64 t18 = (u64)(l6 >> 1);
u64 t19 = (u64)(l5 + t18 * 0x28ull);
u32 v13 = At<u32>((void*)t19, 0x0);
u64 m31;
u32 m28;
u32 m29;
u64 m30;
if (v13 < v12) {
m28 = v13;
goto tail8;
}
{
u32 m27;
if (v13 != v12) {
m27 = v13;
} else {
u64 t20 = (u64)(l5 + t18 * 0x28ull);
u32 v14 = At<u32>((void*)t20, 0x14);
if (v14 < v11) {
m28 = v14;
goto tail8;
}
m27 = v14;
}
m31 = t18;
m29 = m27;
m30 = l5;
goto tail9;
}
tail8:;
{
u64 t21 = (u64)(~t18);
u64 t22 = (u64)(t19 + 0x28ull);
u64 t23 = (u64)(l6 + t21);
m31 = t23;
m29 = m28;
m30 = t22;
}
tail9:;
if ((s64)m31 > (s64)0x0ull) {
u64 nl4 = (u64)m29;
u64 nl5 = m30;
u64 nl6 = m31;
u64 nl7 = m31;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m33 = m30;
break;
}
}
m39 = m33;
m41 = 0x28;
}
u32 m3260;
u64 m3284;
u64 m3283;
u64 m3265;
u64 m3261;
if ((u8*)m39 == (u8*)t1) {
goto tail10;
}
{
u32 v15 = At<u32>((void*)m18, 0x0);
u32 v16 = At<u32>((void*)m39, 0x0);
if (v15 < v16) {
goto tail10;
}
if (v15 != v16) {
goto tail12;
} else {
u32 v17 = At<u32>((void*)m18, 0x14);
u32 v18 = At<u32>((void*)m39, 0x14);
if (v17 >= v18) {
goto tail12;
} else {
goto tail10;
}
}
tail12:;
{
u64 v19 = self->mUnk1A8;
if (v19 == 0) {
goto tail10;
} else {
goto tail15;
}
tail15:;
{
}
}
m3260 = v1;
m3284 = t0;
m3283 = v0;
m3265 = m41;
m3261 = v0;
goto tail17;
}
tail10:;
{
u64 v20 = self->mUnk118;
u32 m3222;
u64 m3246;
u64 m3245;
u64 m3227;
u64 m3223;
if (v20 == 0) {
goto tail18;
}
{
u32 v21 = (u32)self->mUnk110;
if (v21 == 0) {
goto tail18;
}
Fn_AssetRef_C1ERKS_((u64)(u64)(frame + 0x1F0), (u64)((u64)self + 0x100));
Pair2 p1 = Fn_AssetRef_Get((frame + 0x1F0));
u64 r1 = p1.x;
u64 y1 = p1.y;
u64 v22 = At<u64>((void*)r1, 0x8);
At<u64>(frame, 0x200) = v22;
u64 v23 = At<u64>((void*)v22, 0x20);
u64 m3189;
f32 m3181;
f32 m3182;
f32 m3184;
f32 m3185;
if (v23 == 0) {
m3189 = y1;
m3181 = JUNK_S(0);
m3182 = JUNK_S(1);
m3184 = JUNK_S(2);
m3185 = JUNK_S(3);
} else {
u64 v24 = At<u64>((void*)v23, 0x178);
u64 v25 = (u64)(s32)At<u32>((void*)v23, 0x170);
u64 t24 = (u64)(v24 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x28u);
u64 m67;
u64 m61;
if ((s32)(u32)v25 < (s32)0x1u) {
m67 = v24;
m61 = 0x0;
} else {
u64 t25 = (u64)&((f32*)(v25))[v25];
u32 v26 = At<u32>((void*)m18, 0x14);
u64 t26 = (u64)(t25 << 3);
u64 t27 = (u64)(((unsigned __int128)(u64)t26 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u32 v27 = At<u32>((void*)m18, 0x0);
u64 t28 = (u64)(t27 >> 5);
u64 m59;
u64 l8 = t28;
u64 l9 = 0x0;
u64 l10 = v24;
for (;;) {
u64 t29 = (u64)(l8 >> 1);
u64 t30 = (u64)(l10 + t29 * 0x28ull);
u32 v28 = At<u32>((void*)t30, 0x0);
u64 m52;
u64 m54;
if (v28 < v27) {
goto tail19;
}
{
if (!(v28 != v27)) {
u64 t31 = (u64)(l10 + t29 * 0x28ull);
u32 v29 = At<u32>((void*)t31, 0x14);
if (!(v29 >= v26)) {
goto tail19;
}
}
m52 = t29;
m54 = l10;
goto tail20;
}
tail19:;
{
u64 t32 = (u64)(~t29);
u64 t33 = (u64)(t30 + 0x28ull);
u64 t34 = (u64)(l8 + t32);
m52 = t34;
m54 = t33;
}
tail20:;
if ((s64)m52 > (s64)0x0ull) {
u64 nl8 = m52;
u64 nl9 = m52;
u64 nl10 = m54;
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
m59 = m54;
break;
}
}
m67 = m59;
m61 = (u64)v26;
}
u64 m3162;
f32 m3154;
f32 m3155;
f32 m3157;
f32 m3158;
if ((u8*)m67 != (u8*)t24) {
u32 v30 = At<u32>((void*)m18, 0x0);
u32 v31 = At<u32>((void*)m67, 0x0);
u64 m3135;
f32 m3127;
f32 m3128;
f32 m3130;
f32 m3131;
if (v30 < v31) {
m3135 = y1;
m3127 = JUNK_S(0);
m3128 = JUNK_S(1);
m3130 = JUNK_S(2);
m3131 = JUNK_S(3);
} else {
u64 m3108;
f32 m3100;
f32 m3101;
f32 m3103;
f32 m3104;
if (v30 != v31) {
goto tail21;
}
{
u32 v32 = At<u32>((void*)m18, 0x14);
u32 v33 = At<u32>((void*)m67, 0x14);
if (!(v32 < v33)) {
goto tail21;
}
m3108 = y1;
m3100 = JUNK_S(0);
m3101 = JUNK_S(1);
m3103 = JUNK_S(2);
m3104 = JUNK_S(3);
goto tail22;
}
tail21:;
{
u64 v34 = At<u64>((void*)v23, 0x188);
u64 m3081;
f32 m3073;
f32 m3074;
f32 m3076;
f32 m3077;
if (v34 == 0) {
m3081 = y1;
m3073 = JUNK_S(0);
m3074 = JUNK_S(1);
m3076 = JUNK_S(2);
m3077 = JUNK_S(3);
} else {
u64 t35 = (u64)(m67 - v24);
u64 t36 = (u64)((s64)t35 >> 3);
At<u64>(frame, 0x1E0) = 0x0;
At<u64>(frame, 0x1E8) = 0x0;
u64 t37 = (u64)(t36 * 0xCCCCCCCCCCCCCCCDull);
u64 t38 = (u64)&((Stride<16>*)(v34))[t37];
u32 v35 = At<u32>((void*)t38, 0x0);
At<u64>(frame, 0x48) = t38;
u64 m1574;
u64 m1578;
u64 m3043;
u64 m3028;
f32 m3020;
f32 m3021;
f32 m3023;
f32 m3024;
if (v35 == 0) {
u64 t39 = (u64)(t38 + 0x8ull);
At<u64>(frame, 0x40) = t39;
m1574 = r1;
m1578 = m61;
goto tail23;
}
{
u64 t40 = (u64)(s32)v35;
u64 t41 = (u64)(t40 << 4);
Pair2 p2 = Fn_AllocTagged(t41, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 r2 = p2.x;
u64 y2 = p2.y;
At<u32>(frame, 0x1E4) = v35;
u64 v36 = (u64)(s32)At<u32>((void*)t38, 0x0);
u64 v37 = At<u64>((void*)t38, 0x8);
At<u64>(frame, 0x1E8) = r2;
At<void*>(frame, 0x40) = (u8*)t38 + 0x8;
u64 m137;
u64 m141;
u64 m138;
u64 m1572;
u64 m1557;
f32 m1549;
f32 m1550;
f32 m1552;
f32 m1553;
if ((u32)v36 == 0) {
m1574 = r2;
m1578 = 0x0;
goto tail23;
}
{
u32 v38 = At<u32>((void*)v23, 0x58);
u64 t42 = (u64)(v36 << 2);
u64 v39 = At<u64>((void*)v23, 0x60);
u64 t43 = (u64)(s32)v38;
u32 m104;
u64 m111;
f32 m98;
f32 m99;
f32 m100;
f32 m101;
u64 m102;
u64 m106;
u64 m131;
u64 m126;
u64 m96;
u64 m91;
if ((((u32)t43 >> 31) & 1) != 0) {
u64 l11 = r2;
u64 l12 = y2;
u64 l13 = v37;
u64 l14 = t42;
u64 l15 = r2;
u64 l16 = 0x0;
for (;;) {
u32 v40 = At<u32>((void*)l13, 0x0);
if (((v40 >> 31) & 1) != 0) {
break;
} else {
u32 v41 = At<u32>(frame, 0x1E4);
u64 m78;
u64 m77;
u64 m74;
u64 m75;
f32 m70;
f32 m71;
f32 m72;
f32 m73;
if ((s32)(u32)l16 >= (s32)v41) {
u32 t44 = (u32)(v41 << 1);
u32 t45 = (u32)((v41 == 0x0u) ? 0x4u : t44);
u64 t46 = (u64)(s32)t45;
Floats4f r3 = Fn_710023C614((frame + 0x1E0), t46);
u64 xj3_0 = JUNK_X(0);
u64 xj3_1 = JUNK_X(1);
u32 v42 = At<u32>(frame, 0x1E0);
u64 v43 = At<u64>(frame, 0x1E8);
m78 = (u64)v42;
m77 = v43;
m74 = xj3_0;
m75 = xj3_1;
m70 = r3.f0;
m71 = r3.f1;
m72 = r3.f2;
m73 = r3.f3;
} else {
m78 = l16;
m77 = l15;
m74 = l11;
m75 = l12;
m70 = JUNK_S(0);
m71 = JUNK_S(1);
m72 = JUNK_S(2);
m73 = JUNK_S(3);
}
u64 t47 = (u64)&((Stride<16>*)(v39))[(u64)v40];
u64 t48 = (u64)(l14 - 0x4ull);
u64 v44 = At<u64>((void*)t47, 0x0);
u64 v45 = At<u64>((void*)t47, 0x8);
u32 t49 = (u32)((u32)m78 + 0x1u);
u64 t50 = (u64)&((Stride<16>*)(m77))[(u64)(s32)(u32)m78];
At<u32>(frame, 0x1E0) = t49;
At<u64>((void*)t50, 0x0) = v44;
At<u64>((void*)t50, 0x8) = v45;
if (l14 != 0x4ull) {
u64 nl11 = m74;
u64 nl12 = m75;
u64 nl13 = (u64)((u64)l13 + 0x4);
u64 nl14 = t48;
u64 nl15 = m77;
u64 nl16 = (u64)t49;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l16 = nl16;
continue;
} else {
m104 = t49;
m111 = m77;
m98 = m70;
m99 = m71;
m100 = m72;
m101 = m73;
m102 = m74;
m106 = v45;
goto tail25;
}
}
}
m96 = l15;
m91 = l12;
} else {
u64 l17 = r2;
u64 l18 = y2;
u64 l19 = v37;
u64 l20 = t42;
u64 l21 = r2;
u64 l22 = 0x0;
for (;;) {
u32 v46 = At<u32>((void*)l19, 0x0);
if (((v46 >> 31) & 1) != 0) {
break;
} else {
if (t43 <= (u64)v46) {
break;
} else {
u32 v47 = At<u32>(frame, 0x1E4);
u64 m88;
u64 m87;
u64 m84;
u64 m85;
f32 m80;
f32 m81;
f32 m82;
f32 m83;
if ((s32)(u32)l22 >= (s32)v47) {
u32 t51 = (u32)(v47 << 1);
u32 t52 = (u32)((v47 == 0x0u) ? 0x4u : t51);
u64 t53 = (u64)(s32)t52;
Floats4f r4 = Fn_710023C614((frame + 0x1E0), t53);
u64 xj4_0 = JUNK_X(0);
u64 xj4_1 = JUNK_X(1);
u32 v48 = At<u32>(frame, 0x1E0);
u64 v49 = At<u64>(frame, 0x1E8);
m88 = (u64)v48;
m87 = v49;
m84 = xj4_0;
m85 = xj4_1;
m80 = r4.f0;
m81 = r4.f1;
m82 = r4.f2;
m83 = r4.f3;
} else {
m88 = l22;
m87 = l21;
m84 = l17;
m85 = l18;
m80 = JUNK_S(0);
m81 = JUNK_S(1);
m82 = JUNK_S(2);
m83 = JUNK_S(3);
}
u64 t54 = (u64)&((Stride<16>*)(v39))[(u64)v46];
u64 t55 = (u64)(l20 - 0x4ull);
u64 v50 = At<u64>((void*)t54, 0x0);
u64 v51 = At<u64>((void*)t54, 0x8);
u32 t56 = (u32)((u32)m88 + 0x1u);
u64 t57 = (u64)&((Stride<16>*)(m87))[(u64)(s32)(u32)m88];
At<u32>(frame, 0x1E0) = t56;
At<u64>((void*)t57, 0x0) = v50;
At<u64>((void*)t57, 0x8) = v51;
if (l20 != 0x4ull) {
u64 nl17 = m84;
u64 nl18 = m85;
u64 nl19 = (u64)((u64)l19 + 0x4);
u64 nl20 = t55;
u64 nl21 = m87;
u64 nl22 = (u64)t56;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m104 = t56;
m111 = m87;
m98 = m80;
m99 = m81;
m100 = m82;
m101 = m83;
m102 = m84;
m106 = v51;
goto tail25;
}
}
}
}
m96 = l21;
m91 = l18;
}
m131 = m96;
m126 = m91;
goto tail26;
tail25:;
{
u64 t58 = (u64)(s32)m104;
At<u64>(frame, 0x1D0) = 0x0;
At<u64>(frame, 0x1D8) = 0x0;
At<u64>(frame, 0x250) = m111;
At<u64>(frame, 0x258) = t58;
u64 m117;
u64 m121;
u64 m118;
if (m104 == 0) {
m117 = m102;
m121 = m106;
m118 = t58;
} else {
u64 v52 = self->mUnk20;
u64 v53 = At<u64>((void*)v52, 0x90);
u64 t59 = (u64)(v53 + 0x1B38ull);
At<u64>(frame, 0xC0) = 0x0;
At<u64>(frame, 0xC8) = 0xBF800000;
Floats4f r5 = Fn_710040E874((frame + 0x1D0), t58, (frame + 0xC0), m98, m99, m100, m101);
u64 v54 = At<u64>(frame, 0x1D8);
u64 v55 = (u64)(s32)At<u32>(frame, 0x1D0);
At<u64>(frame, 0xC0) = v54;
At<u64>(frame, 0xC8) = v55;
Pair2 p6 = Fn_710049BFE8(t59, (frame + 0x250), (frame + 0xC0), 0x0, r5.f0, r5.f1, r5.f2, r5.f3);
u64 r6 = p6.x;
u64 y6 = p6.y;
m117 = r6;
m121 = 0x0;
m118 = y6;
}
m137 = m117;
m141 = m121;
m138 = m118;
goto tail24;
}
tail26:;
m1572 = m131;
m1557 = m126;
m1549 = JUNK_S(0);
m1550 = JUNK_S(1);
m1552 = JUNK_S(2);
m1553 = JUNK_S(3);
goto tail27;
}
tail24:;
{
At<u32>(frame, 0xC0) = 0x0;
At<u8>(frame, 0xC4) = 0x0;
At<u32>(frame, 0xC8) = 0x0;
At<u64>(frame, 0x190) = 0x0;
At<u64>(frame, 0x198) = 0x0;
At<u8>(frame, 0x1A8) = 0x0;
At<void*>(frame, 0x1A0) = (frame + 0xD0);
At<void*>(frame, 0x50) = (frame + 0xD0);
u32 v56 = At<u32>((void*)t38, 0x0);
At<void*>(frame, 0x10) = (frame + 0x190);
u64 v57 = At<u64>(G_71013C2E70, 0);
u64 v58 = At<u64>(G_71013C2E70, 0x8);
u32 v59 = At<u32>(G_71013C2E70, 0x10);
At<u32>(frame, 0x1C0) = v59;
At<u64>(frame, 0x1B0) = v57;
At<u64>(frame, 0x1B8) = v58;
u64 v60 = At<u64>(G_7101822E08, 0);
u64 m500;
u64 m499;
u64 m503;
f32 m495;
f32 m496;
if ((s32)v56 < (s32)0x1u) {
f32 v61 = At<f32>(G_71013BE848, 0);
At<u64>(frame, 0xB0) = (u64)__builtin_bit_cast(u32, v61);
At<u64>(frame, 0xB8) = 0x0;
m500 = m138;
m499 = m137;
m503 = m141;
m495 = JUNK_S(4);
m496 = JUNK_S(5);
} else {
f32 v62 = At<f32>(G_71013BE848, 0);
At<u64>(frame, 0xB0) = (u64)__builtin_bit_cast(u32, v62);
At<u64>(frame, 0xB8) = 0x0;
u64 v63 = At<u64>(G_7101823BD8, 0);
At<void*>(frame, 0x38) = (frame + 0x260);
At<void*>(frame, 0x308) = (frame + 0x270);
At<void*>(frame, 0x28) = (frame + 0x298);
At<void*>(frame, 0x30) = (frame + 0x288);
At<void*>(frame, 0x20) = (u8*)v63 + 0x10;
f32 v64 = At<f32>(G_71013BECC8, 0);
f32 v65 = At<f32>(G_71013BEC88, 0);
u64 t60 = (u64)((u64)(u64)((frame + 0x1B0)) | 0x8ull);
At<u64>(frame, 0x18) = t60;
u64 m479;
u64 m478;
u64 m482;
f32 m476;
f32 m477;
f32 l23 = v62;
u64 l24 = m137;
u64 l25 = m141;
u64 l26 = 0x0;
for (;;) {
u64 v66 = At<u64>(frame, 0x40);
u64 v67 = At<u64>((void*)v66, 0x0);
u64 t61 = (u64)&((f32*)(v67))[l26];
u32 v68 = At<u32>((void*)t61, 0x0);
u64 m452;
u64 m446;
f32 m443;
f32 m444;
u64 m450;
u64 m445;
u64 m449;
if (((v68 >> 31) & 1) != 0) {
goto tail28;
}
{
u64 v69 = (u64)(s32)At<u32>((void*)v23, 0xC8);
u64 m418;
u64 m434;
u64 m415;
u64 m428;
f32 m425;
f32 m426;
u64 m432;
u64 m414;
u64 m427;
u64 m431;
if (v69 <= (u64)v68) {
goto tail28;
}
{
u64 v70 = At<u64>((void*)v23, 0xD0);
u64 v71 = At<u64>(frame, 0x1D8);
u64 t62 = (u64)&((Stride<16>*)(v71))[l26];
u64 t63 = (u64)&((u16*)(v70))[(u64)v68];
u32 v72 = (u32)At<u16>((void*)t63, 0x0);
u64 v73 = At<u64>((void*)v23, 0x10);
u64 t64 = (u64)&((Stride<16>*)(v73))[(u64)v72];
Fn_AssetRef_C1ERKS_((u64)(u64)(frame + 0x2E0), t64);
u64 v74 = self->mUnk20;
u64 v75 = At<u64>((void*)v23, 0x110);
At<u64>(frame, 0x240) = 0x0;
At<u64>(frame, 0x248) = 0x0;
At<u64>(frame, 0x230) = 0x0;
At<u64>(frame, 0x238) = 0x0;
u64 v76 = At<u64>(G_7101874E00, 0);
u64 v77 = At<u64>(frame, 0x308);
u64 v78 = At<u64>((void*)v74, 0x90);
At<u64>(frame, 0x220) = 0x0;
At<u64>(frame, 0x228) = 0x0;
u64 t65 = (u64)&((f32*)(v75))[(u64)v68];
f32 v79 = At<f32>((void*)t65, 0x0);
u64 v80 = At<u64>(frame, 0x20);
At<u64>(frame, 0x250) = v80;
At<u64>(frame, 0x258) = v76;
u64 v81 = At<u64>((void*)v78, 0x10);
u64 v82 = At<u64>((void*)v78, 0x18);
u64 v83 = At<u64>(frame, 0x38);
At<u64>((void*)v83, 0x0) = v81;
At<u64>((void*)v83, 0x8) = v82;
Fn_AssetRef_C1ERKS_(v77, (u64)(u64)(frame + 0x2E0));
At<u64>(frame, 0x280) = 0x0;
u64 v84 = At<u64>(frame, 0x28);
u64 v85 = At<u64>(frame, 0x30);
u64 v86 = At<u64>((void*)t62, 0x0);
u64 v87 = At<u64>((void*)t62, 0x8);
At<u64>((void*)v85, 0x0) = v86;
At<u64>((void*)v85, 0x8) = v87;
Fn_TripleVectors_C1ERKS_(v84, (frame + 0x220));
u64 v88 = At<u64>(frame, 0x248);
At<u64>(frame, 0x2C8) = 0x0;
At<u16>(frame, 0x2D0) = 0x200;
At<f32>(frame, 0x2D4) = v79;
At<u32>(frame, 0x2D8) = 0xFFFFFFFF;
u64 v89 = (u64)(s32)At<u32>(frame, 0x240);
At<u8>(frame, 0x2DC) = 0x0;
u64 m174;
if ((u32)v89 != 0) {
u64 t66 = (u64)&((Stride<16>*)(v88))[v89];
u64 l27 = v88;
for (;;) {
u64 v90 = At<u64>((void*)l27, 0x8);
u32 m150;
u32 t68 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m150 = t68;
if (!((s32)m150 > (s32)0x0u)) {
u64 v91 = At<u64>((void*)l27, 0x8);
u64 v92 = At<u64>((void*)v91, 0x0);
u64 v93 = At<u64>((void*)v92, 0x8);
((void (*)(u64))v93)(v91);
}
if ((u8*)((u64)l27 + 0x10) != (u8*)t66) {
l27 = (u64)((u64)l27 + 0x10);
continue;
} else {
break;
}
}
u64 v94 = At<u64>(frame, 0x248);
m174 = v94;
} else {
m174 = v88;
}
if (m174 != 0) {
u64 v95 = At<u64>(G_710182C348, 0x10);
u64 v96 = At<u64>(G_710182C348, 0);
u64 t71 = (u64)(m174 - v96);
u64 t72 = (u64)(t71 >> 17);
u64 t73 = (u64)(t72 & 0x7FFFFFFFFFF8ull);
u64 t74 = (u64)((u8*)v95) + t73;
u64 v97 = At<u64>((void*)t74, 0x0);
u64 v98 = At<u64>(G_710182C348, 0x20);
u64 t75 = (u64)((v97 == 0x0ull) ? v98 : v97);
if (!(t75 == 0)) {
u64 v99 = At<u64>((void*)t75, 0x0);
u64 v100 = At<u64>((void*)v99, 0x30);
((void (*)(u64, u64))v100)(t75, m174);
}
}
u64 v101 = At<u64>(frame, 0x238);
if (v101 != 0) {
u64 v102 = At<u64>(G_710182C348, 0x10);
u64 v103 = At<u64>(G_710182C348, 0);
u64 t76 = (u64)(v101 - v103);
u64 t77 = (u64)(t76 >> 17);
u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
u64 t79 = (u64)((u8*)v102) + t78;
u64 v104 = At<u64>((void*)t79, 0x0);
u64 v105 = At<u64>(G_710182C348, 0x20);
u64 t80 = (u64)((v104 == 0x0ull) ? v105 : v104);
if (!(t80 == 0)) {
u64 v106 = At<u64>((void*)t80, 0x0);
u64 v107 = At<u64>((void*)v106, 0x30);
((void (*)(u64, u64))v107)(t80, v101);
}
}
u64 v108 = At<u64>(frame, 0x228);
if (v108 != 0) {
u64 v109 = At<u64>(G_710182C348, 0x10);
u64 v110 = At<u64>(G_710182C348, 0);
u64 t81 = (u64)(v108 - v110);
u64 t82 = (u64)(t81 >> 17);
u64 t83 = (u64)(t82 & 0x7FFFFFFFFFF8ull);
u64 t84 = (u64)((u8*)v109) + t83;
u64 v111 = At<u64>((void*)t84, 0x0);
u64 v112 = At<u64>(G_710182C348, 0x20);
u64 t85 = (u64)((v111 == 0x0ull) ? v112 : v111);
if (!(t85 == 0)) {
u64 v113 = At<u64>((void*)t85, 0x0);
u64 v114 = At<u64>((void*)v113, 0x30);
((void (*)(u64, u64))v114)(t85, v108);
}
}
Fn_AssetRef_C1ERKS_((u64)(u64)(frame + 0x208), (u64)(u64)(frame + 0x2E0));
u64 r15 = ((u64 (*)(void*))Fn_AssetRef_Get)((frame + 0x208));
u64 v115 = self->mUnk20;
u64 v116 = At<u64>((void*)v23, 0x40);
u64 v117 = At<u64>((void*)v115, 0x38);
u64 t86 = (u64)(v116 + (u64)(u64)(u32)v68 * (u64)(u64)(u32)0x30u);
u64 v118 = At<u64>((void*)t86, 0x20);
u64 v119 = At<u64>((void*)t86, 0x28);
u64 v120 = At<u64>((void*)t86, 0x0);
u64 v121 = At<u64>((void*)t86, 0x8);
u64 v122 = At<u64>((void*)t86, 0x10);
u64 v123 = At<u64>((void*)t86, 0x18);
u64 v124 = At<u64>((void*)v117, 0x0);
u64 v125 = At<u64>((void*)v117, 0x8);
u64 v126 = At<u64>((void*)v117, 0x10);
u64 v127 = At<u64>((void*)v117, 0x18);
u64 v128 = At<u64>((void*)v117, 0x20);
u64 v129 = At<u64>((void*)v117, 0x28);
v4f t87 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 3);
u64 v130 = At<u64>((void*)r15, 0x8);
At<u64>(frame, 0x218) = v130;
u32 v131 = At<u32>((void*)v130, 0x80);
u32 v132 = At<u32>((void*)v130, 0x8C);
At<u64>(frame, 0x58) = (u64)v131;
v4f t88 = vsetq_lane_f32(vgetq_lane_f32(t87, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t89 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), 3);
v4f t90 = vsetq_lane_f32(vgetq_lane_f32(t89, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t91 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 3);
v4f t92 = vsetq_lane_f32(vgetq_lane_f32(t91, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t93 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 0);
v4f t94 = vfmaq_laneq_f32(t93, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 1);
v4f t95 = vfmaq_laneq_f32(t94, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v124), vcreate_u64(v125))), 2);
v4f t96 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), 0);
v4f t97 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v120), vcreate_u64(v121))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 0);
v4f t98 = vfmaq_laneq_f32(t97, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 1);
v4f t99 = vfmaq_laneq_f32(t96, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v122), vcreate_u64(v123))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), 1);
f64 v133 = At<f64>((void*)v130, 0x78);
v4f t100 = vfmaq_laneq_f32(t98, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v128), vcreate_u64(v129))), 2);
v4f t101 = vfmaq_laneq_f32(t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v126), vcreate_u64(v127))), 2);
v4f t102 = vaddq_f32(t88, t95);
v4f t103 = vaddq_f32(t92, t100);
v4f t104 = vaddq_f32(t90, t101);
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 1);
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
At<u64>(frame, 0x90) = __builtin_bit_cast(u64, v133);
At<u64>(frame, 0x98) = 0x0;
At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
At<u64>(frame, 0x240) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
At<u64>(frame, 0x248) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
f64 v134 = At<f64>((void*)v130, 0x84);
u64 v135 = self->mUnk118;
At<u64>(frame, 0x220) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 0);
At<u64>(frame, 0x228) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 1);
At<u64>(frame, 0x230) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 0);
At<u64>(frame, 0x238) = vgetq_lane_u64(vreinterpretq_u64_f32(t104), 1);
At<u64>(frame, 0x80) = __builtin_bit_cast(u64, v134);
At<u64>(frame, 0x88) = 0x0;
u64 r16 = Fn_Create387608((u8*)v135 + 0x28, (frame + 0x250), (frame + 0x220), 0x0);
u64 m233;
if (r16 == 0) {
__atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m233 = v60;
} else {
u64 r17 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);
At<u64>((void*)r17, 0x10) = r16;
At<u32>((void*)r17, 0x8) = 0x1;
At<void*>((void*)r17, 0x0) = G_71017D7638;
m233 = r17;
}
Floats4f r18 = Fn_7100019F00((u64)(u64)(frame + 0x208), 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v136 = At<u64>(frame, 0x2C0);
u64 v137 = (u64)(s32)At<u32>(frame, 0x2B8);
u64 m257;
f32 m253;
f32 m254;
f32 m255;
f32 m256;
if ((u32)v137 != 0) {
u64 t109 = (u64)&((Stride<16>*)(v136))[v137];
At<u64>(frame, 0x8) = t109;
f32 m246;
f32 m247;
f32 m248;
f32 m249;
u64 l28 = v136;
for (;;) {
u64 v138 = At<u64>((void*)l28, 0x8);
u32 m237;
u32 t111 = __atomic_sub_fetch((u32*)((u8*)v138 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m237 = t111;
f32 m238;
f32 m239;
f32 m240;
f32 m241;
if ((s32)m237 > (s32)0x0u) {
m238 = JUNK_S(0);
m239 = JUNK_S(1);
m240 = JUNK_S(2);
m241 = JUNK_S(3);
} else {
u64 v139 = At<u64>((void*)l28, 0x8);
u64 v140 = At<u64>((void*)v139, 0x0);
u64 v141 = At<u64>((void*)v140, 0x8);
Floats4f r19 = ((Floats4f (*)(u64, u64))v141)(v139, JUNK_X(1));
m238 = r19.f0;
m239 = r19.f1;
m240 = r19.f2;
m241 = r19.f3;
}
u64 v142 = At<u64>(frame, 0x8);
if ((u8*)((u64)l28 + 0x10) != (u8*)v142) {
l28 = (u64)((u64)l28 + 0x10);
continue;
} else {
m246 = m238;
m247 = m239;
m248 = m240;
m249 = m241;
break;
}
}
u64 v143 = At<u64>(frame, 0x2C0);
m257 = v143;
m253 = m246;
m254 = m247;
m255 = m248;
m256 = m249;
} else {
m257 = v136;
m253 = r18.f0;
m254 = r18.f1;
m255 = r18.f2;
m256 = r18.f3;
}
f32 m271;
f32 m272;
f32 m273;
f32 m274;
if (m257 != 0) {
u64 v144 = At<u64>(G_710182C348, 0x10);
u64 v145 = At<u64>(G_710182C348, 0);
u64 t114 = (u64)(m257 - v145);
u64 t115 = (u64)(t114 >> 17);
u64 t116 = (u64)(t115 & 0x7FFFFFFFFFF8ull);
u64 t117 = (u64)((u8*)v144) + t116;
u64 v146 = At<u64>((void*)t117, 0x0);
u64 v147 = At<u64>(G_710182C348, 0x20);
u64 t118 = (u64)((v146 == 0x0ull) ? v147 : v146);
f32 m262;
f32 m263;
f32 m264;
f32 m265;
if (t118 == 0) {
m262 = m253;
m263 = m254;
m264 = m255;
m265 = m256;
} else {
u64 v148 = At<u64>((void*)t118, 0x0);
u64 v149 = At<u64>((void*)v148, 0x30);
Floats4f r20 = ((Floats4f (*)(u64, u64))v149)(t118, m257);
m262 = r20.f0;
m263 = r20.f1;
m264 = r20.f2;
m265 = r20.f3;
}
m271 = m262;
m272 = m263;
m273 = m264;
m274 = m265;
} else {
m271 = m253;
m272 = m254;
m273 = m255;
m274 = m256;
}
u64 v150 = At<u64>(frame, 0x2B0);
f32 m288;
f32 m289;
f32 m290;
f32 m291;
if (v150 != 0) {
u64 v151 = At<u64>(G_710182C348, 0x10);
u64 v152 = At<u64>(G_710182C348, 0);
u64 t119 = (u64)(v150 - v152);
u64 t120 = (u64)(t119 >> 17);
u64 t121 = (u64)(t120 & 0x7FFFFFFFFFF8ull);
u64 t122 = (u64)((u8*)v151) + t121;
u64 v153 = At<u64>((void*)t122, 0x0);
u64 v154 = At<u64>(G_710182C348, 0x20);
u64 t123 = (u64)((v153 == 0x0ull) ? v154 : v153);
f32 m279;
f32 m280;
f32 m281;
f32 m282;
if (t123 == 0) {
m279 = m271;
m280 = m272;
m281 = m273;
m282 = m274;
} else {
u64 v155 = At<u64>((void*)t123, 0x0);
u64 v156 = At<u64>((void*)v155, 0x30);
Floats4f r21 = ((Floats4f (*)(u64, u64))v156)(t123, v150);
m279 = r21.f0;
m280 = r21.f1;
m281 = r21.f2;
m282 = r21.f3;
}
m288 = m279;
m289 = m280;
m290 = m281;
m291 = m282;
} else {
m288 = m271;
m289 = m272;
m290 = m273;
m291 = m274;
}
u64 v157 = At<u64>(frame, 0x2A0);
u64 m309;
f32 m305;
f32 m306;
f32 m307;
f32 m308;
if (v157 != 0) {
u64 v158 = At<u64>(G_710182C348, 0x10);
u64 v159 = At<u64>(G_710182C348, 0);
u64 t124 = (u64)(v157 - v159);
u64 t125 = (u64)(t124 >> 17);
u64 t126 = (u64)(t125 & 0x7FFFFFFFFFF8ull);
u64 t127 = (u64)((u8*)v158) + t126;
u64 v160 = At<u64>((void*)t127, 0x0);
u64 v161 = At<u64>(G_710182C348, 0x20);
u64 t128 = (u64)((v160 == 0x0ull) ? v161 : v160);
u64 m301;
f32 m296;
f32 m297;
f32 m298;
f32 m299;
if (t128 == 0) {
m301 = v157;
m296 = m288;
m297 = m289;
m298 = m290;
m299 = m291;
} else {
u64 v162 = At<u64>((void*)t128, 0x0);
u64 v163 = At<u64>((void*)v162, 0x30);
Floats4f r22 = ((Floats4f (*)(u64, u64))v163)(t128, v157);
u64 xj22_1 = JUNK_X(1);
m301 = xj22_1;
m296 = r22.f0;
m297 = r22.f1;
m298 = r22.f2;
m299 = r22.f3;
}
m309 = m301;
m305 = m296;
m306 = m297;
m307 = m298;
m308 = m299;
} else {
m309 = v157;
m305 = m288;
m306 = m289;
m307 = m290;
m308 = m291;
}
u64 v164 = At<u64>(frame, 0x308);
Floats4f r23 = Fn_7100019F00(v164, m309, m305, m306, m307, m308);
Floats4f r24 = Fn_7100019F00((u64)(u64)(frame + 0x2E0), 0x0, r23.f0, r23.f1, r23.f2, r23.f3);
u64 xj24_0 = JUNK_X(0);
u64 xj24_1 = JUNK_X(1);
if (r16 == 0) {
m418 = m233;
m415 = xj24_1;
m414 = xj24_0;
goto tail29;
}
u32 v165 = (u32)At<u8>(frame, 0xC4);
u64 v166 = (u64)(s32)At<u32>(frame, 0xC0);
u32 v167 = At<u32>(frame, 0x194);
u32 t129 = (u32)((v165 == 0x0u) ? 0x8u : v167);
u32 m323;
u64 m324;
u64 m319;
u64 m318;
u64 m322;
if ((u64)((u64)v166 + 0x1) > (u64)(s32)t129) {
u32 t130 = (u32)(t129 << 1);
u32 t131 = (u32)((t130 > 0x1u) ? t130 : 0x0u + 1);
u64 t132 = (u64)(s32)t131;
u64 l29 = t132;
for (;;) {
u64 t133 = (u64)(l29 << 1);
if (l29 < (u64)((u64)v166 + 0x1)) {
l29 = t133;
continue;
} else {
break;
}
}
Pair2 p25 = Fn_710023C3A0((frame + 0xC0), l29, r24.f0, r24.f1, r24.f2, r24.f3);
u64 r25 = p25.x;
u64 y25 = p25.y;
u32 v168 = At<u32>(frame, 0xC0);
u32 v169 = (u32)At<u8>(frame, 0xC4);
m323 = v169;
m324 = (u64)v168;
m319 = y25;
m318 = r25;
m322 = 0x0;
} else {
m323 = v165;
m324 = v166;
m319 = xj24_1;
m318 = xj24_0;
m322 = 0x8;
}
u32 m381;
u64 m376;
u64 m375;
u64 m379;
if (m323 != 0) {
m381 = m323;
m376 = m319;
m375 = m318;
m379 = m322;
} else {
u32 t134 = (u32)((u32)m324 + 0x1u);
u32 m369;
u64 m364;
u64 m363;
u64 m367;
if (t134 >= 0x9u) {
u64 v170 = At<u64>(frame, 0x10);
u64 t135 = (u64)(s32)t134;
At<u8>(frame, 0xC4) = 0x1;
Pair2 p26 = Fn_ReserveIdShared(v170, t135);
u64 r26 = p26.x;
u64 y26 = p26.y;
u64 v171 = (u64)(s32)At<u32>(frame, 0xC8);
u64 m352;
u64 m351;
u64 m355;
if ((u32)v171 == 0) {
m352 = y26;
m351 = r26;
m355 = 0x0;
} else {
u64 v172 = At<u64>(frame, 0x50);
u64 t136 = (u64)(v172 + (u64)(s64)(s32)(u32)v171 * (u64)(s64)(s32)0x18u);
u64 m342;
u64 m341;
u64 m345;
u64 l30 = r26;
u64 l31 = y26;
u64 l32 = t136;
u64 l33 = 0x0;
u64 l34 = v172;
for (;;) {
u32 v173 = At<u32>(frame, 0x190);
u32 v174 = At<u32>(frame, 0x194);
u32 m333;
u64 m331;
u64 m329;
u64 m330;
u64 m332;
if ((s32)v173 >= (s32)v174) {
u64 v175 = At<u64>(frame, 0x10);
u32 t137 = (u32)(v174 << 1);
u32 t138 = (u32)((v174 == 0x0u) ? 0x4u : t137);
At<u64>(frame, 0x8) = l32;
u64 t139 = (u64)(s32)t138;
Pair2 p27 = Fn_ReserveIdShared(v175, t139);
u64 r27 = p27.x;
u64 y27 = p27.y;
u64 v176 = At<u64>(frame, 0x8);
u32 v177 = At<u32>(frame, 0x190);
m333 = v177;
m331 = v176;
m329 = r27;
m330 = y27;
m332 = 0x0;
} else {
m333 = v173;
m331 = l32;
m329 = l30;
m330 = l31;
m332 = l33;
}
u64 v178 = At<u64>(frame, 0x198);
u32 t140 = (u32)(m333 + 0x1u);
At<u32>(frame, 0x190) = t140;
u64 t141 = (u64)(v178 + (u64)(s64)(s32)m333 * (u64)(s64)(s32)0x18u);
u32 v179 = At<u32>((void*)l34, 0x0);
At<u32>((void*)t141, 0x0) = v179;
u64 v180 = At<u64>((void*)l34, 0x8);
At<u64>((void*)t141, 0x8) = v180;
u64 v181 = At<u64>((void*)l34, 0x10);
At<u64>((void*)t141, 0x10) = v181;
At<u64>((void*)l34, 0x8) = 0x0;
At<u64>((void*)l34, 0x10) = v60;
__atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l34 + 0x18) != (u8*)m331) {
u64 nl30 = m329;
u64 nl31 = m330;
u64 nl32 = m331;
u64 nl33 = m332;
u64 nl34 = (u64)((u64)l34 + 0x18);
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
continue;
} else {
m342 = m330;
m341 = m329;
m345 = m332;
break;
}
}
m352 = m342;
m351 = m341;
m355 = m345;
}
u64 v182 = At<u64>(frame, 0x198);
At<u64>(frame, 0x1A0) = v182;
u32 v183 = (u32)At<u8>(frame, 0xC4);
m369 = v183;
m364 = m352;
m363 = m351;
m367 = m355;
} else {
m369 = m323;
m364 = m319;
m363 = m318;
m367 = m322;
}
m381 = m369;
m376 = m364;
m375 = m363;
m379 = m367;
}
u64 m403;
u64 m402;
u64 m406;
if (m381 == 0) {
u64 v184 = (u64)(s32)At<u32>(frame, 0xC8);
u64 v185 = At<u64>(frame, 0x50);
u64 t146 = (u64)(v185 + (u64)(s64)(s32)(u32)v184 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t146, 0x0) = v68;
At<u64>((void*)t146, 0x8) = r16;
At<u64>((void*)t146, 0x10) = m233;
__atomic_add_fetch((u32*)((u8*)m233 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v186 = At<u32>(frame, 0xC8);
u32 t151 = (u32)(v186 + 0x1u);
At<u32>(frame, 0xC8) = t151;
m403 = m376;
m402 = m375;
m406 = m379;
} else {
u32 v187 = At<u32>(frame, 0x190);
u32 v188 = At<u32>(frame, 0x194);
u32 m394;
u64 m390;
u64 m389;
u64 m393;
if ((s32)v187 >= (s32)v188) {
u64 v189 = At<u64>(frame, 0x10);
u32 t152 = (u32)(v188 << 1);
u32 t153 = (u32)((v188 == 0x0u) ? 0x4u : t152);
u64 t154 = (u64)(s32)t153;
Pair2 p28 = Fn_ReserveIdShared(v189, t154);
u64 r28 = p28.x;
u64 y28 = p28.y;
u32 v190 = At<u32>(frame, 0x190);
m394 = v190;
m390 = y28;
m389 = r28;
m393 = 0x0;
} else {
m394 = v187;
m390 = m376;
m389 = m375;
m393 = m379;
}
u64 v191 = At<u64>(frame, 0x198);
u32 t155 = (u32)(m394 + 0x1u);
At<u32>(frame, 0x190) = t155;
u64 t156 = (u64)(v191 + (u64)(s64)(s32)m394 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t156, 0x0) = v68;
At<u64>((void*)t156, 0x8) = r16;
At<u64>((void*)t156, 0x10) = m233;
__atomic_add_fetch((u32*)((u8*)m233 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v192 = At<u64>(frame, 0x198);
At<u64>(frame, 0x1A0) = v192;
m403 = m390;
m402 = m389;
m406 = m393;
}
u64 v193 = At<u64>(frame, 0x58);
u64 v194 = At<u64>(frame, 0x80);
u64 v195 = At<u64>(frame, 0x88);
u64 v196 = At<u64>(frame, 0x90);
u64 v197 = At<u64>(frame, 0x98);
u64 t161 = (u64)(v193 | 0x3F80000000000000ull);
u64 v198 = At<u64>(frame, 0xA0);
u64 v199 = At<u64>(frame, 0xA8);
u64 v200 = At<u64>(frame, 0x18);
u64 v201 = At<u64>(frame, 0x48);
f64 t162 = __builtin_bit_cast(f64, t161);
u64 t163 = (u64)((u64)v132 | 0x3F80000000000000ull);
v4f t164 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t162, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197)))), 1));
f64 t165 = __builtin_bit_cast(f64, t163);
u64 v202 = At<u64>(frame, 0x60);
u64 v203 = At<u64>(frame, 0x68);
u64 v204 = At<u64>(frame, 0x70);
u64 v205 = At<u64>(frame, 0x78);
v4f t166 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v204), vcreate_u64(v205))), t164);
u32 v206 = At<u32>(frame, 0xC0);
v4f t167 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t165, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195)))), 1));
u32 t168 = (u32)(v206 + 0x1u);
v4f t169 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v202), vcreate_u64(v203))), t164);
At<u32>(frame, 0xC0) = t168;
v4f t170 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v202), vcreate_u64(v203))), t167);
v4f t171 = vminq_f32(t169, t170);
v4f t172 = vmaxq_f32(t169, t170);
v4f t173 = vextq_f32(t171, t171, 2);
v4f t174 = vcombine_f32(vget_low_f32(vaddq_f32(t173, t171)), vdup_n_f32(0));
v4f t175 = vextq_f32(t172, t172, 2);
v4f t176 = vcombine_f32(vget_low_f32(vaddq_f32(t175, t172)), vdup_n_f32(0));
v4f t177 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v204), vcreate_u64(v205))), t167);
v4f t178 = vcombine_f32(vpadd_f32(vget_low_f32(t174), vget_low_f32(t174)), vdup_n_f32(0));
v4f t179 = vminq_f32(t166, t177);
v4f t180 = vcombine_f32(vpadd_f32(vget_low_f32(t176), vget_low_f32(t176)), vdup_n_f32(0));
v4f t181 = vmaxq_f32(t166, t177);
f32 t182 = vgetq_lane_f32(t178, 0) + v64;
v4f t183 = vextq_f32(t179, t179, 2);
f32 t184 = vgetq_lane_f32(t180, 0) + v65;
v4f t185 = vcombine_f32(vget_low_f32(vaddq_f32(t183, t179)), vdup_n_f32(0));
v4f t186 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), t164);
v4f t187 = vextq_f32(t181, t181, 2);
v4f t188 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), t167);
v4f t189 = vcombine_f32(vget_low_f32(vaddq_f32(t187, t181)), vdup_n_f32(0));
v4f t190 = vminq_f32(t186, t188);
v4f t191 = vcombine_f32(vpadd_f32(vget_low_f32(t185), vget_low_f32(t185)), vdup_n_f32(0));
v4f t192 = vmaxq_f32(t186, t188);
v4f t193 = vcombine_f32(vpadd_f32(vget_low_f32(t189), vget_low_f32(t189)), vdup_n_f32(0));
v4f t194 = vextq_f32(t190, t190, 2);
v4f t195 = vextq_f32(t192, t192, 2);
f32 t196 = vgetq_lane_f32(t191, 0) + v64;
v4f t197 = vcombine_f32(vget_low_f32(vaddq_f32(t194, t190)), vdup_n_f32(0));
u64 v207 = At<u64>(frame, 0xB0);
u64 v208 = At<u64>(frame, 0xB8);
v4f t198 = vcombine_f32(vget_low_f32(vaddq_f32(t195, t192)), vdup_n_f32(0));
f32 t199 = vgetq_lane_f32(t193, 0) + v65;
v4f t200 = vcombine_f32(vpadd_f32(vget_low_f32(t197), vget_low_f32(t197)), vdup_n_f32(0));
v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v207), vcreate_u64(v208))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t202 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t196, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t182, vdupq_n_f32(0), 0), 1);
f64 v209 = At<f64>(frame, 0x1BC);
v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t199, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t184, vdupq_n_f32(0), 0), 1);
u64 v210 = At<u64>(frame, 0x1B0);
u64 v211 = At<u64>(frame, 0x1B8);
v4f t204 = vcombine_f32(vpadd_f32(vget_low_f32(t198), vget_low_f32(t198)), vdup_n_f32(0));
f32 t205 = vgetq_lane_f32(t200, 0) + v64;
v4f t206 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v209, vdupq_n_f64(0), 0)), t202)), vdup_n_f32(0));
f32 t207 = vgetq_lane_f32(t204, 0) + v65;
v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<f64>(frame, 0x1BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t206), 0);
v4f t209 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t208), 0), vreinterpretq_u64_f32(t202), 1));
v4f t210 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))), t209);
v4f t211 = vcombine_f32(vget_low_f32(vmaxq_f32(t206, t203)), vdup_n_f32(0));
At<f64>(frame, 0x1B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t210), 0);
At<f32>((void*)v200, 0x0) = vgetq_lane_f32(t210, 2);
v4f t212 = vcombine_f32(vget_low_f32(vmaxq_f32(t201, t208)), vdup_n_f32(0));
v4f t213 = vsetq_lane_f32(0.0f, t212, 1);
v4f t214 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t213), 0), vreinterpretq_u64_f32(t206), 1));
v4f t215 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t216 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t215), 0), vreinterpretq_u64_f32(t203), 1));
u64 v212 = At<u64>(frame, 0x1B0);
u64 v213 = At<u64>(frame, 0x1B8);
At<f64>(frame, 0x1BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t211), 0);
v4f t217 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v212), vcreate_u64(v213))), t216);
v4f t218 = vmaxq_f32(t214, t216);
At<f64>(frame, 0x1B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t217), 0);
f32 t219 = vgetq_lane_f32(t218, 2);
At<f32>((void*)v200, 0x0) = vgetq_lane_f32(t217, 2);
At<u64>(frame, 0xB0) = (u64)__builtin_bit_cast(u32, t219);
At<u64>(frame, 0xB8) = 0x0;
m434 = m233;
m428 = m403;
m425 = t207;
m426 = t205;
m432 = v201;
m427 = m402;
m431 = m406;
goto tail30;
}
tail29:;
{
u64 v214 = At<u64>(frame, 0x48);
m434 = m418;
m428 = m415;
m425 = JUNK_S(4);
m426 = JUNK_S(5);
m432 = v214;
m427 = m414;
m431 = 0x0;
}
tail30:;
m452 = m434;
m446 = m428;
m443 = m425;
m444 = m426;
m450 = m432;
m445 = m427;
m449 = m431;
goto tail31;
}
tail28:;
{
__atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v215 = At<u64>(frame, 0x48);
m452 = v60;
m446 = JUNK_X(1);
m443 = JUNK_S(4);
m444 = JUNK_S(5);
m450 = v215;
m445 = l24;
m449 = l25;
}
tail31:;
u32 m457;
u32 t225 = __atomic_sub_fetch((u32*)((u8*)m452 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m457 = t225;
u64 m464;
u64 m468;
u64 m465;
f32 m462;
f32 m463;
if ((s32)m457 <= (s32)0x0u) {
u64 v216 = At<u64>((void*)m452, 0x0);
u64 v217 = At<u64>((void*)v216, 0x8);
Pair2 p29 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v217)(m452, m446, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m443, m444, JUNK_S(6), JUNK_S(7));
u64 r29 = p29.x;
u64 y29 = p29.y;
m464 = r29;
m468 = 0x0;
m465 = y29;
m462 = JUNK_S(4);
m463 = JUNK_S(5);
} else {
m464 = m445;
m468 = m449;
m465 = m446;
m462 = m443;
m463 = m444;
}
u64 v218 = (u64)(s32)At<u32>((void*)m450, 0x0);
if ((s64)(u64)((u64)l26 + 0x1) < (s64)v218) {
u64 nl24 = m464;
u64 nl25 = m468;
u64 nl26 = (u64)((u64)l26 + 0x1);
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
m479 = m465;
m478 = m464;
m482 = m468;
m476 = m462;
m477 = m463;
break;
}
}
m500 = m479;
m499 = m478;
m503 = m482;
m495 = m476;
m496 = m477;
}
u64 v219 = At<u64>((void*)m18, 0x4);
u64 v220 = At<u64>((void*)m18, 0xC);
u64 v221 = self->mUnk198;
At<u64>(frame, 0x250) = v219;
At<u64>(frame, 0x258) = v220;
u32 v222 = self->mUnk190;
u32 v223 = At<u32>((void*)m18, 0x0);
u64 v224 = At<u64>((void*)m18, 0x18);
u64 v225 = At<u64>((void*)m18, 0x20);
u32 v226 = At<u32>((void*)m18, 0x14);
At<u64>(frame, 0x220) = v224;
At<u64>(frame, 0x228) = v225;
u64 m527;
u64 m524;
if ((s32)v222 < (s32)0x1u) {
m527 = v221;
m524 = m503;
} else {
u64 m521;
u64 m518;
u64 l35 = v225;
u64 l36 = (u64)v222;
u64 l37 = v221;
for (;;) {
u64 t228 = (u64)(l36 >> 1);
u64 t229 = (u64)(l37 + t228 * 0x28ull);
u32 v227 = At<u32>((void*)t229, 0x0);
u64 m514;
u64 m516;
if (v227 < v223) {
goto tail32;
}
{
if (!(v227 != v223)) {
u64 t230 = (u64)(l37 + t228 * 0x28ull);
u32 v228 = At<u32>((void*)t230, 0x14);
if (v228 < v226) {
goto tail32;
}
}
m514 = t228;
m516 = l37;
goto tail33;
}
tail32:;
{
u64 t231 = (u64)(~t228);
u64 t232 = (u64)(t229 + 0x28ull);
u64 t233 = (u64)(l36 + t231);
m514 = t233;
m516 = t232;
}
tail33:;
if ((s64)m514 > (s64)0x0ull) {
u64 nl35 = m514;
u64 nl36 = m514;
u64 nl37 = m516;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
} else {
m521 = m516;
m518 = m514;
break;
}
}
m527 = m521;
m524 = m518;
}
u64 t234 = (u64)(m527 - v221);
u64 v229 = self->mUnk1A8;
u64 t235 = (u64)(s32)v222;
At<u32>(frame, 0x308) = v226;
u64 t236 = (u64)(((__int128)(s64)t234 * (__int128)(s64)0x6666666666666667ull) >> 64);
u64 t237 = (u64)((s64)t236 >> 4);
u64 t238 = (u64)(t237 + (t236 >> 63));
u64 v230 = (u64)(s32)self->mUnk194;
u32 t239 = (u32)(v222 + 0x1u);
u64 m587;
u64 m578;
u64 m586;
u32 m588;
u32 m584;
u64 m581;
f32 m576;
f32 m577;
if (t239 <= (u32)v230) {
goto tail34;
}
{
u64 t240 = (u64)(t235 + 0x1ull);
if (t240 <= v230) {
goto tail34;
}
u32 t241 = (u32)((u32)v230 << 1);
At<u32>(frame, 0xA0) = v223;
u32 t242 = (u32)((t241 > 0x1u) ? t241 : 0x0u + 1);
u64 t243 = (u64)(s32)t242;
u64 l38 = t243;
for (;;) {
u64 t244 = (u64)(l38 << 1);
if (l38 < t240) {
l38 = t244;
continue;
} else {
break;
}
}
u64 t245 = (u64)&((f32*)(l38))[l38];
u64 t246 = (u64)(t245 << 3);
u32 m544;
u64 m545;
u64 m543;
u64 m535;
u64 m542;
u64 m536;
if (t246 == 0) {
m544 = v222;
m545 = t235;
m543 = 0x0;
m535 = t246;
m542 = v221;
m536 = m500;
} else {
Pair2 p30 = Fn__ZnamPKcPv(t246, G_71013B3A56, 0x0);
u64 r30 = p30.x;
u64 y30 = p30.y;
u32 v231 = self->mUnk190;
u64 t247 = (u64)(s32)v231;
u64 v232 = self->mUnk198;
m544 = v231;
m545 = t247;
m543 = r30;
m535 = r30;
m542 = v232;
m536 = y30;
}
u64 m567;
u64 m560;
u64 m568;
u32 m566;
if (m544 == 0) {
m567 = m542;
m560 = m536;
m568 = v229;
m566 = v226;
} else {
u64 t248 = (u64)&((f32*)(m545))[m545];
At<u64>(frame, 0x90) = v229;
u64 t249 = (u64)(t248 << 3);
u64 m551;
u64 l39 = m535;
u64 l40 = t249;
u64 l41 = m542;
u64 l42 = m543;
for (;;) {
Pair2 p31 = Fn_memcpy(l42, l41, 0x28);
u64 r31 = p31.x;
u64 y31 = p31.y;
u64 t250 = (u64)(l40 - 0x28ull);
if (l40 != 0x28ull) {
u64 nl39 = r31;
u64 nl40 = t250;
u64 nl41 = (u64)((u64)l41 + 0x28);
u64 nl42 = (u64)((u64)l42 + 0x28);
l39 = nl39;
l40 = nl40;
l41 = nl41;
l42 = nl42;
continue;
} else {
m551 = y31;
break;
}
}
u64 v233 = self->mUnk198;
u32 v234 = At<u32>(frame, 0x308);
u64 v235 = At<u64>(frame, 0x90);
m567 = v233;
m560 = m551;
m568 = v235;
m566 = v234;
}
u64 r32 = Fn_Free(m567, m560);
self->mUnk194 = (u32)l38;
u32 v236 = At<u32>(frame, 0xA0);
self->mUnk198 = m543;
m587 = m568;
m578 = r32;
m586 = m543;
m588 = v236;
m584 = m566;
m581 = 0x0;
m576 = JUNK_S(4);
m577 = JUNK_S(5);
goto tail35;
}
tail34:;
{
m587 = v229;
m578 = m499;
m586 = v221;
m588 = v223;
m584 = v226;
m581 = m524;
m576 = m495;
m577 = m496;
}
tail35:;
u64 t251 = (u64)(m587 + t238 * 0xF0ull);
u64 t252 = (u64)(~t238);
u64 m613;
u32 m611;
u64 m608;
f32 m602;
f32 m603;
u64 m604;
if ((s64)(u64)(t252 + t235) < 0) {
m613 = m586;
m611 = m584;
m608 = m581;
m602 = m576;
m603 = m577;
m604 = m578;
} else {
u64 t253 = (u64)&((f32*)(t235))[t235];
u64 t254 = (u64)(t238 - t235);
u64 t255 = (u64)(t253 << 3);
u64 m595;
u64 l43 = m578;
u64 l44 = t255;
u64 l45 = t254;
for (;;) {
u64 v237 = self->mUnk198;
u64 t256 = (u64)(v237 + l44);
u64 t257 = (u64)(t256 - 0x28ull);
u64 r33 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t256, t257, 0x28);
u64 t258 = (u64)(l45 + 0x1ull);
if (!((u64)(l45 + 0x1ull) < l45)) {
u64 nl43 = r33;
u64 nl44 = (u64)((u64)l44 - 0x28);
u64 nl45 = t258;
l43 = nl43;
l44 = nl44;
l45 = nl45;
continue;
} else {
m595 = r33;
break;
}
}
u64 v238 = self->mUnk198;
u32 v239 = At<u32>(frame, 0x308);
m613 = v238;
m611 = v239;
m608 = 0x0;
m602 = JUNK_S(4);
m603 = JUNK_S(5);
m604 = m595;
}
u64 t259 = (u64)(m613 + t238 * 0x28ull);
At<u32>((void*)t259, 0x0) = m588;
u64 v240 = At<u64>(frame, 0x250);
u64 v241 = At<u64>(frame, 0x258);
At<u32>((void*)t259, 0x14) = m611;
At<u64>((void*)t259, 0xC) = v241;
At<u64>((void*)t259, 0x4) = v240;
u64 v242 = At<u64>(frame, 0x220);
u64 v243 = At<u64>(frame, 0x228);
At<u64>((void*)t259, 0x18) = v242;
At<u64>((void*)t259, 0x20) = v243;
u32 v244 = self->mUnk190;
u64 v245 = self->mUnk1A8;
u32 t260 = (u32)(v244 + 0x1u);
self->mUnk190 = t260;
u64 t261 = (u64)(t251 - v245);
u64 t262 = (u64)((s64)t261 >> 4);
u64 t263 = (u64)(t262 * 0xEEEEEEEEEEEEEEEFull);
u32 v246 = self->mUnk1A0;
u64 v247 = (u64)(s32)self->mUnk1A4;
u32 t264 = (u32)(v246 + 0x1u);
u64 t265 = (u64)(s32)v246;
At<u64>(frame, 0x308) = t263;
u64 m902;
u64 m899;
u64 m891;
u64 m895;
u64 m905;
if (t264 <= (u32)v247) {
goto tail36;
}
{
u64 t266 = (u64)(t265 + 0x1ull);
if (t266 <= v247) {
goto tail36;
}
u32 t267 = (u32)((u32)v247 << 1);
u32 t268 = (u32)((t267 > 0x1u) ? t267 : 0x0u + 1);
u64 t269 = (u64)(s32)t268;
u64 m616;
u64 l46 = t269;
for (;;) {
u64 t270 = (u64)(l46 << 1);
if (l46 < t266) {
l46 = t270;
continue;
} else {
m616 = t270;
break;
}
}
if (l46 <= v247) {
goto tail36;
}
u64 t271 = (u64)(l46 << 8);
u64 t272 = (u64)(t271 - (l46 << 4));
u32 m632;
u64 m633;
u64 m630;
u64 m631;
u64 m623;
u64 m626;
u64 m627;
f32 m621;
f32 m622;
if (t271 == (l46 << 4)) {
m632 = v246;
m633 = t265;
m630 = v245;
m631 = 0x0;
m623 = t272;
m626 = m616;
m627 = m608;
m621 = m602;
m622 = m603;
} else {
u64 r34 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t272, G_71013B3A56, 0x0);
u32 v248 = self->mUnk1A0;
u64 t273 = (u64)(s32)v248;
u64 v249 = self->mUnk1A8;
m632 = v248;
m633 = t273;
m630 = v249;
m631 = r34;
m623 = r34;
m626 = 0x0;
m627 = 0x0;
m621 = JUNK_S(4);
m622 = JUNK_S(5);
}
u64 m845;
f32 m833;
f32 m834;
u64 m846;
u64 m843;
u64 m835;
u64 m839;
if (m632 == 0) {
m845 = m630;
m833 = m621;
m834 = m622;
m846 = t263;
m843 = t265;
m835 = m623;
m839 = m627;
} else {
At<u64>(frame, 0xA0) = t265;
u64 t274 = (u64)(m630 + (u64)(s64)(s32)(u32)m633 * (u64)(s64)(s32)0xF0u);
u64 m690;
u64 m693;
u64 m694;
u64 l47 = m623;
u64 l48 = m626;
u64 l49 = m627;
u64 l50 = 0x18;
u64 l51 = m631;
u64 l52 = m630;
for (;;) {
u32 v250 = At<u32>((void*)l52, 0x0);
At<u32>((void*)l51, 0x0) = v250;
u32 v251 = (u32)At<u8>((void*)l52, 0x4);
At<u8>((void*)l51, 0x4) = (u8)v251;
At<u32>((void*)l52, 0x0) = 0x0;
At<u8>((void*)l52, 0x4) = 0x0;
u64 v252 = (u64)(s32)At<u32>((void*)l52, 0x8);
At<u32>((void*)l51, 0x8) = (u32)v252;
u64 m640;
u64 m639;
if ((s32)(u32)v252 < (s32)0x1u) {
m640 = l49;
m639 = l48;
} else {
u64 l53 = (u64)((u64)l51 + 0x10);
u64 l54 = (u64)((u64)l52 + 0x10);
u64 l55 = 0x0;
for (;;) {
u32 v253 = At<u32>((void*)l54, 0x0);
At<u32>((void*)l53, 0x0) = v253;
u64 v254 = At<u64>((void*)l54, 0x8);
At<u64>((void*)l53, 0x8) = v254;
u64 v255 = At<u64>((void*)l54, 0x10);
At<u64>((void*)l53, 0x10) = v255;
At<u64>((void*)l54, 0x8) = 0x0;
At<u64>((void*)l54, 0x10) = v60;
__atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l55 + 0x1) != (u8*)v252) {
u64 nl53 = (u64)((u64)l53 + 0x18);
u64 nl54 = (u64)((u64)l54 + 0x18);
u64 nl55 = (u64)((u64)l55 + 0x1);
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
} else {
break;
}
}
m640 = (u64)((u64)v60 + 0x8);
m639 = (u64)((u64)l54 + 0x18);
}
u32 v256 = At<u32>((void*)l52, 0x8);
u64 m674;
u64 m677;
u64 m678;
u64 m681;
if ((s32)v256 < (s32)0x1u) {
m674 = l47;
m677 = m639;
m678 = m640;
m681 = l50;
} else {
u64 m662;
u64 m665;
u64 m666;
u64 m667;
u64 l56 = l47;
u64 l57 = m640;
u64 l58 = l50;
u64 l59 = 0x0;
for (;;) {
u64 t279 = (u64)((u64)((u64)l52 + 0x10) + l59 * l58);
u64 v257 = At<u64>((void*)t279, 0x10);
u32 m644;
u32 m645;
for (;;) {
u32 t280 = __atomic_load_n((u32*)((u8*)v257 + 0x8), __ATOMIC_ACQUIRE);
u32 t281 = (u32)(t280 - 0x1u);
u32 t282 = t280;
u32 t283 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v257 + 0x8), &t282, t281, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t283 != 0) {
continue;
} else {
m644 = t281;
m645 = t283;
break;
}
}
u64 m650;
u64 m654;
u64 m655;
u64 m653;
if ((s32)m644 <= (s32)0x0u) {
u64 v258 = At<u64>((void*)t279, 0x10);
u64 v259 = At<u64>((void*)v258, 0x0);
u64 v260 = At<u64>((void*)v259, 0x8);
u64 r35 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v260)(v258, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m650 = r35;
m654 = 0x0;
m655 = 0x18;
m653 = 0x0;
} else {
m650 = l56;
m654 = l57;
m655 = l58;
m653 = (u64)m645;
}
u64 v261 = (u64)(s32)At<u32>((void*)l52, 0x8);
if ((s64)(u64)((u64)l59 + 0x1) < (s64)v261) {
u64 nl56 = m650;
u64 nl57 = m654;
u64 nl58 = m655;
u64 nl59 = (u64)((u64)l59 + 0x1);
l56 = nl56;
l57 = nl57;
l58 = nl58;
l59 = nl59;
continue;
} else {
m662 = m650;
m665 = m653;
m666 = m654;
m667 = m655;
break;
}
}
m674 = m662;
m677 = m665;
m678 = m666;
m681 = m667;
}
u32 v262 = At<u32>((void*)l52, 0xD0);
At<u32>((void*)l52, 0x8) = 0x0;
At<u32>((void*)l51, 0xD0) = v262;
u32 v263 = At<u32>((void*)l52, 0xD4);
At<u32>((void*)l51, 0xD4) = v263;
u64 v264 = At<u64>((void*)l52, 0xD8);
At<u64>((void*)l51, 0xD8) = v264;
At<u64>((void*)l52, 0xD0) = 0x0;
At<u64>((void*)l52, 0xD8) = 0x0;
u32 v265 = (u32)At<u8>((void*)l51, 0x4);
u64 m685;
if (v265 != 0) {
u64 v266 = At<u64>((void*)l51, 0xD8);
m685 = v266;
} else {
m685 = (u64)((u64)l51 + 0x10);
}
At<u64>((void*)l51, 0xE0) = m685;
u32 v267 = (u32)At<u8>((void*)l52, 0xE8);
At<u8>((void*)l51, 0xE8) = (u8)v267;
if ((u8*)((u64)l52 + 0xF0) != (u8*)t274) {
u64 nl47 = m674;
u64 nl48 = m677;
u64 nl49 = m678;
u64 nl50 = m681;
u64 nl51 = (u64)((u64)l51 + 0xF0);
u64 nl52 = (u64)((u64)l52 + 0xF0);
l47 = nl47;
l48 = nl48;
l49 = nl49;
l50 = nl50;
l51 = nl51;
l52 = nl52;
continue;
} else {
m690 = m674;
m693 = m677;
m694 = m678;
break;
}
}
u64 v268 = self->mUnk1A8;
u64 v269 = (u64)(s32)self->mUnk1A0;
u64 m824;
u64 m814;
u64 m818;
if ((u32)v269 == 0) {
m824 = v268;
m814 = m690;
m818 = m694;
} else {
u64 t284 = (u64)(v268 + (u64)(s64)(s32)(u32)v269 * (u64)(s64)(s32)0xF0u);
u64 m801;
u64 m805;
u64 l60 = m690;
u64 l61 = m693;
u64 l62 = m694;
u64 l63 = v268;
for (;;) {
u64 v270 = At<u64>((void*)l63, 0xD8);
u64 v271 = (u64)(s32)At<u32>((void*)l63, 0xD0);
u64 m735;
u64 m729;
u64 m733;
u64 m732;
if ((u32)v271 != 0) {
u64 t285 = (u64)(v270 + (u64)(s64)(s32)(u32)v271 * (u64)(s64)(s32)0x18u);
u64 m718;
u64 m722;
u64 m721;
u64 l64 = l60;
u64 l65 = l61;
u64 l66 = l62;
u64 l67 = v270;
for (;;) {
u64 v272 = At<u64>((void*)l67, 0x10);
u32 m702;
u32 t287 = __atomic_sub_fetch((u32*)((u8*)v272 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m702 = t287;
u64 m707;
u64 m710;
u64 m711;
if ((s32)m702 <= (s32)0x0u) {
u64 v273 = At<u64>((void*)l67, 0x10);
u64 v274 = At<u64>((void*)v273, 0x0);
u64 v275 = At<u64>((void*)v274, 0x8);
u64 r36 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v275)(v273, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m707 = r36;
m710 = 0x0;
m711 = 0x0;
} else {
m707 = l64;
m710 = l65;
m711 = l66;
}
if ((u8*)((u64)l67 + 0x18) == (u8*)t285) {
m718 = m707;
m722 = m711;
m721 = m710;
break;
} else {
u64 nl64 = m707;
u64 nl65 = m710;
u64 nl66 = m711;
u64 nl67 = (u64)((u64)l67 + 0x18);
l64 = nl64;
l65 = nl65;
l66 = nl66;
l67 = nl67;
continue;
}
}
u64 v276 = At<u64>((void*)l63, 0xD8);
m735 = v276;
m729 = m718;
m733 = m722;
m732 = m721;
} else {
m735 = v270;
m729 = l60;
m733 = l62;
m732 = l61;
}
u64 m753;
u64 m757;
u64 m756;
if (m735 != 0) {
u64 v277 = At<u64>(G_710182C348, 0x10);
u64 v278 = At<u64>(G_710182C348, 0);
u64 t290 = (u64)(m735 - v278);
u64 t291 = (u64)(t290 >> 17);
u64 t292 = (u64)(t291 & 0x7FFFFFFFFFF8ull);
u64 t293 = (u64)((u8*)v277) + t292;
u64 v279 = At<u64>((void*)t293, 0x0);
u64 v280 = At<u64>(G_710182C348, 0x20);
u64 t294 = (u64)((v279 == 0x0ull) ? v280 : v279);
u64 m742;
u64 m746;
u64 m745;
if (t294 == 0) {
m742 = t294;
m746 = m733;
m745 = m732;
} else {
u64 v281 = At<u64>((void*)t294, 0x0);
u64 v282 = At<u64>((void*)v281, 0x30);
u64 r37 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v282)(t294, m735, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m742 = r37;
m746 = 0x0;
m745 = 0x0;
}
m753 = m742;
m757 = m746;
m756 = m745;
} else {
m753 = m729;
m757 = m733;
m756 = m732;
}
u32 v283 = At<u32>((void*)l63, 0x8);
u64 m788;
u64 m791;
u64 m792;
if ((s32)v283 < (s32)0x1u) {
m788 = m753;
m791 = m756;
m792 = m757;
} else {
u64 m777;
u64 m780;
u64 m781;
u64 l68 = m753;
u64 l69 = m757;
u64 l70 = 0x0;
for (;;) {
u64 t295 = (u64)((u64)((u64)l63 + 0x10) + l70 * 0x18ull);
u64 v284 = At<u64>((void*)t295, 0x10);
u32 m760;
u32 m761;
for (;;) {
u32 t296 = __atomic_load_n((u32*)((u8*)v284 + 0x8), __ATOMIC_ACQUIRE);
u32 t297 = (u32)(t296 - 0x1u);
u32 t298 = t296;
u32 t299 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v284 + 0x8), &t298, t297, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t299 != 0) {
continue;
} else {
m760 = t297;
m761 = t299;
break;
}
}
u64 m766;
u64 m770;
u64 m769;
if ((s32)m760 <= (s32)0x0u) {
u64 v285 = At<u64>((void*)t295, 0x10);
u64 v286 = At<u64>((void*)v285, 0x0);
u64 v287 = At<u64>((void*)v286, 0x8);
u64 r38 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v287)(v285, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m766 = r38;
m770 = 0x0;
m769 = 0x0;
} else {
m766 = l68;
m770 = l69;
m769 = (u64)m761;
}
u64 v288 = (u64)(s32)At<u32>((void*)l63, 0x8);
if ((s64)(u64)((u64)l70 + 0x1) < (s64)v288) {
u64 nl68 = m766;
u64 nl69 = m770;
u64 nl70 = (u64)((u64)l70 + 0x1);
l68 = nl68;
l69 = nl69;
l70 = nl70;
continue;
} else {
m777 = m766;
m780 = m769;
m781 = m770;
break;
}
}
m788 = m777;
m791 = m780;
m792 = m781;
}
if ((u8*)((u64)l63 + 0xF0) != (u8*)t284) {
u64 nl60 = m788;
u64 nl61 = m791;
u64 nl62 = m792;
u64 nl63 = (u64)((u64)l63 + 0xF0);
l60 = nl60;
l61 = nl61;
l62 = nl62;
l63 = nl63;
continue;
} else {
m801 = m788;
m805 = m792;
break;
}
}
u64 v289 = self->mUnk1A8;
m824 = v289;
m814 = m801;
m818 = m805;
}
u64 v290 = At<u64>(frame, 0x308);
u64 v291 = At<u64>(frame, 0xA0);
m845 = m824;
m833 = JUNK_S(4);
m834 = JUNK_S(5);
m846 = v290;
m843 = v291;
m835 = m814;
m839 = m818;
}
u64 m872;
u64 m876;
if (m845 != 0) {
u64 v292 = At<u64>(G_710182C348, 0x10);
u64 v293 = At<u64>(G_710182C348, 0);
u64 t300 = (u64)(m845 - v293);
u64 t301 = (u64)(t300 >> 17);
u64 t302 = (u64)(t301 & 0x7FFFFFFFFFF8ull);
u64 t303 = (u64)((u8*)v292) + t302;
u64 v294 = At<u64>((void*)t303, 0x0);
u64 v295 = At<u64>(G_710182C348, 0x20);
u64 t304 = (u64)((v294 == 0x0ull) ? v295 : v294);
u64 m856;
u64 m860;
if (t304 == 0) {
m856 = t304;
m860 = m839;
} else {
u64 v296 = At<u64>((void*)t304, 0x0);
u64 v297 = At<u64>((void*)v296, 0x30);
u64 r39 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v297)(t304, m845, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m833, m834, JUNK_S(6), JUNK_S(7));
m856 = r39;
m860 = 0x0;
}
m872 = m856;
m876 = m860;
} else {
m872 = m835;
m876 = m839;
}
self->mUnk1A8 = m631;
self->mUnk1A4 = (u32)l46;
m902 = m846;
m899 = m843;
m891 = m872;
m895 = m876;
m905 = m631;
goto tail38;
}
tail36:;
{
m902 = t263;
m899 = t265;
m891 = m604;
m895 = m608;
m905 = v245;
}
tail38:;
u64 t305 = (u64)(~m902);
u64 t306 = (u64)(t305 + m899);
u64 m1132;
u64 m1135;
u64 m1120;
u64 m1124;
if ((s64)(u64)(t305 + m899) < 0) {
m1132 = m902;
m1135 = m905;
m1120 = m891;
m1124 = m895;
} else {
u64 m1108;
u64 m1097;
u64 m1101;
u64 l71 = m891;
u64 l72 = m895;
u64 l73 = 0xF0;
u64 l74 = 0x18;
u64 l75 = t306;
u64 l76 = m902;
for (;;) {
u64 v298 = self->mUnk1A8;
u64 t307 = (u64)(l75 + l76);
u64 t308 = (u64)(v298 + t307 * l73);
u32 v299 = At<u32>((void*)t308, 0x0);
u32 v300 = (u32)At<u8>((void*)t308, 0x4);
At<u32>((void*)t308, 0x0) = 0x0;
At<u8>((void*)t308, 0x4) = 0x0;
At<u8>((void*)t308, 0xF4) = (u8)v300;
At<u32>((void*)t308, 0xF0) = v299;
u64 v301 = (u64)(s32)At<u32>((void*)t308, 0x8);
At<u32>((void*)t308, 0xF8) = (u32)v301;
u64 m967;
u64 m968;
u64 m960;
u64 m964;
if ((s32)(u32)v301 < (s32)0x1u) {
m967 = l73;
m968 = l74;
m960 = l71;
m964 = l72;
} else {
u64 t309 = (u64)(t308 + 0x10ull);
u64 l77 = (u64)((u64)t308 + 0x100);
u64 l78 = t309;
u64 l79 = 0x0;
for (;;) {
u32 v302 = At<u32>((void*)l78, 0x0);
At<u32>((void*)l77, 0x0) = v302;
u64 v303 = At<u64>((void*)l78, 0x8);
At<u64>((void*)l77, 0x8) = v303;
u64 v304 = At<u64>((void*)l78, 0x10);
At<u64>((void*)l77, 0x10) = v304;
At<u64>((void*)l78, 0x8) = 0x0;
At<u64>((void*)l78, 0x10) = v60;
__atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l79 + 0x1) != (u8*)v301) {
u64 nl77 = (u64)((u64)l77 + 0x18);
u64 nl78 = (u64)((u64)l78 + 0x18);
u64 nl79 = (u64)((u64)l79 + 0x1);
l77 = nl77;
l78 = nl78;
l79 = nl79;
continue;
} else {
break;
}
}
u32 v305 = At<u32>((void*)t308, 0x8);
u64 m951;
u64 m952;
u64 m944;
u64 m948;
if ((s32)v305 < (s32)0x1u) {
m951 = l73;
m952 = l74;
m944 = l71;
m948 = (u64)((u64)v60 + 0x8);
} else {
u64 m936;
u64 m937;
u64 m931;
u64 m935;
u64 l80 = l71;
u64 l81 = (u64)((u64)v60 + 0x8);
u64 l82 = l73;
u64 l83 = l74;
u64 l84 = 0x0;
for (;;) {
u64 t314 = (u64)(t309 + l84 * l83);
u64 v306 = At<u64>((void*)t314, 0x10);
u32 m912;
u32 t316 = __atomic_sub_fetch((u32*)((u8*)v306 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m912 = t316;
u64 m918;
u64 m922;
u64 m923;
u64 m924;
if ((s32)m912 <= (s32)0x0u) {
u64 v307 = At<u64>((void*)t314, 0x10);
u64 v308 = At<u64>((void*)v307, 0x0);
u64 v309 = At<u64>((void*)v308, 0x8);
u64 r40 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v309)(v307, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m918 = r40;
m922 = 0x0;
m923 = 0xF0;
m924 = 0x18;
} else {
m918 = l80;
m922 = l81;
m923 = l82;
m924 = l83;
}
u64 v310 = (u64)(s32)At<u32>((void*)t308, 0x8);
if ((s64)(u64)((u64)l84 + 0x1) < (s64)v310) {
u64 nl80 = m918;
u64 nl81 = m922;
u64 nl82 = m923;
u64 nl83 = m924;
u64 nl84 = (u64)((u64)l84 + 0x1);
l80 = nl80;
l81 = nl81;
l82 = nl82;
l83 = nl83;
l84 = nl84;
continue;
} else {
m936 = m923;
m937 = m924;
m931 = m918;
m935 = m922;
break;
}
}
m951 = m936;
m952 = m937;
m944 = m931;
m948 = m935;
}
m967 = m951;
m968 = m952;
m960 = m944;
m964 = m948;
}
u32 v311 = At<u32>((void*)t308, 0xD0);
u32 v312 = At<u32>((void*)t308, 0xD4);
u64 t319 = (u64)(t307 + 0x1ull);
u64 t320 = (u64)(v298 + t319 * m967);
At<u32>((void*)t308, 0x8) = 0x0;
At<u32>((void*)t308, 0x1C0) = v311;
At<u32>((void*)t308, 0x1C4) = v312;
u32 v313 = (u32)At<u8>((void*)t308, 0xF4);
u64 v314 = At<u64>((void*)t308, 0xD8);
At<u64>((void*)t308, 0xD0) = 0x0;
At<u64>((void*)t308, 0xD8) = 0x0;
u64 t321 = (u64)((v313 == 0x0u) ? (u64)((u64)t308 + 0x100) : v314);
At<u64>((void*)t308, 0x1C8) = v314;
At<u64>((void*)t308, 0x1D0) = t321;
u64 t322 = (u64)(t307 << 8);
u64 t323 = (u64)(t322 - (t307 << 4));
u64 t324 = (u64)(v298 + t323);
u32 v315 = (u32)At<u8>((void*)t324, 0xE8);
At<u8>((void*)t320, 0xE8) = (u8)v315;
u64 v316 = self->mUnk1A8;
u64 t325 = (u64)(v316 + t323);
u64 v317 = At<u64>((void*)t325, 0xD8);
u64 v318 = (u64)(s32)At<u32>((void*)t325, 0xD0);
u64 m1015;
u64 m1005;
u64 m1009;
u64 m1012;
u64 m1013;
if ((u32)v318 != 0) {
u64 t326 = (u64)(v317 + (u64)(s64)(s32)(u32)v318 * (u64)(s64)(s32)(u32)m968);
u64 m992;
u64 m996;
u64 m997;
u64 m998;
u64 l85 = m960;
u64 l86 = (u64)((u64)t308 + 0x100);
u64 l87 = m964;
u64 l88 = m967;
u64 l89 = m968;
u64 l90 = v317;
for (;;) {
u64 v319 = At<u64>((void*)l90, 0x10);
u32 m974;
u32 t328 = __atomic_sub_fetch((u32*)((u8*)v319 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m974 = t328;
u64 m979;
u64 m982;
u64 m983;
u64 m984;
u64 m985;
if ((s32)m974 <= (s32)0x0u) {
u64 v320 = At<u64>((void*)l90, 0x10);
u64 v321 = At<u64>((void*)v320, 0x0);
u64 v322 = At<u64>((void*)v321, 0x8);
u64 r41 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v322)(v320, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m979 = r41;
m982 = 0x0;
m983 = 0x0;
m984 = 0xF0;
m985 = 0x18;
} else {
m979 = l85;
m982 = l86;
m983 = l87;
m984 = l88;
m985 = l89;
}
if ((u8*)((u64)l90 + 0x18) == (u8*)t326) {
m992 = m979;
m996 = m983;
m997 = m984;
m998 = m985;
break;
} else {
u64 nl85 = m979;
u64 nl86 = m982;
u64 nl87 = m983;
u64 nl88 = m984;
u64 nl89 = m985;
u64 nl90 = (u64)((u64)l90 + 0x18);
l85 = nl85;
l86 = nl86;
l87 = nl87;
l88 = nl88;
l89 = nl89;
l90 = nl90;
continue;
}
}
u64 v323 = At<u64>((void*)t325, 0xD8);
m1015 = v323;
m1005 = m992;
m1009 = m996;
m1012 = m997;
m1013 = m998;
} else {
m1015 = v317;
m1005 = m960;
m1009 = m964;
m1012 = m967;
m1013 = m968;
}
u64 m1037;
u64 m1041;
u64 m1044;
u64 m1045;
if (m1015 != 0) {
u64 v324 = At<u64>(G_710182C348, 0x10);
u64 v325 = At<u64>(G_710182C348, 0);
u64 t331 = (u64)(m1015 - v325);
u64 t332 = (u64)(t331 >> 17);
u64 t333 = (u64)(t332 & 0x7FFFFFFFFFF8ull);
u64 t334 = (u64)((u8*)v324) + t333;
u64 v326 = At<u64>((void*)t334, 0x0);
u64 v327 = At<u64>(G_710182C348, 0x20);
u64 t335 = (u64)((v326 == 0x0ull) ? v327 : v326);
u64 m1022;
u64 m1026;
u64 m1029;
u64 m1030;
if (t335 == 0) {
m1022 = t335;
m1026 = m1009;
m1029 = m1012;
m1030 = m1013;
} else {
u64 v328 = At<u64>((void*)t335, 0x0);
u64 v329 = At<u64>((void*)v328, 0x30);
u64 r42 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v329)(t335, m1015, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m1022 = r42;
m1026 = 0x0;
m1029 = 0xF0;
m1030 = 0x18;
}
m1037 = m1022;
m1041 = m1026;
m1044 = m1029;
m1045 = m1030;
} else {
m1037 = m1005;
m1041 = m1009;
m1044 = m1012;
m1045 = m1013;
}
u32 v330 = At<u32>((void*)t325, 0x8);
u64 v331 = At<u64>(frame, 0x308);
u64 m1080;
u64 m1084;
u64 m1087;
u64 m1088;
if ((s32)v330 < (s32)0x1u) {
m1080 = m1037;
m1084 = m1041;
m1087 = m1044;
m1088 = m1045;
} else {
u64 t336 = (u64)(t325 + 0x10ull);
u64 m1067;
u64 m1071;
u64 m1072;
u64 m1073;
u64 l91 = m1037;
u64 l92 = m1041;
u64 l93 = m1044;
u64 l94 = m1045;
u64 l95 = 0x0;
for (;;) {
u64 t337 = (u64)(t336 + l95 * l94);
u64 v332 = At<u64>((void*)t337, 0x10);
u32 m1048;
u32 t339 = __atomic_sub_fetch((u32*)((u8*)v332 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1048 = t339;
u64 m1054;
u64 m1058;
u64 m1059;
u64 m1060;
if ((s32)m1048 <= (s32)0x0u) {
u64 v333 = At<u64>((void*)t337, 0x10);
u64 v334 = At<u64>((void*)v333, 0x0);
u64 v335 = At<u64>((void*)v334, 0x8);
u64 r43 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v335)(v333, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m1054 = r43;
m1058 = 0x0;
m1059 = 0xF0;
m1060 = 0x18;
} else {
m1054 = l91;
m1058 = l92;
m1059 = l93;
m1060 = l94;
}
u64 v336 = (u64)(s32)At<u32>((void*)t325, 0x8);
if ((s64)(u64)((u64)l95 + 0x1) < (s64)v336) {
u64 nl91 = m1054;
u64 nl92 = m1058;
u64 nl93 = m1059;
u64 nl94 = m1060;
u64 nl95 = (u64)((u64)l95 + 0x1);
l91 = nl91;
l92 = nl92;
l93 = nl93;
l94 = nl94;
l95 = nl95;
continue;
} else {
m1067 = m1054;
m1071 = m1058;
m1072 = m1059;
m1073 = m1060;
break;
}
}
m1080 = m1067;
m1084 = m1071;
m1087 = m1072;
m1088 = m1073;
}
if ((s64)l75 > (s64)0x0ull) {
u64 nl71 = m1080;
u64 nl72 = m1084;
u64 nl73 = m1087;
u64 nl74 = m1088;
u64 nl75 = (u64)((u64)l75 - 0x1);
u64 nl76 = v331;
l71 = nl71;
l72 = nl72;
l73 = nl73;
l74 = nl74;
l75 = nl75;
l76 = nl76;
continue;
} else {
m1108 = v331;
m1097 = m1080;
m1101 = m1084;
break;
}
}
u64 v337 = self->mUnk1A8;
m1132 = m1108;
m1135 = v337;
m1120 = m1097;
m1124 = m1101;
}
u64 t342 = (u64)(m1135 + m1132 * 0xF0ull);
u32 v338 = At<u32>(frame, 0xC0);
At<u32>((void*)t342, 0x0) = v338;
u32 v339 = (u32)At<u8>(frame, 0xC4);
At<u8>((void*)t342, 0x4) = (u8)v339;
At<u32>(frame, 0xC0) = 0x0;
At<u8>(frame, 0xC4) = 0x0;
u64 v340 = (u64)(s32)At<u32>(frame, 0xC8);
At<u32>((void*)t342, 0x8) = (u32)v340;
u64 m1144;
if ((s32)(u32)v340 < (s32)0x1u) {
m1144 = m1124;
} else {
u64 v341 = At<u64>(frame, 0x50);
u64 t343 = (u64)(t342 + 0x10ull);
u64 l96 = t343;
u64 l97 = v341;
u64 l98 = 0x0;
for (;;) {
u32 v342 = At<u32>((void*)l97, 0x0);
At<u32>((void*)l96, 0x0) = v342;
u64 v343 = At<u64>((void*)l97, 0x8);
At<u64>((void*)l96, 0x8) = v343;
u64 v344 = At<u64>((void*)l97, 0x10);
At<u64>((void*)l96, 0x10) = v344;
At<u64>((void*)l97, 0x8) = 0x0;
At<u64>((void*)l97, 0x10) = v60;
__atomic_add_fetch((u32*)((u8*)v60 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l98 + 0x1) != (u8*)v340) {
u64 nl96 = (u64)((u64)l96 + 0x18);
u64 nl97 = (u64)((u64)l97 + 0x18);
u64 nl98 = (u64)((u64)l98 + 0x1);
l96 = nl96;
l97 = nl97;
l98 = nl98;
continue;
} else {
break;
}
}
m1144 = (u64)((u64)v60 + 0x8);
}
u32 v345 = At<u32>(frame, 0xC8);
u64 m1182;
u64 m1178;
if ((s32)v345 < (s32)0x1u) {
m1182 = m1144;
m1178 = m1120;
} else {
u64 m1169;
u64 m1165;
u64 l99 = m1120;
u64 l100 = m1144;
u64 l101 = 0x0;
for (;;) {
u64 v346 = At<u64>(frame, 0x50);
u64 t348 = (u64)(v346 + l101 * 0x18ull);
u64 v347 = At<u64>((void*)t348, 0x10);
u32 m1148;
u32 t350 = __atomic_sub_fetch((u32*)((u8*)v347 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1148 = t350;
u64 m1154;
u64 m1158;
if ((s32)m1148 <= (s32)0x0u) {
u64 v348 = At<u64>((void*)t348, 0x10);
u64 v349 = At<u64>((void*)v348, 0x0);
u64 v350 = At<u64>((void*)v349, 0x8);
u64 r44 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v350)(v348, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m1154 = r44;
m1158 = 0x0;
} else {
m1154 = l99;
m1158 = l100;
}
u64 v351 = (u64)(s32)At<u32>(frame, 0xC8);
if ((s64)(u64)((u64)l101 + 0x1) < (s64)v351) {
u64 nl99 = m1154;
u64 nl100 = m1158;
u64 nl101 = (u64)((u64)l101 + 0x1);
l99 = nl99;
l100 = nl100;
l101 = nl101;
continue;
} else {
m1169 = m1158;
m1165 = m1154;
break;
}
}
m1182 = m1169;
m1178 = m1165;
}
u32 v352 = At<u32>(frame, 0x190);
At<u32>(frame, 0xC8) = 0x0;
At<u32>((void*)t342, 0xD0) = v352;
u32 v353 = At<u32>(frame, 0x194);
At<u32>((void*)t342, 0xD4) = v353;
u64 v354 = At<u64>(frame, 0x198);
At<u64>((void*)t342, 0xD8) = v354;
u64 v355 = At<u64>(frame, 0x10);
At<u64>((void*)v355, 0x0) = 0x0;
At<u64>((void*)v355, 0x8) = 0x0;
u32 v356 = (u32)At<u8>((void*)t342, 0x4);
u64 m1191;
if (v356 != 0) {
u64 v357 = At<u64>((void*)t342, 0xD8);
m1191 = v357;
} else {
u64 t353 = (u64)(t342 + 0x10ull);
m1191 = t353;
}
At<u64>((void*)t342, 0xE0) = m1191;
u64 t354 = (u64)(m1135 + m1132 * 0xF0ull);
u32 v358 = (u32)At<u8>(frame, 0x1A8);
At<u8>((void*)t354, 0xE8) = (u8)v358;
u32 v359 = self->mUnk1A0;
u64 v360 = self->mUnk1C0;
u32 t355 = (u32)(v359 + 0x1u);
self->mUnk1A0 = t355;
u32 v361 = self->mUnk1B8;
u64 m1208;
if ((s32)v361 < (s32)0x1u) {
m1208 = v360;
} else {
u32 v362 = At<u32>((void*)m18, 0x0);
u32 v363 = At<u32>((void*)m18, 0x14);
u64 m1201;
u64 l102 = m1182;
u64 l103 = (u64)v361;
u64 l104 = v360;
for (;;) {
u64 t356 = (u64)(l103 >> 1);
u64 t357 = (u64)(l104 + t356 * 0x28ull);
u32 v364 = At<u32>((void*)t357, 0x0);
u64 m1194;
u64 m1196;
if (v364 < v362) {
goto tail39;
}
{
if (!(v364 != v362)) {
u64 t358 = (u64)(l104 + t356 * 0x28ull);
u32 v365 = At<u32>((void*)t358, 0x14);
if (v365 < v363) {
goto tail39;
}
}
m1194 = t356;
m1196 = l104;
goto tail40;
}
tail39:;
{
u64 t359 = (u64)(~t356);
u64 t360 = (u64)(t357 + 0x28ull);
u64 t361 = (u64)(l103 + t359);
m1194 = t361;
m1196 = t360;
}
tail40:;
if ((s64)m1194 > (s64)0x0ull) {
u64 nl102 = m1194;
u64 nl103 = m1194;
u64 nl104 = m1196;
l102 = nl102;
l103 = nl103;
l104 = nl104;
continue;
} else {
m1201 = m1196;
break;
}
}
m1208 = m1201;
}
u64 t362 = (u64)(m1208 - v360);
u64 v366 = self->mUnk1D0;
u64 t363 = (u64)(((__int128)(s64)t362 * (__int128)(s64)0x6666666666666667ull) >> 64);
u64 t364 = (u64)((s64)t363 >> 4);
u64 t365 = (u64)(t364 + (t363 >> 63));
u64 v367 = (u64)(s32)self->mUnk1BC;
u64 t366 = (u64)(s32)v361;
u64 t367 = (u64)(t366 + 0x1ull);
u64 m1322;
f32 m1319;
f32 m1320;
f32 m1321;
if (t367 <= v367) {
u64 t368 = (u64)(~t365);
if (!((s64)(u64)(t368 + t366) < 0)) {
u64 t369 = (u64)&((f32*)(t366))[t366];
u64 t370 = (u64)(t365 - t366);
u64 t371 = (u64)(t369 << 3);
u64 l105 = m1178;
u64 l106 = t370;
u64 l107 = t371;
for (;;) {
u64 v368 = self->mUnk1C0;
u64 t372 = (u64)(v360 + l107);
u64 t373 = (u64)((u64)((u64)l107 - 0x28) + v368);
u64 r45 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t372, t373, 0x28);
u64 t374 = (u64)(l106 + 0x1ull);
if (!((u64)(l106 + 0x1ull) < l106)) {
u64 nl105 = r45;
u64 nl106 = t374;
u64 nl107 = (u64)((u64)l107 - 0x28);
l105 = nl105;
l106 = nl106;
l107 = nl107;
continue;
} else {
break;
}
}
}
u64 t375 = (u64)(v360 + t365 * 0x28ull);
Floats4f r46 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)(t375, (u64)(u64)m18, 0x28);
u64 xj46_0 = JUNK_X(0);
m1322 = xj46_0;
m1319 = r46.f1;
m1320 = r46.f2;
m1321 = r46.f3;
} else {
u32 t376 = (u32)((u32)v367 << 1);
u32 t377 = (u32)(((u32)v367 == 0x0u) ? 0x4u : t376);
u64 t378 = (u64)(s32)t377;
u64 l108 = t378;
for (;;) {
u64 t379 = (u64)(l108 << 1);
if (l108 < t367) {
l108 = t379;
continue;
} else {
break;
}
}
u64 t380 = (u64)&((f32*)(l108))[l108];
u64 t381 = (u64)(t380 << 3);
u64 m1256;
u64 m1254;
u64 m1244;
u64 m1253;
if (t381 == 0) {
m1256 = t362;
m1254 = t365;
m1244 = t381;
m1253 = 0x0;
} else {
u64 r47 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t381, G_71013B3A56, 0x0);
u64 v369 = self->mUnk1C0;
u64 t382 = (u64)(m1208 - v369);
u64 t383 = (u64)(((__int128)(s64)t382 * (__int128)(s64)0x6666666666666667ull) >> 64);
u64 t384 = (u64)((s64)t383 >> 4);
u64 t385 = (u64)(t384 + (t383 >> 63));
m1256 = t382;
m1254 = t385;
m1244 = r47;
m1253 = r47;
}
u64 m1279;
if ((s64)m1256 >= (s64)0x1ull) {
u64 t386 = (u64)(((s64)m1254 > (s64)0x1ull) ? m1254 : 0x0ull + 1);
u64 l109 = m1244;
u64 l110 = t386;
u64 l111 = 0x0;
for (;;) {
u64 v370 = self->mUnk1C0;
u64 t387 = (u64)(m1253 + l111);
u64 t388 = (u64)(v370 + l111);
u64 r48 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t387, t388, 0x28);
u64 t389 = (u64)(l110 - 0x1ull);
if (l110 == 0x1ull) {
break;
} else {
u64 nl109 = r48;
u64 nl110 = t389;
u64 nl111 = (u64)((u64)l111 + 0x28);
l109 = nl109;
l110 = nl110;
l111 = nl111;
continue;
}
}
m1279 = t386;
} else {
m1279 = 0x0;
}
u64 t390 = (u64)(m1253 + m1279 * 0x28ull);
Floats4f r49 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)(t390, (u64)(u64)m18, 0x28);
u64 xj49_0 = JUNK_X(0);
u64 v371 = (u64)(s32)self->mUnk1B8;
u64 m1295;
f32 m1292;
f32 m1293;
f32 m1294;
if (m1254 < v371) {
u64 t391 = (u64)&((f32*)(m1254))[m1254];
u64 t392 = (u64)(t391 << 3);
u64 t393 = (u64)(m1253 + m1279 * 0x28ull);
u64 t394 = (u64)(t393 + 0x28ull);
u64 m1288;
f32 m1285;
f32 m1286;
f32 m1287;
u64 l112 = t394;
u64 l113 = t392;
u64 l114 = m1254;
for (;;) {
u64 v372 = self->mUnk1C0;
u64 t395 = (u64)(v372 + l113);
Floats4f r50 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)(l112, t395, 0x28);
u64 xj50_0 = JUNK_X(0);
u64 v373 = (u64)(s32)self->mUnk1B8;
if ((u64)((u64)l114 + 0x1) >= v373) {
m1288 = xj50_0;
m1285 = r50.f1;
m1286 = r50.f2;
m1287 = r50.f3;
break;
} else {
u64 nl112 = (u64)((u64)l112 + 0x28);
u64 nl113 = (u64)((u64)l113 + 0x28);
u64 nl114 = (u64)((u64)l114 + 0x1);
l112 = nl112;
l113 = nl113;
l114 = nl114;
continue;
}
}
m1295 = m1288;
m1292 = m1285;
m1293 = m1286;
m1294 = m1287;
} else {
m1295 = xj49_0;
m1292 = r49.f1;
m1293 = r49.f2;
m1294 = r49.f3;
}
u64 v374 = self->mUnk1C0;
u64 m1314;
f32 m1311;
f32 m1312;
f32 m1313;
if (v374 != 0) {
u64 v375 = At<u64>(G_710182C348, 0x10);
u64 v376 = At<u64>(G_710182C348, 0);
u64 t396 = (u64)(v374 - v376);
u64 t397 = (u64)(t396 >> 17);
u64 t398 = (u64)(t397 & 0x7FFFFFFFFFF8ull);
u64 t399 = (u64)((u8*)v375) + t398;
u64 v377 = At<u64>((void*)t399, 0x0);
u64 v378 = At<u64>(G_710182C348, 0x20);
u64 t400 = (u64)((v377 == 0x0ull) ? v378 : v377);
u64 m1306;
f32 m1303;
f32 m1304;
f32 m1305;
if (t400 == 0) {
m1306 = t400;
m1303 = m1292;
m1304 = m1293;
m1305 = m1294;
} else {
u64 v379 = At<u64>((void*)t400, 0x0);
u64 v380 = At<u64>((void*)v379, 0x30);
Floats4f r51 = ((Floats4f (*)(u64, u64))v380)(t400, v374);
u64 xj51_0 = JUNK_X(0);
m1306 = xj51_0;
m1303 = r51.f1;
m1304 = r51.f2;
m1305 = r51.f3;
}
m1314 = m1306;
m1311 = m1303;
m1312 = m1304;
m1313 = m1305;
} else {
m1314 = m1295;
m1311 = m1292;
m1312 = m1293;
m1313 = m1294;
}
self->mUnk1C0 = m1253;
self->mUnk1BC = (u32)l108;
m1322 = m1314;
m1319 = m1311;
m1320 = m1312;
m1321 = m1313;
}
u32 v381 = self->mUnk1B8;
u64 t401 = (u64)(v366 + t365 * 0x18ull);
u32 t402 = (u32)(v381 + 0x1u);
u64 v382 = (u64)(s32)self->mUnk1C8;
u64 v383 = (u64)(s32)self->mUnk1CC;
self->mUnk1B8 = t402;
u64 v384 = self->mUnk1D0;
u64 m1407;
f32 m1403;
f32 m1404;
f32 m1405;
f32 m1406;
if ((u64)((u64)v382 + 0x1) <= v383) {
u64 t403 = (u64)(t401 - v384);
u64 t404 = (u64)((s64)t403 >> 3);
u64 t405 = (u64)(t404 * 0xAAAAAAAAAAAAAAABull);
u64 t406 = (u64)(~t405);
if (!((s64)(u64)(t406 + v382) < 0)) {
u64 t407 = (u64)(t405 - v382);
u64 t408 = (u64)&((u16*)(v382))[v382];
u64 t409 = (u64)(t408 << 3);
u64 l115 = t407;
u64 l116 = t409;
for (;;) {
u64 v385 = self->mUnk1D0;
u64 t410 = (u64)(v384 + l116);
u64 t411 = (u64)(l115 + 0x1ull);
u64 t412 = (u64)(v385 + l116);
u64 v386 = At<u64>((void*)t412, -0x18);
u64 v387 = At<u64>((void*)t412, -0x10);
u64 v388 = At<u64>((void*)t412, -0x8);
At<u64>((void*)t410, 0x8) = v387;
At<u64>((void*)t410, 0x10) = v388;
At<u64>((void*)t410, 0x0) = v386;
if (!((u64)(l115 + 0x1ull) < l115)) {
u64 nl115 = t411;
u64 nl116 = (u64)((u64)l116 - 0x18);
l115 = nl115;
l116 = nl116;
continue;
} else {
break;
}
}
}
u64 v389 = At<u64>(frame, 0xB0);
u64 v390 = At<u64>(frame, 0xB8);
u64 t413 = (u64)(v384 + t405 * 0x18ull);
u64 v391 = At<u64>(frame, 0x1B0);
u64 v392 = At<u64>(frame, 0x1B8);
At<u32>((void*)t413, 0x14) = (u32)v389;
At<u64>((void*)t413, 0x0) = v391;
At<u64>((void*)t413, 0x8) = v392;
u32 v393 = At<u32>(frame, 0x1C0);
At<u32>((void*)t413, 0x10) = v393;
m1407 = m1322;
m1403 = __builtin_bit_cast(f32, (u32)v389);
m1404 = m1319;
m1405 = m1320;
m1406 = m1321;
} else {
u32 t414 = (u32)((u32)v383 << 1);
u32 t415 = (u32)(((u32)v383 == 0x0u) ? 0x4u : t414);
u64 t416 = (u64)(s32)t415;
u64 l117 = t416;
for (;;) {
u64 t417 = (u64)(l117 << 1);
if (l117 < (u64)((u64)v382 + 0x1)) {
l117 = t417;
continue;
} else {
break;
}
}
u64 t418 = (u64)&((u16*)(l117))[l117];
u64 t419 = (u64)(t418 << 3);
u64 m1352;
u64 m1351;
u64 m1347;
f32 m1344;
f32 m1345;
f32 m1346;
if (t419 == 0) {
m1352 = v384;
m1351 = 0x0;
m1347 = t419;
m1344 = m1319;
m1345 = m1320;
m1346 = m1321;
} else {
u64 r52 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t419, G_71013B3A56, 0x0);
u64 v394 = self->mUnk1D0;
m1352 = v394;
m1351 = r52;
m1347 = r52;
m1344 = JUNK_S(1);
m1345 = JUNK_S(2);
m1346 = JUNK_S(3);
}
u64 t420 = (u64)(t401 - m1352);
u64 t421 = (u64)(((__int128)(s64)t420 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
u64 t422 = (u64)((s64)t421 >> 2);
u64 t423 = (u64)(t422 + (t421 >> 63));
u64 m1365;
if ((s64)t420 >= (s64)0x1ull) {
u64 t424 = (u64)(((s64)t423 > (s64)0x1ull) ? t423 : 0x0ull + 1);
u64 l118 = 0x0;
u64 l119 = t424;
for (;;) {
u64 v395 = self->mUnk1D0;
u64 t425 = (u64)(m1351 + l118);
u64 t426 = (u64)(l119 - 0x1ull);
u64 t427 = (u64)(v395 + l118);
u64 v396 = At<u64>((void*)t427, 0x0);
u64 v397 = At<u64>((void*)t427, 0x8);
u64 v398 = At<u64>((void*)t427, 0x10);
At<u64>((void*)t425, 0x8) = v397;
At<u64>((void*)t425, 0x10) = v398;
At<u64>((void*)t425, 0x0) = v396;
if (l119 == 0x1ull) {
break;
} else {
u64 nl118 = (u64)((u64)l118 + 0x18);
u64 nl119 = t426;
l118 = nl118;
l119 = nl119;
continue;
}
}
m1365 = t424;
} else {
m1365 = 0x0;
}
u64 v399 = At<u64>(frame, 0x1B0);
u64 v400 = At<u64>(frame, 0x1B8);
u64 t428 = (u64)(m1351 + m1365 * 0x18ull);
u64 v401 = At<u64>(frame, 0xB0);
u64 v402 = At<u64>(frame, 0xB8);
At<u32>((void*)t428, 0x14) = (u32)v401;
At<u64>((void*)t428, 0x0) = v399;
At<u64>((void*)t428, 0x8) = v400;
u32 v403 = At<u32>(frame, 0x1C0);
At<u32>((void*)t428, 0x10) = v403;
u64 v404 = (u64)(s32)self->mUnk1C8;
if (t423 < v404) {
u64 t429 = (u64)&((u16*)(t423))[t423];
u64 t430 = (u64)(t429 << 3);
u64 t431 = (u64)(m1351 + m1365 * 0x18ull);
u64 t432 = (u64)(t431 + 0x18ull);
u64 l120 = t430;
u64 l121 = t423;
u64 l122 = t432;
for (;;) {
u64 v405 = self->mUnk1D0;
u64 t433 = (u64)(v405 + l120);
u64 v406 = At<u64>((void*)t433, 0x0);
u64 v407 = At<u64>((void*)t433, 0x8);
u64 v408 = At<u64>((void*)t433, 0x10);
At<u64>((void*)l122, 0x8) = v407;
At<u64>((void*)l122, 0x10) = v408;
At<u64>((void*)l122, 0x0) = v406;
u64 v409 = (u64)(s32)self->mUnk1C8;
if ((u64)((u64)l121 + 0x1) >= v409) {
break;
} else {
u64 nl120 = (u64)((u64)l120 + 0x18);
u64 nl121 = (u64)((u64)l121 + 0x1);
u64 nl122 = (u64)((u64)l122 + 0x18);
l120 = nl120;
l121 = nl121;
l122 = nl122;
continue;
}
}
}
u64 v410 = self->mUnk1D0;
u64 m1393;
f32 m1389;
f32 m1390;
f32 m1391;
f32 m1392;
if (v410 != 0) {
u64 v411 = At<u64>(G_710182C348, 0x10);
u64 v412 = At<u64>(G_710182C348, 0);
u64 t434 = (u64)(v410 - v412);
u64 t435 = (u64)(t434 >> 17);
u64 t436 = (u64)(t435 & 0x7FFFFFFFFFF8ull);
u64 t437 = (u64)((u8*)v411) + t436;
u64 v413 = At<u64>((void*)t437, 0x0);
u64 v414 = At<u64>(G_710182C348, 0x20);
u64 t438 = (u64)((v413 == 0x0ull) ? v414 : v413);
u64 m1379;
f32 m1375;
f32 m1376;
f32 m1377;
f32 m1378;
if (t438 == 0) {
m1379 = t438;
m1375 = __builtin_bit_cast(f32, (u32)v401);
m1376 = m1344;
m1377 = m1345;
m1378 = m1346;
} else {
u64 v415 = At<u64>((void*)t438, 0x0);
u64 v416 = At<u64>((void*)v415, 0x30);
Floats4f r53 = ((Floats4f (*)(u64, u64))v416)(t438, v410);
u64 xj53_0 = JUNK_X(0);
m1379 = xj53_0;
m1375 = r53.f0;
m1376 = r53.f1;
m1377 = r53.f2;
m1378 = r53.f3;
}
m1393 = m1379;
m1389 = m1375;
m1390 = m1376;
m1391 = m1377;
m1392 = m1378;
} else {
m1393 = m1347;
m1389 = __builtin_bit_cast(f32, (u32)v401);
m1390 = m1344;
m1391 = m1345;
m1392 = m1346;
}
self->mUnk1D0 = m1351;
self->mUnk1CC = (u32)l117;
m1407 = m1393;
m1403 = m1389;
m1404 = m1390;
m1405 = m1391;
m1406 = m1392;
}
u32 v417 = self->mUnk1C8;
u32 t439 = (u32)(v417 + 0x1u);
u64 v418 = At<u64>(frame, 0x198);
self->mUnk1C8 = t439;
u64 v419 = (u64)(s32)At<u32>(frame, 0x190);
u64 m1451;
u64 m1443;
f32 m1439;
f32 m1440;
f32 m1441;
f32 m1442;
if ((u32)v419 != 0) {
u64 t440 = (u64)(v418 + (u64)(s64)(s32)(u32)v419 * (u64)(s64)(s32)0x18u);
u64 m1434;
f32 m1430;
f32 m1431;
f32 m1432;
f32 m1433;
u64 l123 = m1407;
u64 l124 = v418;
for (;;) {
u64 v420 = At<u64>((void*)l124, 0x10);
u32 m1420;
u32 t442 = __atomic_sub_fetch((u32*)((u8*)v420 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1420 = t442;
u64 m1425;
f32 m1421;
f32 m1422;
f32 m1423;
f32 m1424;
if ((s32)m1420 <= (s32)0x0u) {
u64 v421 = At<u64>((void*)l124, 0x10);
u64 v422 = At<u64>((void*)v421, 0x0);
u64 v423 = At<u64>((void*)v422, 0x8);
Floats4f r54 = ((Floats4f (*)(u64, u64))v423)(v421, JUNK_X(1));
u64 xj54_0 = JUNK_X(0);
m1425 = xj54_0;
m1421 = r54.f0;
m1422 = r54.f1;
m1423 = r54.f2;
m1424 = r54.f3;
} else {
m1425 = l123;
m1421 = JUNK_S(0);
m1422 = JUNK_S(1);
m1423 = JUNK_S(2);
m1424 = JUNK_S(3);
}
if ((u8*)((u64)l124 + 0x18) == (u8*)t440) {
m1434 = m1425;
m1430 = m1421;
m1431 = m1422;
m1432 = m1423;
m1433 = m1424;
break;
} else {
u64 nl123 = m1425;
u64 nl124 = (u64)((u64)l124 + 0x18);
l123 = nl123;
l124 = nl124;
continue;
}
}
u64 v424 = At<u64>(frame, 0x198);
m1451 = v424;
m1443 = m1434;
m1439 = m1430;
m1440 = m1431;
m1441 = m1432;
m1442 = m1433;
} else {
m1451 = v418;
m1443 = m1407;
m1439 = m1403;
m1440 = m1404;
m1441 = m1405;
m1442 = m1406;
}
u64 m1473;
f32 m1469;
f32 m1470;
f32 m1471;
f32 m1472;
if (m1451 != 0) {
u64 v425 = At<u64>(G_710182C348, 0x10);
u64 v426 = At<u64>(G_710182C348, 0);
u64 t445 = (u64)(m1451 - v426);
u64 t446 = (u64)(t445 >> 17);
u64 t447 = (u64)(t446 & 0x7FFFFFFFFFF8ull);
u64 t448 = (u64)((u8*)v425) + t447;
u64 v427 = At<u64>((void*)t448, 0x0);
u64 v428 = At<u64>(G_710182C348, 0x20);
u64 t449 = (u64)((v427 == 0x0ull) ? v428 : v427);
u64 m1459;
f32 m1455;
f32 m1456;
f32 m1457;
f32 m1458;
if (t449 == 0) {
m1459 = t449;
m1455 = m1439;
m1456 = m1440;
m1457 = m1441;
m1458 = m1442;
} else {
u64 v429 = At<u64>((void*)t449, 0x0);
u64 v430 = At<u64>((void*)v429, 0x30);
Floats4f r55 = ((Floats4f (*)(u64, u64))v430)(t449, m1451);
u64 xj55_0 = JUNK_X(0);
m1459 = xj55_0;
m1455 = r55.f0;
m1456 = r55.f1;
m1457 = r55.f2;
m1458 = r55.f3;
}
m1473 = m1459;
m1469 = m1455;
m1470 = m1456;
m1471 = m1457;
m1472 = m1458;
} else {
m1473 = m1443;
m1469 = m1439;
m1470 = m1440;
m1471 = m1441;
m1472 = m1442;
}
u32 v431 = At<u32>(frame, 0xC8);
f32 m1505;
f32 m1506;
f32 m1507;
f32 m1508;
if ((s32)v431 < (s32)0x1u) {
m1505 = m1469;
m1506 = m1470;
m1507 = m1471;
m1508 = m1472;
} else {
f32 m1495;
f32 m1496;
f32 m1497;
f32 m1498;
u64 l125 = m1473;
u64 l126 = 0x0;
for (;;) {
u64 v432 = At<u64>(frame, 0x50);
u64 t450 = (u64)(v432 + l126 * 0x18ull);
u64 v433 = At<u64>((void*)t450, 0x10);
u32 m1483;
u32 t452 = __atomic_sub_fetch((u32*)((u8*)v433 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1483 = t452;
u64 m1489;
f32 m1485;
f32 m1486;
f32 m1487;
f32 m1488;
if ((s32)m1483 <= (s32)0x0u) {
u64 v434 = At<u64>((void*)t450, 0x10);
u64 v435 = At<u64>((void*)v434, 0x0);
u64 v436 = At<u64>((void*)v435, 0x8);
Floats4f r56 = ((Floats4f (*)(u64, u64))v436)(v434, JUNK_X(1));
u64 xj56_0 = JUNK_X(0);
m1489 = xj56_0;
m1485 = r56.f0;
m1486 = r56.f1;
m1487 = r56.f2;
m1488 = r56.f3;
} else {
m1489 = l125;
m1485 = JUNK_S(0);
m1486 = JUNK_S(1);
m1487 = JUNK_S(2);
m1488 = JUNK_S(3);
}
u64 v437 = (u64)(s32)At<u32>(frame, 0xC8);
if ((s64)(u64)((u64)l126 + 0x1) < (s64)v437) {
u64 nl125 = m1489;
u64 nl126 = (u64)((u64)l126 + 0x1);
l125 = nl125;
l126 = nl126;
continue;
} else {
m1495 = m1485;
m1496 = m1486;
m1497 = m1487;
m1498 = m1488;
break;
}
}
m1505 = m1495;
m1506 = m1496;
m1507 = m1497;
m1508 = m1498;
}
u64 v438 = At<u64>(frame, 0x1D8);
u64 m1540;
f32 m1535;
f32 m1536;
f32 m1537;
f32 m1538;
if (v438 != 0) {
u64 v439 = At<u64>(G_710182C348, 0x10);
u64 v440 = At<u64>(G_710182C348, 0);
u64 t455 = (u64)(v438 - v440);
u64 t456 = (u64)(t455 >> 17);
u64 t457 = (u64)(t456 & 0x7FFFFFFFFFF8ull);
u64 t458 = (u64)((u8*)v439) + t457;
u64 v441 = At<u64>((void*)t458, 0x0);
u64 v442 = At<u64>(G_710182C348, 0x20);
u64 t459 = (u64)((v441 == 0x0ull) ? v442 : v441);
u64 m1526;
f32 m1521;
f32 m1522;
f32 m1523;
f32 m1524;
if (t459 == 0) {
m1526 = v438;
m1521 = m1505;
m1522 = m1506;
m1523 = m1507;
m1524 = m1508;
} else {
u64 v443 = At<u64>((void*)t459, 0x0);
u64 v444 = At<u64>((void*)v443, 0x30);
Floats4f r57 = ((Floats4f (*)(u64, u64))v444)(t459, v438);
u64 xj57_1 = JUNK_X(1);
m1526 = xj57_1;
m1521 = r57.f0;
m1522 = r57.f1;
m1523 = r57.f2;
m1524 = r57.f3;
}
m1540 = m1526;
m1535 = m1521;
m1536 = m1522;
m1537 = m1523;
m1538 = m1524;
} else {
m1540 = v438;
m1535 = m1505;
m1536 = m1506;
m1537 = m1507;
m1538 = m1508;
}
u64 v445 = At<u64>(frame, 0x1E8);
m1572 = v445;
m1557 = m1540;
m1549 = m1535;
m1550 = m1536;
m1552 = m1537;
m1553 = m1538;
}
tail27:;
m3043 = m1572;
m3028 = m1557;
m3020 = m1549;
m3021 = m1550;
m3023 = m1552;
m3024 = m1553;
goto tail41;
}
tail23:;
{
u64 v446 = At<u64>(frame, 0x48);
At<u64>(frame, 0x1D0) = 0x0;
At<u64>(frame, 0x1D8) = 0x0;
At<u32>(frame, 0xC0) = 0x0;
At<u8>(frame, 0xC4) = 0x0;
At<u32>(frame, 0xC8) = 0x0;
At<u64>(frame, 0x190) = 0x0;
At<u64>(frame, 0x198) = 0x0;
At<u8>(frame, 0x1A8) = 0x0;
At<void*>(frame, 0x1A0) = (frame + 0xD0);
At<void*>(frame, 0x50) = (frame + 0xD0);
u32 v447 = At<u32>((void*)v446, 0x0);
At<void*>(frame, 0x10) = (frame + 0x190);
u64 v448 = At<u64>(G_71013C2E70, 0);
u64 v449 = At<u64>(G_71013C2E70, 0x8);
u32 v450 = At<u32>(G_71013C2E70, 0x10);
At<u32>(frame, 0x1C0) = v450;
At<u64>(frame, 0x1B0) = v448;
At<u64>(frame, 0x1B8) = v449;
u64 v451 = At<u64>(G_7101822E08, 0);
u64 m1937;
u64 m1941;
f32 m1933;
f32 m1934;
if ((s32)v447 < (s32)0x1u) {
f32 v452 = At<f32>(G_71013BE848, 0);
At<u64>(frame, 0xB0) = (u64)__builtin_bit_cast(u32, v452);
At<u64>(frame, 0xB8) = 0x0;
m1937 = m1574;
m1941 = m1578;
m1933 = JUNK_S(4);
m1934 = JUNK_S(5);
} else {
f32 v453 = At<f32>(G_71013BE848, 0);
At<u64>(frame, 0xB0) = (u64)__builtin_bit_cast(u32, v453);
At<u64>(frame, 0xB8) = 0x0;
u64 v454 = At<u64>(G_7101823BD8, 0);
At<void*>(frame, 0x38) = (frame + 0x260);
At<void*>(frame, 0x308) = (frame + 0x270);
At<void*>(frame, 0x28) = (frame + 0x298);
At<void*>(frame, 0x30) = (frame + 0x288);
At<void*>(frame, 0x20) = (u8*)v454 + 0x10;
f32 v455 = At<f32>(G_71013BECC8, 0);
f32 v456 = At<f32>(G_71013BEC88, 0);
u64 t460 = (u64)((u64)(u64)((frame + 0x1B0)) | 0x8ull);
At<u64>(frame, 0x18) = t460;
u64 m1916;
u64 m1920;
f32 m1914;
f32 m1915;
f32 l127 = v453;
u64 l128 = m1574;
u64 l129 = m1578;
u64 l130 = 0x0;
for (;;) {
u64 v457 = At<u64>(frame, 0x40);
u64 v458 = At<u64>((void*)v457, 0x0);
u64 t461 = (u64)&((f32*)(v458))[l130];
u32 v459 = At<u32>((void*)t461, 0x0);
u64 m1890;
f32 m1881;
f32 m1882;
u64 m1888;
u64 m1883;
u64 m1887;
if (((v459 >> 31) & 1) != 0) {
goto tail42;
}
{
u64 v460 = (u64)(s32)At<u32>((void*)v23, 0xC8);
u64 m1856;
u64 m1872;
f32 m1863;
f32 m1864;
u64 m1870;
u64 m1852;
u64 m1865;
u64 m1869;
if (v460 <= (u64)v459) {
goto tail42;
}
{
u64 v461 = At<u64>((void*)v23, 0xD0);
u64 v462 = At<u64>(frame, 0x1D8);
u64 t462 = (u64)&((Stride<16>*)(v462))[l130];
u64 t463 = (u64)&((u16*)(v461))[(u64)v459];
u32 v463 = (u32)At<u16>((void*)t463, 0x0);
u64 v464 = At<u64>((void*)v23, 0x10);
u64 t464 = (u64)&((Stride<16>*)(v464))[(u64)v463];
Fn_AssetRef_C1ERKS_((u64)(u64)(frame + 0x2E0), t464);
u64 v465 = self->mUnk20;
u64 v466 = At<u64>((void*)v23, 0x110);
At<u64>(frame, 0x240) = 0x0;
At<u64>(frame, 0x248) = 0x0;
At<u64>(frame, 0x230) = 0x0;
At<u64>(frame, 0x238) = 0x0;
u64 v467 = At<u64>(G_7101874E00, 0);
u64 v468 = At<u64>(frame, 0x308);
u64 v469 = At<u64>((void*)v465, 0x90);
At<u64>(frame, 0x220) = 0x0;
At<u64>(frame, 0x228) = 0x0;
u64 t465 = (u64)&((f32*)(v466))[(u64)v459];
f32 v470 = At<f32>((void*)t465, 0x0);
u64 v471 = At<u64>(frame, 0x20);
At<u64>(frame, 0x250) = v471;
At<u64>(frame, 0x258) = v467;
u64 v472 = At<u64>((void*)v469, 0x10);
u64 v473 = At<u64>((void*)v469, 0x18);
u64 v474 = At<u64>(frame, 0x38);
At<u64>((void*)v474, 0x0) = v472;
At<u64>((void*)v474, 0x8) = v473;
Fn_AssetRef_C1ERKS_(v468, (u64)(u64)(frame + 0x2E0));
At<u64>(frame, 0x280) = 0x0;
u64 v475 = At<u64>(frame, 0x28);
u64 v476 = At<u64>(frame, 0x30);
u64 v477 = At<u64>((void*)t462, 0x0);
u64 v478 = At<u64>((void*)t462, 0x8);
At<u64>((void*)v476, 0x0) = v477;
At<u64>((void*)v476, 0x8) = v478;
Fn_TripleVectors_C1ERKS_(v475, (frame + 0x220));
u64 v479 = At<u64>(frame, 0x248);
At<u64>(frame, 0x2C8) = 0x0;
At<u16>(frame, 0x2D0) = 0x200;
At<f32>(frame, 0x2D4) = v470;
At<u32>(frame, 0x2D8) = 0xFFFFFFFF;
u64 v480 = (u64)(s32)At<u32>(frame, 0x240);
At<u8>(frame, 0x2DC) = 0x0;
u64 m1612;
if ((u32)v480 != 0) {
u64 t466 = (u64)&((Stride<16>*)(v479))[v480];
u64 l131 = v479;
for (;;) {
u64 v481 = At<u64>((void*)l131, 0x8);
u32 m1588;
u32 t468 = __atomic_sub_fetch((u32*)((u8*)v481 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1588 = t468;
if (!((s32)m1588 > (s32)0x0u)) {
u64 v482 = At<u64>((void*)l131, 0x8);
u64 v483 = At<u64>((void*)v482, 0x0);
u64 v484 = At<u64>((void*)v483, 0x8);
((void (*)(u64))v484)(v482);
}
if ((u8*)((u64)l131 + 0x10) != (u8*)t466) {
l131 = (u64)((u64)l131 + 0x10);
continue;
} else {
break;
}
}
u64 v485 = At<u64>(frame, 0x248);
m1612 = v485;
} else {
m1612 = v479;
}
if (m1612 != 0) {
u64 v486 = At<u64>(G_710182C348, 0x10);
u64 v487 = At<u64>(G_710182C348, 0);
u64 t471 = (u64)(m1612 - v487);
u64 t472 = (u64)(t471 >> 17);
u64 t473 = (u64)(t472 & 0x7FFFFFFFFFF8ull);
u64 t474 = (u64)((u8*)v486) + t473;
u64 v488 = At<u64>((void*)t474, 0x0);
u64 v489 = At<u64>(G_710182C348, 0x20);
u64 t475 = (u64)((v488 == 0x0ull) ? v489 : v488);
if (!(t475 == 0)) {
u64 v490 = At<u64>((void*)t475, 0x0);
u64 v491 = At<u64>((void*)v490, 0x30);
((void (*)(u64, u64))v491)(t475, m1612);
}
}
u64 v492 = At<u64>(frame, 0x238);
if (v492 != 0) {
u64 v493 = At<u64>(G_710182C348, 0x10);
u64 v494 = At<u64>(G_710182C348, 0);
u64 t476 = (u64)(v492 - v494);
u64 t477 = (u64)(t476 >> 17);
u64 t478 = (u64)(t477 & 0x7FFFFFFFFFF8ull);
u64 t479 = (u64)((u8*)v493) + t478;
u64 v495 = At<u64>((void*)t479, 0x0);
u64 v496 = At<u64>(G_710182C348, 0x20);
u64 t480 = (u64)((v495 == 0x0ull) ? v496 : v495);
if (!(t480 == 0)) {
u64 v497 = At<u64>((void*)t480, 0x0);
u64 v498 = At<u64>((void*)v497, 0x30);
((void (*)(u64, u64))v498)(t480, v492);
}
}
u64 v499 = At<u64>(frame, 0x228);
if (v499 != 0) {
u64 v500 = At<u64>(G_710182C348, 0x10);
u64 v501 = At<u64>(G_710182C348, 0);
u64 t481 = (u64)(v499 - v501);
u64 t482 = (u64)(t481 >> 17);
u64 t483 = (u64)(t482 & 0x7FFFFFFFFFF8ull);
u64 t484 = (u64)((u8*)v500) + t483;
u64 v502 = At<u64>((void*)t484, 0x0);
u64 v503 = At<u64>(G_710182C348, 0x20);
u64 t485 = (u64)((v502 == 0x0ull) ? v503 : v502);
if (!(t485 == 0)) {
u64 v504 = At<u64>((void*)t485, 0x0);
u64 v505 = At<u64>((void*)v504, 0x30);
((void (*)(u64, u64))v505)(t485, v499);
}
}
Fn_AssetRef_C1ERKS_((u64)(u64)(frame + 0x208), (u64)(u64)(frame + 0x2E0));
u64 r66 = ((u64 (*)(void*))Fn_AssetRef_Get)((frame + 0x208));
u64 v506 = self->mUnk20;
u64 v507 = At<u64>((void*)v23, 0x40);
u64 v508 = At<u64>((void*)v506, 0x38);
u64 t486 = (u64)(v507 + (u64)(u64)(u32)v459 * (u64)(u64)(u32)0x30u);
u64 v509 = At<u64>((void*)t486, 0x20);
u64 v510 = At<u64>((void*)t486, 0x28);
u64 v511 = At<u64>((void*)t486, 0x0);
u64 v512 = At<u64>((void*)t486, 0x8);
u64 v513 = At<u64>((void*)t486, 0x10);
u64 v514 = At<u64>((void*)t486, 0x18);
u64 v515 = At<u64>((void*)v508, 0x0);
u64 v516 = At<u64>((void*)v508, 0x8);
u64 v517 = At<u64>((void*)v508, 0x10);
u64 v518 = At<u64>((void*)v508, 0x18);
u64 v519 = At<u64>((void*)v508, 0x20);
u64 v520 = At<u64>((void*)v508, 0x28);
v4f t487 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v515), vcreate_u64(v516))), 3);
u64 v521 = At<u64>((void*)r66, 0x8);
At<u64>(frame, 0x218) = v521;
u32 v522 = At<u32>((void*)v521, 0x80);
u32 v523 = At<u32>((void*)v521, 0x8C);
At<u64>(frame, 0x58) = (u64)v522;
v4f t488 = vsetq_lane_f32(vgetq_lane_f32(t487, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t489 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v517), vcreate_u64(v518))), 3);
v4f t490 = vsetq_lane_f32(vgetq_lane_f32(t489, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t491 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v519), vcreate_u64(v520))), 3);
v4f t492 = vsetq_lane_f32(vgetq_lane_f32(t491, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t493 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v511), vcreate_u64(v512))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v515), vcreate_u64(v516))), 0);
v4f t494 = vfmaq_laneq_f32(t493, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v513), vcreate_u64(v514))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v515), vcreate_u64(v516))), 1);
v4f t495 = vfmaq_laneq_f32(t494, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v509), vcreate_u64(v510))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v515), vcreate_u64(v516))), 2);
v4f t496 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v511), vcreate_u64(v512))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v517), vcreate_u64(v518))), 0);
v4f t497 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v511), vcreate_u64(v512))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v519), vcreate_u64(v520))), 0);
v4f t498 = vfmaq_laneq_f32(t497, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v513), vcreate_u64(v514))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v519), vcreate_u64(v520))), 1);
v4f t499 = vfmaq_laneq_f32(t496, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v513), vcreate_u64(v514))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v517), vcreate_u64(v518))), 1);
f64 v524 = At<f64>((void*)v521, 0x78);
v4f t500 = vfmaq_laneq_f32(t498, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v509), vcreate_u64(v510))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v519), vcreate_u64(v520))), 2);
v4f t501 = vfmaq_laneq_f32(t499, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v509), vcreate_u64(v510))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v517), vcreate_u64(v518))), 2);
v4f t502 = vaddq_f32(t488, t495);
v4f t503 = vaddq_f32(t492, t500);
v4f t504 = vaddq_f32(t490, t501);
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t502), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t502), 1);
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t504), 0);
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t504), 1);
At<u64>(frame, 0x90) = __builtin_bit_cast(u64, v524);
At<u64>(frame, 0x98) = 0x0;
At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(t503), 0);
At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(t503), 1);
At<u64>(frame, 0x240) = vgetq_lane_u64(vreinterpretq_u64_f32(t503), 0);
At<u64>(frame, 0x248) = vgetq_lane_u64(vreinterpretq_u64_f32(t503), 1);
f64 v525 = At<f64>((void*)v521, 0x84);
u64 v526 = self->mUnk118;
At<u64>(frame, 0x220) = vgetq_lane_u64(vreinterpretq_u64_f32(t502), 0);
At<u64>(frame, 0x228) = vgetq_lane_u64(vreinterpretq_u64_f32(t502), 1);
At<u64>(frame, 0x230) = vgetq_lane_u64(vreinterpretq_u64_f32(t504), 0);
At<u64>(frame, 0x238) = vgetq_lane_u64(vreinterpretq_u64_f32(t504), 1);
At<u64>(frame, 0x80) = __builtin_bit_cast(u64, v525);
At<u64>(frame, 0x88) = 0x0;
u64 r67 = Fn_Create387608((u8*)v526 + 0x28, (frame + 0x250), (frame + 0x220), 0x0);
u64 m1671;
if (r67 == 0) {
__atomic_add_fetch((u32*)((u8*)v451 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1671 = v451;
} else {
u64 r68 = Fn_AllocGameMemory(0x18, 0x1, 0x6, 0x0);
At<u64>((void*)r68, 0x10) = r67;
At<u32>((void*)r68, 0x8) = 0x1;
At<void*>((void*)r68, 0x0) = G_71017D7638;
m1671 = r68;
}
Floats4f r69 = Fn_7100019F00((u64)(u64)(frame + 0x208), 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v527 = At<u64>(frame, 0x2C0);
u64 v528 = (u64)(s32)At<u32>(frame, 0x2B8);
u64 m1695;
f32 m1691;
f32 m1692;
f32 m1693;
f32 m1694;
if ((u32)v528 != 0) {
u64 t509 = (u64)&((Stride<16>*)(v527))[v528];
At<u64>(frame, 0x8) = t509;
f32 m1684;
f32 m1685;
f32 m1686;
f32 m1687;
u64 l132 = v527;
for (;;) {
u64 v529 = At<u64>((void*)l132, 0x8);
u32 m1675;
u32 t511 = __atomic_sub_fetch((u32*)((u8*)v529 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1675 = t511;
f32 m1676;
f32 m1677;
f32 m1678;
f32 m1679;
if ((s32)m1675 > (s32)0x0u) {
m1676 = JUNK_S(0);
m1677 = JUNK_S(1);
m1678 = JUNK_S(2);
m1679 = JUNK_S(3);
} else {
u64 v530 = At<u64>((void*)l132, 0x8);
u64 v531 = At<u64>((void*)v530, 0x0);
u64 v532 = At<u64>((void*)v531, 0x8);
Floats4f r70 = ((Floats4f (*)(u64, u64))v532)(v530, JUNK_X(1));
m1676 = r70.f0;
m1677 = r70.f1;
m1678 = r70.f2;
m1679 = r70.f3;
}
u64 v533 = At<u64>(frame, 0x8);
if ((u8*)((u64)l132 + 0x10) != (u8*)v533) {
l132 = (u64)((u64)l132 + 0x10);
continue;
} else {
m1684 = m1676;
m1685 = m1677;
m1686 = m1678;
m1687 = m1679;
break;
}
}
u64 v534 = At<u64>(frame, 0x2C0);
m1695 = v534;
m1691 = m1684;
m1692 = m1685;
m1693 = m1686;
m1694 = m1687;
} else {
m1695 = v527;
m1691 = r69.f0;
m1692 = r69.f1;
m1693 = r69.f2;
m1694 = r69.f3;
}
f32 m1709;
f32 m1710;
f32 m1711;
f32 m1712;
if (m1695 != 0) {
u64 v535 = At<u64>(G_710182C348, 0x10);
u64 v536 = At<u64>(G_710182C348, 0);
u64 t514 = (u64)(m1695 - v536);
u64 t515 = (u64)(t514 >> 17);
u64 t516 = (u64)(t515 & 0x7FFFFFFFFFF8ull);
u64 t517 = (u64)((u8*)v535) + t516;
u64 v537 = At<u64>((void*)t517, 0x0);
u64 v538 = At<u64>(G_710182C348, 0x20);
u64 t518 = (u64)((v537 == 0x0ull) ? v538 : v537);
f32 m1700;
f32 m1701;
f32 m1702;
f32 m1703;
if (t518 == 0) {
m1700 = m1691;
m1701 = m1692;
m1702 = m1693;
m1703 = m1694;
} else {
u64 v539 = At<u64>((void*)t518, 0x0);
u64 v540 = At<u64>((void*)v539, 0x30);
Floats4f r71 = ((Floats4f (*)(u64, u64))v540)(t518, m1695);
m1700 = r71.f0;
m1701 = r71.f1;
m1702 = r71.f2;
m1703 = r71.f3;
}
m1709 = m1700;
m1710 = m1701;
m1711 = m1702;
m1712 = m1703;
} else {
m1709 = m1691;
m1710 = m1692;
m1711 = m1693;
m1712 = m1694;
}
u64 v541 = At<u64>(frame, 0x2B0);
f32 m1726;
f32 m1727;
f32 m1728;
f32 m1729;
if (v541 != 0) {
u64 v542 = At<u64>(G_710182C348, 0x10);
u64 v543 = At<u64>(G_710182C348, 0);
u64 t519 = (u64)(v541 - v543);
u64 t520 = (u64)(t519 >> 17);
u64 t521 = (u64)(t520 & 0x7FFFFFFFFFF8ull);
u64 t522 = (u64)((u8*)v542) + t521;
u64 v544 = At<u64>((void*)t522, 0x0);
u64 v545 = At<u64>(G_710182C348, 0x20);
u64 t523 = (u64)((v544 == 0x0ull) ? v545 : v544);
f32 m1717;
f32 m1718;
f32 m1719;
f32 m1720;
if (t523 == 0) {
m1717 = m1709;
m1718 = m1710;
m1719 = m1711;
m1720 = m1712;
} else {
u64 v546 = At<u64>((void*)t523, 0x0);
u64 v547 = At<u64>((void*)v546, 0x30);
Floats4f r72 = ((Floats4f (*)(u64, u64))v547)(t523, v541);
m1717 = r72.f0;
m1718 = r72.f1;
m1719 = r72.f2;
m1720 = r72.f3;
}
m1726 = m1717;
m1727 = m1718;
m1728 = m1719;
m1729 = m1720;
} else {
m1726 = m1709;
m1727 = m1710;
m1728 = m1711;
m1729 = m1712;
}
u64 v548 = At<u64>(frame, 0x2A0);
u64 m1747;
f32 m1743;
f32 m1744;
f32 m1745;
f32 m1746;
if (v548 != 0) {
u64 v549 = At<u64>(G_710182C348, 0x10);
u64 v550 = At<u64>(G_710182C348, 0);
u64 t524 = (u64)(v548 - v550);
u64 t525 = (u64)(t524 >> 17);
u64 t526 = (u64)(t525 & 0x7FFFFFFFFFF8ull);
u64 t527 = (u64)((u8*)v549) + t526;
u64 v551 = At<u64>((void*)t527, 0x0);
u64 v552 = At<u64>(G_710182C348, 0x20);
u64 t528 = (u64)((v551 == 0x0ull) ? v552 : v551);
u64 m1739;
f32 m1734;
f32 m1735;
f32 m1736;
f32 m1737;
if (t528 == 0) {
m1739 = v548;
m1734 = m1726;
m1735 = m1727;
m1736 = m1728;
m1737 = m1729;
} else {
u64 v553 = At<u64>((void*)t528, 0x0);
u64 v554 = At<u64>((void*)v553, 0x30);
Floats4f r73 = ((Floats4f (*)(u64, u64))v554)(t528, v548);
u64 xj73_1 = JUNK_X(1);
m1739 = xj73_1;
m1734 = r73.f0;
m1735 = r73.f1;
m1736 = r73.f2;
m1737 = r73.f3;
}
m1747 = m1739;
m1743 = m1734;
m1744 = m1735;
m1745 = m1736;
m1746 = m1737;
} else {
m1747 = v548;
m1743 = m1726;
m1744 = m1727;
m1745 = m1728;
m1746 = m1729;
}
u64 v555 = At<u64>(frame, 0x308);
Floats4f r74 = Fn_7100019F00(v555, m1747, m1743, m1744, m1745, m1746);
Floats4f r75 = Fn_7100019F00((u64)(u64)(frame + 0x2E0), 0x0, r74.f0, r74.f1, r74.f2, r74.f3);
u64 xj75_0 = JUNK_X(0);
if (r67 == 0) {
m1856 = m1671;
m1852 = xj75_0;
goto tail43;
}
u32 v556 = (u32)At<u8>(frame, 0xC4);
u64 v557 = (u64)(s32)At<u32>(frame, 0xC0);
u32 v558 = At<u32>(frame, 0x194);
u32 t529 = (u32)((v556 == 0x0u) ? 0x8u : v558);
u32 m1761;
u64 m1762;
u64 m1756;
u64 m1760;
if ((u64)((u64)v557 + 0x1) > (u64)(s32)t529) {
u32 t530 = (u32)(t529 << 1);
u32 t531 = (u32)((t530 > 0x1u) ? t530 : 0x0u + 1);
u64 t532 = (u64)(s32)t531;
u64 l133 = t532;
for (;;) {
u64 t533 = (u64)(l133 << 1);
if (l133 < (u64)((u64)v557 + 0x1)) {
l133 = t533;
continue;
} else {
break;
}
}
u64 r76 = ((u64 (*)(void*, u64))Fn_710023C3A0)((frame + 0xC0), l133);
u32 v559 = At<u32>(frame, 0xC0);
u32 v560 = (u32)At<u8>(frame, 0xC4);
m1761 = v560;
m1762 = (u64)v559;
m1756 = r76;
m1760 = 0x0;
} else {
m1761 = v556;
m1762 = v557;
m1756 = xj75_0;
m1760 = 0x8;
}
u32 m1819;
u64 m1813;
u64 m1817;
if (m1761 != 0) {
m1819 = m1761;
m1813 = m1756;
m1817 = m1760;
} else {
u32 t534 = (u32)((u32)m1762 + 0x1u);
u32 m1807;
u64 m1801;
u64 m1805;
if (t534 >= 0x9u) {
u64 v561 = At<u64>(frame, 0x10);
u64 t535 = (u64)(s32)t534;
At<u8>(frame, 0xC4) = 0x1;
Pair2 p77 = Fn_ReserveIdShared(v561, t535);
u64 r77 = p77.x;
u64 y77 = p77.y;
u64 v562 = (u64)(s32)At<u32>(frame, 0xC8);
u64 m1789;
u64 m1793;
if ((u32)v562 == 0) {
m1789 = r77;
m1793 = 0x0;
} else {
u64 v563 = At<u64>(frame, 0x50);
u64 t536 = (u64)(v563 + (u64)(s64)(s32)(u32)v562 * (u64)(s64)(s32)0x18u);
u64 m1779;
u64 m1783;
u64 l134 = r77;
u64 l135 = y77;
u64 l136 = t536;
u64 l137 = 0x0;
u64 l138 = v563;
for (;;) {
u32 v564 = At<u32>(frame, 0x190);
u32 v565 = At<u32>(frame, 0x194);
u32 m1771;
u64 m1769;
u64 m1767;
u64 m1768;
u64 m1770;
if ((s32)v564 >= (s32)v565) {
u64 v566 = At<u64>(frame, 0x10);
u32 t537 = (u32)(v565 << 1);
u32 t538 = (u32)((v565 == 0x0u) ? 0x4u : t537);
At<u64>(frame, 0x8) = l136;
u64 t539 = (u64)(s32)t538;
Pair2 p78 = Fn_ReserveIdShared(v566, t539);
u64 r78 = p78.x;
u64 y78 = p78.y;
u64 v567 = At<u64>(frame, 0x8);
u32 v568 = At<u32>(frame, 0x190);
m1771 = v568;
m1769 = v567;
m1767 = r78;
m1768 = y78;
m1770 = 0x0;
} else {
m1771 = v564;
m1769 = l136;
m1767 = l134;
m1768 = l135;
m1770 = l137;
}
u64 v569 = At<u64>(frame, 0x198);
u32 t540 = (u32)(m1771 + 0x1u);
At<u32>(frame, 0x190) = t540;
u64 t541 = (u64)(v569 + (u64)(s64)(s32)m1771 * (u64)(s64)(s32)0x18u);
u32 v570 = At<u32>((void*)l138, 0x0);
At<u32>((void*)t541, 0x0) = v570;
u64 v571 = At<u64>((void*)l138, 0x8);
At<u64>((void*)t541, 0x8) = v571;
u64 v572 = At<u64>((void*)l138, 0x10);
At<u64>((void*)t541, 0x10) = v572;
At<u64>((void*)l138, 0x8) = 0x0;
At<u64>((void*)l138, 0x10) = v451;
__atomic_add_fetch((u32*)((u8*)v451 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l138 + 0x18) != (u8*)m1769) {
u64 nl134 = m1767;
u64 nl135 = m1768;
u64 nl136 = m1769;
u64 nl137 = m1770;
u64 nl138 = (u64)((u64)l138 + 0x18);
l134 = nl134;
l135 = nl135;
l136 = nl136;
l137 = nl137;
l138 = nl138;
continue;
} else {
m1779 = m1767;
m1783 = m1770;
break;
}
}
m1789 = m1779;
m1793 = m1783;
}
u64 v573 = At<u64>(frame, 0x198);
At<u64>(frame, 0x1A0) = v573;
u32 v574 = (u32)At<u8>(frame, 0xC4);
m1807 = v574;
m1801 = m1789;
m1805 = m1793;
} else {
m1807 = m1761;
m1801 = m1756;
m1805 = m1760;
}
m1819 = m1807;
m1813 = m1801;
m1817 = m1805;
}
u64 m1840;
u64 m1844;
if (m1819 == 0) {
u64 v575 = (u64)(s32)At<u32>(frame, 0xC8);
u64 v576 = At<u64>(frame, 0x50);
u64 t546 = (u64)(v576 + (u64)(s64)(s32)(u32)v575 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t546, 0x0) = v459;
At<u64>((void*)t546, 0x8) = r67;
At<u64>((void*)t546, 0x10) = m1671;
__atomic_add_fetch((u32*)((u8*)m1671 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v577 = At<u32>(frame, 0xC8);
u32 t551 = (u32)(v577 + 0x1u);
At<u32>(frame, 0xC8) = t551;
m1840 = m1813;
m1844 = m1817;
} else {
u32 v578 = At<u32>(frame, 0x190);
u32 v579 = At<u32>(frame, 0x194);
u32 m1832;
u64 m1827;
u64 m1831;
if ((s32)v578 >= (s32)v579) {
u64 v580 = At<u64>(frame, 0x10);
u32 t552 = (u32)(v579 << 1);
u32 t553 = (u32)((v579 == 0x0u) ? 0x4u : t552);
u64 t554 = (u64)(s32)t553;
u64 r79 = ((u64 (*)(u64, u64))Fn_ReserveIdShared)(v580, t554);
u32 v581 = At<u32>(frame, 0x190);
m1832 = v581;
m1827 = r79;
m1831 = 0x0;
} else {
m1832 = v578;
m1827 = m1813;
m1831 = m1817;
}
u64 v582 = At<u64>(frame, 0x198);
u32 t555 = (u32)(m1832 + 0x1u);
At<u32>(frame, 0x190) = t555;
u64 t556 = (u64)(v582 + (u64)(s64)(s32)m1832 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t556, 0x0) = v459;
At<u64>((void*)t556, 0x8) = r67;
At<u64>((void*)t556, 0x10) = m1671;
__atomic_add_fetch((u32*)((u8*)m1671 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v583 = At<u64>(frame, 0x198);
At<u64>(frame, 0x1A0) = v583;
m1840 = m1827;
m1844 = m1831;
}
u64 v584 = At<u64>(frame, 0x58);
u64 v585 = At<u64>(frame, 0x80);
u64 v586 = At<u64>(frame, 0x88);
u64 v587 = At<u64>(frame, 0x90);
u64 v588 = At<u64>(frame, 0x98);
u64 t561 = (u64)(v584 | 0x3F80000000000000ull);
u64 v589 = At<u64>(frame, 0xA0);
u64 v590 = At<u64>(frame, 0xA8);
u64 v591 = At<u64>(frame, 0x18);
u64 v592 = At<u64>(frame, 0x48);
f64 t562 = __builtin_bit_cast(f64, t561);
u64 t563 = (u64)((u64)v523 | 0x3F80000000000000ull);
v4f t564 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t562, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v587), vcreate_u64(v588)))), 1));
f64 t565 = __builtin_bit_cast(f64, t563);
u64 v593 = At<u64>(frame, 0x60);
u64 v594 = At<u64>(frame, 0x68);
u64 v595 = At<u64>(frame, 0x70);
u64 v596 = At<u64>(frame, 0x78);
v4f t566 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v595), vcreate_u64(v596))), t564);
u32 v597 = At<u32>(frame, 0xC0);
v4f t567 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t565, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v585), vcreate_u64(v586)))), 1));
u32 t568 = (u32)(v597 + 0x1u);
v4f t569 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v593), vcreate_u64(v594))), t564);
At<u32>(frame, 0xC0) = t568;
v4f t570 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v593), vcreate_u64(v594))), t567);
v4f t571 = vminq_f32(t569, t570);
v4f t572 = vmaxq_f32(t569, t570);
v4f t573 = vextq_f32(t571, t571, 2);
v4f t574 = vcombine_f32(vget_low_f32(vaddq_f32(t573, t571)), vdup_n_f32(0));
v4f t575 = vextq_f32(t572, t572, 2);
v4f t576 = vcombine_f32(vget_low_f32(vaddq_f32(t575, t572)), vdup_n_f32(0));
v4f t577 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v595), vcreate_u64(v596))), t567);
v4f t578 = vcombine_f32(vpadd_f32(vget_low_f32(t574), vget_low_f32(t574)), vdup_n_f32(0));
v4f t579 = vminq_f32(t566, t577);
v4f t580 = vcombine_f32(vpadd_f32(vget_low_f32(t576), vget_low_f32(t576)), vdup_n_f32(0));
v4f t581 = vmaxq_f32(t566, t577);
f32 t582 = vgetq_lane_f32(t578, 0) + v455;
v4f t583 = vextq_f32(t579, t579, 2);
f32 t584 = vgetq_lane_f32(t580, 0) + v456;
v4f t585 = vcombine_f32(vget_low_f32(vaddq_f32(t583, t579)), vdup_n_f32(0));
v4f t586 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v589), vcreate_u64(v590))), t564);
v4f t587 = vextq_f32(t581, t581, 2);
v4f t588 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v589), vcreate_u64(v590))), t567);
v4f t589 = vcombine_f32(vget_low_f32(vaddq_f32(t587, t581)), vdup_n_f32(0));
v4f t590 = vminq_f32(t586, t588);
v4f t591 = vcombine_f32(vpadd_f32(vget_low_f32(t585), vget_low_f32(t585)), vdup_n_f32(0));
v4f t592 = vmaxq_f32(t586, t588);
v4f t593 = vcombine_f32(vpadd_f32(vget_low_f32(t589), vget_low_f32(t589)), vdup_n_f32(0));
v4f t594 = vextq_f32(t590, t590, 2);
v4f t595 = vextq_f32(t592, t592, 2);
f32 t596 = vgetq_lane_f32(t591, 0) + v455;
v4f t597 = vcombine_f32(vget_low_f32(vaddq_f32(t594, t590)), vdup_n_f32(0));
u64 v598 = At<u64>(frame, 0xB0);
u64 v599 = At<u64>(frame, 0xB8);
v4f t598 = vcombine_f32(vget_low_f32(vaddq_f32(t595, t592)), vdup_n_f32(0));
f32 t599 = vgetq_lane_f32(t593, 0) + v456;
v4f t600 = vcombine_f32(vpadd_f32(vget_low_f32(t597), vget_low_f32(t597)), vdup_n_f32(0));
v4f t601 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v598), vcreate_u64(v599))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t602 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t596, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t582, vdupq_n_f32(0), 0), 1);
f64 v600 = At<f64>(frame, 0x1BC);
v4f t603 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t599, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t584, vdupq_n_f32(0), 0), 1);
u64 v601 = At<u64>(frame, 0x1B0);
u64 v602 = At<u64>(frame, 0x1B8);
v4f t604 = vcombine_f32(vpadd_f32(vget_low_f32(t598), vget_low_f32(t598)), vdup_n_f32(0));
f32 t605 = vgetq_lane_f32(t600, 0) + v455;
v4f t606 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v600, vdupq_n_f64(0), 0)), t602)), vdup_n_f32(0));
f32 t607 = vgetq_lane_f32(t604, 0) + v456;
v4f t608 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t605, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
At<f64>(frame, 0x1BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t606), 0);
v4f t609 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t608), 0), vreinterpretq_u64_f32(t602), 1));
v4f t610 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v601), vcreate_u64(v602))), t609);
v4f t611 = vcombine_f32(vget_low_f32(vmaxq_f32(t606, t603)), vdup_n_f32(0));
At<f64>(frame, 0x1B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t610), 0);
At<f32>((void*)v591, 0x0) = vgetq_lane_f32(t610, 2);
v4f t612 = vcombine_f32(vget_low_f32(vmaxq_f32(t601, t608)), vdup_n_f32(0));
v4f t613 = vsetq_lane_f32(0.0f, t612, 1);
v4f t614 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t613), 0), vreinterpretq_u64_f32(t606), 1));
v4f t615 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t607, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t616 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t615), 0), vreinterpretq_u64_f32(t603), 1));
u64 v603 = At<u64>(frame, 0x1B0);
u64 v604 = At<u64>(frame, 0x1B8);
At<f64>(frame, 0x1BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t611), 0);
v4f t617 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v603), vcreate_u64(v604))), t616);
v4f t618 = vmaxq_f32(t614, t616);
At<f64>(frame, 0x1B0) = vgetq_lane_f64(vreinterpretq_f64_f32(t617), 0);
f32 t619 = vgetq_lane_f32(t618, 2);
At<f32>((void*)v591, 0x0) = vgetq_lane_f32(t617, 2);
At<u64>(frame, 0xB0) = (u64)__builtin_bit_cast(u32, t619);
At<u64>(frame, 0xB8) = 0x0;
m1872 = m1671;
m1863 = t607;
m1864 = t605;
m1870 = v592;
m1865 = m1840;
m1869 = m1844;
goto tail44;
}
tail43:;
{
u64 v605 = At<u64>(frame, 0x48);
m1872 = m1856;
m1863 = JUNK_S(4);
m1864 = JUNK_S(5);
m1870 = v605;
m1865 = m1852;
m1869 = 0x0;
}
tail44:;
m1890 = m1872;
m1881 = m1863;
m1882 = m1864;
m1888 = m1870;
m1883 = m1865;
m1887 = m1869;
goto tail45;
}
tail42:;
{
__atomic_add_fetch((u32*)((u8*)v451 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v606 = At<u64>(frame, 0x48);
m1890 = v451;
m1881 = JUNK_S(4);
m1882 = JUNK_S(5);
m1888 = v606;
m1883 = l128;
m1887 = l129;
}
tail45:;
u32 m1895;
u32 t625 = __atomic_sub_fetch((u32*)((u8*)m1890 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1895 = t625;
u64 m1902;
u64 m1906;
f32 m1900;
f32 m1901;
if ((s32)m1895 <= (s32)0x0u) {
u64 v607 = At<u64>((void*)m1890, 0x0);
u64 v608 = At<u64>((void*)v607, 0x8);
u64 r80 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v608)(m1890, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1881, m1882, JUNK_S(6), JUNK_S(7));
m1902 = r80;
m1906 = 0x0;
m1900 = JUNK_S(4);
m1901 = JUNK_S(5);
} else {
m1902 = m1883;
m1906 = m1887;
m1900 = m1881;
m1901 = m1882;
}
u64 v609 = (u64)(s32)At<u32>((void*)m1888, 0x0);
if ((s64)(u64)((u64)l130 + 0x1) < (s64)v609) {
u64 nl128 = m1902;
u64 nl129 = m1906;
u64 nl130 = (u64)((u64)l130 + 0x1);
l128 = nl128;
l129 = nl129;
l130 = nl130;
continue;
} else {
m1916 = m1902;
m1920 = m1906;
m1914 = m1900;
m1915 = m1901;
break;
}
}
m1937 = m1916;
m1941 = m1920;
m1933 = m1914;
m1934 = m1915;
}
u64 v610 = At<u64>((void*)m18, 0x4);
u64 v611 = At<u64>((void*)m18, 0xC);
u64 v612 = self->mUnk198;
At<u64>(frame, 0x250) = v610;
At<u64>(frame, 0x258) = v611;
u32 v613 = self->mUnk190;
u32 v614 = At<u32>((void*)m18, 0x0);
u64 v615 = At<u64>((void*)m18, 0x18);
u64 v616 = At<u64>((void*)m18, 0x20);
u32 v617 = At<u32>((void*)m18, 0x14);
At<u64>(frame, 0x220) = v615;
At<u64>(frame, 0x228) = v616;
u64 m1970;
u64 m1967;
if ((s32)v613 < (s32)0x1u) {
m1970 = v612;
m1967 = m1941;
} else {
u64 m1964;
u64 m1961;
u64 l139 = v616;
u64 l140 = (u64)v613;
u64 l141 = v612;
for (;;) {
u64 t628 = (u64)(l140 >> 1);
u64 t629 = (u64)(l141 + t628 * 0x28ull);
u32 v618 = At<u32>((void*)t629, 0x0);
u64 m1957;
u64 m1959;
if (v618 < v614) {
goto tail46;
}
{
if (!(v618 != v614)) {
u64 t630 = (u64)(l141 + t628 * 0x28ull);
u32 v619 = At<u32>((void*)t630, 0x14);
if (v619 < v617) {
goto tail46;
}
}
m1957 = t628;
m1959 = l141;
goto tail47;
}
tail46:;
{
u64 t631 = (u64)(~t628);
u64 t632 = (u64)(t629 + 0x28ull);
u64 t633 = (u64)(l140 + t631);
m1957 = t633;
m1959 = t632;
}
tail47:;
if ((s64)m1957 > (s64)0x0ull) {
u64 nl139 = m1957;
u64 nl140 = m1957;
u64 nl141 = m1959;
l139 = nl139;
l140 = nl140;
l141 = nl141;
continue;
} else {
m1964 = m1959;
m1961 = m1957;
break;
}
}
m1970 = m1964;
m1967 = m1961;
}
u64 t634 = (u64)(m1970 - v612);
u64 v620 = self->mUnk1A8;
u64 t635 = (u64)(s32)v613;
At<u32>(frame, 0x308) = v617;
u64 t636 = (u64)(((__int128)(s64)t634 * (__int128)(s64)0x6666666666666667ull) >> 64);
u64 t637 = (u64)((s64)t636 >> 4);
u64 t638 = (u64)(t637 + (t636 >> 63));
u64 v621 = (u64)(s32)self->mUnk194;
u32 t639 = (u32)(v613 + 0x1u);
u64 m2039;
u64 m2027;
u64 m2038;
u32 m2040;
u32 m2036;
u64 m2030;
f32 m2025;
f32 m2026;
if (t639 <= (u32)v621) {
goto tail48;
}
{
u64 t640 = (u64)(t635 + 0x1ull);
if (t640 <= v621) {
goto tail48;
}
u32 t641 = (u32)((u32)v621 << 1);
At<u32>(frame, 0xA0) = v614;
u32 t642 = (u32)((t641 > 0x1u) ? t641 : 0x0u + 1);
u64 t643 = (u64)(s32)t642;
u64 l142 = t643;
for (;;) {
u64 t644 = (u64)(l142 << 1);
if (l142 < t640) {
l142 = t644;
continue;
} else {
break;
}
}
u64 t645 = (u64)&((f32*)(l142))[l142];
u64 t646 = (u64)(t645 << 3);
u32 m1990;
u64 m1991;
u64 m1989;
u64 m1978;
u64 m1988;
if (t646 == 0) {
m1990 = v613;
m1991 = t635;
m1989 = 0x0;
m1978 = t646;
m1988 = v612;
} else {
u64 r81 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t646, G_71013B3A56, 0x0);
u32 v622 = self->mUnk190;
u64 t647 = (u64)(s32)v622;
u64 v623 = self->mUnk198;
m1990 = v622;
m1991 = t647;
m1989 = r81;
m1978 = r81;
m1988 = v623;
}
u64 m2016;
u64 m2017;
u32 m2015;
if (m1990 == 0) {
m2016 = m1988;
m2017 = v620;
m2015 = v617;
} else {
u64 t648 = (u64)&((f32*)(m1991))[m1991];
At<u64>(frame, 0x90) = v620;
u64 t649 = (u64)(t648 << 3);
u64 l143 = m1978;
u64 l144 = t649;
u64 l145 = m1988;
u64 l146 = m1989;
for (;;) {
u64 r82 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l146, l145, 0x28);
u64 t650 = (u64)(l144 - 0x28ull);
if (l144 != 0x28ull) {
u64 nl143 = r82;
u64 nl144 = t650;
u64 nl145 = (u64)((u64)l145 + 0x28);
u64 nl146 = (u64)((u64)l146 + 0x28);
l143 = nl143;
l144 = nl144;
l145 = nl145;
l146 = nl146;
continue;
} else {
break;
}
}
u64 v624 = self->mUnk198;
u32 v625 = At<u32>(frame, 0x308);
u64 v626 = At<u64>(frame, 0x90);
m2016 = v624;
m2017 = v626;
m2015 = v625;
}
u64 r83 = Fn_Free(m2016, 0x0);
self->mUnk194 = (u32)l142;
u32 v627 = At<u32>(frame, 0xA0);
self->mUnk198 = m1989;
m2039 = m2017;
m2027 = r83;
m2038 = m1989;
m2040 = v627;
m2036 = m2015;
m2030 = 0x0;
m2025 = JUNK_S(4);
m2026 = JUNK_S(5);
goto tail49;
}
tail48:;
{
m2039 = v620;
m2027 = m1937;
m2038 = v612;
m2040 = v614;
m2036 = v617;
m2030 = m1967;
m2025 = m1933;
m2026 = m1934;
}
tail49:;
u64 t651 = (u64)(m2039 + t638 * 0xF0ull);
u64 t652 = (u64)(~t638);
u64 m2068;
u32 m2066;
u64 m2060;
f32 m2054;
f32 m2055;
u64 m2056;
if ((s64)(u64)(t652 + t635) < 0) {
m2068 = m2038;
m2066 = m2036;
m2060 = m2030;
m2054 = m2025;
m2055 = m2026;
m2056 = m2027;
} else {
u64 t653 = (u64)&((f32*)(t635))[t635];
u64 t654 = (u64)(t638 - t635);
u64 t655 = (u64)(t653 << 3);
u64 m2047;
u64 l147 = m2027;
u64 l148 = t655;
u64 l149 = t654;
for (;;) {
u64 v628 = self->mUnk198;
u64 t656 = (u64)(v628 + l148);
u64 t657 = (u64)(t656 - 0x28ull);
u64 r84 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t656, t657, 0x28);
u64 t658 = (u64)(l149 + 0x1ull);
if (!((u64)(l149 + 0x1ull) < l149)) {
u64 nl147 = r84;
u64 nl148 = (u64)((u64)l148 - 0x28);
u64 nl149 = t658;
l147 = nl147;
l148 = nl148;
l149 = nl149;
continue;
} else {
m2047 = r84;
break;
}
}
u64 v629 = self->mUnk198;
u32 v630 = At<u32>(frame, 0x308);
m2068 = v629;
m2066 = v630;
m2060 = 0x0;
m2054 = JUNK_S(4);
m2055 = JUNK_S(5);
m2056 = m2047;
}
u64 t659 = (u64)(m2068 + t638 * 0x28ull);
At<u32>((void*)t659, 0x0) = m2040;
u64 v631 = At<u64>(frame, 0x250);
u64 v632 = At<u64>(frame, 0x258);
At<u32>((void*)t659, 0x14) = m2066;
At<u64>((void*)t659, 0xC) = v632;
At<u64>((void*)t659, 0x4) = v631;
u64 v633 = At<u64>(frame, 0x220);
u64 v634 = At<u64>(frame, 0x228);
At<u64>((void*)t659, 0x18) = v633;
At<u64>((void*)t659, 0x20) = v634;
u32 v635 = self->mUnk190;
u64 v636 = self->mUnk1A8;
u32 t660 = (u32)(v635 + 0x1u);
self->mUnk190 = t660;
u64 t661 = (u64)(t651 - v636);
u64 t662 = (u64)((s64)t661 >> 4);
u64 t663 = (u64)(t662 * 0xEEEEEEEEEEEEEEEFull);
u32 v637 = self->mUnk1A0;
u64 v638 = (u64)(s32)self->mUnk1A4;
u32 t664 = (u32)(v637 + 0x1u);
u64 t665 = (u64)(s32)v637;
At<u64>(frame, 0x308) = t663;
u64 m2368;
u64 m2365;
u64 m2355;
u64 m2359;
u64 m2371;
if (t664 <= (u32)v638) {
goto tail50;
}
{
u64 t666 = (u64)(t665 + 0x1ull);
if (t666 <= v638) {
goto tail50;
}
u32 t667 = (u32)((u32)v638 << 1);
u32 t668 = (u32)((t667 > 0x1u) ? t667 : 0x0u + 1);
u64 t669 = (u64)(s32)t668;
u64 m2071;
u64 l150 = t669;
for (;;) {
u64 t670 = (u64)(l150 << 1);
if (l150 < t666) {
l150 = t670;
continue;
} else {
m2071 = t670;
break;
}
}
if (l150 <= v638) {
goto tail50;
}
u64 t671 = (u64)(l150 << 8);
u64 t672 = (u64)(t671 - (l150 << 4));
u32 m2090;
u64 m2091;
u64 m2088;
u64 m2089;
u64 m2078;
u64 m2081;
u64 m2082;
f32 m2076;
f32 m2077;
if (t671 == (l150 << 4)) {
m2090 = v637;
m2091 = t665;
m2088 = v636;
m2089 = 0x0;
m2078 = t672;
m2081 = m2071;
m2082 = m2060;
m2076 = m2054;
m2077 = m2055;
} else {
u64 r85 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t672, G_71013B3A56, 0x0);
u32 v639 = self->mUnk1A0;
u64 t673 = (u64)(s32)v639;
u64 v640 = self->mUnk1A8;
m2090 = v639;
m2091 = t673;
m2088 = v640;
m2089 = r85;
m2078 = r85;
m2081 = 0x0;
m2082 = 0x0;
m2076 = JUNK_S(4);
m2077 = JUNK_S(5);
}
u64 m2305;
f32 m2291;
f32 m2292;
u64 m2306;
u64 m2303;
u64 m2293;
u64 m2297;
if (m2090 == 0) {
m2305 = m2088;
m2291 = m2076;
m2292 = m2077;
m2306 = t663;
m2303 = t665;
m2293 = m2078;
m2297 = m2082;
} else {
At<u64>(frame, 0xA0) = t665;
u64 t674 = (u64)(m2088 + (u64)(s64)(s32)(u32)m2091 * (u64)(s64)(s32)0xF0u);
u64 m2148;
u64 m2151;
u64 m2152;
u64 l151 = m2078;
u64 l152 = m2081;
u64 l153 = m2082;
u64 l154 = 0x18;
u64 l155 = m2089;
u64 l156 = m2088;
for (;;) {
u32 v641 = At<u32>((void*)l156, 0x0);
At<u32>((void*)l155, 0x0) = v641;
u32 v642 = (u32)At<u8>((void*)l156, 0x4);
At<u8>((void*)l155, 0x4) = (u8)v642;
At<u32>((void*)l156, 0x0) = 0x0;
At<u8>((void*)l156, 0x4) = 0x0;
u64 v643 = (u64)(s32)At<u32>((void*)l156, 0x8);
At<u32>((void*)l155, 0x8) = (u32)v643;
u64 m2098;
u64 m2097;
if ((s32)(u32)v643 < (s32)0x1u) {
m2098 = l153;
m2097 = l152;
} else {
u64 l157 = (u64)((u64)l155 + 0x10);
u64 l158 = (u64)((u64)l156 + 0x10);
u64 l159 = 0x0;
for (;;) {
u32 v644 = At<u32>((void*)l158, 0x0);
At<u32>((void*)l157, 0x0) = v644;
u64 v645 = At<u64>((void*)l158, 0x8);
At<u64>((void*)l157, 0x8) = v645;
u64 v646 = At<u64>((void*)l158, 0x10);
At<u64>((void*)l157, 0x10) = v646;
At<u64>((void*)l158, 0x8) = 0x0;
At<u64>((void*)l158, 0x10) = v451;
__atomic_add_fetch((u32*)((u8*)v451 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l159 + 0x1) != (u8*)v643) {
u64 nl157 = (u64)((u64)l157 + 0x18);
u64 nl158 = (u64)((u64)l158 + 0x18);
u64 nl159 = (u64)((u64)l159 + 0x1);
l157 = nl157;
l158 = nl158;
l159 = nl159;
continue;
} else {
break;
}
}
m2098 = (u64)((u64)v451 + 0x8);
m2097 = (u64)((u64)l158 + 0x18);
}
u32 v647 = At<u32>((void*)l156, 0x8);
u64 m2132;
u64 m2135;
u64 m2136;
u64 m2139;
if ((s32)v647 < (s32)0x1u) {
m2132 = l151;
m2135 = m2097;
m2136 = m2098;
m2139 = l154;
} else {
u64 m2120;
u64 m2123;
u64 m2124;
u64 m2125;
u64 l160 = l151;
u64 l161 = m2098;
u64 l162 = l154;
u64 l163 = 0x0;
for (;;) {
u64 t679 = (u64)((u64)((u64)l156 + 0x10) + l163 * l162);
u64 v648 = At<u64>((void*)t679, 0x10);
u32 m2102;
u32 m2103;
for (;;) {
u32 t680 = __atomic_load_n((u32*)((u8*)v648 + 0x8), __ATOMIC_ACQUIRE);
u32 t681 = (u32)(t680 - 0x1u);
u32 t682 = t680;
u32 t683 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v648 + 0x8), &t682, t681, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t683 != 0) {
continue;
} else {
m2102 = t681;
m2103 = t683;
break;
}
}
u64 m2108;
u64 m2112;
u64 m2113;
u64 m2111;
if ((s32)m2102 <= (s32)0x0u) {
u64 v649 = At<u64>((void*)t679, 0x10);
u64 v650 = At<u64>((void*)v649, 0x0);
u64 v651 = At<u64>((void*)v650, 0x8);
u64 r86 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v651)(v649, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2108 = r86;
m2112 = 0x0;
m2113 = 0x18;
m2111 = 0x0;
} else {
m2108 = l160;
m2112 = l161;
m2113 = l162;
m2111 = (u64)m2103;
}
u64 v652 = (u64)(s32)At<u32>((void*)l156, 0x8);
if ((s64)(u64)((u64)l163 + 0x1) < (s64)v652) {
u64 nl160 = m2108;
u64 nl161 = m2112;
u64 nl162 = m2113;
u64 nl163 = (u64)((u64)l163 + 0x1);
l160 = nl160;
l161 = nl161;
l162 = nl162;
l163 = nl163;
continue;
} else {
m2120 = m2108;
m2123 = m2111;
m2124 = m2112;
m2125 = m2113;
break;
}
}
m2132 = m2120;
m2135 = m2123;
m2136 = m2124;
m2139 = m2125;
}
u32 v653 = At<u32>((void*)l156, 0xD0);
At<u32>((void*)l156, 0x8) = 0x0;
At<u32>((void*)l155, 0xD0) = v653;
u32 v654 = At<u32>((void*)l156, 0xD4);
At<u32>((void*)l155, 0xD4) = v654;
u64 v655 = At<u64>((void*)l156, 0xD8);
At<u64>((void*)l155, 0xD8) = v655;
At<u64>((void*)l156, 0xD0) = 0x0;
At<u64>((void*)l156, 0xD8) = 0x0;
u32 v656 = (u32)At<u8>((void*)l155, 0x4);
u64 m2143;
if (v656 != 0) {
u64 v657 = At<u64>((void*)l155, 0xD8);
m2143 = v657;
} else {
m2143 = (u64)((u64)l155 + 0x10);
}
At<u64>((void*)l155, 0xE0) = m2143;
u32 v658 = (u32)At<u8>((void*)l156, 0xE8);
At<u8>((void*)l155, 0xE8) = (u8)v658;
if ((u8*)((u64)l156 + 0xF0) != (u8*)t674) {
u64 nl151 = m2132;
u64 nl152 = m2135;
u64 nl153 = m2136;
u64 nl154 = m2139;
u64 nl155 = (u64)((u64)l155 + 0xF0);
u64 nl156 = (u64)((u64)l156 + 0xF0);
l151 = nl151;
l152 = nl152;
l153 = nl153;
l154 = nl154;
l155 = nl155;
l156 = nl156;
continue;
} else {
m2148 = m2132;
m2151 = m2135;
m2152 = m2136;
break;
}
}
u64 v659 = self->mUnk1A8;
u64 v660 = (u64)(s32)self->mUnk1A0;
u64 m2282;
u64 m2272;
u64 m2276;
if ((u32)v660 == 0) {
m2282 = v659;
m2272 = m2148;
m2276 = m2152;
} else {
u64 t684 = (u64)(v659 + (u64)(s64)(s32)(u32)v660 * (u64)(s64)(s32)0xF0u);
u64 m2259;
u64 m2263;
u64 l164 = m2148;
u64 l165 = m2151;
u64 l166 = m2152;
u64 l167 = v659;
for (;;) {
u64 v661 = At<u64>((void*)l167, 0xD8);
u64 v662 = (u64)(s32)At<u32>((void*)l167, 0xD0);
u64 m2193;
u64 m2187;
u64 m2191;
u64 m2190;
if ((u32)v662 != 0) {
u64 t685 = (u64)(v661 + (u64)(s64)(s32)(u32)v662 * (u64)(s64)(s32)0x18u);
u64 m2176;
u64 m2180;
u64 m2179;
u64 l168 = l164;
u64 l169 = l165;
u64 l170 = l166;
u64 l171 = v661;
for (;;) {
u64 v663 = At<u64>((void*)l171, 0x10);
u32 m2160;
u32 t687 = __atomic_sub_fetch((u32*)((u8*)v663 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2160 = t687;
u64 m2165;
u64 m2168;
u64 m2169;
if ((s32)m2160 <= (s32)0x0u) {
u64 v664 = At<u64>((void*)l171, 0x10);
u64 v665 = At<u64>((void*)v664, 0x0);
u64 v666 = At<u64>((void*)v665, 0x8);
u64 r87 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v666)(v664, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2165 = r87;
m2168 = 0x0;
m2169 = 0x0;
} else {
m2165 = l168;
m2168 = l169;
m2169 = l170;
}
if ((u8*)((u64)l171 + 0x18) == (u8*)t685) {
m2176 = m2165;
m2180 = m2169;
m2179 = m2168;
break;
} else {
u64 nl168 = m2165;
u64 nl169 = m2168;
u64 nl170 = m2169;
u64 nl171 = (u64)((u64)l171 + 0x18);
l168 = nl168;
l169 = nl169;
l170 = nl170;
l171 = nl171;
continue;
}
}
u64 v667 = At<u64>((void*)l167, 0xD8);
m2193 = v667;
m2187 = m2176;
m2191 = m2180;
m2190 = m2179;
} else {
m2193 = v661;
m2187 = l164;
m2191 = l166;
m2190 = l165;
}
u64 m2211;
u64 m2215;
u64 m2214;
if (m2193 != 0) {
u64 v668 = At<u64>(G_710182C348, 0x10);
u64 v669 = At<u64>(G_710182C348, 0);
u64 t690 = (u64)(m2193 - v669);
u64 t691 = (u64)(t690 >> 17);
u64 t692 = (u64)(t691 & 0x7FFFFFFFFFF8ull);
u64 t693 = (u64)((u8*)v668) + t692;
u64 v670 = At<u64>((void*)t693, 0x0);
u64 v671 = At<u64>(G_710182C348, 0x20);
u64 t694 = (u64)((v670 == 0x0ull) ? v671 : v670);
u64 m2200;
u64 m2204;
u64 m2203;
if (t694 == 0) {
m2200 = t694;
m2204 = m2191;
m2203 = m2190;
} else {
u64 v672 = At<u64>((void*)t694, 0x0);
u64 v673 = At<u64>((void*)v672, 0x30);
u64 r88 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v673)(t694, m2193, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2200 = r88;
m2204 = 0x0;
m2203 = 0x0;
}
m2211 = m2200;
m2215 = m2204;
m2214 = m2203;
} else {
m2211 = m2187;
m2215 = m2191;
m2214 = m2190;
}
u32 v674 = At<u32>((void*)l167, 0x8);
u64 m2246;
u64 m2249;
u64 m2250;
if ((s32)v674 < (s32)0x1u) {
m2246 = m2211;
m2249 = m2214;
m2250 = m2215;
} else {
u64 m2235;
u64 m2238;
u64 m2239;
u64 l172 = m2211;
u64 l173 = m2215;
u64 l174 = 0x0;
for (;;) {
u64 t695 = (u64)((u64)((u64)l167 + 0x10) + l174 * 0x18ull);
u64 v675 = At<u64>((void*)t695, 0x10);
u32 m2218;
u32 m2219;
for (;;) {
u32 t696 = __atomic_load_n((u32*)((u8*)v675 + 0x8), __ATOMIC_ACQUIRE);
u32 t697 = (u32)(t696 - 0x1u);
u32 t698 = t696;
u32 t699 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v675 + 0x8), &t698, t697, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t699 != 0) {
continue;
} else {
m2218 = t697;
m2219 = t699;
break;
}
}
u64 m2224;
u64 m2228;
u64 m2227;
if ((s32)m2218 <= (s32)0x0u) {
u64 v676 = At<u64>((void*)t695, 0x10);
u64 v677 = At<u64>((void*)v676, 0x0);
u64 v678 = At<u64>((void*)v677, 0x8);
u64 r89 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v678)(v676, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2224 = r89;
m2228 = 0x0;
m2227 = 0x0;
} else {
m2224 = l172;
m2228 = l173;
m2227 = (u64)m2219;
}
u64 v679 = (u64)(s32)At<u32>((void*)l167, 0x8);
if ((s64)(u64)((u64)l174 + 0x1) < (s64)v679) {
u64 nl172 = m2224;
u64 nl173 = m2228;
u64 nl174 = (u64)((u64)l174 + 0x1);
l172 = nl172;
l173 = nl173;
l174 = nl174;
continue;
} else {
m2235 = m2224;
m2238 = m2227;
m2239 = m2228;
break;
}
}
m2246 = m2235;
m2249 = m2238;
m2250 = m2239;
}
if ((u8*)((u64)l167 + 0xF0) != (u8*)t684) {
u64 nl164 = m2246;
u64 nl165 = m2249;
u64 nl166 = m2250;
u64 nl167 = (u64)((u64)l167 + 0xF0);
l164 = nl164;
l165 = nl165;
l166 = nl166;
l167 = nl167;
continue;
} else {
m2259 = m2246;
m2263 = m2250;
break;
}
}
u64 v680 = self->mUnk1A8;
m2282 = v680;
m2272 = m2259;
m2276 = m2263;
}
u64 v681 = At<u64>(frame, 0x308);
u64 v682 = At<u64>(frame, 0xA0);
m2305 = m2282;
m2291 = JUNK_S(4);
m2292 = JUNK_S(5);
m2306 = v681;
m2303 = v682;
m2293 = m2272;
m2297 = m2276;
}
u64 m2334;
u64 m2338;
if (m2305 != 0) {
u64 v683 = At<u64>(G_710182C348, 0x10);
u64 v684 = At<u64>(G_710182C348, 0);
u64 t700 = (u64)(m2305 - v684);
u64 t701 = (u64)(t700 >> 17);
u64 t702 = (u64)(t701 & 0x7FFFFFFFFFF8ull);
u64 t703 = (u64)((u8*)v683) + t702;
u64 v685 = At<u64>((void*)t703, 0x0);
u64 v686 = At<u64>(G_710182C348, 0x20);
u64 t704 = (u64)((v685 == 0x0ull) ? v686 : v685);
u64 m2316;
u64 m2320;
if (t704 == 0) {
m2316 = t704;
m2320 = m2297;
} else {
u64 v687 = At<u64>((void*)t704, 0x0);
u64 v688 = At<u64>((void*)v687, 0x30);
u64 r90 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v688)(t704, m2305, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m2291, m2292, JUNK_S(6), JUNK_S(7));
m2316 = r90;
m2320 = 0x0;
}
m2334 = m2316;
m2338 = m2320;
} else {
m2334 = m2293;
m2338 = m2297;
}
self->mUnk1A8 = m2089;
self->mUnk1A4 = (u32)l150;
m2368 = m2306;
m2365 = m2303;
m2355 = m2334;
m2359 = m2338;
m2371 = m2089;
goto tail52;
}
tail50:;
{
m2368 = t663;
m2365 = t665;
m2355 = m2056;
m2359 = m2060;
m2371 = v636;
}
tail52:;
u64 t705 = (u64)(~m2368);
u64 t706 = (u64)(t705 + m2365);
u64 m2599;
u64 m2602;
u64 m2586;
u64 m2590;
if ((s64)(u64)(t705 + m2365) < 0) {
m2599 = m2368;
m2602 = m2371;
m2586 = m2355;
m2590 = m2359;
} else {
u64 m2574;
u64 m2563;
u64 m2567;
u64 l175 = m2355;
u64 l176 = m2359;
u64 l177 = 0xF0;
u64 l178 = 0x18;
u64 l179 = t706;
u64 l180 = m2368;
for (;;) {
u64 v689 = self->mUnk1A8;
u64 t707 = (u64)(l179 + l180);
u64 t708 = (u64)(v689 + t707 * l177);
u32 v690 = At<u32>((void*)t708, 0x0);
u32 v691 = (u32)At<u8>((void*)t708, 0x4);
At<u32>((void*)t708, 0x0) = 0x0;
At<u8>((void*)t708, 0x4) = 0x0;
At<u8>((void*)t708, 0xF4) = (u8)v691;
At<u32>((void*)t708, 0xF0) = v690;
u64 v692 = (u64)(s32)At<u32>((void*)t708, 0x8);
At<u32>((void*)t708, 0xF8) = (u32)v692;
u64 m2433;
u64 m2434;
u64 m2426;
u64 m2430;
if ((s32)(u32)v692 < (s32)0x1u) {
m2433 = l177;
m2434 = l178;
m2426 = l175;
m2430 = l176;
} else {
u64 t709 = (u64)(t708 + 0x10ull);
u64 l181 = (u64)((u64)t708 + 0x100);
u64 l182 = t709;
u64 l183 = 0x0;
for (;;) {
u32 v693 = At<u32>((void*)l182, 0x0);
At<u32>((void*)l181, 0x0) = v693;
u64 v694 = At<u64>((void*)l182, 0x8);
At<u64>((void*)l181, 0x8) = v694;
u64 v695 = At<u64>((void*)l182, 0x10);
At<u64>((void*)l181, 0x10) = v695;
At<u64>((void*)l182, 0x8) = 0x0;
At<u64>((void*)l182, 0x10) = v451;
__atomic_add_fetch((u32*)((u8*)v451 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l183 + 0x1) != (u8*)v692) {
u64 nl181 = (u64)((u64)l181 + 0x18);
u64 nl182 = (u64)((u64)l182 + 0x18);
u64 nl183 = (u64)((u64)l183 + 0x1);
l181 = nl181;
l182 = nl182;
l183 = nl183;
continue;
} else {
break;
}
}
u32 v696 = At<u32>((void*)t708, 0x8);
u64 m2417;
u64 m2418;
u64 m2410;
u64 m2414;
if ((s32)v696 < (s32)0x1u) {
m2417 = l177;
m2418 = l178;
m2410 = l175;
m2414 = (u64)((u64)v451 + 0x8);
} else {
u64 m2402;
u64 m2403;
u64 m2397;
u64 m2401;
u64 l184 = l175;
u64 l185 = (u64)((u64)v451 + 0x8);
u64 l186 = l177;
u64 l187 = l178;
u64 l188 = 0x0;
for (;;) {
u64 t714 = (u64)(t709 + l188 * l187);
u64 v697 = At<u64>((void*)t714, 0x10);
u32 m2378;
u32 t716 = __atomic_sub_fetch((u32*)((u8*)v697 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2378 = t716;
u64 m2384;
u64 m2388;
u64 m2389;
u64 m2390;
if ((s32)m2378 <= (s32)0x0u) {
u64 v698 = At<u64>((void*)t714, 0x10);
u64 v699 = At<u64>((void*)v698, 0x0);
u64 v700 = At<u64>((void*)v699, 0x8);
u64 r91 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v700)(v698, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2384 = r91;
m2388 = 0x0;
m2389 = 0xF0;
m2390 = 0x18;
} else {
m2384 = l184;
m2388 = l185;
m2389 = l186;
m2390 = l187;
}
u64 v701 = (u64)(s32)At<u32>((void*)t708, 0x8);
if ((s64)(u64)((u64)l188 + 0x1) < (s64)v701) {
u64 nl184 = m2384;
u64 nl185 = m2388;
u64 nl186 = m2389;
u64 nl187 = m2390;
u64 nl188 = (u64)((u64)l188 + 0x1);
l184 = nl184;
l185 = nl185;
l186 = nl186;
l187 = nl187;
l188 = nl188;
continue;
} else {
m2402 = m2389;
m2403 = m2390;
m2397 = m2384;
m2401 = m2388;
break;
}
}
m2417 = m2402;
m2418 = m2403;
m2410 = m2397;
m2414 = m2401;
}
m2433 = m2417;
m2434 = m2418;
m2426 = m2410;
m2430 = m2414;
}
u32 v702 = At<u32>((void*)t708, 0xD0);
u32 v703 = At<u32>((void*)t708, 0xD4);
u64 t719 = (u64)(t707 + 0x1ull);
u64 t720 = (u64)(v689 + t719 * m2433);
At<u32>((void*)t708, 0x8) = 0x0;
At<u32>((void*)t708, 0x1C0) = v702;
At<u32>((void*)t708, 0x1C4) = v703;
u32 v704 = (u32)At<u8>((void*)t708, 0xF4);
u64 v705 = At<u64>((void*)t708, 0xD8);
At<u64>((void*)t708, 0xD0) = 0x0;
At<u64>((void*)t708, 0xD8) = 0x0;
u64 t721 = (u64)((v704 == 0x0u) ? (u64)((u64)t708 + 0x100) : v705);
At<u64>((void*)t708, 0x1C8) = v705;
At<u64>((void*)t708, 0x1D0) = t721;
u64 t722 = (u64)(t707 << 8);
u64 t723 = (u64)(t722 - (t707 << 4));
u64 t724 = (u64)(v689 + t723);
u32 v706 = (u32)At<u8>((void*)t724, 0xE8);
At<u8>((void*)t720, 0xE8) = (u8)v706;
u64 v707 = self->mUnk1A8;
u64 t725 = (u64)(v707 + t723);
u64 v708 = At<u64>((void*)t725, 0xD8);
u64 v709 = (u64)(s32)At<u32>((void*)t725, 0xD0);
u64 m2481;
u64 m2471;
u64 m2475;
u64 m2478;
u64 m2479;
if ((u32)v709 != 0) {
u64 t726 = (u64)(v708 + (u64)(s64)(s32)(u32)v709 * (u64)(s64)(s32)(u32)m2434);
u64 m2458;
u64 m2462;
u64 m2463;
u64 m2464;
u64 l189 = m2426;
u64 l190 = (u64)((u64)t708 + 0x100);
u64 l191 = m2430;
u64 l192 = m2433;
u64 l193 = m2434;
u64 l194 = v708;
for (;;) {
u64 v710 = At<u64>((void*)l194, 0x10);
u32 m2440;
u32 t728 = __atomic_sub_fetch((u32*)((u8*)v710 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2440 = t728;
u64 m2445;
u64 m2448;
u64 m2449;
u64 m2450;
u64 m2451;
if ((s32)m2440 <= (s32)0x0u) {
u64 v711 = At<u64>((void*)l194, 0x10);
u64 v712 = At<u64>((void*)v711, 0x0);
u64 v713 = At<u64>((void*)v712, 0x8);
u64 r92 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v713)(v711, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2445 = r92;
m2448 = 0x0;
m2449 = 0x0;
m2450 = 0xF0;
m2451 = 0x18;
} else {
m2445 = l189;
m2448 = l190;
m2449 = l191;
m2450 = l192;
m2451 = l193;
}
if ((u8*)((u64)l194 + 0x18) == (u8*)t726) {
m2458 = m2445;
m2462 = m2449;
m2463 = m2450;
m2464 = m2451;
break;
} else {
u64 nl189 = m2445;
u64 nl190 = m2448;
u64 nl191 = m2449;
u64 nl192 = m2450;
u64 nl193 = m2451;
u64 nl194 = (u64)((u64)l194 + 0x18);
l189 = nl189;
l190 = nl190;
l191 = nl191;
l192 = nl192;
l193 = nl193;
l194 = nl194;
continue;
}
}
u64 v714 = At<u64>((void*)t725, 0xD8);
m2481 = v714;
m2471 = m2458;
m2475 = m2462;
m2478 = m2463;
m2479 = m2464;
} else {
m2481 = v708;
m2471 = m2426;
m2475 = m2430;
m2478 = m2433;
m2479 = m2434;
}
u64 m2503;
u64 m2507;
u64 m2510;
u64 m2511;
if (m2481 != 0) {
u64 v715 = At<u64>(G_710182C348, 0x10);
u64 v716 = At<u64>(G_710182C348, 0);
u64 t731 = (u64)(m2481 - v716);
u64 t732 = (u64)(t731 >> 17);
u64 t733 = (u64)(t732 & 0x7FFFFFFFFFF8ull);
u64 t734 = (u64)((u8*)v715) + t733;
u64 v717 = At<u64>((void*)t734, 0x0);
u64 v718 = At<u64>(G_710182C348, 0x20);
u64 t735 = (u64)((v717 == 0x0ull) ? v718 : v717);
u64 m2488;
u64 m2492;
u64 m2495;
u64 m2496;
if (t735 == 0) {
m2488 = t735;
m2492 = m2475;
m2495 = m2478;
m2496 = m2479;
} else {
u64 v719 = At<u64>((void*)t735, 0x0);
u64 v720 = At<u64>((void*)v719, 0x30);
u64 r93 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v720)(t735, m2481, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2488 = r93;
m2492 = 0x0;
m2495 = 0xF0;
m2496 = 0x18;
}
m2503 = m2488;
m2507 = m2492;
m2510 = m2495;
m2511 = m2496;
} else {
m2503 = m2471;
m2507 = m2475;
m2510 = m2478;
m2511 = m2479;
}
u32 v721 = At<u32>((void*)t725, 0x8);
u64 v722 = At<u64>(frame, 0x308);
u64 m2546;
u64 m2550;
u64 m2553;
u64 m2554;
if ((s32)v721 < (s32)0x1u) {
m2546 = m2503;
m2550 = m2507;
m2553 = m2510;
m2554 = m2511;
} else {
u64 t736 = (u64)(t725 + 0x10ull);
u64 m2533;
u64 m2537;
u64 m2538;
u64 m2539;
u64 l195 = m2503;
u64 l196 = m2507;
u64 l197 = m2510;
u64 l198 = m2511;
u64 l199 = 0x0;
for (;;) {
u64 t737 = (u64)(t736 + l199 * l198);
u64 v723 = At<u64>((void*)t737, 0x10);
u32 m2514;
u32 t739 = __atomic_sub_fetch((u32*)((u8*)v723 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2514 = t739;
u64 m2520;
u64 m2524;
u64 m2525;
u64 m2526;
if ((s32)m2514 <= (s32)0x0u) {
u64 v724 = At<u64>((void*)t737, 0x10);
u64 v725 = At<u64>((void*)v724, 0x0);
u64 v726 = At<u64>((void*)v725, 0x8);
u64 r94 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v726)(v724, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2520 = r94;
m2524 = 0x0;
m2525 = 0xF0;
m2526 = 0x18;
} else {
m2520 = l195;
m2524 = l196;
m2525 = l197;
m2526 = l198;
}
u64 v727 = (u64)(s32)At<u32>((void*)t725, 0x8);
if ((s64)(u64)((u64)l199 + 0x1) < (s64)v727) {
u64 nl195 = m2520;
u64 nl196 = m2524;
u64 nl197 = m2525;
u64 nl198 = m2526;
u64 nl199 = (u64)((u64)l199 + 0x1);
l195 = nl195;
l196 = nl196;
l197 = nl197;
l198 = nl198;
l199 = nl199;
continue;
} else {
m2533 = m2520;
m2537 = m2524;
m2538 = m2525;
m2539 = m2526;
break;
}
}
m2546 = m2533;
m2550 = m2537;
m2553 = m2538;
m2554 = m2539;
}
if ((s64)l179 > (s64)0x0ull) {
u64 nl175 = m2546;
u64 nl176 = m2550;
u64 nl177 = m2553;
u64 nl178 = m2554;
u64 nl179 = (u64)((u64)l179 - 0x1);
u64 nl180 = v722;
l175 = nl175;
l176 = nl176;
l177 = nl177;
l178 = nl178;
l179 = nl179;
l180 = nl180;
continue;
} else {
m2574 = v722;
m2563 = m2546;
m2567 = m2550;
break;
}
}
u64 v728 = self->mUnk1A8;
m2599 = m2574;
m2602 = v728;
m2586 = m2563;
m2590 = m2567;
}
u64 t742 = (u64)(m2602 + m2599 * 0xF0ull);
u32 v729 = At<u32>(frame, 0xC0);
At<u32>((void*)t742, 0x0) = v729;
u32 v730 = (u32)At<u8>(frame, 0xC4);
At<u8>((void*)t742, 0x4) = (u8)v730;
At<u32>(frame, 0xC0) = 0x0;
At<u8>(frame, 0xC4) = 0x0;
u64 v731 = (u64)(s32)At<u32>(frame, 0xC8);
At<u32>((void*)t742, 0x8) = (u32)v731;
u64 m2611;
if ((s32)(u32)v731 < (s32)0x1u) {
m2611 = m2590;
} else {
u64 v732 = At<u64>(frame, 0x50);
u64 t743 = (u64)(t742 + 0x10ull);
u64 l200 = t743;
u64 l201 = v732;
u64 l202 = 0x0;
for (;;) {
u32 v733 = At<u32>((void*)l201, 0x0);
At<u32>((void*)l200, 0x0) = v733;
u64 v734 = At<u64>((void*)l201, 0x8);
At<u64>((void*)l200, 0x8) = v734;
u64 v735 = At<u64>((void*)l201, 0x10);
At<u64>((void*)l200, 0x10) = v735;
At<u64>((void*)l201, 0x8) = 0x0;
At<u64>((void*)l201, 0x10) = v451;
__atomic_add_fetch((u32*)((u8*)v451 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u8*)((u64)l202 + 0x1) != (u8*)v731) {
u64 nl200 = (u64)((u64)l200 + 0x18);
u64 nl201 = (u64)((u64)l201 + 0x18);
u64 nl202 = (u64)((u64)l202 + 0x1);
l200 = nl200;
l201 = nl201;
l202 = nl202;
continue;
} else {
break;
}
}
m2611 = (u64)((u64)v451 + 0x8);
}
u32 v736 = At<u32>(frame, 0xC8);
u64 m2649;
u64 m2645;
if ((s32)v736 < (s32)0x1u) {
m2649 = m2611;
m2645 = m2586;
} else {
u64 m2636;
u64 m2632;
u64 l203 = m2586;
u64 l204 = m2611;
u64 l205 = 0x0;
for (;;) {
u64 v737 = At<u64>(frame, 0x50);
u64 t748 = (u64)(v737 + l205 * 0x18ull);
u64 v738 = At<u64>((void*)t748, 0x10);
u32 m2615;
u32 t750 = __atomic_sub_fetch((u32*)((u8*)v738 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2615 = t750;
u64 m2621;
u64 m2625;
if ((s32)m2615 <= (s32)0x0u) {
u64 v739 = At<u64>((void*)t748, 0x10);
u64 v740 = At<u64>((void*)v739, 0x0);
u64 v741 = At<u64>((void*)v740, 0x8);
u64 r95 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v741)(v739, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
m2621 = r95;
m2625 = 0x0;
} else {
m2621 = l203;
m2625 = l204;
}
u64 v742 = (u64)(s32)At<u32>(frame, 0xC8);
if ((s64)(u64)((u64)l205 + 0x1) < (s64)v742) {
u64 nl203 = m2621;
u64 nl204 = m2625;
u64 nl205 = (u64)((u64)l205 + 0x1);
l203 = nl203;
l204 = nl204;
l205 = nl205;
continue;
} else {
m2636 = m2625;
m2632 = m2621;
break;
}
}
m2649 = m2636;
m2645 = m2632;
}
u32 v743 = At<u32>(frame, 0x190);
At<u32>(frame, 0xC8) = 0x0;
At<u32>((void*)t742, 0xD0) = v743;
u32 v744 = At<u32>(frame, 0x194);
At<u32>((void*)t742, 0xD4) = v744;
u64 v745 = At<u64>(frame, 0x198);
At<u64>((void*)t742, 0xD8) = v745;
u64 v746 = At<u64>(frame, 0x10);
At<u64>((void*)v746, 0x0) = 0x0;
At<u64>((void*)v746, 0x8) = 0x0;
u32 v747 = (u32)At<u8>((void*)t742, 0x4);
u64 m2659;
if (v747 != 0) {
u64 v748 = At<u64>((void*)t742, 0xD8);
m2659 = v748;
} else {
u64 t753 = (u64)(t742 + 0x10ull);
m2659 = t753;
}
At<u64>((void*)t742, 0xE0) = m2659;
u64 t754 = (u64)(m2602 + m2599 * 0xF0ull);
u32 v749 = (u32)At<u8>(frame, 0x1A8);
At<u8>((void*)t754, 0xE8) = (u8)v749;
u32 v750 = self->mUnk1A0;
u64 v751 = self->mUnk1C0;
u32 t755 = (u32)(v750 + 0x1u);
self->mUnk1A0 = t755;
u32 v752 = self->mUnk1B8;
u64 m2676;
if ((s32)v752 < (s32)0x1u) {
m2676 = v751;
} else {
u32 v753 = At<u32>((void*)m18, 0x0);
u32 v754 = At<u32>((void*)m18, 0x14);
u64 m2669;
u64 l206 = m2649;
u64 l207 = (u64)v752;
u64 l208 = v751;
for (;;) {
u64 t756 = (u64)(l207 >> 1);
u64 t757 = (u64)(l208 + t756 * 0x28ull);
u32 v755 = At<u32>((void*)t757, 0x0);
u64 m2662;
u64 m2664;
if (v755 < v753) {
goto tail53;
}
{
if (!(v755 != v753)) {
u64 t758 = (u64)(l208 + t756 * 0x28ull);
u32 v756 = At<u32>((void*)t758, 0x14);
if (v756 < v754) {
goto tail53;
}
}
m2662 = t756;
m2664 = l208;
goto tail54;
}
tail53:;
{
u64 t759 = (u64)(~t756);
u64 t760 = (u64)(t757 + 0x28ull);
u64 t761 = (u64)(l207 + t759);
m2662 = t761;
m2664 = t760;
}
tail54:;
if ((s64)m2662 > (s64)0x0ull) {
u64 nl206 = m2662;
u64 nl207 = m2662;
u64 nl208 = m2664;
l206 = nl206;
l207 = nl207;
l208 = nl208;
continue;
} else {
m2669 = m2664;
break;
}
}
m2676 = m2669;
}
u64 t762 = (u64)(m2676 - v751);
u64 v757 = self->mUnk1D0;
u64 t763 = (u64)(((__int128)(s64)t762 * (__int128)(s64)0x6666666666666667ull) >> 64);
u64 t764 = (u64)((s64)t763 >> 4);
u64 t765 = (u64)(t764 + (t763 >> 63));
u64 v758 = (u64)(s32)self->mUnk1BC;
u64 t766 = (u64)(s32)v752;
u64 t767 = (u64)(t766 + 0x1ull);
u64 m2793;
f32 m2790;
f32 m2791;
f32 m2792;
if (t767 <= v758) {
u64 t768 = (u64)(~t765);
if (!((s64)(u64)(t768 + t766) < 0)) {
u64 t769 = (u64)&((f32*)(t766))[t766];
u64 t770 = (u64)(t765 - t766);
u64 t771 = (u64)(t769 << 3);
u64 l209 = m2645;
u64 l210 = t770;
u64 l211 = t771;
for (;;) {
u64 v759 = self->mUnk1C0;
u64 t772 = (u64)(v751 + l211);
u64 t773 = (u64)((u64)((u64)l211 - 0x28) + v759);
u64 r96 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t772, t773, 0x28);
u64 t774 = (u64)(l210 + 0x1ull);
if (!((u64)(l210 + 0x1ull) < l210)) {
u64 nl209 = r96;
u64 nl210 = t774;
u64 nl211 = (u64)((u64)l211 - 0x28);
l209 = nl209;
l210 = nl210;
l211 = nl211;
continue;
} else {
break;
}
}
}
u64 t775 = (u64)(v751 + t765 * 0x28ull);
Floats4f r97 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)(t775, (u64)(u64)m18, 0x28);
u64 xj97_0 = JUNK_X(0);
m2793 = xj97_0;
m2790 = r97.f1;
m2791 = r97.f2;
m2792 = r97.f3;
} else {
u32 t776 = (u32)((u32)v758 << 1);
u32 t777 = (u32)(((u32)v758 == 0x0u) ? 0x4u : t776);
u64 t778 = (u64)(s32)t777;
u64 l212 = t778;
for (;;) {
u64 t779 = (u64)(l212 << 1);
if (l212 < t767) {
l212 = t779;
continue;
} else {
break;
}
}
u64 t780 = (u64)&((f32*)(l212))[l212];
u64 t781 = (u64)(t780 << 3);
u64 m2726;
u64 m2724;
u64 m2713;
u64 m2723;
if (t781 == 0) {
m2726 = t762;
m2724 = t765;
m2713 = t781;
m2723 = 0x0;
} else {
u64 r98 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t781, G_71013B3A56, 0x0);
u64 v760 = self->mUnk1C0;
u64 t782 = (u64)(m2676 - v760);
u64 t783 = (u64)(((__int128)(s64)t782 * (__int128)(s64)0x6666666666666667ull) >> 64);
u64 t784 = (u64)((s64)t783 >> 4);
u64 t785 = (u64)(t784 + (t783 >> 63));
m2726 = t782;
m2724 = t785;
m2713 = r98;
m2723 = r98;
}
u64 m2750;
if ((s64)m2726 >= (s64)0x1ull) {
u64 t786 = (u64)(((s64)m2724 > (s64)0x1ull) ? m2724 : 0x0ull + 1);
u64 l213 = m2713;
u64 l214 = t786;
u64 l215 = 0x0;
for (;;) {
u64 v761 = self->mUnk1C0;
u64 t787 = (u64)(m2723 + l215);
u64 t788 = (u64)(v761 + l215);
u64 r99 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t787, t788, 0x28);
u64 t789 = (u64)(l214 - 0x1ull);
if (l214 == 0x1ull) {
break;
} else {
u64 nl213 = r99;
u64 nl214 = t789;
u64 nl215 = (u64)((u64)l215 + 0x28);
l213 = nl213;
l214 = nl214;
l215 = nl215;
continue;
}
}
m2750 = t786;
} else {
m2750 = 0x0;
}
u64 t790 = (u64)(m2723 + m2750 * 0x28ull);
Floats4f r100 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)(t790, (u64)(u64)m18, 0x28);
u64 xj100_0 = JUNK_X(0);
u64 v762 = (u64)(s32)self->mUnk1B8;
u64 m2766;
f32 m2763;
f32 m2764;
f32 m2765;
if (m2724 < v762) {
u64 t791 = (u64)&((f32*)(m2724))[m2724];
u64 t792 = (u64)(t791 << 3);
u64 t793 = (u64)(m2723 + m2750 * 0x28ull);
u64 t794 = (u64)(t793 + 0x28ull);
u64 m2759;
f32 m2756;
f32 m2757;
f32 m2758;
u64 l216 = t794;
u64 l217 = t792;
u64 l218 = m2724;
for (;;) {
u64 v763 = self->mUnk1C0;
u64 t795 = (u64)(v763 + l217);
Floats4f r101 = ((Floats4f (*)(u64, u64, u64))Fn_memcpy)(l216, t795, 0x28);
u64 xj101_0 = JUNK_X(0);
u64 v764 = (u64)(s32)self->mUnk1B8;
if ((u64)((u64)l218 + 0x1) >= v764) {
m2759 = xj101_0;
m2756 = r101.f1;
m2757 = r101.f2;
m2758 = r101.f3;
break;
} else {
u64 nl216 = (u64)((u64)l216 + 0x28);
u64 nl217 = (u64)((u64)l217 + 0x28);
u64 nl218 = (u64)((u64)l218 + 0x1);
l216 = nl216;
l217 = nl217;
l218 = nl218;
continue;
}
}
m2766 = m2759;
m2763 = m2756;
m2764 = m2757;
m2765 = m2758;
} else {
m2766 = xj100_0;
m2763 = r100.f1;
m2764 = r100.f2;
m2765 = r100.f3;
}
u64 v765 = self->mUnk1C0;
u64 m2785;
f32 m2782;
f32 m2783;
f32 m2784;
if (v765 != 0) {
u64 v766 = At<u64>(G_710182C348, 0x10);
u64 v767 = At<u64>(G_710182C348, 0);
u64 t796 = (u64)(v765 - v767);
u64 t797 = (u64)(t796 >> 17);
u64 t798 = (u64)(t797 & 0x7FFFFFFFFFF8ull);
u64 t799 = (u64)((u8*)v766) + t798;
u64 v768 = At<u64>((void*)t799, 0x0);
u64 v769 = At<u64>(G_710182C348, 0x20);
u64 t800 = (u64)((v768 == 0x0ull) ? v769 : v768);
u64 m2777;
f32 m2774;
f32 m2775;
f32 m2776;
if (t800 == 0) {
m2777 = t800;
m2774 = m2763;
m2775 = m2764;
m2776 = m2765;
} else {
u64 v770 = At<u64>((void*)t800, 0x0);
u64 v771 = At<u64>((void*)v770, 0x30);
Floats4f r102 = ((Floats4f (*)(u64, u64))v771)(t800, v765);
u64 xj102_0 = JUNK_X(0);
m2777 = xj102_0;
m2774 = r102.f1;
m2775 = r102.f2;
m2776 = r102.f3;
}
m2785 = m2777;
m2782 = m2774;
m2783 = m2775;
m2784 = m2776;
} else {
m2785 = m2766;
m2782 = m2763;
m2783 = m2764;
m2784 = m2765;
}
self->mUnk1C0 = m2723;
self->mUnk1BC = (u32)l212;
m2793 = m2785;
m2790 = m2782;
m2791 = m2783;
m2792 = m2784;
}
u32 v772 = self->mUnk1B8;
u64 t801 = (u64)(v757 + t765 * 0x18ull);
u32 t802 = (u32)(v772 + 0x1u);
u64 v773 = (u64)(s32)self->mUnk1C8;
u64 v774 = (u64)(s32)self->mUnk1CC;
self->mUnk1B8 = t802;
u64 v775 = self->mUnk1D0;
u64 m2878;
f32 m2874;
f32 m2875;
f32 m2876;
f32 m2877;
if ((u64)((u64)v773 + 0x1) <= v774) {
u64 t803 = (u64)(t801 - v775);
u64 t804 = (u64)((s64)t803 >> 3);
u64 t805 = (u64)(t804 * 0xAAAAAAAAAAAAAAABull);
u64 t806 = (u64)(~t805);
if (!((s64)(u64)(t806 + v773) < 0)) {
u64 t807 = (u64)(t805 - v773);
u64 t808 = (u64)&((u16*)(v773))[v773];
u64 t809 = (u64)(t808 << 3);
u64 l219 = t807;
u64 l220 = t809;
for (;;) {
u64 v776 = self->mUnk1D0;
u64 t810 = (u64)(v775 + l220);
u64 t811 = (u64)(l219 + 0x1ull);
u64 t812 = (u64)(v776 + l220);
u64 v777 = At<u64>((void*)t812, -0x18);
u64 v778 = At<u64>((void*)t812, -0x10);
u64 v779 = At<u64>((void*)t812, -0x8);
At<u64>((void*)t810, 0x8) = v778;
At<u64>((void*)t810, 0x10) = v779;
At<u64>((void*)t810, 0x0) = v777;
if (!((u64)(l219 + 0x1ull) < l219)) {
u64 nl219 = t811;
u64 nl220 = (u64)((u64)l220 - 0x18);
l219 = nl219;
l220 = nl220;
continue;
} else {
break;
}
}
}
u64 v780 = At<u64>(frame, 0xB0);
u64 v781 = At<u64>(frame, 0xB8);
u64 t813 = (u64)(v775 + t805 * 0x18ull);
u64 v782 = At<u64>(frame, 0x1B0);
u64 v783 = At<u64>(frame, 0x1B8);
At<u32>((void*)t813, 0x14) = (u32)v780;
At<u64>((void*)t813, 0x0) = v782;
At<u64>((void*)t813, 0x8) = v783;
u32 v784 = At<u32>(frame, 0x1C0);
At<u32>((void*)t813, 0x10) = v784;
m2878 = m2793;
m2874 = __builtin_bit_cast(f32, (u32)v780);
m2875 = m2790;
m2876 = m2791;
m2877 = m2792;
} else {
u32 t814 = (u32)((u32)v774 << 1);
u32 t815 = (u32)(((u32)v774 == 0x0u) ? 0x4u : t814);
u64 t816 = (u64)(s32)t815;
u64 l221 = t816;
for (;;) {
u64 t817 = (u64)(l221 << 1);
if (l221 < (u64)((u64)v773 + 0x1)) {
l221 = t817;
continue;
} else {
break;
}
}
u64 t818 = (u64)&((u16*)(l221))[l221];
u64 t819 = (u64)(t818 << 3);
u64 m2823;
u64 m2822;
u64 m2818;
f32 m2815;
f32 m2816;
f32 m2817;
if (t819 == 0) {
m2823 = v775;
m2822 = 0x0;
m2818 = t819;
m2815 = m2790;
m2816 = m2791;
m2817 = m2792;
} else {
u64 r103 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t819, G_71013B3A56, 0x0);
u64 v785 = self->mUnk1D0;
m2823 = v785;
m2822 = r103;
m2818 = r103;
m2815 = JUNK_S(1);
m2816 = JUNK_S(2);
m2817 = JUNK_S(3);
}
u64 t820 = (u64)(t801 - m2823);
u64 t821 = (u64)(((__int128)(s64)t820 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
u64 t822 = (u64)((s64)t821 >> 2);
u64 t823 = (u64)(t822 + (t821 >> 63));
u64 m2836;
if ((s64)t820 >= (s64)0x1ull) {
u64 t824 = (u64)(((s64)t823 > (s64)0x1ull) ? t823 : 0x0ull + 1);
u64 l222 = 0x0;
u64 l223 = t824;
for (;;) {
u64 v786 = self->mUnk1D0;
u64 t825 = (u64)(m2822 + l222);
u64 t826 = (u64)(l223 - 0x1ull);
u64 t827 = (u64)(v786 + l222);
u64 v787 = At<u64>((void*)t827, 0x0);
u64 v788 = At<u64>((void*)t827, 0x8);
u64 v789 = At<u64>((void*)t827, 0x10);
At<u64>((void*)t825, 0x8) = v788;
At<u64>((void*)t825, 0x10) = v789;
At<u64>((void*)t825, 0x0) = v787;
if (l223 == 0x1ull) {
break;
} else {
u64 nl222 = (u64)((u64)l222 + 0x18);
u64 nl223 = t826;
l222 = nl222;
l223 = nl223;
continue;
}
}
m2836 = t824;
} else {
m2836 = 0x0;
}
u64 v790 = At<u64>(frame, 0x1B0);
u64 v791 = At<u64>(frame, 0x1B8);
u64 t828 = (u64)(m2822 + m2836 * 0x18ull);
u64 v792 = At<u64>(frame, 0xB0);
u64 v793 = At<u64>(frame, 0xB8);
At<u32>((void*)t828, 0x14) = (u32)v792;
At<u64>((void*)t828, 0x0) = v790;
At<u64>((void*)t828, 0x8) = v791;
u32 v794 = At<u32>(frame, 0x1C0);
At<u32>((void*)t828, 0x10) = v794;
u64 v795 = (u64)(s32)self->mUnk1C8;
if (t823 < v795) {
u64 t829 = (u64)&((u16*)(t823))[t823];
u64 t830 = (u64)(t829 << 3);
u64 t831 = (u64)(m2822 + m2836 * 0x18ull);
u64 t832 = (u64)(t831 + 0x18ull);
u64 l224 = t830;
u64 l225 = t823;
u64 l226 = t832;
for (;;) {
u64 v796 = self->mUnk1D0;
u64 t833 = (u64)(v796 + l224);
u64 v797 = At<u64>((void*)t833, 0x0);
u64 v798 = At<u64>((void*)t833, 0x8);
u64 v799 = At<u64>((void*)t833, 0x10);
At<u64>((void*)l226, 0x8) = v798;
At<u64>((void*)l226, 0x10) = v799;
At<u64>((void*)l226, 0x0) = v797;
u64 v800 = (u64)(s32)self->mUnk1C8;
if ((u64)((u64)l225 + 0x1) >= v800) {
break;
} else {
u64 nl224 = (u64)((u64)l224 + 0x18);
u64 nl225 = (u64)((u64)l225 + 0x1);
u64 nl226 = (u64)((u64)l226 + 0x18);
l224 = nl224;
l225 = nl225;
l226 = nl226;
continue;
}
}
}
u64 v801 = self->mUnk1D0;
u64 m2864;
f32 m2860;
f32 m2861;
f32 m2862;
f32 m2863;
if (v801 != 0) {
u64 v802 = At<u64>(G_710182C348, 0x10);
u64 v803 = At<u64>(G_710182C348, 0);
u64 t834 = (u64)(v801 - v803);
u64 t835 = (u64)(t834 >> 17);
u64 t836 = (u64)(t835 & 0x7FFFFFFFFFF8ull);
u64 t837 = (u64)((u8*)v802) + t836;
u64 v804 = At<u64>((void*)t837, 0x0);
u64 v805 = At<u64>(G_710182C348, 0x20);
u64 t838 = (u64)((v804 == 0x0ull) ? v805 : v804);
u64 m2850;
f32 m2846;
f32 m2847;
f32 m2848;
f32 m2849;
if (t838 == 0) {
m2850 = t838;
m2846 = __builtin_bit_cast(f32, (u32)v792);
m2847 = m2815;
m2848 = m2816;
m2849 = m2817;
} else {
u64 v806 = At<u64>((void*)t838, 0x0);
u64 v807 = At<u64>((void*)v806, 0x30);
Floats4f r104 = ((Floats4f (*)(u64, u64))v807)(t838, v801);
u64 xj104_0 = JUNK_X(0);
m2850 = xj104_0;
m2846 = r104.f0;
m2847 = r104.f1;
m2848 = r104.f2;
m2849 = r104.f3;
}
m2864 = m2850;
m2860 = m2846;
m2861 = m2847;
m2862 = m2848;
m2863 = m2849;
} else {
m2864 = m2818;
m2860 = __builtin_bit_cast(f32, (u32)v792);
m2861 = m2815;
m2862 = m2816;
m2863 = m2817;
}
self->mUnk1D0 = m2822;
self->mUnk1CC = (u32)l221;
m2878 = m2864;
m2874 = m2860;
m2875 = m2861;
m2876 = m2862;
m2877 = m2863;
}
u32 v808 = self->mUnk1C8;
u32 t839 = (u32)(v808 + 0x1u);
u64 v809 = At<u64>(frame, 0x198);
self->mUnk1C8 = t839;
u64 v810 = (u64)(s32)At<u32>(frame, 0x190);
u64 m2922;
u64 m2914;
f32 m2910;
f32 m2911;
f32 m2912;
f32 m2913;
if ((u32)v810 != 0) {
u64 t840 = (u64)(v809 + (u64)(s64)(s32)(u32)v810 * (u64)(s64)(s32)0x18u);
u64 m2905;
f32 m2901;
f32 m2902;
f32 m2903;
f32 m2904;
u64 l227 = m2878;
u64 l228 = v809;
for (;;) {
u64 v811 = At<u64>((void*)l228, 0x10);
u32 m2891;
u32 t842 = __atomic_sub_fetch((u32*)((u8*)v811 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2891 = t842;
u64 m2896;
f32 m2892;
f32 m2893;
f32 m2894;
f32 m2895;
if ((s32)m2891 <= (s32)0x0u) {
u64 v812 = At<u64>((void*)l228, 0x10);
u64 v813 = At<u64>((void*)v812, 0x0);
u64 v814 = At<u64>((void*)v813, 0x8);
Floats4f r105 = ((Floats4f (*)(u64, u64))v814)(v812, JUNK_X(1));
u64 xj105_0 = JUNK_X(0);
m2896 = xj105_0;
m2892 = r105.f0;
m2893 = r105.f1;
m2894 = r105.f2;
m2895 = r105.f3;
} else {
m2896 = l227;
m2892 = JUNK_S(0);
m2893 = JUNK_S(1);
m2894 = JUNK_S(2);
m2895 = JUNK_S(3);
}
if ((u8*)((u64)l228 + 0x18) == (u8*)t840) {
m2905 = m2896;
m2901 = m2892;
m2902 = m2893;
m2903 = m2894;
m2904 = m2895;
break;
} else {
u64 nl227 = m2896;
u64 nl228 = (u64)((u64)l228 + 0x18);
l227 = nl227;
l228 = nl228;
continue;
}
}
u64 v815 = At<u64>(frame, 0x198);
m2922 = v815;
m2914 = m2905;
m2910 = m2901;
m2911 = m2902;
m2912 = m2903;
m2913 = m2904;
} else {
m2922 = v809;
m2914 = m2878;
m2910 = m2874;
m2911 = m2875;
m2912 = m2876;
m2913 = m2877;
}
u64 m2944;
f32 m2940;
f32 m2941;
f32 m2942;
f32 m2943;
if (m2922 != 0) {
u64 v816 = At<u64>(G_710182C348, 0x10);
u64 v817 = At<u64>(G_710182C348, 0);
u64 t845 = (u64)(m2922 - v817);
u64 t846 = (u64)(t845 >> 17);
u64 t847 = (u64)(t846 & 0x7FFFFFFFFFF8ull);
u64 t848 = (u64)((u8*)v816) + t847;
u64 v818 = At<u64>((void*)t848, 0x0);
u64 v819 = At<u64>(G_710182C348, 0x20);
u64 t849 = (u64)((v818 == 0x0ull) ? v819 : v818);
u64 m2930;
f32 m2926;
f32 m2927;
f32 m2928;
f32 m2929;
if (t849 == 0) {
m2930 = t849;
m2926 = m2910;
m2927 = m2911;
m2928 = m2912;
m2929 = m2913;
} else {
u64 v820 = At<u64>((void*)t849, 0x0);
u64 v821 = At<u64>((void*)v820, 0x30);
Floats4f r106 = ((Floats4f (*)(u64, u64))v821)(t849, m2922);
u64 xj106_0 = JUNK_X(0);
m2930 = xj106_0;
m2926 = r106.f0;
m2927 = r106.f1;
m2928 = r106.f2;
m2929 = r106.f3;
}
m2944 = m2930;
m2940 = m2926;
m2941 = m2927;
m2942 = m2928;
m2943 = m2929;
} else {
m2944 = m2914;
m2940 = m2910;
m2941 = m2911;
m2942 = m2912;
m2943 = m2913;
}
u32 v822 = At<u32>(frame, 0xC8);
f32 m2976;
f32 m2977;
f32 m2978;
f32 m2979;
if ((s32)v822 < (s32)0x1u) {
m2976 = m2940;
m2977 = m2941;
m2978 = m2942;
m2979 = m2943;
} else {
f32 m2966;
f32 m2967;
f32 m2968;
f32 m2969;
u64 l229 = m2944;
u64 l230 = 0x0;
for (;;) {
u64 v823 = At<u64>(frame, 0x50);
u64 t850 = (u64)(v823 + l230 * 0x18ull);
u64 v824 = At<u64>((void*)t850, 0x10);
u32 m2954;
u32 t852 = __atomic_sub_fetch((u32*)((u8*)v824 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m2954 = t852;
u64 m2960;
f32 m2956;
f32 m2957;
f32 m2958;
f32 m2959;
if ((s32)m2954 <= (s32)0x0u) {
u64 v825 = At<u64>((void*)t850, 0x10);
u64 v826 = At<u64>((void*)v825, 0x0);
u64 v827 = At<u64>((void*)v826, 0x8);
Floats4f r107 = ((Floats4f (*)(u64, u64))v827)(v825, JUNK_X(1));
u64 xj107_0 = JUNK_X(0);
m2960 = xj107_0;
m2956 = r107.f0;
m2957 = r107.f1;
m2958 = r107.f2;
m2959 = r107.f3;
} else {
m2960 = l229;
m2956 = JUNK_S(0);
m2957 = JUNK_S(1);
m2958 = JUNK_S(2);
m2959 = JUNK_S(3);
}
u64 v828 = (u64)(s32)At<u32>(frame, 0xC8);
if ((s64)(u64)((u64)l230 + 0x1) < (s64)v828) {
u64 nl229 = m2960;
u64 nl230 = (u64)((u64)l230 + 0x1);
l229 = nl229;
l230 = nl230;
continue;
} else {
m2966 = m2956;
m2967 = m2957;
m2968 = m2958;
m2969 = m2959;
break;
}
}
m2976 = m2966;
m2977 = m2967;
m2978 = m2968;
m2979 = m2969;
}
u64 v829 = At<u64>(frame, 0x1D8);
u64 m3011;
f32 m3006;
f32 m3007;
f32 m3008;
f32 m3009;
if (v829 != 0) {
u64 v830 = At<u64>(G_710182C348, 0x10);
u64 v831 = At<u64>(G_710182C348, 0);
u64 t855 = (u64)(v829 - v831);
u64 t856 = (u64)(t855 >> 17);
u64 t857 = (u64)(t856 & 0x7FFFFFFFFFF8ull);
u64 t858 = (u64)((u8*)v830) + t857;
u64 v832 = At<u64>((void*)t858, 0x0);
u64 v833 = At<u64>(G_710182C348, 0x20);
u64 t859 = (u64)((v832 == 0x0ull) ? v833 : v832);
u64 m2997;
f32 m2992;
f32 m2993;
f32 m2994;
f32 m2995;
if (t859 == 0) {
m2997 = v829;
m2992 = m2976;
m2993 = m2977;
m2994 = m2978;
m2995 = m2979;
} else {
u64 v834 = At<u64>((void*)t859, 0x0);
u64 v835 = At<u64>((void*)v834, 0x30);
Floats4f r108 = ((Floats4f (*)(u64, u64))v835)(t859, v829);
u64 xj108_1 = JUNK_X(1);
m2997 = xj108_1;
m2992 = r108.f0;
m2993 = r108.f1;
m2994 = r108.f2;
m2995 = r108.f3;
}
m3011 = m2997;
m3006 = m2992;
m3007 = m2993;
m3008 = m2994;
m3009 = m2995;
} else {
m3011 = v829;
m3006 = m2976;
m3007 = m2977;
m3008 = m2978;
m3009 = m2979;
}
u64 v836 = At<u64>(frame, 0x1E8);
m3043 = v836;
m3028 = m3011;
m3020 = m3006;
m3021 = m3007;
m3023 = m3008;
m3024 = m3009;
}
tail41:;
u64 m3064;
f32 m3059;
f32 m3060;
f32 m3061;
f32 m3062;
if (m3043 == 0) {
m3064 = m3028;
m3059 = m3020;
m3060 = m3021;
m3061 = m3023;
m3062 = m3024;
} else {
u64 v837 = At<u64>(G_710182C348, 0x10);
u64 v838 = At<u64>(G_710182C348, 0);
u64 t860 = (u64)(m3043 - v838);
u64 t861 = (u64)(t860 >> 17);
u64 t862 = (u64)(t861 & 0x7FFFFFFFFFF8ull);
u64 t863 = (u64)((u8*)v837) + t862;
u64 v839 = At<u64>((void*)t863, 0x0);
u64 v840 = At<u64>(G_710182C348, 0x20);
u64 t864 = (u64)((v839 == 0x0ull) ? v840 : v839);
u64 m3050;
f32 m3045;
f32 m3046;
f32 m3047;
f32 m3048;
if (t864 == 0) {
m3050 = m3028;
m3045 = m3020;
m3046 = m3021;
m3047 = m3023;
m3048 = m3024;
} else {
u64 v841 = At<u64>((void*)t864, 0x0);
u64 v842 = At<u64>((void*)v841, 0x30);
Floats4f r109 = ((Floats4f (*)(u64, u64))v842)(t864, m3043);
u64 xj109_1 = JUNK_X(1);
m3050 = xj109_1;
m3045 = r109.f0;
m3046 = r109.f1;
m3047 = r109.f2;
m3048 = r109.f3;
}
m3064 = m3050;
m3059 = m3045;
m3060 = m3046;
m3061 = m3047;
m3062 = m3048;
}
m3081 = m3064;
m3073 = m3059;
m3074 = m3060;
m3076 = m3061;
m3077 = m3062;
}
m3108 = m3081;
m3100 = m3073;
m3101 = m3074;
m3103 = m3076;
m3104 = m3077;
}
tail22:;
m3135 = m3108;
m3127 = m3100;
m3128 = m3101;
m3130 = m3103;
m3131 = m3104;
}
m3162 = m3135;
m3154 = m3127;
m3155 = m3128;
m3157 = m3130;
m3158 = m3131;
} else {
m3162 = y1;
m3154 = JUNK_S(0);
m3155 = JUNK_S(1);
m3157 = JUNK_S(2);
m3158 = JUNK_S(3);
}
m3189 = m3162;
m3181 = m3154;
m3182 = m3155;
m3184 = m3157;
m3185 = m3158;
}
Fn_7100019F00((u64)(u64)(frame + 0x1F0), m3189, m3181, m3182, m3184, m3185);
u32 v843 = self->mUnk190;
u64 t865 = (u64)(s32)v843;
u64 v844 = self->mUnk198;
m3222 = v843;
m3246 = t865;
m3245 = v844;
m3227 = 0x0;
m3223 = v844;
goto tail55;
}
tail18:;
{
m3222 = v1;
m3246 = t0;
m3245 = v0;
m3227 = m41;
m3223 = v0;
}
tail55:;
m3260 = m3222;
m3284 = m3246;
m3283 = m3245;
m3265 = m3227;
m3261 = m3223;
}
tail17:;
u64 t866 = (u64)(m3283 + (u64)(s64)(s32)(u32)m3284 * (u64)(s64)(s32)0x28u);
u64 m3301;
if ((s32)m3260 < (s32)0x1u) {
m3301 = m3283;
} else {
u64 t867 = (u64)&((f32*)(m3284))[m3284];
u64 t868 = (u64)(t867 << 3);
u64 t869 = (u64)(((unsigned __int128)(u64)t868 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
u32 v845 = At<u32>((void*)m18, 0x14);
u64 t870 = (u64)(t869 >> 5);
u32 v846 = At<u32>((void*)m18, 0x0);
u64 m3294;
u64 l231 = t870;
u64 l232 = m3265;
u64 l233 = m3283;
for (;;) {
u64 t871 = (u64)(l231 >> 1);
u64 t872 = (u64)(l233 + t871 * 0x28ull);
u32 v847 = At<u32>((void*)t872, 0x0);
u64 m3287;
u64 m3289;
if (v847 < v846) {
goto tail56;
}
{
if (!(v847 != v846)) {
u64 t873 = (u64)(l233 + t871 * 0x28ull);
u32 v848 = At<u32>((void*)t873, 0x14);
if (v848 < v845) {
goto tail56;
}
}
m3287 = t871;
m3289 = l233;
goto tail57;
}
tail56:;
{
u64 t874 = (u64)(~t871);
u64 t875 = (u64)(t872 + 0x28ull);
u64 t876 = (u64)(l231 + t874);
m3287 = t876;
m3289 = t875;
}
tail57:;
if ((s64)m3287 > (s64)0x0ull) {
u64 nl231 = m3287;
u64 nl232 = m3287;
u64 nl233 = m3289;
l231 = nl231;
l232 = nl232;
l233 = nl233;
continue;
} else {
m3294 = m3289;
break;
}
}
m3301 = m3294;
}
u64 m3310;
if ((u8*)m3301 == (u8*)t866) {
goto tail58;
}
{
u32 v849 = At<u32>((void*)m18, 0x0);
u32 v850 = At<u32>((void*)m3301, 0x0);
if (v849 < v850) {
goto tail58;
}
u64 m3305;
if (v849 != v850) {
goto tail59;
} else {
u32 v851 = At<u32>((void*)m18, 0x14);
u32 v852 = At<u32>((void*)m3301, 0x14);
if (v851 >= v852) {
goto tail59;
} else {
goto tail58;
}
}
tail59:;
{
u64 v853 = self->mUnk1A8;
u64 t877 = (u64)(m3301 - m3261);
u64 t878 = (u64)((s64)t877 >> 3);
u64 t879 = (u64)(v853 + t878 * 0x30ull);
m3305 = t879;
}
m3310 = m3305;
goto tail61;
}
tail58:;
{
m3310 = 0x0;
}
tail61:;
m3325 = m3310;
}
tail7:;
return m3325;
}
