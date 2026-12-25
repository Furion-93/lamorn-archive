// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor6D0900.py), 99 % / 100 % covered, 160
// states, no notes; 24 of 24 mutants are noticed (23 differ, 1 weak). Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=2:0,0x30=2:0
// MP4_EQUIV_ARITY=0x7100019F00=1:0,0x71006D28C4=2:0,0x71000416B8=2:0 tools/equiv.py 0x71006D0900 --real --no-step-in
// --max-insns 30000 --max-calls 600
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

extern u8 G_71017B7688[] __asm__("g_71017B7688");
extern u8 G_71017B76D0[] __asm__("g_71017B76D0");
extern u8 G_71017B7718[] __asm__("g_71017B7718");
extern u8 G_71017B7760[] __asm__("g_71017B7760");
extern u8 G_71017B77A8[] __asm__("g_71017B77A8");
extern u8 G_71017B77F0[] __asm__("g_71017B77F0");
extern u8 G_71017B7838[] __asm__("g_71017B7838");
extern u8 G_71017B7880[] __asm__("g_71017B7880");
extern u8 G_71017B78C8[] __asm__("g_71017B78C8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100019F00(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Floats4f Fn_71000C35FC(u64) __asm__("Fn_71000C35FC");
Floats4f Fn_71001BF9B0(u64) __asm__("Fn_71001BF9B0");
void Fn_71002B225C(void*) __asm__("Fn_71002B225C");
Floats4f Fn_71002E3D3C(u64) __asm__("Fn_71002E3D3C");
Floats4f Fn_71002E49F4(u64) __asm__("Fn_71002E49F4");
u64 Fn_71006247A4(u64, u64) __asm__("Fn_71006247A4");
Floats4f Fn_710069E200(u64) __asm__("Fn_710069E200");
u64 Fn_71006D2090(u64) __asm__("Fn_71006D2090");
void Fn_71006D255C(u64, u64) __asm__("Fn_71006D255C");
Floats4f Fn_71006D26C4(u64) __asm__("Fn_71006D26C4");
Floats4f Fn_71006D28C4(u64, u64, u64) __asm__("Fn_71006D28C4");
Floats4f Fn_71006D2B04(u64, u64) __asm__("Fn_71006D2B04");
Floats4f Fn_71006D2B60(u64, u64) __asm__("Fn_71006D2B60");
Floats4f Fn_71006D2BBC(void*, u64) __asm__("Fn_71006D2BBC");
void Fn_71006D2C18(u64) __asm__("Fn_71006D2C18");
void Fn_71006D2C64(u64, u64, u64) __asm__("Fn_71006D2C64");
Floats4f Fn_7100985394(u64, u64) __asm__("Fn_7100985394");
Floats4f Fn_7100B4FA78(u64, u64) __asm__("Fn_7100B4FA78");
Floats4f Fn_7100B4FBB8(u64, u64) __asm__("Fn_7100B4FBB8");
Floats4f Fn_7100B4FCF8(u64, u64) __asm__("Fn_7100B4FCF8");
u64 Fn_7100E87C1C(u64, u64) __asm__("Fn_7100E87C1C");
Floats4f Fn_BlockQueue32_Clear(u64) __asm__("_ZN12BlockQueue325ClearEv");
Floats4f Fn_BlockQueue32_ClearB(void*) __asm__("_ZN12BlockQueue326ClearBEv");
Floats4f Fn_BlockQueue32_PopFront(void*) __asm__("_ZN12BlockQueue328PopFrontEv");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_Get6D22E0(u64) __asm__("_Z9Get6D22E0P9Obj6D22E0");
Floats4f Fn_Init6D23FC(u64) __asm__("_Z10Init6D23FCP9Obj6D23FCmmmmmmmffffffff");
Pair2 Fn_InitE87C7C(u64, u64) __asm__("_Z10InitE87C7CP9ObjE87C7CPh");
Floats4f Fn_JobHandle_D1Ev(void*) __asm__("_ZN9JobHandleD1Ev");
Floats4f Fn_TrackedTaskJob_D1Ev(u64) __asm__("_ZN14TrackedTaskJobD1Ev");

struct Obj6D0900 {
u8 mPad0[0x40];
u8 mUnk40;  // 0x40
u8 mPad41[0x37];
u64 mUnk78;  // 0x78
u64 mUnk80;  // 0x80
u64 mUnk88;  // 0x88
u8 mPad90[0x8];
u64 mUnk98;  // 0x98
u64 mUnkA0;  // 0xA0
u8 mPadA8[0x18];
void* mUnkC0;  // 0xC0
u8 mPadC8[0x40];
u64 mUnk108;  // 0x108
u8 mPad110[0xB0];
void* mUnk1C0;  // 0x1C0
u8 mPad1C8[0x40];
u64 mUnk208;  // 0x208
u8 mPad210[0xB0];
void* mUnk2C0;  // 0x2C0
u8 mPad2C8[0x40];
u64 mUnk308;  // 0x308
u8 mPad310[0xB0];
void* mUnk3C0;  // 0x3C0
u8 mPad3C8[0x40];
u64 mUnk408;  // 0x408
u8 mPad410[0xB0];
void* mUnk4C0;  // 0x4C0
u8 mPad4C8[0x40];
u64 mUnk508;  // 0x508
u8 mPad510[0xB0];
void* mUnk5C0;  // 0x5C0
u8 mPad5C8[0x40];
u64 mUnk608;  // 0x608
u8 mPad610[0xB0];
void* mUnk6C0;  // 0x6C0
u8 mPad6C8[0x40];
u64 mUnk708;  // 0x708
u8 mPad710[0xB0];
void* mUnk7C0;  // 0x7C0
u8 mPad7C8[0x40];
u64 mUnk808;  // 0x808
u8 mPad810[0xB0];
void* mUnk8C0;  // 0x8C0
u8 mPad8C8[0x40];
u64 mUnk908;  // 0x908
u8 mPad910[0x58];
u64 mUnk968;  // 0x968
u8 mPad970[0x10];
u32 mUnk980;  // 0x980
u8 mPad984[0x3C];
void* mUnk9C0;  // 0x9C0
u8 mPad9C8[0x40];
u64 mUnkA08;  // 0xA08
u8 mPadA10[0x38];
u64 mUnkA48;  // 0xA48
u8 mPadA50[0x8];
u64 mUnkA58;  // 0xA58
u64 mUnkA60;  // 0xA60
u64 mUnkA68;  // 0xA68
u8 mPadA70[0x10];
u32 mUnkA80;  // 0xA80
u8 mPadA84[0x3C];
void* mUnkAC0;  // 0xAC0
u8 mPadAC8[0x40];
u64 mUnkB08;  // 0xB08
u8 mPadB10[0x38];
u64 mUnkB48;  // 0xB48
u8 mPadB50[0x8];
u64 mUnkB58;  // 0xB58
u64 mUnkB60;  // 0xB60
u64 mUnkB68;  // 0xB68
u8 mPadB70[0x10];
u32 mUnkB80;  // 0xB80
u8 mPadB84[0x3C];
void* mUnkBC0;  // 0xBC0
u8 mPadBC8[0x40];
u64 mUnkC08;  // 0xC08
u8 mPadC10[0x38];
u64 mUnkC48;  // 0xC48
u8 mPadC50[0x8];
u64 mUnkC58;  // 0xC58
u64 mUnkC60;  // 0xC60
u64 mUnkC68;  // 0xC68
u8 mPadC70[0x10];
u32 mUnkC80;  // 0xC80
u8 mPadC84[0x3C];
void* mUnkCC0;  // 0xCC0
u8 mPadCC8[0x40];
u64 mUnkD08;  // 0xD08
u8 mPadD10[0x38];
u64 mUnkD48;  // 0xD48
u8 mPadD50[0x8];
u64 mUnkD58;  // 0xD58
u64 mUnkD60;  // 0xD60
u64 mUnkD68;  // 0xD68
u8 mPadD70[0x10];
u32 mUnkD80;  // 0xD80
u8 mPadD84[0x3C];
void* mUnkDC0;  // 0xDC0
u8 mPadDC8[0x40];
u64 mUnkE08;  // 0xE08
u8 mPadE10[0xB0];
void* mUnkEC0;  // 0xEC0
u8 mPadEC8[0x40];
u64 mUnkF08;  // 0xF08
u8 mPadF10[0xB0];
void* mUnkFC0;  // 0xFC0
u8 mPadFC8[0x40];
u64 mUnk1008;  // 0x1008
u8 mPad1010[0xB0];
void* mUnk10C0;  // 0x10C0
u8 mPad10C8[0x40];
u64 mUnk1108;  // 0x1108
u8 mPad1110[0x58];
u64 mUnk1168;  // 0x1168
u8 mPad1170[0x10];
u32 mUnk1180;  // 0x1180
u8 mPad1184[0x3C];
void* mUnk11C0;  // 0x11C0
u8 mPad11C8[0x40];
u64 mUnk1208;  // 0x1208
u8 mPad1210[0x38];
u64 mUnk1248;  // 0x1248
u8 mPad1250[0x8];
u64 mUnk1258;  // 0x1258
u64 mUnk1260;  // 0x1260
u64 mUnk1268;  // 0x1268
u8 mPad1270[0x10];
u32 mUnk1280;  // 0x1280
u8 mPad1284[0x3C];
void* mUnk12C0;  // 0x12C0
u8 mPad12C8[0x40];
u64 mUnk1308;  // 0x1308
u8 mPad1310[0x58];
u64 mUnk1368;  // 0x1368
u8 mPad1370[0x10];
u32 mUnk1380;  // 0x1380
u8 mPad1384[0x3C];
void* mUnk13C0;  // 0x13C0
u8 mPad13C8[0x40];
u64 mUnk1408;  // 0x1408
u8 mPad1410[0x38];
u64 mUnk1448;  // 0x1448
u8 mPad1450[0x8];
u64 mUnk1458;  // 0x1458
u64 mUnk1460;  // 0x1460
u64 mUnk1468;  // 0x1468
u8 mPad1470[0x10];
u32 mUnk1480;  // 0x1480
u8 mPad1484[0x3C];
void* mUnk14C0;  // 0x14C0
u8 mPad14C8[0x40];
u64 mUnk1508;  // 0x1508
u8 mPad1510[0x58];
u64 mUnk1568;  // 0x1568
u8 mPad1570[0x10];
u32 mUnk1580;  // 0x1580
u8 mPad1584[0x3C];
void* mUnk15C0;  // 0x15C0
u8 mPad15C8[0x40];
u64 mUnk1608;  // 0x1608
u8 mPad1610[0x58];
u64 mUnk1668;  // 0x1668
u8 mPad1670[0x10];
u32 mUnk1680;  // 0x1680
u8 mPad1684[0x3C];
void* mUnk16C0;  // 0x16C0
u8 mPad16C8[0x40];
u64 mUnk1708;  // 0x1708
u8 mPad1710[0x58];
u64 mUnk1768;  // 0x1768
u8 mPad1770[0x10];
u32 mUnk1780;  // 0x1780
u8 mPad1784[0x3C];
void* mUnk17C0;  // 0x17C0
u8 mPad17C8[0x40];
u64 mUnk1808;  // 0x1808
u8 mPad1810[0x58];
u64 mUnk1868;  // 0x1868
u8 mPad1870[0x10];
u32 mUnk1880;  // 0x1880
u8 mPad1884[0x3C];
void* mUnk18C0;  // 0x18C0
u8 mPad18C8[0x40];
u64 mUnk1908;  // 0x1908
u8 mPad1910[0x58];
u64 mUnk1968;  // 0x1968
u8 mPad1970[0x10];
u32 mUnk1980;  // 0x1980
u8 mPad1984[0x3C];
void* mUnk19C0;  // 0x19C0
u8 mPad19C8[0x40];
u64 mUnk1A08;  // 0x1A08
u8 mPad1A10[0x58];
u64 mUnk1A68;  // 0x1A68
u8 mPad1A70[0x10];
u32 mUnk1A80;  // 0x1A80
u8 mPad1A84[0x64];
u32 mUnk1AE8;  // 0x1AE8
u8 mPad1AEC[0x4];
u64 mUnk1AF0;  // 0x1AF0
u8 mPad1AF8[0x8];
u64 mUnk1B00;  // 0x1B00
u8 mPad1B08[0x2168];
u64 mUnk3C70;  // 0x3C70
u8 mPad3C78[0x30];
u64 mUnk3CA8;  // 0x3CA8
u64 mUnk3CB0;  // 0x3CB0
u64 mUnk3CB8;  // 0x3CB8
u64 mUnk3CC0;  // 0x3CC0
u8 mPad3CC8[0x110];
u64 mUnk3DD8;  // 0x3DD8
u64 mUnk3DE0;  // 0x3DE0
u64 mUnk3DE8;  // 0x3DE8
u64 mUnk3DF0;  // 0x3DF0
u8 mPad3DF8[0x10];
u64 mUnk3E08;  // 0x3E08
u8 mPad3E10[0x10];
u64 mUnk3E20;  // 0x3E20
u8 mPad3E28[0x10];
u64 mUnk3E38;  // 0x3E38
u64 mUnk3E40;  // 0x3E40
u64 mUnk3E48;  // 0x3E48
u64 mUnk3E50;  // 0x3E50
u8 mPad3E58[0x30];
u64 mUnk3E88;  // 0x3E88
u8 mPad3E90[0x8];
u64 mUnk3E98;  // 0x3E98
u8 mPad3EA0[0x68];
u64 mUnk3F08;  // 0x3F08
u64 mUnk3F10;  // 0x3F10
u8 mPad3F18[0x8];
u32 mUnk3F20;  // 0x3F20
u8 mPad3F24[0x4];
u64 mUnk3F28;  // 0x3F28
u8 mPad3F30[0x8];
u64 mUnk3F38;  // 0x3F38
u64 mUnk3F40;  // 0x3F40
u64 mUnk3F48;  // 0x3F48
u64 mUnk3F50;  // 0x3F50
u8 mPad3F58[0x8];
u32 mUnk3F60;  // 0x3F60
u8 mPad3F64[0x64];
u64 mUnk3FC8;  // 0x3FC8
u8 mPad3FD0[0x8];
u32 mUnk3FD8;  // 0x3FD8
u8 mPad3FDC[0x4];
u64 mUnk3FE0;  // 0x3FE0
u8 mPad3FE8[0x50];
u64 mUnk4038;  // 0x4038
};

u64 Fn_71006D0900(Obj6D0900* self) __asm__("Fn_71006D0900");

// 0x71006D0900
u64 Fn_71006D0900(Obj6D0900* self) {
u64 t0 = (u64)((u64)(u64)self + 0x3CA0ull);
u64 t1 = (u64)((u64)(u64)self + 0x1B18ull);
u64 v0 = self->mUnk4038;
u32 m1;
u32 t3 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1 = t3;
u64 m6;
if ((s32)m1 <= (s32)0x0u) {
u64 v1 = self->mUnk4038;
u64 v2 = At<u64>((void*)v1, 0x0);
u64 v3 = At<u64>((void*)v2, 0x8);
u64 r0 = ((u64 (*)(u64))v3)(v1);
m6 = r0;
} else {
m6 = (u64)(u64)self;
}
u64 v4 = self->mUnk3FE0;
u64 v5 = (u64)(s32)self->mUnk3FD8;
u64 m13;
if ((u32)v5 != 0) {
u64 t6 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x58u);
u64 l0 = m6;
u64 l1 = v4;
for (;;) {
u64 v6 = At<u64>((void*)l1, 0x50);
u32 m9;
u32 t8 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m9 = t8;
u64 m10;
if ((s32)m9 <= (s32)0x0u) {
u64 v7 = At<u64>((void*)l1, 0x50);
u64 v8 = At<u64>((void*)v7, 0x0);
u64 v9 = At<u64>((void*)v8, 0x8);
u64 r1 = ((u64 (*)(u64))v9)(v7);
m10 = r1;
} else {
m10 = l0;
}
if ((u64)((u64)l1 + 0x58) != t6) {
u64 nl0 = m10;
u64 nl1 = (u64)((u64)l1 + 0x58);
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
u64 v10 = self->mUnk3FE0;
m13 = v10;
} else {
m13 = v4;
}
u64 t11 = (u64)((u64)(u64)self + 0x3F68ull);
if (m13 != 0) {
u64 v11 = At<u64>(G_710182C348, 0);
u64 t12 = (u64)(m13 - v11);
u64 v12 = At<u64>(G_710182C348, 0x10);
u64 t13 = (u64)(t12 >> 17);
u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
u64 t15 = (u64)((u8*)v12) + t14;
u64 v13 = At<u64>((void*)t15, 0x0);
u64 v14 = At<u64>(G_710182C368, 0);
u64 t16 = (u64)((v13 == 0x0ull) ? v14 : v13);
if (!(t16 == 0)) {
u64 v15 = At<u64>((void*)t16, 0x0);
u64 v16 = At<u64>((void*)v15, 0x30);
((void (*)(u64, u64))v16)(t16, m13);
}
}
u64 v17 = self->mUnk3FC8;
u64 m19;
if (v17 != 0) {
u64 v18 = At<u64>(G_710182C348, 0);
u64 t17 = (u64)(v17 - v18);
u64 v19 = At<u64>(G_710182C348, 0x10);
u64 t18 = (u64)(t17 >> 17);
u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
u64 t20 = (u64)((u8*)v19) + t19;
u64 v20 = At<u64>((void*)t20, 0x0);
u64 v21 = At<u64>(G_710182C368, 0);
u64 t21 = (u64)((v20 == 0x0ull) ? v21 : v20);
u64 m17;
if (t21 == 0) {
m17 = v17;
} else {
u64 v22 = At<u64>((void*)t21, 0x0);
u64 v23 = At<u64>((void*)v22, 0x30);
Pair2 p3 = ((Pair2 (*)(u64, u64))v23)(t21, v17);
u64 r3 = p3.x;
u64 y3 = p3.y;
m17 = y3;
}
m19 = m17;
} else {
m19 = v17;
}
Fn_71006D255C(t11, m19);
u32 v24 = self->mUnk3F60;
if (v24 != 0) {
u64 v25 = self->mUnk3F28;
u32 t22 = (u32)(v24 - 0x1u);
u64 v26 = At<u64>(self, 0x3F30);
u64 t23 = (u64)((u64)(u64)self + 0x3F28ull);
u64 v27 = self->mUnk3F38;
u64 v28 = self->mUnk3F40;
u64 l2 = v26;
u64 l3 = v27;
u64 l4 = (u64)t22;
u64 l5 = v28;
u64 l6 = v25;
for (;;) {
self->mUnk3F60 = (u32)l4;
u64 m22;
u64 m23;
u64 m24;
u64 m25;
if (l6 != l3) {
goto tail0;
}
{
if (!(l2 == l5)) {
goto tail0;
}
At<u64>((void*)t23, 0x10) = 0x0;
At<u64>((void*)t23, 0x18) = 0x0;
At<u64>((void*)t23, 0x0) = 0x0;
At<u64>((void*)t23, 0x8) = 0x0;
m22 = 0x0;
m23 = 0x0;
m24 = 0x0;
m25 = 0x0;
goto tail1;
}
tail0:;
{
At<void*>(self, 0x3F30) = (u8*)l2 + 0x1;
u64 m20;
u64 m21;
if ((u64)((u64)l2 + 0x1) == 0x80ull) {
u64 v29 = At<u64>((void*)l6, 0x8);
At<u64>(self, 0x3F30) = 0x0;
self->mUnk3F28 = v29;
m20 = 0x0;
m21 = v29;
} else {
m20 = (u64)((u64)l2 + 0x1);
m21 = l6;
}
m22 = m20;
m23 = l3;
m24 = l5;
m25 = m21;
}
tail1:;
u32 t24 = (u32)((u32)l4 - 0x1u);
if ((u32)(t24 + 0x1u) == 0) {
break;
} else {
u64 nl2 = m22;
u64 nl3 = m23;
u64 nl4 = (u64)t24;
u64 nl5 = m24;
u64 nl6 = m25;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
}
}
}
for (;;) {
u64 v30 = self->mUnk3F48;
if (v30 != 0) {
u64 v31 = At<u64>((void*)v30, 0x8);
self->mUnk3F48 = v31;
u64 v32 = self->mUnk3F50;
if (!(v32 != v30)) {
u64 v33 = At<u64>((void*)v30, 0x0);
self->mUnk3F50 = v33;
}
u64 v34 = At<u64>(self, 0x3F58);
At<void*>(self, 0x3F58) = (u8*)v34 - 0x1;
u64 v35 = At<u64>((void*)v30, 0x0);
if (v35 != 0) {
u64 v36 = At<u64>((void*)v30, 0x8);
At<u64>((void*)v35, 0x8) = v36;
}
u64 v37 = At<u64>((void*)v30, 0x8);
if (v37 != 0) {
u64 v38 = At<u64>((void*)v30, 0x0);
At<u64>((void*)v37, 0x0) = v38;
}
At<u64>((void*)v30, 0x0) = 0x0;
At<u64>((void*)v30, 0x8) = 0x0;
u64 v39 = At<u64>(G_710182C348, 0);
u64 v40 = At<u64>(G_710182C348, 0x10);
u64 t25 = (u64)(v30 - v39);
u64 t26 = (u64)(t25 >> 17);
u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
u64 t28 = (u64)((u8*)v40) + t27;
u64 v41 = At<u64>((void*)t28, 0x0);
u64 v42 = At<u64>(G_710182C368, 0);
u64 t29 = (u64)((v41 == 0x0ull) ? v42 : v41);
if (t29 == 0) {
continue;
} else {
u64 v43 = At<u64>((void*)t29, 0x0);
u64 v44 = At<u64>((void*)v43, 0x30);
((void (*)(u64, u64))v44)(t29, v30);
continue;
}
} else {
break;
}
}
u32 v45 = self->mUnk3F20;
if (v45 != 0) {
u64 t30 = (u64)((u64)(u64)self + 0x3EE8ull);
for (;;) {
Fn_71006D2C18(t30);
u32 v46 = self->mUnk3F20;
if (v46 == 0) {
break;
} else {
continue;
}
}
}
u64 m45;
for (;;) {
u64 v47 = self->mUnk3F08;
if (v47 != 0) {
u64 v48 = At<u64>((void*)v47, 0x8);
self->mUnk3F08 = v48;
u64 v49 = self->mUnk3F10;
if (!(v49 != v47)) {
u64 v50 = At<u64>((void*)v47, 0x0);
self->mUnk3F10 = v50;
}
u64 v51 = At<u64>(self, 0x3F18);
At<void*>(self, 0x3F18) = (u8*)v51 - 0x1;
u64 v52 = At<u64>((void*)v47, 0x0);
if (v52 != 0) {
u64 v53 = At<u64>((void*)v47, 0x8);
At<u64>((void*)v52, 0x8) = v53;
}
u64 v54 = At<u64>((void*)v47, 0x8);
if (v54 != 0) {
u64 v55 = At<u64>((void*)v47, 0x0);
At<u64>((void*)v54, 0x0) = v55;
}
At<u64>((void*)v47, 0x0) = 0x0;
At<u64>((void*)v47, 0x8) = 0x0;
u64 v56 = At<u64>(G_710182C348, 0);
u64 v57 = At<u64>(G_710182C348, 0x10);
u64 t31 = (u64)(v47 - v56);
u64 t32 = (u64)(t31 >> 17);
u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
u64 t34 = (u64)((u8*)v57) + t33;
u64 v58 = At<u64>((void*)t34, 0x0);
u64 v59 = At<u64>(G_710182C368, 0);
u64 t35 = (u64)((v58 == 0x0ull) ? v59 : v58);
if (t35 == 0) {
continue;
} else {
u64 v60 = At<u64>((void*)t35, 0x0);
u64 v61 = At<u64>((void*)v60, 0x30);
((void (*)(u64, u64))v61)(t35, v47);
continue;
}
} else {
m45 = v47;
break;
}
}
u64 t36 = (u64)((u64)(u64)self + 0x3EA0ull);
Floats4f r8 = Fn_TrackedTaskJob_D1Ev(t36);
u64 xj8_0 = JUNK_X(0);
u64 v62 = self->mUnk3E98;
f32 m52;
f32 m53;
f32 m54;
f32 m55;
u64 m56;
if (v62 != 0) {
u64 v63 = At<u64>(G_710182C348, 0);
u64 t37 = (u64)(v62 - v63);
u64 v64 = At<u64>(G_710182C348, 0x10);
u64 t38 = (u64)(t37 >> 17);
u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
u64 t40 = (u64)((u8*)v64) + t39;
u64 v65 = At<u64>((void*)t40, 0x0);
u64 v66 = At<u64>(G_710182C368, 0);
u64 t41 = (u64)((v65 == 0x0ull) ? v66 : v65);
f32 m46;
f32 m47;
f32 m48;
f32 m49;
u64 m50;
if (t41 == 0) {
m46 = r8.f0;
m47 = r8.f1;
m48 = r8.f2;
m49 = r8.f3;
m50 = t41;
} else {
u64 v67 = At<u64>((void*)t41, 0x0);
u64 v68 = At<u64>((void*)v67, 0x30);
Floats4f r9 = ((Floats4f (*)(u64, u64))v68)(t41, v62);
u64 xj9_0 = JUNK_X(0);
m46 = r9.f0;
m47 = r9.f1;
m48 = r9.f2;
m49 = r9.f3;
m50 = xj9_0;
}
m52 = m46;
m53 = m47;
m54 = m48;
m55 = m49;
m56 = m50;
} else {
m52 = r8.f0;
m53 = r8.f1;
m54 = r8.f2;
m55 = r8.f3;
m56 = xj8_0;
}
u64 v69 = self->mUnk3E88;
u64 m69;
f32 m64;
f32 m65;
f32 m66;
f32 m67;
u64 m68;
if (v69 != 0) {
u64 v70 = At<u64>(G_710182C348, 0);
u64 t42 = (u64)(v69 - v70);
u64 v71 = At<u64>(G_710182C348, 0x10);
u64 t43 = (u64)(t42 >> 17);
u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
u64 t45 = (u64)((u8*)v71) + t44;
u64 v72 = At<u64>((void*)t45, 0x0);
u64 v73 = At<u64>(G_710182C368, 0);
u64 t46 = (u64)((v72 == 0x0ull) ? v73 : v72);
u64 m63;
f32 m58;
f32 m59;
f32 m60;
f32 m61;
u64 m62;
if (t46 == 0) {
m63 = v69;
m58 = m52;
m59 = m53;
m60 = m54;
m61 = m55;
m62 = t46;
} else {
u64 v74 = At<u64>((void*)t46, 0x0);
u64 v75 = At<u64>((void*)v74, 0x30);
Floats4f r10 = ((Floats4f (*)(u64, u64))v75)(t46, v69);
u64 xj10_0 = JUNK_X(0);
u64 xj10_1 = JUNK_X(1);
m63 = xj10_1;
m58 = r10.f0;
m59 = r10.f1;
m60 = r10.f2;
m61 = r10.f3;
m62 = xj10_0;
}
m69 = m63;
m64 = m58;
m65 = m59;
m66 = m60;
m67 = m61;
m68 = m62;
} else {
m69 = v69;
m64 = m52;
m65 = m53;
m66 = m54;
m67 = m55;
m68 = m56;
}
u32 v76 = (u32)At<u8>((void*)t0, 0x1D8);
u64 m74;
if (v76 != 0) {
u64 t47 = (u64)((u64)(u64)self + 0x3E60ull);
u64 r11 = Fn_7100019F00(t47, m69, m64, m65, m66, m67);
m74 = r11;
} else {
m74 = m68;
}
u64 v77 = self->mUnk3E38;
u64 v78 = self->mUnk3E40;
u64 m89;
u64 m90;
if (v77 == v78) {
m89 = m74;
m90 = v77;
} else {
u64 v79 = At<u64>(G_710182C348, 0x10);
u64 v80 = At<u64>(G_710182C348, 0);
u64 v81 = At<u64>(G_710182C368, 0);
u64 m82;
u64 m83;
u64 l7 = m74;
u64 l8 = v77;
u64 l9 = v80;
u64 l10 = v81;
u64 l11 = v78;
u64 l12 = v79;
for (;;) {
u64 t48 = (u64)(l8 - l9);
u64 v82 = At<u64>((void*)l8, 0x8);
u64 t49 = (u64)(t48 >> 17);
u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
u64 t51 = (u64)((u8*)l12) + t50;
u64 v83 = At<u64>((void*)t51, 0x0);
u64 t52 = (u64)((v83 == 0x0ull) ? l10 : v83);
u64 m80;
u64 m76;
u64 m78;
u64 m79;
u64 m81;
if (t52 == 0) {
m80 = l11;
m76 = t52;
m78 = l9;
m79 = l10;
m81 = l12;
} else {
u64 v84 = At<u64>((void*)t52, 0x0);
u64 v85 = At<u64>((void*)v84, 0x30);
u64 r12 = ((u64 (*)(u64, u64))v85)(t52, l8);
u64 v86 = At<u64>(G_710182C348, 0x10);
u64 v87 = At<u64>(G_710182C348, 0);
u64 v88 = At<u64>(G_710182C368, 0);
u64 v89 = self->mUnk3E40;
m80 = v89;
m76 = r12;
m78 = v87;
m79 = v88;
m81 = v86;
}
if (v82 != m80) {
u64 nl7 = m76;
u64 nl8 = v82;
u64 nl9 = m78;
u64 nl10 = m79;
u64 nl11 = m80;
u64 nl12 = m81;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
m82 = m76;
m83 = v82;
break;
}
}
m89 = m82;
m90 = m83;
}
u64 v90 = self->mUnk3E20;
self->mUnk3E50 = 0x0;
self->mUnk3E48 = 0x0;
u64 m121;
u64 m122;
if (v90 != 0) {
u64 t53 = (u64)((u64)(u64)self + 0x3E20ull);
u64 l13 = v90;
for (;;) {
At<u64>((void*)l13, 0x38) = 0x0;
u64 v91 = At<u64>((void*)l13, 0x10);
if (v91 != 0) {
l13 = v91;
continue;
} else {
break;
}
}
u64 v92 = At<u64>((void*)t53, 0x0);
u64 m118;
u64 m119;
if (v92 == 0) {
m118 = m89;
m119 = m90;
} else {
u64 m98;
u64 m99;
u64 l14 = m89;
u64 l15 = v92;
for (;;) {
Pair2 p13 = Fn_InitE87C7C(t53, l15);
u64 r13 = p13.x;
u64 y13 = p13.y;
if (r13 != 0) {
u64 nl14 = r13;
u64 nl15 = r13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m98 = r13;
m99 = y13;
break;
}
}
u64 v93 = At<u64>((void*)t53, 0x0);
u64 m114;
u64 m115;
if (v93 == 0) {
m114 = m98;
m115 = m99;
} else {
u64 m106;
u64 m107;
u64 l16 = m98;
u64 l17 = v93;
for (;;) {
Pair2 p14 = Fn_InitE87C7C(t53, l17);
u64 r14 = p14.x;
u64 y14 = p14.y;
if (r14 == 0) {
m106 = r14;
m107 = y14;
break;
} else {
u64 nl16 = r14;
u64 nl17 = r14;
l16 = nl16;
l17 = nl17;
continue;
}
}
m114 = m106;
m115 = m107;
}
m118 = m114;
m119 = m115;
}
m121 = m118;
m122 = m119;
} else {
m121 = m89;
m122 = m90;
}
u64 v94 = self->mUnk3E08;
u64 m150;
u64 m151;
if (v94 != 0) {
u64 t54 = (u64)((u64)(u64)self + 0x3E08ull);
u64 l18 = v94;
for (;;) {
At<u64>((void*)l18, 0x38) = 0x0;
u64 v95 = At<u64>((void*)l18, 0x10);
if (v95 != 0) {
l18 = v95;
continue;
} else {
break;
}
}
u64 v96 = At<u64>((void*)t54, 0x0);
u64 m147;
u64 m148;
if (v96 == 0) {
m147 = m121;
m148 = v96;
} else {
u64 m130;
u64 l19 = m121;
u64 l20 = v96;
for (;;) {
u64 v97 = At<u64>((void*)l20, 0x10);
u64 r15 = Fn_7100E87C1C(t54, l20);
if (v97 != 0) {
u64 nl19 = r15;
u64 nl20 = v97;
l19 = nl19;
l20 = nl20;
continue;
} else {
m130 = r15;
break;
}
}
u64 v98 = At<u64>((void*)t54, 0x0);
u64 m144;
u64 m145;
if (v98 == 0) {
m144 = m130;
m145 = v98;
} else {
u64 m137;
u64 m138;
u64 l21 = m130;
u64 l22 = v98;
for (;;) {
u64 v99 = At<u64>((void*)l22, 0x10);
u64 r16 = Fn_7100E87C1C(t54, l22);
if (v99 == 0) {
m137 = r16;
m138 = v99;
break;
} else {
u64 nl21 = r16;
u64 nl22 = v99;
l21 = nl21;
l22 = nl22;
continue;
}
}
m144 = m137;
m145 = m138;
}
m147 = m144;
m148 = m145;
}
m150 = m147;
m151 = m148;
} else {
m150 = m121;
m151 = m122;
}
u64 v100 = self->mUnk3DF0;
u64 m180;
if (v100 != 0) {
u64 t55 = (u64)((u64)(u64)self + 0x3DF0ull);
u64 l23 = v100;
for (;;) {
At<u64>((void*)l23, 0x38) = 0x0;
u64 v101 = At<u64>((void*)l23, 0x10);
if (v101 != 0) {
l23 = v101;
continue;
} else {
break;
}
}
u64 v102 = At<u64>((void*)t55, 0x0);
u64 m177;
if (v102 == 0) {
m177 = v102;
} else {
u64 m159;
u64 l24 = m150;
u64 l25 = v102;
for (;;) {
u64 v103 = At<u64>((void*)l25, 0x10);
u64 r17 = Fn_71006247A4(t55, l25);
if (v103 != 0) {
u64 nl24 = r17;
u64 nl25 = v103;
l24 = nl24;
l25 = nl25;
continue;
} else {
m159 = r17;
break;
}
}
u64 v104 = At<u64>((void*)t55, 0x0);
u64 m174;
if (v104 == 0) {
m174 = v104;
} else {
u64 m167;
u64 l26 = m159;
u64 l27 = v104;
for (;;) {
u64 v105 = At<u64>((void*)l27, 0x10);
u64 r18 = Fn_71006247A4(t55, l27);
if (v105 == 0) {
m167 = v105;
break;
} else {
u64 nl26 = r18;
u64 nl27 = v105;
l26 = nl26;
l27 = nl27;
continue;
}
}
m174 = m167;
}
m177 = m174;
}
m180 = m177;
} else {
m180 = m151;
}
u64 v106 = self->mUnk3DE8;
u64 m184;
if (v106 != 0) {
self->mUnk3DE8 = 0x0;
u64 v107 = At<u64>((void*)v106, 0x0);
u64 v108 = At<u64>((void*)v107, 0x8);
Pair2 p19 = ((Pair2 (*)(u64, u64, u64))v108)(v106, m180, JUNK_X(2));
u64 r19 = p19.x;
u64 y19 = p19.y;
m184 = y19;
} else {
m184 = m180;
}
u64 v109 = self->mUnk3DE0;
u64 m186;
if (v109 != 0) {
self->mUnk3DE0 = 0x0;
u64 v110 = At<u64>((void*)v109, 0x0);
u64 v111 = At<u64>((void*)v110, 0x8);
Pair2 p20 = ((Pair2 (*)(u64, u64, u64))v111)(v109, m184, JUNK_X(2));
u64 r20 = p20.x;
u64 y20 = p20.y;
m186 = y20;
} else {
m186 = m184;
}
u64 v112 = self->mUnk3DD8;
u64 m187;
u64 m188;
if (v112 != 0) {
self->mUnk3DD8 = 0x0;
u64 v113 = At<u64>((void*)v112, 0x0);
u64 v114 = At<u64>((void*)v113, 0x8);
Pair2 p21 = ((Pair2 (*)(u64, u64, u64))v114)(v112, m186, JUNK_X(2));
u64 r21 = p21.x;
u64 y21 = p21.y;
m187 = r21;
m188 = y21;
} else {
m187 = v112;
m188 = m186;
}
u64 v115 = self->mUnk3CA8;
u64 v116 = self->mUnk3CB0;
u64 m199;
if (v115 != v116) {
u64 m194;
u64 l28 = m187;
u64 l29 = v115;
for (;;) {
u64 v117 = At<u64>((void*)l29, 0x18);
u64 v118 = At<u64>((void*)l29, 0x8);
Fn_Free(v117);
Pair2 p23 = Fn_Free(l29);
u64 r23 = p23.x;
u64 y23 = p23.y;
u64 v119 = self->mUnk3CB0;
if (v118 == v119) {
m194 = y23;
break;
} else {
u64 nl28 = r23;
u64 nl29 = v118;
l28 = nl28;
l29 = nl29;
continue;
}
}
m199 = m194;
} else {
m199 = m188;
}
u32 v120 = (u32)At<u8>((void*)t0, 0x0);
self->mUnk3CC0 = 0x0;
self->mUnk3CB8 = 0x0;
if (v120 != 0) {
u64 t56 = (u64)((u64)(u64)self + 0x3C78ull);
Fn_71006D2C64(t56, m199, JUNK_X(2));
}
u64 v121 = self->mUnk3C70;
u64 m208;
if (v121 != 0) {
u64 v122 = At<u64>(G_710182C348, 0);
u64 t57 = (u64)(v121 - v122);
u64 v123 = At<u64>(G_710182C348, 0x10);
u64 t58 = (u64)(t57 >> 17);
u64 t59 = (u64)(t58 & 0x7FFFFFFFFFF8ull);
u64 t60 = (u64)((u8*)v123) + t59;
u64 v124 = At<u64>((void*)t60, 0x0);
u64 v125 = At<u64>(G_710182C368, 0);
u64 t61 = (u64)((v124 == 0x0ull) ? v125 : v124);
u64 m206;
if (t61 == 0) {
m206 = v121;
} else {
u64 v126 = At<u64>((void*)t61, 0x0);
u64 v127 = At<u64>((void*)v126, 0x30);
Pair2 p25 = ((Pair2 (*)(u64, u64, u64))v127)(t61, v121, JUNK_X(2));
u64 r25 = p25.x;
u64 y25 = p25.y;
m206 = y25;
}
m208 = m206;
} else {
m208 = v121;
}
u64 t62 = (u64)((u64)(u64)self + 0x1B38ull);
Floats4f r26 = Fn_71006D28C4(t62, m208, JUNK_X(2));
u64 xj26_0 = JUNK_X(0);
u32 v128 = (u32)At<u8>((void*)t1, 0x18);
f32 m209;
f32 m210;
f32 m211;
f32 m212;
u64 m213;
if (v128 == 0) {
m209 = r26.f0;
m210 = r26.f1;
m211 = r26.f2;
m212 = r26.f3;
m213 = xj26_0;
} else {
u64 t63 = (u64)((u64)(u64)self + 0x1B20ull);
Floats4f r27 = ((Floats4f (*)(u64, u64))Fn_7100019F00)(t63, 0x0);
u64 xj27_0 = JUNK_X(0);
m209 = r27.f0;
m210 = r27.f1;
m211 = r27.f2;
m212 = r27.f3;
m213 = xj27_0;
}
u32 v129 = (u32)At<u8>((void*)t1, 0x0);
u64 m219;
if (v129 == 0) {
m219 = m213;
} else {
u64 t64 = (u64)((u64)(u64)self + 0x1B08ull);
u64 r28 = Fn_7100019F00(t64, 0x0, m209, m210, m211, m212);
m219 = r28;
}
u64 v130 = self->mUnk1B00;
u64 m231;
if (v130 != 0) {
u64 v131 = At<u64>(G_710182C348, 0);
u64 t65 = (u64)(v130 - v131);
u64 v132 = At<u64>(G_710182C348, 0x10);
u64 t66 = (u64)(t65 >> 17);
u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
u64 t68 = (u64)((u8*)v132) + t67;
u64 v133 = At<u64>((void*)t68, 0x0);
u64 v134 = At<u64>(G_710182C368, 0);
u64 t69 = (u64)((v133 == 0x0ull) ? v134 : v133);
u64 m225;
if (t69 == 0) {
m225 = t69;
} else {
u64 v135 = At<u64>((void*)t69, 0x0);
u64 v136 = At<u64>((void*)v135, 0x30);
u64 r29 = ((u64 (*)(u64, u64))v136)(t69, v130);
m225 = r29;
}
m231 = m225;
} else {
m231 = m219;
}
u64 v137 = self->mUnk1AF0;
u64 v138 = (u64)(s32)self->mUnk1AE8;
u64 m237;
u64 t70 = (u64)(v138 << 3);
u8* e32 = (u8*)((u64)((u8*)v137 + (t70)));
if ((u8*)v137 == e32) {
m237 = v137;
} else {
u64 l30 = m231;
u8* l31 = (u8*)(v137);
for (;;) {
u64 v139 = At<u64>(l31, 0x0);
u64 m233;
if (v139 == 0) {
m233 = v139;
} else {
At<u64>(l31, 0x0) = 0x0;
u64 r30 = Fn_71006D2090(v139);
m233 = r30;
}
u8* nl31 = l31 + 0x8;
if (nl31 != e32) {
u64 nl30 = m233;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
u64 v140 = self->mUnk1AF0;
m237 = v140;
}
if (m237 != 0) {
u64 v141 = At<u64>(G_710182C348, 0);
u64 t72 = (u64)(m237 - v141);
u64 v142 = At<u64>(G_710182C348, 0x10);
u64 t73 = (u64)(t72 >> 17);
u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);
u64 t75 = (u64)((u8*)v142) + t74;
u64 v143 = At<u64>((void*)t75, 0x0);
u64 v144 = At<u64>(G_710182C368, 0);
u64 t76 = (u64)((v143 == 0x0ull) ? v144 : v143);
if (!(t76 == 0)) {
u64 v145 = At<u64>((void*)t76, 0x0);
u64 v146 = At<u64>((void*)v145, 0x30);
((void (*)(u64, u64))v146)(t76, m237);
}
}
u64 t77 = (u64)((u64)(u64)self + 0x1AC0ull);
Floats4f r32 = Fn_Get6D22E0(t77);
u64 xj32_0 = JUNK_X(0);
self->mUnk19C0 = G_71017B7688;
u32 v147 = self->mUnk1A80;
u64 m252;
f32 m248;
f32 m249;
f32 m250;
f32 m251;
if (v147 != 0) {
u64 t78 = (u64)((u64)(u64)self + 0x1A48ull);
u64 m245;
f32 m241;
f32 m242;
f32 m243;
f32 m244;
for (;;) {
Floats4f r33 = Fn_710069E200(t78);
u64 xj33_0 = JUNK_X(0);
u32 v148 = self->mUnk1A80;
if (v148 == 0) {
m245 = xj33_0;
m241 = r33.f0;
m242 = r33.f1;
m243 = r33.f2;
m244 = r33.f3;
break;
} else {
continue;
}
}
m252 = m245;
m248 = m241;
m249 = m242;
m250 = m243;
m251 = m244;
} else {
m252 = xj32_0;
m248 = r32.f0;
m249 = r32.f1;
m250 = r32.f2;
m251 = r32.f3;
}
u64 v149 = self->mUnk1A68;
f32 m269;
f32 m270;
f32 m271;
f32 m272;
if (v149 != 0) {
u64 t79 = (u64)((u64)(u64)self + 0x1A68ull);
f32 m262;
f32 m263;
f32 m264;
f32 m265;
u64 l33 = m252;
u64 l34 = v149;
for (;;) {
Floats4f r34 = Fn_71006D2B04(t79, l34);
u64 v150 = At<u64>(G_710182C348, 0);
u64 t80 = (u64)(l34 - v150);
u64 v151 = At<u64>(G_710182C348, 0x10);
u64 t81 = (u64)(t80 >> 17);
u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);
u64 t83 = (u64)((u8*)v151) + t82;
u64 v152 = At<u64>((void*)t83, 0x0);
u64 v153 = At<u64>(G_710182C368, 0);
u64 t84 = (u64)((v152 == 0x0ull) ? v153 : v152);
u64 m260;
f32 m256;
f32 m257;
f32 m258;
f32 m259;
if (t84 == 0) {
m260 = t84;
m256 = r34.f0;
m257 = r34.f1;
m258 = r34.f2;
m259 = r34.f3;
} else {
u64 v154 = At<u64>((void*)t84, 0x0);
u64 v155 = At<u64>((void*)v154, 0x30);
Floats4f r35 = ((Floats4f (*)(u64, u64))v155)(t84, l34);
u64 xj35_0 = JUNK_X(0);
m260 = xj35_0;
m256 = r35.f0;
m257 = r35.f1;
m258 = r35.f2;
m259 = r35.f3;
}
u64 v156 = At<u64>((void*)t79, 0x0);
if (v156 == 0) {
m262 = m256;
m263 = m257;
m264 = m258;
m265 = m259;
break;
} else {
u64 nl33 = m260;
u64 nl34 = v156;
l33 = nl33;
l34 = nl34;
continue;
}
}
m269 = m262;
m270 = m263;
m271 = m264;
m272 = m265;
} else {
m269 = m248;
m270 = m249;
m271 = m250;
m272 = m251;
}
u64 v157 = self->mUnk1A08;
u64 m281;
f32 m277;
f32 m278;
f32 m279;
f32 m280;
if (v157 == 0) {
m281 = v157;
m277 = m269;
m278 = m270;
m279 = m271;
m280 = m272;
} else {
u64 t85 = (u64)((u64)(u64)self + 0x1A00ull);
u64 v158 = At<u64>((void*)v157, 0x0);
u64 v159 = At<u64>((void*)v158, 0x8);
Floats4f r36 = ((Floats4f (*)(u64, u64))v159)(v157, t85);
u64 xj36_0 = JUNK_X(0);
m281 = xj36_0;
m277 = r36.f0;
m278 = r36.f1;
m279 = r36.f2;
m280 = r36.f3;
}
u32 v160 = self->mUnk1980;
self->mUnk1A08 = 0x0;
self->mUnk18C0 = G_71017B76D0;
u64 m294;
f32 m290;
f32 m291;
f32 m292;
f32 m293;
if (v160 != 0) {
u64 t86 = (u64)((u64)(u64)self + 0x1948ull);
u64 m287;
f32 m283;
f32 m284;
f32 m285;
f32 m286;
u64 l35 = m281;
for (;;) {
Floats4f r37 = Fn_71002E3D3C(t86);
u64 xj37_0 = JUNK_X(0);
u32 v161 = self->mUnk1980;
if (v161 == 0) {
m287 = xj37_0;
m283 = r37.f0;
m284 = r37.f1;
m285 = r37.f2;
m286 = r37.f3;
break;
} else {
l35 = xj37_0;
continue;
}
}
m294 = m287;
m290 = m283;
m291 = m284;
m292 = m285;
m293 = m286;
} else {
m294 = m281;
m290 = m277;
m291 = m278;
m292 = m279;
m293 = m280;
}
u64 v162 = self->mUnk1968;
f32 m311;
f32 m312;
f32 m313;
f32 m314;
if (v162 != 0) {
u64 t87 = (u64)((u64)(u64)self + 0x1968ull);
f32 m304;
f32 m305;
f32 m306;
f32 m307;
u64 l36 = m294;
u64 l37 = v162;
for (;;) {
Floats4f r38 = Fn_7100B4FA78(t87, l37);
u64 v163 = At<u64>(G_710182C348, 0);
u64 t88 = (u64)(l37 - v163);
u64 v164 = At<u64>(G_710182C348, 0x10);
u64 t89 = (u64)(t88 >> 17);
u64 t90 = (u64)(t89 & 0x7FFFFFFFFFF8ull);
u64 t91 = (u64)((u8*)v164) + t90;
u64 v165 = At<u64>((void*)t91, 0x0);
u64 v166 = At<u64>(G_710182C368, 0);
u64 t92 = (u64)((v165 == 0x0ull) ? v166 : v165);
u64 m302;
f32 m298;
f32 m299;
f32 m300;
f32 m301;
if (t92 == 0) {
m302 = t92;
m298 = r38.f0;
m299 = r38.f1;
m300 = r38.f2;
m301 = r38.f3;
} else {
u64 v167 = At<u64>((void*)t92, 0x0);
u64 v168 = At<u64>((void*)v167, 0x30);
Floats4f r39 = ((Floats4f (*)(u64, u64))v168)(t92, l37);
u64 xj39_0 = JUNK_X(0);
m302 = xj39_0;
m298 = r39.f0;
m299 = r39.f1;
m300 = r39.f2;
m301 = r39.f3;
}
u64 v169 = At<u64>((void*)t87, 0x0);
if (v169 == 0) {
m304 = m298;
m305 = m299;
m306 = m300;
m307 = m301;
break;
} else {
u64 nl36 = m302;
u64 nl37 = v169;
l36 = nl36;
l37 = nl37;
continue;
}
}
m311 = m304;
m312 = m305;
m313 = m306;
m314 = m307;
} else {
m311 = m290;
m312 = m291;
m313 = m292;
m314 = m293;
}
u64 v170 = self->mUnk1908;
u64 m323;
f32 m319;
f32 m320;
f32 m321;
f32 m322;
if (v170 == 0) {
m323 = v170;
m319 = m311;
m320 = m312;
m321 = m313;
m322 = m314;
} else {
u64 t93 = (u64)((u64)(u64)self + 0x1900ull);
u64 v171 = At<u64>((void*)v170, 0x0);
u64 v172 = At<u64>((void*)v171, 0x8);
Floats4f r40 = ((Floats4f (*)(u64, u64))v172)(v170, t93);
u64 xj40_0 = JUNK_X(0);
m323 = xj40_0;
m319 = r40.f0;
m320 = r40.f1;
m321 = r40.f2;
m322 = r40.f3;
}
u32 v173 = self->mUnk1880;
self->mUnk1908 = 0x0;
self->mUnk17C0 = G_71017B76D0;
u64 m336;
f32 m332;
f32 m333;
f32 m334;
f32 m335;
if (v173 != 0) {
u64 t94 = (u64)((u64)(u64)self + 0x1848ull);
u64 m329;
f32 m325;
f32 m326;
f32 m327;
f32 m328;
u64 l38 = m323;
for (;;) {
Floats4f r41 = Fn_71002E3D3C(t94);
u64 xj41_0 = JUNK_X(0);
u32 v174 = self->mUnk1880;
if (v174 == 0) {
m329 = xj41_0;
m325 = r41.f0;
m326 = r41.f1;
m327 = r41.f2;
m328 = r41.f3;
break;
} else {
l38 = xj41_0;
continue;
}
}
m336 = m329;
m332 = m325;
m333 = m326;
m334 = m327;
m335 = m328;
} else {
m336 = m323;
m332 = m319;
m333 = m320;
m334 = m321;
m335 = m322;
}
u64 v175 = self->mUnk1868;
f32 m353;
f32 m354;
f32 m355;
f32 m356;
if (v175 != 0) {
u64 t95 = (u64)((u64)(u64)self + 0x1868ull);
f32 m346;
f32 m347;
f32 m348;
f32 m349;
u64 l39 = m336;
u64 l40 = v175;
for (;;) {
Floats4f r42 = Fn_7100B4FA78(t95, l40);
u64 v176 = At<u64>(G_710182C348, 0);
u64 t96 = (u64)(l40 - v176);
u64 v177 = At<u64>(G_710182C348, 0x10);
u64 t97 = (u64)(t96 >> 17);
u64 t98 = (u64)(t97 & 0x7FFFFFFFFFF8ull);
u64 t99 = (u64)((u8*)v177) + t98;
u64 v178 = At<u64>((void*)t99, 0x0);
u64 v179 = At<u64>(G_710182C368, 0);
u64 t100 = (u64)((v178 == 0x0ull) ? v179 : v178);
u64 m344;
f32 m340;
f32 m341;
f32 m342;
f32 m343;
if (t100 == 0) {
m344 = t100;
m340 = r42.f0;
m341 = r42.f1;
m342 = r42.f2;
m343 = r42.f3;
} else {
u64 v180 = At<u64>((void*)t100, 0x0);
u64 v181 = At<u64>((void*)v180, 0x30);
Floats4f r43 = ((Floats4f (*)(u64, u64))v181)(t100, l40);
u64 xj43_0 = JUNK_X(0);
m344 = xj43_0;
m340 = r43.f0;
m341 = r43.f1;
m342 = r43.f2;
m343 = r43.f3;
}
u64 v182 = At<u64>((void*)t95, 0x0);
if (v182 == 0) {
m346 = m340;
m347 = m341;
m348 = m342;
m349 = m343;
break;
} else {
u64 nl39 = m344;
u64 nl40 = v182;
l39 = nl39;
l40 = nl40;
continue;
}
}
m353 = m346;
m354 = m347;
m355 = m348;
m356 = m349;
} else {
m353 = m332;
m354 = m333;
m355 = m334;
m356 = m335;
}
u64 v183 = self->mUnk1808;
u64 m365;
f32 m361;
f32 m362;
f32 m363;
f32 m364;
if (v183 == 0) {
m365 = v183;
m361 = m353;
m362 = m354;
m363 = m355;
m364 = m356;
} else {
u64 t101 = (u64)((u64)(u64)self + 0x1800ull);
u64 v184 = At<u64>((void*)v183, 0x0);
u64 v185 = At<u64>((void*)v184, 0x8);
Floats4f r44 = ((Floats4f (*)(u64, u64))v185)(v183, t101);
u64 xj44_0 = JUNK_X(0);
m365 = xj44_0;
m361 = r44.f0;
m362 = r44.f1;
m363 = r44.f2;
m364 = r44.f3;
}
self->mUnk1808 = 0x0;
self->mUnk16C0 = G_71017B7718;
u32 v186 = self->mUnk1780;
u64 m378;
f32 m374;
f32 m375;
f32 m376;
f32 m377;
if (v186 != 0) {
u64 t102 = (u64)((u64)(u64)self + 0x1748ull);
u64 m371;
f32 m367;
f32 m368;
f32 m369;
f32 m370;
u64 l41 = m365;
for (;;) {
Floats4f r45 = Fn_71001BF9B0(t102);
u64 xj45_0 = JUNK_X(0);
u32 v187 = self->mUnk1780;
if (v187 == 0) {
m371 = xj45_0;
m367 = r45.f0;
m368 = r45.f1;
m369 = r45.f2;
m370 = r45.f3;
break;
} else {
l41 = xj45_0;
continue;
}
}
m378 = m371;
m374 = m367;
m375 = m368;
m376 = m369;
m377 = m370;
} else {
m378 = m365;
m374 = m361;
m375 = m362;
m376 = m363;
m377 = m364;
}
u64 v188 = self->mUnk1768;
f32 m395;
f32 m396;
f32 m397;
f32 m398;
if (v188 != 0) {
u64 t103 = (u64)((u64)(u64)self + 0x1768ull);
f32 m388;
f32 m389;
f32 m390;
f32 m391;
u64 l42 = m378;
u64 l43 = v188;
for (;;) {
Floats4f r46 = Fn_71006D2B60(t103, l43);
u64 v189 = At<u64>(G_710182C348, 0);
u64 t104 = (u64)(l43 - v189);
u64 v190 = At<u64>(G_710182C348, 0x10);
u64 t105 = (u64)(t104 >> 17);
u64 t106 = (u64)(t105 & 0x7FFFFFFFFFF8ull);
u64 t107 = (u64)((u8*)v190) + t106;
u64 v191 = At<u64>((void*)t107, 0x0);
u64 v192 = At<u64>(G_710182C368, 0);
u64 t108 = (u64)((v191 == 0x0ull) ? v192 : v191);
u64 m386;
f32 m382;
f32 m383;
f32 m384;
f32 m385;
if (t108 == 0) {
m386 = t108;
m382 = r46.f0;
m383 = r46.f1;
m384 = r46.f2;
m385 = r46.f3;
} else {
u64 v193 = At<u64>((void*)t108, 0x0);
u64 v194 = At<u64>((void*)v193, 0x30);
Floats4f r47 = ((Floats4f (*)(u64, u64))v194)(t108, l43);
u64 xj47_0 = JUNK_X(0);
m386 = xj47_0;
m382 = r47.f0;
m383 = r47.f1;
m384 = r47.f2;
m385 = r47.f3;
}
u64 v195 = At<u64>((void*)t103, 0x0);
if (v195 == 0) {
m388 = m382;
m389 = m383;
m390 = m384;
m391 = m385;
break;
} else {
u64 nl42 = m386;
u64 nl43 = v195;
l42 = nl42;
l43 = nl43;
continue;
}
}
m395 = m388;
m396 = m389;
m397 = m390;
m398 = m391;
} else {
m395 = m374;
m396 = m375;
m397 = m376;
m398 = m377;
}
u64 v196 = self->mUnk1708;
u64 m407;
f32 m403;
f32 m404;
f32 m405;
f32 m406;
if (v196 == 0) {
m407 = v196;
m403 = m395;
m404 = m396;
m405 = m397;
m406 = m398;
} else {
u64 t109 = (u64)((u64)(u64)self + 0x1700ull);
u64 v197 = At<u64>((void*)v196, 0x0);
u64 v198 = At<u64>((void*)v197, 0x8);
Floats4f r48 = ((Floats4f (*)(u64, u64))v198)(v196, t109);
u64 xj48_0 = JUNK_X(0);
m407 = xj48_0;
m403 = r48.f0;
m404 = r48.f1;
m405 = r48.f2;
m406 = r48.f3;
}
u32 v199 = self->mUnk1680;
self->mUnk1708 = 0x0;
self->mUnk15C0 = G_71017B7760;
u64 m420;
f32 m416;
f32 m417;
f32 m418;
f32 m419;
if (v199 != 0) {
u64 t110 = (u64)((u64)(u64)self + 0x1648ull);
u64 m413;
f32 m409;
f32 m410;
f32 m411;
f32 m412;
u64 l44 = m407;
for (;;) {
Floats4f r49 = Fn_71002E49F4(t110);
u64 xj49_0 = JUNK_X(0);
u32 v200 = self->mUnk1680;
if (v200 == 0) {
m413 = xj49_0;
m409 = r49.f0;
m410 = r49.f1;
m411 = r49.f2;
m412 = r49.f3;
break;
} else {
l44 = xj49_0;
continue;
}
}
m420 = m413;
m416 = m409;
m417 = m410;
m418 = m411;
m419 = m412;
} else {
m420 = m407;
m416 = m403;
m417 = m404;
m418 = m405;
m419 = m406;
}
u64 v201 = self->mUnk1668;
f32 m437;
f32 m438;
f32 m439;
f32 m440;
if (v201 != 0) {
u64 t111 = (u64)((u64)(u64)self + 0x1668ull);
f32 m430;
f32 m431;
f32 m432;
f32 m433;
u64 l45 = m420;
u64 l46 = v201;
for (;;) {
Floats4f r50 = Fn_7100B4FBB8(t111, l46);
u64 v202 = At<u64>(G_710182C348, 0);
u64 t112 = (u64)(l46 - v202);
u64 v203 = At<u64>(G_710182C348, 0x10);
u64 t113 = (u64)(t112 >> 17);
u64 t114 = (u64)(t113 & 0x7FFFFFFFFFF8ull);
u64 t115 = (u64)((u8*)v203) + t114;
u64 v204 = At<u64>((void*)t115, 0x0);
u64 v205 = At<u64>(G_710182C368, 0);
u64 t116 = (u64)((v204 == 0x0ull) ? v205 : v204);
u64 m428;
f32 m424;
f32 m425;
f32 m426;
f32 m427;
if (t116 == 0) {
m428 = t116;
m424 = r50.f0;
m425 = r50.f1;
m426 = r50.f2;
m427 = r50.f3;
} else {
u64 v206 = At<u64>((void*)t116, 0x0);
u64 v207 = At<u64>((void*)v206, 0x30);
Floats4f r51 = ((Floats4f (*)(u64, u64))v207)(t116, l46);
u64 xj51_0 = JUNK_X(0);
m428 = xj51_0;
m424 = r51.f0;
m425 = r51.f1;
m426 = r51.f2;
m427 = r51.f3;
}
u64 v208 = At<u64>((void*)t111, 0x0);
if (v208 == 0) {
m430 = m424;
m431 = m425;
m432 = m426;
m433 = m427;
break;
} else {
u64 nl45 = m428;
u64 nl46 = v208;
l45 = nl45;
l46 = nl46;
continue;
}
}
m437 = m430;
m438 = m431;
m439 = m432;
m440 = m433;
} else {
m437 = m416;
m438 = m417;
m439 = m418;
m440 = m419;
}
u64 v209 = self->mUnk1608;
u64 m449;
f32 m445;
f32 m446;
f32 m447;
f32 m448;
if (v209 == 0) {
m449 = v209;
m445 = m437;
m446 = m438;
m447 = m439;
m448 = m440;
} else {
u64 t117 = (u64)((u64)(u64)self + 0x1600ull);
u64 v210 = At<u64>((void*)v209, 0x0);
u64 v211 = At<u64>((void*)v210, 0x8);
Floats4f r52 = ((Floats4f (*)(u64, u64))v211)(v209, t117);
u64 xj52_0 = JUNK_X(0);
m449 = xj52_0;
m445 = r52.f0;
m446 = r52.f1;
m447 = r52.f2;
m448 = r52.f3;
}
u32 v212 = self->mUnk1580;
self->mUnk1608 = 0x0;
self->mUnk14C0 = G_71017B7760;
u64 m462;
f32 m458;
f32 m459;
f32 m460;
f32 m461;
if (v212 != 0) {
u64 t118 = (u64)((u64)(u64)self + 0x1548ull);
u64 m455;
f32 m451;
f32 m452;
f32 m453;
f32 m454;
u64 l47 = m449;
for (;;) {
Floats4f r53 = Fn_71002E49F4(t118);
u64 xj53_0 = JUNK_X(0);
u32 v213 = self->mUnk1580;
if (v213 == 0) {
m455 = xj53_0;
m451 = r53.f0;
m452 = r53.f1;
m453 = r53.f2;
m454 = r53.f3;
break;
} else {
l47 = xj53_0;
continue;
}
}
m462 = m455;
m458 = m451;
m459 = m452;
m460 = m453;
m461 = m454;
} else {
m462 = m449;
m458 = m445;
m459 = m446;
m460 = m447;
m461 = m448;
}
u64 v214 = self->mUnk1568;
f32 m479;
f32 m480;
f32 m481;
f32 m482;
if (v214 != 0) {
u64 t119 = (u64)((u64)(u64)self + 0x1568ull);
f32 m472;
f32 m473;
f32 m474;
f32 m475;
u64 l48 = m462;
u64 l49 = v214;
for (;;) {
Floats4f r54 = Fn_7100B4FBB8(t119, l49);
u64 v215 = At<u64>(G_710182C348, 0);
u64 t120 = (u64)(l49 - v215);
u64 v216 = At<u64>(G_710182C348, 0x10);
u64 t121 = (u64)(t120 >> 17);
u64 t122 = (u64)(t121 & 0x7FFFFFFFFFF8ull);
u64 t123 = (u64)((u8*)v216) + t122;
u64 v217 = At<u64>((void*)t123, 0x0);
u64 v218 = At<u64>(G_710182C368, 0);
u64 t124 = (u64)((v217 == 0x0ull) ? v218 : v217);
u64 m470;
f32 m466;
f32 m467;
f32 m468;
f32 m469;
if (t124 == 0) {
m470 = t124;
m466 = r54.f0;
m467 = r54.f1;
m468 = r54.f2;
m469 = r54.f3;
} else {
u64 v219 = At<u64>((void*)t124, 0x0);
u64 v220 = At<u64>((void*)v219, 0x30);
Floats4f r55 = ((Floats4f (*)(u64, u64))v220)(t124, l49);
u64 xj55_0 = JUNK_X(0);
m470 = xj55_0;
m466 = r55.f0;
m467 = r55.f1;
m468 = r55.f2;
m469 = r55.f3;
}
u64 v221 = At<u64>((void*)t119, 0x0);
if (v221 == 0) {
m472 = m466;
m473 = m467;
m474 = m468;
m475 = m469;
break;
} else {
u64 nl48 = m470;
u64 nl49 = v221;
l48 = nl48;
l49 = nl49;
continue;
}
}
m479 = m472;
m480 = m473;
m481 = m474;
m482 = m475;
} else {
m479 = m458;
m480 = m459;
m481 = m460;
m482 = m461;
}
u64 v222 = self->mUnk1508;
u64 m491;
f32 m487;
f32 m488;
f32 m489;
f32 m490;
if (v222 == 0) {
m491 = v222;
m487 = m479;
m488 = m480;
m489 = m481;
m490 = m482;
} else {
u64 t125 = (u64)((u64)(u64)self + 0x1500ull);
u64 v223 = At<u64>((void*)v222, 0x0);
u64 v224 = At<u64>((void*)v223, 0x8);
Floats4f r56 = ((Floats4f (*)(u64, u64))v224)(v222, t125);
u64 xj56_0 = JUNK_X(0);
m491 = xj56_0;
m487 = r56.f0;
m488 = r56.f1;
m489 = r56.f2;
m490 = r56.f3;
}
u32 v225 = self->mUnk1480;
self->mUnk1508 = 0x0;
self->mUnk13C0 = G_71017B77A8;
if (v225 != 0) {
u64 v226 = self->mUnk1448;
u32 t126 = (u32)(v225 - 0x1u);
u64 v227 = At<u64>(self, 0x1450);
u64 t127 = (u64)((u64)(u64)self + 0x1448ull);
u64 v228 = self->mUnk1458;
u64 v229 = self->mUnk1460;
u64 l50 = v227;
u64 l51 = v228;
u64 l52 = (u64)t126;
u64 l53 = v229;
u64 l54 = v226;
for (;;) {
self->mUnk1480 = (u32)l52;
u64 m495;
u64 m496;
u64 m497;
u64 m498;
if (l54 != l51) {
goto tail2;
}
{
if (l50 != l53) {
goto tail2;
}
At<u64>((void*)t127, 0x10) = 0x0;
At<u64>((void*)t127, 0x18) = 0x0;
At<u64>((void*)t127, 0x0) = 0x0;
At<u64>((void*)t127, 0x8) = 0x0;
m495 = 0x0;
m496 = 0x0;
m497 = 0x0;
m498 = 0x0;
goto tail3;
}
tail2:;
{
At<void*>(self, 0x1450) = (u8*)l50 + 0x1;
u64 m493;
u64 m494;
if ((u64)((u64)l50 + 0x1) != 0x20ull) {
m493 = (u64)((u64)l50 + 0x1);
m494 = l54;
} else {
u64 v230 = At<u64>((void*)l54, 0x8);
At<u64>(self, 0x1450) = 0x0;
self->mUnk1448 = v230;
m493 = 0x0;
m494 = v230;
}
m495 = m493;
m496 = l51;
m497 = l53;
m498 = m494;
}
tail3:;
u32 t128 = (u32)((u32)l52 - 0x1u);
if ((u32)(t128 + 0x1u) == 0) {
break;
} else {
u64 nl50 = m495;
u64 nl51 = m496;
u64 nl52 = (u64)t128;
u64 nl53 = m497;
u64 nl54 = m498;
l50 = nl50;
l51 = nl51;
l52 = nl52;
l53 = nl53;
l54 = nl54;
continue;
}
}
}
u64 v231 = self->mUnk1468;
f32 m518;
f32 m519;
f32 m520;
f32 m521;
if (v231 != 0) {
u64 t129 = (u64)((u64)(u64)self + 0x1468ull);
f32 m511;
f32 m512;
f32 m513;
f32 m514;
u64 l55 = m491;
u64 l56 = v231;
for (;;) {
Floats4f r57 = Fn_7100985394(t129, l56);
u64 v232 = At<u64>(G_710182C348, 0);
u64 t130 = (u64)(l56 - v232);
u64 v233 = At<u64>(G_710182C348, 0x10);
u64 t131 = (u64)(t130 >> 17);
u64 t132 = (u64)(t131 & 0x7FFFFFFFFFF8ull);
u64 t133 = (u64)((u8*)v233) + t132;
u64 v234 = At<u64>((void*)t133, 0x0);
u64 v235 = At<u64>(G_710182C368, 0);
u64 t134 = (u64)((v234 == 0x0ull) ? v235 : v234);
u64 m509;
f32 m505;
f32 m506;
f32 m507;
f32 m508;
if (t134 == 0) {
m509 = t134;
m505 = r57.f0;
m506 = r57.f1;
m507 = r57.f2;
m508 = r57.f3;
} else {
u64 v236 = At<u64>((void*)t134, 0x0);
u64 v237 = At<u64>((void*)v236, 0x30);
Floats4f r58 = ((Floats4f (*)(u64, u64))v237)(t134, l56);
u64 xj58_0 = JUNK_X(0);
m509 = xj58_0;
m505 = r58.f0;
m506 = r58.f1;
m507 = r58.f2;
m508 = r58.f3;
}
u64 v238 = At<u64>((void*)t129, 0x0);
if (v238 == 0) {
m511 = m505;
m512 = m506;
m513 = m507;
m514 = m508;
break;
} else {
u64 nl55 = m509;
u64 nl56 = v238;
l55 = nl55;
l56 = nl56;
continue;
}
}
m518 = m511;
m519 = m512;
m520 = m513;
m521 = m514;
} else {
m518 = m487;
m519 = m488;
m520 = m489;
m521 = m490;
}
u64 v239 = self->mUnk1408;
u64 m530;
f32 m526;
f32 m527;
f32 m528;
f32 m529;
if (v239 == 0) {
m530 = v239;
m526 = m518;
m527 = m519;
m528 = m520;
m529 = m521;
} else {
u64 t135 = (u64)((u64)(u64)self + 0x1400ull);
u64 v240 = At<u64>((void*)v239, 0x0);
u64 v241 = At<u64>((void*)v240, 0x8);
Floats4f r59 = ((Floats4f (*)(u64, u64))v241)(v239, t135);
u64 xj59_0 = JUNK_X(0);
m530 = xj59_0;
m526 = r59.f0;
m527 = r59.f1;
m528 = r59.f2;
m529 = r59.f3;
}
u32 v242 = self->mUnk1380;
self->mUnk1408 = 0x0;
self->mUnk12C0 = G_71017B77F0;
u64 m543;
f32 m539;
f32 m540;
f32 m541;
f32 m542;
if (v242 != 0) {
u64 t136 = (u64)((u64)(u64)self + 0x1348ull);
u64 m536;
f32 m532;
f32 m533;
f32 m534;
f32 m535;
u64 l57 = m530;
for (;;) {
Floats4f r60 = Fn_71000C35FC(t136);
u64 xj60_0 = JUNK_X(0);
u32 v243 = self->mUnk1380;
if (v243 == 0) {
m536 = xj60_0;
m532 = r60.f0;
m533 = r60.f1;
m534 = r60.f2;
m535 = r60.f3;
break;
} else {
l57 = xj60_0;
continue;
}
}
m543 = m536;
m539 = m532;
m540 = m533;
m541 = m534;
m542 = m535;
} else {
m543 = m530;
m539 = m526;
m540 = m527;
m541 = m528;
m542 = m529;
}
u64 v244 = self->mUnk1368;
f32 m560;
f32 m561;
f32 m562;
f32 m563;
if (v244 != 0) {
u64 t137 = (u64)((u64)(u64)self + 0x1368ull);
f32 m553;
f32 m554;
f32 m555;
f32 m556;
u64 l58 = m543;
u64 l59 = v244;
for (;;) {
Floats4f r61 = Fn_7100B4FCF8(t137, l59);
u64 v245 = At<u64>(G_710182C348, 0);
u64 t138 = (u64)(l59 - v245);
u64 v246 = At<u64>(G_710182C348, 0x10);
u64 t139 = (u64)(t138 >> 17);
u64 t140 = (u64)(t139 & 0x7FFFFFFFFFF8ull);
u64 t141 = (u64)((u8*)v246) + t140;
u64 v247 = At<u64>((void*)t141, 0x0);
u64 v248 = At<u64>(G_710182C368, 0);
u64 t142 = (u64)((v247 == 0x0ull) ? v248 : v247);
u64 m551;
f32 m547;
f32 m548;
f32 m549;
f32 m550;
if (t142 == 0) {
m551 = t142;
m547 = r61.f0;
m548 = r61.f1;
m549 = r61.f2;
m550 = r61.f3;
} else {
u64 v249 = At<u64>((void*)t142, 0x0);
u64 v250 = At<u64>((void*)v249, 0x30);
Floats4f r62 = ((Floats4f (*)(u64, u64))v250)(t142, l59);
u64 xj62_0 = JUNK_X(0);
m551 = xj62_0;
m547 = r62.f0;
m548 = r62.f1;
m549 = r62.f2;
m550 = r62.f3;
}
u64 v251 = At<u64>((void*)t137, 0x0);
if (v251 == 0) {
m553 = m547;
m554 = m548;
m555 = m549;
m556 = m550;
break;
} else {
u64 nl58 = m551;
u64 nl59 = v251;
l58 = nl58;
l59 = nl59;
continue;
}
}
m560 = m553;
m561 = m554;
m562 = m555;
m563 = m556;
} else {
m560 = m539;
m561 = m540;
m562 = m541;
m563 = m542;
}
u64 v252 = self->mUnk1308;
u64 m572;
f32 m568;
f32 m569;
f32 m570;
f32 m571;
if (v252 == 0) {
m572 = v252;
m568 = m560;
m569 = m561;
m570 = m562;
m571 = m563;
} else {
u64 t143 = (u64)((u64)(u64)self + 0x1300ull);
u64 v253 = At<u64>((void*)v252, 0x0);
u64 v254 = At<u64>((void*)v253, 0x8);
Floats4f r63 = ((Floats4f (*)(u64, u64))v254)(v252, t143);
u64 xj63_0 = JUNK_X(0);
m572 = xj63_0;
m568 = r63.f0;
m569 = r63.f1;
m570 = r63.f2;
m571 = r63.f3;
}
u32 v255 = self->mUnk1280;
self->mUnk1308 = 0x0;
self->mUnk11C0 = G_71017B77A8;
if (v255 != 0) {
u64 v256 = self->mUnk1248;
u32 t144 = (u32)(v255 - 0x1u);
u64 v257 = At<u64>(self, 0x1250);
u64 t145 = (u64)((u64)(u64)self + 0x1248ull);
u64 v258 = self->mUnk1258;
u64 v259 = self->mUnk1260;
u64 l60 = v257;
u64 l61 = v258;
u64 l62 = (u64)t144;
u64 l63 = v259;
u64 l64 = v256;
for (;;) {
self->mUnk1280 = (u32)l62;
u64 m576;
u64 m577;
u64 m578;
u64 m579;
if (l64 != l61) {
goto tail4;
}
{
if (l60 != l63) {
goto tail4;
}
At<u64>((void*)t145, 0x10) = 0x0;
At<u64>((void*)t145, 0x18) = 0x0;
At<u64>((void*)t145, 0x0) = 0x0;
At<u64>((void*)t145, 0x8) = 0x0;
m576 = 0x0;
m577 = 0x0;
m578 = 0x0;
m579 = 0x0;
goto tail5;
}
tail4:;
{
At<void*>(self, 0x1250) = (u8*)l60 + 0x1;
u64 m574;
u64 m575;
if ((u64)((u64)l60 + 0x1) != 0x20ull) {
m574 = (u64)((u64)l60 + 0x1);
m575 = l64;
} else {
u64 v260 = At<u64>((void*)l64, 0x8);
At<u64>(self, 0x1250) = 0x0;
self->mUnk1248 = v260;
m574 = 0x0;
m575 = v260;
}
m576 = m574;
m577 = l61;
m578 = l63;
m579 = m575;
}
tail5:;
u32 t146 = (u32)((u32)l62 - 0x1u);
if ((u32)(t146 + 0x1u) == 0) {
break;
} else {
u64 nl60 = m576;
u64 nl61 = m577;
u64 nl62 = (u64)t146;
u64 nl63 = m578;
u64 nl64 = m579;
l60 = nl60;
l61 = nl61;
l62 = nl62;
l63 = nl63;
l64 = nl64;
continue;
}
}
}
u64 v261 = self->mUnk1268;
f32 m599;
f32 m600;
f32 m601;
f32 m602;
if (v261 != 0) {
u64 t147 = (u64)((u64)(u64)self + 0x1268ull);
f32 m592;
f32 m593;
f32 m594;
f32 m595;
u64 l65 = m572;
u64 l66 = v261;
for (;;) {
Floats4f r64 = Fn_7100985394(t147, l66);
u64 v262 = At<u64>(G_710182C348, 0);
u64 t148 = (u64)(l66 - v262);
u64 v263 = At<u64>(G_710182C348, 0x10);
u64 t149 = (u64)(t148 >> 17);
u64 t150 = (u64)(t149 & 0x7FFFFFFFFFF8ull);
u64 t151 = (u64)((u8*)v263) + t150;
u64 v264 = At<u64>((void*)t151, 0x0);
u64 v265 = At<u64>(G_710182C368, 0);
u64 t152 = (u64)((v264 == 0x0ull) ? v265 : v264);
u64 m590;
f32 m586;
f32 m587;
f32 m588;
f32 m589;
if (t152 == 0) {
m590 = t152;
m586 = r64.f0;
m587 = r64.f1;
m588 = r64.f2;
m589 = r64.f3;
} else {
u64 v266 = At<u64>((void*)t152, 0x0);
u64 v267 = At<u64>((void*)v266, 0x30);
Floats4f r65 = ((Floats4f (*)(u64, u64))v267)(t152, l66);
u64 xj65_0 = JUNK_X(0);
m590 = xj65_0;
m586 = r65.f0;
m587 = r65.f1;
m588 = r65.f2;
m589 = r65.f3;
}
u64 v268 = At<u64>((void*)t147, 0x0);
if (v268 == 0) {
m592 = m586;
m593 = m587;
m594 = m588;
m595 = m589;
break;
} else {
u64 nl65 = m590;
u64 nl66 = v268;
l65 = nl65;
l66 = nl66;
continue;
}
}
m599 = m592;
m600 = m593;
m601 = m594;
m602 = m595;
} else {
m599 = m568;
m600 = m569;
m601 = m570;
m602 = m571;
}
u64 v269 = self->mUnk1208;
u64 m611;
f32 m607;
f32 m608;
f32 m609;
f32 m610;
if (v269 == 0) {
m611 = v269;
m607 = m599;
m608 = m600;
m609 = m601;
m610 = m602;
} else {
u64 t153 = (u64)((u64)(u64)self + 0x1200ull);
u64 v270 = At<u64>((void*)v269, 0x0);
u64 v271 = At<u64>((void*)v270, 0x8);
Floats4f r66 = ((Floats4f (*)(u64, u64))v271)(v269, t153);
u64 xj66_0 = JUNK_X(0);
m611 = xj66_0;
m607 = r66.f0;
m608 = r66.f1;
m609 = r66.f2;
m610 = r66.f3;
}
u32 v272 = self->mUnk1180;
self->mUnk1208 = 0x0;
self->mUnk10C0 = G_71017B77F0;
u64 m624;
f32 m620;
f32 m621;
f32 m622;
f32 m623;
if (v272 != 0) {
u64 t154 = (u64)((u64)(u64)self + 0x1148ull);
u64 m617;
f32 m613;
f32 m614;
f32 m615;
f32 m616;
u64 l67 = m611;
for (;;) {
Floats4f r67 = Fn_71000C35FC(t154);
u64 xj67_0 = JUNK_X(0);
u32 v273 = self->mUnk1180;
if (v273 == 0) {
m617 = xj67_0;
m613 = r67.f0;
m614 = r67.f1;
m615 = r67.f2;
m616 = r67.f3;
break;
} else {
l67 = xj67_0;
continue;
}
}
m624 = m617;
m620 = m613;
m621 = m614;
m622 = m615;
m623 = m616;
} else {
m624 = m611;
m620 = m607;
m621 = m608;
m622 = m609;
m623 = m610;
}
u64 v274 = self->mUnk1168;
f32 m641;
f32 m642;
f32 m643;
f32 m644;
if (v274 != 0) {
u64 t155 = (u64)((u64)(u64)self + 0x1168ull);
f32 m634;
f32 m635;
f32 m636;
f32 m637;
u64 l68 = m624;
u64 l69 = v274;
for (;;) {
Floats4f r68 = Fn_7100B4FCF8(t155, l69);
u64 v275 = At<u64>(G_710182C348, 0);
u64 t156 = (u64)(l69 - v275);
u64 v276 = At<u64>(G_710182C348, 0x10);
u64 t157 = (u64)(t156 >> 17);
u64 t158 = (u64)(t157 & 0x7FFFFFFFFFF8ull);
u64 t159 = (u64)((u8*)v276) + t158;
u64 v277 = At<u64>((void*)t159, 0x0);
u64 v278 = At<u64>(G_710182C368, 0);
u64 t160 = (u64)((v277 == 0x0ull) ? v278 : v277);
u64 m632;
f32 m628;
f32 m629;
f32 m630;
f32 m631;
if (t160 == 0) {
m632 = t160;
m628 = r68.f0;
m629 = r68.f1;
m630 = r68.f2;
m631 = r68.f3;
} else {
u64 v279 = At<u64>((void*)t160, 0x0);
u64 v280 = At<u64>((void*)v279, 0x30);
Floats4f r69 = ((Floats4f (*)(u64, u64))v280)(t160, l69);
u64 xj69_0 = JUNK_X(0);
m632 = xj69_0;
m628 = r69.f0;
m629 = r69.f1;
m630 = r69.f2;
m631 = r69.f3;
}
u64 v281 = At<u64>((void*)t155, 0x0);
if (v281 == 0) {
m634 = m628;
m635 = m629;
m636 = m630;
m637 = m631;
break;
} else {
u64 nl68 = m632;
u64 nl69 = v281;
l68 = nl68;
l69 = nl69;
continue;
}
}
m641 = m634;
m642 = m635;
m643 = m636;
m644 = m637;
} else {
m641 = m620;
m642 = m621;
m643 = m622;
m644 = m623;
}
u64 v282 = self->mUnk1108;
f32 m649;
f32 m650;
f32 m651;
f32 m652;
if (v282 == 0) {
m649 = m641;
m650 = m642;
m651 = m643;
m652 = m644;
} else {
u64 t161 = (u64)((u64)(u64)self + 0x1100ull);
u64 v283 = At<u64>((void*)v282, 0x0);
u64 v284 = At<u64>((void*)v283, 0x8);
Floats4f r70 = ((Floats4f (*)(u64, u64))v284)(v282, t161);
m649 = r70.f0;
m650 = r70.f1;
m651 = r70.f2;
m652 = r70.f3;
}
self->mUnk1108 = 0x0;
self->mUnkFC0 = G_71017B7838;
u64 t162 = (u64)((u64)(u64)self + 0x1048ull);
Floats4f r71 = Fn_BlockQueue32_Clear(t162);
u64 v285 = self->mUnk1008;
f32 m655;
f32 m656;
f32 m657;
f32 m658;
if (v285 == 0) {
m655 = r71.f0;
m656 = r71.f1;
m657 = r71.f2;
m658 = r71.f3;
} else {
u64 v286 = At<u64>((void*)v285, 0x0);
u64 v287 = At<u64>((void*)v286, 0x8);
Floats4f r72 = ((Floats4f (*)(u64, void*))v287)(v285, (u8*)self + 0x1000);
m655 = r72.f0;
m656 = r72.f1;
m657 = r72.f2;
m658 = r72.f3;
}
self->mUnk1008 = 0x0;
self->mUnkEC0 = G_71017B7880;
Floats4f r73 = Fn_BlockQueue32_ClearB((u8*)self + 0xF48);
u64 v288 = self->mUnkF08;
f32 m661;
f32 m662;
f32 m663;
f32 m664;
if (v288 == 0) {
m661 = r73.f0;
m662 = r73.f1;
m663 = r73.f2;
m664 = r73.f3;
} else {
u64 v289 = At<u64>((void*)v288, 0x0);
u64 v290 = At<u64>((void*)v289, 0x8);
Floats4f r74 = ((Floats4f (*)(u64, void*))v290)(v288, (u8*)self + 0xF00);
m661 = r74.f0;
m662 = r74.f1;
m663 = r74.f2;
m664 = r74.f3;
}
self->mUnkF08 = 0x0;
self->mUnkDC0 = G_71017B7880;
Floats4f r75 = Fn_BlockQueue32_ClearB((u8*)self + 0xE48);
u64 v291 = self->mUnkE08;
u64 m671;
f32 m667;
f32 m668;
f32 m669;
f32 m670;
if (v291 == 0) {
m671 = v291;
m667 = r75.f0;
m668 = r75.f1;
m669 = r75.f2;
m670 = r75.f3;
} else {
u64 v292 = At<u64>((void*)v291, 0x0);
u64 v293 = At<u64>((void*)v292, 0x8);
Floats4f r76 = ((Floats4f (*)(u64, void*))v293)(v291, (u8*)self + 0xE00);
u64 xj76_0 = JUNK_X(0);
m671 = xj76_0;
m667 = r76.f0;
m668 = r76.f1;
m669 = r76.f2;
m670 = r76.f3;
}
u32 v294 = self->mUnkD80;
self->mUnkE08 = 0x0;
self->mUnkCC0 = G_71017B77A8;
if (v294 != 0) {
u64 v295 = self->mUnkD48;
u32 t163 = (u32)(v294 - 0x1u);
u64 v296 = At<u64>(self, 0xD50);
u64 v297 = self->mUnkD58;
u64 v298 = self->mUnkD60;
u64 l70 = v296;
u64 l71 = v297;
u64 l72 = (u64)t163;
u64 l73 = v298;
u64 l74 = v295;
for (;;) {
self->mUnkD80 = (u32)l72;
u64 m675;
u64 m676;
u64 m677;
u64 m678;
if (l74 != l71) {
goto tail6;
}
{
if (l70 != l73) {
goto tail6;
}
self->mUnkD58 = 0x0;
self->mUnkD60 = 0x0;
self->mUnkD48 = 0x0;
At<u64>(self, 0xD50) = 0x0;
m675 = 0x0;
m676 = 0x0;
m677 = 0x0;
m678 = 0x0;
goto tail7;
}
tail6:;
{
At<void*>(self, 0xD50) = (u8*)l70 + 0x1;
u64 m673;
u64 m674;
if ((u64)((u64)l70 + 0x1) != 0x20ull) {
m673 = (u64)((u64)l70 + 0x1);
m674 = l74;
} else {
u64 v299 = At<u64>((void*)l74, 0x8);
At<u64>(self, 0xD50) = 0x0;
self->mUnkD48 = v299;
m673 = 0x0;
m674 = v299;
}
m675 = m673;
m676 = l71;
m677 = l73;
m678 = m674;
}
tail7:;
u32 t164 = (u32)((u32)l72 - 0x1u);
if ((u32)(t164 + 0x1u) == 0) {
break;
} else {
u64 nl70 = m675;
u64 nl71 = m676;
u64 nl72 = (u64)t164;
u64 nl73 = m677;
u64 nl74 = m678;
l70 = nl70;
l71 = nl71;
l72 = nl72;
l73 = nl73;
l74 = nl74;
continue;
}
}
}
u64 v300 = self->mUnkD68;
f32 m698;
f32 m699;
f32 m700;
f32 m701;
if (v300 != 0) {
f32 m691;
f32 m692;
f32 m693;
f32 m694;
u64 l75 = m671;
u64 l76 = v300;
for (;;) {
Floats4f r77 = Fn_7100985394((u64)((u64)self + 0xD68), l76);
u64 v301 = At<u64>(G_710182C348, 0);
u64 t165 = (u64)(l76 - v301);
u64 v302 = At<u64>(G_710182C348, 0x10);
u64 t166 = (u64)(t165 >> 17);
u64 t167 = (u64)(t166 & 0x7FFFFFFFFFF8ull);
u64 t168 = (u64)((u8*)v302) + t167;
u64 v303 = At<u64>((void*)t168, 0x0);
u64 v304 = At<u64>(G_710182C368, 0);
u64 t169 = (u64)((v303 == 0x0ull) ? v304 : v303);
u64 m689;
f32 m685;
f32 m686;
f32 m687;
f32 m688;
if (t169 == 0) {
m689 = t169;
m685 = r77.f0;
m686 = r77.f1;
m687 = r77.f2;
m688 = r77.f3;
} else {
u64 v305 = At<u64>((void*)t169, 0x0);
u64 v306 = At<u64>((void*)v305, 0x30);
Floats4f r78 = ((Floats4f (*)(u64, u64))v306)(t169, l76);
u64 xj78_0 = JUNK_X(0);
m689 = xj78_0;
m685 = r78.f0;
m686 = r78.f1;
m687 = r78.f2;
m688 = r78.f3;
}
u64 v307 = self->mUnkD68;
if (v307 == 0) {
m691 = m685;
m692 = m686;
m693 = m687;
m694 = m688;
break;
} else {
u64 nl75 = m689;
u64 nl76 = v307;
l75 = nl75;
l76 = nl76;
continue;
}
}
m698 = m691;
m699 = m692;
m700 = m693;
m701 = m694;
} else {
m698 = m667;
m699 = m668;
m700 = m669;
m701 = m670;
}
u64 v308 = self->mUnkD08;
u64 m710;
f32 m706;
f32 m707;
f32 m708;
f32 m709;
if (v308 == 0) {
m710 = v308;
m706 = m698;
m707 = m699;
m708 = m700;
m709 = m701;
} else {
u64 v309 = At<u64>((void*)v308, 0x0);
u64 v310 = At<u64>((void*)v309, 0x8);
Floats4f r79 = ((Floats4f (*)(u64, void*))v310)(v308, (u8*)self + 0xD00);
u64 xj79_0 = JUNK_X(0);
m710 = xj79_0;
m706 = r79.f0;
m707 = r79.f1;
m708 = r79.f2;
m709 = r79.f3;
}
u32 v311 = self->mUnkC80;
self->mUnkD08 = 0x0;
self->mUnkBC0 = G_71017B77A8;
if (v311 != 0) {
u64 v312 = self->mUnkC48;
u32 t170 = (u32)(v311 - 0x1u);
u64 v313 = At<u64>(self, 0xC50);
u64 v314 = self->mUnkC58;
u64 v315 = self->mUnkC60;
u64 l77 = v313;
u64 l78 = v314;
u64 l79 = (u64)t170;
u64 l80 = v315;
u64 l81 = v312;
for (;;) {
self->mUnkC80 = (u32)l79;
u64 m714;
u64 m715;
u64 m716;
u64 m717;
if (l81 != l78) {
goto tail8;
}
{
if (l77 != l80) {
goto tail8;
}
self->mUnkC58 = 0x0;
self->mUnkC60 = 0x0;
self->mUnkC48 = 0x0;
At<u64>(self, 0xC50) = 0x0;
m714 = 0x0;
m715 = 0x0;
m716 = 0x0;
m717 = 0x0;
goto tail9;
}
tail8:;
{
At<void*>(self, 0xC50) = (u8*)l77 + 0x1;
u64 m712;
u64 m713;
if ((u64)((u64)l77 + 0x1) != 0x20ull) {
m712 = (u64)((u64)l77 + 0x1);
m713 = l81;
} else {
u64 v316 = At<u64>((void*)l81, 0x8);
At<u64>(self, 0xC50) = 0x0;
self->mUnkC48 = v316;
m712 = 0x0;
m713 = v316;
}
m714 = m712;
m715 = l78;
m716 = l80;
m717 = m713;
}
tail9:;
u32 t171 = (u32)((u32)l79 - 0x1u);
if ((u32)(t171 + 0x1u) == 0) {
break;
} else {
u64 nl77 = m714;
u64 nl78 = m715;
u64 nl79 = (u64)t171;
u64 nl80 = m716;
u64 nl81 = m717;
l77 = nl77;
l78 = nl78;
l79 = nl79;
l80 = nl80;
l81 = nl81;
continue;
}
}
}
u64 v317 = self->mUnkC68;
f32 m737;
f32 m738;
f32 m739;
f32 m740;
if (v317 != 0) {
f32 m730;
f32 m731;
f32 m732;
f32 m733;
u64 l82 = m710;
u64 l83 = v317;
for (;;) {
Floats4f r80 = Fn_7100985394((u64)((u64)self + 0xC68), l83);
u64 v318 = At<u64>(G_710182C348, 0);
u64 t172 = (u64)(l83 - v318);
u64 v319 = At<u64>(G_710182C348, 0x10);
u64 t173 = (u64)(t172 >> 17);
u64 t174 = (u64)(t173 & 0x7FFFFFFFFFF8ull);
u64 t175 = (u64)((u8*)v319) + t174;
u64 v320 = At<u64>((void*)t175, 0x0);
u64 v321 = At<u64>(G_710182C368, 0);
u64 t176 = (u64)((v320 == 0x0ull) ? v321 : v320);
u64 m728;
f32 m724;
f32 m725;
f32 m726;
f32 m727;
if (t176 == 0) {
m728 = t176;
m724 = r80.f0;
m725 = r80.f1;
m726 = r80.f2;
m727 = r80.f3;
} else {
u64 v322 = At<u64>((void*)t176, 0x0);
u64 v323 = At<u64>((void*)v322, 0x30);
Floats4f r81 = ((Floats4f (*)(u64, u64))v323)(t176, l83);
u64 xj81_0 = JUNK_X(0);
m728 = xj81_0;
m724 = r81.f0;
m725 = r81.f1;
m726 = r81.f2;
m727 = r81.f3;
}
u64 v324 = self->mUnkC68;
if (v324 == 0) {
m730 = m724;
m731 = m725;
m732 = m726;
m733 = m727;
break;
} else {
u64 nl82 = m728;
u64 nl83 = v324;
l82 = nl82;
l83 = nl83;
continue;
}
}
m737 = m730;
m738 = m731;
m739 = m732;
m740 = m733;
} else {
m737 = m706;
m738 = m707;
m739 = m708;
m740 = m709;
}
u64 v325 = self->mUnkC08;
u64 m749;
f32 m745;
f32 m746;
f32 m747;
f32 m748;
if (v325 == 0) {
m749 = v325;
m745 = m737;
m746 = m738;
m747 = m739;
m748 = m740;
} else {
u64 v326 = At<u64>((void*)v325, 0x0);
u64 v327 = At<u64>((void*)v326, 0x8);
Floats4f r82 = ((Floats4f (*)(u64, void*))v327)(v325, (u8*)self + 0xC00);
u64 xj82_0 = JUNK_X(0);
m749 = xj82_0;
m745 = r82.f0;
m746 = r82.f1;
m747 = r82.f2;
m748 = r82.f3;
}
u32 v328 = self->mUnkB80;
self->mUnkC08 = 0x0;
self->mUnkAC0 = G_71017B77A8;
if (v328 != 0) {
u64 v329 = self->mUnkB48;
u32 t177 = (u32)(v328 - 0x1u);
u64 v330 = At<u64>(self, 0xB50);
u64 v331 = self->mUnkB58;
u64 v332 = self->mUnkB60;
u64 l84 = v330;
u64 l85 = v331;
u64 l86 = (u64)t177;
u64 l87 = v332;
u64 l88 = v329;
for (;;) {
self->mUnkB80 = (u32)l86;
u64 m753;
u64 m754;
u64 m755;
u64 m756;
if (l88 != l85) {
goto tail10;
}
{
if (l84 != l87) {
goto tail10;
}
self->mUnkB58 = 0x0;
self->mUnkB60 = 0x0;
self->mUnkB48 = 0x0;
At<u64>(self, 0xB50) = 0x0;
m753 = 0x0;
m754 = 0x0;
m755 = 0x0;
m756 = 0x0;
goto tail11;
}
tail10:;
{
At<void*>(self, 0xB50) = (u8*)l84 + 0x1;
u64 m751;
u64 m752;
if ((u64)((u64)l84 + 0x1) != 0x20ull) {
m751 = (u64)((u64)l84 + 0x1);
m752 = l88;
} else {
u64 v333 = At<u64>((void*)l88, 0x8);
At<u64>(self, 0xB50) = 0x0;
self->mUnkB48 = v333;
m751 = 0x0;
m752 = v333;
}
m753 = m751;
m754 = l85;
m755 = l87;
m756 = m752;
}
tail11:;
u32 t178 = (u32)((u32)l86 - 0x1u);
if ((u32)(t178 + 0x1u) == 0) {
break;
} else {
u64 nl84 = m753;
u64 nl85 = m754;
u64 nl86 = (u64)t178;
u64 nl87 = m755;
u64 nl88 = m756;
l84 = nl84;
l85 = nl85;
l86 = nl86;
l87 = nl87;
l88 = nl88;
continue;
}
}
}
u64 v334 = self->mUnkB68;
f32 m776;
f32 m777;
f32 m778;
f32 m779;
if (v334 != 0) {
f32 m769;
f32 m770;
f32 m771;
f32 m772;
u64 l89 = m749;
u64 l90 = v334;
for (;;) {
Floats4f r83 = Fn_7100985394((u64)((u64)self + 0xB68), l90);
u64 v335 = At<u64>(G_710182C348, 0);
u64 t179 = (u64)(l90 - v335);
u64 v336 = At<u64>(G_710182C348, 0x10);
u64 t180 = (u64)(t179 >> 17);
u64 t181 = (u64)(t180 & 0x7FFFFFFFFFF8ull);
u64 t182 = (u64)((u8*)v336) + t181;
u64 v337 = At<u64>((void*)t182, 0x0);
u64 v338 = At<u64>(G_710182C368, 0);
u64 t183 = (u64)((v337 == 0x0ull) ? v338 : v337);
u64 m767;
f32 m763;
f32 m764;
f32 m765;
f32 m766;
if (t183 == 0) {
m767 = t183;
m763 = r83.f0;
m764 = r83.f1;
m765 = r83.f2;
m766 = r83.f3;
} else {
u64 v339 = At<u64>((void*)t183, 0x0);
u64 v340 = At<u64>((void*)v339, 0x30);
Floats4f r84 = ((Floats4f (*)(u64, u64))v340)(t183, l90);
u64 xj84_0 = JUNK_X(0);
m767 = xj84_0;
m763 = r84.f0;
m764 = r84.f1;
m765 = r84.f2;
m766 = r84.f3;
}
u64 v341 = self->mUnkB68;
if (v341 == 0) {
m769 = m763;
m770 = m764;
m771 = m765;
m772 = m766;
break;
} else {
u64 nl89 = m767;
u64 nl90 = v341;
l89 = nl89;
l90 = nl90;
continue;
}
}
m776 = m769;
m777 = m770;
m778 = m771;
m779 = m772;
} else {
m776 = m745;
m777 = m746;
m778 = m747;
m779 = m748;
}
u64 v342 = self->mUnkB08;
u64 m788;
f32 m784;
f32 m785;
f32 m786;
f32 m787;
if (v342 == 0) {
m788 = v342;
m784 = m776;
m785 = m777;
m786 = m778;
m787 = m779;
} else {
u64 v343 = At<u64>((void*)v342, 0x0);
u64 v344 = At<u64>((void*)v343, 0x8);
Floats4f r85 = ((Floats4f (*)(u64, void*))v344)(v342, (u8*)self + 0xB00);
u64 xj85_0 = JUNK_X(0);
m788 = xj85_0;
m784 = r85.f0;
m785 = r85.f1;
m786 = r85.f2;
m787 = r85.f3;
}
u32 v345 = self->mUnkA80;
self->mUnkB08 = 0x0;
self->mUnk9C0 = G_71017B77A8;
if (v345 != 0) {
u64 v346 = self->mUnkA48;
u32 t184 = (u32)(v345 - 0x1u);
u64 v347 = At<u64>(self, 0xA50);
u64 v348 = self->mUnkA58;
u64 v349 = self->mUnkA60;
u64 l91 = v347;
u64 l92 = v348;
u64 l93 = (u64)t184;
u64 l94 = v349;
u64 l95 = v346;
for (;;) {
self->mUnkA80 = (u32)l93;
u64 m792;
u64 m793;
u64 m794;
u64 m795;
if (l95 != l92) {
goto tail12;
}
{
if (l91 != l94) {
goto tail12;
}
self->mUnkA58 = 0x0;
self->mUnkA60 = 0x0;
self->mUnkA48 = 0x0;
At<u64>(self, 0xA50) = 0x0;
m792 = 0x0;
m793 = 0x0;
m794 = 0x0;
m795 = 0x0;
goto tail13;
}
tail12:;
{
At<void*>(self, 0xA50) = (u8*)l91 + 0x1;
u64 m790;
u64 m791;
if ((u64)((u64)l91 + 0x1) != 0x20ull) {
m790 = (u64)((u64)l91 + 0x1);
m791 = l95;
} else {
u64 v350 = At<u64>((void*)l95, 0x8);
At<u64>(self, 0xA50) = 0x0;
self->mUnkA48 = v350;
m790 = 0x0;
m791 = v350;
}
m792 = m790;
m793 = l92;
m794 = l94;
m795 = m791;
}
tail13:;
u32 t185 = (u32)((u32)l93 - 0x1u);
if ((u32)(t185 + 0x1u) == 0) {
break;
} else {
u64 nl91 = m792;
u64 nl92 = m793;
u64 nl93 = (u64)t185;
u64 nl94 = m794;
u64 nl95 = m795;
l91 = nl91;
l92 = nl92;
l93 = nl93;
l94 = nl94;
l95 = nl95;
continue;
}
}
}
u64 v351 = self->mUnkA68;
f32 m815;
f32 m816;
f32 m817;
f32 m818;
if (v351 != 0) {
f32 m808;
f32 m809;
f32 m810;
f32 m811;
u64 l96 = m788;
u64 l97 = v351;
for (;;) {
Floats4f r86 = Fn_7100985394((u64)((u64)self + 0xA68), l97);
u64 v352 = At<u64>(G_710182C348, 0);
u64 t186 = (u64)(l97 - v352);
u64 v353 = At<u64>(G_710182C348, 0x10);
u64 t187 = (u64)(t186 >> 17);
u64 t188 = (u64)(t187 & 0x7FFFFFFFFFF8ull);
u64 t189 = (u64)((u8*)v353) + t188;
u64 v354 = At<u64>((void*)t189, 0x0);
u64 v355 = At<u64>(G_710182C368, 0);
u64 t190 = (u64)((v354 == 0x0ull) ? v355 : v354);
u64 m806;
f32 m802;
f32 m803;
f32 m804;
f32 m805;
if (t190 == 0) {
m806 = t190;
m802 = r86.f0;
m803 = r86.f1;
m804 = r86.f2;
m805 = r86.f3;
} else {
u64 v356 = At<u64>((void*)t190, 0x0);
u64 v357 = At<u64>((void*)v356, 0x30);
Floats4f r87 = ((Floats4f (*)(u64, u64))v357)(t190, l97);
u64 xj87_0 = JUNK_X(0);
m806 = xj87_0;
m802 = r87.f0;
m803 = r87.f1;
m804 = r87.f2;
m805 = r87.f3;
}
u64 v358 = self->mUnkA68;
if (v358 == 0) {
m808 = m802;
m809 = m803;
m810 = m804;
m811 = m805;
break;
} else {
u64 nl96 = m806;
u64 nl97 = v358;
l96 = nl96;
l97 = nl97;
continue;
}
}
m815 = m808;
m816 = m809;
m817 = m810;
m818 = m811;
} else {
m815 = m784;
m816 = m785;
m817 = m786;
m818 = m787;
}
u64 v359 = self->mUnkA08;
u64 m827;
f32 m823;
f32 m824;
f32 m825;
f32 m826;
if (v359 == 0) {
m827 = v359;
m823 = m815;
m824 = m816;
m825 = m817;
m826 = m818;
} else {
u64 v360 = At<u64>((void*)v359, 0x0);
u64 v361 = At<u64>((void*)v360, 0x8);
Floats4f r88 = ((Floats4f (*)(u64, void*))v361)(v359, (u8*)self + 0xA00);
u64 xj88_0 = JUNK_X(0);
m827 = xj88_0;
m823 = r88.f0;
m824 = r88.f1;
m825 = r88.f2;
m826 = r88.f3;
}
self->mUnkA08 = 0x0;
self->mUnk8C0 = G_71017B78C8;
u32 v362 = self->mUnk980;
u64 m840;
f32 m836;
f32 m837;
f32 m838;
f32 m839;
if (v362 != 0) {
u64 m833;
f32 m829;
f32 m830;
f32 m831;
f32 m832;
u64 l98 = m827;
for (;;) {
Floats4f r89 = Fn_BlockQueue32_PopFront((u8*)self + 0x948);
u64 xj89_0 = JUNK_X(0);
u32 v363 = self->mUnk980;
if (v363 == 0) {
m833 = xj89_0;
m829 = r89.f0;
m830 = r89.f1;
m831 = r89.f2;
m832 = r89.f3;
break;
} else {
l98 = xj89_0;
continue;
}
}
m840 = m833;
m836 = m829;
m837 = m830;
m838 = m831;
m839 = m832;
} else {
m840 = m827;
m836 = m823;
m837 = m824;
m838 = m825;
m839 = m826;
}
u64 v364 = self->mUnk968;
f32 m857;
f32 m858;
f32 m859;
f32 m860;
if (v364 != 0) {
f32 m850;
f32 m851;
f32 m852;
f32 m853;
u64 l99 = m840;
u64 l100 = v364;
for (;;) {
Floats4f r90 = Fn_71006D2BBC((u8*)self + 0x968, l100);
u64 v365 = At<u64>(G_710182C348, 0);
u64 t191 = (u64)(l100 - v365);
u64 v366 = At<u64>(G_710182C348, 0x10);
u64 t192 = (u64)(t191 >> 17);
u64 t193 = (u64)(t192 & 0x7FFFFFFFFFF8ull);
u64 t194 = (u64)((u8*)v366) + t193;
u64 v367 = At<u64>((void*)t194, 0x0);
u64 v368 = At<u64>(G_710182C368, 0);
u64 t195 = (u64)((v367 == 0x0ull) ? v368 : v367);
u64 m848;
f32 m844;
f32 m845;
f32 m846;
f32 m847;
if (t195 == 0) {
m848 = t195;
m844 = r90.f0;
m845 = r90.f1;
m846 = r90.f2;
m847 = r90.f3;
} else {
u64 v369 = At<u64>((void*)t195, 0x0);
u64 v370 = At<u64>((void*)v369, 0x30);
Floats4f r91 = ((Floats4f (*)(u64, u64))v370)(t195, l100);
u64 xj91_0 = JUNK_X(0);
m848 = xj91_0;
m844 = r91.f0;
m845 = r91.f1;
m846 = r91.f2;
m847 = r91.f3;
}
u64 v371 = self->mUnk968;
if (v371 == 0) {
m850 = m844;
m851 = m845;
m852 = m846;
m853 = m847;
break;
} else {
u64 nl99 = m848;
u64 nl100 = v371;
l99 = nl99;
l100 = nl100;
continue;
}
}
m857 = m850;
m858 = m851;
m859 = m852;
m860 = m853;
} else {
m857 = m836;
m858 = m837;
m859 = m838;
m860 = m839;
}
u64 v372 = self->mUnk908;
f32 m865;
f32 m866;
f32 m867;
f32 m868;
if (v372 == 0) {
m865 = m857;
m866 = m858;
m867 = m859;
m868 = m860;
} else {
u64 v373 = At<u64>((void*)v372, 0x0);
u64 v374 = At<u64>((void*)v373, 0x8);
Floats4f r92 = ((Floats4f (*)(u64, void*))v374)(v372, (u8*)self + 0x900);
m865 = r92.f0;
m866 = r92.f1;
m867 = r92.f2;
m868 = r92.f3;
}
self->mUnk908 = 0x0;
self->mUnk7C0 = G_71017B7880;
Floats4f r93 = Fn_BlockQueue32_ClearB((u8*)self + 0x848);
u64 v375 = self->mUnk808;
f32 m871;
f32 m872;
f32 m873;
f32 m874;
if (v375 == 0) {
m871 = r93.f0;
m872 = r93.f1;
m873 = r93.f2;
m874 = r93.f3;
} else {
u64 v376 = At<u64>((void*)v375, 0x0);
u64 v377 = At<u64>((void*)v376, 0x8);
Floats4f r94 = ((Floats4f (*)(u64, void*))v377)(v375, (u8*)self + 0x800);
m871 = r94.f0;
m872 = r94.f1;
m873 = r94.f2;
m874 = r94.f3;
}
self->mUnk808 = 0x0;
self->mUnk6C0 = G_71017B7880;
Floats4f r95 = Fn_BlockQueue32_ClearB((u8*)self + 0x748);
u64 v378 = self->mUnk708;
f32 m877;
f32 m878;
f32 m879;
f32 m880;
if (v378 == 0) {
m877 = r95.f0;
m878 = r95.f1;
m879 = r95.f2;
m880 = r95.f3;
} else {
u64 v379 = At<u64>((void*)v378, 0x0);
u64 v380 = At<u64>((void*)v379, 0x8);
Floats4f r96 = ((Floats4f (*)(u64, void*))v380)(v378, (u8*)self + 0x700);
m877 = r96.f0;
m878 = r96.f1;
m879 = r96.f2;
m880 = r96.f3;
}
self->mUnk708 = 0x0;
self->mUnk5C0 = G_71017B7880;
Floats4f r97 = Fn_BlockQueue32_ClearB((u8*)self + 0x648);
u64 v381 = self->mUnk608;
f32 m883;
f32 m884;
f32 m885;
f32 m886;
if (v381 == 0) {
m883 = r97.f0;
m884 = r97.f1;
m885 = r97.f2;
m886 = r97.f3;
} else {
u64 v382 = At<u64>((void*)v381, 0x0);
u64 v383 = At<u64>((void*)v382, 0x8);
Floats4f r98 = ((Floats4f (*)(u64, void*))v383)(v381, (u8*)self + 0x600);
m883 = r98.f0;
m884 = r98.f1;
m885 = r98.f2;
m886 = r98.f3;
}
self->mUnk608 = 0x0;
self->mUnk4C0 = G_71017B7880;
Floats4f r99 = Fn_BlockQueue32_ClearB((u8*)self + 0x548);
u64 v384 = self->mUnk508;
f32 m889;
f32 m890;
f32 m891;
f32 m892;
if (v384 == 0) {
m889 = r99.f0;
m890 = r99.f1;
m891 = r99.f2;
m892 = r99.f3;
} else {
u64 v385 = At<u64>((void*)v384, 0x0);
u64 v386 = At<u64>((void*)v385, 0x8);
Floats4f r100 = ((Floats4f (*)(u64, void*))v386)(v384, (u8*)self + 0x500);
m889 = r100.f0;
m890 = r100.f1;
m891 = r100.f2;
m892 = r100.f3;
}
self->mUnk508 = 0x0;
self->mUnk3C0 = G_71017B7880;
Floats4f r101 = Fn_BlockQueue32_ClearB((u8*)self + 0x448);
u64 v387 = self->mUnk408;
f32 m895;
f32 m896;
f32 m897;
f32 m898;
if (v387 == 0) {
m895 = r101.f0;
m896 = r101.f1;
m897 = r101.f2;
m898 = r101.f3;
} else {
u64 v388 = At<u64>((void*)v387, 0x0);
u64 v389 = At<u64>((void*)v388, 0x8);
Floats4f r102 = ((Floats4f (*)(u64, void*))v389)(v387, (u8*)self + 0x400);
m895 = r102.f0;
m896 = r102.f1;
m897 = r102.f2;
m898 = r102.f3;
}
self->mUnk408 = 0x0;
self->mUnk2C0 = G_71017B7880;
Floats4f r103 = Fn_BlockQueue32_ClearB((u8*)self + 0x348);
u64 v390 = self->mUnk308;
f32 m901;
f32 m902;
f32 m903;
f32 m904;
if (v390 == 0) {
m901 = r103.f0;
m902 = r103.f1;
m903 = r103.f2;
m904 = r103.f3;
} else {
u64 v391 = At<u64>((void*)v390, 0x0);
u64 v392 = At<u64>((void*)v391, 0x8);
Floats4f r104 = ((Floats4f (*)(u64, void*))v392)(v390, (u8*)self + 0x300);
m901 = r104.f0;
m902 = r104.f1;
m903 = r104.f2;
m904 = r104.f3;
}
self->mUnk308 = 0x0;
self->mUnk1C0 = G_71017B7880;
Floats4f r105 = Fn_BlockQueue32_ClearB((u8*)self + 0x248);
u64 v393 = self->mUnk208;
f32 m907;
f32 m908;
f32 m909;
f32 m910;
if (v393 == 0) {
m907 = r105.f0;
m908 = r105.f1;
m909 = r105.f2;
m910 = r105.f3;
} else {
u64 v394 = At<u64>((void*)v393, 0x0);
u64 v395 = At<u64>((void*)v394, 0x8);
Floats4f r106 = ((Floats4f (*)(u64, void*))v395)(v393, (u8*)self + 0x200);
m907 = r106.f0;
m908 = r106.f1;
m909 = r106.f2;
m910 = r106.f3;
}
self->mUnk208 = 0x0;
self->mUnkC0 = G_71017B7880;
Floats4f r107 = Fn_BlockQueue32_ClearB((u8*)self + 0x148);
u64 xj107_1 = JUNK_X(1);
u64 v396 = self->mUnk108;
f32 m913;
f32 m914;
f32 m915;
f32 m916;
u64 m918;
u64 m917;
if (v396 == 0) {
m913 = r107.f0;
m914 = r107.f1;
m915 = r107.f2;
m916 = r107.f3;
m918 = xj107_1;
m917 = v396;
} else {
u64 v397 = At<u64>((void*)v396, 0x0);
u64 v398 = At<u64>((void*)v397, 0x8);
Floats4f r108 = ((Floats4f (*)(u64, void*))v398)(v396, (u8*)self + 0x100);
u64 xj108_0 = JUNK_X(0);
u64 xj108_1 = JUNK_X(1);
m913 = r108.f0;
m914 = r108.f1;
m915 = r108.f2;
m916 = r108.f3;
m918 = xj108_1;
m917 = xj108_0;
}
u64 v399 = self->mUnkA0;
self->mUnk108 = 0x0;
f32 m925;
f32 m926;
f32 m927;
f32 m928;
u64 m930;
u64 m929;
if (v399 == 0) {
m925 = m913;
m926 = m914;
m927 = m915;
m928 = m916;
m930 = m918;
m929 = m917;
} else {
self->mUnkA0 = 0x0;
Floats4f r109 = Fn_Init6D23FC(v399);
u64 xj109_1 = JUNK_X(1);
u64 v400 = At<u64>(G_710182C348, 0);
u64 t196 = (u64)(v399 - v400);
u64 v401 = At<u64>(G_710182C348, 0x10);
u64 t197 = (u64)(t196 >> 17);
u64 t198 = (u64)(t197 & 0x7FFFFFFFFFF8ull);
u64 t199 = (u64)((u8*)v401) + t198;
u64 v402 = At<u64>((void*)t199, 0x0);
u64 v403 = At<u64>(G_710182C368, 0);
u64 t200 = (u64)((v402 == 0x0ull) ? v403 : v402);
f32 m919;
f32 m920;
f32 m921;
f32 m922;
u64 m924;
u64 m923;
if (t200 == 0) {
m919 = r109.f0;
m920 = r109.f1;
m921 = r109.f2;
m922 = r109.f3;
m924 = xj109_1;
m923 = t200;
} else {
u64 v404 = At<u64>((void*)t200, 0x0);
u64 v405 = At<u64>((void*)v404, 0x30);
Floats4f r110 = ((Floats4f (*)(u64, u64))v405)(t200, v399);
u64 xj110_0 = JUNK_X(0);
u64 xj110_1 = JUNK_X(1);
m919 = r110.f0;
m920 = r110.f1;
m921 = r110.f2;
m922 = r110.f3;
m924 = xj110_1;
m923 = xj110_0;
}
m925 = m919;
m926 = m920;
m927 = m921;
m928 = m922;
m930 = m924;
m929 = m923;
}
u64 v406 = self->mUnk98;
u32 m932;
u32 t202 = __atomic_sub_fetch((u32*)((u8*)v406 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m932 = t202;
f32 m933;
f32 m934;
f32 m935;
f32 m936;
u64 m938;
u64 m937;
if ((s32)m932 <= (s32)0x0u) {
u64 v407 = self->mUnk98;
u64 v408 = At<u64>((void*)v407, 0x0);
u64 v409 = At<u64>((void*)v408, 0x8);
Floats4f r111 = ((Floats4f (*)(u64))v409)(v407);
u64 xj111_0 = JUNK_X(0);
u64 xj111_1 = JUNK_X(1);
m933 = r111.f0;
m934 = r111.f1;
m935 = r111.f2;
m936 = r111.f3;
m938 = xj111_1;
m937 = xj111_0;
} else {
m933 = m925;
m934 = m926;
m935 = m927;
m936 = m928;
m938 = m930;
m937 = m929;
}
u64 v410 = self->mUnk88;
f32 m945;
f32 m946;
f32 m947;
f32 m948;
u64 m950;
u64 m949;
if (v410 == 0) {
m945 = m933;
m946 = m934;
m947 = m935;
m948 = m936;
m950 = m938;
m949 = m937;
} else {
self->mUnk88 = 0x0;
Floats4f r112 = Fn_71006D26C4(v410);
u64 xj112_1 = JUNK_X(1);
u64 v411 = At<u64>(G_710182C348, 0);
u64 t205 = (u64)(v410 - v411);
u64 v412 = At<u64>(G_710182C348, 0x10);
u64 t206 = (u64)(t205 >> 17);
u64 t207 = (u64)(t206 & 0x7FFFFFFFFFF8ull);
u64 t208 = (u64)((u8*)v412) + t207;
u64 v413 = At<u64>((void*)t208, 0x0);
u64 v414 = At<u64>(G_710182C368, 0);
u64 t209 = (u64)((v413 == 0x0ull) ? v414 : v413);
f32 m939;
f32 m940;
f32 m941;
f32 m942;
u64 m944;
u64 m943;
if (t209 == 0) {
m939 = r112.f0;
m940 = r112.f1;
m941 = r112.f2;
m942 = r112.f3;
m944 = xj112_1;
m943 = t209;
} else {
u64 v415 = At<u64>((void*)t209, 0x0);
u64 v416 = At<u64>((void*)v415, 0x30);
Floats4f r113 = ((Floats4f (*)(u64, u64))v416)(t209, v410);
u64 xj113_0 = JUNK_X(0);
u64 xj113_1 = JUNK_X(1);
m939 = r113.f0;
m940 = r113.f1;
m941 = r113.f2;
m942 = r113.f3;
m944 = xj113_1;
m943 = xj113_0;
}
m945 = m939;
m946 = m940;
m947 = m941;
m948 = m942;
m950 = m944;
m949 = m943;
}
u64 v417 = self->mUnk80;
f32 m979;
f32 m980;
f32 m981;
f32 m982;
u64 m984;
u64 m983;
if (v417 == 0) {
m979 = m945;
m980 = m946;
m981 = m947;
m982 = m948;
m984 = m950;
m983 = m949;
} else {
self->mUnk80 = 0x0;
Floats4f r114 = Fn_JobHandle_D1Ev((u8*)v417 + 0xA0);
u64 xj114_1 = JUNK_X(1);
u64 v418 = At<u64>((void*)v417, 0x80);
u32 m952;
u32 t211 = __atomic_sub_fetch((u32*)((u8*)v418 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m952 = t211;
f32 m953;
f32 m954;
f32 m955;
f32 m956;
u64 m958;
if ((s32)m952 <= (s32)0x0u) {
u64 v419 = At<u64>((void*)v417, 0x80);
u64 v420 = At<u64>((void*)v419, 0x0);
u64 v421 = At<u64>((void*)v420, 0x8);
Floats4f r115 = ((Floats4f (*)(u64))v421)(v419);
u64 xj115_1 = JUNK_X(1);
m953 = r115.f0;
m954 = r115.f1;
m955 = r115.f2;
m956 = r115.f3;
m958 = xj115_1;
} else {
m953 = r114.f0;
m954 = r114.f1;
m955 = r114.f2;
m956 = r114.f3;
m958 = xj114_1;
}
u64 v422 = At<u64>((void*)v417, 0x70);
u32 m960;
u32 t215 = __atomic_sub_fetch((u32*)((u8*)v422 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m960 = t215;
f32 m961;
f32 m962;
f32 m963;
f32 m964;
u64 m966;
if ((s32)m960 <= (s32)0x0u) {
u64 v423 = At<u64>((void*)v417, 0x70);
u64 v424 = At<u64>((void*)v423, 0x0);
u64 v425 = At<u64>((void*)v424, 0x8);
Floats4f r116 = ((Floats4f (*)(u64))v425)(v423);
u64 xj116_1 = JUNK_X(1);
m961 = r116.f0;
m962 = r116.f1;
m963 = r116.f2;
m964 = r116.f3;
m966 = xj116_1;
} else {
m961 = m953;
m962 = m954;
m963 = m955;
m964 = m956;
m966 = m958;
}
u32 v426 = (u32)At<u8>((void*)v417, 0x28);
f32 m967;
f32 m968;
f32 m969;
f32 m970;
u64 m972;
if (v426 != 0) {
Floats4f r117 = ((Floats4f (*)(u64, u64))Fn_7100019F00)((u64)((u64)v417 + 0x18), 0x0);
u64 xj117_1 = JUNK_X(1);
m967 = r117.f0;
m968 = r117.f1;
m969 = r117.f2;
m970 = r117.f3;
m972 = xj117_1;
} else {
m967 = m961;
m968 = m962;
m969 = m963;
m970 = m964;
m972 = m966;
}
u64 v427 = At<u64>(G_710182C348, 0);
u64 t218 = (u64)(v417 - v427);
u64 v428 = At<u64>(G_710182C348, 0x10);
u64 t219 = (u64)(t218 >> 17);
u64 t220 = (u64)(t219 & 0x7FFFFFFFFFF8ull);
u64 t221 = (u64)((u8*)v428) + t220;
u64 v429 = At<u64>((void*)t221, 0x0);
u64 v430 = At<u64>(G_710182C368, 0);
u64 t222 = (u64)((v429 == 0x0ull) ? v430 : v429);
f32 m973;
f32 m974;
f32 m975;
f32 m976;
u64 m978;
u64 m977;
if (t222 == 0) {
m973 = m967;
m974 = m968;
m975 = m969;
m976 = m970;
m978 = m972;
m977 = t222;
} else {
u64 v431 = At<u64>((void*)t222, 0x0);
u64 v432 = At<u64>((void*)v431, 0x30);
Floats4f r118 = ((Floats4f (*)(u64, u64))v432)(t222, v417);
u64 xj118_0 = JUNK_X(0);
u64 xj118_1 = JUNK_X(1);
m973 = r118.f0;
m974 = r118.f1;
m975 = r118.f2;
m976 = r118.f3;
m978 = xj118_1;
m977 = xj118_0;
}
m979 = m973;
m980 = m974;
m981 = m975;
m982 = m976;
m984 = m978;
m983 = m977;
}
u64 v433 = self->mUnk78;
u64 m1020;
f32 m1015;
f32 m1016;
f32 m1017;
f32 m1018;
u64 m1019;
if (v433 == 0) {
m1020 = m984;
m1015 = m979;
m1016 = m980;
m1017 = m981;
m1018 = m982;
m1019 = m983;
} else {
self->mUnk78 = 0x0;
Fn_71002B225C((u8*)v433 + 0x68);
Floats4f r120 = Fn_JobHandle_D1Ev((u8*)v433 + 0x58);
u32 v434 = (u32)At<u8>((void*)v433, 0x50);
f32 m985;
f32 m986;
f32 m987;
f32 m988;
if (v434 == 0) {
m985 = r120.f0;
m986 = r120.f1;
m987 = r120.f2;
m988 = r120.f3;
} else {
Floats4f r121 = ((Floats4f (*)(u64, u64))Fn_7100019F00)((u64)((u64)v433 + 0x40), 0x0);
m985 = r121.f0;
m986 = r121.f1;
m987 = r121.f2;
m988 = r121.f3;
}
u64 v435 = At<u64>((void*)v433, 0x28);
u64 v436 = At<u64>(G_710182C348, 0x10);
u64 v437 = At<u64>(G_710182C348, 0);
u64 v438 = At<u64>(G_710182C368, 0);
u64 m1006;
u64 m1007;
u64 m1008;
u64 m1005;
f32 m1000;
f32 m1001;
f32 m1002;
f32 m1003;
if (v435 != 0) {
u64 t223 = (u64)(v435 - v437);
u64 t224 = (u64)(t223 >> 17);
u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);
u64 t226 = (u64)((u8*)v436) + t225;
u64 v439 = At<u64>((void*)t226, 0x0);
u64 t227 = (u64)((v439 == 0x0ull) ? v438 : v439);
u64 m997;
u64 m998;
u64 m999;
u64 m996;
f32 m991;
f32 m992;
f32 m993;
f32 m994;
if (t227 == 0) {
m997 = v437;
m998 = v436;
m999 = v438;
m996 = v435;
m991 = m985;
m992 = m986;
m993 = m987;
m994 = m988;
} else {
u64 v440 = At<u64>((void*)t227, 0x0);
u64 v441 = At<u64>((void*)v440, 0x30);
Floats4f r122 = ((Floats4f (*)(u64, u64))v441)(t227, v435);
u64 xj122_1 = JUNK_X(1);
u64 v442 = At<u64>(G_710182C348, 0x10);
u64 v443 = At<u64>(G_710182C348, 0);
u64 v444 = At<u64>(G_710182C368, 0);
m997 = v443;
m998 = v442;
m999 = v444;
m996 = xj122_1;
m991 = r122.f0;
m992 = r122.f1;
m993 = r122.f2;
m994 = r122.f3;
}
m1006 = m997;
m1007 = m998;
m1008 = m999;
m1005 = m996;
m1000 = m991;
m1001 = m992;
m1002 = m993;
m1003 = m994;
} else {
m1006 = v437;
m1007 = v436;
m1008 = v438;
m1005 = v435;
m1000 = m985;
m1001 = m986;
m1002 = m987;
m1003 = m988;
}
u64 t228 = (u64)(v433 - m1006);
u64 t229 = (u64)(t228 >> 17);
u64 t230 = (u64)(t229 & 0x7FFFFFFFFFF8ull);
u64 t231 = (u64)((u8*)m1007) + t230;
u64 v445 = At<u64>((void*)t231, 0x0);
u64 t232 = (u64)((v445 == 0x0ull) ? m1008 : v445);
u64 m1014;
f32 m1009;
f32 m1010;
f32 m1011;
f32 m1012;
u64 m1013;
if (t232 == 0) {
m1014 = m1005;
m1009 = m1000;
m1010 = m1001;
m1011 = m1002;
m1012 = m1003;
m1013 = t232;
} else {
u64 v446 = At<u64>((void*)t232, 0x0);
u64 v447 = At<u64>((void*)v446, 0x30);
Floats4f r123 = ((Floats4f (*)(u64, u64))v447)(t232, v433);
u64 xj123_0 = JUNK_X(0);
u64 xj123_1 = JUNK_X(1);
m1014 = xj123_1;
m1009 = r123.f0;
m1010 = r123.f1;
m1011 = r123.f2;
m1012 = r123.f3;
m1013 = xj123_0;
}
m1020 = m1014;
m1015 = m1009;
m1016 = m1010;
m1017 = m1011;
m1018 = m1012;
m1019 = m1013;
}
u32 v448 = (u32)self->mUnk40;
if (v448 != 0) {
return Fn_7100019F00((u64)((u64)self + 0x30), m1020, m1015, m1016, m1017, m1018);
} else {
return m1019;
}
}
