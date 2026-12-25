// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
extern u8 G_7101823660[] __asm__("g_7101823660") __attribute__((aligned(8)));
extern u8 G_7101823670[] __asm__("g_7101823670") __attribute__((aligned(8)));
extern u8 G_7101823680[] __asm__("g_7101823680") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(8)));
extern u8 G_710182C3B0[] __asm__("g_710182C3B0") __attribute__((aligned(8)));
extern u8 G_710182C3B8[] __asm__("g_710182C3B8") __attribute__((aligned(8)));
extern u8 G_710182C3C8[] __asm__("g_710182C3C8") __attribute__((aligned(8)));
extern u8 G_710182C3D8[] __asm__("g_710182C3D8") __attribute__((aligned(8)));
extern u8 G_710182C3E0[] __asm__("g_710182C3E0") __attribute__((aligned(8)));
extern u8 G_710182C3E8[] __asm__("g_710182C3E8") __attribute__((aligned(8)));
extern u8 G_710182C3F0[] __asm__("g_710182C3F0") __attribute__((aligned(8)));
extern u8 G_710182C3F8[] __asm__("g_710182C3F8") __attribute__((aligned(8)));
extern u8 G_710182C400[] __asm__("g_710182C400") __attribute__((aligned(8)));
extern u8 G_710182C408[] __asm__("g_710182C408") __attribute__((aligned(8)));
extern u8 G_710182C410[] __asm__("g_710182C410") __attribute__((aligned(8)));
extern u8 G_710182C418[] __asm__("g_710182C418") __attribute__((aligned(8)));
extern u64 G_710182EA58 __asm__("g_710182EA58");
extern u64 G_710182EA68 __asm__("g_710182EA68");
Floats4f Fn_710001395C(u64, u64) __asm__("Fn_710001395C");
Floats4f Fn_71000139D4(void*, u64) __asm__("Fn_71000139D4");
Floats4f Fn_7100015C00(u64, u64) __asm__("Fn_7100015C00");
Floats4f Fn_7100015CC0(void*, u64) __asm__("Fn_7100015CC0");
Floats4f Fn_7100022F4C(void*, u64) __asm__("Fn_7100022F4C");
Floats4f Fn_7100022FBC(void*, u64) __asm__("Fn_7100022FBC");
void Fn_AllocFlagsScope_D1Ev(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, u64, u64, u64, f32, f32, f32, f32) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_DestroyRange(u64, u64) __asm__("_Z12DestroyRangeP19MaybeOwnedBufferPtrS0_");
Floats4f Fn_InsertU64Copies(u64, u64, u64, void*, u64) __asm__("_Z15InsertU64CopiesP16HeapRecordVectorImEPmlPKm");
void Fn_InsertU64CopiesB(void*, u64, u64, void*, u64) __asm__("_Z16InsertU64CopiesBP16HeapRecordVectorImEPmlPKm");
u64 Fn_LowerBoundPair(u64, u64, void*) __asm__("_Z14LowerBoundPairPK7U32PairS1_S1_");
void Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
Floats4f Fn_nn_os_1(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
Floats4f Fn_nn_os_11(u64) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");
void Fn_nn_os_2(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
u64 Fn_nn_os_3() __asm__("_ZN2nn2os16GetCurrentThreadEv");

struct Obj1F770 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x28];
u32 mUnk38;  // 0x38
u8 mPad3C[0x4];
u64 mUnk40;  // 0x40
u8 mPad48[0x8];
u64 mUnk50;  // 0x50
};

u64 Fn_710001F770(Obj1F770* self, u64 a1, u8* a2, u32 a3, u32 a4) __asm__("Fn_710001F770");

