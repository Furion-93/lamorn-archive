// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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
extern u8 G_71013BE360[] __asm__("g_71013BE360");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFB90[] __asm__("g_71013BFB90");
extern u8 G_71013C2804[] __asm__("g_71013C2804");
extern u8 G_71013C2884[] __asm__("g_71013C2884");
extern u8 G_71013C28D0[] __asm__("g_71013C28D0");
extern u8 G_71013C2A0C[] __asm__("g_71013C2A0C");
extern u8 G_71013C2A2C[] __asm__("g_71013C2A2C");
extern u8 G_7101823588[] __asm__("g_7101823588") __attribute__((aligned(8)));
extern u8 G_7101823590[] __asm__("g_7101823590") __attribute__((aligned(8)));
extern u8 G_7101823598[] __asm__("g_7101823598") __attribute__((aligned(8)));
extern u8 G_71018235A8[] __asm__("g_71018235A8") __attribute__((aligned(8)));
extern u8 G_71018235B0[] __asm__("g_71018235B0") __attribute__((aligned(8)));
extern u8 G_71018235C0[] __asm__("g_71018235C0") __attribute__((aligned(8)));
extern u8 G_71018235D0[] __asm__("g_71018235D0") __attribute__((aligned(8)));
extern u8 G_71018235D8[] __asm__("g_71018235D8") __attribute__((aligned(8)));
extern u8 G_71018235E0[] __asm__("g_71018235E0") __attribute__((aligned(8)));
extern u8 G_71018235E8[] __asm__("g_71018235E8") __attribute__((aligned(8)));
extern u8 G_71018235F0[] __asm__("g_71018235F0") __attribute__((aligned(8)));
extern u8 G_71018235F8[] __asm__("g_71018235F8") __attribute__((aligned(8)));
extern u8 G_7101823608[] __asm__("g_7101823608") __attribute__((aligned(8)));
extern u8 G_7101823610[] __asm__("g_7101823610") __attribute__((aligned(8)));
extern u8 G_7101823618[] __asm__("g_7101823618") __attribute__((aligned(8)));
extern u8 G_7101823620[] __asm__("g_7101823620") __attribute__((aligned(8)));
extern u8 G_7101823630[] __asm__("g_7101823630") __attribute__((aligned(8)));
extern u8 G_7101823638[] __asm__("g_7101823638") __attribute__((aligned(8)));
extern u8 G_7101823640[] __asm__("g_7101823640") __attribute__((aligned(8)));
extern u8 G_7101823648[] __asm__("g_7101823648") __attribute__((aligned(8)));
extern u8 G_7101823650[] __asm__("g_7101823650") __attribute__((aligned(8)));
extern u8 G_7101823658[] __asm__("g_7101823658") __attribute__((aligned(8)));
extern u8 G_7101823660[] __asm__("g_7101823660") __attribute__((aligned(8)));
extern u8 G_7101823668[] __asm__("g_7101823668") __attribute__((aligned(8)));
extern u8 G_7101823670[] __asm__("g_7101823670") __attribute__((aligned(8)));
extern u8 G_7101823678[] __asm__("g_7101823678") __attribute__((aligned(8)));
extern u8 G_7101823680[] __asm__("g_7101823680") __attribute__((aligned(8)));
extern u8 G_71018236D0[] __asm__("g_71018236D0") __attribute__((aligned(8)));
extern u8 G_71018236D8[] __asm__("g_71018236D8") __attribute__((aligned(8)));
extern u8 G_71018236E0[] __asm__("g_71018236E0") __attribute__((aligned(8)));
extern u8 G_71018236E8[] __asm__("g_71018236E8") __attribute__((aligned(8)));
extern u8 G_71018236F0[] __asm__("g_71018236F0") __attribute__((aligned(8)));
extern u8 G_71018236F8[] __asm__("g_71018236F8") __attribute__((aligned(8)));
extern u8 G_7101823700[] __asm__("g_7101823700") __attribute__((aligned(8)));
extern u8 G_7101823708[] __asm__("g_7101823708") __attribute__((aligned(8)));
extern u8 G_7101823718[] __asm__("g_7101823718") __attribute__((aligned(8)));
extern u8 G_7101823720[] __asm__("g_7101823720") __attribute__((aligned(8)));
extern u8 G_7101823738[] __asm__("g_7101823738") __attribute__((aligned(8)));
extern u8 G_7101823740[] __asm__("g_7101823740") __attribute__((aligned(8)));
extern u8 G_7101823778[] __asm__("g_7101823778") __attribute__((aligned(8)));
extern u8 G_71018237A0[] __asm__("g_71018237A0") __attribute__((aligned(8)));
extern u8 G_71018237A8[] __asm__("g_71018237A8") __attribute__((aligned(8)));
extern u8 G_71018237B0[] __asm__("g_71018237B0") __attribute__((aligned(8)));
extern u8 G_71018237B8[] __asm__("g_71018237B8") __attribute__((aligned(8)));
extern u8 G_71018237C0[] __asm__("g_71018237C0") __attribute__((aligned(8)));
extern u8 G_71018237C8[] __asm__("g_71018237C8") __attribute__((aligned(8)));
extern u8 G_71018237D0[] __asm__("g_71018237D0") __attribute__((aligned(8)));
extern u8 G_71018237D8[] __asm__("g_71018237D8") __attribute__((aligned(8)));
extern u8 G_71018237E8[] __asm__("g_71018237E8") __attribute__((aligned(8)));
extern u8 G_71018237F0[] __asm__("g_71018237F0") __attribute__((aligned(8)));
extern u8 G_7101823898[] __asm__("g_7101823898") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(8)));
extern u8 G_710182C3A8[] __asm__("g_710182C3A8") __attribute__((aligned(8)));
extern u8 G_710182C3B0[] __asm__("g_710182C3B0") __attribute__((aligned(8)));
extern u8 G_710182C3B8[] __asm__("g_710182C3B8") __attribute__((aligned(8)));
extern u8 G_710182C3C0[] __asm__("g_710182C3C0") __attribute__((aligned(8)));
extern u8 G_710182C3C8[] __asm__("g_710182C3C8") __attribute__((aligned(8)));
extern u8 G_710182C3D0[] __asm__("g_710182C3D0") __attribute__((aligned(8)));
extern u8 G_710182C3D8[] __asm__("g_710182C3D8") __attribute__((aligned(8)));
extern u8 G_710182C3E0[] __asm__("g_710182C3E0") __attribute__((aligned(8)));
extern u8 G_710182C3E8[] __asm__("g_710182C3E8") __attribute__((aligned(8)));
extern u8 G_710182C3F0[] __asm__("g_710182C3F0") __attribute__((aligned(8)));
extern u8 G_710182C3F8[] __asm__("g_710182C3F8") __attribute__((aligned(8)));
extern u8 G_710182C400[] __asm__("g_710182C400") __attribute__((aligned(8)));
extern u8 G_710182C408[] __asm__("g_710182C408") __attribute__((aligned(8)));
extern u8 G_710182C410[] __asm__("g_710182C410") __attribute__((aligned(8)));
extern u8 G_710182C418[] __asm__("g_710182C418") __attribute__((aligned(8)));
Floats4f Fn_710000EF54(void*, u64) __asm__("Fn_710000EF54");
Pair2 Fn_710000EFE0(void*, u64) __asm__("Fn_710000EFE0");
Floats4f Fn_710000F3B0(void*, u64) __asm__("Fn_710000F3B0");
void Fn_710000F428(void*, u64) __asm__("Fn_710000F428");
Floats4f Fn_710001395C(u64, u64) __asm__("Fn_710001395C");
void Fn_71000139D4(void*, u64) __asm__("Fn_71000139D4");
void Fn_7100015A94(void*, u64) __asm__("Fn_7100015A94");
void Fn_7100015AE8(void*, u64) __asm__("Fn_7100015AE8");
Floats4f Fn_7100015C00(void*, u32) __asm__("Fn_7100015C00");
void Fn_7100015CC0(void*, u32) __asm__("Fn_7100015CC0");
void Fn_AllocFlagsScope_D1Ev(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, u64, u64, u64) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_GetE584(u64, u32, void*, u32) __asm__("_Z7GetE584P7ObjE584mPhm");
void Fn_Init22B6C(void*, u64) __asm__("_Z9Init22B6CP8Obj22B6Cm");
void Fn_InitE6BC(void*, u64, u32, void*, u32) __asm__("_Z8InitE6BCP7ObjE6BCmmPh");
void Fn_InitE85C(void*, u64, u32, void*, u32) __asm__("_Z8InitE85CP7ObjE85CmmPh");
void Fn_InitEA00(void*, u64, u64) __asm__("_Z8InitEA00P7ObjEA00Phmf");
Floats4f Fn_InitEDA0(u64, u64, u32, void*, u32) __asm__("_Z8InitEDA0P7ObjEDA0mmPh");
Pair2 Fn_InitF06C(void*, u64, u32, void*, u64, u64, u64, u64) __asm__("_Z8InitF06CP7ObjF06Cmmmmmmmffffffff");
void Fn_InsertU64Copies(void*, u64, u32, void*, u32) __asm__("_Z15InsertU64CopiesP16HeapRecordVectorImEPmlPKm");
u64 Fn_InsertU64CopiesB(void*, u64, u32, void*, u32) __asm__("_Z16InsertU64CopiesBP16HeapRecordVectorImEPmlPKm");
u64 Fn_LevelOf015BD0(u32) __asm__("_Z13LevelOf015BD0i");
u64 Fn_LowerBoundPair(u64, u64, void*) __asm__("_Z14LowerBoundPairPK7U32PairS1_S1_");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_nn_os(void*, u64) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
Floats4f Fn_nn_os_10(u64) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");
Floats4f Fn_nn_os_2(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_3(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
u64 Fn_nn_os_7() __asm__("_ZN2nn2os16GetCurrentThreadEv");

struct ObjF510 {
u8 mPad0[0x6F0];
u64 mUnk6F0;  // 0x6F0
u8 mPad6F8[0x110];
u64 mUnk808;  // 0x808
u8 mPad810[0x168];
u64 mUnk978;  // 0x978
u8 mPad980[0x144];
u16 mUnkAC4;  // 0xAC4
};

void Fn_710000F510(ObjF510* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0) __asm__("Fn_710000F510");

// 0x710000F510
void Fn_710000F510(ObjF510* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, f32 f0) {
alignas(16) u8 frame[0x470];
u64 v0 = self->mUnk808;
u64 m5556;
if (v0 == 0) {
m5556 = (u64)(u64)self;
} else {
u64 v1 = self->mUnk6F0;
u64 m5529;
if (v1 == 0) {
m5529 = (u64)(u64)self;
} else {
u64 v2 = self->mUnk978;
At<u64>(frame, 0x78) = a1;
At<u32>(frame, 0x84) = (u32)a2;
At<u32>(frame, 0x88) = (u32)a3;
u32 v3 = (u32)self->mUnkAC4;
At<u32>(frame, 0x8C) = (u32)a4;
At<u32>(frame, 0x90) = (u32)a5;
At<u32>(frame, 0x94) = (u32)a6;
At<void*>(frame, 0x98) = (u8*)v2 + 0x28;
At<void*>(frame, 0xA0) = self;
u64 m570;
u64 m554;
u64 m551;
u64 m550;
if (v3 == 0) {
m570 = (u64)(u64)self;
m554 = 0x0;
m551 = a1;
m550 = (u64)(u64)self;
} else {
f32 v4 = At<f32>(G_71013BEEAC, 0);
u64 v5 = At<u64>(G_71018235A8, 0);
u64 m537;
u64 m522;
u64 m519;
u64 m518;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = 0x0;
u64 l3 = 0x0;
u64 l4 = a2;
u64 l5 = (u64)(u64)G_71013C2884;
u64 l6 = 0x0;
u64 l7 = 0x0;
u64 l8 = 0x0;
u64 l9 = (u64)v3;
u64 l10 = (u64)(u64)G_71013BE360;
u64 l11 = (u64)(u64)self;
u64 l12 = v5;
for (;;) {
u32 t0 = (u32)(-(u32)l9);
u32 t1 = (u32)((u32)l9 & t0);
u64 m486;
u32 m483;
f32 m480;
f32 m481;
f32 m482;
u64 m492;
u64 m496;
u64 m497;
u64 m504;
u64 m505;
u64 m506;
u64 m507;
u64 m508;
u64 m509;
u64 m510;
u64 m511;
u64 m493;
u64 m458;
u64 m462;
u64 m463;
u64 m470;
u64 m471;
u64 m472;
u64 m473;
u64 m474;
u64 m475;
u64 m476;
u64 m477;
u64 m459;
if ((s32)t1 > (s32)0x1FFu) {
u64 m240;
u64 m244;
u64 m245;
u64 m252;
u64 m253;
u64 m254;
u64 m255;
u64 m256;
u64 m257;
u64 m258;
u64 m241;
if ((s32)t1 <= (s32)0x7FFu) {
u64 m98;
u64 m102;
u64 m103;
u64 m110;
u64 m111;
u64 m112;
u64 m113;
u64 m114;
u64 m115;
u64 m116;
u64 m99;
if (t1 != 0x200u) {
u64 m41;
u64 m43;
u64 m44;
u64 m46;
u64 m47;
u64 m48;
u64 m49;
u64 m50;
u64 m51;
u64 m52;
u64 m42;
if (t1 != 0x400u) {
m41 = l1;
m43 = l2;
m44 = l3;
m46 = l4;
m47 = l5;
m48 = l6;
m49 = l7;
m50 = l8;
m51 = l11;
m52 = l12;
m42 = JUNK_X(1);
} else {
u32 v6 = (u32)At<u8>((void*)l11, 0xB65);
u64 m24;
u64 m26;
u64 m27;
u64 m29;
u64 m31;
u64 m32;
u64 m33;
u64 m25;
if (v6 == 0) {
m24 = l1;
m26 = l2;
m27 = l3;
m29 = l4;
m31 = l6;
m32 = l7;
m33 = l8;
m25 = JUNK_X(1);
} else {
u64 v7 = At<u64>(frame, 0xA0);
u32 v8 = (u32)At<u8>((void*)v7, 0xB64);
u32 t2 = (u32)(v8 & 0x1u);
u32 t3 = (u32)((v8 >> 1) & 0x1);
u32 t4 = (u32)((v8 >> 2) & 0x1);
u32 t5 = (u32)((v8 >> 3) & 0x1);
u64 m13;
u64 m15;
u64 m16;
u64 m18;
u64 m14;
f32 l13 = l0;
u64 l14 = l1;
u64 l15 = l2;
u64 l16 = l3;
u64 l17 = 0x0;
u64 l18 = l4;
u64 l19 = (u64)v6;
for (;;) {
u64 m4;
u64 m6;
u64 m7;
u64 m8;
u64 m5;
if ((((u32)l19 >> 0) & 1) == 0) {
m4 = l14;
m6 = l15;
m7 = l16;
m8 = l18;
m5 = JUNK_X(1);
} else {
u64 v9 = At<u64>(G_71018235C0, 0);
u64 v10 = At<u64>((void*)v9, 0x0);
Pair2 p0 = ((Pair2 (*)(void*, u64, u32, u32, u32, u32))v10)((u8*)v7 + 0xC9C, (u64)(u32)l17, (u64)t2, (u64)t3, (u64)t4, (u64)t5);
u64 r0 = p0.x;
u64 y0 = p0.y;
m4 = r0;
m6 = 0x0;
m7 = 0x0;
m8 = JUNK_X(2);
m5 = y0;
}
u32 t6 = (u32)((u32)l19 >> 1);
u32 t7 = (u32)((u32)l17 + 0x1u);
if ((u32)l19 > 0x1u) {
u64 nl14 = m4;
u64 nl15 = m6;
u64 nl16 = m7;
u64 nl17 = (u64)t7;
u64 nl18 = m8;
u64 nl19 = (u64)t6;
l14 = nl14;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
continue;
} else {
m13 = m4;
m15 = m6;
m16 = m7;
m18 = m8;
m14 = m5;
break;
}
}
m24 = m13;
m26 = m15;
m27 = m16;
m29 = m18;
m31 = (u64)t3;
m32 = (u64)t4;
m33 = (u64)t5;
m25 = m14;
}
u64 v11 = At<u64>(frame, 0xA0);
u32 v12 = (u32)At<u16>((void*)v11, 0xCB8);
u32 t8 = (u32)(v12 | 0x10u);
At<u16>((void*)v11, 0xCB8) = (u16)t8;
u64 v13 = At<u64>(G_71018235A8, 0);
m41 = m24;
m43 = m26;
m44 = m27;
m46 = m29;
m47 = (u64)(u64)G_71013C2884;
m48 = m31;
m49 = m32;
m50 = m33;
m51 = v11;
m52 = v13;
m42 = m25;
}
m98 = m41;
m102 = m43;
m103 = m44;
m110 = m46;
m111 = m47;
m112 = m48;
m113 = m49;
m114 = m50;
m115 = m51;
m116 = m52;
m99 = m42;
} else {
u64 v14 = (u64)(s32)At<u32>((void*)l11, 0xB68);
u64 m54;
void* m55;
u64 m85;
u64 m86;
if (!((u32)v14 != 0)) {
m54 = 0x1;
m55 = G_71013C2A2C;
goto tail1;
}
{
if (!((s32)(u32)v14 > (s32)0x10u)) {
m54 = v14;
m55 = (u8*)l11 + 0xB6C;
goto tail1;
}
m85 = l2;
m86 = l3;
goto tail2;
}
tail1:;
{
u64 v15 = (u64)(s32)At<u32>((void*)l11, 0xE80);
u32 m76;
u32 m77;
if (m54 != v15) {
goto tail3;
}
{
u32 m57;
u64 l20 = 0x1;
u64 l21 = 0x0;
u64 l22 = l3;
for (;;) {
u64 t9 = (u64)(l21 << 4);
u64 t10 = (u64)((u64)((u64)l11 + 0xE84) + t9);
u64 t11 = (u64)((u64)(u64)m55 + t9);
u32 v16 = At<u32>((void*)t10, 0x0);
u32 v17 = At<u32>((void*)t10, 0x4);
u32 v18 = At<u32>((void*)t11, 0x0);
u32 v19 = At<u32>((void*)t11, 0x4);
if ((v16 == v18) ? v17 != v19 : 1) {
goto tail3;
} else {
u32 v20 = At<u32>((void*)t10, 0x8);
u32 v21 = At<u32>((void*)t11, 0x8);
if (v20 != v21) {
goto tail3;
} else {
u32 v22 = At<u32>((void*)t10, 0xC);
u32 v23 = At<u32>((void*)t11, 0xC);
if (v22 != v23) {
goto tail3;
} else {
u32 t12 = (u32)((u32)l20 + 0x1u);
if (m54 > (u64)(u32)l20) {
u64 nl20 = (u64)t12;
u64 nl21 = (u64)(u32)l20;
u64 nl22 = (u64)v23;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m57 = v23;
break;
}
}
}
}
}
m76 = (u32)l20;
m77 = m57;
goto tail4;
}
tail3:;
{
u32 v24 = (u32)At<u16>((void*)l11, 0xCB8);
At<u32>((void*)l11, 0xD7C) = (u32)m54;
At<u32>((void*)l11, 0xE80) = 0x0;
u32 t13 = (u32)(v24 | 0x800u);
At<u16>((void*)l11, 0xCB8) = (u16)t13;
u32 m69;
u64 l23 = 0x1;
u64 l24 = 0x0;
for (;;) {
u64 t14 = (u64)((u64)(u64)m55 + (l24 << 4));
u32 v25 = At<u32>((void*)t14, 0x0);
u32 v26 = At<u32>((void*)t14, 0x4);
u32 v27 = At<u32>((void*)t14, 0x8);
u32 v28 = At<u32>((void*)t14, 0xC);
u64 t15 = (u64)((u64)((u64)l11 + 0xD80) + (l24 << 4));
At<u32>((void*)t15, 0x0) = v25;
At<u32>((void*)t15, 0x4) = v26;
u32 t16 = (u32)(v27 - v25);
u32 t17 = (u32)(v28 - v26);
u64 v29 = (u64)(s32)At<u32>((void*)l11, 0xE80);
At<u32>((void*)t15, 0x8) = t16;
At<u32>((void*)t15, 0xC) = t17;
u64 v30 = At<u64>((void*)t14, 0x0);
u64 v31 = At<u64>((void*)t14, 0x8);
u64 t18 = (u64)((u64)((u64)l11 + 0xE84) + (v29 << 4));
At<u64>((void*)t18, 0x0) = v30;
At<u64>((void*)t18, 0x8) = v31;
u32 t19 = (u32)((u32)l23 + 0x1u);
u32 v32 = At<u32>((void*)l11, 0xE80);
u32 t20 = (u32)(v32 + 0x1u);
At<u32>((void*)l11, 0xE80) = t20;
if (m54 > (u64)(u32)(u32)l23) {
u64 nl23 = (u64)t19;
u64 nl24 = (u64)(u32)l23;
l23 = nl23;
l24 = nl24;
continue;
} else {
m69 = t19;
break;
}
}
m76 = m69;
m77 = (u32)l23;
}
tail4:;
m85 = (u64)m76;
m86 = (u64)m77;
}
tail2:;
m98 = l1;
m102 = m85;
m103 = m86;
m110 = l4;
m111 = l5;
m112 = l6;
m113 = l7;
m114 = l8;
m115 = l11;
m116 = l12;
m99 = JUNK_X(1);
}
m240 = m98;
m244 = m102;
m245 = m103;
m252 = m110;
m253 = m111;
m254 = m112;
m255 = m113;
m256 = m114;
m257 = m115;
m258 = m116;
m241 = m99;
} else {
u64 m217;
u32 m218;
u64 m208;
u64 m224;
u64 m212;
u64 m228;
u64 m213;
u64 m229;
u64 m215;
u64 m231;
u64 m216;
u64 m232;
u64 m233;
u64 m209;
u64 m225;
u64 m192;
u64 m196;
u64 m197;
u64 m199;
u64 m200;
u64 m201;
u64 m193;
if ((s32)t1 >= (s32)(0x2u << 12)) {
u64 m156;
u64 m160;
u64 m161;
u64 m163;
u64 m164;
u64 m165;
u64 m157;
if (t1 != (0x4u << 12)) {
if (!(t1 != (0x2u << 12))) {
u64 v35 = At<u64>(G_71018235E0, 0);
u32 v36 = (u32)At<u8>((void*)l11, 0xAFB);
u64 v37 = At<u64>((void*)v35, 0x0);
Pair2 p1 = ((Pair2 (*)(void*, u32))v37)((u8*)l11 + 0xCA0, (u64)v36);
u64 r1 = p1.x;
u64 y1 = p1.y;
u32 v38 = (u32)At<u16>((void*)l11, 0xCB8);
u32 t22 = (u32)(v38 | 0x20u);
m217 = l11;
m218 = t22;
m208 = r1;
m212 = 0x0;
m213 = 0x0;
m215 = JUNK_X(2);
m216 = l6;
m209 = y1;
goto tail5;
}
if (!(t1 != (0x8u << 12))) {
f32 v33 = At<f32>((void*)l11, 0xBD4);
At<f32>((void*)l11, 0xF88) = v33;
u32 v34 = (u32)At<u16>((void*)l11, 0xCB8);
u32 t21 = (u32)(v34 | 0x2000u);
m217 = l11;
m218 = t21;
m208 = l1;
m212 = l2;
m213 = l3;
m215 = l4;
m216 = l6;
m209 = JUNK_X(1);
goto tail5;
}
m156 = l1;
m160 = l2;
m161 = l3;
m163 = l4;
m164 = l6;
m165 = l11;
m157 = JUNK_X(1);
} else {
u32 v39 = At<u32>((void*)l11, 0xBC8);
u32 v40 = (u32)At<u8>((void*)l11, 0xCBA);
u32 t23 = (u32)(v40 & 0x1u);
u32 t24 = (u32)((v39 == 0x0u) ? 1 : 0);
u32 m119;
if (t24 != t23) {
u32 t25 = (u32)(v40 & 0xFEu);
u32 t26 = (u32)((v39 == 0x0u) ? 1 : 0);
u32 t27 = (u32)(t25 | t26);
u32 v41 = (u32)At<u16>((void*)l11, 0xCB8);
At<u8>((void*)l11, 0xCBA) = (u8)t27;
u32 t28 = (u32)(v41 | 0x80u);
At<u16>((void*)l11, 0xCB8) = (u16)t28;
m119 = t27;
} else {
m119 = v40;
}
u32 v42 = At<u32>((void*)l11, 0xBCC);
u32 t29 = (u32)(m119 & 0x2u);
u32 t30 = (u32)((v42 != 0x0u) ? 1 : 0);
u64 m149;
u64 m140;
u64 m144;
u64 m145;
u64 m147;
u64 m148;
u64 m141;
if (t30 != (t29 >> 1)) {
u32 t31 = (u32)(m119 & 0xFFFFFFFDu);
u32 t32 = (u32)((v42 != 0x0u) ? 1 : 0);
u32 t33 = (u32)(t31 | (t32 << 1));
At<u8>((void*)l11, 0xCBA) = (u8)t33;
u32 v43 = (u32)At<u16>((void*)l11, 0xCB8);
u32 t34 = (u32)(v43 | 0x20u);
At<u16>((void*)l11, 0xCB8) = (u16)t34;
u64 v44 = At<u64>(G_71018235E8, 0);
u64 v45 = At<u64>((void*)v44, 0x0);
((void (*)(void*, u32))v45)((u8*)l11 + 0xCA0, (u64)t32);
u64 v46 = At<u64>(G_71018235F0, 0);
u64 v47 = At<u64>((void*)v46, 0x0);
Pair2 p3 = ((Pair2 (*)(void*, u32))v47)((u8*)l11 + 0xCA0, 0x0);
u64 r3 = p3.x;
u64 y3 = p3.y;
u32 v48 = At<u32>((void*)l11, 0xBCC);
u64 m134;
u64 m132;
u64 m133;
if (v48 == 0x1u) {
u64 v49 = At<u64>(G_71018235D0, 0);
u64 v50 = At<u64>((void*)v49, 0x0);
((void (*)(void*, u32))v50)((u8*)l11 + 0xCA0, 0x1);
u64 v51 = At<u64>(G_71018235F8, 0);
u64 v52 = At<u64>((void*)v51, 0x0);
((void (*)(void*, u32, u32, void*))v52)((u8*)l11 + 0xCA0, 0x0, 0x4, G_71013C2A0C);
u64 v53 = At<u64>(G_71018235D8, 0);
u64 v54 = At<u64>((void*)v53, 0x0);
Pair2 p6 = ((Pair2 (*)(void*, u32))v54)((u8*)l11 + 0xCA0, 0x4);
u64 r6 = p6.x;
u64 y6 = p6.y;
u64 v55 = At<u64>(frame, 0xA0);
m134 = v55;
m132 = r6;
m133 = y6;
} else {
u64 v56 = At<u64>(frame, 0xA0);
u64 m125;
u64 m126;
if (v48 != 0) {
m125 = r3;
m126 = y3;
} else {
u64 v57 = At<u64>(G_71018235D8, 0);
u64 v58 = At<u64>((void*)v57, 0x0);
((void (*)(void*, u32))v58)((u8*)l11 + 0xCA0, 0x0);
u64 v59 = At<u64>(G_71018235D0, 0);
u64 v60 = At<u64>((void*)v59, 0x0);
Pair2 p8 = ((Pair2 (*)(void*, u32))v60)((u8*)l11 + 0xCA0, 0x0);
u64 r8 = p8.x;
u64 y8 = p8.y;
m125 = r8;
m126 = y8;
}
m134 = v56;
m132 = m125;
m133 = m126;
}
m149 = m134;
m140 = m132;
m144 = 0x0;
m145 = 0x0;
m147 = JUNK_X(2);
m148 = l5;
m141 = m133;
} else {
m149 = l11;
m140 = l1;
m144 = l2;
m145 = l3;
m147 = l4;
m148 = l6;
m141 = JUNK_X(1);
}
u32 v61 = At<u32>((void*)m149, 0xBD0);
u32 v62 = At<u32>((void*)m149, 0xF84);
if (!(v62 == v61)) {
At<u32>((void*)m149, 0xF84) = v61;
u32 v63 = (u32)At<u16>((void*)m149, 0xCB8);
u32 t35 = (u32)(v63 | 0x1000u);
m217 = m149;
m218 = t35;
m208 = m140;
m212 = m144;
m213 = m145;
m215 = m147;
m216 = m148;
m209 = m141;
goto tail5;
}
m156 = m140;
m160 = m144;
m161 = m145;
m163 = m147;
m164 = m148;
m165 = m149;
m157 = m141;
}
m192 = m156;
m196 = m160;
m197 = m161;
m199 = m163;
m200 = m164;
m201 = m165;
m193 = m157;
} else {
if (!(t1 != 0x800u)) {
u32 v73 = (u32)At<u8>((void*)l11, 0xAFA);
At<u8>((void*)l11, 0xCBB) = (u8)v73;
u32 v74 = (u32)At<u8>((void*)l11, 0xAF8);
u32 v75 = (u32)At<u8>((void*)l11, 0xAF9);
At<u8>((void*)l11, 0xCBC) = (u8)v75;
At<u8>((void*)l11, 0xCBD) = (u8)v74;
u32 v76 = (u32)At<u16>((void*)l11, 0xCB8);
u32 t46 = (u32)(v76 | 0x400u);
m217 = l11;
m218 = t46;
m208 = l1;
m212 = l2;
m213 = l3;
m215 = l4;
m216 = l6;
m209 = JUNK_X(1);
goto tail5;
}
if (!(t1 != (0x1u << 12))) {
f32 v64 = At<f32>((void*)l11, 0xAD8);
At<f32>((void*)l11, 0xD5C) = v64;
f32 t36 = __builtin_fabsf(v64);
f32 v65 = At<f32>((void*)l11, 0xADC);
f32 v66 = At<f32>((void*)l11, 0xAE0);
u32 v67 = (u32)At<u16>((void*)l11, 0xCB8);
u32 t37 = (u32)(v67 | 0x200u);
At<f32>((void*)l11, 0xD58) = v65;
At<f32>((void*)l11, 0xD60) = v66;
At<u16>((void*)l11, 0xCB8) = (u16)t37;
f32 m176;
if (!(t36 < v4)) {
m176 = v65;
goto tail8;
}
{
f32 t38 = __builtin_fabsf(v65);
f32 m168;
if (!(t38 < v4)) {
m176 = t38;
goto tail8;
}
{
f32 t39 = __builtin_fabsf(v66);
u32 v68 = (u32)At<u8>((void*)l11, 0xCBA);
u32 t40 = (u32)(v68 & 0x4u);
u32 t41 = (u32)((!(t39 < v4)) ? 1 : 0);
if (!(t41 == (t40 >> 2))) {
u32 t42 = (u32)(v68 & 0xFFFFFFFBu);
u32 t43 = (u32)((!(t39 < v4)) ? 1 : 0);
u32 t44 = (u32)(t42 | (t43 << 2));
At<u8>((void*)l11, 0xCBA) = (u8)t44;
if (!(t39 < v4)) {
m168 = t39;
goto tail9;
}
u64 v69 = At<u64>(G_7101823620, 0);
m486 = v69;
m483 = 0x0;
m480 = t39;
m481 = t38;
m482 = t36;
goto tail0;
}
goto tail10;
}
tail9:;
{
u64 v70 = At<u64>(G_7101823620, 0);
m486 = v70;
m483 = 0x7;
m480 = m168;
m481 = t38;
m482 = t36;
goto tail0;
}
tail10:;
goto tail11;
}
tail8:;
{
u32 v71 = (u32)At<u8>((void*)l11, 0xCBA);
if (!(((v71 >> 2) & 1) != 0)) {
u32 t45 = (u32)(v71 | 0x4u);
At<u8>((void*)l11, 0xCBA) = (u8)t45;
u64 v72 = At<u64>(G_7101823620, 0);
m486 = v72;
m483 = 0x7;
m480 = v66;
m481 = m176;
m482 = t36;
goto tail0;
}
}
tail11:;
}
m192 = l1;
m196 = l2;
m197 = l3;
m199 = l4;
m200 = l6;
m201 = l11;
m193 = JUNK_X(1);
}
m224 = m192;
m228 = m196;
m229 = m197;
m231 = m199;
m232 = m200;
m233 = m201;
m225 = m193;
goto tail12;
tail5:;
{
At<u16>((void*)m217, 0xCB8) = (u16)m218;
m224 = m208;
m228 = m212;
m229 = m213;
m231 = m215;
m232 = m216;
m233 = m217;
m225 = m209;
}
tail12:;
m240 = m224;
m244 = m228;
m245 = m229;
m252 = m231;
m253 = l5;
m254 = m232;
m255 = l7;
m256 = l8;
m257 = m233;
m258 = l12;
m241 = m225;
}
m458 = m240;
m462 = m244;
m463 = m245;
m470 = m252;
m471 = m253;
m472 = m254;
m473 = m255;
m474 = m256;
m475 = l10;
m476 = m257;
m477 = m258;
m459 = m241;
} else {
u32 t47 = (u32)(t1 - 0x1u);
u64 m436;
u64 m440;
u64 m441;
u64 m444;
u64 m445;
u64 m446;
u64 m447;
u64 m448;
u64 m449;
u64 m450;
u64 m451;
u64 m437;
if (t47 > 0x3Fu) {
if (t1 == 0x100u) {
u32 v77 = At<u32>((void*)l11, 0xBC4);
At<u32>((void*)l11, 0xD78) = v77;
} else {
if (!(t1 != 0x80u)) {
f32 v78 = At<f32>((void*)l11, 0xBC0);
At<f32>((void*)l11, 0xD74) = v78;
}
}
m436 = l1;
m440 = l2;
m441 = l3;
m444 = l4;
m445 = l5;
m446 = l6;
m447 = l7;
m448 = l8;
m449 = l10;
m450 = l11;
m451 = l12;
m437 = JUNK_X(1);
} else {
u64 m414;
u64 m418;
u64 m419;
u64 m422;
u64 m423;
u64 m424;
u64 m425;
u64 m426;
u64 m427;
u64 m428;
u64 m429;
u64 m415;
switch (t47) {
case 1:
{
u32 v79 = (u32)At<u8>((void*)l11, 0xAC8);
u32 v80 = (u32)At<u8>((void*)l11, 0xCBE);
if (v80 != v79) {
At<u8>((void*)l11, 0xCBE) = (u8)v79;
u32 t48 = (u32)((v79 == 0x1u) ? 1 : 0);
u32 t49 = (u32)((v79 == 0x2u) ? v79 : t48);
u64 v81 = At<u64>(G_7101823608, 0);
m486 = v81;
m483 = t49;
m480 = l0;
m481 = JUNK_S(1);
m482 = JUNK_S(2);
goto tail0;
}
m414 = l1;
m418 = l2;
m419 = l3;
m422 = l4;
m423 = l5;
m424 = l6;
m425 = l7;
m426 = l8;
m427 = l10;
m428 = l11;
m429 = l12;
m415 = JUNK_X(1);
}
break;
case 2:
case 4:
case 5:
case 6:
case 8:
case 9:
case 10:
case 11:
case 12:
case 13:
case 14:
case 16:
case 17:
case 18:
case 19:
case 20:
case 21:
case 22:
case 23:
case 24:
case 25:
case 26:
case 27:
case 28:
case 29:
case 30:
case 32:
case 33:
case 34:
case 35:
case 36:
case 37:
case 38:
case 39:
case 40:
case 41:
case 42:
case 43:
case 44:
case 45:
case 46:
case 47:
case 48:
case 49:
case 50:
case 51:
case 52:
case 53:
case 54:
case 55:
case 56:
case 57:
case 58:
case 59:
case 60:
case 61:
case 62:
{
m414 = l1;
m418 = l2;
m419 = l3;
m422 = l4;
m423 = l5;
m424 = l6;
m425 = l7;
m426 = l8;
m427 = l10;
m428 = l11;
m429 = l12;
m415 = JUNK_X(1);
}
break;
case 7:
{
u32 v82 = At<u32>((void*)l11, 0xC78);
u32 v83 = At<u32>((void*)l11, 0xACC);
u32 v84 = At<u32>((void*)l11, 0xAD0);
u32 m264;
u64 m272;
u64 m276;
u64 m277;
u64 m279;
u64 m280;
u64 m281;
u64 m273;
if (v82 != v83) {
u32 v85 = At<u32>((void*)l11, 0xAD4);
m264 = v85;
goto tail13;
}
{
u32 v86 = At<u32>((void*)l11, 0xC7C);
u32 v87 = At<u32>((void*)l11, 0xAD4);
if (v86 != v84) {
m264 = v87;
goto tail13;
}
u32 v88 = At<u32>((void*)l11, 0xC80);
if (!(v88 == v87)) {
m264 = v87;
goto tail13;
}
m272 = l1;
m276 = l2;
m277 = l3;
m279 = l4;
m280 = l6;
m281 = l7;
m273 = JUNK_X(1);
goto tail15;
}
tail13:;
{
u32 v89 = At<u32>((void*)l11, 0xAD4);
u64 v90 = At<u64>((void*)l11, 0xACC);
u32 t50 = (u32)((v83 == 0x1u) ? v84 : 0x0u + 1);
At<u32>((void*)l11, 0xC80) = v89;
At<u64>((void*)l11, 0xC78) = v90;
u32 t51 = (u32)((v83 == 0x1u) ? 1 : 0);
u32 t52 = (u32)((m264 != 0x1u) ? t51 : 0x0u + 1);
u32 t53 = (u32)((m264 == 0x1u) ? 1 : 0);
u64 v91 = At<u64>(G_7101823630, 0);
u64 v92 = At<u64>((void*)v91, 0x0);
((void (*)(void*, u32))v92)((u8*)l11 + 0xC70, (u64)t52);
u64 v93 = At<u64>(G_7101823638, 0);
u64 v94 = At<u64>((void*)v93, 0x0);
((void (*)(void*, u32))v94)((u8*)l11 + 0xC70, (u64)t53);
u32 m266;
if (t50 > 0x7u) {
m266 = 0x4;
} else {
u64 t54 = (u64)(G_71013BFB90) + ((u64)(s32)t50 << 2);
u32 v95 = At<u32>((void*)t54, 0x0);
m266 = v95;
}
u64 v96 = At<u64>(G_7101823640, 0);
u64 v97 = At<u64>((void*)v96, 0x0);
Pair2 p11 = ((Pair2 (*)(void*, u32))v97)((u8*)l11 + 0xC70, (u64)m266);
u64 r11 = p11.x;
u64 y11 = p11.y;
u32 v98 = (u32)At<u16>((void*)l11, 0xCB8);
u32 t55 = (u32)(v98 | 0x4u);
At<u16>((void*)l11, 0xCB8) = (u16)t55;
m272 = r11;
m276 = 0x0;
m277 = 0x0;
m279 = JUNK_X(2);
m280 = (u64)t50;
m281 = l5;
m273 = y11;
}
tail15:;
m414 = m272;
m418 = m276;
m419 = m277;
m422 = m279;
m423 = l5;
m424 = m280;
m425 = m281;
m426 = l8;
m427 = l10;
m428 = l11;
m429 = l12;
m415 = m273;
}
break;
case 0:
{
u32 v99 = At<u32>((void*)l11, 0xAFC);
u64 m371;
u64 m375;
u64 m376;
u64 m379;
u64 m380;
u64 m381;
u64 m382;
u64 m383;
u64 m384;
u64 m385;
u64 m372;
if (v99 == 0) {
m371 = l1;
m375 = l2;
m376 = l3;
m379 = l4;
m380 = l5;
m381 = l7;
m382 = l8;
m383 = l10;
m384 = l11;
m385 = l12;
m372 = JUNK_X(1);
} else {
u64 m354;
u64 m358;
u64 m359;
u64 m361;
u64 m362;
u64 m363;
u64 m364;
u64 m365;
u64 m355;
f32 l25 = l0;
u64 l26 = l1;
u64 l27 = l2;
u64 l28 = (u64)((u64)l11 + 0xBF0);
u64 l29 = 0x0;
u64 l30 = l4;
u64 l31 = l5;
u64 l32 = l10;
u64 l33 = l12;
u64 l34 = 0x1;
for (;;) {
u32 t56 = (u32)(0x1u << ((u32)l29 & 31));
u32 m342;
u64 m336;
u64 m340;
u64 m341;
u64 m343;
u64 m344;
u64 m345;
u64 m347;
u64 m337;
if ((u32)(t56 & v99) == 0) {
m342 = (u32)l34;
m336 = l26;
m340 = l27;
m341 = l28;
m343 = l30;
m344 = l31;
m345 = l32;
m347 = l33;
m337 = JUNK_X(1);
} else {
u64 m284;
if ((u32)(v99 + 0x1u) != 0) {
m284 = l29;
} else {
m284 = 0x0;
}
u64 t57 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v100 = At<u32>((void*)t57, 0x0);
u64 t58 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
u32 v101 = At<u32>((void*)t58, 0x0);
f32 m285;
f32 m286;
u32 m325;
u64 m319;
u64 m323;
u64 m324;
u64 m326;
u64 m327;
u64 m328;
u64 m329;
u64 m320;
if (v100 != v101) {
m285 = l25;
m286 = JUNK_S(1);
goto tail16;
}
{
u64 t59 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v102 = At<u32>((void*)t59, 0x4);
u64 t60 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
u32 v103 = At<u32>((void*)t60, 0x4);
if (v102 != v103) {
m285 = l25;
m286 = JUNK_S(1);
goto tail16;
}
u64 t61 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v104 = At<u32>((void*)t61, 0x8);
u64 t62 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
u32 v105 = At<u32>((void*)t62, 0x8);
if (v104 != v105) {
m285 = l25;
m286 = JUNK_S(1);
goto tail16;
}
u64 t63 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v106 = At<u32>((void*)t63, 0xC);
u64 t64 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
u32 v107 = At<u32>((void*)t64, 0xC);
if (v106 != v107) {
m285 = l25;
m286 = JUNK_S(1);
goto tail16;
}
u64 t65 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v108 = At<u32>((void*)t65, 0x10);
u64 t66 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
u32 v109 = At<u32>((void*)t66, 0x10);
if (v108 != v109) {
m285 = l25;
m286 = JUNK_S(1);
goto tail16;
}
u64 t67 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v110 = At<u32>((void*)t67, 0x14);
u64 t68 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
u32 v111 = At<u32>((void*)t68, 0x14);
if (v110 != v111) {
m285 = l25;
m286 = JUNK_S(1);
goto tail16;
}
u64 t69 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v112 = At<u32>((void*)t69, 0x18);
u64 t70 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
u32 v113 = At<u32>((void*)t70, 0x18);
if (v112 != v113) {
m285 = l25;
m286 = JUNK_S(1);
goto tail16;
}
u64 t71 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
f32 v114 = At<f32>((void*)t71, 0x1C);
u64 t72 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
f32 v115 = At<f32>((void*)t72, 0x1C);
if (!(v114 == v115)) {
m285 = v114;
m286 = v115;
goto tail16;
}
u64 t73 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
f32 v116 = At<f32>((void*)t73, 0x20);
u64 t74 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
f32 v117 = At<f32>((void*)t74, 0x20);
if (!(v116 == v117)) {
m285 = v116;
m286 = v117;
goto tail16;
}
u64 t75 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
f32 v118 = At<f32>((void*)t75, 0x24);
u64 t76 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
f32 v119 = At<f32>((void*)t76, 0x24);
if (!(v118 == v119)) {
m285 = v118;
m286 = v119;
goto tail16;
}
u64 t77 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
f32 v120 = At<f32>((void*)t77, 0x28);
u64 t78 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
f32 v121 = At<f32>((void*)t78, 0x28);
if (!(v120 == v121)) {
m285 = v120;
m286 = v121;
goto tail16;
}
u64 t79 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v122 = At<u32>((void*)t79, 0x2C);
u64 t80 = (u64)((u64)((u64)l11 + 0xC04) + l29 * 0x30ull);
u32 v123 = At<u32>((void*)t80, 0x2C);
if (v122 != v123) {
m285 = v120;
m286 = v121;
goto tail16;
}
m325 = (u32)l34;
m319 = l26;
m323 = (u64)v123;
m324 = l28;
m326 = l30;
m327 = l31;
m328 = l32;
m329 = l33;
m320 = JUNK_X(1);
goto tail27;
}
tail16:;
{
u64 v124 = At<u64>(frame, 0xA0);
u32 v125 = (u32)At<u16>((void*)v124, 0xCB8);
u32 t81 = (u32)(v125 | 0x1u);
At<u16>((void*)v124, 0xCB8) = (u16)t81;
u32 v126 = At<u32>((void*)v124, 0xC64);
u32 t82 = (u32)(v126 | t56);
At<u32>((void*)v124, 0xC64) = t82;
u64 t83 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u64 v127 = At<u64>((void*)t57, 0x20);
u64 v128 = At<u64>((void*)t57, 0x28);
At<u64>((void*)t58, 0x20) = v127;
At<u64>((void*)t58, 0x28) = v128;
u64 v129 = At<u64>((void*)t57, 0x10);
u64 v130 = At<u64>((void*)t57, 0x18);
At<u64>((void*)t58, 0x10) = v129;
At<u64>((void*)t58, 0x18) = v130;
u64 v131 = At<u64>((void*)t57, 0x0);
u64 v132 = At<u64>((void*)t57, 0x8);
u32 v133 = At<u32>((void*)t83, 0x4);
At<void*>(frame, 0x10) = (u8*)t83 + 0x4;
At<u64>((void*)t58, 0x0) = v131;
At<u64>((void*)t58, 0x8) = v132;
u32 t84 = (u32)(v133 - 0x1u);
u32 m289;
if (t84 > 0x3u) {
m289 = 0x1;
} else {
u64 t85 = (u64)((u8*)l32) + ((u64)(s32)t84 << 2);
u32 v134 = At<u32>((void*)t85, 0x0);
m289 = v134;
}
u64 t86 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
At<u32>(frame, 0x58) = m289;
u64 v135 = (u64)(s32)At<u32>((void*)t86, 0x8);
u32 m290;
if ((u32)v135 > 0x12u) {
m290 = 0x2;
} else {
u64 t87 = (u64)((u8*)l31) + (v135 << 2);
u32 v136 = At<u32>((void*)t87, 0x0);
m290 = v136;
}
u64 t88 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
At<u32>(frame, 0x50) = m290;
u64 v137 = (u64)(s32)At<u32>((void*)t88, 0xC);
At<void*>(frame, 0x20) = (u8*)t88 + 0xC;
u32 m291;
if ((u32)v137 > 0x12u) {
m291 = 0x2;
} else {
u64 t89 = (u64)((u8*)l31) + (v137 << 2);
u32 v138 = At<u32>((void*)t89, 0x0);
m291 = v138;
}
u64 t90 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
At<u32>(frame, 0x4C) = m291;
u32 v139 = At<u32>((void*)t90, 0x10);
At<void*>(frame, 0x8) = (u8*)t90 + 0x10;
u32 t91 = (u32)(v139 - 0x1u);
u32 m292;
if (t91 > 0x3u) {
m292 = 0x1;
} else {
u64 t92 = (u64)((u8*)l32) + ((u64)(s32)t91 << 2);
u32 v140 = At<u32>((void*)t92, 0x0);
m292 = v140;
}
u64 t93 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
At<u32>(frame, 0x40) = m292;
u64 v141 = (u64)(s32)At<u32>((void*)t93, 0x14);
u32 m293;
if ((u32)v141 > 0x12u) {
m293 = 0x2;
} else {
u64 t94 = (u64)((u8*)l31) + (v141 << 2);
u32 v142 = At<u32>((void*)t94, 0x0);
m293 = v142;
}
u64 t95 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
At<u32>(frame, 0x38) = m293;
At<u32>(frame, 0x68) = (u32)l34;
u64 v143 = (u64)(s32)At<u32>((void*)t95, 0x18);
At<void*>(frame, 0x60) = (u8*)t86 + 0x8;
At<void*>(frame, 0x28) = (u8*)t93 + 0x14;
At<void*>(frame, 0x18) = (u8*)t95 + 0x18;
u32 m294;
if ((u32)v143 > 0x12u) {
m294 = 0x2;
} else {
u64 t96 = (u64)((u8*)l31) + (v143 << 2);
u32 v144 = At<u32>((void*)t96, 0x0);
m294 = v144;
}
At<u32>(frame, 0x30) = m294;
u64 v145 = At<u64>(frame, 0xA0);
At<u64>(frame, 0x70) = l28;
u64 v146 = At<u64>(G_7101823588, 0);
u64 t97 = (u64)(l28 + (l29 << 3));
u64 v147 = At<u64>((void*)v146, 0x0);
((void (*)(u64, u64, f32, f32))v147)(t97, (u64)(u32)l29, m285, m286);
u64 v148 = At<u64>(G_7101823598, 0);
u32 v149 = At<u32>(frame, 0x58);
u32 v150 = At<u32>(frame, 0x40);
u64 v151 = At<u64>((void*)v148, 0x0);
((void (*)(u64, u32, u32))v151)(t97, (u64)v149, (u64)v150);
u64 v152 = At<u64>(G_7101823590, 0);
u32 v153 = At<u32>(frame, 0x4C);
u32 v154 = At<u32>(frame, 0x50);
u32 v155 = At<u32>(frame, 0x38);
u32 v156 = At<u32>(frame, 0x30);
u64 v157 = At<u64>((void*)v152, 0x0);
((void (*)(u64, u32, u32, u32, u32))v157)(t97, (u64)v154, (u64)v153, (u64)v155, (u64)v156);
u64 t98 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
f32 v158 = At<f32>((void*)v145, 0xCC4);
f32 v159 = At<f32>((void*)t98, 0x1C);
f32 m295;
f32 m298;
f32 m296;
f32 m299;
if (!(v159 == v158)) {
m295 = v159;
m296 = v158;
goto tail28;
}
{
u64 t99 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
f32 v160 = At<f32>((void*)v145, 0xCC8);
f32 v161 = At<f32>((void*)t99, 0x20);
if (!(v161 == v160)) {
m295 = v161;
m296 = v160;
goto tail28;
}
u64 t100 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
f32 v162 = At<f32>((void*)v145, 0xCCC);
f32 v163 = At<f32>((void*)t100, 0x24);
if (!(v163 == v162)) {
m295 = v163;
m296 = v162;
goto tail28;
}
u64 t101 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
f32 v164 = At<f32>((void*)v145, 0xCD0);
f32 v165 = At<f32>((void*)t101, 0x28);
if (!(v165 == v164)) {
m295 = v165;
m296 = v164;
goto tail28;
}
m298 = v165;
m299 = v164;
goto tail31;
}
tail28:;
{
u64 v166 = At<u64>((void*)t98, 0x1C);
u64 v167 = At<u64>((void*)t98, 0x24);
At<u64>((void*)v145, 0xCC4) = v166;
At<u64>((void*)v145, 0xCCC) = v167;
u32 v168 = (u32)At<u16>((void*)v145, 0xCB8);
u32 t102 = (u32)(v168 | 0x40u);
At<u16>((void*)v145, 0xCB8) = (u16)t102;
m298 = m295;
m299 = m296;
}
tail31:;
u64 v169 = At<u64>(frame, 0x60);
u32 v170 = At<u32>((void*)v169, 0x0);
u32 m310;
u64 m309;
if (v170 != 0x1u) {
u64 v171 = At<u64>(G_71018235A8, 0);
m310 = 0x0;
m309 = v171;
} else {
u64 v172 = At<u64>(frame, 0x28);
u32 v173 = At<u32>((void*)v172, 0x0);
u64 v174 = At<u64>(G_71018235A8, 0);
u32 m307;
if (v173 != 0x1u) {
m307 = 0x0;
} else {
u64 v175 = At<u64>(frame, 0x20);
u32 v176 = At<u32>((void*)v175, 0x0);
u32 m305;
if (v176 != 0) {
m305 = 0x0;
} else {
u64 v177 = At<u64>(frame, 0x18);
u32 v178 = At<u32>((void*)v177, 0x0);
u32 m303;
if (v178 != 0) {
m303 = 0x0;
} else {
u64 v179 = At<u64>(frame, 0x10);
u32 v180 = At<u32>((void*)v179, 0x0);
u32 m302;
if (v180 == 0) {
u64 v181 = At<u64>(frame, 0x8);
u32 v182 = At<u32>((void*)v181, 0x0);
u32 t103 = (u32)((v182 == 0x0u) ? 1 : 0);
m302 = t103;
} else {
m302 = 0x0;
}
m303 = m302;
}
m305 = m303;
}
m307 = m305;
}
m310 = m307;
m309 = v174;
}
u64 v183 = At<u64>(frame, 0xA0);
u32 t104 = (u32)(m310 ^ 0x1u);
u64 v184 = At<u64>((void*)m309, 0x0);
((void (*)(void*, u64, u32, f32, f32))v184)((u8*)v183 + 0xC68, (u64)(u32)l29, (u64)t104, m298, m299);
u64 t105 = (u64)((u64)((u64)l11 + 0xB04) + m284 * 0x30ull);
u32 v185 = At<u32>((void*)t105, 0x2C);
u32 m313;
if ((u32)(v185 + 0x1u) != 0) {
u64 r16 = Fn_LevelOf015BD0((u64)v185);
m313 = (u32)r16;
} else {
m313 = 0x3;
}
u64 v186 = At<u64>(G_71018235B0, 0);
u64 v187 = At<u64>((void*)v186, 0x0);
Pair2 p17 = ((Pair2 (*)(void*, u64))v187)((u8*)v183 + 0xC68, (u64)m313);
u64 r17 = p17.x;
u64 y17 = p17.y;
u64 v188 = At<u64>(frame, 0xA0);
u64 v189 = At<u64>(frame, 0x70);
u32 v190 = At<u32>(frame, 0x68);
u32 v191 = (u32)At<u16>((void*)v188, 0xCB8);
u32 t106 = (u32)(v191 | 0x2u);
At<u16>((void*)v188, 0xCB8) = (u16)t106;
m325 = v190;
m319 = r17;
m323 = 0x0;
m324 = v189;
m326 = JUNK_X(2);
m327 = (u64)(u64)G_71013C2884;
m328 = (u64)(u64)G_71013BE360;
m329 = m309;
m320 = y17;
}
tail27:;
m342 = m325;
m336 = m319;
m340 = m323;
m341 = m324;
m343 = m326;
m344 = m327;
m345 = m328;
m347 = m329;
m337 = m320;
}
u64 v192 = At<u64>(frame, 0xA0);
if (((m342 >> 0) & 1) != 0) {
u64 nl26 = m336;
u64 nl27 = m340;
u64 nl28 = m341;
u64 nl29 = 0x1;
u64 nl30 = m343;
u64 nl31 = m344;
u64 nl32 = m345;
u64 nl33 = m347;
u64 nl34 = 0x0;
l26 = nl26;
l27 = nl27;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
continue;
} else {
m354 = m336;
m358 = m340;
m359 = m341;
m361 = m343;
m362 = m344;
m363 = m345;
m364 = v192;
m365 = m347;
m355 = m337;
break;
}
}
m371 = m354;
m375 = m358;
m376 = m359;
m379 = m361;
m380 = m362;
m381 = (u64)((u64)l11 + 0xC04);
m382 = (u64)((u64)l11 + 0xB04);
m383 = m363;
m384 = m364;
m385 = m365;
m372 = m355;
}
m414 = m371;
m418 = m375;
m419 = m376;
m422 = m379;
m423 = m380;
m424 = (u64)v99;
m425 = m381;
m426 = m382;
m427 = m383;
m428 = m384;
m429 = m385;
m415 = m372;
}
break;
case 3:
{
u32 v193 = (u32)At<u8>((void*)l11, 0xAC9);
u32 v194 = (u32)At<u8>((void*)l11, 0xCBF);
if (!(v194 == v193)) {
At<u8>((void*)l11, 0xCBF) = (u8)v193;
u64 v195 = At<u64>(G_7101823610, 0);
u32 t107 = (u32)((v193 != 0x1u) ? 1 : 0);
m486 = v195;
m483 = t107;
m480 = l0;
m481 = JUNK_S(1);
m482 = JUNK_S(2);
goto tail0;
}
m414 = l1;
m418 = l2;
m419 = l3;
m422 = l4;
m423 = l5;
m424 = l6;
m425 = l7;
m426 = l8;
m427 = l10;
m428 = l11;
m429 = l12;
m415 = JUNK_X(1);
}
break;
case 63:
{
u64 v196 = At<u64>((void*)l11, 0xBB0);
u64 v197 = At<u64>((void*)l11, 0xBB8);
At<u64>((void*)l11, 0xD64) = v196;
At<u64>((void*)l11, 0xD6C) = v197;
m414 = l1;
m418 = l2;
m419 = l3;
m422 = l4;
m423 = l5;
m424 = l6;
m425 = l7;
m426 = l8;
m427 = l10;
m428 = l11;
m429 = l12;
m415 = JUNK_X(1);
}
break;
case 15:
{
u32 v198 = At<u32>((void*)l11, 0xC84);
u32 v199 = At<u32>((void*)l11, 0xAE4);
u32 v200 = At<u32>((void*)l11, 0xAE8);
u64 m396;
u64 m400;
u64 m401;
u64 m403;
u64 m404;
u64 m405;
u64 m406;
u64 m407;
u64 m397;
if (v198 != v199) {
goto tail32;
}
{
u32 v201 = At<u32>((void*)l11, 0xC88);
if (v201 != v200) {
goto tail32;
}
u32 v202 = At<u32>((void*)l11, 0xC8C);
u32 v203 = At<u32>((void*)l11, 0xAEC);
if (v202 != v203) {
goto tail32;
}
u32 v204 = At<u32>((void*)l11, 0xC90);
u32 v205 = At<u32>((void*)l11, 0xAF0);
if (v204 != v205) {
goto tail32;
}
u32 v206 = At<u32>((void*)l11, 0xC94);
u32 v207 = At<u32>((void*)l11, 0xAF4);
if (!(v206 == v207)) {
goto tail32;
}
m396 = l1;
m400 = l2;
m401 = l3;
m403 = l4;
m404 = l5;
m405 = l6;
m406 = l7;
m407 = l8;
m397 = JUNK_X(1);
goto tail36;
}
tail32:;
{
u64 t108 = (u64)(s32)v200;
u64 v208 = At<u64>((void*)l11, 0xAE4);
u64 v209 = At<u64>((void*)l11, 0xAEC);
u32 v210 = At<u32>((void*)l11, 0xAF4);
At<u64>((void*)l11, 0xC84) = v208;
At<u64>((void*)l11, 0xC8C) = v209;
At<u32>((void*)l11, 0xC94) = v210;
u32 m391;
if ((u32)t108 > 0x7u) {
m391 = 0x4;
} else {
u64 t109 = (u64)(G_71013BFB90) + (t108 << 2);
u32 v211 = At<u32>((void*)t109, 0x0);
m391 = v211;
}
u32 v212 = At<u32>((void*)l11, 0xAF4);
u32 t110 = (u32)(v212 - 0x1u);
u32 t111 = (u32)((t110 >= 0x7u) ? 0x1u : v212 + 1);
u32 v213 = At<u32>((void*)l11, 0xAF0);
u32 t112 = (u32)(v213 - 0x1u);
u32 t113 = (u32)((t112 >= 0x7u) ? 0x1u : v213 + 1);
u32 v214 = At<u32>((void*)l11, 0xAEC);
u32 t114 = (u32)(v214 - 0x1u);
u32 t115 = (u32)((t114 >= 0x7u) ? 0x1u : v214 + 1);
u64 v215 = At<u64>(G_7101823648, 0);
u32 t116 = (u32)((v199 == 0x1u) ? 1 : 0);
u64 v216 = At<u64>((void*)v215, 0x0);
((void (*)(void*, u32))v216)((u8*)l11 + 0xC70, (u64)t116);
u64 v217 = At<u64>(G_7101823650, 0);
u64 v218 = At<u64>((void*)v217, 0x0);
((void (*)(void*, u32, u32))v218)((u8*)l11 + 0xC70, 0x3, (u64)m391);
u64 v219 = At<u64>(G_7101823658, 0);
u64 v220 = At<u64>((void*)v219, 0x0);
Pair2 p20 = ((Pair2 (*)(void*, u32, u32, u32, u32))v220)((u8*)l11 + 0xC70, 0x3, (u64)t111, (u64)t113, (u64)t115);
u64 r20 = p20.x;
u64 y20 = p20.y;
u32 v221 = (u32)At<u16>((void*)l11, 0xCB8);
u32 t117 = (u32)(v221 | 0x4u);
At<u16>((void*)l11, 0xCB8) = (u16)t117;
m396 = r20;
m400 = 0x0;
m401 = 0x0;
m403 = JUNK_X(2);
m404 = (u64)(u64)G_71013C2884;
m405 = (u64)t111;
m406 = (u64)t113;
m407 = (u64)t115;
m397 = y20;
}
tail36:;
m414 = m396;
m418 = m400;
m419 = m401;
m422 = m403;
m423 = m404;
m424 = m405;
m425 = m406;
m426 = m407;
m427 = l10;
m428 = l11;
m429 = l12;
m415 = m397;
}
break;
case 31:
{
u32 v222 = At<u32>((void*)l11, 0xBAC);
u32 v223 = At<u32>((void*)l11, 0xCC0);
if (!(v223 == v222)) {
u32 t118 = (u32)((v222 != 0x0u) ? 0x1u + 1 : 0x1u);
u64 v224 = At<u64>(G_7101823618, 0);
m486 = v224;
m483 = t118;
m480 = l0;
m481 = JUNK_S(1);
m482 = JUNK_S(2);
goto tail0;
}
m414 = l1;
m418 = l2;
m419 = l3;
m422 = l4;
m423 = l5;
m424 = l6;
m425 = l7;
m426 = l8;
m427 = l10;
m428 = l11;
m429 = l12;
m415 = JUNK_X(1);
}
break;
}
m436 = m414;
m440 = m418;
m441 = m419;
m444 = m422;
m445 = m423;
m446 = m424;
m447 = m425;
m448 = m426;
m449 = m427;
m450 = m428;
m451 = m429;
m437 = m415;
}
m458 = m436;
m462 = m440;
m463 = m441;
m470 = m444;
m471 = m445;
m472 = m446;
m473 = m447;
m474 = m448;
m475 = m449;
m476 = m450;
m477 = m451;
m459 = m437;
}
m492 = m458;
m496 = m462;
m497 = m463;
m504 = m470;
m505 = m471;
m506 = m472;
m507 = m473;
m508 = m474;
m509 = m475;
m510 = m476;
m511 = m477;
m493 = m459;
goto tail37;
tail0:;
{
u64 v225 = At<u64>((void*)m486, 0x0);
Pair2 p21 = ((Pair2 (*)(void*, u32, f32, f32, f32))v225)((u8*)l11 + 0xC98, (u64)m483, m480, m481, m482);
u64 r21 = p21.x;
u64 y21 = p21.y;
u32 v226 = (u32)At<u16>((void*)l11, 0xCB8);
u32 t119 = (u32)(v226 | 0x8u);
At<u16>((void*)l11, 0xCB8) = (u16)t119;
m492 = r21;
m496 = 0x0;
m497 = 0x0;
m504 = JUNK_X(2);
m505 = l5;
m506 = l6;
m507 = l7;
m508 = l8;
m509 = l10;
m510 = l11;
m511 = l12;
m493 = y21;
}
tail37:;
u32 t120 = (u32)((u32)l9 - 0x1u);
u32 t121 = (u32)(t120 & (u32)l9);
if ((u32)(t120 & (u32)l9) == 0) {
m537 = m510;
m522 = m496;
m519 = m493;
m518 = m492;
break;
} else {
u64 nl1 = m492;
u64 nl2 = m496;
u64 nl3 = m497;
u64 nl4 = m504;
u64 nl5 = m505;
u64 nl6 = m506;
u64 nl7 = m507;
u64 nl8 = m508;
u64 nl9 = (u64)t121;
u64 nl10 = m509;
u64 nl11 = m510;
u64 nl12 = m511;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
}
}
m570 = m537;
m554 = m522;
m551 = m519;
m550 = m518;
}
u32 v227 = (u32)At<u16>((void*)m570, 0xCB8);
At<u32>((void*)m570, 0xAC4) = 0x0;
u64 m1199;
u64 m1196;
u64 m1195;
if (v227 != 0) {
u32 m776;
u64 m762;
u64 m759;
u64 m758;
u32 m713;
u64 m699;
u64 m696;
u64 m695;
if (((v227 >> 0) & 1) != 0) {
u32 v228 = At<u32>((void*)m570, 0xC64);
u64 v229 = At<u64>(G_71018236D0, 0);
u32 m604;
u64 m591;
u64 m588;
u64 m587;
if (((v228 >> 0) & 1) == 0) {
m604 = v228;
m591 = m554;
m588 = m551;
m587 = m550;
} else {
u64 v230 = At<u64>((void*)v229, 0x0);
u64 v231 = At<u64>(frame, 0x98);
Pair2 p22 = ((Pair2 (*)(u64, void*, f32, f32, f32))v230)(v231, (u8*)m570 + 0xBF0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r22 = p22.x;
u64 y22 = p22.y;
u32 v232 = At<u32>((void*)m570, 0xC64);
m604 = v232;
m591 = 0x0;
m588 = y22;
m587 = r22;
}
u64 m618;
u64 m615;
u64 m614;
if (((m604 >> 1) & 1) == 0) {
m618 = m591;
m615 = m588;
m614 = m587;
} else {
u64 v233 = At<u64>((void*)v229, 0x0);
u64 v234 = At<u64>(frame, 0x98);
Pair2 p23 = ((Pair2 (*)(u64, void*, f32, f32, f32))v233)(v234, (u8*)m570 + 0xBF8, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r23 = p23.x;
u64 y23 = p23.y;
m618 = 0x0;
m615 = y23;
m614 = r23;
}
u32 v235 = (u32)At<u16>((void*)m570, 0xCB8);
At<u32>((void*)m570, 0xC64) = 0x0;
u32 m658;
u64 m645;
u64 m642;
u64 m641;
if (!(((v235 >> 1) & 1) == 0)) {
goto tail38;
}
{
if (!(((v235 >> 2) & 1) == 0)) {
goto tail39;
}
m658 = v235;
m645 = m618;
m642 = m615;
m641 = m614;
goto tail40;
}
tail39:;
{
u64 v236 = At<u64>(G_71018236F8, 0);
u64 v237 = At<u64>(frame, 0x98);
u64 v238 = At<u64>((void*)v236, 0x0);
Pair2 p24 = ((Pair2 (*)(u64, void*, f32, f32, f32))v238)(v237, (u8*)m570 + 0xC70, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r24 = p24.x;
u64 y24 = p24.y;
u32 v239 = (u32)At<u16>((void*)m570, 0xCB8);
m658 = v239;
m645 = 0x0;
m642 = y24;
m641 = r24;
}
tail40:;
m713 = m658;
m699 = m645;
m696 = m642;
m695 = m641;
} else {
u32 m685;
u64 m672;
u64 m669;
u64 m668;
if (((v227 >> 1) & 1) != 0) {
goto tail38;
}
{
if (!(((v227 >> 2) & 1) == 0)) {
goto tail41;
}
m685 = v227;
m672 = m554;
m669 = m551;
m668 = m550;
goto tail42;
}
tail41:;
{
u64 v240 = At<u64>(G_71018236F8, 0);
u64 v241 = At<u64>(frame, 0x98);
u64 v242 = At<u64>((void*)v240, 0x0);
Pair2 p25 = ((Pair2 (*)(u64, void*, f32, f32, f32))v242)(v241, (u8*)m570 + 0xC70, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r25 = p25.x;
u64 y25 = p25.y;
u32 v243 = (u32)At<u16>((void*)m570, 0xCB8);
m685 = v243;
m672 = 0x0;
m669 = y25;
m668 = r25;
}
tail42:;
m713 = m685;
m699 = m672;
m696 = m669;
m695 = m668;
}
m776 = m713;
m762 = m699;
m759 = m696;
m758 = m695;
goto tail43;
tail38:;
{
u64 v244 = At<u64>(G_71018236E0, 0);
u64 v245 = At<u64>(frame, 0x98);
u64 v246 = At<u64>((void*)v244, 0x0);
Pair2 p26 = ((Pair2 (*)(u64, void*, f32, f32, f32))v246)(v245, (u8*)m570 + 0xC68, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r26 = p26.x;
u64 y26 = p26.y;
u32 v247 = (u32)At<u16>((void*)m570, 0xCB8);
u32 m749;
u64 m748;
u64 m747;
if (((v247 >> 2) & 1) == 0) {
m749 = v247;
m748 = y26;
m747 = r26;
} else {
u64 v248 = At<u64>(G_71018236F8, 0);
u64 v249 = At<u64>(frame, 0x98);
u64 v250 = At<u64>((void*)v248, 0x0);
Pair2 p27 = ((Pair2 (*)(u64, void*))v250)(v249, (u8*)m570 + 0xC70);
u64 r27 = p27.x;
u64 y27 = p27.y;
u32 v251 = (u32)At<u16>((void*)m570, 0xCB8);
m749 = v251;
m748 = y27;
m747 = r27;
}
m776 = m749;
m762 = 0x0;
m759 = m748;
m758 = m747;
}
tail43:;
u32 m860;
u64 m846;
u64 m843;
u64 m842;
u32 m804;
u64 m790;
u64 m787;
u64 m786;
if (((m776 >> 10) & 1) != 0) {
u32 v252 = (u32)At<u8>((void*)m570, 0xCBC);
u64 v253 = At<u64>(G_71018237B0, 0);
u64 v254 = At<u64>(frame, 0x98);
u64 v255 = At<u64>((void*)v253, 0x0);
((void (*)(u64, u32, u32, f32, f32, f32))v255)(v254, 0x3, (u64)v252, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u32 v256 = (u32)At<u8>((void*)m570, 0xCBB);
u64 v257 = At<u64>(G_71018237B8, 0);
u64 v258 = At<u64>((void*)v257, 0x0);
((void (*)(u64, u32, u32))v258)(v254, 0x3, (u64)v256);
u32 v259 = (u32)At<u8>((void*)m570, 0xCBD);
u64 v260 = At<u64>(G_71018237C0, 0);
u64 v261 = At<u64>((void*)v260, 0x0);
Pair2 p30 = ((Pair2 (*)(u64, u32, u32))v261)(v254, 0x3, (u64)v259);
u64 r30 = p30.x;
u64 y30 = p30.y;
u32 v262 = (u32)At<u16>((void*)m570, 0xCB8);
if (!(((v262 >> 3) & 1) == 0)) {
goto tail44;
}
m804 = v262;
m790 = 0x0;
m787 = y30;
m786 = r30;
} else {
if (!(((m776 >> 3) & 1) == 0)) {
goto tail44;
}
m804 = m776;
m790 = m762;
m787 = m759;
m786 = m758;
}
m860 = m804;
m846 = m790;
m843 = m787;
m842 = m786;
goto tail45;
tail44:;
{
u64 v263 = At<u64>(G_71018236F0, 0);
u64 v264 = At<u64>(frame, 0x98);
u64 v265 = At<u64>((void*)v263, 0x0);
Pair2 p31 = ((Pair2 (*)(u64, void*, f32, f32, f32))v265)(v264, (u8*)m570 + 0xC98, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r31 = p31.x;
u64 y31 = p31.y;
u32 v266 = (u32)At<u16>((void*)m570, 0xCB8);
m860 = v266;
m846 = 0x0;
m843 = y31;
m842 = r31;
}
tail45:;
u32 m982;
u64 m969;
u64 m966;
u64 m965;
u32 m921;
u64 m908;
u64 m905;
u64 m904;
if (((m860 >> 5) & 1) != 0) {
u64 v267 = At<u64>(G_71018236E8, 0);
u64 v268 = At<u64>(frame, 0x98);
u64 v269 = At<u64>((void*)v267, 0x0);
Pair2 p32 = ((Pair2 (*)(u64, void*, f32, f32, f32))v269)(v268, (u8*)m570 + 0xCA0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r32 = p32.x;
u64 y32 = p32.y;
u32 v270 = (u32)At<u16>((void*)m570, 0xCB8);
u32 m868;
u64 m867;
u64 m866;
if (!(((v270 >> 4) & 1) == 0)) {
goto tail46;
}
{
if (((v270 >> 6) & 1) != 0) {
goto tail47;
}
m868 = v270;
m867 = y32;
m866 = r32;
goto tail48;
}
tail47:;
{
u64 v271 = At<u64>(G_71018237C8, 0);
u64 v272 = At<u64>(frame, 0x98);
u64 v273 = At<u64>((void*)v271, 0x0);
Pair2 p33 = ((Pair2 (*)(u64, void*))v273)(v272, (u8*)m570 + 0xCC4);
u64 r33 = p33.x;
u64 y33 = p33.y;
u32 v274 = (u32)At<u16>((void*)m570, 0xCB8);
m868 = v274;
m867 = y33;
m866 = r33;
}
tail48:;
m921 = m868;
m908 = 0x0;
m905 = m867;
m904 = m866;
} else {
u32 m894;
u64 m881;
u64 m878;
u64 m877;
if (((m860 >> 4) & 1) != 0) {
goto tail46;
}
{
if (((m860 >> 6) & 1) != 0) {
goto tail49;
}
m894 = m860;
m881 = m846;
m878 = m843;
m877 = m842;
goto tail50;
}
tail49:;
{
u64 v275 = At<u64>(G_71018237C8, 0);
u64 v276 = At<u64>(frame, 0x98);
u64 v277 = At<u64>((void*)v275, 0x0);
Pair2 p34 = ((Pair2 (*)(u64, void*, f32, f32, f32))v277)(v276, (u8*)m570 + 0xCC4, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r34 = p34.x;
u64 y34 = p34.y;
u32 v278 = (u32)At<u16>((void*)m570, 0xCB8);
m894 = v278;
m881 = 0x0;
m878 = y34;
m877 = r34;
}
tail50:;
m921 = m894;
m908 = m881;
m905 = m878;
m904 = m877;
}
m982 = m921;
m969 = m908;
m966 = m905;
m965 = m904;
goto tail51;
tail46:;
{
u64 v279 = At<u64>(G_71018236D8, 0);
u64 v280 = At<u64>(frame, 0x98);
u64 v281 = At<u64>((void*)v279, 0x0);
Pair2 p35 = ((Pair2 (*)(u64, void*, f32, f32, f32))v281)(v280, (u8*)m570 + 0xC9C, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r35 = p35.x;
u64 y35 = p35.y;
u32 v282 = (u32)At<u16>((void*)m570, 0xCB8);
u32 m956;
u64 m955;
u64 m954;
if (((v282 >> 6) & 1) == 0) {
m956 = v282;
m955 = y35;
m954 = r35;
} else {
u64 v283 = At<u64>(G_71018237C8, 0);
u64 v284 = At<u64>(frame, 0x98);
u64 v285 = At<u64>((void*)v283, 0x0);
Pair2 p36 = ((Pair2 (*)(u64, void*))v285)(v284, (u8*)m570 + 0xCC4);
u64 r36 = p36.x;
u64 y36 = p36.y;
u32 v286 = (u32)At<u16>((void*)m570, 0xCB8);
m956 = v286;
m955 = y36;
m954 = r36;
}
m982 = m956;
m969 = 0x0;
m966 = m955;
m965 = m954;
}
tail51:;
u32 m1009;
u64 m996;
u64 m993;
u64 m992;
if (((m982 >> 7) & 1) != 0) {
u32 v287 = (u32)At<u8>((void*)m570, 0xCBA);
u32 t122 = (u32)(v287 & 0x1u);
u64 v288 = At<u64>(G_71018237E8, 0);
u64 v289 = At<u64>(frame, 0x98);
u64 v290 = At<u64>((void*)v288, 0x0);
Pair2 p37 = ((Pair2 (*)(u64, u32, f32, f32, f32))v290)(v289, (u64)t122, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r37 = p37.x;
u64 y37 = p37.y;
u32 v291 = (u32)At<u16>((void*)m570, 0xCB8);
m1009 = v291;
m996 = 0x0;
m993 = y37;
m992 = r37;
} else {
m1009 = m982;
m996 = m969;
m993 = m966;
m992 = m965;
}
u32 m1131;
u64 m1118;
u64 m1115;
u64 m1114;
u32 m1070;
u64 m1057;
u64 m1054;
u64 m1053;
if (((m1009 >> 8) & 1) != 0) {
u32 v292 = At<u32>((void*)m570, 0xCD4);
u64 v293 = At<u64>(G_71018237A8, 0);
u64 v294 = At<u64>(frame, 0x98);
u64 v295 = At<u64>((void*)v293, 0x0);
Pair2 p38 = ((Pair2 (*)(u64, u32, u32, void*, f32, f32, f32))v295)(v294, 0x0, (u64)v292, (u8*)m570 + 0xCD8, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r38 = p38.x;
u64 y38 = p38.y;
u32 v296 = (u32)At<u16>((void*)m570, 0xCB8);
u32 m1017;
u64 m1016;
u64 m1015;
if (!(((v296 >> 9) & 1) == 0)) {
goto tail52;
}
{
if (((v296 >> 11) & 1) != 0) {
goto tail53;
}
m1017 = v296;
m1016 = y38;
m1015 = r38;
goto tail54;
}
tail53:;
{
u32 v297 = At<u32>((void*)m570, 0xD7C);
u64 v298 = At<u64>(G_71018237A0, 0);
u64 v299 = At<u64>(frame, 0x98);
u64 v300 = At<u64>((void*)v298, 0x0);
Pair2 p39 = ((Pair2 (*)(u64, u32, u32, void*))v300)(v299, 0x0, (u64)v297, (u8*)m570 + 0xD80);
u64 r39 = p39.x;
u64 y39 = p39.y;
u32 v301 = (u32)At<u16>((void*)m570, 0xCB8);
m1017 = v301;
m1016 = y39;
m1015 = r39;
}
tail54:;
m1070 = m1017;
m1057 = 0x0;
m1054 = m1016;
m1053 = m1015;
} else {
u32 m1043;
u64 m1030;
u64 m1027;
u64 m1026;
if (((m1009 >> 9) & 1) != 0) {
goto tail52;
}
{
if (((m1009 >> 11) & 1) != 0) {
goto tail55;
}
m1043 = m1009;
m1030 = m996;
m1027 = m993;
m1026 = m992;
goto tail56;
}
tail55:;
{
u32 v302 = At<u32>((void*)m570, 0xD7C);
u64 v303 = At<u64>(G_71018237A0, 0);
u64 v304 = At<u64>(frame, 0x98);
u64 v305 = At<u64>((void*)v303, 0x0);
Pair2 p40 = ((Pair2 (*)(u64, u32, u32, void*, f32, f32, f32))v305)(v304, 0x0, (u64)v302, (u8*)m570 + 0xD80, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r40 = p40.x;
u64 y40 = p40.y;
u32 v306 = (u32)At<u16>((void*)m570, 0xCB8);
m1043 = v306;
m1030 = 0x0;
m1027 = y40;
m1026 = r40;
}
tail56:;
m1070 = m1043;
m1057 = m1030;
m1054 = m1027;
m1053 = m1026;
}
m1131 = m1070;
m1118 = m1057;
m1115 = m1054;
m1114 = m1053;
goto tail57;
tail52:;
{
f32 v307 = At<f32>((void*)m570, 0xD58);
f32 v308 = At<f32>((void*)m570, 0xD5C);
f32 v309 = At<f32>((void*)m570, 0xD60);
u64 v310 = At<u64>(G_71018237D8, 0);
u64 v311 = At<u64>(frame, 0x98);
u64 v312 = At<u64>((void*)v310, 0x0);
Pair2 p41 = ((Pair2 (*)(u64, f32, f32, f32))v312)(v311, v307, v308, v309);
u64 r41 = p41.x;
u64 y41 = p41.y;
u32 v313 = (u32)At<u16>((void*)m570, 0xCB8);
u32 m1105;
u64 m1104;
u64 m1103;
if (((v313 >> 11) & 1) == 0) {
m1105 = v313;
m1104 = y41;
m1103 = r41;
} else {
u32 v314 = At<u32>((void*)m570, 0xD7C);
u64 v315 = At<u64>(G_71018237A0, 0);
u64 v316 = At<u64>(frame, 0x98);
u64 v317 = At<u64>((void*)v315, 0x0);
Pair2 p42 = ((Pair2 (*)(u64, u32, u32, void*))v317)(v316, 0x0, (u64)v314, (u8*)m570 + 0xD80);
u64 r42 = p42.x;
u64 y42 = p42.y;
u32 v318 = (u32)At<u16>((void*)m570, 0xCB8);
m1105 = v318;
m1104 = y42;
m1103 = r42;
}
m1131 = m1105;
m1118 = 0x0;
m1115 = m1104;
m1114 = m1103;
}
tail57:;
u32 m1158;
u64 m1145;
u64 m1142;
u64 m1141;
if (((m1131 >> 12) & 1) != 0) {
u32 v319 = At<u32>((void*)m570, 0xF84);
u64 v320 = At<u64>(G_71018237F0, 0);
u64 v321 = At<u64>(frame, 0x98);
u32 t123 = (u32)((v319 == 0x1u) ? 1 : 0);
u64 v322 = At<u64>((void*)v320, 0x0);
Pair2 p43 = ((Pair2 (*)(u64, u32, f32, f32, f32))v322)(v321, (u64)t123, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 r43 = p43.x;
u64 y43 = p43.y;
u32 v323 = (u32)At<u16>((void*)m570, 0xCB8);
m1158 = v323;
m1145 = 0x0;
m1142 = y43;
m1141 = r43;
} else {
m1158 = m1131;
m1145 = m1118;
m1142 = m1115;
m1141 = m1114;
}
u64 m1172;
u64 m1169;
u64 m1168;
if (((m1158 >> 13) & 1) != 0) {
f32 v324 = At<f32>((void*)m570, 0xF88);
u64 v325 = At<u64>(G_71018237D0, 0);
u64 v326 = At<u64>(frame, 0x98);
u64 v327 = At<u64>((void*)v325, 0x0);
Pair2 p44 = ((Pair2 (*)(u64, f32, f32, f32))v327)(v326, v324, JUNK_S(1), JUNK_S(2));
u64 r44 = p44.x;
u64 y44 = p44.y;
m1172 = 0x0;
m1169 = y44;
m1168 = r44;
} else {
m1172 = m1145;
m1169 = m1142;
m1168 = m1141;
}
At<u16>((void*)m570, 0xCB8) = 0x0;
m1199 = m1172;
m1196 = m1169;
m1195 = m1168;
} else {
m1199 = m554;
m1196 = m551;
m1195 = m550;
}
u64 v328 = At<u64>((void*)m570, 0x630);
u64 v329 = At<u64>((void*)m570, 0x698);
u64 v330 = At<u64>((void*)v328, 0x3010);
u64 v331 = At<u64>((void*)m570, 0x640);
u64 m5366;
u64 m5346;
if (v331 == 0) {
goto tail58;
}
{
if (v329 == 0) {
goto tail58;
}
u64 v332 = At<u64>((void*)m570, 0x6F0);
u64 v333 = At<u64>((void*)m570, 0xFC8);
u64 v334 = (u64)(s32)At<u32>((void*)m570, 0xFC0);
u64 t124 = (u64)(v333 + (v334 << 3));
u32 v335 = At<u32>((void*)m570, 0x64C);
u32 v336 = At<u32>((void*)m570, 0x6A4);
u32 v337 = At<u32>((void*)v332, 0x18);
u64 m1229;
u64 m1226;
if ((s32)(u32)v334 < (s32)0x1u) {
m1229 = v333;
m1226 = m1199;
} else {
u64 t125 = (u64)(v334 & 0x1FFFFFFFFFFFFFFFull);
u64 m1224;
u64 m1221;
u64 l35 = t125;
u64 l36 = m1199;
u64 l37 = v333;
for (;;) {
u64 t126 = (u64)(l35 >> 1);
u64 t127 = (u64)(l37 + (t126 << 3));
u32 v338 = At<u32>((void*)t127, 0x0);
u64 m1217;
u64 m1219;
if (v338 < v335) {
goto tail59;
}
{
if (!(v338 != v335)) {
u32 v339 = At<u32>((void*)t127, 0x4);
if (!(v339 >= v336)) {
goto tail59;
}
}
m1217 = t126;
m1219 = l37;
goto tail60;
}
tail59:;
{
u64 t128 = (u64)(~t126);
u64 t129 = (u64)(t127 + 0x8ull);
u64 t130 = (u64)(l35 + t128);
m1217 = t130;
m1219 = t129;
}
tail60:;
if ((s64)m1217 <= (s64)0x0ull) {
m1224 = m1219;
m1221 = m1217;
break;
} else {
u64 nl35 = m1217;
u64 nl36 = m1217;
u64 nl37 = m1219;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
}
}
m1229 = m1224;
m1226 = m1221;
}
u64 m2319;
u32 m2316;
u64 m2305;
u64 m2317;
u64 m2302;
u64 m2301;
if (m1229 == t124) {
goto tail61;
}
{
u32 v340 = At<u32>((void*)m1229, 0x0);
if (v340 > v335) {
goto tail61;
}
u32 m1232;
if (v340 != v335) {
goto tail63;
} else {
u32 v341 = At<u32>((void*)m1229, 0x4);
if (v341 <= v336) {
goto tail63;
} else {
goto tail61;
}
}
tail63:;
{
u64 t131 = (u64)(m1229 - v333);
u64 v342 = At<u64>((void*)m570, 0xFD8);
u64 t132 = (u64)((s64)t131 >> 1);
u64 t133 = (u64)((u8*)v342) + t132;
u32 v343 = At<u32>((void*)t133, 0x0);
m1232 = v343;
}
m2319 = m570;
m2316 = m1232;
m2305 = m1226;
m2317 = v330;
m2302 = m1196;
m2301 = m1195;
goto tail65;
}
tail61:;
{
Fn_nn_os((u8*)v330 + 0xA0, 0x0);
u64 v344 = (u64)(s32)At<u32>((void*)v330, 0x20);
u64 v345 = At<u64>((void*)v330, 0x28);
u64 t134 = (u64)(v345 + (v344 << 3));
u64 m1250;
if ((s32)(u32)v344 < (s32)0x1u) {
m1250 = v345;
} else {
u64 t135 = (u64)(v344 & 0x1FFFFFFFFFFFFFFFull);
u64 m1245;
u64 l38 = t135;
u64 l39 = 0x0;
u64 l40 = v345;
for (;;) {
u64 t136 = (u64)(l38 >> 1);
u64 t137 = (u64)(l40 + (t136 << 3));
u32 v346 = At<u32>((void*)t137, 0x0);
u64 m1238;
u64 m1240;
if (v346 < v335) {
goto tail66;
}
{
if (!(v346 != v335)) {
u32 v347 = At<u32>((void*)t137, 0x4);
if (v347 < v336) {
goto tail66;
}
}
m1238 = t136;
m1240 = l40;
goto tail67;
}
tail66:;
{
u64 t138 = (u64)(~t136);
u64 t139 = (u64)(t137 + 0x8ull);
u64 t140 = (u64)(l38 + t138);
m1238 = t140;
m1240 = t139;
}
tail67:;
if ((s64)m1238 <= (s64)0x0ull) {
m1245 = m1240;
break;
} else {
u64 nl38 = m1238;
u64 nl39 = m1238;
u64 nl40 = m1240;
l38 = nl38;
l39 = nl39;
l40 = nl40;
continue;
}
}
m1250 = m1245;
}
u64 m2097;
f32 m2086;
f32 m2087;
f32 m2088;
f32 m2089;
u64 m2095;
u32 m2094;
u64 m2091;
u64 m2090;
if (m1250 == t134) {
goto tail68;
}
{
u32 v348 = At<u32>((void*)m1250, 0x0);
if (v348 > v335) {
goto tail68;
}
f32 m1252;
f32 m1253;
f32 m1254;
f32 m1255;
u32 m1258;
u64 m1257;
u64 m1256;
if (v348 != v335) {
goto tail70;
} else {
u32 v349 = At<u32>((void*)m1250, 0x4);
if (v349 <= v336) {
goto tail70;
} else {
goto tail68;
}
}
tail70:;
{
u64 v350 = At<u64>((void*)v330, 0x38);
if (v350 == 0) {
goto tail68;
}
u64 t141 = (u64)(m1250 - v345);
u64 t142 = (u64)((s64)t141 >> 1);
u64 t143 = (u64)((u8*)v350) + t142;
u32 v351 = At<u32>((void*)t143, 0x0);
Floats4f r46 = Fn_nn_os_2((u8*)v330 + 0xA0);
u64 xj46_0 = JUNK_X(0);
u64 xj46_1 = JUNK_X(1);
m1252 = r46.f0;
m1253 = r46.f1;
m1254 = r46.f2;
m1255 = r46.f3;
m1258 = v351;
m1257 = xj46_1;
m1256 = xj46_0;
}
m2097 = m570;
m2086 = m1252;
m2087 = m1253;
m2088 = m1254;
m2089 = m1255;
m2095 = v330;
m2094 = m1258;
m2091 = m1257;
m2090 = m1256;
goto tail73;
}
tail68:;
{
Fn_nn_os_2((u8*)v330 + 0xA0);
Fn_nn_os_3((u8*)v330 + 0xA0);
u64 v352 = At<u64>((void*)v330, 0x28);
u64 v353 = (u64)(s32)At<u32>((void*)v330, 0x20);
u64 t144 = (u64)(v352 + (v353 << 3));
u64 m1274;
if ((s32)(u32)v353 < (s32)0x1u) {
m1274 = v352;
} else {
u64 t145 = (u64)(v353 & 0x1FFFFFFFFFFFFFFFull);
u64 m1269;
u64 l41 = t145;
u64 l42 = 0x0;
u64 l43 = v352;
for (;;) {
u64 t146 = (u64)(l41 >> 1);
u64 t147 = (u64)(l43 + (t146 << 3));
u32 v354 = At<u32>((void*)t147, 0x0);
u64 m1262;
u64 m1264;
if (v354 < v335) {
goto tail74;
}
{
if (!(v354 != v335)) {
u32 v355 = At<u32>((void*)t147, 0x4);
if (v355 < v336) {
goto tail74;
}
}
m1262 = t146;
m1264 = l43;
goto tail75;
}
tail74:;
{
u64 t148 = (u64)(~t146);
u64 t149 = (u64)(t147 + 0x8ull);
u64 t150 = (u64)(l41 + t148);
m1262 = t150;
m1264 = t149;
}
tail75:;
if ((s64)m1262 <= (s64)0x0ull) {
m1269 = m1264;
break;
} else {
u64 nl41 = m1262;
u64 nl42 = m1262;
u64 nl43 = m1264;
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
}
}
m1274 = m1269;
}
u64 m2078;
u64 m2083;
u64 m2081;
u32 m2080;
if (m1274 == t144) {
goto tail76;
}
{
u32 v356 = At<u32>((void*)m1274, 0x0);
if (v356 > v335) {
goto tail76;
}
u32 m1277;
if (v356 != v335) {
goto tail78;
} else {
u32 v357 = At<u32>((void*)m1274, 0x4);
if (v357 > v336) {
goto tail76;
} else {
goto tail78;
}
}
tail78:;
{
u64 v358 = At<u64>((void*)v330, 0x38);
if (!(v358 != 0)) {
goto tail76;
}
u64 t151 = (u64)(m1274 - v352);
u64 t152 = (u64)((s64)t151 >> 1);
u64 t153 = (u64)((u8*)v358) + t152;
u32 v359 = At<u32>((void*)t153, 0x0);
m1277 = v359;
}
m2078 = (u64)((u64)v330 + 0xA0);
m2083 = m570;
m2081 = v330;
m2080 = m1277;
goto tail81;
}
tail76:;
{
At<void*>(frame, 0x70) = (u8*)v330 + 0xA0;
f32 r49 = Fn_nn_os((u8*)v330 + 0x70, 0x0);
u64 v360 = At<u64>((void*)v330, 0x18);
u64 t154 = (u64)((u64)(u64)(u32)v335 * (u64)(u64)(u32)0x18u);
u64 t155 = (u64)((u64)(u64)(u32)v336 * (u64)(u64)(u32)0x18u);
u64 t156 = (u64)((u8*)v360) + t155;
u32 v361 = At<u32>((void*)t156, 0x0);
u64 t157 = (u64)((u8*)v360) + t154;
u32 v362 = At<u32>((void*)t157, 0x0);
u64 m2066;
u64 m2064;
u32 m2063;
if ((u32)(v362 & v361) != 0) {
Fn_nn_os_2((u8*)v330 + 0x70);
m2066 = m570;
m2064 = v330;
m2063 = 0xFFFFFFFF;
} else {
u64 t158 = (u64)((u64)v362 | (u64)v361);
u64 t159 = (u64)(v360 + (u64)(u64)(u32)v335 * (u64)(u64)(u32)0x18u);
u32 v363 = At<u32>((void*)t159, 0x10);
u64 m1293;
if (v363 == 0) {
m1293 = 0x0;
} else {
u64 t160 = (u64)(v360 + (u64)(u64)(u32)v335 * (u64)(u64)(u32)0x18u);
u64 t161 = (u64)(t160 + 0x8ull);
u64 l44 = 0x0;
u64 l45 = 0x0;
for (;;) {
u64 v364 = At<u64>((void*)t161, 0x0);
u64 t162 = (u64)((u64)(u64)((frame + 0xA8)) + l44);
u64 t163 = (u64)(v364 + l44);
u32 v365 = At<u32>((void*)t163, 0x18);
u64 v366 = At<u64>((void*)t163, 0x8);
u64 v367 = At<u64>((void*)t163, 0x10);
u64 v368 = At<u64>((void*)t163, 0x0);
At<u32>((void*)t162, 0x18) = v365;
At<u64>((void*)t162, 0x8) = v366;
At<u64>((void*)t162, 0x10) = v367;
At<u64>((void*)t162, 0x0) = v368;
At<u8>((void*)t162, 0x4) = 0x0;
u32 v369 = At<u32>((void*)t159, 0x10);
if ((u64)((u64)l45 + 0x1) < (u64)v369) {
u64 nl44 = (u64)((u64)l44 + 0x1C);
u64 nl45 = (u64)((u64)l45 + 0x1);
l44 = nl44;
l45 = nl45;
continue;
} else {
break;
}
}
m1293 = (u64)((u64)l45 + 0x1);
}
u64 t164 = (u64)(v360 + (u64)(u64)(u32)v336 * (u64)(u64)(u32)0x18u);
u32 v370 = At<u32>((void*)t164, 0x10);
u64 m1310;
if (v370 == 0) {
m1310 = m1293;
} else {
u64 t165 = (u64)(v360 + (u64)(u64)(u32)v336 * (u64)(u64)(u32)0x18u);
u64 t166 = (u64)(t165 + 0x8ull);
u64 l46 = 0x0;
u64 l47 = 0x0;
for (;;) {
u64 v371 = At<u64>((void*)t166, 0x0);
u32 t167 = (u32)((u32)m1293 + (u32)l46);
u64 t168 = (u64)((u64)(u64)((frame + 0xA8)) + (u64)(u64)(u32)t167 * (u64)(u64)(u32)0x1Cu);
u64 t169 = (u64)(v371 + l47);
u64 v372 = At<u64>((void*)t169, 0x8);
u64 v373 = At<u64>((void*)t169, 0x10);
u32 v374 = At<u32>((void*)t169, 0x18);
u64 v375 = At<u64>((void*)t169, 0x0);
At<u32>((void*)t168, 0x18) = v374;
At<u64>((void*)t168, 0x0) = v375;
At<u64>((void*)t168, 0x8) = v372;
At<u64>((void*)t168, 0x10) = v373;
At<u8>((void*)t168, 0x4) = 0x1;
u32 v376 = At<u32>((void*)t164, 0x10);
if ((u64)((u64)l46 + 0x1) < (u64)v376) {
u64 nl46 = (u64)((u64)l46 + 0x1);
u64 nl47 = (u64)((u64)l47 + 0x1C);
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
u32 t170 = (u32)((u32)m1293 + (u32)(u64)((u64)l46 + 0x1));
m1310 = (u64)t170;
}
u64 v377 = At<u64>(G_7101823898, 0);
u64 t171 = (u64)((u64)(u64)((frame + 0xA8)) + (u64)(u64)(u32)(u32)m1310 * (u64)(u64)(u32)0x1Cu);
Fn_InitEA00((frame + 0xA8), t171, v377);
Fn_nn_os_2((u8*)v330 + 0x70);
Fn_nn_os((u8*)v330 + 0x70, 0x0);
u64 r54 = Fn_GetE584(v330, (u32)t158, (frame + 0xA8), (u64)(u32)m1310);
Floats4f r55 = Fn_nn_os_2((u8*)v330 + 0x70);
u64 m2026;
u32 m2025;
f32 m2019;
f32 m2020;
f32 m2021;
f32 m2022;
u64 m2028;
if ((u32)((u32)r54 + 0x1u) == 0) {
Fn_nn_os_3((u8*)v330 + 0x70);
u64 r57 = Fn_GetE584(v330, (u32)t158, (frame + 0xA8), (u64)(u32)m1310);
u64 m2014;
u32 m2013;
u64 m2016;
if ((u32)((u32)r57 + 0x1u) != 0) {
m2014 = v330;
m2013 = (u32)r57;
m2016 = m570;
} else {
u32 v378 = At<u32>((void*)v330, 0x10);
u32 v379 = At<u32>((void*)v330, 0x14);
u32 t172 = (u32)(v378 + 0x1u);
u32 m1319;
u32 m1320;
if (t172 > v379) {
u64 t173 = (u64)(s32)v379;
u64 t174 = (u64)(t173 + 0x10ull);
Fn_Init22B6C((u8*)v330 + 0x10, t174);
u32 v380 = At<u32>((void*)v330, 0x10);
u32 v381 = At<u32>((void*)v330, 0x14);
m1319 = v380;
m1320 = v381;
} else {
m1319 = v378;
m1320 = v379;
}
u32 m1328;
if ((s32)m1319 >= (s32)m1320) {
u32 t175 = (u32)(m1320 << 1);
u32 t176 = (u32)((m1320 == 0x0u) ? 0x4u : t175);
u64 t177 = (u64)(s32)t176;
Fn_Init22B6C((u8*)v330 + 0x10, t177);
u32 v382 = At<u32>((void*)v330, 0x10);
m1328 = v382;
} else {
m1328 = m1319;
}
u64 v383 = At<u64>((void*)v330, 0x18);
u32 t178 = (u32)(m1328 + 0x1u);
At<u32>((void*)v330, 0x10) = t178;
u64 t179 = (u64)(v383 + (u64)(s64)(s32)m1328 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t179, 0x0) = 0x0;
At<u64>((void*)t179, 0x8) = 0x0;
At<u32>((void*)t179, 0x10) = 0x0;
u64 v384 = At<u64>((void*)v330, 0x18);
u64 v385 = (u64)(s32)At<u32>((void*)v330, 0x10);
At<u64>(frame, 0x60) = v384;
At<u64>(frame, 0x68) = v330;
u64 t180 = (u64)(v384 + (u64)((u64)v385 - 0x1) * 0x18ull);
At<u32>((void*)t180, 0x0) = (u32)t158;
At<u32>((void*)t180, 0x10) = (u32)m1310;
u64 m2003;
if ((u32)m1310 == 0) {
m2003 = m570;
} else {
u64 r60 = Fn_nn_os_7();
u64 v386 = At<u64>(G_710182C3A0, 0);
u64 m1846;
u64 m1840;
u64 m1857;
u64 m1841;
u64 m1858;
if (v386 == r60) {
m1840 = v386;
m1841 = JUNK_X(7);
goto tail82;
}
{
u64 v387 = At<u64>(G_710182C3A8, 0);
u64 m1811;
u64 m1822;
u64 m1823;
if (v387 == r60) {
m1811 = 0x1;
m1822 = v386;
m1823 = JUNK_X(7);
} else {
u64 v388 = At<u64>(G_710182C3B0, 0);
u64 m1793;
u64 m1804;
u64 m1805;
if (v388 == r60) {
m1793 = 0x2;
m1804 = v386;
m1805 = JUNK_X(7);
} else {
u64 v389 = At<u64>(G_710182C3B8, 0);
u64 m1775;
u64 m1786;
u64 m1787;
if (v389 == r60) {
m1775 = 0x3;
m1786 = v386;
m1787 = JUNK_X(7);
} else {
u64 v390 = At<u64>(G_710182C3C0, 0);
u64 m1757;
u64 m1768;
u64 m1769;
if (v390 == r60) {
m1757 = 0x4;
m1768 = v386;
m1769 = JUNK_X(7);
} else {
u64 v391 = At<u64>(G_710182C3C8, 0);
u64 m1739;
u64 m1750;
u64 m1751;
if (v391 == r60) {
m1739 = 0x5;
m1750 = v386;
m1751 = JUNK_X(7);
} else {
u64 v392 = At<u64>(G_710182C3D0, 0);
u64 m1721;
u64 m1732;
u64 m1733;
if (v392 == r60) {
m1721 = 0x6;
m1732 = v386;
m1733 = JUNK_X(7);
} else {
u64 v393 = At<u64>(G_710182C3D8, 0);
u64 m1703;
u64 m1714;
u64 m1715;
if (v393 == r60) {
m1703 = 0x7;
m1714 = v386;
m1715 = JUNK_X(7);
} else {
u64 v394 = At<u64>(G_710182C3E0, 0);
u64 m1685;
u64 m1696;
u64 m1697;
if (v394 == r60) {
m1685 = 0x8;
m1696 = v386;
m1697 = JUNK_X(7);
} else {
u64 v395 = At<u64>(G_710182C3E8, 0);
u64 m1667;
u64 m1678;
u64 m1679;
if (v395 == r60) {
m1667 = 0x9;
m1678 = v386;
m1679 = JUNK_X(7);
} else {
u64 v396 = At<u64>(G_710182C3F0, 0);
u64 m1649;
u64 m1660;
u64 m1661;
if (v396 == r60) {
m1649 = 0xA;
m1660 = v386;
m1661 = JUNK_X(7);
} else {
u64 v397 = At<u64>(G_710182C3F8, 0);
u64 m1631;
u64 m1642;
u64 m1643;
if (v397 == r60) {
m1631 = 0xB;
m1642 = v386;
m1643 = JUNK_X(7);
} else {
u64 v398 = At<u64>(G_710182C400, 0);
u64 m1613;
u64 m1624;
u64 m1625;
if (v398 == r60) {
m1613 = 0xC;
m1624 = v386;
m1625 = JUNK_X(7);
} else {
u64 v399 = At<u64>(G_710182C408, 0);
u64 m1595;
u64 m1606;
u64 m1607;
if (v399 == r60) {
m1595 = 0xD;
m1606 = v386;
m1607 = JUNK_X(7);
} else {
u64 v400 = At<u64>(G_710182C410, 0);
u64 m1577;
u64 m1588;
u64 m1589;
if (v400 == r60) {
m1577 = 0xE;
m1588 = v386;
m1589 = JUNK_X(7);
} else {
u64 v401 = At<u64>(G_710182C418, 0);
u64 m1560;
u64 m1571;
if (v401 == r60) {
m1560 = 0xF;
m1571 = v386;
} else {
u64 m1330;
u64 m1543;
u64 m1331;
u64 m1554;
if (v386 == 0) {
for (;;) {
u64 t181 = __atomic_load_n((u64*)(G_710182C3A0), __ATOMIC_ACQUIRE);
if (t181 != 0) {
u64 v402 = At<u64>(G_710182C3A8, 0);
m1330 = v402;
m1331 = t181;
goto tail83;
} else {
u64 t182 = t181;
u32 t183 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0), &t182, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t183 != 0) {
continue;
} else {
m1840 = (u64)t183;
m1841 = v401;
goto tail82;
}
}
}
} else {
m1330 = v387;
m1331 = v386;
goto tail83;
}
tail83:;
{
u64 m1526;
u64 m1335;
u64 m1537;
if (!(m1330 == 0)) {
m1335 = m1331;
goto tail85;
}
{
u32 m1332;
for (;;) {
u64 t184 = __atomic_load_n((u64*)(G_710182C3A8), __ATOMIC_ACQUIRE);
if (t184 != 0) {
m1335 = t184;
goto tail85;
} else {
u64 t185 = t184;
u32 t186 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A8), &t185, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t186 != 0) {
continue;
} else {
m1332 = t186;
break;
}
}
}
m1526 = 0x1;
m1537 = (u64)m1332;
goto tail86;
}
tail85:;
{
u64 v403 = At<u64>(G_710182C3B0, 0);
u64 m1510;
if (!(v403 == 0)) {
goto tail87;
}
{
for (;;) {
u64 t187 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t187 != 0) {
goto tail87;
} else {
u64 t188 = t187;
u32 t189 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t188, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t189 != 0) {
continue;
} else {
break;
}
}
}
m1510 = 0x2;
goto tail88;
}
tail87:;
{
u64 v404 = At<u64>(G_710182C3B8, 0);
u64 m1495;
if (!(v404 == 0)) {
goto tail89;
}
{
for (;;) {
u64 t190 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t190 != 0) {
goto tail89;
} else {
u64 t191 = t190;
u32 t192 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t191, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t192 != 0) {
continue;
} else {
break;
}
}
}
m1495 = 0x3;
goto tail90;
}
tail89:;
{
u64 v405 = At<u64>(G_710182C3C0, 0);
u64 m1481;
if (!(v405 == 0)) {
goto tail91;
}
{
for (;;) {
u64 t193 = __atomic_load_n((u64*)(G_710182C3C0), __ATOMIC_ACQUIRE);
if (t193 != 0) {
goto tail91;
} else {
u64 t194 = t193;
u32 t195 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C0), &t194, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t195 != 0) {
continue;
} else {
break;
}
}
}
m1481 = 0x4;
goto tail92;
}
tail91:;
{
u64 v406 = At<u64>(G_710182C3C8, 0);
u64 m1468;
if (!(v406 == 0)) {
goto tail93;
}
{
for (;;) {
u64 t196 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t196 != 0) {
goto tail93;
} else {
u64 t197 = t196;
u32 t198 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t197, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t198 != 0) {
continue;
} else {
break;
}
}
}
m1468 = 0x5;
goto tail94;
}
tail93:;
{
u64 v407 = At<u64>(G_710182C3D0, 0);
u64 m1456;
if (!(v407 == 0)) {
goto tail95;
}
{
for (;;) {
u64 t199 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t199 != 0) {
goto tail95;
} else {
u64 t200 = t199;
u32 t201 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t200, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t201 != 0) {
continue;
} else {
break;
}
}
}
m1456 = 0x6;
goto tail96;
}
tail95:;
{
u64 v408 = At<u64>(G_710182C3D8, 0);
u64 m1444;
if (!(v408 == 0)) {
goto tail97;
}
{
for (;;) {
u64 t202 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t202 != 0) {
goto tail97;
} else {
u64 t203 = t202;
u32 t204 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t203, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t204 != 0) {
continue;
} else {
break;
}
}
}
m1444 = 0x7;
goto tail98;
}
tail97:;
{
u64 v409 = At<u64>(G_710182C3E0, 0);
u64 m1434;
if (!(v409 == 0)) {
goto tail99;
}
{
for (;;) {
u64 t205 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t205 != 0) {
goto tail99;
} else {
u64 t206 = t205;
u32 t207 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t206, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t207 != 0) {
continue;
} else {
break;
}
}
}
m1434 = 0x8;
goto tail100;
}
tail99:;
{
u64 v410 = At<u64>(G_710182C3E8, 0);
u64 m1425;
if (!(v410 == 0)) {
goto tail101;
}
{
for (;;) {
u64 t208 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t208 != 0) {
goto tail101;
} else {
u64 t209 = t208;
u32 t210 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t209, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t210 != 0) {
continue;
} else {
break;
}
}
}
m1425 = 0x9;
goto tail102;
}
tail101:;
{
u64 v411 = At<u64>(G_710182C3F0, 0);
u64 m1417;
if (!(v411 == 0)) {
goto tail103;
}
{
for (;;) {
u64 t211 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t211 != 0) {
goto tail103;
} else {
u64 t212 = t211;
u32 t213 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t212, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t213 != 0) {
continue;
} else {
break;
}
}
}
m1417 = 0xA;
goto tail104;
}
tail103:;
{
u64 v412 = At<u64>(G_710182C3F8, 0);
u64 m1410;
if (!(v412 == 0)) {
goto tail105;
}
{
for (;;) {
u64 t214 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t214 != 0) {
goto tail105;
} else {
u64 t215 = t214;
u32 t216 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t215, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t216 != 0) {
continue;
} else {
break;
}
}
}
m1410 = 0xB;
goto tail106;
}
tail105:;
{
u64 v413 = At<u64>(G_710182C400, 0);
u64 m1404;
if (!(v413 == 0)) {
goto tail107;
}
{
for (;;) {
u64 t217 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t217 != 0) {
goto tail107;
} else {
u64 t218 = t217;
u32 t219 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t218, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t219 != 0) {
continue;
} else {
break;
}
}
}
m1404 = 0xC;
goto tail108;
}
tail107:;
{
u64 v414 = At<u64>(G_710182C408, 0);
u64 m1399;
if (!(v414 == 0)) {
goto tail109;
}
{
for (;;) {
u64 t220 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t220 != 0) {
goto tail109;
} else {
u64 t221 = t220;
u32 t222 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t221, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t222 != 0) {
continue;
} else {
break;
}
}
}
m1399 = 0xD;
goto tail110;
}
tail109:;
{
u64 v415 = At<u64>(G_710182C410, 0);
u64 m1394;
if (!(v415 == 0)) {
goto tail111;
}
{
for (;;) {
u64 t223 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t223 != 0) {
goto tail111;
} else {
u64 t224 = t223;
u32 t225 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t224, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t225 != 0) {
continue;
} else {
break;
}
}
}
m1394 = 0xE;
goto tail112;
}
tail111:;
{
u64 v416 = At<u64>(G_710182C418, 0);
u64 m1390;
if (v416 == 0) {
u32 m1388;
for (;;) {
u64 t226 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t226 != 0) {
m1388 = 0x0;
break;
} else {
u64 t227 = t226;
u32 t228 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t227, r60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t228 != 0) {
continue;
} else {
m1388 = 0x1;
break;
}
}
}
u64 t229 = (u64)((m1388 != 0x0u) ? 0xFull : ~0x0ull);
m1390 = t229;
} else {
m1390 = 0xFFFFFFFFFFFFFFFF;
}
m1394 = m1390;
}
tail112:;
m1399 = m1394;
}
tail110:;
m1404 = m1399;
}
tail108:;
m1410 = m1404;
}
tail106:;
m1417 = m1410;
}
tail104:;
m1425 = m1417;
}
tail102:;
m1434 = m1425;
}
tail100:;
m1444 = m1434;
}
tail98:;
m1456 = m1444;
}
tail96:;
m1468 = m1456;
}
tail94:;
m1481 = m1468;
}
tail92:;
m1495 = m1481;
}
tail90:;
m1510 = m1495;
}
tail88:;
m1526 = m1510;
m1537 = m1335;
}
tail86:;
m1543 = m1526;
m1554 = m1537;
}
m1560 = m1543;
m1571 = m1554;
}
m1577 = m1560;
m1588 = m1571;
m1589 = v401;
}
m1595 = m1577;
m1606 = m1588;
m1607 = m1589;
}
m1613 = m1595;
m1624 = m1606;
m1625 = m1607;
}
m1631 = m1613;
m1642 = m1624;
m1643 = m1625;
}
m1649 = m1631;
m1660 = m1642;
m1661 = m1643;
}
m1667 = m1649;
m1678 = m1660;
m1679 = m1661;
}
m1685 = m1667;
m1696 = m1678;
m1697 = m1679;
}
m1703 = m1685;
m1714 = m1696;
m1715 = m1697;
}
m1721 = m1703;
m1732 = m1714;
m1733 = m1715;
}
m1739 = m1721;
m1750 = m1732;
m1751 = m1733;
}
m1757 = m1739;
m1768 = m1750;
m1769 = m1751;
}
m1775 = m1757;
m1786 = m1768;
m1787 = m1769;
}
m1793 = m1775;
m1804 = m1786;
m1805 = m1787;
}
m1811 = m1793;
m1822 = m1804;
m1823 = m1805;
}
m1846 = m1811;
m1857 = m1822;
m1858 = m1823;
goto tail113;
}
tail82:;
{
m1846 = 0x0;
m1857 = m1840;
m1858 = m1841;
}
tail113:;
u64 t230 = (u64)((u64)(u64)G_710182C3A0 + (m1846 << 1));
u32 v417 = (u32)At<u16>((void*)t230, 0x80);
At<u16>((void*)t230, 0x80) = 0x100;
u64 t231 = (u64)((u64)(u32)m1310 << 5);
u64 t232 = (u64)(t231 - ((u64)(u32)m1310 << 2));
At<u16>(frame, 0x3E0) = (u16)v417;
u64 r61 = Fn_AllocTagged(t232, 0x0, 0x1, 0x8, G_71013B3A56, 0x0, m1857, m1858);
f64 m1947;
u64 m1954;
if (!((u32)m1310 >= 0x4u)) {
goto tail114;
}
{
u64 t233 = (u64)((u64)(u64)((frame + 0xA8)) - r61);
f64 m1918;
u64 m1925;
if ((u64)(u64)((frame + 0xA8)) < r61) {
goto tail115;
} else {
if (t233 < 0x61ull) {
goto tail114;
} else {
goto tail115;
}
}
tail115:;
{
u64 t234 = (u64)(r61 & 0x7ull);
u64 m1866;
u64 m1867;
u64 m1868;
if ((u64)(r61 & 0x7ull) != 0) {
u64 t235 = (u64)(0xBull - t234);
u64 t236 = (u64)(t235 >> 2);
u64 l48 = (u64)(u64)(frame + 0xA8);
u64 l49 = r61;
u64 l50 = t236;
for (;;) {
u32 v418 = At<u32>((void*)l48, 0x0);
u64 t237 = (u64)(l50 - 0x1ull);
At<u32>((void*)l49, 0x0) = v418;
if (l50 != 0x1ull) {
u64 nl48 = (u64)((u64)l48 + 0x4);
u64 nl49 = (u64)((u64)l49 + 0x4);
u64 nl50 = t237;
l48 = nl48;
l49 = nl49;
l50 = nl50;
continue;
} else {
break;
}
}
u64 t238 = (u64)(0x8ull - t234);
u64 t239 = (u64)(r61 + t238);
u64 t240 = (u64)((u64)(u64)((frame + 0xA8)) + t238);
u64 t241 = (u64)(t232 - t238);
m1866 = t241;
m1867 = t240;
m1868 = t239;
} else {
m1866 = t232;
m1867 = (u64)(u64)(frame + 0xA8);
m1868 = r61;
}
u32 t242 = (u32)((u32)m1866 & 0xFFFFFFE0u);
u64 m1893;
u64 m1894;
f64 m1887;
u64 m1892;
if ((u64)(m1867 & 0x3ull) != 0) {
u64 m1876;
u64 m1877;
if (t242 == 0) {
m1876 = m1867;
m1877 = m1868;
} else {
u64 l51 = 0x0;
for (;;) {
u64 t243 = (u64)(m1867 + l51);
u64 t244 = (u64)(m1868 + l51);
u32 v419 = At<u32>((void*)t243, 0x0);
At<u32>((void*)t244, 0x0) = v419;
u32 v420 = At<u32>((void*)t243, 0x4);
At<u32>((void*)t244, 0x4) = v420;
u32 v421 = At<u32>((void*)t243, 0x8);
At<u32>((void*)t244, 0x8) = v421;
u32 v422 = At<u32>((void*)t243, 0xC);
At<u32>((void*)t244, 0xC) = v422;
u32 v423 = At<u32>((void*)t243, 0x10);
At<u32>((void*)t244, 0x10) = v423;
u32 v424 = At<u32>((void*)t243, 0x14);
At<u32>((void*)t244, 0x14) = v424;
u32 v425 = At<u32>((void*)t243, 0x18);
At<u32>((void*)t244, 0x18) = v425;
u32 v426 = At<u32>((void*)t243, 0x1C);
At<u32>((void*)t244, 0x1C) = v426;
if ((u32)(u64)((u64)l51 + 0x20) < t242) {
l51 = (u64)((u64)l51 + 0x20);
continue;
} else {
break;
}
}
u64 t245 = (u64)(m1867 + (u64)((u64)l51 + 0x20));
u64 t246 = (u64)(m1868 + (u64)((u64)l51 + 0x20));
m1876 = t245;
m1877 = t246;
}
u64 v427 = At<u64>(frame, 0xA0);
m1893 = m1876;
m1894 = m1877;
m1887 = JUNK_D(0);
m1892 = v427;
} else {
u64 m1885;
u64 m1886;
f64 m1881;
if (t242 == 0) {
m1885 = m1867;
m1886 = m1868;
m1881 = JUNK_D(0);
} else {
f64 m1878;
u64 l52 = 0x0;
for (;;) {
u64 t247 = (u64)(m1867 + l52);
u64 t248 = (u64)(m1868 + l52);
f64 v428 = At<f64>((void*)t247, 0x0);
At<f64>((void*)t248, 0x0) = v428;
f64 v429 = At<f64>((void*)t247, 0x8);
At<f64>((void*)t248, 0x8) = v429;
f64 v430 = At<f64>((void*)t247, 0x10);
At<f64>((void*)t248, 0x10) = v430;
f64 v431 = At<f64>((void*)t247, 0x18);
At<f64>((void*)t248, 0x18) = v431;
if ((u32)(u64)((u64)l52 + 0x20) < t242) {
l52 = (u64)((u64)l52 + 0x20);
continue;
} else {
m1878 = v431;
break;
}
}
u64 t249 = (u64)(m1867 + (u64)((u64)l52 + 0x20));
u64 t250 = (u64)(m1868 + (u64)((u64)l52 + 0x20));
m1885 = t249;
m1886 = t250;
m1881 = m1878;
}
m1893 = m1885;
m1894 = m1886;
m1887 = m1881;
m1892 = m570;
}
u64 t251 = (u64)(m1866 & 0xFFFFFFFF0000001Full);
if ((u64)(m1866 & 0xFFFFFFFF0000001Full) != 0) {
if (!((u32)t251 == 0)) {
u32 t252 = (u32)((u32)t251 & 0x3u);
u32 m1897;
u64 m1900;
u64 m1901;
if ((u32)((u32)t251 & 0x3u) == 0) {
m1897 = (u32)t251;
m1900 = m1893;
m1901 = m1894;
} else {
u32 t253 = (u32)((u32)t251 - t252);
u64 l53 = (u64)t252;
u64 l54 = m1893;
u64 l55 = m1894;
for (;;) {
u32 v432 = (u32)At<u8>((void*)l54, 0x0);
u32 t254 = (u32)((u32)l53 - 0x1u);
At<u8>((void*)l55, 0x0) = (u8)v432;
if ((u32)l53 != 0x1u) {
u64 nl53 = (u64)t254;
u64 nl54 = (u64)((u64)l54 + 0x1);
u64 nl55 = (u64)((u64)l55 + 0x1);
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
} else {
break;
}
}
m1897 = t253;
m1900 = (u64)((u64)l54 + 0x1);
m1901 = (u64)((u64)l55 + 0x1);
}
if (!((u32)t251 < 0x4u)) {
u64 l56 = (u64)m1897;
u64 l57 = m1900;
u64 l58 = m1901;
for (;;) {
u32 v433 = (u32)At<u8>((void*)l57, 0x0);
u32 t255 = (u32)((u32)l56 - 0x4u);
At<u8>((void*)l58, 0x0) = (u8)v433;
u32 v434 = (u32)At<u8>((void*)l57, 0x1);
At<u8>((void*)l58, 0x1) = (u8)v434;
u32 v435 = (u32)At<u8>((void*)l57, 0x2);
At<u8>((void*)l58, 0x2) = (u8)v435;
u32 v436 = (u32)At<u8>((void*)l57, 0x3);
At<u8>((void*)l58, 0x3) = (u8)v436;
if ((u32)l56 != 0x4u) {
u64 nl56 = (u64)t255;
u64 nl57 = (u64)((u64)l57 + 0x4);
u64 nl58 = (u64)((u64)l58 + 0x4);
l56 = nl56;
l57 = nl57;
l58 = nl58;
continue;
} else {
break;
}
}
}
}
}
m1918 = m1887;
m1925 = m1892;
}
m1947 = m1918;
m1954 = m1925;
goto tail118;
}
tail114:;
{
if (!((u32)t232 == 0)) {
u32 t256 = (u32)((u32)t232 & 0x3u);
u32 m1931;
void* m1934;
u64 m1935;
if ((u32)((u32)t232 & 0x3u) == 0) {
m1931 = (u32)t232;
m1934 = (frame + 0xA8);
m1935 = r61;
} else {
u32 t257 = (u32)((u32)t232 - t256);
u64 l59 = (u64)t256;
u64 l60 = (u64)(u64)(frame + 0xA8);
u64 l61 = r61;
for (;;) {
u32 v437 = (u32)At<u8>((void*)l60, 0x0);
u32 t258 = (u32)((u32)l59 - 0x1u);
At<u8>((void*)l61, 0x0) = (u8)v437;
if ((u32)l59 != 0x1u) {
u64 nl59 = (u64)t258;
u64 nl60 = (u64)((u64)l60 + 0x1);
u64 nl61 = (u64)((u64)l61 + 0x1);
l59 = nl59;
l60 = nl60;
l61 = nl61;
continue;
} else {
break;
}
}
m1931 = t257;
m1934 = (u8*)l60 + 0x1;
m1935 = (u64)((u64)l61 + 0x1);
}
if (!((u32)t232 < 0x4u)) {
u64 l62 = (u64)m1931;
u64 l63 = (u64)(u64)m1934;
u64 l64 = m1935;
for (;;) {
u32 v438 = (u32)At<u8>((void*)l63, 0x0);
u32 t259 = (u32)((u32)l62 - 0x4u);
At<u8>((void*)l64, 0x0) = (u8)v438;
u32 v439 = (u32)At<u8>((void*)l63, 0x1);
At<u8>((void*)l64, 0x1) = (u8)v439;
u32 v440 = (u32)At<u8>((void*)l63, 0x2);
At<u8>((void*)l64, 0x2) = (u8)v440;
u32 v441 = (u32)At<u8>((void*)l63, 0x3);
At<u8>((void*)l64, 0x3) = (u8)v441;
if ((u32)l62 != 0x4u) {
u64 nl62 = (u64)t259;
u64 nl63 = (u64)((u64)l63 + 0x4);
u64 nl64 = (u64)((u64)l64 + 0x4);
l62 = nl62;
l63 = nl63;
l64 = nl64;
continue;
} else {
break;
}
}
}
}
m1947 = JUNK_D(0);
m1954 = m570;
}
tail118:;
u64 v442 = At<u64>(frame, 0x60);
u64 t260 = (u64)(v442 + (u64)((u64)v385 - 0x1) * 0x18ull);
u64 v443 = At<u64>((void*)t260, 0x8);
u64 m1987;
if (v443 != r61) {
At<u64>((void*)t260, 0x8) = r61;
u64 m1974;
if (v443 == 0) {
m1974 = v443;
} else {
u64 v444 = At<u64>(G_710182C348, 0x10);
u64 v445 = At<u64>(G_710182C348, 0);
u64 t261 = (u64)(v443 - v445);
u64 t262 = (u64)(t261 >> 17);
u64 t263 = (u64)(t262 & 0x7FFFFFFFFFF8ull);
u64 t264 = (u64)((u8*)v444) + t263;
u64 v446 = At<u64>((void*)t264, 0x0);
u64 v447 = At<u64>(G_710182C368, 0);
u64 t265 = (u64)((v446 == 0x0ull) ? v447 : v446);
u64 m1961;
if (t265 == 0) {
m1961 = v443;
} else {
u64 v448 = At<u64>((void*)t265, 0x0);
u64 v449 = At<u64>((void*)v448, 0x30);
Pair2 p62 = ((Pair2 (*)(u64, u64, f64))v449)(t265, v443, m1947);
u64 r62 = p62.x;
u64 y62 = p62.y;
m1961 = y62;
}
m1974 = m1961;
}
m1987 = m1974;
} else {
m1987 = v443;
}
Fn_AllocFlagsScope_D1Ev((frame + 0x3E0), m1987);
m2003 = m1954;
}
u32 v450 = At<u32>((void*)v330, 0x10);
u32 t266 = (u32)(v450 - 0x1u);
u64 v451 = At<u64>(frame, 0x68);
m2014 = v451;
m2013 = t266;
m2016 = m2003;
}
Floats4f r64 = Fn_nn_os_10((u64)((u64)v330 + 0x70));
m2026 = m2014;
m2025 = m2013;
m2019 = r64.f0;
m2020 = r64.f1;
m2021 = r64.f2;
m2022 = r64.f3;
m2028 = m2016;
} else {
m2026 = v330;
m2025 = (u32)r54;
m2019 = r55.f0;
m2020 = r55.f1;
m2021 = r55.f2;
m2022 = r55.f3;
m2028 = m570;
}
u64 v452 = (u64)(s32)At<u32>((void*)m2026, 0x20);
u64 v453 = (u64)(s32)At<u32>((void*)m2026, 0x24);
At<u32>(frame, 0x408) = m2025;
At<u32>(frame, 0x3E0) = v335;
At<u32>(frame, 0x3E4) = v336;
u64 m2039;
u64 m2036;
if ((u64)((u64)v452 + 0x1) > v453) {
u64 t267 = (u64)(v453 << 1);
u64 t268 = (u64)((t267 > 0x1ull) ? t267 : 0x0ull + 1);
u64 l65 = t268;
for (;;) {
u64 t269 = (u64)(l65 << 1);
if (l65 < (u64)((u64)v452 + 0x1)) {
l65 = t269;
continue;
} else {
break;
}
}
Floats4f r65 = Fn_710000F3B0((u8*)v330 + 0x20, l65);
Fn_710000F428((u8*)m2026 + 0x30, l65);
u32 v454 = At<u32>((void*)m2026, 0x20);
m2039 = (u64)v454;
m2036 = 0x0;
} else {
m2039 = v452;
m2036 = v453;
}
u64 v455 = At<u64>((void*)m2026, 0x28);
u64 m2050;
if ((s32)(u32)m2039 < (s32)0x1u) {
m2050 = v455;
} else {
u64 m2045;
u64 l66 = v455;
u64 l67 = m2036;
u64 l68 = (u64)(u32)m2039;
for (;;) {
u64 t270 = (u64)(l68 >> 1);
u64 t271 = (u64)(l66 + (t270 << 3));
u32 v456 = At<u32>((void*)t271, 0x0);
u64 m2043;
u64 m2042;
if (v456 < v335) {
goto tail119;
}
{
if (!(v456 != v335)) {
u32 v457 = At<u32>((void*)t271, 0x4);
if (v457 < v336) {
goto tail119;
}
}
m2043 = t270;
m2042 = l66;
goto tail120;
}
tail119:;
{
u64 t272 = (u64)(~t270);
u64 t273 = (u64)(t271 + 0x8ull);
u64 t274 = (u64)(l68 + t272);
m2043 = t274;
m2042 = t273;
}
tail120:;
if ((s64)m2043 <= (s64)0x0ull) {
m2045 = m2042;
break;
} else {
u64 nl66 = m2042;
u64 nl67 = m2043;
u64 nl68 = m2043;
l66 = nl66;
l67 = nl67;
l68 = nl68;
continue;
}
}
m2050 = m2045;
}
u64 v458 = At<u64>((void*)m2026, 0x38);
u64 t275 = (u64)(m2050 - v455);
u64 t276 = (u64)(v458 + (u64)((s64)t275 >> 1));
Fn_InitE6BC((u8*)v330 + 0x20, m2050, 0x1, (frame + 0x3E0), 0x0);
Fn_InitE85C((u8*)m2026 + 0x30, t276, 0x1, (frame + 0x408), 0x0);
u32 v459 = At<u32>(frame, 0x408);
m2066 = m2028;
m2064 = m2026;
m2063 = v459;
}
u64 v460 = At<u64>(frame, 0x70);
m2078 = v460;
m2083 = m2066;
m2081 = m2064;
m2080 = m2063;
}
tail81:;
Floats4f r69 = Fn_nn_os_10(m2078);
u64 xj69_0 = JUNK_X(0);
u64 xj69_1 = JUNK_X(1);
m2097 = m2083;
m2086 = r69.f0;
m2087 = r69.f1;
m2088 = r69.f2;
m2089 = r69.f3;
m2095 = m2081;
m2094 = m2080;
m2091 = xj69_1;
m2090 = xj69_0;
}
tail73:;
u64 v461 = (u64)(s32)At<u32>((void*)m2097, 0xFC0);
u64 v462 = (u64)(s32)At<u32>((void*)m2097, 0xFC4);
f32 m2099;
f32 m2100;
f32 m2101;
f32 m2102;
u64 m2104;
u64 m2103;
if ((u64)((u64)v461 + 0x1) > v462) {
u32 t277 = (u32)((u32)v462 << 1);
u32 t278 = (u32)((t277 > 0x1u) ? t277 : 0x0u + 1);
u64 t279 = (u64)(s32)t278;
u64 l69 = t279;
for (;;) {
u64 t280 = (u64)(l69 << 1);
if (l69 < (u64)((u64)v461 + 0x1)) {
l69 = t280;
continue;
} else {
break;
}
}
Floats4f r70 = Fn_710000EF54((u8*)m2097 + 0xFC0, l69);
u64 xj70_0 = JUNK_X(0);
u64 xj70_1 = JUNK_X(1);
m2099 = r70.f0;
m2100 = r70.f1;
m2101 = r70.f2;
m2102 = r70.f3;
m2104 = xj70_1;
m2103 = xj70_0;
} else {
m2099 = m2086;
m2100 = m2087;
m2101 = m2088;
m2102 = m2089;
m2104 = m2091;
m2103 = m2090;
}
u64 v463 = (u64)(s32)At<u32>((void*)m2097, 0xFD0);
u64 v464 = (u64)(s32)At<u32>((void*)m2097, 0xFD4);
u64 m2113;
u64 m2112;
if ((u64)((u64)v463 + 0x1) > v464) {
u32 t281 = (u32)((u32)v464 << 1);
u32 t282 = (u32)((t281 > 0x1u) ? t281 : 0x0u + 1);
u64 t283 = (u64)(s32)t282;
u64 l70 = t283;
for (;;) {
u64 t284 = (u64)(l70 << 1);
if (l70 < (u64)((u64)v463 + 0x1)) {
l70 = t284;
continue;
} else {
break;
}
}
Pair2 p71 = Fn_710000EFE0((u8*)m2097 + 0xFD0, l70);
u64 r71 = p71.x;
u64 y71 = p71.y;
m2113 = y71;
m2112 = r71;
} else {
m2113 = m2104;
m2112 = m2103;
}
u64 v465 = (u64)(s32)At<u32>((void*)m2097, 0xFC0);
u64 v466 = At<u64>((void*)m2097, 0xFC8);
u64 m2130;
u64 m2129;
if ((s32)(u32)v465 < (s32)0x1u) {
m2130 = v466;
m2129 = 0x0;
} else {
u64 t285 = (u64)(v465 & 0x1FFFFFFFFFFFFFFFull);
u64 m2125;
u32 m2124;
u64 l71 = 0x0;
u64 l72 = t285;
u64 l73 = v466;
for (;;) {
u64 t286 = (u64)(l72 >> 1);
u64 t287 = (u64)(l73 + (t286 << 3));
u32 v467 = At<u32>((void*)t287, 0x0);
u64 m2118;
u64 m2120;
u32 m2117;
u32 m2119;
if (v467 < v335) {
m2117 = v467;
goto tail121;
}
{
u32 m2116;
if (v467 != v335) {
m2116 = v467;
} else {
u32 v468 = At<u32>((void*)t287, 0x4);
if (!(v468 >= v336)) {
m2117 = v468;
goto tail121;
}
m2116 = v468;
}
m2118 = t286;
m2120 = l73;
m2119 = m2116;
goto tail122;
}
tail121:;
{
u64 t288 = (u64)(~t286);
u64 t289 = (u64)(t287 + 0x8ull);
u64 t290 = (u64)(l72 + t288);
m2118 = t290;
m2120 = t289;
m2119 = m2117;
}
tail122:;
if ((s64)m2118 <= (s64)0x0ull) {
m2125 = m2120;
m2124 = m2119;
break;
} else {
u64 nl71 = m2118;
u64 nl72 = m2118;
u64 nl73 = m2120;
l71 = nl71;
l72 = nl72;
l73 = nl73;
continue;
}
}
m2130 = m2125;
m2129 = (u64)m2124;
}
u64 v469 = At<u64>(frame, 0xA0);
u64 t291 = (u64)(m2130 - v466);
u64 t292 = (u64)((s64)t291 >> 3);
u64 v470 = (u64)(s32)At<u32>((void*)v469, 0xFC4);
u64 m2208;
u64 m2204;
u64 m2201;
u64 m2200;
if ((u64)((u64)v465 + 0x1) > v470) {
u32 t293 = (u32)((u32)v470 << 1);
u32 t294 = (u32)(((u32)v470 == 0x0u) ? 0x4u : t293);
u64 t295 = (u64)(s32)t294;
u64 l74 = t295;
for (;;) {
u64 t296 = (u64)(l74 << 1);
if (l74 < (u64)((u64)v465 + 0x1)) {
l74 = t296;
continue;
} else {
break;
}
}
u64 t297 = (u64)(l74 << 3);
u64 m2138;
u64 m2142;
u64 m2140;
u64 m2136;
if (t297 == 0) {
At<u64>(frame, 0x70) = 0x0;
m2138 = t291;
m2142 = t292;
m2140 = v470;
m2136 = t297;
} else {
u64 r72 = Fn__ZnamPKcPv(t297, G_71013B3A56, 0x0);
u64 v471 = At<u64>(frame, 0xA0);
At<u64>(frame, 0x70) = r72;
u64 v472 = At<u64>((void*)v471, 0xFC8);
u64 t298 = (u64)(m2130 - v472);
u64 t299 = (u64)((s64)t298 >> 3);
m2138 = t298;
m2142 = t299;
m2140 = 0x0;
m2136 = r72;
}
u64 m2150;
u64 m2147;
if ((s64)m2138 < (s64)0x1ull) {
m2150 = 0x0;
m2147 = m2140;
} else {
u64 v473 = At<u64>(frame, 0xA0);
u64 v474 = At<u64>(frame, 0x70);
u64 t300 = (u64)(((s64)m2142 > (s64)0x1ull) ? m2142 : 0x0ull + 1);
u64 t301 = (u64)(t300 << 3);
u64 m2144;
u64 l75 = 0x0;
for (;;) {
u64 v475 = At<u64>((void*)v473, 0xFC8);
u64 t302 = (u64)((u8*)v475) + l75;
u64 v476 = At<u64>((void*)t302, 0x0);
u64 t303 = (u64)((u8*)v474) + l75;
At<u64>((void*)t303, 0x0) = v476;
if (t301 != (u64)((u64)l75 + 0x8)) {
l75 = (u64)((u64)l75 + 0x8);
continue;
} else {
m2144 = v476;
break;
}
}
m2150 = t300;
m2147 = m2144;
}
u64 v477 = At<u64>(frame, 0x70);
u64 t304 = (u64)((u64)v335 | ((u64)v336 << 32));
u64 t305 = (u64)((u8*)v477) + (m2150 << 3);
At<u64>((void*)t305, 0x0) = t304;
u64 v478 = At<u64>(frame, 0xA0);
u64 v479 = (u64)(s32)At<u32>((void*)m2097, 0xFC0);
if (!(m2142 >= v479)) {
u64 v480 = At<u64>(frame, 0x70);
u64 t306 = (u64)(v480 + (m2150 << 3));
u64 t307 = (u64)(t306 + 0x8ull);
u64 l76 = m2142;
u64 l77 = t307;
for (;;) {
u64 v481 = At<u64>((void*)v478, 0xFC8);
u64 t308 = (u64)((u8*)v481) + (l76 << 3);
u64 v482 = At<u64>((void*)t308, 0x0);
At<u64>((void*)l77, 0x0) = v482;
u64 v483 = (u64)(s32)At<u32>((void*)v478, 0xFC0);
if ((u64)((u64)l76 + 0x1) < v483) {
u64 nl76 = (u64)((u64)l76 + 0x1);
u64 nl77 = (u64)((u64)l77 + 0x8);
l76 = nl76;
l77 = nl77;
continue;
} else {
break;
}
}
}
u64 v484 = At<u64>((void*)v478, 0xFC8);
u64 m2176;
u64 m2173;
u64 m2172;
if (v484 != 0) {
u64 v485 = At<u64>(G_710182C348, 0x10);
u64 v486 = At<u64>(G_710182C348, 0);
u64 t309 = (u64)(v484 - v486);
u64 t310 = (u64)(t309 >> 17);
u64 t311 = (u64)(t310 & 0x7FFFFFFFFFF8ull);
u64 t312 = (u64)((u8*)v485) + t311;
u64 v487 = At<u64>((void*)t312, 0x0);
u64 v488 = At<u64>(G_710182C368, 0);
u64 t313 = (u64)((v487 == 0x0ull) ? v488 : v487);
u64 m2163;
u64 m2160;
u64 m2159;
if (t313 == 0) {
m2163 = m2147;
m2160 = v484;
m2159 = t313;
} else {
u64 v489 = At<u64>((void*)t313, 0x0);
u64 v490 = At<u64>((void*)v489, 0x30);
Pair2 p73 = ((Pair2 (*)(u64, u64))v490)(t313, v484);
u64 r73 = p73.x;
u64 y73 = p73.y;
m2163 = 0x0;
m2160 = y73;
m2159 = r73;
}
m2176 = m2163;
m2173 = m2160;
m2172 = m2159;
} else {
m2176 = m2147;
m2173 = v484;
m2172 = m2136;
}
u64 v491 = At<u64>(frame, 0xA0);
At<u32>((void*)v491, 0xFC4) = (u32)l74;
u64 v492 = At<u64>(frame, 0x70);
At<u64>((void*)v491, 0xFC8) = v492;
m2208 = v491;
m2204 = m2176;
m2201 = m2173;
m2200 = m2172;
} else {
u64 v493 = At<u64>(frame, 0xA0);
u64 t314 = (u64)(~t292);
u64 t315 = (u64)(t314 + v465);
u64 m2193;
if ((s64)(u64)(t314 + v465) < 0) {
m2193 = v470;
} else {
u32 t316 = (u32)((u32)v465 - (u32)t292);
u64 m2181;
u64 m2182;
if (((t316 >> 0) & 1) == 0) {
m2181 = t315;
m2182 = (u64)t316;
} else {
u64 v494 = At<u64>((void*)v493, 0xFC8);
u64 t317 = (u64)(v466 + (t292 << 3));
u64 t318 = (u64)(t317 + 0x8ull);
u64 t319 = (u64)(v494 + (v465 << 3));
u64 v495 = At<u64>((void*)t319, -0x8);
u64 t320 = (u64)((u8*)t318) + (t315 << 3);
At<u64>((void*)t320, 0x0) = v495;
u64 t321 = (u64)(t315 - 0x1ull);
m2181 = t321;
m2182 = v494;
}
u64 m2188;
if (t315 == 0) {
m2188 = m2182;
} else {
u64 t322 = (u64)(t292 << 3);
u64 t323 = (u64)(t322 + (m2181 << 3));
u64 t324 = (u64)(t323 + v466);
u64 t325 = (u64)(t324 + 0x8ull);
u64 m2184;
u64 l78 = m2181;
u64 l79 = t325;
u64 l80 = m2129;
for (;;) {
u64 v496 = At<u64>((void*)v493, 0xFC8);
u64 t326 = (u64)(l78 << 3);
u64 t327 = (u64)(v496 + t322);
u64 t328 = (u64)((u8*)t327) + t326;
u64 v497 = At<u64>((void*)t328, 0x0);
u64 t329 = (u64)(t322 + t326);
At<u64>((void*)l79, 0x0) = v497;
u64 v498 = At<u64>((void*)v493, 0xFC8);
u64 t330 = (u64)(v498 + t329);
u64 v499 = At<u64>((void*)t330, -0x8);
At<u64>((void*)l79, -0x8) = v499;
if ((u64)((u64)((u64)l78 - 0x2) + 0x1ull) != 0) {
u64 nl78 = (u64)((u64)l78 - 0x2);
u64 nl79 = (u64)((u64)l79 - 0x10);
u64 nl80 = t329;
l78 = nl78;
l79 = nl79;
l80 = nl80;
continue;
} else {
m2184 = v499;
break;
}
}
m2188 = m2184;
}
m2193 = m2188;
}
u64 t331 = (u64)((u64)v335 | ((u64)v336 << 32));
u64 t332 = (u64)((u8*)v466) + (t292 << 3);
At<u64>((void*)t332, 0x0) = t331;
m2208 = v493;
m2204 = m2193;
m2201 = m2113;
m2200 = m2112;
}
u32 v500 = At<u32>((void*)m2208, 0xFC0);
u32 t333 = (u32)(v500 + 0x1u);
u64 v501 = (u64)(s32)At<u32>((void*)m2208, 0xFD0);
u64 v502 = (u64)(s32)At<u32>((void*)m2208, 0xFD4);
At<u32>((void*)m2208, 0xFC0) = t333;
u64 v503 = At<u64>((void*)m2208, 0xFD8);
u64 t334 = (u64)(v503 + (t292 << 2));
u64 m2290;
u64 m2285;
u64 m2282;
u64 m2281;
if ((u64)((u64)v501 + 0x1) > v502) {
u32 t335 = (u32)((u32)v502 << 1);
u32 t336 = (u32)(((u32)v502 == 0x0u) ? 0x4u : t335);
u64 t337 = (u64)(s32)t336;
u64 l81 = t337;
for (;;) {
u64 t338 = (u64)(l81 << 1);
if (l81 < (u64)((u64)v501 + 0x1)) {
l81 = t338;
continue;
} else {
break;
}
}
u64 t339 = (u64)(l81 << 2);
u64 m2224;
u64 m2223;
u64 m2220;
u64 m2216;
if (t339 == 0) {
m2224 = v503;
m2223 = 0x0;
m2220 = m2204;
m2216 = t339;
} else {
u64 r74 = Fn__ZnamPKcPv(t339, G_71013B3A56, 0x0);
u64 v504 = At<u64>(frame, 0xA0);
u64 v505 = At<u64>((void*)v504, 0xFD8);
m2224 = v505;
m2223 = r74;
m2220 = 0x0;
m2216 = r74;
}
u64 t340 = (u64)(t334 - m2224);
u64 t341 = (u64)((s64)t340 >> 2);
u64 m2231;
u64 m2229;
if ((s64)t340 < (s64)0x1ull) {
m2231 = 0x0;
m2229 = m2220;
} else {
u64 v506 = At<u64>(frame, 0xA0);
u64 t342 = (u64)(((s64)t341 > (s64)0x1ull) ? t341 : 0x0ull + 1);
u64 t343 = (u64)(t342 << 2);
u32 m2226;
u64 l82 = 0x0;
for (;;) {
u64 v507 = At<u64>((void*)v506, 0xFD8);
u64 t344 = (u64)((u8*)v507) + l82;
u32 v508 = At<u32>((void*)t344, 0x0);
u64 t345 = (u64)((u8*)m2223) + l82;
At<u32>((void*)t345, 0x0) = v508;
if (t343 != (u64)((u64)l82 + 0x4)) {
l82 = (u64)((u64)l82 + 0x4);
continue;
} else {
m2226 = v508;
break;
}
}
m2231 = t342;
m2229 = (u64)m2226;
}
u64 t346 = (u64)((u8*)m2223) + (m2231 << 2);
At<u32>((void*)t346, 0x0) = m2094;
u64 v509 = At<u64>(frame, 0xA0);
u64 v510 = (u64)(s32)At<u32>((void*)m2097, 0xFD0);
if (!(t341 >= v510)) {
u64 t347 = (u64)(m2223 + (m2231 << 2));
u64 t348 = (u64)(t347 + 0x4ull);
u64 l83 = t341;
u64 l84 = t348;
for (;;) {
u64 v511 = At<u64>((void*)v509, 0xFD8);
u64 t349 = (u64)((u8*)v511) + (l83 << 2);
u32 v512 = At<u32>((void*)t349, 0x0);
At<u32>((void*)l84, 0x0) = v512;
u64 v513 = (u64)(s32)At<u32>((void*)v509, 0xFD0);
if ((u64)((u64)l83 + 0x1) < v513) {
u64 nl83 = (u64)((u64)l83 + 0x1);
u64 nl84 = (u64)((u64)l84 + 0x4);
l83 = nl83;
l84 = nl84;
continue;
} else {
break;
}
}
}
u64 v514 = At<u64>((void*)v509, 0xFD8);
u64 m2257;
u64 m2254;
u64 m2253;
if (v514 != 0) {
u64 v515 = At<u64>(G_710182C348, 0x10);
u64 v516 = At<u64>(G_710182C348, 0);
u64 t350 = (u64)(v514 - v516);
u64 t351 = (u64)(t350 >> 17);
u64 t352 = (u64)(t351 & 0x7FFFFFFFFFF8ull);
u64 t353 = (u64)((u8*)v515) + t352;
u64 v517 = At<u64>((void*)t353, 0x0);
u64 v518 = At<u64>(G_710182C368, 0);
u64 t354 = (u64)((v517 == 0x0ull) ? v518 : v517);
u64 m2244;
u64 m2241;
u64 m2240;
if (t354 == 0) {
m2244 = m2229;
m2241 = v514;
m2240 = t354;
} else {
u64 v519 = At<u64>((void*)t354, 0x0);
u64 v520 = At<u64>((void*)v519, 0x30);
Pair2 p75 = ((Pair2 (*)(u64, u64))v520)(t354, v514);
u64 r75 = p75.x;
u64 y75 = p75.y;
m2244 = 0x0;
m2241 = y75;
m2240 = r75;
}
m2257 = m2244;
m2254 = m2241;
m2253 = m2240;
} else {
m2257 = m2229;
m2254 = v514;
m2253 = m2216;
}
u64 v521 = At<u64>(frame, 0xA0);
At<u64>((void*)v521, 0xFD8) = m2223;
At<u32>((void*)v521, 0xFD4) = (u32)l81;
m2290 = v521;
m2285 = m2257;
m2282 = m2254;
m2281 = m2253;
} else {
u64 t355 = (u64)(~t292);
u64 t356 = (u64)(v501 + t355);
u64 m2274;
if ((s64)(u64)(v501 + t355) < 0) {
m2274 = m2204;
} else {
u32 t357 = (u32)((u32)v501 - (u32)t292);
u64 m2264;
u64 m2263;
if (((t357 >> 0) & 1) == 0) {
m2264 = t356;
m2263 = (u64)t357;
} else {
u64 v522 = At<u64>((void*)m2208, 0xFD8);
u64 t358 = (u64)(t334 + 0x4ull);
u64 t359 = (u64)(v522 + (v501 << 2));
u32 v523 = At<u32>((void*)t359, -0x4);
u64 t360 = (u64)((u8*)t358) + (t356 << 2);
At<u32>((void*)t360, 0x0) = v523;
u64 t361 = (u64)(t356 - 0x1ull);
m2264 = t361;
m2263 = v522;
}
u64 m2269;
if (t356 == 0) {
m2269 = m2263;
} else {
u64 t362 = (u64)(t292 << 2);
u64 t363 = (u64)(t362 + (m2264 << 2));
u64 t364 = (u64)(t363 + v503);
u64 t365 = (u64)(t364 + 0x4ull);
u64 m2266;
u64 l85 = m2263;
u64 l86 = t365;
u64 l87 = m2264;
for (;;) {
u64 v524 = At<u64>((void*)m2208, 0xFD8);
u64 t366 = (u64)(l87 << 2);
u64 t367 = (u64)(v524 + t362);
u64 t368 = (u64)((u8*)t367) + t366;
u32 v525 = At<u32>((void*)t368, 0x0);
u64 t369 = (u64)(t362 + t366);
At<u32>((void*)l86, 0x0) = v525;
u64 v526 = At<u64>((void*)m2208, 0xFD8);
u64 t370 = (u64)(v526 + t369);
u32 v527 = At<u32>((void*)t370, -0x4);
At<u32>((void*)l86, -0x4) = v527;
if ((u64)((u64)((u64)l87 - 0x2) + 0x1ull) != 0) {
u64 nl85 = t369;
u64 nl86 = (u64)((u64)l86 - 0x8);
u64 nl87 = (u64)((u64)l87 - 0x2);
l85 = nl85;
l86 = nl86;
l87 = nl87;
continue;
} else {
m2266 = t369;
break;
}
}
m2269 = m2266;
}
m2274 = m2269;
}
At<u32>((void*)t334, 0x0) = m2094;
m2290 = m2208;
m2285 = m2274;
m2282 = m2201;
m2281 = m2200;
}
u32 v528 = At<u32>((void*)m2097, 0xFD0);
u32 t371 = (u32)(v528 + 0x1u);
At<u32>((void*)m2097, 0xFD0) = t371;
m2319 = m2290;
m2316 = m2094;
m2305 = m2285;
m2317 = m2095;
m2302 = m2282;
m2301 = m2281;
}
tail65:;
u64 v529 = At<u64>((void*)m2319, 0xFB8);
At<u32>(frame, 0x3D8) = v337;
At<u32>(frame, 0x3DC) = m2316;
u64 m3884;
u64 m3864;
if (v529 == 0) {
goto tail123;
}
{
u32 v530 = At<u32>((void*)m2319, 0xFB0);
if (v530 != v337) {
goto tail123;
}
u32 v531 = At<u32>((void*)m2319, 0xFB4);
u64 m2487;
if (v531 != m2316) {
goto tail123;
} else {
goto tail125;
}
tail125:;
{
u32 v532 = At<u32>((void*)v529, 0x70);
At<u32>(frame, 0xA8) = v532;
if (!((s32)v532 < (s32)0x1u)) {
u64 l88 = (u64)(u64)(frame + 0xB8);
u64 l89 = 0x0;
for (;;) {
u64 v533 = At<u64>((void*)v529, 0x78);
u64 v534 = At<u64>((void*)v529, 0x60);
u64 t372 = (u64)((u8*)v533) + l89;
u32 v535 = (u32)At<u8>((void*)t372, 0x0);
u64 t373 = (u64)((u8*)v534) + l89;
u32 v536 = (u32)At<u8>((void*)t373, 0x0);
void* m2328;
u64 m2327;
if (v536 == 0) {
m2328 = (u8*)m2319 + 0x658;
m2327 = 0x0;
} else {
u64 t374 = (u64)((u8*)m2319 + 0x840) + ((u64)v535 << 2);
u32 v537 = At<u32>((void*)t374, 0x0);
m2328 = (u8*)m2319 + 0x6B0;
m2327 = (u64)v537;
}
u64 t375 = (u64)((u64)(u64)m2328 + ((u64)v535 << 4));
u64 v538 = At<u64>((void*)t375, 0x0);
u64 v539 = At<u64>((void*)t375, 0x8);
u64 t376 = (u64)(v538 + m2327);
u64 t377 = (u64)(v539 - m2327);
At<u64>((void*)l88, -0x8) = t376;
At<u64>((void*)l88, 0x0) = t377;
if ((u64)v532 != (u64)((u64)l89 + 0x1)) {
u64 nl88 = (u64)((u64)l88 + 0x10);
u64 nl89 = (u64)((u64)l89 + 0x1);
l88 = nl88;
l89 = nl89;
continue;
} else {
break;
}
}
}
u32 v540 = At<u32>((void*)m2319, 0x700);
u64 t378 = (u64)(s32)v532;
u64 m2430;
if (v532 != v540) {
goto tail127;
}
{
u64 m2345;
if (v532 == 0) {
m2345 = (u64)(u64)(frame + 0xB0);
goto tail128;
}
{
u64 t379 = (u64)(t378 << 4);
u64 l90 = (u64)(u64)(frame + 0xB0);
u64 l91 = (u64)((u64)m2319 + 0x708);
u64 l92 = t379;
for (;;) {
u64 v541 = At<u64>((void*)l90, 0x0);
u64 v542 = At<u64>((void*)l90, 0x8);
u64 v543 = At<u64>((void*)l91, 0x0);
u64 v544 = At<u64>((void*)l91, 0x8);
if ((v541 == v543) ? v542 != v544 : 1) {
m2345 = l90;
goto tail128;
} else {
u64 t380 = (u64)(l92 - 0x10ull);
if (l92 != 0x10ull) {
u64 nl90 = (u64)((u64)l90 + 0x10);
u64 nl91 = (u64)((u64)l91 + 0x10);
u64 nl92 = t380;
l90 = nl90;
l91 = nl91;
l92 = nl92;
continue;
} else {
break;
}
}
}
goto tail129;
}
tail128:;
{
u64 t381 = (u64)((u64)(u64)((frame + 0xB0)) + (t378 << 4));
if (!(m2345 == t381)) {
goto tail127;
}
}
tail129:;
m2430 = m2301;
goto tail130;
}
tail127:;
{
if (!((u64)((u64)m2319 + 0x700) == (u64)(u64)((frame + 0xA8)))) {
if (!(v532 == 0)) {
u64 t382 = (u64)(t378 << 4);
Fn_memcpy((u8*)m2319 + 0x708, (frame + 0xB0), t382);
}
At<u32>((void*)m2319, 0x700) = v532;
}
u64 v545 = At<u64>(G_7101823718, 0);
u64 v546 = At<u64>(frame, 0x98);
u64 v547 = At<u64>((void*)v545, 0x0);
u64 r77 = ((u64 (*)(u64, u32, u32, void*, f32, f32, f32))v547)(v546, 0x0, (u64)v532, (frame + 0xB0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
m2430 = r77;
}
tail130:;
u64 v548 = At<u64>((void*)m2319, 0x848);
u64 m2459;
if (v548 == v529) {
m2459 = m2430;
} else {
u32 v549 = At<u32>((void*)v529, 0x28);
u64 v550 = At<u64>((void*)v529, 0x30);
u64 v551 = At<u64>(G_7101823700, 0);
u64 v552 = At<u64>(frame, 0x98);
u64 v553 = At<u64>((void*)v551, 0x0);
((void (*)(u64, u32, u64, f32, f32, f32))v553)(v552, (u64)v549, v550, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u32 v554 = At<u32>((void*)v529, 0x40);
u64 v555 = At<u64>((void*)v529, 0x48);
u64 v556 = At<u64>(G_7101823708, 0);
u64 v557 = At<u64>((void*)v556, 0x0);
u64 r79 = ((u64 (*)(u64, u32, u64))v557)(v552, (u64)v554, v555);
At<u64>((void*)m2319, 0x848) = v529;
m2459 = r79;
}
m2487 = m2459;
}
m3884 = m2319;
m3864 = m2487;
goto tail131;
}
tail123:;
{
u64 v558 = At<u64>((void*)m2319, 0xFF0);
u64 v559 = (u64)(s32)At<u32>((void*)m2319, 0xFE8);
u64 t383 = (u64)(v558 + (v559 << 3));
u64 m2524;
if ((s32)(u32)v559 < (s32)0x1u) {
m2524 = v558;
} else {
u64 t384 = (u64)(v559 & 0x1FFFFFFFFFFFFFFFull);
u64 m2519;
u64 l93 = t384;
u64 l94 = m2305;
u64 l95 = v558;
for (;;) {
u64 t385 = (u64)(l93 >> 1);
u64 t386 = (u64)(l95 + (t385 << 3));
u32 v560 = At<u32>((void*)t386, 0x0);
u64 m2512;
u64 m2514;
if (v560 < v337) {
goto tail132;
}
{
if (!(v560 != v337)) {
u32 v561 = At<u32>((void*)t386, 0x4);
if (!(v561 >= m2316)) {
goto tail132;
}
}
m2512 = t385;
m2514 = l95;
goto tail133;
}
tail132:;
{
u64 t387 = (u64)(~t385);
u64 t388 = (u64)(t386 + 0x8ull);
u64 t389 = (u64)(l93 + t387);
m2512 = t389;
m2514 = t388;
}
tail133:;
if ((s64)m2512 <= (s64)0x0ull) {
m2519 = m2514;
break;
} else {
u64 nl93 = m2512;
u64 nl94 = m2512;
u64 nl95 = m2514;
l93 = nl93;
l94 = nl94;
l95 = nl95;
continue;
}
}
m2524 = m2519;
}
u64 m3658;
u64 m3665;
u64 m3645;
if (m2524 == t383) {
goto tail134;
}
{
u32 v562 = At<u32>((void*)m2524, 0x0);
if (v562 > v337) {
goto tail134;
}
u64 m2527;
if (v562 != v337) {
goto tail136;
} else {
u32 v563 = At<u32>((void*)m2524, 0x4);
if (v563 <= m2316) {
goto tail136;
} else {
goto tail134;
}
}
tail136:;
{
u64 t390 = (u64)(m2524 - v558);
u64 v564 = At<u64>((void*)m2319, 0x1000);
u64 t391 = (u64)((u8*)v564) + t390;
u64 v565 = At<u64>((void*)t391, 0x0);
u64 v566 = At<u64>(frame, 0x3D8);
At<u64>((void*)m2319, 0xFB8) = v565;
At<u64>((void*)m2319, 0xFB0) = v566;
m2527 = v565;
}
m3658 = m2527;
m3665 = m2319;
m3645 = m2301;
goto tail138;
}
tail134:;
{
At<u32>(frame, 0x408) = v337;
At<u32>(frame, 0x40C) = m2316;
Fn_nn_os((u8*)m2317 + 0x70, m2302);
u64 v567 = (u64)(s32)At<u32>((void*)m2317, 0x48);
u64 v568 = At<u64>((void*)m2317, 0x50);
u64 t392 = (u64)(v568 + (v567 << 3));
u64 m2545;
if ((s32)(u32)v567 < (s32)0x1u) {
m2545 = v568;
} else {
u64 t393 = (u64)(v567 & 0x1FFFFFFFFFFFFFFFull);
u64 m2540;
u64 l96 = t393;
u64 l97 = 0x0;
u64 l98 = v568;
for (;;) {
u64 t394 = (u64)(l96 >> 1);
u64 t395 = (u64)(l98 + (t394 << 3));
u32 v569 = At<u32>((void*)t395, 0x0);
u64 m2533;
u64 m2535;
if (v569 < v337) {
goto tail139;
}
{
if (!(v569 != v337)) {
u32 v570 = At<u32>((void*)t395, 0x4);
if (v570 < m2316) {
goto tail139;
}
}
m2533 = t394;
m2535 = l98;
goto tail140;
}
tail139:;
{
u64 t396 = (u64)(~t394);
u64 t397 = (u64)(t395 + 0x8ull);
u64 t398 = (u64)(l96 + t396);
m2533 = t398;
m2535 = t397;
}
tail140:;
if ((s64)m2533 <= (s64)0x0ull) {
m2540 = m2535;
break;
} else {
u64 nl96 = m2533;
u64 nl97 = m2533;
u64 nl98 = m2535;
l96 = nl96;
l97 = nl97;
l98 = nl98;
continue;
}
}
m2545 = m2540;
}
u64 m3618;
u64 m3626;
f32 m3612;
f32 m3613;
f32 m3614;
f32 m3615;
u64 m3616;
if (m2545 == t392) {
goto tail141;
}
{
u32 v571 = At<u32>((void*)m2545, 0x0);
if (v571 > v337) {
goto tail141;
}
u64 m2553;
f32 m2547;
f32 m2548;
f32 m2549;
f32 m2550;
u64 m2551;
if (v571 != v337) {
goto tail143;
} else {
u32 v572 = At<u32>((void*)m2545, 0x4);
if (v572 <= m2316) {
goto tail143;
} else {
goto tail141;
}
}
tail143:;
{
u64 v573 = At<u64>((void*)m2317, 0x60);
if (v573 == 0) {
goto tail141;
}
u64 t399 = (u64)(m2545 - v568);
u64 t400 = (u64)(v573 + (t399 << 1));
u64 v574 = At<u64>((void*)t400, 0x8);
Floats4f r81 = Fn_nn_os_2((u8*)m2317 + 0x70);
u64 xj81_0 = JUNK_X(0);
m2553 = v574;
m2547 = r81.f0;
m2548 = r81.f1;
m2549 = r81.f2;
m2550 = r81.f3;
m2551 = xj81_0;
}
m3618 = m2553;
m3626 = m2319;
m3612 = m2547;
m3613 = m2548;
m3614 = m2549;
m3615 = m2550;
m3616 = m2551;
goto tail146;
}
tail141:;
{
Fn_nn_os_2((u8*)m2317 + 0x70);
Fn_nn_os_3((u8*)m2317 + 0x70);
u64 v575 = At<u64>((void*)m2317, 0x50);
u64 v576 = (u64)(s32)At<u32>((void*)m2317, 0x48);
u64 t401 = (u64)(v575 + (v576 << 3));
u64 m2569;
if ((s32)(u32)v576 < (s32)0x1u) {
m2569 = v575;
} else {
u64 t402 = (u64)(v576 & 0x1FFFFFFFFFFFFFFFull);
u64 m2564;
u64 l99 = t402;
u64 l100 = 0x0;
u64 l101 = v575;
for (;;) {
u64 t403 = (u64)(l99 >> 1);
u64 t404 = (u64)(l101 + (t403 << 3));
u32 v577 = At<u32>((void*)t404, 0x0);
u64 m2557;
u64 m2559;
if (v577 < v337) {
goto tail147;
}
{
if (!(v577 != v337)) {
u32 v578 = At<u32>((void*)t404, 0x4);
if (v578 < m2316) {
goto tail147;
}
}
m2557 = t403;
m2559 = l101;
goto tail148;
}
tail147:;
{
u64 t405 = (u64)(~t403);
u64 t406 = (u64)(t404 + 0x8ull);
u64 t407 = (u64)(l99 + t405);
m2557 = t407;
m2559 = t406;
}
tail148:;
if ((s64)m2557 <= (s64)0x0ull) {
m2564 = m2559;
break;
} else {
u64 nl99 = m2557;
u64 nl100 = m2557;
u64 nl101 = m2559;
l99 = nl99;
l100 = nl100;
l101 = nl101;
continue;
}
}
m2569 = m2564;
}
u64 m3601;
u64 m3600;
u64 m3608;
if (m2569 == t401) {
goto tail149;
}
{
u32 v579 = At<u32>((void*)m2569, 0x0);
if (v579 > v337) {
goto tail149;
}
u64 m2572;
if (v579 != v337) {
goto tail151;
} else {
u32 v580 = At<u32>((void*)m2569, 0x4);
if (v580 > m2316) {
goto tail149;
} else {
goto tail151;
}
}
tail151:;
{
u64 v581 = At<u64>((void*)m2317, 0x60);
if (!(v581 != 0)) {
goto tail149;
}
u64 t408 = (u64)(m2569 - v575);
u64 t409 = (u64)(v581 + (t408 << 1));
u64 v582 = At<u64>((void*)t409, 0x8);
m2572 = v582;
}
m3601 = (u64)((u64)m2317 + 0x70);
m3600 = m2572;
m3608 = m2319;
goto tail154;
}
tail149:;
{
u64 v583 = At<u64>((void*)m2317, 0x8);
u64 t410 = (u64)((u64)(u64)(u32)v337 * (u64)(u64)(u32)0x18u);
u64 v584 = At<u64>((void*)m2317, 0x18);
u64 t411 = (u64)((u64)(u64)(u32)m2316 * (u64)(u64)(u32)0x18u);
u64 t412 = (u64)((u8*)v584) + t411;
u32 v585 = At<u32>((void*)t412, 0x0);
u64 t413 = (u64)((u8*)v583) + t410;
u32 v586 = At<u32>((void*)t413, 0x0);
u64 m3578;
u64 m3577;
u64 m3585;
if ((u32)(v586 & (u32)~v585) == 0) {
At<u64>(frame, 0xB8) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0xC0) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0xA8) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0xB0) = 0xFFFFFFFFFFFFFFFF;
u64 t414 = (u64)(v583 + (u64)(u64)(u32)v337 * (u64)(u64)(u32)0x18u);
u64 t415 = (u64)(v584 + (u64)(u64)(u32)m2316 * (u64)(u64)(u32)0x18u);
u64 v587 = At<u64>((void*)t414, 0x8);
u64 v588 = At<u64>((void*)t415, 0x8);
u32 v589 = At<u32>((void*)t415, 0x10);
At<u64>(frame, 0x70) = v588;
At<u64>(frame, 0x60) = v587;
At<u64>(frame, 0x68) = m2317;
u64 m2592;
if (v589 == 0) {
m2592 = 0x0;
} else {
u64 m2584;
u64 l102 = 0x0;
u64 l103 = (u64)((u64)v588 + 0x8);
u64 l104 = 0x0;
u64 l105 = (u64)v589;
for (;;) {
u32 v590 = At<u32>((void*)l103, -0x8);
u32 t416 = (u32)(v586 >> (v590 & 31));
u64 m2575;
u64 m2579;
if (((t416 >> 0) & 1) == 0) {
m2575 = l102;
m2579 = l104;
} else {
u32 v591 = (u32)At<u8>((void*)l103, -0x4);
u32 v592 = At<u32>((void*)l103, 0x0);
u32 t417 = (u32)(v592 + 0x10u);
u32 t418 = (u32)((v591 == 0x1u) ? t417 : v592);
u32 t419 = (u32)(0x1u << (t418 & 31));
u32 t420 = (u32)(((u32)(t419 & (u32)l102) == 0) ? t419 : 0x0u);
u32 t421 = (u32)(((u32)(t419 & (u32)l102) == 0) ? (u32)l104 + 1 : (u32)l104);
u32 t422 = (u32)(t420 | (u32)l102);
m2575 = (u64)t422;
m2579 = (u64)t421;
}
u64 t423 = (u64)(l105 - 0x1ull);
if (l105 == 0x1ull) {
m2584 = m2579;
break;
} else {
u64 nl102 = m2575;
u64 nl103 = (u64)((u64)l103 + 0x1C);
u64 nl104 = m2579;
u64 nl105 = t423;
l102 = nl102;
l103 = nl103;
l104 = nl104;
l105 = nl105;
continue;
}
}
m2592 = m2584;
}
u64 t424 = (u64)(v583 + (u64)(u64)(u32)v337 * (u64)(u64)(u32)0x18u);
u32 v593 = At<u32>((void*)t424, 0x10);
u32 t425 = (u32)(v593 + 0x1u);
u64 r84 = Fn_nn_os_7();
u64 v594 = At<u64>(G_710182C3A0, 0);
u64 m3262;
u64 m3256;
u64 m3273;
u64 m3274;
if (v594 == r84) {
m3256 = JUNK_X(6);
goto tail155;
}
{
u64 v595 = At<u64>(G_710182C3A8, 0);
u64 m3227;
u64 m3238;
u64 m3239;
if (v595 == r84) {
m3227 = 0x1;
m3238 = v595;
m3239 = v594;
} else {
u64 v596 = At<u64>(G_710182C3B0, 0);
u64 m3209;
u64 m3220;
u64 m3221;
if (v596 == r84) {
m3209 = 0x2;
m3220 = v595;
m3221 = v594;
} else {
u64 v597 = At<u64>(G_710182C3B8, 0);
u64 m3191;
u64 m3202;
u64 m3203;
if (v597 == r84) {
m3191 = 0x3;
m3202 = v595;
m3203 = v594;
} else {
u64 v598 = At<u64>(G_710182C3C0, 0);
u64 m3173;
u64 m3184;
u64 m3185;
if (v598 == r84) {
m3173 = 0x4;
m3184 = v595;
m3185 = v594;
} else {
u64 v599 = At<u64>(G_710182C3C8, 0);
u64 m3155;
u64 m3166;
u64 m3167;
if (v599 == r84) {
m3155 = 0x5;
m3166 = v595;
m3167 = v594;
} else {
u64 v600 = At<u64>(G_710182C3D0, 0);
u64 m3137;
u64 m3148;
u64 m3149;
if (v600 == r84) {
m3137 = 0x6;
m3148 = v595;
m3149 = v594;
} else {
u64 v601 = At<u64>(G_710182C3D8, 0);
u64 m3119;
u64 m3130;
u64 m3131;
if (v601 == r84) {
m3119 = 0x7;
m3130 = v595;
m3131 = v594;
} else {
u64 v602 = At<u64>(G_710182C3E0, 0);
u64 m3101;
u64 m3112;
u64 m3113;
if (v602 == r84) {
m3101 = 0x8;
m3112 = v595;
m3113 = v594;
} else {
u64 v603 = At<u64>(G_710182C3E8, 0);
u64 m3083;
u64 m3094;
u64 m3095;
if (v603 == r84) {
m3083 = 0x9;
m3094 = v595;
m3095 = v594;
} else {
u64 v604 = At<u64>(G_710182C3F0, 0);
u64 m3065;
u64 m3076;
u64 m3077;
if (v604 == r84) {
m3065 = 0xA;
m3076 = v595;
m3077 = v594;
} else {
u64 v605 = At<u64>(G_710182C3F8, 0);
u64 m3047;
u64 m3058;
u64 m3059;
if (v605 == r84) {
m3047 = 0xB;
m3058 = v595;
m3059 = v594;
} else {
u64 v606 = At<u64>(G_710182C400, 0);
u64 m3029;
u64 m3040;
u64 m3041;
if (v606 == r84) {
m3029 = 0xC;
m3040 = v595;
m3041 = v594;
} else {
u64 v607 = At<u64>(G_710182C408, 0);
u64 m3011;
u64 m3022;
u64 m3023;
if (v607 == r84) {
m3011 = 0xD;
m3022 = v595;
m3023 = v594;
} else {
u64 v608 = At<u64>(G_710182C410, 0);
u64 m2993;
u64 m3004;
u64 m3005;
if (v608 == r84) {
m2993 = 0xE;
m3004 = v595;
m3005 = v594;
} else {
u64 v609 = At<u64>(G_710182C418, 0);
u64 m2976;
u64 m2986;
u64 m2987;
if (v609 == r84) {
m2976 = 0xF;
m2986 = v595;
m2987 = v594;
} else {
u64 m2959;
u64 m2969;
u64 m2970;
u64 m2871;
u64 m2881;
if (v594 == 0) {
u64 m2652;
u64 m2662;
for (;;) {
u64 t426 = __atomic_load_n((u64*)(G_710182C3A0), __ATOMIC_ACQUIRE);
if (t426 == 0) {
u64 t427 = t426;
u32 t428 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0), &t427, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t428 == 0) {
m3256 = (u64)t428;
goto tail155;
} else {
continue;
}
} else {
u64 v610 = At<u64>(G_710182C3A8, 0);
if (v610 != 0) {
goto tail157;
} else {
goto tail156;
}
tail157:;
{
u64 v611 = At<u64>(G_710182C3B0, 0);
u64 m2597;
if (v611 == 0) {
u32 m2594;
for (;;) {
u64 t429 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t429 != 0) {
m2597 = t429;
goto tail159;
} else {
u64 t430 = t429;
u32 t431 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t430, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t431 != 0) {
continue;
} else {
m2594 = t431;
break;
}
}
}
m2652 = 0x2;
m2662 = (u64)m2594;
break;
} else {
m2597 = v610;
goto tail159;
}
tail159:;
{
u64 v612 = At<u64>(G_710182C3B8, 0);
if (v612 == 0) {
for (;;) {
u64 t432 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t432 != 0) {
goto tail161;
} else {
u64 t433 = t432;
u32 t434 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t433, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t434 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0x3;
m2662 = m2597;
break;
} else {
goto tail161;
}
tail161:;
{
u64 v613 = At<u64>(G_710182C3C0, 0);
if (v613 == 0) {
for (;;) {
u64 t435 = __atomic_load_n((u64*)(G_710182C3C0), __ATOMIC_ACQUIRE);
if (t435 != 0) {
goto tail163;
} else {
u64 t436 = t435;
u32 t437 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C0), &t436, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t437 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0x4;
m2662 = m2597;
break;
} else {
goto tail163;
}
tail163:;
{
u64 v614 = At<u64>(G_710182C3C8, 0);
if (v614 == 0) {
for (;;) {
u64 t438 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t438 != 0) {
goto tail165;
} else {
u64 t439 = t438;
u32 t440 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t439, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t440 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0x5;
m2662 = m2597;
break;
} else {
goto tail165;
}
tail165:;
{
u64 v615 = At<u64>(G_710182C3D0, 0);
if (v615 == 0) {
for (;;) {
u64 t441 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t441 != 0) {
goto tail167;
} else {
u64 t442 = t441;
u32 t443 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t442, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t443 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0x6;
m2662 = m2597;
break;
} else {
goto tail167;
}
tail167:;
{
u64 v616 = At<u64>(G_710182C3D8, 0);
if (v616 == 0) {
for (;;) {
u64 t444 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t444 != 0) {
goto tail169;
} else {
u64 t445 = t444;
u32 t446 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t445, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t446 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0x7;
m2662 = m2597;
break;
} else {
goto tail169;
}
tail169:;
{
u64 v617 = At<u64>(G_710182C3E0, 0);
if (v617 == 0) {
for (;;) {
u64 t447 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t447 != 0) {
goto tail171;
} else {
u64 t448 = t447;
u32 t449 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t448, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t449 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0x8;
m2662 = m2597;
break;
} else {
goto tail171;
}
tail171:;
{
u64 v618 = At<u64>(G_710182C3E8, 0);
if (v618 == 0) {
for (;;) {
u64 t450 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t450 != 0) {
goto tail173;
} else {
u64 t451 = t450;
u32 t452 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t451, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t452 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0x9;
m2662 = m2597;
break;
} else {
goto tail173;
}
tail173:;
{
u64 v619 = At<u64>(G_710182C3F0, 0);
if (v619 == 0) {
for (;;) {
u64 t453 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t453 != 0) {
goto tail175;
} else {
u64 t454 = t453;
u32 t455 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t454, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t455 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0xA;
m2662 = m2597;
break;
} else {
goto tail175;
}
tail175:;
{
u64 v620 = At<u64>(G_710182C3F8, 0);
if (v620 == 0) {
for (;;) {
u64 t456 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t456 != 0) {
goto tail177;
} else {
u64 t457 = t456;
u32 t458 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t457, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t458 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0xB;
m2662 = m2597;
break;
} else {
goto tail177;
}
tail177:;
{
u64 v621 = At<u64>(G_710182C400, 0);
if (v621 == 0) {
for (;;) {
u64 t459 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t459 != 0) {
goto tail179;
} else {
u64 t460 = t459;
u32 t461 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t460, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t461 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0xC;
m2662 = m2597;
break;
} else {
goto tail179;
}
tail179:;
{
u64 v622 = At<u64>(G_710182C408, 0);
if (v622 == 0) {
for (;;) {
u64 t462 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t462 != 0) {
goto tail181;
} else {
u64 t463 = t462;
u32 t464 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t463, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t464 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0xD;
m2662 = m2597;
break;
} else {
goto tail181;
}
tail181:;
{
u64 v623 = At<u64>(G_710182C410, 0);
if (v623 == 0) {
for (;;) {
u64 t465 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t465 != 0) {
goto tail183;
} else {
u64 t466 = t465;
u32 t467 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t466, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t467 != 0) {
continue;
} else {
break;
}
}
}
m2652 = 0xE;
m2662 = m2597;
break;
} else {
goto tail183;
}
tail183:;
{
u64 v624 = At<u64>(G_710182C418, 0);
if (v624 == 0) {
u32 m2647;
for (;;) {
u64 t468 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t468 != 0) {
m2647 = 0x0;
break;
} else {
u64 t469 = t468;
u32 t470 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t469, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t470 != 0) {
continue;
} else {
m2647 = 0x1;
break;
}
}
}
u64 t471 = (u64)((m2647 != 0x0u) ? 0xFull : ~0x0ull);
m2652 = t471;
m2662 = m2597;
break;
} else {
m2652 = 0xFFFFFFFFFFFFFFFF;
m2662 = m2597;
break;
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
}
}
}
m2871 = m2652;
m2881 = m2662;
} else {
u64 m2855;
u64 m2865;
if (v595 == 0) {
goto tail156;
} else {
goto tail185;
}
tail185:;
{
u64 v625 = At<u64>(G_710182C3B0, 0);
u64 m2839;
u64 m2667;
u64 m2849;
if (!(v625 == 0)) {
m2667 = v595;
goto tail187;
}
{
u32 m2664;
for (;;) {
u64 t472 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t472 != 0) {
m2667 = t472;
goto tail187;
} else {
u64 t473 = t472;
u32 t474 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t473, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t474 != 0) {
continue;
} else {
m2664 = t474;
break;
}
}
}
m2839 = 0x2;
m2849 = (u64)m2664;
goto tail188;
}
tail187:;
{
u64 v626 = At<u64>(G_710182C3B8, 0);
u64 m2824;
if (!(v626 == 0)) {
goto tail189;
}
{
for (;;) {
u64 t475 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t475 != 0) {
goto tail189;
} else {
u64 t476 = t475;
u32 t477 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t476, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t477 != 0) {
continue;
} else {
break;
}
}
}
m2824 = 0x3;
goto tail190;
}
tail189:;
{
u64 v627 = At<u64>(G_710182C3C0, 0);
u64 m2810;
if (!(v627 == 0)) {
goto tail191;
}
{
for (;;) {
u64 t478 = __atomic_load_n((u64*)(G_710182C3C0), __ATOMIC_ACQUIRE);
if (t478 != 0) {
goto tail191;
} else {
u64 t479 = t478;
u32 t480 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C0), &t479, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t480 != 0) {
continue;
} else {
break;
}
}
}
m2810 = 0x4;
goto tail192;
}
tail191:;
{
u64 v628 = At<u64>(G_710182C3C8, 0);
u64 m2797;
if (!(v628 == 0)) {
goto tail193;
}
{
for (;;) {
u64 t481 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t481 != 0) {
goto tail193;
} else {
u64 t482 = t481;
u32 t483 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t482, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t483 != 0) {
continue;
} else {
break;
}
}
}
m2797 = 0x5;
goto tail194;
}
tail193:;
{
u64 v629 = At<u64>(G_710182C3D0, 0);
u64 m2785;
if (!(v629 == 0)) {
goto tail195;
}
{
for (;;) {
u64 t484 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t484 != 0) {
goto tail195;
} else {
u64 t485 = t484;
u32 t486 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t485, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t486 != 0) {
continue;
} else {
break;
}
}
}
m2785 = 0x6;
goto tail196;
}
tail195:;
{
u64 v630 = At<u64>(G_710182C3D8, 0);
u64 m2774;
if (!(v630 == 0)) {
goto tail197;
}
{
for (;;) {
u64 t487 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t487 != 0) {
goto tail197;
} else {
u64 t488 = t487;
u32 t489 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t488, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t489 != 0) {
continue;
} else {
break;
}
}
}
m2774 = 0x7;
goto tail198;
}
tail197:;
{
u64 v631 = At<u64>(G_710182C3E0, 0);
u64 m2763;
if (!(v631 == 0)) {
goto tail199;
}
{
for (;;) {
u64 t490 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t490 != 0) {
goto tail199;
} else {
u64 t491 = t490;
u32 t492 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t491, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t492 != 0) {
continue;
} else {
break;
}
}
}
m2763 = 0x8;
goto tail200;
}
tail199:;
{
u64 v632 = At<u64>(G_710182C3E8, 0);
u64 m2754;
if (!(v632 == 0)) {
goto tail201;
}
{
for (;;) {
u64 t493 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t493 != 0) {
goto tail201;
} else {
u64 t494 = t493;
u32 t495 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t494, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t495 != 0) {
continue;
} else {
break;
}
}
}
m2754 = 0x9;
goto tail202;
}
tail201:;
{
u64 v633 = At<u64>(G_710182C3F0, 0);
u64 m2746;
if (!(v633 == 0)) {
goto tail203;
}
{
for (;;) {
u64 t496 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t496 != 0) {
goto tail203;
} else {
u64 t497 = t496;
u32 t498 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t497, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t498 != 0) {
continue;
} else {
break;
}
}
}
m2746 = 0xA;
goto tail204;
}
tail203:;
{
u64 v634 = At<u64>(G_710182C3F8, 0);
u64 m2739;
if (!(v634 == 0)) {
goto tail205;
}
{
for (;;) {
u64 t499 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t499 != 0) {
goto tail205;
} else {
u64 t500 = t499;
u32 t501 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t500, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t501 != 0) {
continue;
} else {
break;
}
}
}
m2739 = 0xB;
goto tail206;
}
tail205:;
{
u64 v635 = At<u64>(G_710182C400, 0);
u64 m2733;
if (!(v635 == 0)) {
goto tail207;
}
{
for (;;) {
u64 t502 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t502 != 0) {
goto tail207;
} else {
u64 t503 = t502;
u32 t504 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t503, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t504 != 0) {
continue;
} else {
break;
}
}
}
m2733 = 0xC;
goto tail208;
}
tail207:;
{
u64 v636 = At<u64>(G_710182C408, 0);
u64 m2728;
if (!(v636 == 0)) {
goto tail209;
}
{
for (;;) {
u64 t505 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t505 != 0) {
goto tail209;
} else {
u64 t506 = t505;
u32 t507 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t506, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t507 != 0) {
continue;
} else {
break;
}
}
}
m2728 = 0xD;
goto tail210;
}
tail209:;
{
u64 v637 = At<u64>(G_710182C410, 0);
u64 m2723;
if (!(v637 == 0)) {
goto tail211;
}
{
for (;;) {
u64 t508 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t508 != 0) {
goto tail211;
} else {
u64 t509 = t508;
u32 t510 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t509, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t510 != 0) {
continue;
} else {
break;
}
}
}
m2723 = 0xE;
goto tail212;
}
tail211:;
{
u64 v638 = At<u64>(G_710182C418, 0);
u64 m2719;
if (v638 == 0) {
u32 m2717;
for (;;) {
u64 t511 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t511 != 0) {
m2717 = 0x0;
break;
} else {
u64 t512 = t511;
u32 t513 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t512, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t513 != 0) {
continue;
} else {
m2717 = 0x1;
break;
}
}
}
u64 t514 = (u64)((m2717 != 0x0u) ? 0xFull : ~0x0ull);
m2719 = t514;
} else {
m2719 = 0xFFFFFFFFFFFFFFFF;
}
m2723 = m2719;
}
tail212:;
m2728 = m2723;
}
tail210:;
m2733 = m2728;
}
tail208:;
m2739 = m2733;
}
tail206:;
m2746 = m2739;
}
tail204:;
m2754 = m2746;
}
tail202:;
m2763 = m2754;
}
tail200:;
m2774 = m2763;
}
tail198:;
m2785 = m2774;
}
tail196:;
m2797 = m2785;
}
tail194:;
m2810 = m2797;
}
tail192:;
m2824 = m2810;
}
tail190:;
m2839 = m2824;
m2849 = m2667;
}
tail188:;
m2855 = m2839;
m2865 = m2849;
}
m2871 = m2855;
m2881 = m2865;
}
m2959 = m2871;
m2969 = m2881;
m2970 = v594;
goto tail213;
tail156:;
{
u64 m2942;
u64 m2952;
u64 m2953;
for (;;) {
u64 t515 = __atomic_load_n((u64*)(G_710182C3A8), __ATOMIC_ACQUIRE);
if (t515 != 0) {
u64 v639 = At<u64>(G_710182C3B0, 0);
u64 m2887;
if (v639 == 0) {
u32 m2884;
for (;;) {
u64 t516 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t516 != 0) {
m2887 = t516;
goto tail214;
} else {
u64 t517 = t516;
u32 t518 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t517, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t518 != 0) {
continue;
} else {
m2884 = t518;
break;
}
}
}
m2942 = 0x2;
m2952 = (u64)m2884;
m2953 = t515;
break;
} else {
m2887 = (u64)(u64)G_710182C3A8;
goto tail214;
}
tail214:;
{
u64 v640 = At<u64>(G_710182C3B8, 0);
if (v640 == 0) {
for (;;) {
u64 t519 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t519 != 0) {
goto tail216;
} else {
u64 t520 = t519;
u32 t521 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t520, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t521 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0x3;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail216;
}
tail216:;
{
u64 v641 = At<u64>(G_710182C3C0, 0);
if (v641 == 0) {
for (;;) {
u64 t522 = __atomic_load_n((u64*)(G_710182C3C0), __ATOMIC_ACQUIRE);
if (t522 != 0) {
goto tail218;
} else {
u64 t523 = t522;
u32 t524 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C0), &t523, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t524 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0x4;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail218;
}
tail218:;
{
u64 v642 = At<u64>(G_710182C3C8, 0);
if (v642 == 0) {
for (;;) {
u64 t525 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t525 != 0) {
goto tail220;
} else {
u64 t526 = t525;
u32 t527 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t526, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t527 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0x5;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail220;
}
tail220:;
{
u64 v643 = At<u64>(G_710182C3D0, 0);
if (v643 == 0) {
for (;;) {
u64 t528 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t528 != 0) {
goto tail222;
} else {
u64 t529 = t528;
u32 t530 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t529, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t530 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0x6;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail222;
}
tail222:;
{
u64 v644 = At<u64>(G_710182C3D8, 0);
if (v644 == 0) {
for (;;) {
u64 t531 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t531 != 0) {
goto tail224;
} else {
u64 t532 = t531;
u32 t533 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t532, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t533 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0x7;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail224;
}
tail224:;
{
u64 v645 = At<u64>(G_710182C3E0, 0);
if (v645 == 0) {
for (;;) {
u64 t534 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t534 != 0) {
goto tail226;
} else {
u64 t535 = t534;
u32 t536 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t535, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t536 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0x8;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail226;
}
tail226:;
{
u64 v646 = At<u64>(G_710182C3E8, 0);
if (v646 == 0) {
for (;;) {
u64 t537 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t537 != 0) {
goto tail228;
} else {
u64 t538 = t537;
u32 t539 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t538, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t539 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0x9;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail228;
}
tail228:;
{
u64 v647 = At<u64>(G_710182C3F0, 0);
if (v647 == 0) {
for (;;) {
u64 t540 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t540 != 0) {
goto tail230;
} else {
u64 t541 = t540;
u32 t542 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t541, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t542 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0xA;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail230;
}
tail230:;
{
u64 v648 = At<u64>(G_710182C3F8, 0);
if (v648 == 0) {
for (;;) {
u64 t543 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t543 != 0) {
goto tail232;
} else {
u64 t544 = t543;
u32 t545 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t544, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t545 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0xB;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail232;
}
tail232:;
{
u64 v649 = At<u64>(G_710182C400, 0);
if (v649 == 0) {
for (;;) {
u64 t546 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t546 != 0) {
goto tail234;
} else {
u64 t547 = t546;
u32 t548 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t547, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t548 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0xC;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail234;
}
tail234:;
{
u64 v650 = At<u64>(G_710182C408, 0);
if (v650 == 0) {
for (;;) {
u64 t549 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t549 != 0) {
goto tail236;
} else {
u64 t550 = t549;
u32 t551 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t550, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t551 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0xD;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail236;
}
tail236:;
{
u64 v651 = At<u64>(G_710182C410, 0);
if (v651 == 0) {
for (;;) {
u64 t552 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t552 != 0) {
goto tail238;
} else {
u64 t553 = t552;
u32 t554 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t553, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t554 != 0) {
continue;
} else {
break;
}
}
}
m2942 = 0xE;
m2952 = m2887;
m2953 = t515;
break;
} else {
goto tail238;
}
tail238:;
{
u64 v652 = At<u64>(G_710182C418, 0);
if (v652 == 0) {
u32 m2937;
for (;;) {
u64 t555 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t555 != 0) {
m2937 = 0x0;
break;
} else {
u64 t556 = t555;
u32 t557 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t556, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t557 != 0) {
continue;
} else {
m2937 = 0x1;
break;
}
}
}
u64 t558 = (u64)((m2937 != 0x0u) ? 0xFull : ~0x0ull);
m2942 = t558;
m2952 = m2887;
m2953 = t515;
break;
} else {
m2942 = 0xFFFFFFFFFFFFFFFF;
m2952 = m2887;
m2953 = t515;
break;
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
} else {
u64 t559 = t515;
u32 t560 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A8), &t559, r84, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t560 != 0) {
continue;
} else {
m2942 = 0x1;
m2952 = (u64)(u64)G_710182C3A8;
m2953 = (u64)t560;
break;
}
}
}
m2959 = m2942;
m2969 = m2952;
m2970 = m2953;
}
tail213:;
m2976 = m2959;
m2986 = m2969;
m2987 = m2970;
}
m2993 = m2976;
m3004 = m2986;
m3005 = m2987;
}
m3011 = m2993;
m3022 = m3004;
m3023 = m3005;
}
m3029 = m3011;
m3040 = m3022;
m3041 = m3023;
}
m3047 = m3029;
m3058 = m3040;
m3059 = m3041;
}
m3065 = m3047;
m3076 = m3058;
m3077 = m3059;
}
m3083 = m3065;
m3094 = m3076;
m3095 = m3077;
}
m3101 = m3083;
m3112 = m3094;
m3113 = m3095;
}
m3119 = m3101;
m3130 = m3112;
m3131 = m3113;
}
m3137 = m3119;
m3148 = m3130;
m3149 = m3131;
}
m3155 = m3137;
m3166 = m3148;
m3167 = m3149;
}
m3173 = m3155;
m3184 = m3166;
m3185 = m3167;
}
m3191 = m3173;
m3202 = m3184;
m3203 = m3185;
}
m3209 = m3191;
m3220 = m3202;
m3221 = m3203;
}
m3227 = m3209;
m3238 = m3220;
m3239 = m3221;
}
m3262 = m3227;
m3273 = m3238;
m3274 = m3239;
goto tail240;
}
tail155:;
{
m3262 = 0x0;
m3273 = m3256;
m3274 = v594;
}
tail240:;
u64 t561 = (u64)((u64)(u64)G_710182C3A0 + (m3262 << 1));
u32 v653 = (u32)At<u16>((void*)t561, 0x80);
At<u16>((void*)t561, 0x80) = 0x100;
At<u16>(frame, 0x3F4) = (u16)v653;
At<void*>(frame, 0x38) = (u8*)m2317 + 0x48;
At<void*>(frame, 0x40) = (u8*)m2317 + 0x70;
u64 r85 = Fn_AllocTagged(0x80, 0x0, 0x1, 0x8, G_71013B3A56, 0x0, m3273, m3274);
At<u8>((void*)r85, 0x0) = 0x0;
At<u8>(frame, 0x3E0) = 0x1;
At<u64>((void*)r85, 0x8) = 0x0;
At<u64>((void*)r85, 0x10) = 0x0;
At<u64>((void*)r85, 0x18) = 0x0;
At<u64>(frame, 0x3E8) = r85;
At<u64>((void*)r85, 0x20) = r85;
At<u64>((void*)r85, 0x28) = 0x0;
At<u64>((void*)r85, 0x30) = 0x0;
At<u64>((void*)r85, 0x38) = r85;
At<u64>((void*)r85, 0x40) = 0x0;
At<u64>((void*)r85, 0x48) = 0x0;
At<u64>((void*)r85, 0x50) = r85;
At<u64>((void*)r85, 0x58) = 0x0;
At<u64>((void*)r85, 0x60) = 0x0;
At<u64>((void*)r85, 0x68) = r85;
At<u64>((void*)r85, 0x70) = 0x0;
At<u64>((void*)r85, 0x78) = 0x0;
u64 m3276;
if ((u32)m2592 != 0) {
u64 t562 = (u64)((u64)(u32)m2592 << 1);
m3276 = t562;
} else {
m3276 = 0x0;
}
u64 t563 = (u64)(((u64)t425 & 0xFFFFFFFF) << 2);
u64 m3277;
u32 m3278;
if (t425 != 0) {
u64 t564 = (u64)((u64)((u64)m3276 + 0x3) & 0x3FFFFFFFCull);
u64 t565 = (u64)(t564 + t563);
m3277 = t565;
m3278 = 0x4;
} else {
m3277 = m3276;
m3278 = 0x1;
}
u64 t566 = (u64)((m2592 & 0xFFFFFFFF) << 3);
At<u64>(frame, 0x58) = t566;
u64 m3280;
u32 m3281;
if ((u32)m2592 != 0) {
u64 t567 = (u64)((u64)((u64)m3277 + 0x7) & 0xFFFFFFFF8ull);
u64 t568 = (u64)(t567 + t566);
m3280 = t568;
m3281 = 0x8;
} else {
m3280 = m3277;
m3281 = m3278;
}
Pair2 p86 = ((Pair2 (*)(u64, u32, u32, u32, void*, u64, u32, u32))Fn_AllocTagged)(m3280, 0x2, 0x1, (u64)m3281, G_71013B3A56, (u64)(u64)G_710139F555, 0x0, 0x0);
u64 r86 = p86.x;
u64 y86 = p86.y;
u32 v654 = (u32)At<u8>((void*)r85, 0x0);
u32 t569 = (u32)((r86 != 0x0ull) ? 1 : 0);
u64 m3303;
u64 m3304;
f32 m3299;
f32 m3300;
f32 m3301;
f32 m3302;
if (v654 != 0) {
u64 v655 = At<u64>((void*)r85, 0x8);
u64 m3295;
u64 m3296;
f32 m3291;
f32 m3292;
f32 m3293;
f32 m3294;
if (v655 == 0) {
m3295 = r86;
m3296 = v655;
m3291 = JUNK_S(0);
m3292 = JUNK_S(1);
m3293 = JUNK_S(2);
m3294 = JUNK_S(3);
} else {
u64 v656 = At<u64>(G_710182C348, 0x10);
u64 v657 = At<u64>(G_710182C348, 0);
u64 t570 = (u64)(v655 - v657);
u64 t571 = (u64)(t570 >> 17);
u64 t572 = (u64)(t571 & 0x7FFFFFFFFFF8ull);
u64 t573 = (u64)((u8*)v656) + t572;
u64 v658 = At<u64>((void*)t573, 0x0);
u64 v659 = At<u64>(G_710182C368, 0);
u64 t574 = (u64)((v658 == 0x0ull) ? v659 : v658);
u64 m3287;
u64 m3288;
f32 m3283;
f32 m3284;
f32 m3285;
f32 m3286;
if (t574 == 0) {
m3287 = t574;
m3288 = v655;
m3283 = JUNK_S(0);
m3284 = JUNK_S(1);
m3285 = JUNK_S(2);
m3286 = JUNK_S(3);
} else {
u64 v660 = At<u64>((void*)t574, 0x0);
u64 v661 = At<u64>((void*)v660, 0x30);
Floats4f r87 = ((Floats4f (*)(u64, u64))v661)(t574, v655);
u64 xj87_0 = JUNK_X(0);
u64 xj87_1 = JUNK_X(1);
m3287 = xj87_0;
m3288 = xj87_1;
m3283 = r87.f0;
m3284 = r87.f1;
m3285 = r87.f2;
m3286 = r87.f3;
}
m3295 = m3287;
m3296 = m3288;
m3291 = m3283;
m3292 = m3284;
m3293 = m3285;
m3294 = m3286;
}
m3303 = m3295;
m3304 = m3296;
m3299 = m3291;
m3300 = m3292;
m3301 = m3293;
m3302 = m3294;
} else {
m3303 = r86;
m3304 = y86;
m3299 = JUNK_S(0);
m3300 = JUNK_S(1);
m3301 = JUNK_S(2);
m3302 = JUNK_S(3);
}
At<u8>((void*)r85, 0x0) = (u8)t569;
At<u64>((void*)r85, 0x18) = 0x0;
At<u64>((void*)r85, 0x8) = r86;
At<u64>((void*)r85, 0x10) = m3280;
u64 v662 = At<u64>(frame, 0x3E8);
u64 v663 = (u64)(s32)At<u32>((void*)v662, 0x5C);
u64 m3317;
u64 m3316;
u64 m3315;
if (v663 >= (u64)(u32)m2592) {
u64 v664 = At<u64>(frame, 0xA0);
m3317 = v662;
m3316 = v664;
m3315 = 0x0;
} else {
u64 v665 = At<u64>((void*)v662, 0x50);
u64 v666 = At<u64>(frame, 0xA0);
u64 v667 = At<u64>((void*)v665, 0x8);
u64 v668 = At<u64>((void*)v665, 0x18);
u64 t575 = (u64)(v667 + v668);
u64 t576 = (u64)(v668 + (u64)(u32)m2592);
At<u64>((void*)v665, 0x18) = t576;
u64 v669 = (u64)(s32)At<u32>((void*)v662, 0x58);
u64 m3310;
u64 m3312;
u64 m3311;
if ((u32)v669 != 0) {
u64 v670 = At<u64>((void*)v662, 0x60);
u64 l106 = v669;
u64 l107 = v670;
u64 l108 = t575;
for (;;) {
u32 v671 = (u32)At<u8>((void*)l107, 0x0);
u64 t577 = (u64)(l106 - 0x1ull);
At<u8>((void*)l108, 0x0) = (u8)v671;
if (l106 != 0x1ull) {
u64 nl106 = t577;
u64 nl107 = (u64)((u64)l107 + 0x1);
u64 nl108 = (u64)((u64)l108 + 0x1);
l106 = nl106;
l107 = nl107;
l108 = nl108;
continue;
} else {
break;
}
}
u64 v672 = At<u64>(frame, 0x3E8);
u64 v673 = At<u64>(frame, 0xA0);
m3310 = v672;
m3312 = v673;
m3311 = (u64)((u64)l108 + 0x1);
} else {
m3310 = v662;
m3312 = v666;
m3311 = 0x0;
}
At<u64>((void*)v662, 0x60) = t575;
At<u32>((void*)v662, 0x5C) = (u32)m2592;
m3317 = m3310;
m3316 = m3312;
m3315 = m3311;
}
u64 v674 = (u64)(s32)At<u32>((void*)m3317, 0x74);
u64 m3329;
u64 m3328;
u64 m3327;
if (v674 >= (u64)(u32)m2592) {
m3329 = m3317;
m3328 = m3316;
m3327 = m3315;
} else {
u64 v675 = At<u64>((void*)m3317, 0x68);
u64 v676 = At<u64>((void*)v675, 0x8);
u64 v677 = At<u64>((void*)v675, 0x18);
u64 t578 = (u64)(v676 + v677);
u64 t579 = (u64)(v677 + (u64)(u32)m2592);
At<u64>((void*)v675, 0x18) = t579;
u64 v678 = (u64)(s32)At<u32>((void*)m3317, 0x70);
u64 m3322;
u64 m3324;
u64 m3323;
if ((u32)v678 != 0) {
u64 v679 = At<u64>((void*)m3317, 0x78);
u64 l109 = v678;
u64 l110 = v679;
u64 l111 = t578;
for (;;) {
u32 v680 = (u32)At<u8>((void*)l110, 0x0);
u64 t580 = (u64)(l109 - 0x1ull);
At<u8>((void*)l111, 0x0) = (u8)v680;
if (l109 != 0x1ull) {
u64 nl109 = t580;
u64 nl110 = (u64)((u64)l110 + 0x1);
u64 nl111 = (u64)((u64)l111 + 0x1);
l109 = nl109;
l110 = nl110;
l111 = nl111;
continue;
} else {
break;
}
}
u64 v681 = At<u64>(frame, 0x3E8);
u64 v682 = At<u64>(frame, 0xA0);
m3322 = v681;
m3324 = v682;
m3323 = (u64)((u64)l111 + 0x1);
} else {
m3322 = m3317;
m3324 = m3316;
m3323 = m3315;
}
At<u64>((void*)m3317, 0x78) = t578;
At<u32>((void*)m3317, 0x74) = (u32)m2592;
m3329 = m3322;
m3328 = m3324;
m3327 = m3323;
}
u64 v683 = (u64)(s32)At<u32>((void*)m3329, 0x2C);
u64 m3341;
u64 m3342;
u64 m3343;
u64 m3340;
if (v683 >= (u64)t425) {
m3341 = m3329;
m3342 = m3328;
m3343 = v683;
m3340 = m3327;
} else {
u64 v684 = At<u64>((void*)m3329, 0x20);
u64 v685 = At<u64>((void*)v684, 0x8);
u64 v686 = At<u64>((void*)v684, 0x18);
u64 t581 = (u64)(v685 + v686);
u64 t582 = (u64)(t581 + 0x3ull);
u64 t583 = (u64)(v686 - t581);
u64 t584 = (u64)(t582 & 0xFFFFFFFFFFFFFFFCull);
u64 t585 = (u64)(t583 + t563);
u64 t586 = (u64)(t585 + t584);
At<u64>((void*)v684, 0x18) = t586;
u64 v687 = (u64)(s32)At<u32>((void*)m3329, 0x28);
u64 m3336;
u64 m3337;
u64 m3335;
if ((u32)v687 != 0) {
u64 v688 = At<u64>((void*)m3329, 0x30);
u64 t587 = (u64)(v687 << 2);
u64 l112 = v688;
u64 l113 = t587;
u64 l114 = t584;
for (;;) {
u32 v689 = At<u32>((void*)l112, 0x0);
u64 t588 = (u64)(l113 - 0x4ull);
At<u32>((void*)l114, 0x0) = v689;
if (l113 != 0x4ull) {
u64 nl112 = (u64)((u64)l112 + 0x4);
u64 nl113 = t588;
u64 nl114 = (u64)((u64)l114 + 0x4);
l112 = nl112;
l113 = nl113;
l114 = nl114;
continue;
} else {
break;
}
}
u64 v690 = At<u64>(frame, 0x3E8);
u64 v691 = At<u64>(frame, 0xA0);
m3336 = v690;
m3337 = v691;
m3335 = (u64)((u64)l114 + 0x4);
} else {
m3336 = m3329;
m3337 = m3328;
m3335 = t581;
}
At<u64>((void*)m3329, 0x30) = t584;
At<u32>((void*)m3329, 0x2C) = t425;
m3341 = m3336;
m3342 = m3337;
m3343 = t584;
m3340 = m3335;
}
At<u32>((void*)m3329, 0x28) = t425;
u64 v692 = (u64)(s32)At<u32>((void*)m3341, 0x44);
u64 m3355;
u64 m3356;
u64 m3357;
u64 m3359;
u64 m3354;
if (v692 >= (u64)(u32)m2592) {
u64 v693 = At<u64>(frame, 0x60);
m3355 = m3341;
m3356 = v693;
m3357 = m3342;
m3359 = m3343;
m3354 = m3340;
} else {
u64 v694 = At<u64>((void*)m3341, 0x38);
u64 v695 = At<u64>((void*)v694, 0x8);
u64 v696 = At<u64>((void*)v694, 0x18);
u64 t589 = (u64)(v695 + v696);
u64 t590 = (u64)(t589 + 0x7ull);
u64 t591 = (u64)(v696 - t589);
u64 v697 = At<u64>(frame, 0x58);
u64 v698 = At<u64>(frame, 0x60);
u64 t592 = (u64)(t590 & 0xFFFFFFFFFFFFFFF8ull);
u64 t593 = (u64)(t591 + v697);
u64 t594 = (u64)(t593 + t592);
At<u64>((void*)v694, 0x18) = t594;
u64 v699 = (u64)(s32)At<u32>((void*)m3341, 0x40);
u64 m3351;
u64 m3349;
u64 m3350;
u64 m3348;
if ((u32)v699 != 0) {
u64 v700 = At<u64>((void*)m3341, 0x48);
u64 t595 = (u64)(v699 << 3);
u64 m3345;
u64 l115 = t595;
u64 l116 = t592;
u64 l117 = v700;
for (;;) {
u64 v701 = At<u64>((void*)l117, 0x0);
u64 t596 = (u64)(l115 - 0x8ull);
At<u64>((void*)l116, 0x0) = v701;
if (l115 != 0x8ull) {
u64 nl115 = t596;
u64 nl116 = (u64)((u64)l116 + 0x8);
u64 nl117 = (u64)((u64)l117 + 0x8);
l115 = nl115;
l116 = nl116;
l117 = nl117;
continue;
} else {
m3345 = v701;
break;
}
}
u64 v702 = At<u64>(frame, 0x3E8);
u64 v703 = At<u64>(frame, 0xA0);
u64 v704 = At<u64>(frame, 0x60);
m3351 = v702;
m3349 = v704;
m3350 = v703;
m3348 = m3345;
} else {
m3351 = m3341;
m3349 = v698;
m3350 = m3342;
m3348 = m3340;
}
At<u64>((void*)m3341, 0x48) = t592;
At<u32>((void*)m3341, 0x44) = (u32)m2592;
m3355 = m3351;
m3356 = m3349;
m3357 = m3350;
m3359 = m3351;
m3354 = m3348;
}
u64 v705 = (u64)(s32)At<u32>((void*)m3355, 0x28);
u64 m3371;
u64 m3372;
u64 m3381;
f32 m3367;
f32 m3368;
f32 m3369;
f32 m3370;
u64 m3375;
if ((u32)v705 == 0) {
m3371 = m3303;
m3372 = m3304;
m3381 = m3359;
m3367 = m3299;
m3368 = m3300;
m3369 = m3301;
m3370 = m3302;
m3375 = m3354;
} else {
u64 v706 = At<u64>((void*)m3355, 0x30);
u64 t597 = (u64)(v705 << 2);
u64 v707 = At<u64>(G_7101823660, 0);
u64 m3364;
u64 m3365;
f32 m3360;
f32 m3361;
f32 m3362;
f32 m3363;
u64 l118 = m3303;
u64 l119 = t597;
u64 l120 = v706;
for (;;) {
u64 v708 = At<u64>((void*)v707, 0x0);
Floats4f r88 = ((Floats4f (*)(u64, u64))v708)(l120, JUNK_X(1));
u64 xj88_0 = JUNK_X(0);
u64 xj88_1 = JUNK_X(1);
u64 t598 = (u64)(l119 - 0x4ull);
if (l119 != 0x4ull) {
u64 nl118 = xj88_0;
u64 nl119 = t598;
u64 nl120 = (u64)((u64)l120 + 0x4);
l118 = nl118;
l119 = nl119;
l120 = nl120;
continue;
} else {
m3364 = xj88_0;
m3365 = xj88_1;
m3360 = r88.f0;
m3361 = r88.f1;
m3362 = r88.f2;
m3363 = r88.f3;
break;
}
}
m3371 = m3364;
m3372 = m3365;
m3381 = 0x0;
m3367 = m3360;
m3368 = m3361;
m3369 = m3362;
m3370 = m3363;
m3375 = 0x0;
}
u64 v709 = At<u64>(frame, 0x70);
f32 m3463;
f32 m3464;
f32 m3465;
f32 m3466;
u64 m3471;
u64 m3481;
if (v586 == 0) {
m3463 = m3367;
m3464 = m3368;
m3465 = m3369;
m3466 = m3370;
m3471 = m3375;
m3481 = m3357;
} else {
At<u32>(frame, 0x58) = 0x0;
f32 m3444;
f32 m3445;
f32 m3446;
f32 m3447;
u64 m3451;
u64 m3460;
u64 l121 = m3371;
u64 l122 = m3372;
u64 l123 = v709;
u64 l124 = 0x1C;
u64 l125 = 0x0;
u64 l126 = m3355;
u64 l127 = 0x0;
u64 l128 = (u64)v586;
u64 l129 = 0x0;
u64 l130 = m3356;
u64 l131 = m3357;
u64 l132 = m3381;
for (;;) {
u64 m3438;
u64 m3430;
u64 m3431;
u64 m3432;
u64 m3433;
u64 m3434;
u64 m3437;
u64 m3439;
u64 m3440;
u64 m3441;
u64 m3443;
f32 m3426;
f32 m3427;
f32 m3428;
f32 m3429;
if ((((u32)l128 >> 0) & 1) == 0) {
m3438 = l128;
m3430 = l121;
m3431 = l122;
m3432 = l123;
m3433 = l124;
m3434 = l125;
m3437 = l126;
m3439 = l129;
m3440 = l130;
m3441 = l131;
m3443 = l132;
m3426 = JUNK_S(0);
m3427 = JUNK_S(1);
m3428 = JUNK_S(2);
m3429 = JUNK_S(3);
} else {
u32 m3382;
u64 l133 = l129;
u64 l134 = l132;
for (;;) {
u32 t599 = (u32)((u32)l133 + 0x1u);
u64 t600 = (u64)(((u64)(u32)l133 & 0xFFFFFFFF) << 3);
u64 t601 = (u64)((u8*)l130) + t600;
u32 v710 = At<u32>((void*)t601, 0x0);
if (v710 != (u32)l127) {
u64 nl133 = (u64)t599;
u64 nl134 = (u64)v710;
l133 = nl133;
l134 = nl134;
continue;
} else {
m3382 = t599;
break;
}
}
u32 t602 = (u32)(m3382 - 0x1u);
u32 m3384;
u64 l135 = l125;
for (;;) {
u64 t603 = (u64)((u64)(u64)(u32)(u32)l135 * (u64)(u64)(u32)(u32)l124);
u32 t604 = (u32)((u32)l135 + 0x1u);
u64 t605 = (u64)((u8*)l123) + t603;
u32 v711 = At<u32>((void*)t605, 0x0);
if (v711 != (u32)l127) {
l135 = (u64)t604;
continue;
} else {
m3384 = t604;
break;
}
}
u64 t606 = (u64)(l123 + (u64)(u64)(u32)(u32)l135 * (u64)(u64)(u32)(u32)l124);
u32 v712 = (u32)At<u8>((void*)t606, 0x4);
u32 v713 = At<u32>((void*)t606, 0x8);
u32 t607 = (u32)(v713 + 0x10u);
u32 t608 = (u32)((v712 == 0x1u) ? t607 : v713);
u64 t609 = (u64)((frame + 0xA8)) + (u64)t608;
u32 v714 = (u32)At<u8>((void*)t609, 0x0);
u32 m3424;
u64 m3421;
u64 m3418;
u64 m3417;
u64 m3416;
u64 m3422;
u64 m3423;
if (v714 != 0xFFu) {
u64 v715 = At<u64>(frame, 0xA0);
m3424 = v714;
m3421 = l126;
m3418 = (u64)(u32)l133;
m3417 = l124;
m3416 = l123;
m3422 = l128;
m3423 = v715;
} else {
u32 v716 = At<u32>((void*)l126, 0x40);
u32 v717 = At<u32>((void*)l126, 0x44);
At<u64>(frame, 0x50) = (u64)(u32)l133;
At<u32>(frame, 0x4C) = (u32)l128;
u32 m3396;
u64 m3394;
u64 m3393;
if ((s32)v716 >= (s32)v717) {
u32 t610 = (u32)(v717 << 1);
u32 t611 = (u32)((v717 == 0x0u) ? 0x4u : t610);
u64 t612 = (u64)(s32)t611;
Fn_7100015AE8((u8*)l126 + 0x38, t612);
u64 v718 = At<u64>(frame, 0x70);
u32 v719 = At<u32>((void*)l126, 0x40);
m3396 = v719;
m3394 = 0x1C;
m3393 = v718;
} else {
m3396 = v716;
m3394 = l124;
m3393 = l123;
}
u64 v720 = At<u64>((void*)l126, 0x48);
u32 t613 = (u32)(m3396 + 0x1u);
u64 t614 = (u64)(m3393 + (u64)(u64)(u32)(u32)l135 * (u64)(u64)(u32)(u32)m3394);
At<u32>((void*)l126, 0x40) = t613;
u64 t615 = (u64)((u8*)v720) + ((u64)(s32)m3396 << 3);
At<u64>((void*)t615, 0x0) = 0x0;
u32 v721 = At<u32>(frame, 0x58);
u64 v722 = At<u64>(frame, 0x3E8);
u32 v723 = At<u32>((void*)t614, 0x10);
u64 v724 = At<u64>((void*)v722, 0x48);
u64 t616 = (u64)(v724 + ((u64)(u32)v721 << 3));
u64 v725 = At<u64>(G_7101823678, 0);
u64 v726 = At<u64>((void*)v725, 0x0);
((void (*)(u64, u32))v726)(t616, (u64)v723);
u32 v727 = At<u32>((void*)t614, 0x18);
u64 v728 = At<u64>(G_7101823680, 0);
u64 v729 = At<u64>((void*)v728, 0x0);
((void (*)(u64, u32))v729)(t616, (u64)v727);
u32 v730 = At<u32>((void*)v722, 0x58);
u32 v731 = At<u32>((void*)v722, 0x5C);
u32 v732 = (u32)At<u8>((void*)t606, 0x4);
u32 m3400;
if ((s32)v730 >= (s32)v731) {
u32 t617 = (u32)(v731 << 1);
u32 t618 = (u32)((v731 == 0x0u) ? 0x4u : t617);
u64 t619 = (u64)(s32)t618;
Fn_7100015A94((u8*)v722 + 0x50, t619);
u32 v733 = At<u32>((void*)v722, 0x58);
m3400 = v733;
} else {
m3400 = v730;
}
u64 v734 = At<u64>((void*)v722, 0x60);
u32 t620 = (u32)(m3400 + 0x1u);
At<u32>((void*)v722, 0x58) = t620;
u64 v735 = At<u64>(frame, 0xA0);
u32 v736 = At<u32>(frame, 0x4C);
u64 t621 = (u64)((u8*)v734) + (u64)(s32)m3400;
At<u8>((void*)t621, 0x0) = (u8)v732;
u64 v737 = At<u64>(frame, 0x70);
u64 v738 = At<u64>(frame, 0x50);
u64 v739 = At<u64>(frame, 0x3E8);
u32 v740 = At<u32>((void*)t606, 0x8);
u32 v741 = At<u32>((void*)v739, 0x70);
u32 v742 = At<u32>((void*)v739, 0x74);
u32 m3407;
u64 m3406;
u64 m3405;
if ((s32)v741 >= (s32)v742) {
u32 t622 = (u32)(v742 << 1);
u32 t623 = (u32)((v742 == 0x0u) ? 0x4u : t622);
u64 t624 = (u64)(s32)t623;
Fn_7100015A94((u8*)v739 + 0x68, t624);
u64 v743 = At<u64>(frame, 0x50);
u64 v744 = At<u64>(frame, 0x70);
u32 v745 = At<u32>((void*)v739, 0x70);
m3407 = v745;
m3406 = v743;
m3405 = v744;
} else {
m3407 = v741;
m3406 = v738;
m3405 = v737;
}
u64 v746 = At<u64>((void*)v739, 0x78);
u32 t625 = (u32)(m3407 + 0x1u);
At<u32>((void*)v739, 0x70) = t625;
u64 t626 = (u64)((u8*)v746) + (u64)(s32)m3407;
At<u8>((void*)t626, 0x0) = (u8)v740;
u32 v747 = At<u32>(frame, 0x58);
u64 v748 = At<u64>(frame, 0x3E8);
u64 t627 = (u64)((frame + 0xA8)) + (u64)t608;
At<u8>((void*)t627, 0x0) = (u8)v747;
u32 t628 = (u32)(v747 + 0x1u);
At<u32>(frame, 0x58) = t628;
m3424 = v747;
m3421 = v748;
m3418 = m3406;
m3417 = 0x1C;
m3416 = m3405;
m3422 = (u64)v736;
m3423 = v735;
}
u64 v749 = At<u64>(frame, 0x60);
u32 t629 = (u32)(m3424 & 0xFFu);
u32 t630 = (u32)(m3384 - 0x1u);
u64 v750 = At<u64>((void*)m3421, 0x30);
u64 t631 = (u64)(v749 + (m3418 << 3));
u32 v751 = At<u32>((void*)t631, 0x4);
u64 t632 = (u64)(v750 + ((u64)v751 << 2));
u64 t633 = (u64)(m3416 + (u64)(u64)(u32)(u32)l135 * (u64)(u64)(u32)(u32)m3417);
u32 v752 = At<u32>((void*)t633, 0x14);
u32 v753 = At<u32>((void*)t633, 0xC);
u64 v754 = At<u64>(G_7101823668, 0);
u64 v755 = At<u64>((void*)v754, 0x0);
((void (*)(u64, u32, u32))v755)(t632, (u64)v752, (u64)v753);
u64 v756 = At<u64>(G_7101823670, 0);
u64 v757 = At<u64>((void*)v756, 0x0);
Floats4f r95 = ((Floats4f (*)(u64, u32))v757)(t632, (u64)t629);
u64 xj95_0 = JUNK_X(0);
u64 xj95_1 = JUNK_X(1);
u64 v758 = At<u64>(frame, 0x70);
m3438 = m3422;
m3430 = xj95_0;
m3431 = xj95_1;
m3432 = v758;
m3433 = 0x1C;
m3434 = (u64)t630;
m3437 = m3421;
m3439 = (u64)t602;
m3440 = v749;
m3441 = m3423;
m3443 = 0x0;
m3426 = r95.f0;
m3427 = r95.f1;
m3428 = r95.f2;
m3429 = r95.f3;
}
u32 t634 = (u32)((u32)m3438 >> 1);
u32 t635 = (u32)((u32)l127 + 0x1u);
if ((u32)m3438 <= 0x1u) {
m3444 = m3426;
m3445 = m3427;
m3446 = m3428;
m3447 = m3429;
m3451 = m3433;
m3460 = m3441;
break;
} else {
u64 nl121 = m3430;
u64 nl122 = m3431;
u64 nl123 = m3432;
u64 nl124 = m3433;
u64 nl125 = m3434;
u64 nl126 = m3437;
u64 nl127 = (u64)t635;
u64 nl128 = (u64)t634;
u64 nl129 = m3439;
u64 nl130 = m3440;
u64 nl131 = m3441;
u64 nl132 = m3443;
l121 = nl121;
l122 = nl122;
l123 = nl123;
l124 = nl124;
l125 = nl125;
l126 = nl126;
l127 = nl127;
l128 = nl128;
l129 = nl129;
l130 = nl130;
l131 = nl131;
l132 = nl132;
continue;
}
}
m3463 = m3444;
m3464 = m3445;
m3465 = m3446;
m3466 = m3447;
m3471 = m3451;
m3481 = m3460;
}
u64 v759 = At<u64>(frame, 0x68);
u64 v760 = At<u64>(frame, 0x38);
u64 v761 = (u64)(s32)At<u32>((void*)v759, 0x48);
u64 v762 = (u64)(s32)At<u32>((void*)v759, 0x4C);
u64 m3498;
u64 m3494;
if ((u64)((u64)v761 + 0x1) > v762) {
u64 t636 = (u64)(v762 << 1);
u64 t637 = (u64)((t636 > 0x1ull) ? t636 : 0x0ull + 1);
u64 l136 = t637;
for (;;) {
u64 t638 = (u64)(l136 << 1);
if (l136 < (u64)((u64)v761 + 0x1)) {
l136 = t638;
continue;
} else {
break;
}
}
Floats4f r96 = Fn_710001395C(v760, l136);
Fn_71000139D4((u8*)v759 + 0x58, l136);
u32 v763 = At<u32>((void*)v759, 0x48);
m3498 = (u64)v763;
m3494 = 0x0;
} else {
m3498 = v761;
m3494 = m3471;
}
u64 v764 = At<u64>((void*)v759, 0x50);
u64 m3509;
if ((s32)(u32)m3498 < (s32)0x1u) {
m3509 = v764;
} else {
u32 v765 = At<u32>(frame, 0x408);
u32 v766 = At<u32>(frame, 0x40C);
u64 m3504;
u64 l137 = v764;
u64 l138 = (u64)(u32)m3498;
u64 l139 = m3494;
for (;;) {
u64 t639 = (u64)(l138 >> 1);
u64 t640 = (u64)(l137 + (t639 << 3));
u32 v767 = At<u32>((void*)t640, 0x0);
u64 m3502;
u64 m3501;
if (v767 < v765) {
goto tail241;
}
{
if (!(v767 != v765)) {
u32 v768 = At<u32>((void*)t640, 0x4);
if (v768 < v766) {
goto tail241;
}
}
m3502 = t639;
m3501 = l137;
goto tail242;
}
tail241:;
{
u64 t641 = (u64)(~t639);
u64 t642 = (u64)(t640 + 0x8ull);
u64 t643 = (u64)(l138 + t641);
m3502 = t643;
m3501 = t642;
}
tail242:;
if ((s64)m3502 <= (s64)0x0ull) {
m3504 = m3501;
break;
} else {
u64 nl137 = m3501;
u64 nl138 = m3502;
u64 nl139 = m3502;
l137 = nl137;
l138 = nl138;
l139 = nl139;
continue;
}
}
m3509 = m3504;
}
u64 v769 = At<u64>((void*)v759, 0x60);
u64 t644 = (u64)(m3509 - v764);
u64 t645 = (u64)(v769 + (t644 << 1));
Floats4f r98 = Fn_InitEDA0(v760, m3509, 0x1, (frame + 0x408), 0x0);
Pair2 p99 = Fn_InitF06C((u8*)v759 + 0x58, t645, 0x1, (frame + 0x3E0), 0x0, JUNK_X(5), JUNK_X(6), JUNK_X(7));
u64 r99 = p99.x;
u64 y99 = p99.y;
u64 v770 = At<u64>(frame, 0x3E8);
u32 v771 = (u32)At<u8>(frame, 0x3E0);
u64 m3562;
u64 m3563;
if (v771 != 0) {
u64 m3553;
u64 m3554;
if (v770 == 0) {
m3553 = y99;
m3554 = m3481;
} else {
u32 v772 = (u32)At<u8>((void*)v770, 0x0);
u64 m3537;
if (v772 != 0) {
u64 v773 = At<u64>((void*)v770, 0x8);
u64 m3529;
if (v773 == 0) {
m3529 = v773;
} else {
u64 v774 = At<u64>(G_710182C348, 0x10);
u64 v775 = At<u64>(G_710182C348, 0);
u64 t646 = (u64)(v773 - v775);
u64 t647 = (u64)(t646 >> 17);
u64 t648 = (u64)(t647 & 0x7FFFFFFFFFF8ull);
u64 t649 = (u64)((u8*)v774) + t648;
u64 v776 = At<u64>((void*)t649, 0x0);
u64 v777 = At<u64>(G_710182C368, 0);
u64 t650 = (u64)((v776 == 0x0ull) ? v777 : v776);
u64 m3521;
if (t650 == 0) {
m3521 = v773;
} else {
u64 v778 = At<u64>((void*)t650, 0x0);
u64 v779 = At<u64>((void*)v778, 0x30);
Pair2 p100 = ((Pair2 (*)(u64, u64))v779)(t650, v773);
u64 r100 = p100.x;
u64 y100 = p100.y;
m3521 = y100;
}
m3529 = m3521;
}
m3537 = m3529;
} else {
m3537 = y99;
}
u64 v780 = At<u64>(frame, 0xA0);
u64 v781 = At<u64>(G_710182C348, 0x10);
u64 v782 = At<u64>(G_710182C348, 0);
u64 t651 = (u64)(v770 - v782);
u64 t652 = (u64)(t651 >> 17);
u64 t653 = (u64)(t652 & 0x7FFFFFFFFFF8ull);
u64 t654 = (u64)((u8*)v781) + t653;
u64 v783 = At<u64>((void*)t654, 0x0);
u64 v784 = At<u64>(G_710182C368, 0);
u64 t655 = (u64)((v783 == 0x0ull) ? v784 : v783);
u64 m3545;
if (t655 == 0) {
m3545 = m3537;
} else {
u64 v785 = At<u64>((void*)t655, 0x0);
u64 v786 = At<u64>((void*)v785, 0x30);
Pair2 p101 = ((Pair2 (*)(u64, u64))v786)(t655, v770);
u64 r101 = p101.x;
u64 y101 = p101.y;
m3545 = y101;
}
m3553 = m3545;
m3554 = v780;
}
m3562 = m3553;
m3563 = m3554;
} else {
m3562 = y99;
m3563 = m3481;
}
Fn_AllocFlagsScope_D1Ev((frame + 0x3F4), m3562);
u64 v787 = At<u64>(frame, 0x40);
m3578 = v787;
m3577 = v770;
m3585 = m3563;
} else {
m3578 = (u64)((u64)m2317 + 0x70);
m3577 = 0x0;
m3585 = m2319;
}
m3601 = m3578;
m3600 = m3577;
m3608 = m3585;
}
tail154:;
Floats4f r103 = Fn_nn_os_10(m3601);
u64 xj103_0 = JUNK_X(0);
m3618 = m3600;
m3626 = m3608;
m3612 = r103.f0;
m3613 = r103.f1;
m3614 = r103.f2;
m3615 = r103.f3;
m3616 = xj103_0;
}
tail146:;
At<u64>(frame, 0xA8) = m3618;
u64 m3635;
u64 m3632;
if (m3618 != 0) {
Floats4f r104 = Fn_7100015C00((u8*)m3626 + 0xFE8, 0x1);
Fn_7100015CC0((u8*)m3626 + 0xFF8, 0x1);
u64 v788 = At<u64>((void*)m3626, 0xFF0);
u64 v789 = (u64)(s32)At<u32>((void*)m3626, 0xFE8);
u64 t656 = (u64)(v788 + (v789 << 3));
u64 r106 = Fn_LowerBoundPair(v788, t656, (frame + 0x3D8));
u64 v790 = At<u64>((void*)m3626, 0xFF0);
u64 t657 = (u64)(r106 - v790);
Fn_InsertU64Copies((u8*)m3626 + 0xFE8, r106, 0x1, (frame + 0x3D8), 0x0);
u64 v791 = At<u64>((void*)m3626, 0x1000);
u64 t658 = (u64)(v791 + t657);
u64 r108 = Fn_InsertU64CopiesB((u8*)m3626 + 0xFF8, t658, 0x1, (frame + 0xA8), 0x0);
u64 v792 = At<u64>(frame, 0xA8);
At<u64>((void*)m3626, 0xFB8) = 0x0;
m3635 = v792;
m3632 = r108;
} else {
m3635 = 0x0;
m3632 = m3616;
}
m3658 = m3635;
m3665 = m3626;
m3645 = m3632;
}
tail138:;
u64 m3834;
if (m3658 != 0) {
u32 v793 = At<u32>((void*)m3658, 0x70);
At<u32>(frame, 0xA8) = v793;
if (!((s32)v793 < (s32)0x1u)) {
u64 l140 = (u64)(u64)(frame + 0xB8);
u64 l141 = 0x0;
for (;;) {
u64 v794 = At<u64>((void*)m3658, 0x78);
u64 v795 = At<u64>((void*)m3658, 0x60);
u64 t659 = (u64)((u8*)v794) + l141;
u32 v796 = (u32)At<u8>((void*)t659, 0x0);
u64 t660 = (u64)((u8*)v795) + l141;
u32 v797 = (u32)At<u8>((void*)t660, 0x0);
void* m3675;
u64 m3674;
if (v797 == 0) {
m3675 = (u8*)m3665 + 0x658;
m3674 = 0x0;
} else {
u64 t661 = (u64)((u8*)m3665 + 0x840) + ((u64)v796 << 2);
u32 v798 = At<u32>((void*)t661, 0x0);
m3675 = (u8*)m3665 + 0x6B0;
m3674 = (u64)v798;
}
u64 t662 = (u64)((u64)(u64)m3675 + ((u64)v796 << 4));
u64 v799 = At<u64>((void*)t662, 0x0);
u64 v800 = At<u64>((void*)t662, 0x8);
u64 t663 = (u64)(v799 + m3674);
u64 t664 = (u64)(v800 - m3674);
At<u64>((void*)l140, -0x8) = t663;
At<u64>((void*)l140, 0x0) = t664;
if ((u64)v793 != (u64)((u64)l141 + 0x1)) {
u64 nl140 = (u64)((u64)l140 + 0x10);
u64 nl141 = (u64)((u64)l141 + 0x1);
l140 = nl140;
l141 = nl141;
continue;
} else {
break;
}
}
}
u32 v801 = At<u32>((void*)m3665, 0x700);
u64 t665 = (u64)(s32)v793;
u64 m3777;
if (v793 != v801) {
goto tail243;
}
{
u64 m3692;
if (v793 == 0) {
m3692 = (u64)(u64)(frame + 0xB0);
goto tail244;
}
{
u64 t666 = (u64)(t665 << 4);
u64 l142 = (u64)(u64)(frame + 0xB0);
u64 l143 = (u64)((u64)m3665 + 0x708);
u64 l144 = t666;
for (;;) {
u64 v802 = At<u64>((void*)l142, 0x0);
u64 v803 = At<u64>((void*)l142, 0x8);
u64 v804 = At<u64>((void*)l143, 0x0);
u64 v805 = At<u64>((void*)l143, 0x8);
if ((v802 == v804) ? v803 != v805 : 1) {
m3692 = l142;
goto tail244;
} else {
u64 t667 = (u64)(l144 - 0x10ull);
if (l144 != 0x10ull) {
u64 nl142 = (u64)((u64)l142 + 0x10);
u64 nl143 = (u64)((u64)l143 + 0x10);
u64 nl144 = t667;
l142 = nl142;
l143 = nl143;
l144 = nl144;
continue;
} else {
break;
}
}
}
goto tail245;
}
tail244:;
{
u64 t668 = (u64)((u64)(u64)((frame + 0xB0)) + (t665 << 4));
if (!(m3692 == t668)) {
goto tail243;
}
}
tail245:;
m3777 = m3645;
goto tail246;
}
tail243:;
{
if (!((u64)((u64)m3665 + 0x700) == (u64)(u64)((frame + 0xA8)))) {
if (!(v793 == 0)) {
u64 t669 = (u64)(t665 << 4);
Fn_memcpy((u8*)m3665 + 0x708, (frame + 0xB0), t669);
}
At<u32>((void*)m3665, 0x700) = v793;
}
u64 v806 = At<u64>(G_7101823718, 0);
u64 v807 = At<u64>(frame, 0x98);
u64 v808 = At<u64>((void*)v806, 0x0);
u64 r110 = ((u64 (*)(u64, u32, u32, void*, f32, f32, f32))v808)(v807, 0x0, (u64)v793, (frame + 0xB0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
m3777 = r110;
}
tail246:;
u64 v809 = At<u64>((void*)m3665, 0x848);
u64 m3806;
if (v809 == m3658) {
m3806 = m3777;
} else {
u32 v810 = At<u32>((void*)m3658, 0x28);
u64 v811 = At<u64>((void*)m3658, 0x30);
u64 v812 = At<u64>(G_7101823700, 0);
u64 v813 = At<u64>(frame, 0x98);
u64 v814 = At<u64>((void*)v812, 0x0);
((void (*)(u64, u32, u64, f32, f32, f32))v814)(v813, (u64)v810, v811, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u32 v815 = At<u32>((void*)m3658, 0x40);
u64 v816 = At<u64>((void*)m3658, 0x48);
u64 v817 = At<u64>(G_7101823708, 0);
u64 v818 = At<u64>((void*)v817, 0x0);
u64 r112 = ((u64 (*)(u64, u32, u64))v818)(v813, (u64)v815, v816);
At<u64>((void*)m3665, 0x848) = m3658;
m3806 = r112;
}
m3834 = m3806;
} else {
m3834 = m3645;
}
m3884 = m3665;
m3864 = m3834;
}
tail131:;
m5366 = m3884;
m5346 = m3864;
goto tail247;
}
tail58:;
{
u64 t670 = (u64)(v331 | v329);
u64 m5329;
u64 m5309;
if (t670 == 0) {
m5329 = m570;
m5309 = m1195;
} else {
void* m3893;
if (v331 != 0) {
m3893 = (u8*)m570 + 0x640;
} else {
m3893 = (u8*)m570 + 0x698;
}
u64 v819 = At<u64>((void*)m570, 0x6F0);
u32 v820 = At<u32>((void*)m3893, 0xC);
u64 v821 = At<u64>((void*)m570, 0xFB8);
u32 v822 = At<u32>((void*)v819, 0x18);
At<u32>(frame, 0x3D8) = v822;
At<u32>(frame, 0x3DC) = v820;
u64 m5292;
u64 m5272;
if (v821 == 0) {
goto tail248;
}
{
u32 v823 = At<u32>((void*)m570, 0xFB0);
if (v823 != v822) {
goto tail248;
}
u32 v824 = At<u32>((void*)m570, 0xFB4);
u64 m4048;
if (v824 != v820) {
goto tail248;
} else {
goto tail250;
}
tail250:;
{
u32 v825 = At<u32>((void*)v821, 0x70);
At<u32>(frame, 0xA8) = v825;
if (!((s32)v825 < (s32)0x1u)) {
u64 l145 = (u64)(u64)(frame + 0xB0);
u64 l146 = 0x0;
for (;;) {
u64 v826 = At<u64>((void*)v821, 0x78);
u64 t671 = (u64)((u8*)v826) + l146;
u32 v827 = (u32)At<u8>((void*)t671, 0x0);
u64 t672 = (u64)((u64)((u64)m3893 + 0x18) + ((u64)v827 << 4));
u64 v828 = At<u64>((void*)t672, 0x0);
u64 v829 = At<u64>((void*)t672, 0x8);
At<u64>((void*)l145, 0x0) = v828;
At<u64>((void*)l145, 0x8) = v829;
if ((u64)v825 != (u64)((u64)l146 + 0x1)) {
u64 nl145 = (u64)((u64)l145 + 0x10);
u64 nl146 = (u64)((u64)l146 + 0x1);
l145 = nl145;
l146 = nl146;
continue;
} else {
break;
}
}
}
u32 v830 = At<u32>((void*)m570, 0x700);
u64 t673 = (u64)(s32)v825;
u64 m3991;
if (v825 != v830) {
goto tail252;
}
{
u64 m3906;
if (v825 == 0) {
m3906 = (u64)(u64)(frame + 0xB0);
goto tail253;
}
{
u64 t674 = (u64)(t673 << 4);
u64 l147 = (u64)(u64)(frame + 0xB0);
u64 l148 = (u64)((u64)m570 + 0x708);
u64 l149 = t674;
for (;;) {
u64 v831 = At<u64>((void*)l147, 0x0);
u64 v832 = At<u64>((void*)l147, 0x8);
u64 v833 = At<u64>((void*)l148, 0x0);
u64 v834 = At<u64>((void*)l148, 0x8);
if ((v831 == v833) ? v832 != v834 : 1) {
m3906 = l147;
goto tail253;
} else {
u64 t675 = (u64)(l149 - 0x10ull);
if (l149 != 0x10ull) {
u64 nl147 = (u64)((u64)l147 + 0x10);
u64 nl148 = (u64)((u64)l148 + 0x10);
u64 nl149 = t675;
l147 = nl147;
l148 = nl148;
l149 = nl149;
continue;
} else {
break;
}
}
}
goto tail254;
}
tail253:;
{
u64 t676 = (u64)((u64)(u64)((frame + 0xB0)) + (t673 << 4));
if (!(m3906 == t676)) {
goto tail252;
}
}
tail254:;
m3991 = m1195;
goto tail255;
}
tail252:;
{
if (!((u64)((u64)m570 + 0x700) == (u64)(u64)((frame + 0xA8)))) {
if (!(v825 == 0)) {
u64 t677 = (u64)(t673 << 4);
Fn_memcpy((u8*)m570 + 0x708, (frame + 0xB0), t677);
}
At<u32>((void*)m570, 0x700) = v825;
}
u64 v835 = At<u64>(G_7101823718, 0);
u64 v836 = At<u64>(frame, 0x98);
u64 v837 = At<u64>((void*)v835, 0x0);
u64 r114 = ((u64 (*)(u64, u32, u32, void*, f32, f32, f32))v837)(v836, 0x0, (u64)v825, (frame + 0xB0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
m3991 = r114;
}
tail255:;
u64 v838 = At<u64>((void*)m570, 0x848);
u64 m4020;
if (v838 == v821) {
m4020 = m3991;
} else {
u32 v839 = At<u32>((void*)v821, 0x28);
u64 v840 = At<u64>((void*)v821, 0x30);
u64 v841 = At<u64>(G_7101823700, 0);
u64 v842 = At<u64>(frame, 0x98);
u64 v843 = At<u64>((void*)v841, 0x0);
((void (*)(u64, u32, u64, f32, f32, f32))v843)(v842, (u64)v839, v840, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u32 v844 = At<u32>((void*)v821, 0x40);
u64 v845 = At<u64>((void*)v821, 0x48);
u64 v846 = At<u64>(G_7101823708, 0);
u64 v847 = At<u64>((void*)v846, 0x0);
u64 r116 = ((u64 (*)(u64, u32, u64))v847)(v842, (u64)v844, v845);
At<u64>((void*)m570, 0x848) = v821;
m4020 = r116;
}
m4048 = m4020;
}
m5292 = m570;
m5272 = m4048;
goto tail256;
}
tail248:;
{
u64 v848 = At<u64>((void*)m570, 0xFF0);
u64 v849 = (u64)(s32)At<u32>((void*)m570, 0xFE8);
u64 t678 = (u64)(v848 + (v849 << 3));
u64 m4085;
if ((s32)(u32)v849 < (s32)0x1u) {
m4085 = v848;
} else {
u64 t679 = (u64)(v849 & 0x1FFFFFFFFFFFFFFFull);
u64 m4080;
u64 l150 = t679;
u64 l151 = m1199;
u64 l152 = v848;
for (;;) {
u64 t680 = (u64)(l150 >> 1);
u64 t681 = (u64)(l152 + (t680 << 3));
u32 v850 = At<u32>((void*)t681, 0x0);
u64 m4073;
u64 m4075;
if (v850 < v822) {
goto tail257;
}
{
if (!(v850 != v822)) {
u32 v851 = At<u32>((void*)t681, 0x4);
if (!(v851 >= v820)) {
goto tail257;
}
}
m4073 = t680;
m4075 = l152;
goto tail258;
}
tail257:;
{
u64 t682 = (u64)(~t680);
u64 t683 = (u64)(t681 + 0x8ull);
u64 t684 = (u64)(l150 + t682);
m4073 = t684;
m4075 = t683;
}
tail258:;
if ((s64)m4073 <= (s64)0x0ull) {
m4080 = m4075;
break;
} else {
u64 nl150 = m4073;
u64 nl151 = m4073;
u64 nl152 = m4075;
l150 = nl150;
l151 = nl151;
l152 = nl152;
continue;
}
}
m4085 = m4080;
}
u64 m5074;
u64 m5076;
u64 m5079;
u64 m5059;
if (m4085 == t678) {
goto tail259;
}
{
u32 v852 = At<u32>((void*)m4085, 0x0);
if (v852 > v822) {
goto tail259;
}
u64 m4088;
if (v852 != v822) {
goto tail261;
} else {
u32 v853 = At<u32>((void*)m4085, 0x4);
if (v853 <= v820) {
goto tail261;
} else {
goto tail259;
}
}
tail261:;
{
u64 t685 = (u64)(m4085 - v848);
u64 v854 = At<u64>((void*)m570, 0x1000);
u64 t686 = (u64)((u8*)v854) + t685;
u64 v855 = At<u64>((void*)t686, 0x0);
u64 v856 = At<u64>(frame, 0x3D8);
At<u64>((void*)m570, 0xFB8) = v855;
At<u64>((void*)m570, 0xFB0) = v856;
m4088 = v855;
}
m5074 = m4088;
m5076 = (u64)(u64)m3893;
m5079 = m570;
m5059 = m1195;
goto tail263;
}
tail259:;
{
At<u32>(frame, 0x408) = v822;
At<u32>(frame, 0x40C) = v820;
Fn_nn_os((u8*)v330 + 0x70, 0x0);
u64 v857 = (u64)(s32)At<u32>((void*)v330, 0x48);
u64 v858 = At<u64>((void*)v330, 0x50);
u64 t687 = (u64)(v858 + (v857 << 3));
u64 m4106;
if ((s32)(u32)v857 < (s32)0x1u) {
m4106 = v858;
} else {
u64 t688 = (u64)(v857 & 0x1FFFFFFFFFFFFFFFull);
u64 m4101;
u64 l153 = t688;
u64 l154 = 0x0;
u64 l155 = v858;
for (;;) {
u64 t689 = (u64)(l153 >> 1);
u64 t690 = (u64)(l155 + (t689 << 3));
u32 v859 = At<u32>((void*)t690, 0x0);
u64 m4094;
u64 m4096;
if (v859 < v822) {
goto tail264;
}
{
if (!(v859 != v822)) {
u32 v860 = At<u32>((void*)t690, 0x4);
if (v860 < v820) {
goto tail264;
}
}
m4094 = t689;
m4096 = l155;
goto tail265;
}
tail264:;
{
u64 t691 = (u64)(~t689);
u64 t692 = (u64)(t690 + 0x8ull);
u64 t693 = (u64)(l153 + t691);
m4094 = t693;
m4096 = t692;
}
tail265:;
if ((s64)m4094 <= (s64)0x0ull) {
m4101 = m4096;
break;
} else {
u64 nl153 = m4094;
u64 nl154 = m4094;
u64 nl155 = m4096;
l153 = nl153;
l154 = nl154;
l155 = nl155;
continue;
}
}
m4106 = m4101;
}
u64 m5031;
u64 m5039;
f32 m5025;
f32 m5026;
f32 m5027;
f32 m5028;
u64 m5036;
u64 m5029;
if (m4106 == t687) {
goto tail266;
}
{
u32 v861 = At<u32>((void*)m4106, 0x0);
if (v861 > v822) {
goto tail266;
}
u64 m4114;
f32 m4108;
f32 m4109;
f32 m4110;
f32 m4111;
u64 m4112;
if (v861 != v822) {
goto tail268;
} else {
u32 v862 = At<u32>((void*)m4106, 0x4);
if (v862 <= v820) {
goto tail268;
} else {
goto tail266;
}
}
tail268:;
{
u64 v863 = At<u64>((void*)v330, 0x60);
if (v863 == 0) {
goto tail266;
}
u64 t694 = (u64)(m4106 - v858);
u64 t695 = (u64)(v863 + (t694 << 1));
u64 v864 = At<u64>((void*)t695, 0x8);
Floats4f r118 = Fn_nn_os_2((u8*)v330 + 0x70);
u64 xj118_0 = JUNK_X(0);
m4114 = v864;
m4108 = r118.f0;
m4109 = r118.f1;
m4110 = r118.f2;
m4111 = r118.f3;
m4112 = xj118_0;
}
m5031 = m4114;
m5039 = m570;
m5025 = m4108;
m5026 = m4109;
m5027 = m4110;
m5028 = m4111;
m5036 = (u64)(u64)m3893;
m5029 = m4112;
goto tail271;
}
tail266:;
{
Fn_nn_os_2((u8*)v330 + 0x70);
Fn_nn_os_3((u8*)v330 + 0x70);
u64 v865 = At<u64>((void*)v330, 0x50);
u64 v866 = (u64)(s32)At<u32>((void*)v330, 0x48);
u64 t696 = (u64)(v865 + (v866 << 3));
u64 m4130;
if ((s32)(u32)v866 < (s32)0x1u) {
m4130 = v865;
} else {
u64 t697 = (u64)(v866 & 0x1FFFFFFFFFFFFFFFull);
u64 m4125;
u64 l156 = t697;
u64 l157 = 0x0;
u64 l158 = v865;
for (;;) {
u64 t698 = (u64)(l156 >> 1);
u64 t699 = (u64)(l158 + (t698 << 3));
u32 v867 = At<u32>((void*)t699, 0x0);
u64 m4118;
u64 m4120;
if (v867 < v822) {
goto tail272;
}
{
if (!(v867 != v822)) {
u32 v868 = At<u32>((void*)t699, 0x4);
if (v868 < v820) {
goto tail272;
}
}
m4118 = t698;
m4120 = l158;
goto tail273;
}
tail272:;
{
u64 t700 = (u64)(~t698);
u64 t701 = (u64)(t699 + 0x8ull);
u64 t702 = (u64)(l156 + t700);
m4118 = t702;
m4120 = t701;
}
tail273:;
if ((s64)m4118 <= (s64)0x0ull) {
m4125 = m4120;
break;
} else {
u64 nl156 = m4118;
u64 nl157 = m4118;
u64 nl158 = m4120;
l156 = nl156;
l157 = nl157;
l158 = nl158;
continue;
}
}
m4130 = m4125;
}
u64 m5016;
u64 m5013;
u64 m5021;
u64 m5018;
if (m4130 == t696) {
goto tail274;
}
{
u32 v869 = At<u32>((void*)m4130, 0x0);
if (v869 > v822) {
goto tail274;
}
u64 m4133;
if (v869 != v822) {
goto tail276;
} else {
u32 v870 = At<u32>((void*)m4130, 0x4);
if (v870 > v820) {
goto tail274;
} else {
goto tail276;
}
}
tail276:;
{
u64 v871 = At<u64>((void*)v330, 0x60);
if (!(v871 != 0)) {
goto tail274;
}
u64 t703 = (u64)(m4130 - v865);
u64 t704 = (u64)(v871 + (t703 << 1));
u64 v872 = At<u64>((void*)t704, 0x8);
m4133 = v872;
}
m5016 = (u64)((u64)v330 + 0x70);
m5013 = m4133;
m5021 = m570;
m5018 = (u64)(u64)m3893;
goto tail279;
}
tail274:;
{
u64 v873 = At<u64>((void*)v330, 0x8);
u64 t705 = (u64)((u64)(u64)(u32)v822 * (u64)(u64)(u32)0x18u);
u64 v874 = At<u64>((void*)v330, 0x18);
u64 t706 = (u64)((u64)(u64)(u32)v820 * (u64)(u64)(u32)0x18u);
u64 t707 = (u64)((u8*)v874) + t706;
u32 v875 = At<u32>((void*)t707, 0x0);
u64 t708 = (u64)((u8*)v873) + t705;
u32 v876 = At<u32>((void*)t708, 0x0);
u64 m4993;
u64 m4990;
u64 m4998;
u64 m4995;
if ((u32)(v876 & (u32)~v875) == 0) {
At<u64>(frame, 0xB8) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0xC0) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0xA8) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0xB0) = 0xFFFFFFFFFFFFFFFF;
u64 t709 = (u64)(v873 + (u64)(u64)(u32)v822 * (u64)(u64)(u32)0x18u);
u64 t710 = (u64)(v874 + (u64)(u64)(u32)v820 * (u64)(u64)(u32)0x18u);
u64 v877 = At<u64>((void*)t709, 0x8);
At<u64>(frame, 0x68) = v330;
At<u64>(frame, 0x70) = v877;
u64 v878 = At<u64>((void*)t710, 0x8);
u32 v879 = At<u32>((void*)t710, 0x10);
At<u64>(frame, 0x60) = v878;
u64 m4153;
if (v879 == 0) {
m4153 = 0x0;
} else {
u64 m4145;
u64 l159 = 0x0;
u64 l160 = (u64)((u64)v878 + 0x8);
u64 l161 = 0x0;
u64 l162 = (u64)v879;
for (;;) {
u32 v880 = At<u32>((void*)l160, -0x8);
u32 t711 = (u32)(v876 >> (v880 & 31));
u64 m4136;
u64 m4140;
if (((t711 >> 0) & 1) == 0) {
m4136 = l159;
m4140 = l161;
} else {
u32 v881 = (u32)At<u8>((void*)l160, -0x4);
u32 v882 = At<u32>((void*)l160, 0x0);
u32 t712 = (u32)(v882 + 0x10u);
u32 t713 = (u32)((v881 == 0x1u) ? t712 : v882);
u32 t714 = (u32)(0x1u << (t713 & 31));
u32 t715 = (u32)(((u32)(t714 & (u32)l159) == 0) ? t714 : 0x0u);
u32 t716 = (u32)(((u32)(t714 & (u32)l159) == 0) ? (u32)l161 + 1 : (u32)l161);
u32 t717 = (u32)(t715 | (u32)l159);
m4136 = (u64)t717;
m4140 = (u64)t716;
}
u64 t718 = (u64)(l162 - 0x1ull);
if (l162 == 0x1ull) {
m4145 = m4140;
break;
} else {
u64 nl159 = m4136;
u64 nl160 = (u64)((u64)l160 + 0x1C);
u64 nl161 = m4140;
u64 nl162 = t718;
l159 = nl159;
l160 = nl160;
l161 = nl161;
l162 = nl162;
continue;
}
}
m4153 = m4145;
}
u64 t719 = (u64)(v873 + (u64)(u64)(u32)v822 * (u64)(u64)(u32)0x18u);
u32 v883 = At<u32>((void*)t719, 0x10);
u32 t720 = (u32)(v883 + 0x1u);
u64 r121 = Fn_nn_os_7();
u64 v884 = At<u64>(G_710182C3A0, 0);
u64 m4671;
u64 m4665;
u64 m4682;
u64 m4666;
u64 m4683;
if (v884 == r121) {
m4665 = v884;
m4666 = JUNK_X(7);
goto tail280;
}
{
u64 v885 = At<u64>(G_710182C3A8, 0);
u64 m4636;
u64 m4647;
u64 m4648;
if (v885 == r121) {
m4636 = 0x1;
m4647 = v884;
m4648 = JUNK_X(7);
} else {
u64 v886 = At<u64>(G_710182C3B0, 0);
u64 m4618;
u64 m4629;
u64 m4630;
if (v886 == r121) {
m4618 = 0x2;
m4629 = v884;
m4630 = JUNK_X(7);
} else {
u64 v887 = At<u64>(G_710182C3B8, 0);
u64 m4600;
u64 m4611;
u64 m4612;
if (v887 == r121) {
m4600 = 0x3;
m4611 = v884;
m4612 = JUNK_X(7);
} else {
u64 v888 = At<u64>(G_710182C3C0, 0);
u64 m4582;
u64 m4593;
u64 m4594;
if (v888 == r121) {
m4582 = 0x4;
m4593 = v884;
m4594 = JUNK_X(7);
} else {
u64 v889 = At<u64>(G_710182C3C8, 0);
u64 m4564;
u64 m4575;
u64 m4576;
if (v889 == r121) {
m4564 = 0x5;
m4575 = v884;
m4576 = JUNK_X(7);
} else {
u64 v890 = At<u64>(G_710182C3D0, 0);
u64 m4546;
u64 m4557;
u64 m4558;
if (v890 == r121) {
m4546 = 0x6;
m4557 = v884;
m4558 = JUNK_X(7);
} else {
u64 v891 = At<u64>(G_710182C3D8, 0);
u64 m4528;
u64 m4539;
u64 m4540;
if (v891 == r121) {
m4528 = 0x7;
m4539 = v884;
m4540 = JUNK_X(7);
} else {
u64 v892 = At<u64>(G_710182C3E0, 0);
u64 m4510;
u64 m4521;
u64 m4522;
if (v892 == r121) {
m4510 = 0x8;
m4521 = v884;
m4522 = JUNK_X(7);
} else {
u64 v893 = At<u64>(G_710182C3E8, 0);
u64 m4492;
u64 m4503;
u64 m4504;
if (v893 == r121) {
m4492 = 0x9;
m4503 = v884;
m4504 = JUNK_X(7);
} else {
u64 v894 = At<u64>(G_710182C3F0, 0);
u64 m4474;
u64 m4485;
u64 m4486;
if (v894 == r121) {
m4474 = 0xA;
m4485 = v884;
m4486 = JUNK_X(7);
} else {
u64 v895 = At<u64>(G_710182C3F8, 0);
u64 m4456;
u64 m4467;
u64 m4468;
if (v895 == r121) {
m4456 = 0xB;
m4467 = v884;
m4468 = JUNK_X(7);
} else {
u64 v896 = At<u64>(G_710182C400, 0);
u64 m4438;
u64 m4449;
u64 m4450;
if (v896 == r121) {
m4438 = 0xC;
m4449 = v884;
m4450 = JUNK_X(7);
} else {
u64 v897 = At<u64>(G_710182C408, 0);
u64 m4420;
u64 m4431;
u64 m4432;
if (v897 == r121) {
m4420 = 0xD;
m4431 = v884;
m4432 = JUNK_X(7);
} else {
u64 v898 = At<u64>(G_710182C410, 0);
u64 m4402;
u64 m4413;
u64 m4414;
if (v898 == r121) {
m4402 = 0xE;
m4413 = v884;
m4414 = JUNK_X(7);
} else {
u64 v899 = At<u64>(G_710182C418, 0);
u64 m4385;
u64 m4396;
if (v899 == r121) {
m4385 = 0xF;
m4396 = v884;
} else {
u64 m4155;
u64 m4368;
u64 m4156;
u64 m4379;
if (v884 == 0) {
for (;;) {
u64 t721 = __atomic_load_n((u64*)(G_710182C3A0), __ATOMIC_ACQUIRE);
if (t721 != 0) {
u64 v900 = At<u64>(G_710182C3A8, 0);
m4155 = v900;
m4156 = t721;
goto tail281;
} else {
u64 t722 = t721;
u32 t723 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0), &t722, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t723 != 0) {
continue;
} else {
m4665 = (u64)t723;
m4666 = v899;
goto tail280;
}
}
}
} else {
m4155 = v885;
m4156 = v884;
goto tail281;
}
tail281:;
{
u64 m4351;
u64 m4160;
u64 m4362;
if (!(m4155 == 0)) {
m4160 = m4156;
goto tail283;
}
{
u32 m4157;
for (;;) {
u64 t724 = __atomic_load_n((u64*)(G_710182C3A8), __ATOMIC_ACQUIRE);
if (t724 != 0) {
m4160 = t724;
goto tail283;
} else {
u64 t725 = t724;
u32 t726 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A8), &t725, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t726 != 0) {
continue;
} else {
m4157 = t726;
break;
}
}
}
m4351 = 0x1;
m4362 = (u64)m4157;
goto tail284;
}
tail283:;
{
u64 v901 = At<u64>(G_710182C3B0, 0);
u64 m4335;
if (!(v901 == 0)) {
goto tail285;
}
{
for (;;) {
u64 t727 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t727 != 0) {
goto tail285;
} else {
u64 t728 = t727;
u32 t729 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t728, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t729 != 0) {
continue;
} else {
break;
}
}
}
m4335 = 0x2;
goto tail286;
}
tail285:;
{
u64 v902 = At<u64>(G_710182C3B8, 0);
u64 m4320;
if (!(v902 == 0)) {
goto tail287;
}
{
for (;;) {
u64 t730 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t730 != 0) {
goto tail287;
} else {
u64 t731 = t730;
u32 t732 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t731, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t732 != 0) {
continue;
} else {
break;
}
}
}
m4320 = 0x3;
goto tail288;
}
tail287:;
{
u64 v903 = At<u64>(G_710182C3C0, 0);
u64 m4306;
if (!(v903 == 0)) {
goto tail289;
}
{
for (;;) {
u64 t733 = __atomic_load_n((u64*)(G_710182C3C0), __ATOMIC_ACQUIRE);
if (t733 != 0) {
goto tail289;
} else {
u64 t734 = t733;
u32 t735 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C0), &t734, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t735 != 0) {
continue;
} else {
break;
}
}
}
m4306 = 0x4;
goto tail290;
}
tail289:;
{
u64 v904 = At<u64>(G_710182C3C8, 0);
u64 m4293;
if (!(v904 == 0)) {
goto tail291;
}
{
for (;;) {
u64 t736 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t736 != 0) {
goto tail291;
} else {
u64 t737 = t736;
u32 t738 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t737, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t738 != 0) {
continue;
} else {
break;
}
}
}
m4293 = 0x5;
goto tail292;
}
tail291:;
{
u64 v905 = At<u64>(G_710182C3D0, 0);
u64 m4281;
if (!(v905 == 0)) {
goto tail293;
}
{
for (;;) {
u64 t739 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t739 != 0) {
goto tail293;
} else {
u64 t740 = t739;
u32 t741 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t740, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t741 != 0) {
continue;
} else {
break;
}
}
}
m4281 = 0x6;
goto tail294;
}
tail293:;
{
u64 v906 = At<u64>(G_710182C3D8, 0);
u64 m4269;
if (!(v906 == 0)) {
goto tail295;
}
{
for (;;) {
u64 t742 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t742 != 0) {
goto tail295;
} else {
u64 t743 = t742;
u32 t744 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t743, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t744 != 0) {
continue;
} else {
break;
}
}
}
m4269 = 0x7;
goto tail296;
}
tail295:;
{
u64 v907 = At<u64>(G_710182C3E0, 0);
u64 m4259;
if (!(v907 == 0)) {
goto tail297;
}
{
for (;;) {
u64 t745 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t745 != 0) {
goto tail297;
} else {
u64 t746 = t745;
u32 t747 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t746, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t747 != 0) {
continue;
} else {
break;
}
}
}
m4259 = 0x8;
goto tail298;
}
tail297:;
{
u64 v908 = At<u64>(G_710182C3E8, 0);
u64 m4250;
if (!(v908 == 0)) {
goto tail299;
}
{
for (;;) {
u64 t748 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t748 != 0) {
goto tail299;
} else {
u64 t749 = t748;
u32 t750 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t749, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t750 != 0) {
continue;
} else {
break;
}
}
}
m4250 = 0x9;
goto tail300;
}
tail299:;
{
u64 v909 = At<u64>(G_710182C3F0, 0);
u64 m4242;
if (!(v909 == 0)) {
goto tail301;
}
{
for (;;) {
u64 t751 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t751 != 0) {
goto tail301;
} else {
u64 t752 = t751;
u32 t753 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t752, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t753 != 0) {
continue;
} else {
break;
}
}
}
m4242 = 0xA;
goto tail302;
}
tail301:;
{
u64 v910 = At<u64>(G_710182C3F8, 0);
u64 m4235;
if (!(v910 == 0)) {
goto tail303;
}
{
for (;;) {
u64 t754 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t754 != 0) {
goto tail303;
} else {
u64 t755 = t754;
u32 t756 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t755, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t756 != 0) {
continue;
} else {
break;
}
}
}
m4235 = 0xB;
goto tail304;
}
tail303:;
{
u64 v911 = At<u64>(G_710182C400, 0);
u64 m4229;
if (!(v911 == 0)) {
goto tail305;
}
{
for (;;) {
u64 t757 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t757 != 0) {
goto tail305;
} else {
u64 t758 = t757;
u32 t759 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t758, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t759 != 0) {
continue;
} else {
break;
}
}
}
m4229 = 0xC;
goto tail306;
}
tail305:;
{
u64 v912 = At<u64>(G_710182C408, 0);
u64 m4224;
if (!(v912 == 0)) {
goto tail307;
}
{
for (;;) {
u64 t760 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t760 != 0) {
goto tail307;
} else {
u64 t761 = t760;
u32 t762 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t761, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t762 != 0) {
continue;
} else {
break;
}
}
}
m4224 = 0xD;
goto tail308;
}
tail307:;
{
u64 v913 = At<u64>(G_710182C410, 0);
u64 m4219;
if (!(v913 == 0)) {
goto tail309;
}
{
for (;;) {
u64 t763 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t763 != 0) {
goto tail309;
} else {
u64 t764 = t763;
u32 t765 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t764, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t765 != 0) {
continue;
} else {
break;
}
}
}
m4219 = 0xE;
goto tail310;
}
tail309:;
{
u64 v914 = At<u64>(G_710182C418, 0);
u64 m4215;
if (v914 == 0) {
u32 m4213;
for (;;) {
u64 t766 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t766 != 0) {
m4213 = 0x0;
break;
} else {
u64 t767 = t766;
u32 t768 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t767, r121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t768 != 0) {
continue;
} else {
m4213 = 0x1;
break;
}
}
}
u64 t769 = (u64)((m4213 != 0x0u) ? 0xFull : ~0x0ull);
m4215 = t769;
} else {
m4215 = 0xFFFFFFFFFFFFFFFF;
}
m4219 = m4215;
}
tail310:;
m4224 = m4219;
}
tail308:;
m4229 = m4224;
}
tail306:;
m4235 = m4229;
}
tail304:;
m4242 = m4235;
}
tail302:;
m4250 = m4242;
}
tail300:;
m4259 = m4250;
}
tail298:;
m4269 = m4259;
}
tail296:;
m4281 = m4269;
}
tail294:;
m4293 = m4281;
}
tail292:;
m4306 = m4293;
}
tail290:;
m4320 = m4306;
}
tail288:;
m4335 = m4320;
}
tail286:;
m4351 = m4335;
m4362 = m4160;
}
tail284:;
m4368 = m4351;
m4379 = m4362;
}
m4385 = m4368;
m4396 = m4379;
}
m4402 = m4385;
m4413 = m4396;
m4414 = v899;
}
m4420 = m4402;
m4431 = m4413;
m4432 = m4414;
}
m4438 = m4420;
m4449 = m4431;
m4450 = m4432;
}
m4456 = m4438;
m4467 = m4449;
m4468 = m4450;
}
m4474 = m4456;
m4485 = m4467;
m4486 = m4468;
}
m4492 = m4474;
m4503 = m4485;
m4504 = m4486;
}
m4510 = m4492;
m4521 = m4503;
m4522 = m4504;
}
m4528 = m4510;
m4539 = m4521;
m4540 = m4522;
}
m4546 = m4528;
m4557 = m4539;
m4558 = m4540;
}
m4564 = m4546;
m4575 = m4557;
m4576 = m4558;
}
m4582 = m4564;
m4593 = m4575;
m4594 = m4576;
}
m4600 = m4582;
m4611 = m4593;
m4612 = m4594;
}
m4618 = m4600;
m4629 = m4611;
m4630 = m4612;
}
m4636 = m4618;
m4647 = m4629;
m4648 = m4630;
}
m4671 = m4636;
m4682 = m4647;
m4683 = m4648;
goto tail311;
}
tail280:;
{
m4671 = 0x0;
m4682 = m4665;
m4683 = m4666;
}
tail311:;
At<void*>(frame, 0x30) = (u8*)v330 + 0x48;
u64 t770 = (u64)((u64)(u64)G_710182C3A0 + (m4671 << 1));
u32 v915 = (u32)At<u16>((void*)t770, 0x80);
At<u16>((void*)t770, 0x80) = 0x100;
At<u16>(frame, 0x3F4) = (u16)v915;
u64 r122 = Fn_AllocTagged(0x80, 0x0, 0x1, 0x8, G_71013B3A56, 0x0, m4682, m4683);
At<u8>((void*)r122, 0x0) = 0x0;
At<u8>(frame, 0x3E0) = 0x1;
At<u64>((void*)r122, 0x8) = 0x0;
At<u64>((void*)r122, 0x10) = 0x0;
At<u64>((void*)r122, 0x18) = 0x0;
At<u64>(frame, 0x3E8) = r122;
At<u64>((void*)r122, 0x20) = r122;
At<u64>((void*)r122, 0x28) = 0x0;
At<u64>((void*)r122, 0x30) = 0x0;
At<u64>((void*)r122, 0x38) = r122;
At<u64>((void*)r122, 0x40) = 0x0;
At<u64>((void*)r122, 0x48) = 0x0;
At<u64>((void*)r122, 0x50) = r122;
At<u64>((void*)r122, 0x58) = 0x0;
At<u64>((void*)r122, 0x60) = 0x0;
At<u64>((void*)r122, 0x68) = r122;
At<u64>((void*)r122, 0x70) = 0x0;
At<u64>((void*)r122, 0x78) = 0x0;
u64 m4686;
if ((u32)m4153 != 0) {
u64 t771 = (u64)((u64)(u32)m4153 << 1);
m4686 = t771;
} else {
m4686 = 0x0;
}
u64 t772 = (u64)(((u64)t720 & 0xFFFFFFFF) << 2);
At<void*>(frame, 0x40) = m3893;
u64 m4687;
u32 m4688;
if (t720 != 0) {
u64 t773 = (u64)((u64)((u64)m4686 + 0x3) & 0x3FFFFFFFCull);
u64 t774 = (u64)(t773 + t772);
m4687 = t774;
m4688 = 0x4;
} else {
m4687 = m4686;
m4688 = 0x1;
}
u64 t775 = (u64)((m4153 & 0xFFFFFFFF) << 3);
At<void*>(frame, 0x38) = (u8*)v330 + 0x70;
At<u64>(frame, 0x58) = t775;
u64 m4690;
u32 m4691;
if ((u32)m4153 != 0) {
u64 t776 = (u64)((u64)((u64)m4687 + 0x7) & 0xFFFFFFFF8ull);
u64 t777 = (u64)(t776 + t775);
m4690 = t777;
m4691 = 0x8;
} else {
m4690 = m4687;
m4691 = m4688;
}
Pair2 p123 = ((Pair2 (*)(u64, u32, u32, u32, void*, u64, u32, u32))Fn_AllocTagged)(m4690, 0x2, 0x1, (u64)m4691, G_71013B3A56, (u64)(u64)G_710139F555, 0x0, 0x0);
u64 r123 = p123.x;
u64 y123 = p123.y;
u32 v916 = (u32)At<u8>((void*)r122, 0x0);
u32 t778 = (u32)((r123 != 0x0ull) ? 1 : 0);
u64 m4713;
u64 m4714;
f32 m4709;
f32 m4710;
f32 m4711;
f32 m4712;
if (v916 != 0) {
u64 v917 = At<u64>((void*)r122, 0x8);
u64 m4705;
u64 m4706;
f32 m4701;
f32 m4702;
f32 m4703;
f32 m4704;
if (v917 == 0) {
m4705 = r123;
m4706 = v917;
m4701 = JUNK_S(0);
m4702 = JUNK_S(1);
m4703 = JUNK_S(2);
m4704 = JUNK_S(3);
} else {
u64 v918 = At<u64>(G_710182C348, 0x10);
u64 v919 = At<u64>(G_710182C348, 0);
u64 t779 = (u64)(v917 - v919);
u64 t780 = (u64)(t779 >> 17);
u64 t781 = (u64)(t780 & 0x7FFFFFFFFFF8ull);
u64 t782 = (u64)((u8*)v918) + t781;
u64 v920 = At<u64>((void*)t782, 0x0);
u64 v921 = At<u64>(G_710182C368, 0);
u64 t783 = (u64)((v920 == 0x0ull) ? v921 : v920);
u64 m4697;
u64 m4698;
f32 m4693;
f32 m4694;
f32 m4695;
f32 m4696;
if (t783 == 0) {
m4697 = t783;
m4698 = v917;
m4693 = JUNK_S(0);
m4694 = JUNK_S(1);
m4695 = JUNK_S(2);
m4696 = JUNK_S(3);
} else {
u64 v922 = At<u64>((void*)t783, 0x0);
u64 v923 = At<u64>((void*)v922, 0x30);
Floats4f r124 = ((Floats4f (*)(u64, u64))v923)(t783, v917);
u64 xj124_0 = JUNK_X(0);
u64 xj124_1 = JUNK_X(1);
m4697 = xj124_0;
m4698 = xj124_1;
m4693 = r124.f0;
m4694 = r124.f1;
m4695 = r124.f2;
m4696 = r124.f3;
}
m4705 = m4697;
m4706 = m4698;
m4701 = m4693;
m4702 = m4694;
m4703 = m4695;
m4704 = m4696;
}
m4713 = m4705;
m4714 = m4706;
m4709 = m4701;
m4710 = m4702;
m4711 = m4703;
m4712 = m4704;
} else {
m4713 = r123;
m4714 = y123;
m4709 = JUNK_S(0);
m4710 = JUNK_S(1);
m4711 = JUNK_S(2);
m4712 = JUNK_S(3);
}
At<u8>((void*)r122, 0x0) = (u8)t778;
At<u64>((void*)r122, 0x18) = 0x0;
At<u64>((void*)r122, 0x8) = r123;
At<u64>((void*)r122, 0x10) = m4690;
u64 v924 = At<u64>(frame, 0x3E8);
u64 v925 = (u64)(s32)At<u32>((void*)v924, 0x5C);
u64 m4727;
u64 m4726;
u64 m4725;
if (v925 >= (u64)(u32)m4153) {
u64 v926 = At<u64>(frame, 0xA0);
m4727 = v924;
m4726 = v926;
m4725 = 0x0;
} else {
u64 v927 = At<u64>((void*)v924, 0x50);
u64 v928 = At<u64>(frame, 0xA0);
u64 v929 = At<u64>((void*)v927, 0x8);
u64 v930 = At<u64>((void*)v927, 0x18);
u64 t784 = (u64)(v929 + v930);
u64 t785 = (u64)(v930 + (u64)(u32)m4153);
At<u64>((void*)v927, 0x18) = t785;
u64 v931 = (u64)(s32)At<u32>((void*)v924, 0x58);
u64 m4720;
u64 m4722;
u64 m4721;
if ((u32)v931 != 0) {
u64 v932 = At<u64>((void*)v924, 0x60);
u64 l163 = v931;
u64 l164 = v932;
u64 l165 = t784;
for (;;) {
u32 v933 = (u32)At<u8>((void*)l164, 0x0);
u64 t786 = (u64)(l163 - 0x1ull);
At<u8>((void*)l165, 0x0) = (u8)v933;
if (l163 != 0x1ull) {
u64 nl163 = t786;
u64 nl164 = (u64)((u64)l164 + 0x1);
u64 nl165 = (u64)((u64)l165 + 0x1);
l163 = nl163;
l164 = nl164;
l165 = nl165;
continue;
} else {
break;
}
}
u64 v934 = At<u64>(frame, 0x3E8);
u64 v935 = At<u64>(frame, 0xA0);
m4720 = v934;
m4722 = v935;
m4721 = (u64)((u64)l165 + 0x1);
} else {
m4720 = v924;
m4722 = v928;
m4721 = 0x0;
}
At<u64>((void*)v924, 0x60) = t784;
At<u32>((void*)v924, 0x5C) = (u32)m4153;
m4727 = m4720;
m4726 = m4722;
m4725 = m4721;
}
u64 v936 = (u64)(s32)At<u32>((void*)m4727, 0x74);
u64 m4739;
u64 m4738;
u64 m4737;
if (v936 >= (u64)(u32)m4153) {
m4739 = m4727;
m4738 = m4726;
m4737 = m4725;
} else {
u64 v937 = At<u64>((void*)m4727, 0x68);
u64 v938 = At<u64>((void*)v937, 0x8);
u64 v939 = At<u64>((void*)v937, 0x18);
u64 t787 = (u64)(v938 + v939);
u64 t788 = (u64)(v939 + (u64)(u32)m4153);
At<u64>((void*)v937, 0x18) = t788;
u64 v940 = (u64)(s32)At<u32>((void*)m4727, 0x70);
u64 m4732;
u64 m4734;
u64 m4733;
if ((u32)v940 != 0) {
u64 v941 = At<u64>((void*)m4727, 0x78);
u64 l166 = v940;
u64 l167 = v941;
u64 l168 = t787;
for (;;) {
u32 v942 = (u32)At<u8>((void*)l167, 0x0);
u64 t789 = (u64)(l166 - 0x1ull);
At<u8>((void*)l168, 0x0) = (u8)v942;
if (l166 != 0x1ull) {
u64 nl166 = t789;
u64 nl167 = (u64)((u64)l167 + 0x1);
u64 nl168 = (u64)((u64)l168 + 0x1);
l166 = nl166;
l167 = nl167;
l168 = nl168;
continue;
} else {
break;
}
}
u64 v943 = At<u64>(frame, 0x3E8);
u64 v944 = At<u64>(frame, 0xA0);
m4732 = v943;
m4734 = v944;
m4733 = (u64)((u64)l168 + 0x1);
} else {
m4732 = m4727;
m4734 = m4726;
m4733 = m4725;
}
At<u64>((void*)m4727, 0x78) = t787;
At<u32>((void*)m4727, 0x74) = (u32)m4153;
m4739 = m4732;
m4738 = m4734;
m4737 = m4733;
}
u64 v945 = (u64)(s32)At<u32>((void*)m4739, 0x2C);
u64 m4751;
u64 m4752;
u64 m4753;
u64 m4750;
if (v945 >= (u64)t720) {
m4751 = m4739;
m4752 = m4738;
m4753 = v945;
m4750 = m4737;
} else {
u64 v946 = At<u64>((void*)m4739, 0x20);
u64 v947 = At<u64>((void*)v946, 0x8);
u64 v948 = At<u64>((void*)v946, 0x18);
u64 t790 = (u64)(v947 + v948);
u64 t791 = (u64)(t790 + 0x3ull);
u64 t792 = (u64)(v948 - t790);
u64 t793 = (u64)(t791 & 0xFFFFFFFFFFFFFFFCull);
u64 t794 = (u64)(t792 + t772);
u64 t795 = (u64)(t794 + t793);
At<u64>((void*)v946, 0x18) = t795;
u64 v949 = (u64)(s32)At<u32>((void*)m4739, 0x28);
u64 m4746;
u64 m4747;
u64 m4745;
if ((u32)v949 != 0) {
u64 v950 = At<u64>((void*)m4739, 0x30);
u64 t796 = (u64)(v949 << 2);
u64 l169 = v950;
u64 l170 = t796;
u64 l171 = t793;
for (;;) {
u32 v951 = At<u32>((void*)l169, 0x0);
u64 t797 = (u64)(l170 - 0x4ull);
At<u32>((void*)l171, 0x0) = v951;
if (l170 != 0x4ull) {
u64 nl169 = (u64)((u64)l169 + 0x4);
u64 nl170 = t797;
u64 nl171 = (u64)((u64)l171 + 0x4);
l169 = nl169;
l170 = nl170;
l171 = nl171;
continue;
} else {
break;
}
}
u64 v952 = At<u64>(frame, 0x3E8);
u64 v953 = At<u64>(frame, 0xA0);
m4746 = v952;
m4747 = v953;
m4745 = (u64)((u64)l171 + 0x4);
} else {
m4746 = m4739;
m4747 = m4738;
m4745 = t790;
}
At<u64>((void*)m4739, 0x30) = t793;
At<u32>((void*)m4739, 0x2C) = t720;
m4751 = m4746;
m4752 = m4747;
m4753 = t793;
m4750 = m4745;
}
At<u32>((void*)m4739, 0x28) = t720;
u64 v954 = (u64)(s32)At<u32>((void*)m4751, 0x44);
u64 m4764;
u64 m4765;
u64 m4767;
u64 m4763;
if (v954 >= (u64)(u32)m4153) {
m4764 = m4751;
m4765 = m4752;
m4767 = m4753;
m4763 = m4750;
} else {
u64 v955 = At<u64>((void*)m4751, 0x38);
u64 v956 = At<u64>((void*)v955, 0x8);
u64 v957 = At<u64>((void*)v955, 0x18);
u64 t798 = (u64)(v956 + v957);
u64 t799 = (u64)(t798 + 0x7ull);
u64 t800 = (u64)(v957 - t798);
u64 v958 = At<u64>(frame, 0x58);
u64 t801 = (u64)(t799 & 0xFFFFFFFFFFFFFFF8ull);
u64 t802 = (u64)(t800 + v958);
u64 t803 = (u64)(t802 + t801);
At<u64>((void*)v955, 0x18) = t803;
u64 v959 = (u64)(s32)At<u32>((void*)m4751, 0x40);
u64 m4760;
u64 m4759;
u64 m4758;
if ((u32)v959 != 0) {
u64 v960 = At<u64>((void*)m4751, 0x48);
u64 t804 = (u64)(v959 << 3);
u64 m4755;
u64 l172 = t804;
u64 l173 = t801;
u64 l174 = v960;
for (;;) {
u64 v961 = At<u64>((void*)l174, 0x0);
u64 t805 = (u64)(l172 - 0x8ull);
At<u64>((void*)l173, 0x0) = v961;
if (l172 != 0x8ull) {
u64 nl172 = t805;
u64 nl173 = (u64)((u64)l173 + 0x8);
u64 nl174 = (u64)((u64)l174 + 0x8);
l172 = nl172;
l173 = nl173;
l174 = nl174;
continue;
} else {
m4755 = v961;
break;
}
}
u64 v962 = At<u64>(frame, 0x3E8);
u64 v963 = At<u64>(frame, 0xA0);
m4760 = v962;
m4759 = v963;
m4758 = m4755;
} else {
m4760 = m4751;
m4759 = m4752;
m4758 = m4750;
}
At<u64>((void*)m4751, 0x48) = t801;
At<u32>((void*)m4751, 0x44) = (u32)m4153;
m4764 = m4760;
m4765 = m4759;
m4767 = m4760;
m4763 = m4758;
}
u64 v964 = (u64)(s32)At<u32>((void*)m4764, 0x28);
u64 v965 = At<u64>(frame, 0x68);
u64 m4779;
u64 m4780;
u64 m4789;
f32 m4775;
f32 m4776;
f32 m4777;
f32 m4778;
u64 m4783;
if ((u32)v964 == 0) {
m4779 = m4713;
m4780 = m4714;
m4789 = m4767;
m4775 = m4709;
m4776 = m4710;
m4777 = m4711;
m4778 = m4712;
m4783 = m4763;
} else {
u64 v966 = At<u64>((void*)m4764, 0x30);
u64 t806 = (u64)(v964 << 2);
u64 v967 = At<u64>(G_7101823660, 0);
u64 m4772;
u64 m4773;
f32 m4768;
f32 m4769;
f32 m4770;
f32 m4771;
u64 l175 = m4713;
u64 l176 = t806;
u64 l177 = v966;
for (;;) {
u64 v968 = At<u64>((void*)v967, 0x0);
Floats4f r125 = ((Floats4f (*)(u64, u64))v968)(l177, JUNK_X(1));
u64 xj125_0 = JUNK_X(0);
u64 xj125_1 = JUNK_X(1);
u64 t807 = (u64)(l176 - 0x4ull);
if (l176 != 0x4ull) {
u64 nl175 = xj125_0;
u64 nl176 = t807;
u64 nl177 = (u64)((u64)l177 + 0x4);
l175 = nl175;
l176 = nl176;
l177 = nl177;
continue;
} else {
m4772 = xj125_0;
m4773 = xj125_1;
m4768 = r125.f0;
m4769 = r125.f1;
m4770 = r125.f2;
m4771 = r125.f3;
break;
}
}
m4779 = m4772;
m4780 = m4773;
m4789 = 0x0;
m4775 = m4768;
m4776 = m4769;
m4777 = m4770;
m4778 = m4771;
m4783 = 0x0;
}
u64 v969 = At<u64>(frame, 0x60);
u64 m4886;
f32 m4872;
f32 m4873;
f32 m4874;
f32 m4875;
u64 m4880;
u64 m4890;
if (v876 == 0) {
m4886 = v965;
m4872 = m4775;
m4873 = m4776;
m4874 = m4777;
m4875 = m4778;
m4880 = m4783;
m4890 = m4765;
} else {
At<u32>(frame, 0x58) = 0x0;
u64 m4865;
f32 m4853;
f32 m4854;
f32 m4855;
f32 m4856;
u64 m4860;
u64 m4869;
u64 l178 = m4779;
u64 l179 = m4780;
u64 l180 = v969;
u64 l181 = 0x1C;
u64 l182 = 0x0;
u64 l183 = m4764;
u64 l184 = v965;
u64 l185 = 0x0;
u64 l186 = (u64)v876;
u64 l187 = 0x0;
u64 l188 = m4765;
u64 l189 = m4789;
for (;;) {
u64 m4848;
u64 m4839;
u64 m4840;
u64 m4841;
u64 m4842;
u64 m4845;
u64 m4846;
u64 m4847;
u64 m4849;
u64 m4850;
u64 m4852;
f32 m4835;
f32 m4836;
f32 m4837;
f32 m4838;
if ((((u32)l186 >> 0) & 1) == 0) {
m4848 = l186;
m4839 = l178;
m4840 = l179;
m4841 = l180;
m4842 = l181;
m4845 = l183;
m4846 = l184;
m4847 = l185;
m4849 = l187;
m4850 = l188;
m4852 = l189;
m4835 = JUNK_S(0);
m4836 = JUNK_S(1);
m4837 = JUNK_S(2);
m4838 = JUNK_S(3);
} else {
u32 m4791;
u64 l190 = l187;
u64 l191 = l189;
for (;;) {
u64 v970 = At<u64>(frame, 0x70);
u32 t808 = (u32)((u32)l190 + 0x1u);
u64 t809 = (u64)(((u64)(u32)l190 & 0xFFFFFFFF) << 3);
u64 t810 = (u64)((u8*)v970) + t809;
u32 v971 = At<u32>((void*)t810, 0x0);
if (v971 != (u32)l182) {
u64 nl190 = (u64)t808;
u64 nl191 = (u64)v971;
l190 = nl190;
l191 = nl191;
continue;
} else {
m4791 = t808;
break;
}
}
u32 t811 = (u32)(m4791 - 0x1u);
u32 m4793;
u64 l192 = l185;
for (;;) {
u64 t812 = (u64)((u64)(u64)(u32)(u32)l192 * (u64)(u64)(u32)(u32)l181);
u32 t813 = (u32)((u32)l192 + 0x1u);
u64 t814 = (u64)((u8*)l180) + t812;
u32 v972 = At<u32>((void*)t814, 0x0);
if (v972 != (u32)l182) {
l192 = (u64)t813;
continue;
} else {
m4793 = t813;
break;
}
}
u64 t815 = (u64)(l180 + (u64)(u64)(u32)(u32)l192 * (u64)(u64)(u32)(u32)l181);
u32 v973 = (u32)At<u8>((void*)t815, 0x4);
u32 v974 = At<u32>((void*)t815, 0x8);
u32 t816 = (u32)(v974 + 0x10u);
u32 t817 = (u32)((v973 == 0x1u) ? t816 : v974);
u64 t818 = (u64)((frame + 0xA8)) + (u64)t817;
u32 v975 = (u32)At<u8>((void*)t818, 0x0);
u32 m4833;
u64 m4830;
u64 m4827;
u64 m4826;
u64 m4825;
u64 m4831;
u64 m4832;
if (v975 != 0xFFu) {
u64 v976 = At<u64>(frame, 0xA0);
m4833 = v975;
m4830 = l183;
m4827 = (u64)(u32)l190;
m4826 = l181;
m4825 = l180;
m4831 = l186;
m4832 = v976;
} else {
u32 v977 = At<u32>((void*)l183, 0x40);
u32 v978 = At<u32>((void*)l183, 0x44);
At<u64>(frame, 0x50) = (u64)(u32)l190;
At<u32>(frame, 0x4C) = (u32)l186;
u32 m4805;
u64 m4803;
u64 m4802;
if ((s32)v977 >= (s32)v978) {
u32 t819 = (u32)(v978 << 1);
u32 t820 = (u32)((v978 == 0x0u) ? 0x4u : t819);
u64 t821 = (u64)(s32)t820;
Fn_7100015AE8((u8*)l183 + 0x38, t821);
u64 v979 = At<u64>(frame, 0x60);
u32 v980 = At<u32>((void*)l183, 0x40);
m4805 = v980;
m4803 = 0x1C;
m4802 = v979;
} else {
m4805 = v977;
m4803 = l181;
m4802 = l180;
}
u64 v981 = At<u64>((void*)l183, 0x48);
u32 t822 = (u32)(m4805 + 0x1u);
u64 t823 = (u64)(m4802 + (u64)(u64)(u32)(u32)l192 * (u64)(u64)(u32)(u32)m4803);
At<u32>((void*)l183, 0x40) = t822;
u64 t824 = (u64)((u8*)v981) + ((u64)(s32)m4805 << 3);
At<u64>((void*)t824, 0x0) = 0x0;
u32 v982 = At<u32>(frame, 0x58);
u64 v983 = At<u64>(frame, 0x3E8);
u32 v984 = At<u32>((void*)t823, 0x10);
u64 v985 = At<u64>((void*)v983, 0x48);
u64 t825 = (u64)(v985 + ((u64)(u32)v982 << 3));
u64 v986 = At<u64>(G_7101823678, 0);
u64 v987 = At<u64>((void*)v986, 0x0);
((void (*)(u64, u32))v987)(t825, (u64)v984);
u32 v988 = At<u32>((void*)t823, 0x18);
u64 v989 = At<u64>(G_7101823680, 0);
u64 v990 = At<u64>((void*)v989, 0x0);
((void (*)(u64, u32))v990)(t825, (u64)v988);
u32 v991 = At<u32>((void*)v983, 0x58);
u32 v992 = At<u32>((void*)v983, 0x5C);
u32 v993 = (u32)At<u8>((void*)t815, 0x4);
u32 m4809;
if ((s32)v991 >= (s32)v992) {
u32 t826 = (u32)(v992 << 1);
u32 t827 = (u32)((v992 == 0x0u) ? 0x4u : t826);
u64 t828 = (u64)(s32)t827;
Fn_7100015A94((u8*)v983 + 0x50, t828);
u32 v994 = At<u32>((void*)v983, 0x58);
m4809 = v994;
} else {
m4809 = v991;
}
u64 v995 = At<u64>((void*)v983, 0x60);
u32 t829 = (u32)(m4809 + 0x1u);
At<u32>((void*)v983, 0x58) = t829;
u64 v996 = At<u64>(frame, 0xA0);
u32 v997 = At<u32>(frame, 0x4C);
u64 t830 = (u64)((u8*)v995) + (u64)(s32)m4809;
At<u8>((void*)t830, 0x0) = (u8)v993;
u64 v998 = At<u64>(frame, 0x60);
u64 v999 = At<u64>(frame, 0x50);
u64 v1000 = At<u64>(frame, 0x3E8);
u32 v1001 = At<u32>((void*)t815, 0x8);
u32 v1002 = At<u32>((void*)v1000, 0x70);
u32 v1003 = At<u32>((void*)v1000, 0x74);
u32 m4816;
u64 m4815;
u64 m4814;
if ((s32)v1002 >= (s32)v1003) {
u32 t831 = (u32)(v1003 << 1);
u32 t832 = (u32)((v1003 == 0x0u) ? 0x4u : t831);
u64 t833 = (u64)(s32)t832;
Fn_7100015A94((u8*)v1000 + 0x68, t833);
u64 v1004 = At<u64>(frame, 0x50);
u64 v1005 = At<u64>(frame, 0x60);
u32 v1006 = At<u32>((void*)v1000, 0x70);
m4816 = v1006;
m4815 = v1004;
m4814 = v1005;
} else {
m4816 = v1002;
m4815 = v999;
m4814 = v998;
}
u64 v1007 = At<u64>((void*)v1000, 0x78);
u32 t834 = (u32)(m4816 + 0x1u);
At<u32>((void*)v1000, 0x70) = t834;
u64 t835 = (u64)((u8*)v1007) + (u64)(s32)m4816;
At<u8>((void*)t835, 0x0) = (u8)v1001;
u32 v1008 = At<u32>(frame, 0x58);
u64 v1009 = At<u64>(frame, 0x3E8);
u64 t836 = (u64)((frame + 0xA8)) + (u64)t817;
At<u8>((void*)t836, 0x0) = (u8)v1008;
u32 t837 = (u32)(v1008 + 0x1u);
At<u32>(frame, 0x58) = t837;
m4833 = v1008;
m4830 = v1009;
m4827 = m4815;
m4826 = 0x1C;
m4825 = m4814;
m4831 = (u64)v997;
m4832 = v996;
}
u32 t838 = (u32)(m4833 & 0xFFu);
u64 v1010 = At<u64>(frame, 0x70);
u32 t839 = (u32)(m4793 - 0x1u);
u64 v1011 = At<u64>((void*)m4830, 0x30);
u64 t840 = (u64)(v1010 + (m4827 << 3));
u32 v1012 = At<u32>((void*)t840, 0x4);
u64 t841 = (u64)(v1011 + ((u64)v1012 << 2));
u64 t842 = (u64)(m4825 + (u64)(u64)(u32)(u32)l192 * (u64)(u64)(u32)(u32)m4826);
u32 v1013 = At<u32>((void*)t842, 0x14);
u32 v1014 = At<u32>((void*)t842, 0xC);
u64 v1015 = At<u64>(G_7101823668, 0);
u64 v1016 = At<u64>((void*)v1015, 0x0);
((void (*)(u64, u32, u32))v1016)(t841, (u64)v1013, (u64)v1014);
u64 v1017 = At<u64>(G_7101823670, 0);
u64 v1018 = At<u64>((void*)v1017, 0x0);
Floats4f r132 = ((Floats4f (*)(u64, u32))v1018)(t841, (u64)t838);
u64 xj132_0 = JUNK_X(0);
u64 xj132_1 = JUNK_X(1);
u64 v1019 = At<u64>(frame, 0x60);
u64 v1020 = At<u64>(frame, 0x68);
m4848 = m4831;
m4839 = xj132_0;
m4840 = xj132_1;
m4841 = v1019;
m4842 = 0x1C;
m4845 = m4830;
m4846 = v1020;
m4847 = (u64)t839;
m4849 = (u64)t811;
m4850 = m4832;
m4852 = 0x0;
m4835 = r132.f0;
m4836 = r132.f1;
m4837 = r132.f2;
m4838 = r132.f3;
}
u32 t843 = (u32)((u32)m4848 >> 1);
u32 t844 = (u32)((u32)l182 + 0x1u);
if ((u32)m4848 <= 0x1u) {
m4865 = m4846;
m4853 = m4835;
m4854 = m4836;
m4855 = m4837;
m4856 = m4838;
m4860 = m4842;
m4869 = m4850;
break;
} else {
u64 nl178 = m4839;
u64 nl179 = m4840;
u64 nl180 = m4841;
u64 nl181 = m4842;
u64 nl182 = (u64)t844;
u64 nl183 = m4845;
u64 nl184 = m4846;
u64 nl185 = m4847;
u64 nl186 = (u64)t843;
u64 nl187 = m4849;
u64 nl188 = m4850;
u64 nl189 = m4852;
l178 = nl178;
l179 = nl179;
l180 = nl180;
l181 = nl181;
l182 = nl182;
l183 = nl183;
l184 = nl184;
l185 = nl185;
l186 = nl186;
l187 = nl187;
l188 = nl188;
l189 = nl189;
continue;
}
}
m4886 = m4865;
m4872 = m4853;
m4873 = m4854;
m4874 = m4855;
m4875 = m4856;
m4880 = m4860;
m4890 = m4869;
}
u64 v1021 = (u64)(s32)At<u32>((void*)m4886, 0x48);
u64 v1022 = (u64)(s32)At<u32>((void*)m4886, 0x4C);
u64 v1023 = At<u64>(frame, 0x30);
u64 v1024 = At<u64>(frame, 0x38);
u64 v1025 = At<u64>(frame, 0x40);
u64 m4907;
u64 m4903;
if ((u64)((u64)v1021 + 0x1) > v1022) {
u64 t845 = (u64)(v1022 << 1);
u64 t846 = (u64)((t845 > 0x1ull) ? t845 : 0x0ull + 1);
u64 l193 = t846;
for (;;) {
u64 t847 = (u64)(l193 << 1);
if (l193 < (u64)((u64)v1021 + 0x1)) {
l193 = t847;
continue;
} else {
break;
}
}
Floats4f r133 = Fn_710001395C(v1023, l193);
Fn_71000139D4((u8*)m4886 + 0x58, l193);
u32 v1026 = At<u32>((void*)m4886, 0x48);
m4907 = (u64)v1026;
m4903 = 0x0;
} else {
m4907 = v1021;
m4903 = m4880;
}
u64 v1027 = At<u64>((void*)m4886, 0x50);
u64 m4918;
if ((s32)(u32)m4907 < (s32)0x1u) {
m4918 = v1027;
} else {
u32 v1028 = At<u32>(frame, 0x408);
u32 v1029 = At<u32>(frame, 0x40C);
u64 m4913;
u64 l194 = v1027;
u64 l195 = (u64)(u32)m4907;
u64 l196 = m4903;
for (;;) {
u64 t848 = (u64)(l195 >> 1);
u64 t849 = (u64)(l194 + (t848 << 3));
u32 v1030 = At<u32>((void*)t849, 0x0);
u64 m4911;
u64 m4910;
if (v1030 < v1028) {
goto tail312;
}
{
if (!(v1030 != v1028)) {
u32 v1031 = At<u32>((void*)t849, 0x4);
if (v1031 < v1029) {
goto tail312;
}
}
m4911 = t848;
m4910 = l194;
goto tail313;
}
tail312:;
{
u64 t850 = (u64)(~t848);
u64 t851 = (u64)(t849 + 0x8ull);
u64 t852 = (u64)(l195 + t850);
m4911 = t852;
m4910 = t851;
}
tail313:;
if ((s64)m4911 <= (s64)0x0ull) {
m4913 = m4910;
break;
} else {
u64 nl194 = m4910;
u64 nl195 = m4911;
u64 nl196 = m4911;
l194 = nl194;
l195 = nl195;
l196 = nl196;
continue;
}
}
m4918 = m4913;
}
u64 v1032 = At<u64>((void*)m4886, 0x60);
u64 t853 = (u64)(m4918 - v1027);
u64 t854 = (u64)(v1032 + (t853 << 1));
Floats4f r135 = Fn_InitEDA0(v1023, m4918, 0x1, (frame + 0x408), 0x0);
Pair2 p136 = Fn_InitF06C((u8*)m4886 + 0x58, t854, 0x1, (frame + 0x3E0), 0x0, JUNK_X(5), JUNK_X(6), JUNK_X(7));
u64 r136 = p136.x;
u64 y136 = p136.y;
u64 v1033 = At<u64>(frame, 0x3E8);
u32 v1034 = (u32)At<u8>(frame, 0x3E0);
u64 m4973;
u64 m4974;
u64 m4976;
u64 m4975;
if (v1034 != 0) {
u64 m4962;
u64 m4963;
u64 m4965;
u64 m4964;
if (v1033 == 0) {
m4962 = y136;
m4963 = v1024;
m4965 = m4890;
m4964 = v1025;
} else {
u32 v1035 = (u32)At<u8>((void*)v1033, 0x0);
u64 m4946;
if (v1035 != 0) {
u64 v1036 = At<u64>((void*)v1033, 0x8);
u64 m4938;
if (v1036 == 0) {
m4938 = v1036;
} else {
u64 v1037 = At<u64>(G_710182C348, 0x10);
u64 v1038 = At<u64>(G_710182C348, 0);
u64 t855 = (u64)(v1036 - v1038);
u64 t856 = (u64)(t855 >> 17);
u64 t857 = (u64)(t856 & 0x7FFFFFFFFFF8ull);
u64 t858 = (u64)((u8*)v1037) + t857;
u64 v1039 = At<u64>((void*)t858, 0x0);
u64 v1040 = At<u64>(G_710182C368, 0);
u64 t859 = (u64)((v1039 == 0x0ull) ? v1040 : v1039);
u64 m4930;
if (t859 == 0) {
m4930 = v1036;
} else {
u64 v1041 = At<u64>((void*)t859, 0x0);
u64 v1042 = At<u64>((void*)v1041, 0x30);
Pair2 p137 = ((Pair2 (*)(u64, u64))v1042)(t859, v1036);
u64 r137 = p137.x;
u64 y137 = p137.y;
m4930 = y137;
}
m4938 = m4930;
}
m4946 = m4938;
} else {
m4946 = y136;
}
u64 v1043 = At<u64>(frame, 0xA0);
u64 v1044 = At<u64>(G_710182C348, 0x10);
u64 v1045 = At<u64>(G_710182C348, 0);
u64 t860 = (u64)(v1033 - v1045);
u64 v1046 = At<u64>(frame, 0x38);
u64 v1047 = At<u64>(frame, 0x40);
u64 t861 = (u64)(t860 >> 17);
u64 t862 = (u64)(t861 & 0x7FFFFFFFFFF8ull);
u64 t863 = (u64)((u8*)v1044) + t862;
u64 v1048 = At<u64>((void*)t863, 0x0);
u64 v1049 = At<u64>(G_710182C368, 0);
u64 t864 = (u64)((v1048 == 0x0ull) ? v1049 : v1048);
u64 m4954;
if (t864 == 0) {
m4954 = m4946;
} else {
u64 v1050 = At<u64>((void*)t864, 0x0);
u64 v1051 = At<u64>((void*)v1050, 0x30);
Pair2 p138 = ((Pair2 (*)(u64, u64))v1051)(t864, v1033);
u64 r138 = p138.x;
u64 y138 = p138.y;
m4954 = y138;
}
m4962 = m4954;
m4963 = v1046;
m4965 = v1043;
m4964 = v1047;
}
m4973 = m4962;
m4974 = m4963;
m4976 = m4965;
m4975 = m4964;
} else {
m4973 = y136;
m4974 = v1024;
m4976 = m4890;
m4975 = v1025;
}
Fn_AllocFlagsScope_D1Ev((frame + 0x3F4), m4973);
m4993 = m4974;
m4990 = v1033;
m4998 = m4976;
m4995 = m4975;
} else {
m4993 = (u64)((u64)v330 + 0x70);
m4990 = 0x0;
m4998 = m570;
m4995 = (u64)(u64)m3893;
}
m5016 = m4993;
m5013 = m4990;
m5021 = m4998;
m5018 = m4995;
}
tail279:;
Floats4f r140 = Fn_nn_os_10(m5016);
u64 xj140_0 = JUNK_X(0);
m5031 = m5013;
m5039 = m5021;
m5025 = r140.f0;
m5026 = r140.f1;
m5027 = r140.f2;
m5028 = r140.f3;
m5036 = m5018;
m5029 = xj140_0;
}
tail271:;
At<u64>(frame, 0xA8) = m5031;
u64 m5050;
u64 m5045;
if (m5031 != 0) {
Floats4f r141 = Fn_7100015C00((u8*)m5039 + 0xFE8, 0x1);
Fn_7100015CC0((u8*)m5039 + 0xFF8, 0x1);
u64 v1052 = At<u64>((void*)m5039, 0xFF0);
u64 v1053 = (u64)(s32)At<u32>((void*)m5039, 0xFE8);
u64 t865 = (u64)(v1052 + (v1053 << 3));
u64 r143 = Fn_LowerBoundPair(v1052, t865, (frame + 0x3D8));
u64 v1054 = At<u64>((void*)m5039, 0xFF0);
u64 t866 = (u64)(r143 - v1054);
Fn_InsertU64Copies((u8*)m5039 + 0xFE8, r143, 0x1, (frame + 0x3D8), 0x0);
u64 v1055 = At<u64>((void*)m5039, 0x1000);
u64 t867 = (u64)(v1055 + t866);
u64 r145 = Fn_InsertU64CopiesB((u8*)m5039 + 0xFF8, t867, 0x1, (frame + 0xA8), 0x0);
u64 v1056 = At<u64>(frame, 0xA8);
At<u64>((void*)m5039, 0xFB8) = 0x0;
m5050 = v1056;
m5045 = r145;
} else {
m5050 = 0x0;
m5045 = m5029;
}
m5074 = m5050;
m5076 = m5036;
m5079 = m5039;
m5059 = m5045;
}
tail263:;
u64 m5242;
if (m5074 != 0) {
u32 v1057 = At<u32>((void*)m5074, 0x70);
At<u32>(frame, 0xA8) = v1057;
if (!((s32)v1057 < (s32)0x1u)) {
u64 l197 = (u64)(u64)(frame + 0xB0);
u64 l198 = 0x0;
for (;;) {
u64 v1058 = At<u64>((void*)m5074, 0x78);
u64 t868 = (u64)((u8*)v1058) + l198;
u32 v1059 = (u32)At<u8>((void*)t868, 0x0);
u64 t869 = (u64)((u64)((u64)m5076 + 0x18) + ((u64)v1059 << 4));
u64 v1060 = At<u64>((void*)t869, 0x0);
u64 v1061 = At<u64>((void*)t869, 0x8);
At<u64>((void*)l197, 0x0) = v1060;
At<u64>((void*)l197, 0x8) = v1061;
if ((u64)v1057 != (u64)((u64)l198 + 0x1)) {
u64 nl197 = (u64)((u64)l197 + 0x10);
u64 nl198 = (u64)((u64)l198 + 0x1);
l197 = nl197;
l198 = nl198;
continue;
} else {
break;
}
}
}
u32 v1062 = At<u32>((void*)m5079, 0x700);
u64 t870 = (u64)(s32)v1057;
u64 m5185;
if (v1057 != v1062) {
goto tail314;
}
{
u64 m5100;
if (v1057 == 0) {
m5100 = (u64)(u64)(frame + 0xB0);
goto tail315;
}
{
u64 t871 = (u64)(t870 << 4);
u64 l199 = (u64)(u64)(frame + 0xB0);
u64 l200 = (u64)((u64)m5079 + 0x708);
u64 l201 = t871;
for (;;) {
u64 v1063 = At<u64>((void*)l199, 0x0);
u64 v1064 = At<u64>((void*)l199, 0x8);
u64 v1065 = At<u64>((void*)l200, 0x0);
u64 v1066 = At<u64>((void*)l200, 0x8);
if ((v1063 == v1065) ? v1064 != v1066 : 1) {
m5100 = l199;
goto tail315;
} else {
u64 t872 = (u64)(l201 - 0x10ull);
if (l201 != 0x10ull) {
u64 nl199 = (u64)((u64)l199 + 0x10);
u64 nl200 = (u64)((u64)l200 + 0x10);
u64 nl201 = t872;
l199 = nl199;
l200 = nl200;
l201 = nl201;
continue;
} else {
break;
}
}
}
goto tail316;
}
tail315:;
{
u64 t873 = (u64)((u64)(u64)((frame + 0xB0)) + (t870 << 4));
if (!(m5100 == t873)) {
goto tail314;
}
}
tail316:;
m5185 = m5059;
goto tail317;
}
tail314:;
{
if (!((u64)((u64)m5079 + 0x700) == (u64)(u64)((frame + 0xA8)))) {
if (!(v1057 == 0)) {
u64 t874 = (u64)(t870 << 4);
Fn_memcpy((u8*)m5079 + 0x708, (frame + 0xB0), t874);
}
At<u32>((void*)m5079, 0x700) = v1057;
}
u64 v1067 = At<u64>(G_7101823718, 0);
u64 v1068 = At<u64>(frame, 0x98);
u64 v1069 = At<u64>((void*)v1067, 0x0);
u64 r147 = ((u64 (*)(u64, u32, u32, void*, f32, f32, f32))v1069)(v1068, 0x0, (u64)v1057, (frame + 0xB0), JUNK_S(0), JUNK_S(1), JUNK_S(2));
m5185 = r147;
}
tail317:;
u64 v1070 = At<u64>((void*)m5079, 0x848);
u64 m5214;
if (v1070 == m5074) {
m5214 = m5185;
} else {
u32 v1071 = At<u32>((void*)m5074, 0x28);
u64 v1072 = At<u64>((void*)m5074, 0x30);
u64 v1073 = At<u64>(G_7101823700, 0);
u64 v1074 = At<u64>(frame, 0x98);
u64 v1075 = At<u64>((void*)v1073, 0x0);
((void (*)(u64, u32, u64, f32, f32, f32))v1075)(v1074, (u64)v1071, v1072, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u32 v1076 = At<u32>((void*)m5074, 0x40);
u64 v1077 = At<u64>((void*)m5074, 0x48);
u64 v1078 = At<u64>(G_7101823708, 0);
u64 v1079 = At<u64>((void*)v1078, 0x0);
u64 r149 = ((u64 (*)(u64, u32, u64))v1079)(v1074, (u64)v1076, v1077);
At<u64>((void*)m5079, 0x848) = m5074;
m5214 = r149;
}
m5242 = m5214;
} else {
m5242 = m5059;
}
m5292 = m5079;
m5272 = m5242;
}
tail256:;
m5329 = m5292;
m5309 = m5272;
}
m5366 = m5329;
m5346 = m5309;
}
tail247:;
u64 v1080 = At<u64>((void*)m5366, 0x6F0);
u64 v1081 = At<u64>((void*)m5366, 0x978);
u64 v1082 = At<u64>((void*)v1080, 0xB0);
u32 v1083 = At<u32>((void*)v1080, 0x38);
u64 v1084 = At<u64>((void*)m5366, 0x9A8);
u64 t875 = (u64)(v1082 + (u64)v1083);
u32 v1085 = (u32)At<u8>((void*)t875, 0x0);
u64 m5450;
u64 m5426;
void* m5439;
u64 m5451;
u32 m5440;
if (v1085 != 0) {
u64 v1086 = At<u64>(G_7101823740, 0);
u64 m5379;
u64 l202 = m5346;
u64 l203 = (u64)((u64)t875 + 0x1);
u64 l204 = (u64)v1085;
u64 l205 = m5366;
for (;;) {
u32 v1087 = (u32)At<u8>((void*)l203, 0x0);
u32 v1088 = (u32)At<u8>((void*)l203, 0x1);
u64 t876 = (u64)((u64)v1087 >> 4);
u32 t877 = (u32)(v1087 & 0xFu);
u64 v1089 = At<u64>((void*)v1084, 0x18);
u32 t878 = (u32)((v1088 < 0x8u) ? v1088 : 0x8u);
u64 t879 = (u64)((u8*)v1084 + 0x8) + t876;
u32 v1090 = (u32)At<u8>((void*)t879, 0x0);
u64 t880 = (u64)(v1089 + ((u64)v1090 << 3));
u64 v1091 = At<u64>(G_7101823738, 0);
u64 v1092 = At<u64>((void*)v1091, 0x0);
((void (*)(void*, u32, u32, u32, u64, f32, f32, f32))v1092)((u8*)v1081 + 0x28, (u64)t877, 0x0, (u64)v1088, t880, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 t881 = (u64)((u8*)v1084 + 0x8) + t876;
u32 v1093 = (u32)At<u8>((void*)t881, 0x0);
u64 v1094 = At<u64>((void*)v1084, 0x20);
u64 t882 = (u64)(v1094 + ((u64)v1093 << 3));
u64 v1095 = At<u64>((void*)v1086, 0x0);
u64 r151 = ((u64 (*)(void*, u32, u32, u32, u64))v1095)((u8*)v1081 + 0x28, (u64)t877, 0x0, (u64)t878, t882);
u32 t883 = (u32)((u32)l204 - 0x1u);
if ((u32)l204 != 0x1u) {
u64 nl202 = r151;
u64 nl203 = (u64)((u64)l203 + 0x2);
u64 nl204 = (u64)t883;
u64 nl205 = t876;
l202 = nl202;
l203 = nl203;
l204 = nl204;
l205 = nl205;
continue;
} else {
m5379 = r151;
break;
}
}
u64 v1096 = At<u64>((void*)v1080, 0xB0);
u32 v1097 = (u32)At<u8>((void*)l203, 0x2);
if (v1097 != 0) {
m5450 = v1096;
m5426 = m5379;
m5439 = (u8*)l203 + 0x2;
m5451 = 0x0;
m5440 = v1097;
goto tail318;
}
} else {
u32 v1098 = (u32)At<u8>((void*)t875, 0x1);
if (!(v1098 == 0)) {
m5450 = v1082;
m5426 = m5346;
m5439 = (u8*)t875 + 0x1;
m5451 = (u64)v1083;
m5440 = v1098;
goto tail318;
}
}
goto tail319;
tail318:;
{
At<void*>(frame, 0x70) = (u8*)m5450 + 0x4;
u64 l206 = m5426;
u64 l207 = (u64)(u64)m5439;
u64 l208 = 0x0;
u64 l209 = m5451;
for (;;) {
u32 v1099 = (u32)At<u8>((void*)l207, 0x1);
u64 t884 = (u64)((u64)v1099 >> 1);
u64 t885 = (u64)(t884 & 0x78ull);
u64 t886 = (u64)(v1080 + t885);
u32 v1100 = At<u32>((void*)t886, 0x6C);
u64 m5463;
u64 m5469;
if (v1100 == 0) {
m5463 = l206;
m5469 = (u64)v1100;
} else {
u32 t887 = (u32)(v1099 & 0xFu);
u32 v1101 = At<u32>((void*)t886, 0x68);
u64 v1102 = At<u64>(frame, 0x70);
u64 t888 = (u64)(v1102 + (u64)v1101);
u64 m5456;
u64 l210 = l206;
u64 l211 = 0x0;
u64 l212 = t888;
for (;;) {
u32 v1103 = At<u32>((void*)l212, -0x4);
u32 v1104 = At<u32>((void*)l212, 0x0);
u64 v1105 = At<u64>((void*)v1084, 0x30);
u64 v1106 = At<u64>((void*)v1084, 0x38);
u64 t889 = (u64)((u8*)v1105) + ((u64)v1104 << 3);
u64 v1107 = At<u64>((void*)t889, 0x0);
u64 t890 = (u64)((u8*)v1106) + ((u64)v1104 << 2);
u32 v1108 = At<u32>((void*)t890, 0x0);
u64 v1109 = At<u64>(G_7101823720, 0);
u64 v1110 = At<u64>((void*)v1109, 0x0);
u64 r152 = ((u64 (*)(void*, u32, u32, u64, u32, f32, f32, f32))v1110)((u8*)v1081 + 0x28, (u64)t887, (u64)v1103, v1107, (u64)v1108, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u32 v1111 = At<u32>((void*)t886, 0x6C);
if ((u64)((u64)l211 + 0x1) < (u64)v1111) {
u64 nl210 = r152;
u64 nl211 = (u64)((u64)l211 + 0x1);
u64 nl212 = (u64)((u64)l212 + 0x8);
l210 = nl210;
l211 = nl211;
l212 = nl212;
continue;
} else {
m5456 = r152;
break;
}
}
m5463 = m5456;
m5469 = 0x0;
}
u32 t891 = (u32)((u32)l208 + 0x1u);
if (t891 != m5440) {
u64 nl206 = m5463;
u64 nl207 = (u64)((u64)l207 + 0x1);
u64 nl208 = (u64)t891;
u64 nl209 = m5469;
l206 = nl206;
l207 = nl207;
l208 = nl208;
l209 = nl209;
continue;
} else {
break;
}
}
}
tail319:;
u64 v1112 = At<u64>(frame, 0x78);
u32 t892 = (u32)((u32)v1112 & 0xFFu);
u32 m5517;
if (t892 > 0x8u) {
m5517 = 0x4;
} else {
u64 t893 = (u64)(s8)(u32)v1112;
u64 t894 = (u64)(G_71013C28D0) + (t893 << 2);
u32 v1113 = At<u32>((void*)t894, 0x0);
m5517 = v1113;
}
u64 v1114 = At<u64>(frame, 0x98);
u64 v1115 = At<u64>(frame, 0xA0);
u32 v1116 = At<u32>(frame, 0x84);
u32 v1117 = At<u32>(frame, 0x90);
u32 v1118 = At<u32>(frame, 0x94);
u32 v1119 = At<u32>(frame, 0x88);
u32 v1120 = At<u32>(frame, 0x8C);
u32 v1121 = At<u32>((void*)v1115, 0x820);
u32 t895 = (u32)((v1121 < 0x2u) ? v1121 : 0x2u);
u64 v1122 = At<u64>((void*)v1115, 0x818);
u32 t896 = (u32)(v1116 << (v1121 & 31));
u64 t897 = (u64)(v1122 + (u64)t896);
u64 v1123 = At<u64>(G_7101823778, 0);
u64 v1124 = At<u64>((void*)v1123, 0x0);
u64 r153 = ((u64 (*)(u64, u32, u32, u32, u64, u32, u32, u32, f32, f32, f32))v1124)(v1114, (u64)m5517, (u64)t895, (u64)v1119, t897, (u64)v1120, (u64)v1117, (u64)v1118, JUNK_S(0), JUNK_S(1), JUNK_S(2));
m5529 = r153;
}
m5556 = m5529;
}
}