// 0x710001F770
u64 Fn_710001F770(Obj1F770* self, u64 a1, u8* a2, u32 a3, u32 a4) {
alignas(16) u8 loc0[0x80];
alignas(16) u8 loc80[0x40];
u64 v0 = self->mUnk08;
At<u32>(loc80, 0x0) = (u32)a3;
At<u32>(loc80, 0x4) = (u32)a4;
u64 m1329;
if (v0 == 0) {
goto tail0;
}
{
u32 v1 = At<u32>(self, 0x0);
if (v1 != (u32)a3) {
goto tail0;
}
u32 v2 = At<u32>(self, 0x4);
if (v2 != (u32)a4) {
goto tail0;
}
m1329 = v0;
goto tail2;
}
tail0:;
{
u64 v3 = (u64)(s32)self->mUnk38;
u64 v4 = self->mUnk40;
u64 t0 = (u64)&((u64*)(v4))[v3];
u64 m14;
if ((s32)(u32)v3 < (s32)0x1u) {
m14 = v4;
} else {
u64 t1 = (u64)(v3 & 0x1FFFFFFFFFFFFFFFull);
u64 m9;
u64 l0 = t1;
u64 l1 = 0x0;
u64 l2 = v4;
for (;;) {
u64 t2 = (u64)(l0 >> 1);
u64 t3 = (u64)&((u64*)(l2))[t2];
u32 v5 = At<u32>((void*)t3, 0x0);
u64 m2;
u64 m4;
if (v5 < (u32)a3) {
goto tail3;
}
{
if (!(v5 != (u32)a3)) {
u32 v6 = At<u32>((void*)t3, 0x4);
if (!(v6 >= (u32)a4)) {
goto tail3;
}
}
m2 = t2;
m4 = l2;
goto tail4;
}
tail3:;
{
u64 t4 = (u64)(~t2);
u64 t5 = (u64)(t3 + 0x8ull);
u64 t6 = (u64)(l0 + t4);
m2 = t6;
m4 = t5;
}
tail4:;
if ((s64)m2 <= (s64)0x0ull) {
m9 = m4;
break;
} else {
u64 nl0 = m2;
u64 nl1 = m2;
u64 nl2 = m4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
}
}
m14 = m9;
}
u64 m1297;
if ((u8*)m14 == (u8*)t0) {
goto tail5;
}
{
u32 v7 = At<u32>((void*)m14, 0x0);
if (v7 > (u32)a3) {
goto tail5;
}
u64 m16;
if (v7 != (u32)a3) {
goto tail7;
} else {
u32 v8 = At<u32>((void*)m14, 0x4);
if (v8 <= (u32)a4) {
goto tail7;
} else {
goto tail5;
}
}
tail7:;
{
u64 t7 = (u64)(m14 - v4);
u64 v9 = self->mUnk50;
u64 t8 = (u64)((u8*)v9) + t7;
u64 v10 = At<u64>((void*)t8, 0x0);
u64 v11 = At<u64>(loc80, 0x0);
At<u64>(self, 0x0) = v11;
self->mUnk08 = v10;
m16 = v10;
}
m1297 = m16;
goto tail9;
}
tail5:;
{
Fn_nn_os((u8*)a2 + 0x70);
u64 v12 = (u64)(s32)At<u32>(a2, 0x48);
u64 v13 = At<u64>(a2, 0x50);
u64 t9 = (u64)&((u64*)(v13))[v12];
u64 m35;
if ((s32)(u32)v12 < (s32)0x1u) {
m35 = v13;
} else {
u64 t10 = (u64)(v12 & 0x1FFFFFFFFFFFFFFFull);
u64 m30;
u64 l3 = t10;
u64 l4 = 0x0;
u64 l5 = v13;
for (;;) {
u64 t11 = (u64)(l3 >> 1);
u64 t12 = (u64)&((u64*)(l5))[t11];
u32 v14 = At<u32>((void*)t12, 0x0);
u64 m23;
u64 m25;
if (v14 < (u32)a3) {
goto tail10;
}
{
if (!(v14 != (u32)a3)) {
u32 v15 = At<u32>((void*)t12, 0x4);
if (v15 < (u32)a4) {
goto tail10;
}
}
m23 = t11;
m25 = l5;
goto tail11;
}
tail10:;
{
u64 t13 = (u64)(~t11);
u64 t14 = (u64)(t12 + 0x8ull);
u64 t15 = (u64)(l3 + t13);
m23 = t15;
m25 = t14;
}
tail11:;
if ((s64)m23 <= (s64)0x0ull) {
m30 = m25;
break;
} else {
u64 nl3 = m23;
u64 nl4 = m23;
u64 nl5 = m25;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
}
}
m35 = m30;
}
u64 m1275;
f32 m1266;
f32 m1267;
f32 m1268;
f32 m1269;
u64 m1273;
if ((u8*)m35 == (u8*)t9) {
goto tail12;
}
{
u32 v16 = At<u32>((void*)m35, 0x0);
if (v16 > (u32)a3) {
goto tail12;
}
f32 m37;
f32 m38;
f32 m39;
f32 m40;
if (v16 != (u32)a3) {
goto tail14;
} else {
u32 v17 = At<u32>((void*)m35, 0x4);
if (v17 <= (u32)a4) {
goto tail14;
} else {
goto tail12;
}
}
tail14:;
{
u64 v18 = At<u64>(a2, 0x60);
if (v18 == 0) {
goto tail12;
}
u64 t16 = (u64)(m35 - v13);
u64 t17 = (u64)&((u16*)(v18))[t16];
u64 v19 = At<u64>((void*)t17, 0x8);
At<u64>(loc0, 0x70) = v19;
Floats4f r1 = Fn_nn_os_1((u8*)a2 + 0x70);
m37 = r1.f0;
m38 = r1.f1;
m39 = r1.f2;
m40 = r1.f3;
}
m1275 = (u64)((u64)self + 0x38);
m1266 = m37;
m1267 = m38;
m1268 = m39;
m1269 = m40;
m1273 = (u64)(u64)self;
goto tail17;
}
tail12:;
{
Fn_nn_os_1((u8*)a2 + 0x70);
Fn_nn_os_2((u8*)a2 + 0x70);
u64 v20 = At<u64>(a2, 0x50);
u64 v21 = (u64)(s32)At<u32>(a2, 0x48);
u64 t18 = (u64)&((u64*)(v20))[v21];
u64 m58;
if ((s32)(u32)v21 < (s32)0x1u) {
m58 = v20;
} else {
u64 t19 = (u64)(v21 & 0x1FFFFFFFFFFFFFFFull);
u64 m53;
u64 l6 = t19;
u64 l7 = 0x0;
u64 l8 = v20;
for (;;) {
u64 t20 = (u64)(l6 >> 1);
u64 t21 = (u64)&((u64*)(l8))[t20];
u32 v22 = At<u32>((void*)t21, 0x0);
u64 m46;
u64 m48;
if (v22 < (u32)a3) {
goto tail18;
}
{
if (!(v22 != (u32)a3)) {
u32 v23 = At<u32>((void*)t21, 0x4);
if (v23 < (u32)a4) {
goto tail18;
}
}
m46 = t20;
m48 = l8;
goto tail19;
}
tail18:;
{
u64 t22 = (u64)(~t20);
u64 t23 = (u64)(t21 + 0x8ull);
u64 t24 = (u64)(l6 + t22);
m46 = t24;
m48 = t23;
}
tail19:;
if ((s64)m46 <= (s64)0x0ull) {
m53 = m48;
break;
} else {
u64 nl6 = m46;
u64 nl7 = m46;
u64 nl8 = m48;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
}
}
m58 = m53;
}
u64 m1260;
u64 m1259;
u64 m1257;
if ((u8*)m58 == (u8*)t18) {
goto tail20;
}
{
u32 v24 = At<u32>((void*)m58, 0x0);
if (v24 > (u32)a3) {
goto tail20;
}
if (v24 != (u32)a3) {
goto tail22;
} else {
u32 v25 = At<u32>((void*)m58, 0x4);
if (v25 > (u32)a4) {
goto tail20;
} else {
goto tail22;
}
}
tail22:;
{
u64 v26 = At<u64>(a2, 0x60);
if (!(v26 != 0)) {
goto tail20;
}
u64 t25 = (u64)(m58 - v20);
u64 t26 = (u64)&((u16*)(v26))[t25];
u64 v27 = At<u64>((void*)t26, 0x8);
At<u64>(loc0, 0x70) = v27;
}
m1260 = (u64)((u64)a2 + 0x70);
m1259 = (u64)((u64)self + 0x38);
m1257 = (u64)(u64)self;
goto tail25;
}
tail20:;
{
u64 v28 = At<u64>(a2, 0x8);
u64 v29 = At<u64>(a2, 0x18);
u64 t27 = (u64)((u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0x18u);
u64 t28 = (u64)((u64)(u64)(u32)(u32)a4 * (u64)(u64)(u32)0x18u);
At<void*>(loc0, 0x38) = (u8*)a2 + 0x48;
u64 t29 = (u64)((u8*)v29) + t28;
u32 v30 = At<u32>((void*)t29, 0x0);
u64 t30 = (u64)((u8*)v28) + t27;
u32 v31 = At<u32>((void*)t30, 0x0);
u64 m1239;
u64 m1238;
u64 m1236;
if ((u32)(v31 & (u32)~v30) == 0) {
At<u32>(loc0, 0x44) = (u32)a4;
At<u64>(loc80, 0x20) = 0xFFFFFFFFFFFFFFFF;
At<u64>(loc80, 0x28) = 0xFFFFFFFFFFFFFFFF;
At<u64>(loc0, 0x30) = (u64)(u32)a3;
At<u64>(loc0, 0x28) = (u64)(u32)a4;
At<u64>(loc80, 0x10) = 0xFFFFFFFFFFFFFFFF;
At<u64>(loc80, 0x18) = 0xFFFFFFFFFFFFFFFF;
u64 t31 = (u64)(v28 + (u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0x18u);
u64 t32 = (u64)(v29 + (u64)(u64)(u32)(u32)a4 * (u64)(u64)(u32)0x18u);
u64 v32 = At<u64>((void*)t31, 0x8);
u64 v33 = At<u64>((void*)t32, 0x8);
u32 v34 = At<u32>((void*)t32, 0x10);
At<u64>(loc0, 0x78) = v33;
u64 m80;
if (v34 == 0) {
m80 = 0x0;
} else {
u64 m72;
u64 l9 = 0x0;
u64 l10 = (u64)((u64)v33 + 0x8);
u64 l11 = 0x0;
u64 l12 = (u64)v34;
for (;;) {
u32 v35 = At<u32>((void*)l10, -0x8);
u32 t33 = (u32)(v31 >> (v35 & 31));
u64 m63;
u64 m67;
if (((t33 >> 0) & 1) == 0) {
m63 = l9;
m67 = l11;
} else {
u32 v36 = (u32)At<u8>((void*)l10, -0x4);
u32 v37 = At<u32>((void*)l10, 0x0);
u32 t34 = (u32)(v37 + 0x10u);
u32 t35 = (u32)((v36 == 0x1u) ? t34 : v37);
u32 t36 = (u32)(0x1u << (t35 & 31));
u32 t37 = (u32)(((u32)(t36 & (u32)l9) == 0) ? t36 : 0x0u);
u32 t38 = (u32)(((u32)(t36 & (u32)l9) == 0) ? (u32)l11 + 1 : (u32)l11);
u32 t39 = (u32)(t37 | (u32)l9);
m63 = (u64)t39;
m67 = (u64)t38;
}
u64 t40 = (u64)(l12 - 0x1ull);
if (l12 == 0x1ull) {
m72 = m67;
break;
} else {
u64 nl9 = m63;
u64 nl10 = (u64)((u64)l10 + 0x1C);
u64 nl11 = m67;
u64 nl12 = t40;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
}
}
m80 = m72;
}
u64 v38 = At<u64>(loc0, 0x30);
u64 t41 = (u64)(v28 + (u64)(u64)(u32)(u32)v38 * (u64)(u64)(u32)0x18u);
u32 v39 = At<u32>((void*)t41, 0x10);
u32 t42 = (u32)(v39 + 0x1u);
At<u64>(loc0, 0x60) = (u64)t42;
u64 r4 = Fn_nn_os_3();
u64 v40 = At<u64>(G_710182C3A0, 0);
u64 m750;
u64 m744;
u64 m761;
u64 m762;
if ((u8*)v40 == (u8*)r4) {
m744 = JUNK_X(6);
goto tail26;
}
{
u64 v41 = At<u64>(G_710182C3A0, 0x8);
u64 m715;
u64 m726;
u64 m727;
if ((u8*)v41 == (u8*)r4) {
m715 = 0x1;
m726 = v41;
m727 = v40;
} else {
u64 v42 = At<u64>(G_710182C3B0, 0);
u64 m697;
u64 m708;
u64 m709;
if ((u8*)v42 == (u8*)r4) {
m697 = 0x2;
m708 = v41;
m709 = v40;
} else {
u64 v43 = At<u64>(G_710182C3B8, 0);
u64 m679;
u64 m690;
u64 m691;
if ((u8*)v43 == (u8*)r4) {
m679 = 0x3;
m690 = v41;
m691 = v40;
} else {
u64 v44 = At<u64>(G_710182C3B8, 0x8);
u64 m661;
u64 m672;
u64 m673;
if ((u8*)v44 == (u8*)r4) {
m661 = 0x4;
m672 = v41;
m673 = v40;
} else {
u64 v45 = At<u64>(G_710182C3C8, 0);
u64 m643;
u64 m654;
u64 m655;
if ((u8*)v45 == (u8*)r4) {
m643 = 0x5;
m654 = v41;
m655 = v40;
} else {
u64 v46 = At<u64>(G_710182C3C8, 0x8);
u64 m625;
u64 m636;
u64 m637;
if ((u8*)v46 == (u8*)r4) {
m625 = 0x6;
m636 = v41;
m637 = v40;
} else {
u64 v47 = At<u64>(G_710182C3D8, 0);
u64 m607;
u64 m618;
u64 m619;
if ((u8*)v47 == (u8*)r4) {
m607 = 0x7;
m618 = v41;
m619 = v40;
} else {
u64 v48 = At<u64>(G_710182C3E0, 0);
u64 m589;
u64 m600;
u64 m601;
if ((u8*)v48 == (u8*)r4) {
m589 = 0x8;
m600 = v41;
m601 = v40;
} else {
u64 v49 = At<u64>(G_710182C3E8, 0);
u64 m571;
u64 m582;
u64 m583;
if ((u8*)v49 == (u8*)r4) {
m571 = 0x9;
m582 = v41;
m583 = v40;
} else {
u64 v50 = At<u64>(G_710182C3F0, 0);
u64 m553;
u64 m564;
u64 m565;
if ((u8*)v50 == (u8*)r4) {
m553 = 0xA;
m564 = v41;
m565 = v40;
} else {
u64 v51 = At<u64>(G_710182C3F8, 0);
u64 m535;
u64 m546;
u64 m547;
if ((u8*)v51 == (u8*)r4) {
m535 = 0xB;
m546 = v41;
m547 = v40;
} else {
u64 v52 = At<u64>(G_710182C400, 0);
u64 m517;
u64 m528;
u64 m529;
if ((u8*)v52 == (u8*)r4) {
m517 = 0xC;
m528 = v41;
m529 = v40;
} else {
u64 v53 = At<u64>(G_710182C408, 0);
u64 m499;
u64 m510;
u64 m511;
if ((u8*)v53 == (u8*)r4) {
m499 = 0xD;
m510 = v41;
m511 = v40;
} else {
u64 v54 = At<u64>(G_710182C410, 0);
u64 m481;
u64 m492;
u64 m493;
if ((u8*)v54 == (u8*)r4) {
m481 = 0xE;
m492 = v41;
m493 = v40;
} else {
u64 v55 = At<u64>(G_710182C418, 0);
u64 m464;
u64 m474;
u64 m475;
if ((u8*)v55 == (u8*)r4) {
m464 = 0xF;
m474 = v41;
m475 = v40;
} else {
u64 m447;
u64 m457;
u64 m458;
u64 m359;
u64 m369;
if (v40 == 0) {
u64 m140;
u64 m150;
for (;;) {
u64 t43 = __atomic_load_n((u64*)(G_710182C3A0), __ATOMIC_ACQUIRE);
if (t43 == 0) {
u64 t44 = t43;
u32 t45 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0), &t44, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t45 == 0) {
m744 = (u64)t45;
goto tail26;
} else {
continue;
}
} else {
u64 v56 = At<u64>(G_710182C3A0, 0x8);
if (v56 != 0) {
goto tail28;
} else {
goto tail27;
}
tail28:;
{
u64 v57 = At<u64>(G_710182C3B0, 0);
u64 m85;
if (v57 == 0) {
u32 m82;
for (;;) {
u64 t46 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t46 != 0) {
m85 = t46;
goto tail30;
} else {
u64 t47 = t46;
u32 t48 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t47, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t48 != 0) {
continue;
} else {
m82 = t48;
break;
}
}
}
m140 = 0x2;
m150 = (u64)m82;
break;
} else {
m85 = v56;
goto tail30;
}
tail30:;
{
u64 v58 = At<u64>(G_710182C3B8, 0);
if (v58 == 0) {
for (;;) {
u64 t49 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t49 != 0) {
goto tail32;
} else {
u64 t50 = t49;
u32 t51 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t50, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t51 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0x3;
m150 = m85;
break;
} else {
goto tail32;
}
tail32:;
{
u64 v59 = At<u64>(G_710182C3B8, 0x8);
if (v59 == 0) {
for (;;) {
u64 t52 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t52 != 0) {
goto tail34;
} else {
u64 t53 = t52;
u32 t54 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t53, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t54 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0x4;
m150 = m85;
break;
} else {
goto tail34;
}
tail34:;
{
u64 v60 = At<u64>(G_710182C3C8, 0);
if (v60 == 0) {
for (;;) {
u64 t55 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t55 != 0) {
goto tail36;
} else {
u64 t56 = t55;
u32 t57 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t56, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t57 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0x5;
m150 = m85;
break;
} else {
goto tail36;
}
tail36:;
{
u64 v61 = At<u64>(G_710182C3C8, 0x8);
if (v61 == 0) {
for (;;) {
u64 t58 = __atomic_load_n((u64*)(G_710182C3C8 + 0x8), __ATOMIC_ACQUIRE);
if (t58 != 0) {
goto tail38;
} else {
u64 t59 = t58;
u32 t60 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8 + 0x8), &t59, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t60 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0x6;
m150 = m85;
break;
} else {
goto tail38;
}
tail38:;
{
u64 v62 = At<u64>(G_710182C3D8, 0);
if (v62 == 0) {
for (;;) {
u64 t61 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t61 != 0) {
goto tail40;
} else {
u64 t62 = t61;
u32 t63 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t62, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t63 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0x7;
m150 = m85;
break;
} else {
goto tail40;
}
tail40:;
{
u64 v63 = At<u64>(G_710182C3E0, 0);
if (v63 == 0) {
for (;;) {
u64 t64 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t64 != 0) {
goto tail42;
} else {
u64 t65 = t64;
u32 t66 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t65, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t66 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0x8;
m150 = m85;
break;
} else {
goto tail42;
}
tail42:;
{
u64 v64 = At<u64>(G_710182C3E8, 0);
if (v64 == 0) {
for (;;) {
u64 t67 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t67 != 0) {
goto tail44;
} else {
u64 t68 = t67;
u32 t69 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t68, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t69 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0x9;
m150 = m85;
break;
} else {
goto tail44;
}
tail44:;
{
u64 v65 = At<u64>(G_710182C3F0, 0);
if (v65 == 0) {
for (;;) {
u64 t70 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t70 != 0) {
goto tail46;
} else {
u64 t71 = t70;
u32 t72 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t71, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t72 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0xA;
m150 = m85;
break;
} else {
goto tail46;
}
tail46:;
{
u64 v66 = At<u64>(G_710182C3F8, 0);
if (v66 == 0) {
for (;;) {
u64 t73 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t73 != 0) {
goto tail48;
} else {
u64 t74 = t73;
u32 t75 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t74, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t75 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0xB;
m150 = m85;
break;
} else {
goto tail48;
}
tail48:;
{
u64 v67 = At<u64>(G_710182C400, 0);
if (v67 == 0) {
for (;;) {
u64 t76 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t76 != 0) {
goto tail50;
} else {
u64 t77 = t76;
u32 t78 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t77, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t78 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0xC;
m150 = m85;
break;
} else {
goto tail50;
}
tail50:;
{
u64 v68 = At<u64>(G_710182C408, 0);
if (v68 == 0) {
for (;;) {
u64 t79 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t79 != 0) {
goto tail52;
} else {
u64 t80 = t79;
u32 t81 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t80, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t81 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0xD;
m150 = m85;
break;
} else {
goto tail52;
}
tail52:;
{
u64 v69 = At<u64>(G_710182C410, 0);
if (v69 == 0) {
for (;;) {
u64 t82 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t82 != 0) {
goto tail54;
} else {
u64 t83 = t82;
u32 t84 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t83, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t84 != 0) {
continue;
} else {
break;
}
}
}
m140 = 0xE;
m150 = m85;
break;
} else {
goto tail54;
}
tail54:;
{
u64 v70 = At<u64>(G_710182C418, 0);
if (v70 == 0) {
u32 m135;
for (;;) {
u64 t85 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t85 != 0) {
m135 = 0x0;
break;
} else {
u64 t86 = t85;
u32 t87 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t86, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t87 != 0) {
continue;
} else {
m135 = 0x1;
break;
}
}
}
u64 t88 = (u64)((m135 != 0x0u) ? 0xFull : ~0x0ull);
m140 = t88;
m150 = m85;
break;
} else {
m140 = 0xFFFFFFFFFFFFFFFF;
m150 = m85;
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
m359 = m140;
m369 = m150;
} else {
u64 m343;
u64 m353;
if (v41 == 0) {
goto tail27;
} else {
goto tail56;
}
tail56:;
{
u64 v71 = At<u64>(G_710182C3B0, 0);
u64 m327;
u64 m155;
u64 m337;
if (!(v71 == 0)) {
m155 = v41;
goto tail58;
}
{
u32 m152;
for (;;) {
u64 t89 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t89 != 0) {
m155 = t89;
goto tail58;
} else {
u64 t90 = t89;
u32 t91 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t90, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t91 != 0) {
continue;
} else {
m152 = t91;
break;
}
}
}
m327 = 0x2;
m337 = (u64)m152;
goto tail59;
}
tail58:;
{
u64 v72 = At<u64>(G_710182C3B8, 0);
u64 m312;
if (!(v72 == 0)) {
goto tail60;
}
{
for (;;) {
u64 t92 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t92 != 0) {
goto tail60;
} else {
u64 t93 = t92;
u32 t94 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t93, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t94 != 0) {
continue;
} else {
break;
}
}
}
m312 = 0x3;
goto tail61;
}
tail60:;
{
u64 v73 = At<u64>(G_710182C3B8, 0x8);
u64 m298;
if (!(v73 == 0)) {
goto tail62;
}
{
for (;;) {
u64 t95 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t95 != 0) {
goto tail62;
} else {
u64 t96 = t95;
u32 t97 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t96, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t97 != 0) {
continue;
} else {
break;
}
}
}
m298 = 0x4;
goto tail63;
}
tail62:;
{
u64 v74 = At<u64>(G_710182C3C8, 0);
u64 m285;
if (!(v74 == 0)) {
goto tail64;
}
{
for (;;) {
u64 t98 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t98 != 0) {
goto tail64;
} else {
u64 t99 = t98;
u32 t100 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t99, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t100 != 0) {
continue;
} else {
break;
}
}
}
m285 = 0x5;
goto tail65;
}
tail64:;
{
u64 v75 = At<u64>(G_710182C3C8, 0x8);
u64 m273;
if (!(v75 == 0)) {
goto tail66;
}
{
for (;;) {
u64 t101 = __atomic_load_n((u64*)(G_710182C3C8 + 0x8), __ATOMIC_ACQUIRE);
if (t101 != 0) {
goto tail66;
} else {
u64 t102 = t101;
u32 t103 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8 + 0x8), &t102, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t103 != 0) {
continue;
} else {
break;
}
}
}
m273 = 0x6;
goto tail67;
}
tail66:;
{
u64 v76 = At<u64>(G_710182C3D8, 0);
u64 m262;
if (!(v76 == 0)) {
goto tail68;
}
{
for (;;) {
u64 t104 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t104 != 0) {
goto tail68;
} else {
u64 t105 = t104;
u32 t106 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t105, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t106 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0x7;
goto tail69;
}
tail68:;
{
u64 v77 = At<u64>(G_710182C3E0, 0);
u64 m251;
if (!(v77 == 0)) {
goto tail70;
}
{
for (;;) {
u64 t107 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t107 != 0) {
goto tail70;
} else {
u64 t108 = t107;
u32 t109 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t108, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t109 != 0) {
continue;
} else {
break;
}
}
}
m251 = 0x8;
goto tail71;
}
tail70:;
{
u64 v78 = At<u64>(G_710182C3E8, 0);
u64 m242;
if (!(v78 == 0)) {
goto tail72;
}
{
for (;;) {
u64 t110 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t110 != 0) {
goto tail72;
} else {
u64 t111 = t110;
u32 t112 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t111, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t112 != 0) {
continue;
} else {
break;
}
}
}
m242 = 0x9;
goto tail73;
}
tail72:;
{
u64 v79 = At<u64>(G_710182C3F0, 0);
u64 m234;
if (!(v79 == 0)) {
goto tail74;
}
{
for (;;) {
u64 t113 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t113 != 0) {
goto tail74;
} else {
u64 t114 = t113;
u32 t115 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t114, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t115 != 0) {
continue;
} else {
break;
}
}
}
m234 = 0xA;
goto tail75;
}
tail74:;
{
u64 v80 = At<u64>(G_710182C3F8, 0);
u64 m227;
if (!(v80 == 0)) {
goto tail76;
}
{
for (;;) {
u64 t116 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t116 != 0) {
goto tail76;
} else {
u64 t117 = t116;
u32 t118 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t117, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t118 != 0) {
continue;
} else {
break;
}
}
}
m227 = 0xB;
goto tail77;
}
tail76:;
{
u64 v81 = At<u64>(G_710182C400, 0);
u64 m221;
if (!(v81 == 0)) {
goto tail78;
}
{
for (;;) {
u64 t119 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t119 != 0) {
goto tail78;
} else {
u64 t120 = t119;
u32 t121 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t120, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t121 != 0) {
continue;
} else {
break;
}
}
}
m221 = 0xC;
goto tail79;
}
tail78:;
{
u64 v82 = At<u64>(G_710182C408, 0);
u64 m216;
if (!(v82 == 0)) {
goto tail80;
}
{
for (;;) {
u64 t122 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t122 != 0) {
goto tail80;
} else {
u64 t123 = t122;
u32 t124 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t123, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t124 != 0) {
continue;
} else {
break;
}
}
}
m216 = 0xD;
goto tail81;
}
tail80:;
{
u64 v83 = At<u64>(G_710182C410, 0);
u64 m211;
if (!(v83 == 0)) {
goto tail82;
}
{
for (;;) {
u64 t125 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t125 != 0) {
goto tail82;
} else {
u64 t126 = t125;
u32 t127 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t126, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t127 != 0) {
continue;
} else {
break;
}
}
}
m211 = 0xE;
goto tail83;
}
tail82:;
{
u64 v84 = At<u64>(G_710182C418, 0);
u64 m207;
if (v84 == 0) {
u32 m205;
for (;;) {
u64 t128 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t128 != 0) {
m205 = 0x0;
break;
} else {
u64 t129 = t128;
u32 t130 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t129, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t130 != 0) {
continue;
} else {
m205 = 0x1;
break;
}
}
}
u64 t131 = (u64)((m205 != 0x0u) ? 0xFull : ~0x0ull);
m207 = t131;
} else {
m207 = 0xFFFFFFFFFFFFFFFF;
}
m211 = m207;
}
tail83:;
m216 = m211;
}
tail81:;
m221 = m216;
}
tail79:;
m227 = m221;
}
tail77:;
m234 = m227;
}
tail75:;
m242 = m234;
}
tail73:;
m251 = m242;
}
tail71:;
m262 = m251;
}
tail69:;
m273 = m262;
}
tail67:;
m285 = m273;
}
tail65:;
m298 = m285;
}
tail63:;
m312 = m298;
}
tail61:;
m327 = m312;
m337 = m155;
}
tail59:;
m343 = m327;
m353 = m337;
}
m359 = m343;
m369 = m353;
}
m447 = m359;
m457 = m369;
m458 = v40;
goto tail84;
tail27:;
{
u64 m430;
u64 m440;
u64 m441;
for (;;) {
u64 t132 = __atomic_load_n((u64*)(G_710182C3A0 + 0x8), __ATOMIC_ACQUIRE);
if (t132 != 0) {
u64 v85 = At<u64>(G_710182C3B0, 0);
u64 m375;
if (v85 == 0) {
u32 m372;
for (;;) {
u64 t133 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t133 != 0) {
m375 = t133;
goto tail85;
} else {
u64 t134 = t133;
u32 t135 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t134, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t135 != 0) {
continue;
} else {
m372 = t135;
break;
}
}
}
m430 = 0x2;
m440 = (u64)m372;
m441 = t132;
break;
} else {
m375 = (u64)(u64)(G_710182C3A0 + 0x8);
goto tail85;
}
tail85:;
{
u64 v86 = At<u64>(G_710182C3B8, 0);
if (v86 == 0) {
for (;;) {
u64 t136 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t136 != 0) {
goto tail87;
} else {
u64 t137 = t136;
u32 t138 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t137, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t138 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0x3;
m440 = m375;
m441 = t132;
break;
} else {
goto tail87;
}
tail87:;
{
u64 v87 = At<u64>(G_710182C3B8, 0x8);
if (v87 == 0) {
for (;;) {
u64 t139 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t139 != 0) {
goto tail89;
} else {
u64 t140 = t139;
u32 t141 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t140, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t141 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0x4;
m440 = m375;
m441 = t132;
break;
} else {
goto tail89;
}
tail89:;
{
u64 v88 = At<u64>(G_710182C3C8, 0);
if (v88 == 0) {
for (;;) {
u64 t142 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t142 != 0) {
goto tail91;
} else {
u64 t143 = t142;
u32 t144 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t143, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t144 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0x5;
m440 = m375;
m441 = t132;
break;
} else {
goto tail91;
}
tail91:;
{
u64 v89 = At<u64>(G_710182C3C8, 0x8);
if (v89 == 0) {
for (;;) {
u64 t145 = __atomic_load_n((u64*)(G_710182C3C8 + 0x8), __ATOMIC_ACQUIRE);
if (t145 != 0) {
goto tail93;
} else {
u64 t146 = t145;
u32 t147 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8 + 0x8), &t146, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t147 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0x6;
m440 = m375;
m441 = t132;
break;
} else {
goto tail93;
}
tail93:;
{
u64 v90 = At<u64>(G_710182C3D8, 0);
if (v90 == 0) {
for (;;) {
u64 t148 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t148 != 0) {
goto tail95;
} else {
u64 t149 = t148;
u32 t150 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t149, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t150 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0x7;
m440 = m375;
m441 = t132;
break;
} else {
goto tail95;
}
tail95:;
{
u64 v91 = At<u64>(G_710182C3E0, 0);
if (v91 == 0) {
for (;;) {
u64 t151 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t151 != 0) {
goto tail97;
} else {
u64 t152 = t151;
u32 t153 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t152, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t153 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0x8;
m440 = m375;
m441 = t132;
break;
} else {
goto tail97;
}
tail97:;
{
u64 v92 = At<u64>(G_710182C3E8, 0);
if (v92 == 0) {
for (;;) {
u64 t154 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t154 != 0) {
goto tail99;
} else {
u64 t155 = t154;
u32 t156 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t155, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t156 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0x9;
m440 = m375;
m441 = t132;
break;
} else {
goto tail99;
}
tail99:;
{
u64 v93 = At<u64>(G_710182C3F0, 0);
if (v93 == 0) {
for (;;) {
u64 t157 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t157 != 0) {
goto tail101;
} else {
u64 t158 = t157;
u32 t159 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t158, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t159 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0xA;
m440 = m375;
m441 = t132;
break;
} else {
goto tail101;
}
tail101:;
{
u64 v94 = At<u64>(G_710182C3F8, 0);
if (v94 == 0) {
for (;;) {
u64 t160 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t160 != 0) {
goto tail103;
} else {
u64 t161 = t160;
u32 t162 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t161, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t162 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0xB;
m440 = m375;
m441 = t132;
break;
} else {
goto tail103;
}
tail103:;
{
u64 v95 = At<u64>(G_710182C400, 0);
if (v95 == 0) {
for (;;) {
u64 t163 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t163 != 0) {
goto tail105;
} else {
u64 t164 = t163;
u32 t165 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t164, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t165 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0xC;
m440 = m375;
m441 = t132;
break;
} else {
goto tail105;
}
tail105:;
{
u64 v96 = At<u64>(G_710182C408, 0);
if (v96 == 0) {
for (;;) {
u64 t166 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t166 != 0) {
goto tail107;
} else {
u64 t167 = t166;
u32 t168 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t167, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t168 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0xD;
m440 = m375;
m441 = t132;
break;
} else {
goto tail107;
}
tail107:;
{
u64 v97 = At<u64>(G_710182C410, 0);
if (v97 == 0) {
for (;;) {
u64 t169 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t169 != 0) {
goto tail109;
} else {
u64 t170 = t169;
u32 t171 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t170, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t171 != 0) {
continue;
} else {
break;
}
}
}
m430 = 0xE;
m440 = m375;
m441 = t132;
break;
} else {
goto tail109;
}
tail109:;
{
u64 v98 = At<u64>(G_710182C418, 0);
if (v98 == 0) {
u32 m425;
for (;;) {
u64 t172 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t172 != 0) {
m425 = 0x0;
break;
} else {
u64 t173 = t172;
u32 t174 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t173, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t174 != 0) {
continue;
} else {
m425 = 0x1;
break;
}
}
}
u64 t175 = (u64)((m425 != 0x0u) ? 0xFull : ~0x0ull);
m430 = t175;
m440 = m375;
m441 = t132;
break;
} else {
m430 = 0xFFFFFFFFFFFFFFFF;
m440 = m375;
m441 = t132;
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
u64 t176 = t132;
u32 t177 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0 + 0x8), &t176, r4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t177 != 0) {
continue;
} else {
m430 = 0x1;
m440 = (u64)(u64)(G_710182C3A0 + 0x8);
m441 = (u64)t177;
break;
}
}
}
m447 = m430;
m457 = m440;
m458 = m441;
}
tail84:;
m464 = m447;
m474 = m457;
m475 = m458;
}
m481 = m464;
m492 = m474;
m493 = m475;
}
m499 = m481;
m510 = m492;
m511 = m493;
}
m517 = m499;
m528 = m510;
m529 = m511;
}
m535 = m517;
m546 = m528;
m547 = m529;
}
m553 = m535;
m564 = m546;
m565 = m547;
}
m571 = m553;
m582 = m564;
m583 = m565;
}
m589 = m571;
m600 = m582;
m601 = m583;
}
m607 = m589;
m618 = m600;
m619 = m601;
}
m625 = m607;
m636 = m618;
m637 = m619;
}
m643 = m625;
m654 = m636;
m655 = m637;
}
m661 = m643;
m672 = m654;
m673 = m655;
}
m679 = m661;
m690 = m672;
m691 = m673;
}
m697 = m679;
m708 = m690;
m709 = m691;
}
m715 = m697;
m726 = m708;
m727 = m709;
}
m750 = m715;
m761 = m726;
m762 = m727;
goto tail111;
}
tail26:;
{
m750 = 0x0;
m761 = m744;
m762 = v40;
}
tail111:;
u64 t178 = (u64)((u64)(u64)G_710182C3A0 + (m750 << 1));
u32 v99 = (u32)At<u16>((void*)t178, 0x80);
At<u16>((void*)t178, 0x80) = 0x100;
At<u16>(loc80, 0xC) = (u16)v99;
At<void*>(loc0, 0x10) = (u8*)a2 + 0x70;
At<void*>(loc0, 0x18) = (u8*)self + 0x38;
u64 r5 = Fn_AllocTagged(0x80, 0x0, 0x1, 0x8, G_71013B3A56, 0x0, m761, m762, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
At<u8>((void*)r5, 0x0) = 0x0;
At<u64>((void*)r5, 0x58) = 0x0;
At<void*>(loc0, 0x8) = (u8*)r5 + 0x58;
At<u64>((void*)r5, 0x8) = 0x0;
At<u64>((void*)r5, 0x70) = 0x0;
At<u64>((void*)r5, 0x10) = 0x0;
At<u64>((void*)r5, 0x18) = 0x0;
At<void*>(loc0, 0x0) = (u8*)r5 + 0x70;
At<u64>((void*)r5, 0x50) = r5;
At<u64>(loc0, 0x70) = r5;
At<u64>((void*)r5, 0x78) = 0x0;
At<u64>((void*)r5, 0x20) = r5;
At<u64>((void*)r5, 0x28) = 0x0;
At<u64>((void*)r5, 0x30) = 0x0;
At<u64>((void*)r5, 0x38) = r5;
At<u64>((void*)r5, 0x40) = 0x0;
At<u64>((void*)r5, 0x48) = 0x0;
At<u64>((void*)r5, 0x60) = 0x0;
At<u64>((void*)r5, 0x68) = r5;
u64 m764;
if ((u32)m80 != 0) {
u64 t179 = (u64)((u64)(u32)m80 << 1);
m764 = t179;
} else {
m764 = 0x0;
}
u64 v100 = At<u64>(loc0, 0x60);
At<void*>(loc0, 0x20) = self;
u64 t180 = (u64)((v100 & 0xFFFFFFFF) << 2);
u64 m765;
u32 m766;
if ((u32)v100 != 0) {
u64 t181 = (u64)((u64)((u64)m764 + 0x3) & 0x3FFFFFFFCull);
u64 t182 = (u64)(t181 + t180);
m765 = t182;
m766 = 0x4;
} else {
m765 = m764;
m766 = 0x1;
}
u64 t183 = (u64)((m80 & 0xFFFFFFFF) << 3);
At<u64>(loc0, 0x68) = v32;
At<u64>(loc0, 0x58) = t183;
u64 m768;
u32 m769;
if ((u32)m80 != 0) {
u64 t184 = (u64)((u64)((u64)m765 + 0x7) & 0xFFFFFFFF8ull);
u64 t185 = (u64)(t184 + t183);
m768 = t185;
m769 = 0x8;
} else {
m768 = m765;
m769 = m766;
}
Pair2 p6 = ((Pair2 (*)(u64, u64, u64, u64, void*, u64, u64, u64))Fn_AllocTagged)(m768, 0x2, 0x1, (u64)m769, G_71013B3A56, (u64)(u64)G_710139F555, 0x0, 0x0);
u64 r6 = p6.x;
u64 y6 = p6.y;
u64 v101 = At<u64>(loc0, 0x70);
u32 t186 = (u32)((r6 != 0x0ull) ? 1 : 0);
u32 v102 = (u32)At<u8>((void*)v101, 0x0);
u64 m791;
u64 m792;
u64 m794;
f32 m787;
f32 m788;
f32 m789;
f32 m790;
if (v102 != 0) {
u64 v103 = At<u64>((void*)r5, 0x8);
u64 m783;
u64 m784;
u64 m786;
f32 m779;
f32 m780;
f32 m781;
f32 m782;
if (v103 == 0) {
m783 = r6;
m784 = v103;
m786 = 0x0;
m779 = JUNK_S(0);
m780 = JUNK_S(1);
m781 = JUNK_S(2);
m782 = JUNK_S(3);
} else {
u64 v104 = At<u64>(G_710182C348, 0x10);
u64 v105 = At<u64>(G_710182C348, 0);
u64 t187 = (u64)(v103 - v105);
u64 t188 = (u64)(t187 >> 17);
u64 t189 = (u64)(t188 & 0x7FFFFFFFFFF8ull);
u64 t190 = (u64)((u8*)v104) + t189;
u64 v106 = At<u64>((void*)t190, 0x0);
u64 v107 = At<u64>(G_710182C368, 0);
u64 t191 = (u64)((v106 == 0x0ull) ? v107 : v106);
u64 m775;
u64 m776;
u64 m778;
f32 m771;
f32 m772;
f32 m773;
f32 m774;
if (t191 == 0) {
m775 = r6;
m776 = v103;
m778 = v107;
m771 = JUNK_S(0);
m772 = JUNK_S(1);
m773 = JUNK_S(2);
m774 = JUNK_S(3);
} else {
u64 v108 = At<u64>((void*)t191, 0x0);
At<u64>(loc0, 0x50) = r6;
u64 v109 = At<u64>((void*)v108, 0x30);
Floats4f r7 = ((Floats4f (*)(u64, u64))v109)(t191, v103);
u64 xj7_1 = JUNK_X(1);
u64 v110 = At<u64>(loc0, 0x50);
m775 = v110;
m776 = xj7_1;
m778 = 0x0;
m771 = r7.f0;
m772 = r7.f1;
m773 = r7.f2;
m774 = r7.f3;
}
m783 = m775;
m784 = m776;
m786 = m778;
m779 = m771;
m780 = m772;
m781 = m773;
m782 = m774;
}
m791 = m783;
m792 = m784;
m794 = m786;
m787 = m779;
m788 = m780;
m789 = m781;
m790 = m782;
} else {
m791 = r6;
m792 = y6;
m794 = 0x0;
m787 = JUNK_S(0);
m788 = JUNK_S(1);
m789 = JUNK_S(2);
m790 = JUNK_S(3);
}
u64 v111 = (u64)(s32)At<u32>((void*)v101, 0x5C);
At<u8>((void*)v101, 0x0) = (u8)t186;
At<u64>((void*)v101, 0x18) = 0x0;
u64 v112 = At<u64>(loc0, 0x68);
u64 v113 = At<u64>(loc0, 0x60);
At<u64>((void*)v101, 0x8) = m791;
At<u64>((void*)v101, 0x10) = m768;
u64 m802;
u64 m805;
if (v111 >= (u64)(u32)m80) {
m802 = 0x0;
m805 = m794;
} else {
u64 v114 = At<u64>((void*)v101, 0x50);
u64 v115 = At<u64>((void*)v114, 0x8);
u64 v116 = At<u64>((void*)v114, 0x18);
u64 t192 = (u64)(v115 + v116);
u64 t193 = (u64)(v116 + (u64)(u32)m80);
At<u64>((void*)v114, 0x18) = t193;
u64 v117 = (u64)(s32)At<u32>((void*)v101, 0x58);
u64 m798;
u64 m800;
if ((u32)v117 != 0) {
u64 v118 = At<u64>((void*)v101, 0x60);
u64 m796;
u64 l13 = v118;
u64 l14 = t192;
u64 l15 = v117;
for (;;) {
u32 v119 = (u32)At<u8>((void*)l13, 0x0);
u64 t194 = (u64)(l15 - 0x1ull);
At<u8>((void*)l14, 0x0) = (u8)v119;
if (l15 == 0x1ull) {
m796 = t194;
break;
} else {
u64 nl13 = (u64)((u64)l13 + 0x1);
u64 nl14 = (u64)((u64)l14 + 0x1);
u64 nl15 = t194;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
}
}
m798 = (u64)((u64)l14 + 0x1);
m800 = m796;
} else {
m798 = 0x0;
m800 = v117;
}
At<u64>((void*)v101, 0x60) = t192;
At<u32>((void*)v101, 0x5C) = (u32)m80;
m802 = m798;
m805 = m800;
}
u64 v120 = (u64)(s32)At<u32>((void*)v101, 0x74);
u64 m813;
u64 m816;
if (v120 >= (u64)(u32)m80) {
m813 = m802;
m816 = m805;
} else {
u64 v121 = At<u64>((void*)v101, 0x68);
u64 v122 = At<u64>((void*)v121, 0x8);
u64 v123 = At<u64>((void*)v121, 0x18);
u64 t195 = (u64)(v122 + v123);
u64 t196 = (u64)(v123 + (u64)(u32)m80);
At<u64>((void*)v121, 0x18) = t196;
u64 v124 = (u64)(s32)At<u32>((void*)v101, 0x70);
u64 m809;
u64 m811;
if ((u32)v124 != 0) {
u64 v125 = At<u64>((void*)v101, 0x78);
u64 m807;
u64 l16 = v125;
u64 l17 = t195;
u64 l18 = v124;
for (;;) {
u32 v126 = (u32)At<u8>((void*)l16, 0x0);
u64 t197 = (u64)(l18 - 0x1ull);
At<u8>((void*)l17, 0x0) = (u8)v126;
if (l18 == 0x1ull) {
m807 = t197;
break;
} else {
u64 nl16 = (u64)((u64)l16 + 0x1);
u64 nl17 = (u64)((u64)l17 + 0x1);
u64 nl18 = t197;
l16 = nl16;
l17 = nl17;
l18 = nl18;
continue;
}
}
m809 = (u64)((u64)l17 + 0x1);
m811 = m807;
} else {
m809 = m802;
m811 = v124;
}
At<u64>((void*)v101, 0x78) = t195;
At<u32>((void*)v101, 0x74) = (u32)m80;
m813 = m809;
m816 = m811;
}
u64 v127 = (u64)(s32)At<u32>((void*)v101, 0x2C);
u64 m824;
u64 m827;
if (v127 >= v113) {
m824 = m813;
m827 = m816;
} else {
u64 v128 = At<u64>((void*)v101, 0x20);
u64 v129 = At<u64>((void*)v128, 0x8);
u64 v130 = At<u64>((void*)v128, 0x18);
u64 t198 = (u64)(v129 + v130);
u64 t199 = (u64)(t198 + 0x3ull);
u64 t200 = (u64)(v130 - t198);
u64 t201 = (u64)(t199 & 0xFFFFFFFFFFFFFFFCull);
u64 t202 = (u64)(t200 + t180);
u64 t203 = (u64)(t202 + t201);
At<u64>((void*)v128, 0x18) = t203;
u64 v131 = (u64)(s32)At<u32>((void*)v101, 0x28);
u64 m820;
u64 m822;
if ((u32)v131 != 0) {
u64 v132 = At<u64>((void*)v101, 0x30);
u64 t204 = (u64)(v131 << 2);
u64 l19 = t204;
u64 l20 = t201;
u64 l21 = v132;
for (;;) {
u32 v133 = At<u32>((void*)l21, 0x0);
u64 t205 = (u64)(l19 - 0x4ull);
At<u32>((void*)l20, 0x0) = v133;
if (l19 == 0x4ull) {
break;
} else {
u64 nl19 = t205;
u64 nl20 = (u64)((u64)l20 + 0x4);
u64 nl21 = (u64)((u64)l21 + 0x4);
l19 = nl19;
l20 = nl20;
l21 = nl21;
continue;
}
}
m820 = (u64)((u64)l20 + 0x4);
m822 = (u64)((u64)l21 + 0x4);
} else {
m820 = t198;
m822 = v128;
}
At<u64>((void*)v101, 0x30) = t201;
At<u32>((void*)v101, 0x2C) = (u32)v113;
m824 = m820;
m827 = m822;
}
u64 v134 = (u64)(s32)At<u32>((void*)v101, 0x44);
At<u32>((void*)v101, 0x28) = (u32)v113;
u64 m837;
u64 m835;
u64 m839;
if (v134 >= (u64)(u32)m80) {
m837 = v113;
m835 = m824;
m839 = m827;
} else {
u64 v135 = At<u64>((void*)v101, 0x38);
u64 v136 = At<u64>((void*)v135, 0x8);
u64 v137 = At<u64>((void*)v135, 0x18);
u64 t206 = (u64)(v136 + v137);
u64 t207 = (u64)(t206 + 0x7ull);
u64 t208 = (u64)(v137 - t206);
u64 v138 = At<u64>(loc0, 0x58);
u64 t209 = (u64)(t207 & 0xFFFFFFFFFFFFFFF8ull);
u64 t210 = (u64)(t208 + v138);
u64 t211 = (u64)(t210 + t209);
At<u64>((void*)v135, 0x18) = t211;
u64 v139 = (u64)(s32)At<u32>((void*)v101, 0x40);
u64 m831;
u64 m833;
if ((u32)v139 != 0) {
u64 v140 = At<u64>((void*)v101, 0x48);
u64 t212 = (u64)(v139 << 3);
u64 l22 = t212;
u64 l23 = t209;
u64 l24 = v140;
for (;;) {
u64 v141 = At<u64>((void*)l24, 0x0);
u64 t213 = (u64)(l22 - 0x8ull);
At<u64>((void*)l23, 0x0) = v141;
if (l22 == 0x8ull) {
break;
} else {
u64 nl22 = t213;
u64 nl23 = (u64)((u64)l23 + 0x8);
u64 nl24 = (u64)((u64)l24 + 0x8);
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
}
}
m831 = (u64)((u64)l23 + 0x8);
m833 = (u64)((u64)l24 + 0x8);
} else {
m831 = v138;
m833 = v135;
}
u32 v142 = At<u32>((void*)v101, 0x28);
At<u64>((void*)v101, 0x48) = t209;
At<u32>((void*)v101, 0x44) = (u32)m80;
m837 = (u64)v142;
m835 = m831;
m839 = m833;
}
u64 m851;
u64 m852;
u64 m854;
u64 m861;
f32 m847;
f32 m848;
f32 m849;
f32 m850;
if ((u32)m837 == 0) {
m851 = m791;
m852 = m792;
m854 = m835;
m861 = m839;
m847 = m787;
m848 = m788;
m849 = m789;
m850 = m790;
} else {
u64 v143 = At<u64>((void*)v101, 0x30);
u64 v144 = At<u64>(G_7101823660, 0);
u64 t214 = (u64)(s32)(u32)m837;
u64 t215 = (u64)(t214 << 2);
u64 m844;
u64 m845;
f32 m840;
f32 m841;
f32 m842;
f32 m843;
u64 l25 = m791;
u64 l26 = t215;
u64 l27 = v143;
for (;;) {
u64 v145 = At<u64>((void*)v144, 0x0);
Floats4f r8 = ((Floats4f (*)(u64, u64))v145)(l27, JUNK_X(1));
u64 xj8_0 = JUNK_X(0);
u64 xj8_1 = JUNK_X(1);
u64 t216 = (u64)(l26 - 0x4ull);
if (l26 != 0x4ull) {
u64 nl25 = xj8_0;
u64 nl26 = t216;
u64 nl27 = (u64)((u64)l27 + 0x4);
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
} else {
m844 = xj8_0;
m845 = xj8_1;
m840 = r8.f0;
m841 = r8.f1;
m842 = r8.f2;
m843 = r8.f3;
break;
}
}
m851 = m844;
m852 = m845;
m854 = 0x0;
m861 = 0x0;
m847 = m840;
m848 = m841;
m849 = m842;
m850 = m843;
}
u64 v146 = At<u64>(loc0, 0x78);
f32 m978;
f32 m979;
f32 m980;
f32 m981;
u64 m985;
u64 m987;
u64 m982;
u64 m983;
if (v31 == 0) {
m978 = m847;
m979 = m848;
m980 = m849;
m981 = m850;
m985 = m854;
m987 = v146;
m982 = m851;
m983 = m852;
} else {
At<u32>(loc0, 0x60) = 0x0;
f32 m960;
f32 m961;
f32 m962;
f32 m963;
u64 m966;
u64 m967;
u64 m964;
u64 m965;
u64 l28 = m851;
u64 l29 = m852;
u64 l30 = m854;
u64 l31 = v146;
u64 l32 = 0x1C;
u64 l33 = 0x0;
u64 l34 = 0x0;
u64 l35 = (u64)v31;
u64 l36 = 0x0;
u64 l37 = v101;
u64 l38 = v112;
u64 l39 = m861;
for (;;) {
u64 m948;
u64 m949;
u64 m950;
u64 m951;
u64 m952;
u64 m953;
u64 m954;
u64 m955;
u64 m956;
u64 m959;
f32 m944;
f32 m945;
f32 m946;
f32 m947;
if ((((u32)l35 >> 0) & 1) == 0) {
m948 = l28;
m949 = l29;
m950 = l30;
m951 = l31;
m952 = l32;
m953 = l33;
m954 = l36;
m955 = l37;
m956 = l38;
m959 = l39;
m944 = JUNK_S(0);
m945 = JUNK_S(1);
m946 = JUNK_S(2);
m947 = JUNK_S(3);
} else {
u32 m862;
u64 l40 = l33;
u64 l41 = l39;
for (;;) {
u32 t217 = (u32)((u32)l40 + 0x1u);
u64 t218 = (u64)(((u64)(u32)l40 & 0xFFFFFFFF) << 3);
u64 t219 = (u64)((u8*)l38) + t218;
u32 v147 = At<u32>((void*)t219, 0x0);
if (v147 != (u32)l34) {
u64 nl40 = (u64)t217;
u64 nl41 = (u64)v147;
l40 = nl40;
l41 = nl41;
continue;
} else {
m862 = t217;
break;
}
}
u32 t220 = (u32)(m862 - 0x1u);
u32 m864;
u64 l42 = l36;
for (;;) {
u64 t221 = (u64)((u64)(u64)(u32)(u32)l42 * (u64)(u64)(u32)(u32)l32);
u32 t222 = (u32)((u32)l42 + 0x1u);
u64 t223 = (u64)((u8*)l31) + t221;
u32 v148 = At<u32>((void*)t223, 0x0);
if (v148 != (u32)l34) {
l42 = (u64)t222;
continue;
} else {
m864 = t222;
break;
}
}
u64 t224 = (u64)(l31 + (u64)(u64)(u32)(u32)l42 * (u64)(u64)(u32)(u32)l32);
u32 v149 = (u32)At<u8>((void*)t224, 0x4);
u32 v150 = At<u32>((void*)t224, 0x8);
u32 t225 = (u32)(v150 + 0x10u);
u32 t226 = (u32)((v149 == 0x1u) ? t225 : v150);
u64 t227 = (u64)((loc80 + 0x10)) + (u64)t226;
u32 v151 = (u32)At<u8>((void*)t227, 0x0);
u32 m942;
u64 m940;
u64 m934;
u64 m939;
u64 m938;
u64 m937;
u64 m936;
if (v151 != 0xFFu) {
u64 v152 = At<u64>(loc0, 0x68);
m942 = v151;
m940 = v152;
m934 = (u64)(u32)l40;
m939 = l37;
m938 = (u64)(u32)l42;
m937 = l32;
m936 = l31;
} else {
At<u64>(loc0, 0x48) = (u64)t226;
At<u64>(loc0, 0x50) = (u64)(u32)l40;
u32 v153 = At<u32>((void*)l37, 0x40);
u32 v154 = At<u32>((void*)l37, 0x44);
u64 m884;
u32 m879;
u64 m883;
u64 m882;
if ((s32)v153 >= (s32)v154) {
u32 t228 = (u32)(v154 << 1);
u32 t229 = (u32)((v154 == 0x0u) ? 0x4u : t228);
u64 m877;
u32 m872;
u64 m876;
u64 m875;
if (v154 >= t229) {
m877 = l37;
m872 = v153;
m876 = l32;
m875 = l31;
} else {
u64 v155 = At<u64>((void*)l37, 0x38);
u64 v156 = At<u64>((void*)v155, 0x8);
u64 v157 = At<u64>((void*)v155, 0x18);
u64 t230 = (u64)(v156 + v157);
u64 t231 = (u64)(t230 + 0x7ull);
u64 t232 = (u64)(v157 - t230);
u64 t233 = (u64)(t231 & 0xFFFFFFFFFFFFFFF8ull);
u64 t234 = (u64)&((u64*)(t233))[(u64)(s32)t229];
u64 t235 = (u64)(t232 + t234);
At<u64>((void*)v155, 0x18) = t235;
u64 v158 = (u64)(s32)At<u32>((void*)l37, 0x40);
u32 m868;
if ((u32)v158 != 0) {
u64 v159 = At<u64>(loc0, 0x70);
u64 t236 = (u64)(v158 << 3);
u64 v160 = At<u64>((void*)v159, 0x48);
u64 l43 = v160;
u64 l44 = t236;
u64 l45 = t233;
for (;;) {
u64 v161 = At<u64>((void*)l43, 0x0);
u64 t237 = (u64)(l44 - 0x8ull);
At<u64>((void*)l45, 0x0) = v161;
if (l44 != 0x8ull) {
u64 nl43 = (u64)((u64)l43 + 0x8);
u64 nl44 = t237;
u64 nl45 = (u64)((u64)l45 + 0x8);
l43 = nl43;
l44 = nl44;
l45 = nl45;
continue;
} else {
break;
}
}
u64 v162 = At<u64>(loc0, 0x70);
u32 v163 = At<u32>((void*)v162, 0x40);
m868 = v163;
} else {
m868 = 0x0;
}
u64 v164 = At<u64>(loc0, 0x70);
u64 v165 = At<u64>(loc0, 0x78);
At<u64>((void*)v164, 0x48) = t233;
At<u32>((void*)v164, 0x44) = t229;
m877 = v164;
m872 = m868;
m876 = 0x1C;
m875 = v165;
}
m884 = m877;
m879 = m872;
m883 = m876;
m882 = m875;
} else {
m884 = l37;
m879 = v153;
m883 = l32;
m882 = l31;
}
u64 v166 = At<u64>((void*)m884, 0x48);
u32 t238 = (u32)(m879 + 0x1u);
At<u64>(loc0, 0x58) = (u64)(u32)l42;
At<u32>((void*)m884, 0x40) = t238;
u32 v167 = At<u32>(loc0, 0x60);
u64 t239 = (u64)&((u64*)(v166))[(u64)(s32)m879];
At<u64>((void*)t239, 0x0) = 0x0;
u64 v168 = At<u64>((void*)m884, 0x48);
u64 t240 = (u64)(m882 + (u64)(u64)(u32)(u32)l42 * (u64)(u64)(u32)(u32)m883);
u32 v169 = At<u32>((void*)t240, 0x10);
u64 t241 = (u64)&((u64*)(v168))[(u64)(u32)v167];
u64 v170 = G_710182EA58;
((void (*)(u64, u64))v170)(t241, (u64)v169);
u32 v171 = At<u32>((void*)t240, 0x18);
u64 v172 = At<u64>(loc0, 0x70);
u64 v173 = At<u64>(G_7101823680, 0);
u64 v174 = At<u64>((void*)v173, 0x0);
((void (*)(u64, u64))v174)(t241, (u64)v171);
u32 v175 = At<u32>((void*)v172, 0x58);
u32 v176 = At<u32>((void*)v172, 0x5C);
u32 v177 = (u32)At<u8>((void*)t224, 0x4);
u64 m904;
u64 m900;
if ((s32)v175 >= (s32)v176) {
u32 t242 = (u32)(v176 << 1);
u32 t243 = (u32)((v176 == 0x0u) ? 0x4u : t242);
u64 m898;
u64 m894;
if (v176 >= t243) {
m898 = v172;
m894 = (u64)v175;
} else {
u64 v178 = At<u64>((void*)v172, 0x50);
u64 v179 = At<u64>((void*)v178, 0x8);
u64 v180 = At<u64>((void*)v178, 0x18);
u64 t244 = (u64)(v179 + v180);
u64 t245 = (u64)(v180 + (u64)(s32)t243);
At<u64>((void*)v178, 0x18) = t245;
u64 v181 = (u64)(s32)At<u32>((void*)v172, 0x58);
u64 m889;
if ((u32)v181 != 0) {
u64 v182 = At<u64>(loc0, 0x70);
u64 v183 = At<u64>((void*)v182, 0x60);
u64 l46 = v181;
u64 l47 = v183;
u64 l48 = t244;
for (;;) {
u32 v184 = (u32)At<u8>((void*)l47, 0x0);
u64 t246 = (u64)(l46 - 0x1ull);
At<u8>((void*)l48, 0x0) = (u8)v184;
if (l46 != 0x1ull) {
u64 nl46 = t246;
u64 nl47 = (u64)((u64)l47 + 0x1);
u64 nl48 = (u64)((u64)l48 + 0x1);
l46 = nl46;
l47 = nl47;
l48 = nl48;
continue;
} else {
break;
}
}
u64 v185 = At<u64>(loc0, 0x8);
u32 v186 = At<u32>((void*)v185, 0x0);
m889 = (u64)v186;
} else {
m889 = v181;
}
u64 v187 = At<u64>(loc0, 0x70);
At<u64>((void*)v187, 0x60) = t244;
At<u32>((void*)v187, 0x5C) = t243;
m898 = v187;
m894 = m889;
}
m904 = m898;
m900 = m894;
} else {
m904 = v172;
m900 = (u64)v175;
}
u64 v188 = At<u64>((void*)m904, 0x60);
u32 t247 = (u32)((u32)m900 + 0x1u);
At<u32>((void*)m904, 0x58) = t247;
u64 v189 = At<u64>(loc0, 0x78);
u64 v190 = At<u64>(loc0, 0x58);
u64 t248 = (u64)((u8*)v188) + (u64)(s32)(u32)m900;
At<u8>((void*)t248, 0x0) = (u8)v177;
u32 v191 = At<u32>((void*)t224, 0x8);
u32 v192 = At<u32>((void*)m904, 0x70);
u32 v193 = At<u32>((void*)m904, 0x74);
u64 m924;
u64 m920;
u64 m925;
u64 m923;
u64 m922;
if ((s32)v192 >= (s32)v193) {
u64 v194 = At<u64>(loc0, 0x68);
u32 t249 = (u32)(v193 << 1);
u32 t250 = (u32)((v193 == 0x0u) ? 0x4u : t249);
u64 m917;
u64 m913;
u64 m918;
u64 m916;
u64 m915;
if (v193 >= t250) {
m917 = m904;
m913 = (u64)v192;
m918 = v194;
m916 = v190;
m915 = v189;
} else {
u64 v195 = At<u64>((void*)m904, 0x68);
u64 v196 = At<u64>((void*)v195, 0x8);
u64 v197 = At<u64>((void*)v195, 0x18);
u64 t251 = (u64)(v196 + v197);
u64 t252 = (u64)(v197 + (u64)(s32)t250);
At<u64>((void*)v195, 0x18) = t252;
u64 v198 = (u64)(s32)At<u32>((void*)m904, 0x70);
u64 m908;
if ((u32)v198 != 0) {
u64 v199 = At<u64>(loc0, 0x70);
u64 v200 = At<u64>((void*)v199, 0x78);
u64 l49 = v198;
u64 l50 = v200;
u64 l51 = t251;
for (;;) {
u32 v201 = (u32)At<u8>((void*)l50, 0x0);
u64 t253 = (u64)(l49 - 0x1ull);
At<u8>((void*)l51, 0x0) = (u8)v201;
if (l49 != 0x1ull) {
u64 nl49 = t253;
u64 nl50 = (u64)((u64)l50 + 0x1);
u64 nl51 = (u64)((u64)l51 + 0x1);
l49 = nl49;
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
u64 v202 = At<u64>(loc0, 0x0);
u32 v203 = At<u32>((void*)v202, 0x0);
m908 = (u64)v203;
} else {
m908 = v198;
}
u64 v204 = At<u64>(loc0, 0x68);
u64 v205 = At<u64>(loc0, 0x70);
u64 v206 = At<u64>(loc0, 0x78);
At<u64>((void*)v205, 0x78) = t251;
u64 v207 = At<u64>(loc0, 0x58);
At<u32>((void*)v205, 0x74) = t250;
m917 = v205;
m913 = m908;
m918 = v204;
m916 = v207;
m915 = v206;
}
m924 = m917;
m920 = m913;
m925 = m918;
m923 = m916;
m922 = m915;
} else {
u64 v208 = At<u64>(loc0, 0x68);
m924 = m904;
m920 = (u64)v192;
m925 = v208;
m923 = v190;
m922 = v189;
}
u64 v209 = At<u64>((void*)m924, 0x78);
u32 t254 = (u32)((u32)m920 + 0x1u);
At<u32>((void*)m924, 0x70) = t254;
u64 t255 = (u64)((u8*)v209) + (u64)(s32)(u32)m920;
At<u8>((void*)t255, 0x0) = (u8)v191;
u32 v210 = At<u32>(loc0, 0x60);
u64 v211 = At<u64>(loc0, 0x48);
u64 v212 = At<u64>(loc0, 0x50);
u64 t256 = (u64)((loc80 + 0x10)) + v211;
At<u8>((void*)t256, 0x0) = (u8)v210;
u32 t257 = (u32)(v210 + 0x1u);
At<u32>(loc0, 0x60) = t257;
m942 = v210;
m940 = m925;
m934 = v212;
m939 = m924;
m938 = m923;
m937 = 0x1C;
m936 = m922;
}
u32 t258 = (u32)(m942 & 0xFFu);
u64 t259 = (u64)&((u64*)(m940))[m934];
u64 v213 = At<u64>((void*)m939, 0x30);
u32 t260 = (u32)(m864 - 0x1u);
u32 v214 = At<u32>((void*)t259, 0x4);
u64 t261 = (u64)&((f32*)(v213))[(u64)v214];
u64 t262 = (u64)(m936 + (u64)(u64)(u32)(u32)m938 * (u64)(u64)(u32)(u32)m937);
u32 v215 = At<u32>((void*)t262, 0x14);
u32 v216 = At<u32>((void*)t262, 0xC);
u64 v217 = G_710182EA68;
((void (*)(u64, u64, u64))v217)(t261, (u64)v215, (u64)v216);
u64 v218 = At<u64>(G_7101823670, 0);
u64 v219 = At<u64>((void*)v218, 0x0);
Floats4f r12 = ((Floats4f (*)(u64, u64))v219)(t261, (u64)t258);
u64 xj12_0 = JUNK_X(0);
u64 xj12_1 = JUNK_X(1);
u64 v220 = At<u64>(loc0, 0x78);
m948 = xj12_0;
m949 = xj12_1;
m950 = 0x0;
m951 = v220;
m952 = 0x1C;
m953 = (u64)t220;
m954 = (u64)t260;
m955 = m939;
m956 = m940;
m959 = 0x0;
m944 = r12.f0;
m945 = r12.f1;
m946 = r12.f2;
m947 = r12.f3;
}
u32 t263 = (u32)((u32)l35 >> 1);
u32 t264 = (u32)((u32)l34 + 0x1u);
if ((u32)l35 <= 0x1u) {
m960 = m944;
m961 = m945;
m962 = m946;
m963 = m947;
m966 = m950;
m967 = m951;
m964 = m948;
m965 = m949;
break;
} else {
u64 nl28 = m948;
u64 nl29 = m949;
u64 nl30 = m950;
u64 nl31 = m951;
u64 nl32 = m952;
u64 nl33 = m953;
u64 nl34 = (u64)t264;
u64 nl35 = (u64)t263;
u64 nl36 = m954;
u64 nl37 = m955;
u64 nl38 = m956;
u64 nl39 = m959;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
l38 = nl38;
l39 = nl39;
continue;
}
}
m978 = m960;
m979 = m961;
m980 = m962;
m981 = m963;
m985 = m966;
m987 = m967;
m982 = m964;
m983 = m965;
}
u64 v221 = (u64)(s32)At<u32>(a2, 0x48);
u64 v222 = (u64)(s32)At<u32>(a2, 0x4C);
u64 v223 = At<u64>(loc0, 0x38);
u64 m1013;
u64 m1007;
f32 m1000;
f32 m1001;
f32 m1002;
f32 m1003;
u64 m1009;
u64 m1004;
u64 m1005;
if ((u64)((u64)v221 + 0x1) > v222) {
u64 t265 = (u64)(v222 << 1);
u64 t266 = (u64)((t265 > 0x1ull) ? t265 : 0x0ull + 1);
u64 l52 = t266;
for (;;) {
u64 t267 = (u64)(l52 << 1);
if (l52 < (u64)((u64)v221 + 0x1)) {
l52 = t267;
continue;
} else {
break;
}
}
Floats4f r13 = Fn_710001395C(v223, l52);
Floats4f r14 = Fn_71000139D4((u8*)a2 + 0x58, l52);
u64 xj14_0 = JUNK_X(0);
u64 xj14_1 = JUNK_X(1);
u32 v224 = At<u32>(a2, 0x48);
m1013 = (u64)v224;
m1007 = 0x0;
m1000 = r14.f0;
m1001 = r14.f1;
m1002 = r14.f2;
m1003 = r14.f3;
m1009 = 0x0;
m1004 = xj14_0;
m1005 = xj14_1;
} else {
m1013 = v221;
m1007 = m985;
m1000 = m978;
m1001 = m979;
m1002 = m980;
m1003 = m981;
m1009 = m987;
m1004 = m982;
m1005 = m983;
}
u64 v225 = At<u64>(a2, 0x50);
u64 m1029;
u64 m1027;
if ((s32)(u32)m1013 < (s32)0x1u) {
m1029 = v225;
m1027 = m1009;
} else {
u32 v226 = At<u32>(loc0, 0x44);
u64 m1023;
u32 m1022;
u64 l53 = (u64)(u32)m1013;
u64 l54 = m1007;
u64 l55 = v225;
for (;;) {
u64 t268 = (u64)(l53 >> 1);
u64 t269 = (u64)&((u64*)(l55))[t268];
u32 v227 = At<u32>((void*)t269, 0x0);
u64 m1016;
u64 m1018;
u32 m1015;
u32 m1017;
if (v227 < (u32)a3) {
m1015 = v227;
goto tail112;
}
{
u32 m1014;
if (v227 != (u32)a3) {
m1014 = v227;
} else {
u32 v228 = At<u32>((void*)t269, 0x4);
if (v228 < v226) {
m1015 = v228;
goto tail112;
}
m1014 = v228;
}
m1016 = t268;
m1018 = l55;
m1017 = m1014;
goto tail113;
}
tail112:;
{
u64 t270 = (u64)(~t268);
u64 t271 = (u64)(t269 + 0x8ull);
u64 t272 = (u64)(l53 + t270);
m1016 = t272;
m1018 = t271;
m1017 = m1015;
}
tail113:;
if ((s64)m1016 <= (s64)0x0ull) {
m1023 = m1018;
m1022 = m1017;
break;
} else {
u64 nl53 = m1016;
u64 nl54 = m1016;
u64 nl55 = m1018;
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
}
}
m1029 = m1023;
m1027 = (u64)m1022;
}
u64 v229 = (u64)(s32)At<u32>(a2, 0x4C);
u64 t273 = (u64)(m1029 - v225);
u64 t274 = (u64)((s64)t273 >> 3);
u64 v230 = At<u64>(a2, 0x60);
u64 t275 = (u64)(s32)(u32)m1013;
u64 t276 = (u64)(t275 + 0x1ull);
f32 m1077;
f32 m1078;
f32 m1079;
f32 m1080;
u64 m1081;
u64 m1082;
if (t276 > v229) {
u32 t277 = (u32)((u32)v229 << 1);
u32 t278 = (u32)(((u32)v229 == 0x0u) ? 0x4u : t277);
u64 t279 = (u64)(s32)t278;
u64 l56 = t279;
for (;;) {
u64 t280 = (u64)(l56 << 1);
if (l56 < t276) {
l56 = t280;
continue;
} else {
break;
}
}
u64 t281 = (u64)(l56 << 3);
Floats4f r15 = Fn_7100022F4C((loc80 + 0x30), t281);
u64 xj15_0 = JUNK_X(0);
u64 v231 = At<u64>(a2, 0x50);
u64 t282 = (u64)(m1029 - v231);
u64 v232 = At<u64>(loc80, 0x30);
u64 t283 = (u64)((s64)t282 >> 3);
u64 m1032;
if ((s64)t282 < (s64)0x1ull) {
m1032 = 0x0;
} else {
u64 t284 = (u64)(((s64)t283 > (s64)0x1ull) ? t283 : 0x0ull + 1);
u64 t285 = (u64)(t284 << 3);
u64 l57 = 0x0;
for (;;) {
u64 v233 = At<u64>(a2, 0x50);
u64 t286 = (u64)((u8*)v233) + l57;
u64 v234 = At<u64>((void*)t286, 0x0);
u64 t287 = (u64)((u8*)v232) + l57;
At<u64>((void*)t287, 0x0) = v234;
if (t285 != (u64)((u64)l57 + 0x8)) {
l57 = (u64)((u64)l57 + 0x8);
continue;
} else {
break;
}
}
m1032 = t284;
}
u64 v235 = At<u64>(loc0, 0x28);
u64 v236 = At<u64>(loc0, 0x30);
u64 t288 = (u64)(v236 | (v235 << 32));
u64 t289 = (u64)&((u64*)(v232))[m1032];
At<u64>((void*)t289, 0x0) = t288;
u64 v237 = At<u64>(loc0, 0x38);
u64 v238 = (u64)(s32)At<u32>((void*)v237, 0x0);
u64 m1039;
if (t283 >= v238) {
m1039 = v238;
} else {
u64 t290 = (u64)&((u64*)(v232))[m1032];
u64 t291 = (u64)(t290 + 0x8ull);
u64 m1036;
u64 l58 = t283;
u64 l59 = t291;
for (;;) {
u64 v239 = At<u64>(a2, 0x50);
u64 t292 = (u64)&((u64*)(v239))[l58];
u64 v240 = At<u64>((void*)t292, 0x0);
At<u64>((void*)l59, 0x0) = v240;
u64 v241 = (u64)(s32)At<u32>(a2, 0x48);
if ((u64)((u64)l58 + 0x1) < v241) {
u64 nl58 = (u64)((u64)l58 + 0x1);
u64 nl59 = (u64)((u64)l59 + 0x8);
l58 = nl58;
l59 = nl59;
continue;
} else {
m1036 = v241;
break;
}
}
m1039 = (u64)(u32)m1036;
}
u64 v242 = At<u64>(a2, 0x50);
u64 m1061;
f32 m1051;
f32 m1052;
f32 m1053;
f32 m1054;
u64 m1055;
u64 m1056;
if (v242 != 0) {
u64 v243 = At<u64>(G_710182C348, 0x10);
u64 v244 = At<u64>(G_710182C348, 0);
u64 t293 = (u64)(v242 - v244);
u64 t294 = (u64)(t293 >> 17);
u64 t295 = (u64)(t294 & 0x7FFFFFFFFFF8ull);
u64 t296 = (u64)((u8*)v243) + t295;
u64 v245 = At<u64>((void*)t296, 0x0);
u64 v246 = At<u64>(G_710182C368, 0);
u64 t297 = (u64)((v245 == 0x0ull) ? v246 : v245);
u64 m1050;
f32 m1040;
f32 m1041;
f32 m1042;
f32 m1043;
u64 m1044;
u64 m1045;
if (t297 == 0) {
m1050 = m1039;
m1040 = r15.f0;
m1041 = r15.f1;
m1042 = r15.f2;
m1043 = r15.f3;
m1044 = t297;
m1045 = v242;
} else {
u64 v247 = At<u64>((void*)t297, 0x0);
u64 v248 = At<u64>((void*)v247, 0x30);
Floats4f r16 = ((Floats4f (*)(u64, u64))v248)(t297, v242);
u64 xj16_0 = JUNK_X(0);
u64 xj16_1 = JUNK_X(1);
u64 v249 = At<u64>(loc0, 0x38);
u32 v250 = At<u32>((void*)v249, 0x0);
m1050 = (u64)v250;
m1040 = r16.f0;
m1041 = r16.f1;
m1042 = r16.f2;
m1043 = r16.f3;
m1044 = xj16_0;
m1045 = xj16_1;
}
m1061 = m1050;
m1051 = m1040;
m1052 = m1041;
m1053 = m1042;
m1054 = m1043;
m1055 = m1044;
m1056 = m1045;
} else {
m1061 = m1039;
m1051 = r15.f0;
m1052 = r15.f1;
m1053 = r15.f2;
m1054 = r15.f3;
m1055 = xj15_0;
m1056 = v242;
}
u32 t298 = (u32)((u32)m1061 + 0x1u);
At<u64>(a2, 0x50) = v232;
At<u32>(a2, 0x48) = t298;
At<u32>(a2, 0x4C) = (u32)l56;
m1077 = m1051;
m1078 = m1052;
m1079 = m1053;
m1080 = m1054;
m1081 = m1055;
m1082 = m1056;
} else {
u64 t299 = (u64)(~t274);
u64 t300 = (u64)(t299 + t275);
if (!((s64)(u64)(t299 + t275) < 0)) {
u32 t301 = (u32)((u32)t275 - (u32)t274);
u64 m1064;
if (((t301 >> 0) & 1) == 0) {
m1064 = t300;
} else {
u64 v251 = At<u64>(a2, 0x50);
u64 t302 = (u64)&((u64*)(v225))[t274];
u64 t303 = (u64)(t302 + 0x8ull);
u64 t304 = (u64)&((u64*)(v251))[t275];
u64 v252 = At<u64>((void*)t304, -0x8);
u64 t305 = (u64)&((u64*)(t303))[t300];
At<u64>((void*)t305, 0x0) = v252;
u64 t306 = (u64)(t300 - 0x1ull);
m1064 = t306;
}
if (!(t300 == 0)) {
u64 t307 = (u64)(m1064 << 3);
u64 t308 = (u64)(t274 << 3);
u64 t309 = (u64)&((u64*)(t307))[t274];
u64 t310 = (u64)(t309 + v225);
u64 t311 = (u64)(t310 + 0x8ull);
u64 l60 = t311;
u64 l61 = m1027;
u64 l62 = m1064;
for (;;) {
u64 v253 = At<u64>(a2, 0x50);
u64 t312 = (u64)(l62 << 3);
u64 t313 = (u64)(v253 + t308);
u64 t314 = (u64)((u8*)t313) + t312;
u64 v254 = At<u64>((void*)t314, 0x0);
u64 t315 = (u64)(t308 + t312);
At<u64>((void*)l60, 0x0) = v254;
u64 v255 = At<u64>(a2, 0x50);
u64 t316 = (u64)(v255 + t315);
u64 v256 = At<u64>((void*)t316, -0x8);
At<u64>((void*)l60, -0x8) = v256;
if ((u64)((u64)((u64)l62 - 0x2) + 0x1ull) != 0) {
u64 nl60 = (u64)((u64)l60 - 0x10);
u64 nl61 = t315;
u64 nl62 = (u64)((u64)l62 - 0x2);
l60 = nl60;
l61 = nl61;
l62 = nl62;
continue;
} else {
break;
}
}
}
}
u64 v257 = At<u64>(loc0, 0x28);
u64 v258 = At<u64>(loc0, 0x30);
u64 t317 = (u64)(v258 | (v257 << 32));
u64 t318 = (u64)&((u64*)(v225))[t274];
At<u64>((void*)t318, 0x0) = t317;
u32 v259 = At<u32>((void*)v223, 0x0);
u32 t319 = (u32)(v259 + 0x1u);
At<u32>((void*)v223, 0x0) = t319;
m1077 = m1000;
m1078 = m1001;
m1079 = m1002;
m1080 = m1003;
m1081 = m1004;
m1082 = m1005;
}
u64 v260 = (u64)(s32)At<u32>(a2, 0x58);
u64 v261 = (u64)(s32)At<u32>(a2, 0x5C);
u64 t320 = (u64)&((Stride<16>*)(v230))[t274];
u64 v262 = At<u64>(a2, 0x60);
u32 m1222;
u64 m1212;
f32 m1207;
f32 m1208;
f32 m1209;
f32 m1210;
if ((u64)((u64)v260 + 0x1) > v261) {
u32 t321 = (u32)((u32)v261 << 1);
u32 t322 = (u32)(((u32)v261 == 0x0u) ? 0x4u : t321);
u64 t323 = (u64)(s32)t322;
u64 l63 = t323;
for (;;) {
u64 t324 = (u64)(l63 << 1);
if (l63 < (u64)((u64)v260 + 0x1)) {
l63 = t324;
continue;
} else {
break;
}
}
u64 t325 = (u64)(l63 << 4);
Floats4f r17 = Fn_7100022FBC((loc80 + 0x30), t325);
u64 v263 = At<u64>(a2, 0x60);
u64 t326 = (u64)(t320 - v263);
u64 v264 = At<u64>(loc80, 0x30);
u64 t327 = (u64)((s64)t326 >> 4);
u64 m1101;
if ((s64)t326 < (s64)0x1ull) {
m1101 = 0x0;
} else {
u64 t328 = (u64)(((s64)t327 > (s64)0x1ull) ? t327 : 0x0ull + 1);
u64 t329 = (u64)(t328 << 4);
u64 l64 = 0x0;
for (;;) {
u64 v265 = At<u64>(a2, 0x60);
u64 t330 = (u64)(v264 + l64);
u64 t331 = (u64)(v265 + l64);
u32 v266 = (u32)At<u8>((void*)t331, 0x0);
At<u8>((void*)t330, 0x0) = (u8)v266;
u64 v267 = At<u64>((void*)t331, 0x8);
At<u64>((void*)t330, 0x8) = v267;
At<u8>((void*)t331, 0x0) = 0x0;
if (t329 != (u64)((u64)l64 + 0x10)) {
l64 = (u64)((u64)l64 + 0x10);
continue;
} else {
break;
}
}
m1101 = t328;
}
u64 t332 = (u64)&((Stride<16>*)(v264))[m1101];
At<u8>((void*)t332, 0x0) = 0x1;
u64 v268 = At<u64>(loc0, 0x70);
At<u64>((void*)t332, 0x8) = v268;
u64 v269 = (u64)(s32)At<u32>(a2, 0x58);
u64 m1105;
if (t327 >= v269) {
m1105 = v269;
} else {
u64 t333 = (u64)(t327 << 4);
u64 t334 = (u64)(t332 + 0x18ull);
u64 m1102;
u64 l65 = t334;
u64 l66 = t327;
u64 l67 = t333;
for (;;) {
u64 v270 = At<u64>(a2, 0x60);
u64 t335 = (u64)(v270 + l67);
u32 v271 = (u32)At<u8>((void*)t335, 0x0);
At<u8>((void*)l65, -0x8) = (u8)v271;
u64 v272 = At<u64>((void*)t335, 0x8);
At<u64>((void*)l65, 0x0) = v272;
At<u8>((void*)t335, 0x0) = 0x0;
u64 v273 = (u64)(s32)At<u32>(a2, 0x58);
if ((u64)((u64)l66 + 0x1) < v273) {
u64 nl65 = (u64)((u64)l65 + 0x10);
u64 nl66 = (u64)((u64)l66 + 0x1);
u64 nl67 = (u64)((u64)l67 + 0x10);
l65 = nl65;
l66 = nl66;
l67 = nl67;
continue;
} else {
m1102 = v273;
break;
}
}
m1105 = m1102;
}
u64 t336 = (u64)&((Stride<16>*)(v262))[m1105];
Floats4f r18 = Fn_DestroyRange(v262, t336);
u64 v274 = At<u64>(a2, 0x60);
u64 m1122;
f32 m1117;
f32 m1118;
f32 m1119;
f32 m1120;
if (v274 != 0) {
u64 v275 = At<u64>(G_710182C348, 0x10);
u64 v276 = At<u64>(G_710182C348, 0);
u64 t337 = (u64)(v274 - v276);
u64 t338 = (u64)(t337 >> 17);
u64 t339 = (u64)(t338 & 0x7FFFFFFFFFF8ull);
u64 t340 = (u64)((u8*)v275) + t339;
u64 v277 = At<u64>((void*)t340, 0x0);
u64 v278 = At<u64>(G_710182C368, 0);
u64 t341 = (u64)((v277 == 0x0ull) ? v278 : v277);
u64 m1114;
f32 m1109;
f32 m1110;
f32 m1111;
f32 m1112;
if (t341 == 0) {
m1114 = v274;
m1109 = r18.f0;
m1110 = r18.f1;
m1111 = r18.f2;
m1112 = r18.f3;
} else {
u64 v279 = At<u64>((void*)t341, 0x0);
u64 v280 = At<u64>((void*)v279, 0x30);
Floats4f r19 = ((Floats4f (*)(u64, u64))v280)(t341, v274);
u64 xj19_1 = JUNK_X(1);
m1114 = xj19_1;
m1109 = r19.f0;
m1110 = r19.f1;
m1111 = r19.f2;
m1112 = r19.f3;
}
m1122 = m1114;
m1117 = m1109;
m1118 = m1110;
m1119 = m1111;
m1120 = m1112;
} else {
m1122 = v274;
m1117 = r18.f0;
m1118 = r18.f1;
m1119 = r18.f2;
m1120 = r18.f3;
}
u32 v281 = At<u32>(a2, 0x58);
At<u64>(a2, 0x60) = v264;
At<u32>(a2, 0x5C) = (u32)l63;
m1222 = v281;
m1212 = m1122;
m1207 = m1117;
m1208 = m1118;
m1209 = m1119;
m1210 = m1120;
} else {
u64 t342 = (u64)(t320 - v262);
u64 t343 = (u64)((s64)t342 >> 4);
u64 t344 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t342 >> 4));
u64 m1196;
f32 m1191;
f32 m1192;
f32 m1193;
f32 m1194;
if ((s64)(u64)(t344 + v260) < 0) {
m1196 = m1082;
m1191 = m1077;
m1192 = m1078;
m1193 = m1079;
m1194 = m1080;
} else {
u64 t345 = (u64)(v260 - t343);
u64 t346 = (u64)(v260 << 4);
u64 m1185;
f32 m1180;
f32 m1181;
f32 m1182;
f32 m1183;
f32 l68 = m1077;
u64 l69 = m1081;
u64 l70 = t345;
u64 l71 = t346;
for (;;) {
u64 v282 = At<u64>(a2, 0x60);
u64 t347 = (u64)(v262 + l71);
u64 t348 = (u64)(v282 + l71);
u32 v283 = (u32)At<u8>((void*)t348, -0x10);
At<u8>((void*)t347, 0x0) = (u8)v283;
u64 v284 = At<u64>((void*)t348, -0x8);
At<u64>((void*)t347, 0x8) = v284;
At<u8>((void*)t348, -0x10) = 0x0;
u32 v285 = (u32)At<u8>((void*)t347, -0x10);
u64 m1174;
u64 m1175;
f32 m1170;
f32 m1171;
f32 m1172;
f32 m1173;
if (v285 != 0) {
u64 v286 = At<u64>((void*)t347, -0x8);
u64 m1165;
u64 m1166;
f32 m1161;
f32 m1162;
f32 m1163;
f32 m1164;
if (v286 == 0) {
m1165 = l69;
m1166 = JUNK_X(1);
m1161 = l68;
m1162 = JUNK_S(1);
m1163 = JUNK_S(2);
m1164 = JUNK_S(3);
} else {
u32 v287 = (u32)At<u8>((void*)v286, 0x0);
u64 m1148;
f32 m1143;
f32 m1144;
f32 m1145;
f32 m1146;
if (v287 != 0) {
u64 v288 = At<u64>((void*)v286, 0x8);
u64 m1139;
f32 m1134;
f32 m1135;
f32 m1136;
f32 m1137;
if (v288 == 0) {
m1139 = v288;
m1134 = l68;
m1135 = JUNK_S(1);
m1136 = JUNK_S(2);
m1137 = JUNK_S(3);
} else {
u64 v289 = At<u64>(G_710182C348, 0x10);
u64 v290 = At<u64>(G_710182C348, 0);
u64 t349 = (u64)(v288 - v290);
u64 t350 = (u64)(t349 >> 17);
u64 t351 = (u64)(t350 & 0x7FFFFFFFFFF8ull);
u64 t352 = (u64)((u8*)v289) + t351;
u64 v291 = At<u64>((void*)t352, 0x0);
u64 v292 = At<u64>(G_710182C368, 0);
u64 t353 = (u64)((v291 == 0x0ull) ? v292 : v291);
u64 m1130;
f32 m1125;
f32 m1126;
f32 m1127;
f32 m1128;
if (t353 == 0) {
m1130 = v288;
m1125 = l68;
m1126 = JUNK_S(1);
m1127 = JUNK_S(2);
m1128 = JUNK_S(3);
} else {
u64 v293 = At<u64>((void*)t353, 0x0);
u64 v294 = At<u64>((void*)v293, 0x30);
Floats4f r20 = ((Floats4f (*)(u64, u64))v294)(t353, v288);
u64 xj20_1 = JUNK_X(1);
m1130 = xj20_1;
m1125 = r20.f0;
m1126 = r20.f1;
m1127 = r20.f2;
m1128 = r20.f3;
}
m1139 = m1130;
m1134 = m1125;
m1135 = m1126;
m1136 = m1127;
m1137 = m1128;
}
m1148 = m1139;
m1143 = m1134;
m1144 = m1135;
m1145 = m1136;
m1146 = m1137;
} else {
m1148 = JUNK_X(1);
m1143 = l68;
m1144 = JUNK_S(1);
m1145 = JUNK_S(2);
m1146 = JUNK_S(3);
}
u64 v295 = At<u64>(G_710182C348, 0x10);
u64 v296 = At<u64>(G_710182C348, 0);
u64 t354 = (u64)(v286 - v296);
u64 t355 = (u64)(t354 >> 17);
u64 t356 = (u64)(t355 & 0x7FFFFFFFFFF8ull);
u64 t357 = (u64)((u8*)v295) + t356;
u64 v297 = At<u64>((void*)t357, 0x0);
u64 v298 = At<u64>(G_710182C368, 0);
u64 t358 = (u64)((v297 == 0x0ull) ? v298 : v297);
u64 m1156;
u64 m1157;
f32 m1152;
f32 m1153;
f32 m1154;
f32 m1155;
if (t358 == 0) {
m1156 = t358;
m1157 = m1148;
m1152 = m1143;
m1153 = m1144;
m1154 = m1145;
m1155 = m1146;
} else {
u64 v299 = At<u64>((void*)t358, 0x0);
u64 v300 = At<u64>((void*)v299, 0x30);
Floats4f r21 = ((Floats4f (*)(u64, u64))v300)(t358, v286);
u64 xj21_0 = JUNK_X(0);
u64 xj21_1 = JUNK_X(1);
m1156 = xj21_0;
m1157 = xj21_1;
m1152 = r21.f0;
m1153 = r21.f1;
m1154 = r21.f2;
m1155 = r21.f3;
}
m1165 = m1156;
m1166 = m1157;
m1161 = m1152;
m1162 = m1153;
m1163 = m1154;
m1164 = m1155;
}
m1174 = m1165;
m1175 = m1166;
m1170 = m1161;
m1171 = m1162;
m1172 = m1163;
m1173 = m1164;
} else {
m1174 = l69;
m1175 = JUNK_X(1);
m1170 = l68;
m1171 = JUNK_S(1);
m1172 = JUNK_S(2);
m1173 = JUNK_S(3);
}
u64 t359 = (u64)(l70 - 0x1ull);
if ((s64)l70 > (s64)0x1ull) {
u64 nl69 = m1174;
u64 nl70 = t359;
u64 nl71 = (u64)((u64)l71 - 0x10);
l69 = nl69;
l70 = nl70;
l71 = nl71;
continue;
} else {
m1185 = m1175;
m1180 = m1170;
m1181 = m1171;
m1182 = m1172;
m1183 = m1173;
break;
}
}
m1196 = m1185;
m1191 = m1180;
m1192 = m1181;
m1193 = m1182;
m1194 = m1183;
}
u64 t360 = (u64)&((Stride<16>*)(v262))[t343];
At<u8>((void*)t360, 0x0) = 0x1;
u64 v301 = At<u64>(loc0, 0x70);
At<u64>((void*)t360, 0x8) = v301;
u32 v302 = At<u32>(a2, 0x58);
m1222 = v302;
m1212 = m1196;
m1207 = m1191;
m1208 = m1192;
m1209 = m1193;
m1210 = m1194;
}
u32 t361 = (u32)(m1222 + 0x1u);
At<u32>(a2, 0x58) = t361;
Fn_AllocFlagsScope_D1Ev((loc80 + 0xC), m1212);
u64 v303 = At<u64>(loc0, 0x18);
u64 v304 = At<u64>(loc0, 0x20);
u64 v305 = At<u64>(loc0, 0x10);
m1239 = v305;
m1238 = v303;
m1236 = v304;
} else {
At<u64>(loc0, 0x70) = 0x0;
m1239 = (u64)((u64)a2 + 0x70);
m1238 = (u64)((u64)self + 0x38);
m1236 = (u64)(u64)self;
}
m1260 = m1239;
m1259 = m1238;
m1257 = m1236;
}
tail25:;
Floats4f r23 = Fn_nn_os_11(m1260);
m1275 = m1259;
m1266 = r23.f0;
m1267 = r23.f1;
m1268 = r23.f2;
m1269 = r23.f3;
m1273 = m1257;
}
tail17:;
u64 v306 = At<u64>(loc0, 0x70);
At<u64>(loc80, 0x10) = v306;
u64 m1284;
if (v306 != 0) {
Floats4f r24 = Fn_7100015C00(m1275, 0x1);
Floats4f r25 = Fn_7100015CC0((u8*)m1273 + 0x48, 0x1);
u64 v307 = At<u64>((void*)m1273, 0x40);
u64 v308 = (u64)(s32)At<u32>((void*)m1273, 0x38);
u64 t362 = (u64)&((u64*)(v307))[v308];
u64 r26 = Fn_LowerBoundPair(v307, t362, (loc80 + 0x0));
u64 v309 = At<u64>((void*)m1273, 0x40);
u64 t363 = (u64)(r26 - v309);
Floats4f r27 = Fn_InsertU64Copies(m1275, r26, 0x1, (loc80 + 0x0), 0x0);
u64 v310 = At<u64>((void*)m1273, 0x50);
u64 t364 = (u64)(v310 + t363);
Fn_InsertU64CopiesB((u8*)m1273 + 0x48, t364, 0x1, (loc80 + 0x10), 0x0);
u64 v311 = At<u64>(loc80, 0x10);
At<u64>((void*)m1273, 0x8) = 0x0;
m1284 = v311;
} else {
m1284 = 0x0;
}
m1297 = m1284;
}
tail9:;
m1329 = m1297;
}
tail2:;
return m1329;
}
