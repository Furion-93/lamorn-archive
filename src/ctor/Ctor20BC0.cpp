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

extern ENGINE_API u8 G_7100D59E2C[] __asm__("g_7100D59E2C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C3A0[] __asm__("g_710182C3A0") __attribute__((aligned(8)));
extern u8 G_710182C3A8[] __asm__("g_710182C3A8") __attribute__((aligned(8)));
extern u8 G_710182C3B0[] __asm__("g_710182C3B0") __attribute__((aligned(8)));
extern u8 G_710182C3B8[] __asm__("g_710182C3B8") __attribute__((aligned(8)));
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
Floats4f Fn_710000F3B0(void*, u64, f32, f32, f32, f32) __asm__("Fn_710000F3B0");
Floats4f Fn_710000F428(void*, u64, f32, f32, f32, f32) __asm__("Fn_710000F428");
Floats4f Fn_7100022C90(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100022C90");
Floats4f Fn_7100022D00(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100022D00");
void Fn_AllocFlagsScope_D1Ev(void*, u64, f32, f32, f32, f32) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, u64, u64, u64, f32, f32, f32, f32) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");
Floats4f Fn_Free(u64, u64, f32, f32, f32, f32) __asm__("_Z4FreePv");
Floats4f Fn_Init22B6C(void*, u64, f32, f32, f32, f32) __asm__("_Z9Init22B6CP8Obj22B6Cm");
void Fn_InitEA00(void*, u64, void*, u64, u64, u64, f32, f32, f32, f32) __asm__("_Z8InitEA00P7ObjEA00Phmf");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
Floats4f Fn_nn_os(void*) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
Floats4f Fn_nn_os_1(void*) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
Floats4f Fn_nn_os_2(void*) __asm__("_ZN2nn2os16AcquireWriteLockEPNS0_20ReaderWriterLockTypeE");
u64 Fn_nn_os_5(u64) __asm__("_ZN2nn2os16GetCurrentThreadEv");
Floats4f Fn_nn_os_9(u64) __asm__("_ZN2nn2os16ReleaseWriteLockEPNS0_20ReaderWriterLockTypeE");

struct Obj20BC0 {
u8 mPad0[0x10];
u32 mUnk10;  // 0x10
u32 mUnk14;  // 0x14
u64 mUnk18;  // 0x18
u32 mUnk20;  // 0x20
u32 mUnk24;  // 0x24
u64 mUnk28;  // 0x28
};

u32 Fn_7100020BC0(Obj20BC0* self, u8* a1, u64 a2, u32 a3) __asm__("Fn_7100020BC0");

// 0x7100020BC0
u32 Fn_7100020BC0(Obj20BC0* self, u8* a1, u64 a2, u32 a3) {
alignas(16) u8 frame[0x370];
u64 v0 = self->mUnk18;
u64 v1 = (u64)(s32)self->mUnk10;
u64 t0 = (u64)(v0 + (v1 << 3));
u64 m14;
if ((s32)(u32)v1 < (s32)0x1u) {
m14 = v0;
} else {
u64 t1 = (u64)(v1 & 0x1FFFFFFFFFFFFFFFull);
u64 m9;
u64 l0 = t1;
u64 l1 = 0x0;
u64 l2 = v0;
for (;;) {
u64 t2 = (u64)(l0 >> 1);
u64 t3 = (u64)(l2 + (t2 << 3));
u32 v2 = At<u32>((void*)t3, 0x0);
u64 m2;
u64 m4;
if (v2 < (u32)a2) {
goto tail0;
}
{
if (!(v2 != (u32)a2)) {
u32 v3 = At<u32>((void*)t3, 0x4);
if (!(v3 >= (u32)a3)) {
goto tail0;
}
}
m2 = t2;
m4 = l2;
goto tail1;
}
tail0:;
{
u64 t4 = (u64)(~t2);
u64 t5 = (u64)(t3 + 0x8ull);
u64 t6 = (u64)(l0 + t4);
m2 = t6;
m4 = t5;
}
tail1:;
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
u64 m2288;
if ((u8*)m14 == (u8*)t0) {
goto tail2;
}
{
u32 v4 = At<u32>((void*)m14, 0x0);
if (v4 > (u32)a2) {
goto tail2;
}
u32 m17;
if (v4 != (u32)a2) {
goto tail4;
} else {
u32 v5 = At<u32>((void*)m14, 0x4);
if (v5 <= (u32)a3) {
goto tail4;
} else {
goto tail2;
}
}
tail4:;
{
u64 t7 = (u64)(m14 - v0);
u64 v6 = self->mUnk28;
u64 t8 = (u64)((s64)t7 >> 1);
u64 t9 = (u64)((u8*)v6) + t8;
u32 v7 = At<u32>((void*)t9, 0x0);
m17 = v7;
}
m2288 = (u64)m17;
goto tail6;
}
tail2:;
{
Fn_nn_os((u8*)a1 + 0xA0);
u64 v8 = (u64)(s32)At<u32>(a1, 0x20);
u64 v9 = At<u64>(a1, 0x28);
u64 t10 = (u64)(v9 + (v8 << 3));
u64 m35;
if ((s32)(u32)v8 < (s32)0x1u) {
m35 = v9;
} else {
u64 t11 = (u64)(v8 & 0x1FFFFFFFFFFFFFFFull);
u64 m30;
u64 l3 = t11;
u64 l4 = 0x0;
u64 l5 = v9;
for (;;) {
u64 t12 = (u64)(l3 >> 1);
u64 t13 = (u64)(l5 + (t12 << 3));
u32 v10 = At<u32>((void*)t13, 0x0);
u64 m23;
u64 m25;
if (v10 < (u32)a2) {
goto tail7;
}
{
if (!(v10 != (u32)a2)) {
u32 v11 = At<u32>((void*)t13, 0x4);
if (v11 < (u32)a3) {
goto tail7;
}
}
m23 = t12;
m25 = l5;
goto tail8;
}
tail7:;
{
u64 t14 = (u64)(~t12);
u64 t15 = (u64)(t13 + 0x8ull);
u64 t16 = (u64)(l3 + t14);
m23 = t16;
m25 = t15;
}
tail8:;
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
f32 m1971;
f32 m1972;
f32 m1973;
f32 m1974;
u64 m1976;
u64 m1979;
if (m35 == t10) {
goto tail9;
}
{
u32 v12 = At<u32>((void*)m35, 0x0);
if (v12 > (u32)a2) {
goto tail9;
}
f32 m37;
f32 m38;
f32 m39;
f32 m40;
u64 m42;
u32 m43;
if (v12 != (u32)a2) {
goto tail11;
} else {
u32 v13 = At<u32>((void*)m35, 0x4);
if (v13 <= (u32)a3) {
goto tail11;
} else {
goto tail9;
}
}
tail11:;
{
u64 v14 = At<u64>(a1, 0x38);
if (v14 == 0) {
goto tail9;
}
u64 t17 = (u64)(m35 - v9);
u64 t18 = (u64)((s64)t17 >> 1);
u64 t19 = (u64)((u8*)v14) + t18;
u32 v15 = At<u32>((void*)t19, 0x0);
Floats4f r1 = Fn_nn_os_1((u8*)a1 + 0xA0);
u64 xj1_1 = JUNK_X(1);
m37 = r1.f0;
m38 = r1.f1;
m39 = r1.f2;
m40 = r1.f3;
m42 = xj1_1;
m43 = v15;
}
m1971 = m37;
m1972 = m38;
m1973 = m39;
m1974 = m40;
m1976 = m42;
m1979 = (u64)m43;
goto tail14;
}
tail9:;
{
Fn_nn_os_1((u8*)a1 + 0xA0);
Fn_nn_os_2((u8*)a1 + 0xA0);
u64 v16 = At<u64>(a1, 0x28);
u64 v17 = (u64)(s32)At<u32>(a1, 0x20);
u64 t20 = (u64)(v16 + (v17 << 3));
u64 m59;
if ((s32)(u32)v17 < (s32)0x1u) {
m59 = v16;
} else {
u64 t21 = (u64)(v17 & 0x1FFFFFFFFFFFFFFFull);
u64 m54;
u64 l6 = t21;
u64 l7 = 0x0;
u64 l8 = v16;
for (;;) {
u64 t22 = (u64)(l6 >> 1);
u64 t23 = (u64)(l8 + (t22 << 3));
u32 v18 = At<u32>((void*)t23, 0x0);
u64 m47;
u64 m49;
if (v18 < (u32)a2) {
goto tail15;
}
{
if (!(v18 != (u32)a2)) {
u32 v19 = At<u32>((void*)t23, 0x4);
if (v19 < (u32)a3) {
goto tail15;
}
}
m47 = t22;
m49 = l8;
goto tail16;
}
tail15:;
{
u64 t24 = (u64)(~t22);
u64 t25 = (u64)(t23 + 0x8ull);
u64 t26 = (u64)(l6 + t24);
m47 = t26;
m49 = t25;
}
tail16:;
if ((s64)m47 <= (s64)0x0ull) {
m54 = m49;
break;
} else {
u64 nl6 = m47;
u64 nl7 = m47;
u64 nl8 = m49;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
}
}
m59 = m54;
}
u64 m1963;
u64 m1965;
if ((u8*)t20 == (u8*)m59) {
goto tail17;
}
{
u32 v20 = At<u32>((void*)m59, 0x0);
if (v20 > (u32)a2) {
goto tail17;
}
u32 m62;
if (v20 != (u32)a2) {
goto tail19;
} else {
u32 v21 = At<u32>((void*)m59, 0x4);
if (v21 > (u32)a3) {
goto tail17;
} else {
goto tail19;
}
}
tail19:;
{
u64 v22 = At<u64>(a1, 0x38);
if (!(v22 != 0)) {
goto tail17;
}
u64 t27 = (u64)(m59 - v16);
u64 t28 = (u64)((s64)t27 >> 1);
u64 t29 = (u64)((u8*)v22) + t28;
u32 v23 = At<u32>((void*)t29, 0x0);
m62 = v23;
}
m1963 = (u64)((u64)a1 + 0xA0);
m1965 = (u64)m62;
goto tail22;
}
tail17:;
{
Floats4f r4 = Fn_nn_os((u8*)a1 + 0x70);
u64 xj4_0 = JUNK_X(0);
u64 v24 = At<u64>(a1, 0x18);
u64 t30 = (u64)((u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x18u);
u64 t31 = (u64)((u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0x18u);
u64 t32 = (u64)((u8*)v24) + t31;
u32 v25 = At<u32>((void*)t32, 0x0);
u64 t33 = (u64)((u8*)v24) + t30;
u32 v26 = At<u32>((void*)t33, 0x0);
u64 m1944;
u64 m1946;
if ((u32)(v26 & v25) != 0) {
Fn_nn_os_1((u8*)a1 + 0x70);
m1944 = (u64)((u64)a1 + 0xA0);
m1946 = 0xFFFFFFFF;
} else {
u64 t34 = (u64)(v24 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x18u);
u32 v27 = At<u32>((void*)t34, 0x10);
u64 m78;
u64 m70;
if (v27 == 0) {
m78 = 0x0;
m70 = xj4_0;
} else {
u64 t35 = (u64)(v24 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x18u);
u64 t36 = (u64)(t35 + 0x8ull);
u64 m65;
u64 l9 = 0x0;
u64 l10 = 0x0;
for (;;) {
u64 v28 = At<u64>((void*)t36, 0x0);
u64 t37 = (u64)((u64)(u64)((frame + 0x34)) + l9);
u64 t38 = (u64)(v28 + l9);
u32 v29 = At<u32>((void*)t38, 0x18);
u64 v30 = At<u64>((void*)t38, 0x8);
u64 v31 = At<u64>((void*)t38, 0x10);
u64 v32 = At<u64>((void*)t38, 0x0);
At<u32>((void*)t37, 0x18) = v29;
At<u64>((void*)t37, 0x8) = v30;
At<u64>((void*)t37, 0x10) = v31;
At<u64>((void*)t37, 0x0) = v32;
At<u8>((void*)t37, 0x4) = 0x0;
u32 v33 = At<u32>((void*)t34, 0x10);
if ((u64)((u64)l10 + 0x1) < (u64)v33) {
u64 nl9 = (u64)((u64)l9 + 0x1C);
u64 nl10 = (u64)((u64)l10 + 0x1);
l9 = nl9;
l10 = nl10;
continue;
} else {
m65 = v30;
break;
}
}
m78 = (u64)((u64)l10 + 0x1);
m70 = m65;
}
At<u64>(frame, 0x20) = (u64)(u32)a2;
At<void*>(frame, 0x28) = (u8*)a1 + 0xA0;
u64 t39 = (u64)(v24 + (u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0x18u);
u32 v34 = At<u32>((void*)t39, 0x10);
At<u64>(frame, 0x18) = (u64)(u32)a3;
u64 m95;
u64 m96;
if (v34 == 0) {
m95 = m78;
m96 = JUNK_X(3);
} else {
u64 t40 = (u64)(v24 + (u64)(u64)(u32)(u32)a3 * (u64)(u64)(u32)0x18u);
u64 t41 = (u64)(t40 + 0x8ull);
u64 m83;
u64 l11 = m70;
u64 l12 = 0x0;
u64 l13 = 0x0;
for (;;) {
u64 v35 = At<u64>((void*)t41, 0x0);
u32 t42 = (u32)((u32)m78 + (u32)l12);
u64 t43 = (u64)((u64)(u64)((frame + 0x34)) + (u64)(u64)(u32)t42 * (u64)(u64)(u32)0x1Cu);
u64 t44 = (u64)(v35 + l13);
u64 v36 = At<u64>((void*)t44, 0x8);
u64 v37 = At<u64>((void*)t44, 0x10);
u32 v38 = At<u32>((void*)t44, 0x18);
u64 v39 = At<u64>((void*)t44, 0x0);
At<u32>((void*)t43, 0x18) = v38;
At<u64>((void*)t43, 0x0) = v39;
At<u64>((void*)t43, 0x8) = v36;
At<u64>((void*)t43, 0x10) = v37;
At<u8>((void*)t43, 0x4) = 0x1;
u32 v40 = At<u32>((void*)t39, 0x10);
if ((u64)((u64)l12 + 0x1) < (u64)v40) {
u64 nl11 = v39;
u64 nl12 = (u64)((u64)l12 + 0x1);
u64 nl13 = (u64)((u64)l13 + 0x1C);
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
} else {
m83 = v36;
break;
}
}
u32 t45 = (u32)((u32)m78 + (u32)(u64)((u64)l12 + 0x1));
m95 = (u64)t45;
m96 = m83;
}
u32 t46 = (u32)(v26 | v25);
At<u64>(frame, 0x10) = (u64)(u32)m95;
u64 t47 = (u64)((u64)(u64)((frame + 0x34)) + (u64)(u64)(u32)(u32)m95 * (u64)(u64)(u32)0x1Cu);
Fn_InitEA00((frame + 0x34), t47, G_7100D59E2C, m96, (u64)(u32)a2, (u64)(u32)a3, r4.f0, r4.f1, r4.f2, r4.f3);
Fn_nn_os_1((u8*)a1 + 0x70);
Fn_nn_os((u8*)a1 + 0x70);
u32 v41 = At<u32>(a1, 0x10);
f32 m1819;
f32 m1820;
f32 m1821;
f32 m1822;
u64 m1826;
if (v41 == 0) {
goto tail23;
}
{
u64 v42 = At<u64>(a1, 0x18);
u64 m119;
f32 m964;
f32 m965;
f32 m966;
f32 m967;
u64 m971;
if ((u32)m95 == 0) {
u64 l14 = 0x0;
u64 l15 = v42;
for (;;) {
u32 v43 = At<u32>((void*)l15, 0x0);
if (v43 != t46) {
if ((u64)v41 == (u64)((u64)l14 + 0x1)) {
goto tail23;
} else {
u64 nl14 = (u64)((u64)l14 + 0x1);
u64 nl15 = (u64)((u64)l15 + 0x18);
l14 = nl14;
l15 = nl15;
continue;
}
} else {
m119 = l14;
goto tail24;
}
}
} else {
u32 v44 = (u32)At<u8>(frame, 0x38);
u32 v45 = At<u32>(frame, 0x3C);
u64 l16 = 0x0;
for (;;) {
u64 t48 = (u64)(l16 * 0x18ull);
u64 t49 = (u64)((u8*)v42) + t48;
u32 v46 = At<u32>((void*)t49, 0x0);
if (v46 != t46) {
goto tail25;
} else {
u64 t50 = (u64)(v42 + l16 * 0x18ull);
u64 v47 = At<u64>((void*)t50, 0x8);
u32 v48 = (u32)At<u8>((void*)v47, 0x4);
if (v44 != v48) {
goto tail25;
} else {
u32 v49 = At<u32>((void*)v47, 0x8);
if (v45 != v49) {
goto tail25;
} else {
u32 v50 = At<u32>(frame, 0x40);
u32 v51 = At<u32>((void*)v47, 0xC);
if (v50 != v51) {
goto tail25;
} else {
u32 v52 = At<u32>(frame, 0x44);
u32 v53 = At<u32>((void*)v47, 0x10);
if (v52 != v53) {
goto tail25;
} else {
u64 m98;
u64 l17 = 0x0;
u64 l18 = (u64)((u64)v47 + 0x2C);
u64 l19 = 0x1;
u64 l20 = (u64)(u64)(frame + 0x60);
for (;;) {
u32 v54 = At<u32>((void*)l20, -0x18);
u32 v55 = At<u32>((void*)l18, -0x18);
if (v54 != v55) {
m98 = l17;
break;
} else {
u32 v56 = At<u32>((void*)l20, -0x14);
u32 v57 = At<u32>((void*)l18, -0x14);
if (v56 == v57) {
u64 v58 = At<u64>(frame, 0x10);
u32 t51 = (u32)((l19 >= v58) ? 1 : 0);
if ((u8*)v58 == (u8*)l19) {
m98 = (u64)t51;
break;
} else {
u32 v59 = (u32)At<u8>((void*)l20, -0xC);
u32 v60 = (u32)At<u8>((void*)l18, -0xC);
if (v59 != v60) {
m98 = (u64)t51;
break;
} else {
u32 v61 = At<u32>((void*)l20, -0x8);
u32 v62 = At<u32>((void*)l18, -0x8);
if (v61 != v62) {
m98 = (u64)t51;
break;
} else {
u32 v63 = At<u32>((void*)l20, -0x4);
u32 v64 = At<u32>((void*)l18, -0x4);
if (v63 != v64) {
m98 = (u64)t51;
break;
} else {
u32 v65 = At<u32>((void*)l20, 0x0);
u32 v66 = At<u32>((void*)l18, 0x0);
if (v65 == v66) {
u64 nl17 = (u64)t51;
u64 nl18 = (u64)((u64)l18 + 0x1C);
u64 nl19 = (u64)((u64)l19 + 0x1);
u64 nl20 = (u64)((u64)l20 + 0x1C);
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
m98 = (u64)t51;
break;
}
}
}
}
}
} else {
m98 = l17;
break;
}
}
}
if ((((u32)m98 >> 0) & 1) != 0) {
m119 = l16;
goto tail24;
} else {
goto tail25;
}
}
}
}
}
}
tail25:;
{
if ((u64)((u64)l16 + 0x1) == (u64)v41) {
goto tail23;
} else {
l16 = (u64)((u64)l16 + 0x1);
continue;
}
}
}
}
tail24:;
{
Floats4f r9 = Fn_nn_os_1((u8*)a1 + 0x70);
f32 m955;
f32 m956;
f32 m957;
f32 m958;
u64 m962;
if ((u32)((u32)m119 + 0x1u) != 0) {
m955 = r9.f0;
m956 = r9.f1;
m957 = r9.f2;
m958 = r9.f3;
m962 = m119;
} else {
Floats4f r10 = Fn_nn_os_2((u8*)a1 + 0x70);
u64 xj10_0 = JUNK_X(0);
u32 v67 = At<u32>(a1, 0x10);
u64 m157;
u64 m951;
if (v67 == 0) {
m157 = xj10_0;
goto tail30;
}
{
u64 v68 = At<u64>(a1, 0x18);
u64 m143;
u64 m133;
u64 m155;
if ((u32)m95 == 0) {
u64 l21 = 0x0;
u64 l22 = v68;
for (;;) {
u32 v69 = At<u32>((void*)l22, 0x0);
if (v69 != t46) {
if ((u64)v67 == (u64)((u64)l21 + 0x1)) {
m157 = xj10_0;
goto tail30;
} else {
u64 nl21 = (u64)((u64)l21 + 0x1);
u64 nl22 = (u64)((u64)l22 + 0x18);
l21 = nl21;
l22 = nl22;
continue;
}
} else {
m143 = l21;
m133 = xj10_0;
goto tail31;
}
}
} else {
u32 v70 = (u32)At<u8>(frame, 0x38);
u32 v71 = At<u32>(frame, 0x3C);
u64 l23 = 0x0;
for (;;) {
u64 t52 = (u64)(l23 * 0x18ull);
u64 t53 = (u64)((u8*)v68) + t52;
u32 v72 = At<u32>((void*)t53, 0x0);
u64 m127;
if (v72 != t46) {
m127 = JUNK_X(0);
goto tail32;
} else {
u64 t54 = (u64)(v68 + l23 * 0x18ull);
u64 v73 = At<u64>((void*)t54, 0x8);
u32 v74 = (u32)At<u8>((void*)v73, 0x4);
if (v70 != v74) {
m127 = JUNK_X(0);
goto tail32;
} else {
u32 v75 = At<u32>((void*)v73, 0x8);
if (v71 != v75) {
m127 = JUNK_X(0);
goto tail32;
} else {
u32 v76 = At<u32>(frame, 0x40);
u32 v77 = At<u32>((void*)v73, 0xC);
if (v76 != v77) {
m127 = JUNK_X(0);
goto tail32;
} else {
u32 v78 = At<u32>(frame, 0x44);
u32 v79 = At<u32>((void*)v73, 0x10);
if (v78 != v79) {
m127 = JUNK_X(0);
goto tail32;
} else {
u64 m122;
u32 m121;
u64 l24 = 0x0;
u64 l25 = (u64)((u64)v73 + 0x2C);
u64 l26 = 0x1;
u64 l27 = (u64)(u64)(frame + 0x60);
for (;;) {
u32 v80 = At<u32>((void*)l27, -0x18);
u32 v81 = At<u32>((void*)l25, -0x18);
if (v80 != v81) {
m122 = l24;
m121 = v81;
break;
} else {
u32 v82 = At<u32>((void*)l27, -0x14);
u32 v83 = At<u32>((void*)l25, -0x14);
if (v82 == v83) {
u64 v84 = At<u64>(frame, 0x10);
u32 t55 = (u32)((l26 >= v84) ? 1 : 0);
if (v84 == l26) {
m122 = (u64)t55;
m121 = v83;
break;
} else {
u32 v85 = (u32)At<u8>((void*)l27, -0xC);
u32 v86 = (u32)At<u8>((void*)l25, -0xC);
if (v85 != v86) {
m122 = (u64)t55;
m121 = v86;
break;
} else {
u32 v87 = At<u32>((void*)l27, -0x8);
u32 v88 = At<u32>((void*)l25, -0x8);
if (v87 != v88) {
m122 = (u64)t55;
m121 = v88;
break;
} else {
u32 v89 = At<u32>((void*)l27, -0x4);
u32 v90 = At<u32>((void*)l25, -0x4);
if (v89 != v90) {
m122 = (u64)t55;
m121 = v90;
break;
} else {
u32 v91 = At<u32>((void*)l27, 0x0);
u32 v92 = At<u32>((void*)l25, 0x0);
if (v91 == v92) {
u64 nl24 = (u64)t55;
u64 nl25 = (u64)((u64)l25 + 0x1C);
u64 nl26 = (u64)((u64)l26 + 0x1);
u64 nl27 = (u64)((u64)l27 + 0x1C);
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
} else {
m122 = (u64)t55;
m121 = v92;
break;
}
}
}
}
}
} else {
m122 = l24;
m121 = v83;
break;
}
}
}
if ((((u32)m122 >> 0) & 1) != 0) {
m143 = l23;
m133 = (u64)m121;
goto tail31;
} else {
m127 = (u64)m121;
goto tail32;
}
}
}
}
}
}
tail32:;
{
if ((u64)((u64)l23 + 0x1) == (u64)v67) {
m157 = m127;
goto tail30;
} else {
l23 = (u64)((u64)l23 + 0x1);
continue;
}
}
}
}
tail31:;
{
if (!((u32)((u32)m143 + 0x1u) != 0)) {
m157 = m133;
goto tail30;
}
m155 = m143;
}
m951 = m155;
goto tail37;
}
tail30:;
{
u32 v93 = At<u32>(a1, 0x14);
u32 t56 = (u32)(v67 + 0x1u);
u32 m184;
u32 m185;
f32 m169;
f32 m170;
f32 m171;
f32 m172;
u64 m173;
if (t56 > v93) {
u64 t57 = (u64)(s32)v93;
u64 t58 = (u64)(t57 + 0x10ull);
Floats4f r11 = Fn_Init22B6C((u8*)a1 + 0x10, t58, r10.f0, r10.f1, r10.f2, r10.f3);
u64 xj11_0 = JUNK_X(0);
u32 v94 = At<u32>(a1, 0x10);
u32 v95 = At<u32>(a1, 0x14);
m184 = v94;
m185 = v95;
m169 = r11.f0;
m170 = r11.f1;
m171 = r11.f2;
m172 = r11.f3;
m173 = xj11_0;
} else {
m184 = v67;
m185 = v93;
m169 = r10.f0;
m170 = r10.f1;
m171 = r10.f2;
m172 = r10.f3;
m173 = m157;
}
u32 m201;
u64 m190;
if ((s32)m184 >= (s32)m185) {
u32 t59 = (u32)(m185 << 1);
u32 t60 = (u32)((m185 == 0x0u) ? 0x4u : t59);
u64 t61 = (u64)(s32)t60;
u64 r12 = ((u64 (*)(void*, u64, f32, f32, f32, f32))Fn_Init22B6C)((u8*)a1 + 0x10, t61, m169, m170, m171, m172);
u32 v96 = At<u32>(a1, 0x10);
m201 = v96;
m190 = r12;
} else {
m201 = m184;
m190 = m173;
}
u64 v97 = At<u64>(a1, 0x18);
u32 t62 = (u32)(m201 + 0x1u);
At<u32>(a1, 0x10) = t62;
u64 t63 = (u64)(v97 + (u64)(s64)(s32)m201 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t63, 0x0) = 0x0;
At<u64>((void*)t63, 0x8) = 0x0;
At<u32>((void*)t63, 0x10) = 0x0;
u64 v98 = (u64)(s32)At<u32>(a1, 0x10);
u64 v99 = At<u64>(a1, 0x18);
At<void*>(frame, 0x0) = (u8*)v98 - 0x1;
At<u64>(frame, 0x8) = v99;
u64 t64 = (u64)(v99 + (u64)((u64)v98 - 0x1) * 0x18ull);
At<u32>((void*)t64, 0x0) = t46;
At<u32>((void*)t64, 0x10) = (u32)m95;
if (!((u32)m95 == 0)) {
u64 r13 = Fn_nn_os_5(m190);
u64 v100 = At<u64>(G_710182C3A0, 0);
u64 m874;
u64 m884;
u64 m868;
u64 m885;
u64 m886;
if (v100 == r13) {
m868 = JUNK_X(6);
goto tail38;
}
{
u64 v101 = At<u64>(G_710182C3A8, 0);
u64 m839;
u64 m849;
u64 m850;
u64 m851;
if ((u8*)v101 == (u8*)r13) {
u64 v102 = At<u64>(frame, 0x10);
m839 = 0x1;
m849 = v102;
m850 = v101;
m851 = v100;
} else {
u64 v103 = At<u64>(G_710182C3B0, 0);
u64 m821;
u64 m831;
u64 m832;
u64 m833;
if (v103 == r13) {
u64 v104 = At<u64>(frame, 0x10);
m821 = 0x2;
m831 = v104;
m832 = v101;
m833 = v100;
} else {
u64 v105 = At<u64>(G_710182C3B8, 0);
u64 m803;
u64 m813;
u64 m814;
u64 m815;
if (v105 == r13) {
u64 v106 = At<u64>(frame, 0x10);
m803 = 0x3;
m813 = v106;
m814 = v101;
m815 = v100;
} else {
u64 v107 = At<u64>(G_710182C3B8, 0x8);
u64 m785;
u64 m795;
u64 m796;
u64 m797;
if (v107 == r13) {
u64 v108 = At<u64>(frame, 0x10);
m785 = 0x4;
m795 = v108;
m796 = v101;
m797 = v100;
} else {
u64 v109 = At<u64>(G_710182C3C8, 0);
u64 m767;
u64 m777;
u64 m778;
u64 m779;
if (v109 == r13) {
u64 v110 = At<u64>(frame, 0x10);
m767 = 0x5;
m777 = v110;
m778 = v101;
m779 = v100;
} else {
u64 v111 = At<u64>(G_710182C3D0, 0);
u64 m749;
u64 m759;
u64 m760;
u64 m761;
if (v111 == r13) {
u64 v112 = At<u64>(frame, 0x10);
m749 = 0x6;
m759 = v112;
m760 = v101;
m761 = v100;
} else {
u64 v113 = At<u64>(G_710182C3D8, 0);
u64 m731;
u64 m741;
u64 m742;
u64 m743;
if (v113 == r13) {
u64 v114 = At<u64>(frame, 0x10);
m731 = 0x7;
m741 = v114;
m742 = v101;
m743 = v100;
} else {
u64 v115 = At<u64>(G_710182C3E0, 0);
u64 m713;
u64 m723;
u64 m724;
u64 m725;
if (v115 == r13) {
u64 v116 = At<u64>(frame, 0x10);
m713 = 0x8;
m723 = v116;
m724 = v101;
m725 = v100;
} else {
u64 v117 = At<u64>(G_710182C3E8, 0);
u64 m695;
u64 m705;
u64 m706;
u64 m707;
if (v117 == r13) {
u64 v118 = At<u64>(frame, 0x10);
m695 = 0x9;
m705 = v118;
m706 = v101;
m707 = v100;
} else {
u64 v119 = At<u64>(G_710182C3F0, 0);
u64 m677;
u64 m687;
u64 m688;
u64 m689;
if (v119 == r13) {
u64 v120 = At<u64>(frame, 0x10);
m677 = 0xA;
m687 = v120;
m688 = v101;
m689 = v100;
} else {
u64 v121 = At<u64>(G_710182C3F8, 0);
u64 m659;
u64 m669;
u64 m670;
u64 m671;
if (v121 == r13) {
u64 v122 = At<u64>(frame, 0x10);
m659 = 0xB;
m669 = v122;
m670 = v101;
m671 = v100;
} else {
u64 v123 = At<u64>(G_710182C400, 0);
u64 m641;
u64 m651;
u64 m652;
u64 m653;
if (v123 == r13) {
u64 v124 = At<u64>(frame, 0x10);
m641 = 0xC;
m651 = v124;
m652 = v101;
m653 = v100;
} else {
u64 v125 = At<u64>(G_710182C408, 0);
u64 m623;
u64 m633;
u64 m634;
u64 m635;
if (v125 == r13) {
u64 v126 = At<u64>(frame, 0x10);
m623 = 0xD;
m633 = v126;
m634 = v101;
m635 = v100;
} else {
u64 v127 = At<u64>(G_710182C410, 0);
u64 m605;
u64 m615;
u64 m616;
u64 m617;
if (v127 == r13) {
u64 v128 = At<u64>(frame, 0x10);
m605 = 0xE;
m615 = v128;
m616 = v101;
m617 = v100;
} else {
u64 v129 = At<u64>(G_710182C418, 0);
u64 m588;
u64 m597;
u64 m598;
u64 m599;
if (v129 == r13) {
u64 v130 = At<u64>(frame, 0x10);
m588 = 0xF;
m597 = v130;
m598 = v101;
m599 = v100;
} else {
u64 m571;
u64 m580;
u64 m581;
u64 m582;
u64 m482;
u64 m491;
u64 m492;
if (v100 == 0) {
u64 m262;
u64 m271;
u64 m272;
for (;;) {
u64 t65 = __atomic_load_n((u64*)(G_710182C3A0), __ATOMIC_ACQUIRE);
if (t65 == 0) {
u64 t66 = t65;
u32 t67 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0), &t66, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t67 == 0) {
m868 = (u64)t67;
goto tail38;
} else {
continue;
}
} else {
u64 v131 = At<u64>(G_710182C3A8, 0);
if (v131 != 0) {
goto tail40;
} else {
goto tail39;
}
tail40:;
{
u64 v132 = At<u64>(G_710182C3B0, 0);
u64 m207;
if (v132 == 0) {
u64 m203;
u32 m204;
for (;;) {
u64 t68 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t68 != 0) {
m207 = t68;
goto tail42;
} else {
u64 t69 = t68;
u32 t70 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t69, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t70 != 0) {
continue;
} else {
u64 v133 = At<u64>(frame, 0x10);
m203 = v133;
m204 = t70;
break;
}
}
}
m262 = 0x2;
m271 = m203;
m272 = (u64)m204;
break;
} else {
m207 = v131;
goto tail42;
}
tail42:;
{
u64 v134 = At<u64>(G_710182C3B8, 0);
if (v134 == 0) {
u64 m208;
for (;;) {
u64 t71 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t71 != 0) {
goto tail44;
} else {
u64 t72 = t71;
u32 t73 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t72, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t73 != 0) {
continue;
} else {
u64 v135 = At<u64>(frame, 0x10);
m208 = v135;
break;
}
}
}
m262 = 0x3;
m271 = m208;
m272 = m207;
break;
} else {
goto tail44;
}
tail44:;
{
u64 v136 = At<u64>(G_710182C3B8, 0x8);
u64 v137 = At<u64>(frame, 0x10);
if (v136 == 0) {
for (;;) {
u64 t74 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t74 != 0) {
goto tail46;
} else {
u64 t75 = t74;
u32 t76 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t75, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t76 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0x4;
m271 = v137;
m272 = m207;
break;
} else {
goto tail46;
}
tail46:;
{
u64 v138 = At<u64>(G_710182C3C8, 0);
if (v138 == 0) {
for (;;) {
u64 t77 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t77 != 0) {
goto tail48;
} else {
u64 t78 = t77;
u32 t79 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t78, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t79 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0x5;
m271 = v137;
m272 = m207;
break;
} else {
goto tail48;
}
tail48:;
{
u64 v139 = At<u64>(G_710182C3D0, 0);
if (v139 == 0) {
for (;;) {
u64 t80 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t80 != 0) {
goto tail50;
} else {
u64 t81 = t80;
u32 t82 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t81, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t82 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0x6;
m271 = v137;
m272 = m207;
break;
} else {
goto tail50;
}
tail50:;
{
u64 v140 = At<u64>(G_710182C3D8, 0);
if (v140 == 0) {
for (;;) {
u64 t83 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t83 != 0) {
goto tail52;
} else {
u64 t84 = t83;
u32 t85 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t84, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t85 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0x7;
m271 = v137;
m272 = m207;
break;
} else {
goto tail52;
}
tail52:;
{
u64 v141 = At<u64>(G_710182C3E0, 0);
if (v141 == 0) {
for (;;) {
u64 t86 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t86 != 0) {
goto tail54;
} else {
u64 t87 = t86;
u32 t88 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t87, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t88 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0x8;
m271 = v137;
m272 = m207;
break;
} else {
goto tail54;
}
tail54:;
{
u64 v142 = At<u64>(G_710182C3E8, 0);
if (v142 == 0) {
for (;;) {
u64 t89 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t89 != 0) {
goto tail56;
} else {
u64 t90 = t89;
u32 t91 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t90, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t91 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0x9;
m271 = v137;
m272 = m207;
break;
} else {
goto tail56;
}
tail56:;
{
u64 v143 = At<u64>(G_710182C3F0, 0);
if (v143 == 0) {
for (;;) {
u64 t92 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t92 != 0) {
goto tail58;
} else {
u64 t93 = t92;
u32 t94 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t93, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t94 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0xA;
m271 = v137;
m272 = m207;
break;
} else {
goto tail58;
}
tail58:;
{
u64 v144 = At<u64>(G_710182C3F8, 0);
if (v144 == 0) {
for (;;) {
u64 t95 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t95 != 0) {
goto tail60;
} else {
u64 t96 = t95;
u32 t97 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t96, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t97 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0xB;
m271 = v137;
m272 = m207;
break;
} else {
goto tail60;
}
tail60:;
{
u64 v145 = At<u64>(G_710182C400, 0);
if (v145 == 0) {
for (;;) {
u64 t98 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t98 != 0) {
goto tail62;
} else {
u64 t99 = t98;
u32 t100 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t99, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t100 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0xC;
m271 = v137;
m272 = m207;
break;
} else {
goto tail62;
}
tail62:;
{
u64 v146 = At<u64>(G_710182C408, 0);
if (v146 == 0) {
for (;;) {
u64 t101 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t101 != 0) {
goto tail64;
} else {
u64 t102 = t101;
u32 t103 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t102, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t103 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0xD;
m271 = v137;
m272 = m207;
break;
} else {
goto tail64;
}
tail64:;
{
u64 v147 = At<u64>(G_710182C410, 0);
if (v147 == 0) {
for (;;) {
u64 t104 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t104 != 0) {
goto tail66;
} else {
u64 t105 = t104;
u32 t106 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t105, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t106 != 0) {
continue;
} else {
break;
}
}
}
m262 = 0xE;
m271 = v137;
m272 = m207;
break;
} else {
goto tail66;
}
tail66:;
{
u64 v148 = At<u64>(G_710182C418, 0);
if (v148 == 0) {
u32 m257;
for (;;) {
u64 t107 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t107 != 0) {
m257 = 0x0;
break;
} else {
u64 t108 = t107;
u32 t109 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t108, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t109 != 0) {
continue;
} else {
m257 = 0x1;
break;
}
}
}
u64 t110 = (u64)((m257 != 0x0u) ? 0xFull : ~0x0ull);
m262 = t110;
m271 = v137;
m272 = m207;
break;
} else {
m262 = 0xFFFFFFFFFFFFFFFF;
m271 = v137;
m272 = m207;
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
m482 = m262;
m491 = m271;
m492 = m272;
} else {
u64 m466;
u64 m475;
u64 m476;
if (v101 == 0) {
goto tail39;
} else {
goto tail68;
}
tail68:;
{
u64 v149 = At<u64>(G_710182C3B0, 0);
u64 m450;
u64 m459;
u64 m278;
u64 m460;
if (!(v149 == 0)) {
m278 = v101;
goto tail70;
}
{
u64 m274;
u32 m275;
for (;;) {
u64 t111 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t111 != 0) {
m278 = t111;
goto tail70;
} else {
u64 t112 = t111;
u32 t113 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t112, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t113 != 0) {
continue;
} else {
u64 v150 = At<u64>(frame, 0x10);
m274 = v150;
m275 = t113;
break;
}
}
}
m450 = 0x2;
m459 = m274;
m460 = (u64)m275;
goto tail71;
}
tail70:;
{
u64 v151 = At<u64>(G_710182C3B8, 0);
u64 m435;
u64 m444;
if (!(v151 == 0)) {
goto tail72;
}
{
u64 m279;
for (;;) {
u64 t114 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t114 != 0) {
goto tail72;
} else {
u64 t115 = t114;
u32 t116 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t115, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t116 != 0) {
continue;
} else {
u64 v152 = At<u64>(frame, 0x10);
m279 = v152;
break;
}
}
}
m435 = 0x3;
m444 = m279;
goto tail73;
}
tail72:;
{
u64 v153 = At<u64>(G_710182C3B8, 0x8);
u64 v154 = At<u64>(frame, 0x10);
u64 m421;
if (!(v153 == 0)) {
goto tail74;
}
{
for (;;) {
u64 t117 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t117 != 0) {
goto tail74;
} else {
u64 t118 = t117;
u32 t119 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t118, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t119 != 0) {
continue;
} else {
break;
}
}
}
m421 = 0x4;
goto tail75;
}
tail74:;
{
u64 v155 = At<u64>(G_710182C3C8, 0);
u64 m408;
if (!(v155 == 0)) {
goto tail76;
}
{
for (;;) {
u64 t120 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t120 != 0) {
goto tail76;
} else {
u64 t121 = t120;
u32 t122 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t121, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t122 != 0) {
continue;
} else {
break;
}
}
}
m408 = 0x5;
goto tail77;
}
tail76:;
{
u64 v156 = At<u64>(G_710182C3D0, 0);
u64 m396;
if (!(v156 == 0)) {
goto tail78;
}
{
for (;;) {
u64 t123 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t123 != 0) {
goto tail78;
} else {
u64 t124 = t123;
u32 t125 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t124, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t125 != 0) {
continue;
} else {
break;
}
}
}
m396 = 0x6;
goto tail79;
}
tail78:;
{
u64 v157 = At<u64>(G_710182C3D8, 0);
u64 m385;
if (!(v157 == 0)) {
goto tail80;
}
{
for (;;) {
u64 t126 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t126 != 0) {
goto tail80;
} else {
u64 t127 = t126;
u32 t128 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t127, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t128 != 0) {
continue;
} else {
break;
}
}
}
m385 = 0x7;
goto tail81;
}
tail80:;
{
u64 v158 = At<u64>(G_710182C3E0, 0);
u64 m374;
if (!(v158 == 0)) {
goto tail82;
}
{
for (;;) {
u64 t129 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t129 != 0) {
goto tail82;
} else {
u64 t130 = t129;
u32 t131 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t130, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t131 != 0) {
continue;
} else {
break;
}
}
}
m374 = 0x8;
goto tail83;
}
tail82:;
{
u64 v159 = At<u64>(G_710182C3E8, 0);
u64 m365;
if (!(v159 == 0)) {
goto tail84;
}
{
for (;;) {
u64 t132 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t132 != 0) {
goto tail84;
} else {
u64 t133 = t132;
u32 t134 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t133, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t134 != 0) {
continue;
} else {
break;
}
}
}
m365 = 0x9;
goto tail85;
}
tail84:;
{
u64 v160 = At<u64>(G_710182C3F0, 0);
u64 m357;
if (!(v160 == 0)) {
goto tail86;
}
{
for (;;) {
u64 t135 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t135 != 0) {
goto tail86;
} else {
u64 t136 = t135;
u32 t137 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t136, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t137 != 0) {
continue;
} else {
break;
}
}
}
m357 = 0xA;
goto tail87;
}
tail86:;
{
u64 v161 = At<u64>(G_710182C3F8, 0);
u64 m350;
if (!(v161 == 0)) {
goto tail88;
}
{
for (;;) {
u64 t138 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t138 != 0) {
goto tail88;
} else {
u64 t139 = t138;
u32 t140 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t139, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t140 != 0) {
continue;
} else {
break;
}
}
}
m350 = 0xB;
goto tail89;
}
tail88:;
{
u64 v162 = At<u64>(G_710182C400, 0);
u64 m344;
if (!(v162 == 0)) {
goto tail90;
}
{
for (;;) {
u64 t141 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t141 != 0) {
goto tail90;
} else {
u64 t142 = t141;
u32 t143 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t142, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t143 != 0) {
continue;
} else {
break;
}
}
}
m344 = 0xC;
goto tail91;
}
tail90:;
{
u64 v163 = At<u64>(G_710182C408, 0);
u64 m339;
if (!(v163 == 0)) {
goto tail92;
}
{
for (;;) {
u64 t144 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t144 != 0) {
goto tail92;
} else {
u64 t145 = t144;
u32 t146 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t145, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t146 != 0) {
continue;
} else {
break;
}
}
}
m339 = 0xD;
goto tail93;
}
tail92:;
{
u64 v164 = At<u64>(G_710182C410, 0);
u64 m334;
if (!(v164 == 0)) {
goto tail94;
}
{
for (;;) {
u64 t147 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t147 != 0) {
goto tail94;
} else {
u64 t148 = t147;
u32 t149 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t148, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t149 != 0) {
continue;
} else {
break;
}
}
}
m334 = 0xE;
goto tail95;
}
tail94:;
{
u64 v165 = At<u64>(G_710182C418, 0);
u64 m330;
if (v165 == 0) {
u32 m328;
for (;;) {
u64 t150 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t150 != 0) {
m328 = 0x0;
break;
} else {
u64 t151 = t150;
u32 t152 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t151, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t152 != 0) {
continue;
} else {
m328 = 0x1;
break;
}
}
}
u64 t153 = (u64)((m328 != 0x0u) ? 0xFull : ~0x0ull);
m330 = t153;
} else {
m330 = 0xFFFFFFFFFFFFFFFF;
}
m334 = m330;
}
tail95:;
m339 = m334;
}
tail93:;
m344 = m339;
}
tail91:;
m350 = m344;
}
tail89:;
m357 = m350;
}
tail87:;
m365 = m357;
}
tail85:;
m374 = m365;
}
tail83:;
m385 = m374;
}
tail81:;
m396 = m385;
}
tail79:;
m408 = m396;
}
tail77:;
m421 = m408;
}
tail75:;
m435 = m421;
m444 = v154;
}
tail73:;
m450 = m435;
m459 = m444;
m460 = m278;
}
tail71:;
m466 = m450;
m475 = m459;
m476 = m460;
}
m482 = m466;
m491 = m475;
m492 = m476;
}
m571 = m482;
m580 = m491;
m581 = m492;
m582 = v100;
goto tail96;
tail39:;
{
u64 m554;
u64 m563;
u64 m564;
u64 m565;
for (;;) {
u64 t154 = __atomic_load_n((u64*)(G_710182C3A8), __ATOMIC_ACQUIRE);
if (t154 != 0) {
u64 v166 = At<u64>(G_710182C3B0, 0);
u64 m499;
if (v166 == 0) {
u64 m495;
u32 m496;
for (;;) {
u64 t155 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t155 != 0) {
m499 = t155;
goto tail97;
} else {
u64 t156 = t155;
u32 t157 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t156, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t157 != 0) {
continue;
} else {
u64 v167 = At<u64>(frame, 0x10);
m495 = v167;
m496 = t157;
break;
}
}
}
m554 = 0x2;
m563 = m495;
m564 = (u64)m496;
m565 = t154;
break;
} else {
m499 = (u64)(u64)G_710182C3A8;
goto tail97;
}
tail97:;
{
u64 v168 = At<u64>(G_710182C3B8, 0);
if (v168 == 0) {
u64 m500;
for (;;) {
u64 t158 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t158 != 0) {
goto tail99;
} else {
u64 t159 = t158;
u32 t160 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t159, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t160 != 0) {
continue;
} else {
u64 v169 = At<u64>(frame, 0x10);
m500 = v169;
break;
}
}
}
m554 = 0x3;
m563 = m500;
m564 = m499;
m565 = t154;
break;
} else {
goto tail99;
}
tail99:;
{
u64 v170 = At<u64>(G_710182C3B8, 0x8);
u64 v171 = At<u64>(frame, 0x10);
if (v170 == 0) {
for (;;) {
u64 t161 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t161 != 0) {
goto tail101;
} else {
u64 t162 = t161;
u32 t163 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t162, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t163 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0x4;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail101;
}
tail101:;
{
u64 v172 = At<u64>(G_710182C3C8, 0);
if (v172 == 0) {
for (;;) {
u64 t164 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t164 != 0) {
goto tail103;
} else {
u64 t165 = t164;
u32 t166 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t165, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t166 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0x5;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail103;
}
tail103:;
{
u64 v173 = At<u64>(G_710182C3D0, 0);
if (v173 == 0) {
for (;;) {
u64 t167 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t167 != 0) {
goto tail105;
} else {
u64 t168 = t167;
u32 t169 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t168, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t169 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0x6;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail105;
}
tail105:;
{
u64 v174 = At<u64>(G_710182C3D8, 0);
if (v174 == 0) {
for (;;) {
u64 t170 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t170 != 0) {
goto tail107;
} else {
u64 t171 = t170;
u32 t172 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t171, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t172 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0x7;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail107;
}
tail107:;
{
u64 v175 = At<u64>(G_710182C3E0, 0);
if (v175 == 0) {
for (;;) {
u64 t173 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t173 != 0) {
goto tail109;
} else {
u64 t174 = t173;
u32 t175 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t174, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t175 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0x8;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail109;
}
tail109:;
{
u64 v176 = At<u64>(G_710182C3E8, 0);
if (v176 == 0) {
for (;;) {
u64 t176 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t176 != 0) {
goto tail111;
} else {
u64 t177 = t176;
u32 t178 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t177, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t178 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0x9;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail111;
}
tail111:;
{
u64 v177 = At<u64>(G_710182C3F0, 0);
if (v177 == 0) {
for (;;) {
u64 t179 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t179 != 0) {
goto tail113;
} else {
u64 t180 = t179;
u32 t181 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t180, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t181 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0xA;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail113;
}
tail113:;
{
u64 v178 = At<u64>(G_710182C3F8, 0);
if (v178 == 0) {
for (;;) {
u64 t182 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t182 != 0) {
goto tail115;
} else {
u64 t183 = t182;
u32 t184 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t183, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t184 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0xB;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail115;
}
tail115:;
{
u64 v179 = At<u64>(G_710182C400, 0);
if (v179 == 0) {
for (;;) {
u64 t185 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t185 != 0) {
goto tail117;
} else {
u64 t186 = t185;
u32 t187 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t186, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t187 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0xC;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail117;
}
tail117:;
{
u64 v180 = At<u64>(G_710182C408, 0);
if (v180 == 0) {
for (;;) {
u64 t188 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t188 != 0) {
goto tail119;
} else {
u64 t189 = t188;
u32 t190 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t189, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t190 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0xD;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail119;
}
tail119:;
{
u64 v181 = At<u64>(G_710182C410, 0);
if (v181 == 0) {
for (;;) {
u64 t191 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t191 != 0) {
goto tail121;
} else {
u64 t192 = t191;
u32 t193 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t192, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t193 != 0) {
continue;
} else {
break;
}
}
}
m554 = 0xE;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
goto tail121;
}
tail121:;
{
u64 v182 = At<u64>(G_710182C418, 0);
if (v182 == 0) {
u32 m549;
for (;;) {
u64 t194 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t194 != 0) {
m549 = 0x0;
break;
} else {
u64 t195 = t194;
u32 t196 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t195, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t196 != 0) {
continue;
} else {
m549 = 0x1;
break;
}
}
}
u64 t197 = (u64)((m549 != 0x0u) ? 0xFull : ~0x0ull);
m554 = t197;
m563 = v171;
m564 = m499;
m565 = t154;
break;
} else {
m554 = 0xFFFFFFFFFFFFFFFF;
m563 = v171;
m564 = m499;
m565 = t154;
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
u64 t198 = t154;
u32 t199 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A8), &t198, r13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t199 != 0) {
continue;
} else {
u64 v183 = At<u64>(frame, 0x10);
m554 = 0x1;
m563 = v183;
m564 = (u64)(u64)G_710182C3A8;
m565 = (u64)t199;
break;
}
}
}
m571 = m554;
m580 = m563;
m581 = m564;
m582 = m565;
}
tail96:;
m588 = m571;
m597 = m580;
m598 = m581;
m599 = m582;
}
m605 = m588;
m615 = m597;
m616 = m598;
m617 = m599;
}
m623 = m605;
m633 = m615;
m634 = m616;
m635 = m617;
}
m641 = m623;
m651 = m633;
m652 = m634;
m653 = m635;
}
m659 = m641;
m669 = m651;
m670 = m652;
m671 = m653;
}
m677 = m659;
m687 = m669;
m688 = m670;
m689 = m671;
}
m695 = m677;
m705 = m687;
m706 = m688;
m707 = m689;
}
m713 = m695;
m723 = m705;
m724 = m706;
m725 = m707;
}
m731 = m713;
m741 = m723;
m742 = m724;
m743 = m725;
}
m749 = m731;
m759 = m741;
m760 = m742;
m761 = m743;
}
m767 = m749;
m777 = m759;
m778 = m760;
m779 = m761;
}
m785 = m767;
m795 = m777;
m796 = m778;
m797 = m779;
}
m803 = m785;
m813 = m795;
m814 = m796;
m815 = m797;
}
m821 = m803;
m831 = m813;
m832 = m814;
m833 = m815;
}
m839 = m821;
m849 = m831;
m850 = m832;
m851 = m833;
}
m874 = m839;
m884 = m849;
m885 = m850;
m886 = m851;
goto tail123;
}
tail38:;
{
u64 v184 = At<u64>(frame, 0x10);
m874 = 0x0;
m884 = v184;
m885 = m868;
m886 = v100;
}
tail123:;
u64 t200 = (u64)((u64)(u64)G_710182C3A0 + (m874 << 1));
u32 v185 = (u32)At<u16>((void*)t200, 0x80);
At<u16>((void*)t200, 0x80) = 0x100;
u64 t201 = (u64)(m884 << 5);
u64 t202 = (u64)(t201 - (m884 << 2));
At<u16>(frame, 0x360) = (u16)v185;
u64 r14 = Fn_AllocTagged(t202, 0x0, 0x1, 0x8, G_71013B3A56, 0x0, m885, m886, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
Floats4f r15 = Fn_CopyMemory(r14, (frame + 0x34), t202);
u64 v186 = At<u64>(frame, 0x0);
u64 v187 = At<u64>(frame, 0x8);
u64 t203 = (u64)(v187 + v186 * 0x18ull);
u64 v188 = At<u64>((void*)t203, 0x8);
u64 m911;
f32 m906;
f32 m907;
f32 m908;
f32 m909;
if (v188 != r14) {
At<u64>((void*)t203, 0x8) = r14;
u64 m902;
f32 m897;
f32 m898;
f32 m899;
f32 m900;
if (v188 == 0) {
m902 = v188;
m897 = r15.f0;
m898 = r15.f1;
m899 = r15.f2;
m900 = r15.f3;
} else {
u64 v189 = At<u64>(G_710182C348, 0x10);
u64 v190 = At<u64>(G_710182C348, 0);
u64 t204 = (u64)(v188 - v190);
u64 t205 = (u64)(t204 >> 17);
u64 t206 = (u64)(t205 & 0x7FFFFFFFFFF8ull);
u64 t207 = (u64)((u8*)v189) + t206;
u64 v191 = At<u64>((void*)t207, 0x0);
u64 v192 = At<u64>(G_710182C368, 0);
u64 t208 = (u64)((v191 == 0x0ull) ? v192 : v191);
u64 m893;
f32 m888;
f32 m889;
f32 m890;
f32 m891;
if (t208 == 0) {
m893 = v188;
m888 = r15.f0;
m889 = r15.f1;
m890 = r15.f2;
m891 = r15.f3;
} else {
u64 v193 = At<u64>((void*)t208, 0x0);
u64 v194 = At<u64>((void*)v193, 0x30);
Floats4f r16 = ((Floats4f (*)(u64, u64))v194)(t208, v188);
u64 xj16_1 = JUNK_X(1);
m893 = xj16_1;
m888 = r16.f0;
m889 = r16.f1;
m890 = r16.f2;
m891 = r16.f3;
}
m902 = m893;
m897 = m888;
m898 = m889;
m899 = m890;
m900 = m891;
}
m911 = m902;
m906 = m897;
m907 = m898;
m908 = m899;
m909 = m900;
} else {
m911 = v188;
m906 = r15.f0;
m907 = r15.f1;
m908 = r15.f2;
m909 = r15.f3;
}
Fn_AllocFlagsScope_D1Ev((frame + 0x360), m911, m906, m907, m908, m909);
}
u32 v195 = At<u32>(a1, 0x10);
u32 t209 = (u32)(v195 - 0x1u);
m951 = (u64)t209;
}
tail37:;
Floats4f r18 = Fn_nn_os_9((u64)((u64)a1 + 0x70));
m955 = r18.f0;
m956 = r18.f1;
m957 = r18.f2;
m958 = r18.f3;
m962 = m951;
}
m964 = m955;
m965 = m956;
m966 = m957;
m967 = m958;
m971 = m962;
}
m1819 = m964;
m1820 = m965;
m1821 = m966;
m1822 = m967;
m1826 = m971;
goto tail124;
}
tail23:;
{
Fn_nn_os_1((u8*)a1 + 0x70);
Floats4f r20 = Fn_nn_os_2((u8*)a1 + 0x70);
u64 xj20_0 = JUNK_X(0);
u32 v196 = At<u32>(a1, 0x10);
u64 m1021;
u64 m1815;
if (v196 == 0) {
m1021 = xj20_0;
goto tail125;
}
{
u64 v197 = At<u64>(a1, 0x18);
u64 m1007;
u64 m997;
u64 m1019;
if ((u32)m95 == 0) {
u64 l28 = 0x0;
u64 l29 = v197;
for (;;) {
u32 v198 = At<u32>((void*)l29, 0x0);
if (v198 != t46) {
if ((u64)v196 == (u64)((u64)l28 + 0x1)) {
m1021 = xj20_0;
goto tail125;
} else {
u64 nl28 = (u64)((u64)l28 + 0x1);
u64 nl29 = (u64)((u64)l29 + 0x18);
l28 = nl28;
l29 = nl29;
continue;
}
} else {
m1007 = l28;
m997 = xj20_0;
goto tail126;
}
}
} else {
u32 v199 = (u32)At<u8>(frame, 0x38);
u32 v200 = At<u32>(frame, 0x3C);
u64 l30 = 0x0;
for (;;) {
u64 t210 = (u64)(l30 * 0x18ull);
u64 t211 = (u64)((u8*)v197) + t210;
u32 v201 = At<u32>((void*)t211, 0x0);
u64 m991;
if (v201 != t46) {
m991 = JUNK_X(0);
goto tail127;
} else {
u64 t212 = (u64)(v197 + l30 * 0x18ull);
u64 v202 = At<u64>((void*)t212, 0x8);
u32 v203 = (u32)At<u8>((void*)v202, 0x4);
if (v199 != v203) {
m991 = JUNK_X(0);
goto tail127;
} else {
u32 v204 = At<u32>((void*)v202, 0x8);
if (v200 != v204) {
m991 = JUNK_X(0);
goto tail127;
} else {
u32 v205 = At<u32>(frame, 0x40);
u32 v206 = At<u32>((void*)v202, 0xC);
if (v205 != v206) {
m991 = JUNK_X(0);
goto tail127;
} else {
u32 v207 = At<u32>(frame, 0x44);
u32 v208 = At<u32>((void*)v202, 0x10);
if (v207 != v208) {
m991 = JUNK_X(0);
goto tail127;
} else {
u64 m986;
u32 m985;
u64 l31 = 0x0;
u64 l32 = (u64)((u64)v202 + 0x2C);
u64 l33 = 0x1;
u64 l34 = (u64)(u64)(frame + 0x60);
for (;;) {
u32 v209 = At<u32>((void*)l34, -0x18);
u32 v210 = At<u32>((void*)l32, -0x18);
if (v209 != v210) {
m986 = l31;
m985 = v210;
break;
} else {
u32 v211 = At<u32>((void*)l34, -0x14);
u32 v212 = At<u32>((void*)l32, -0x14);
if (v211 == v212) {
u64 v213 = At<u64>(frame, 0x10);
u32 t213 = (u32)((l33 >= v213) ? 1 : 0);
if (v213 == l33) {
m986 = (u64)t213;
m985 = v212;
break;
} else {
u32 v214 = (u32)At<u8>((void*)l34, -0xC);
u32 v215 = (u32)At<u8>((void*)l32, -0xC);
if (v214 != v215) {
m986 = (u64)t213;
m985 = v215;
break;
} else {
u32 v216 = At<u32>((void*)l34, -0x8);
u32 v217 = At<u32>((void*)l32, -0x8);
if (v216 != v217) {
m986 = (u64)t213;
m985 = v217;
break;
} else {
u32 v218 = At<u32>((void*)l34, -0x4);
u32 v219 = At<u32>((void*)l32, -0x4);
if (v218 != v219) {
m986 = (u64)t213;
m985 = v219;
break;
} else {
u32 v220 = At<u32>((void*)l34, 0x0);
u32 v221 = At<u32>((void*)l32, 0x0);
if (v220 == v221) {
u64 nl31 = (u64)t213;
u64 nl32 = (u64)((u64)l32 + 0x1C);
u64 nl33 = (u64)((u64)l33 + 0x1);
u64 nl34 = (u64)((u64)l34 + 0x1C);
l31 = nl31;
l32 = nl32;
l33 = nl33;
l34 = nl34;
continue;
} else {
m986 = (u64)t213;
m985 = v221;
break;
}
}
}
}
}
} else {
m986 = l31;
m985 = v212;
break;
}
}
}
if ((((u32)m986 >> 0) & 1) != 0) {
m1007 = l30;
m997 = (u64)m985;
goto tail126;
} else {
m991 = (u64)m985;
goto tail127;
}
}
}
}
}
}
tail127:;
{
if ((u64)((u64)l30 + 0x1) == (u64)v196) {
m1021 = m991;
goto tail125;
} else {
l30 = (u64)((u64)l30 + 0x1);
continue;
}
}
}
}
tail126:;
{
if (!((u32)((u32)m1007 + 0x1u) != 0)) {
m1021 = m997;
goto tail125;
}
m1019 = m1007;
}
m1815 = m1019;
goto tail132;
}
tail125:;
{
u32 v222 = At<u32>(a1, 0x14);
u32 t214 = (u32)(v196 + 0x1u);
u32 m1048;
u32 m1049;
f32 m1033;
f32 m1034;
f32 m1035;
f32 m1036;
u64 m1037;
if (t214 > v222) {
u64 t215 = (u64)(s32)v222;
u64 t216 = (u64)(t215 + 0x10ull);
Floats4f r21 = Fn_Init22B6C((u8*)a1 + 0x10, t216, r20.f0, r20.f1, r20.f2, r20.f3);
u64 xj21_0 = JUNK_X(0);
u32 v223 = At<u32>(a1, 0x10);
u32 v224 = At<u32>(a1, 0x14);
m1048 = v223;
m1049 = v224;
m1033 = r21.f0;
m1034 = r21.f1;
m1035 = r21.f2;
m1036 = r21.f3;
m1037 = xj21_0;
} else {
m1048 = v196;
m1049 = v222;
m1033 = r20.f0;
m1034 = r20.f1;
m1035 = r20.f2;
m1036 = r20.f3;
m1037 = m1021;
}
u32 m1065;
u64 m1054;
if ((s32)m1048 >= (s32)m1049) {
u32 t217 = (u32)(m1049 << 1);
u32 t218 = (u32)((m1049 == 0x0u) ? 0x4u : t217);
u64 t219 = (u64)(s32)t218;
u64 r22 = ((u64 (*)(void*, u64, f32, f32, f32, f32))Fn_Init22B6C)((u8*)a1 + 0x10, t219, m1033, m1034, m1035, m1036);
u32 v225 = At<u32>(a1, 0x10);
m1065 = v225;
m1054 = r22;
} else {
m1065 = m1048;
m1054 = m1037;
}
u64 v226 = At<u64>(a1, 0x18);
u32 t220 = (u32)(m1065 + 0x1u);
At<u32>(a1, 0x10) = t220;
u64 t221 = (u64)(v226 + (u64)(s64)(s32)m1065 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t221, 0x0) = 0x0;
At<u64>((void*)t221, 0x8) = 0x0;
At<u32>((void*)t221, 0x10) = 0x0;
u64 v227 = (u64)(s32)At<u32>(a1, 0x10);
u64 v228 = At<u64>(a1, 0x18);
At<void*>(frame, 0x0) = (u8*)v227 - 0x1;
At<u64>(frame, 0x8) = v228;
u64 t222 = (u64)(v228 + (u64)((u64)v227 - 0x1) * 0x18ull);
At<u32>((void*)t222, 0x0) = t46;
At<u32>((void*)t222, 0x10) = (u32)m95;
if (!((u32)m95 == 0)) {
u64 r23 = Fn_nn_os_5(m1054);
u64 v229 = At<u64>(G_710182C3A0, 0);
u64 m1738;
u64 m1748;
u64 m1732;
u64 m1749;
u64 m1750;
if (v229 == r23) {
m1732 = JUNK_X(6);
goto tail133;
}
{
u64 v230 = At<u64>(G_710182C3A8, 0);
u64 m1703;
u64 m1713;
u64 m1714;
u64 m1715;
if (v230 == r23) {
u64 v231 = At<u64>(frame, 0x10);
m1703 = 0x1;
m1713 = v231;
m1714 = v230;
m1715 = v229;
} else {
u64 v232 = At<u64>(G_710182C3B0, 0);
u64 m1685;
u64 m1695;
u64 m1696;
u64 m1697;
if (v232 == r23) {
u64 v233 = At<u64>(frame, 0x10);
m1685 = 0x2;
m1695 = v233;
m1696 = v230;
m1697 = v229;
} else {
u64 v234 = At<u64>(G_710182C3B8, 0);
u64 m1667;
u64 m1677;
u64 m1678;
u64 m1679;
if (v234 == r23) {
u64 v235 = At<u64>(frame, 0x10);
m1667 = 0x3;
m1677 = v235;
m1678 = v230;
m1679 = v229;
} else {
u64 v236 = At<u64>(G_710182C3B8, 0x8);
u64 m1649;
u64 m1659;
u64 m1660;
u64 m1661;
if (v236 == r23) {
u64 v237 = At<u64>(frame, 0x10);
m1649 = 0x4;
m1659 = v237;
m1660 = v230;
m1661 = v229;
} else {
u64 v238 = At<u64>(G_710182C3C8, 0);
u64 m1631;
u64 m1641;
u64 m1642;
u64 m1643;
if (v238 == r23) {
u64 v239 = At<u64>(frame, 0x10);
m1631 = 0x5;
m1641 = v239;
m1642 = v230;
m1643 = v229;
} else {
u64 v240 = At<u64>(G_710182C3D0, 0);
u64 m1613;
u64 m1623;
u64 m1624;
u64 m1625;
if (v240 == r23) {
u64 v241 = At<u64>(frame, 0x10);
m1613 = 0x6;
m1623 = v241;
m1624 = v230;
m1625 = v229;
} else {
u64 v242 = At<u64>(G_710182C3D8, 0);
u64 m1595;
u64 m1605;
u64 m1606;
u64 m1607;
if (v242 == r23) {
u64 v243 = At<u64>(frame, 0x10);
m1595 = 0x7;
m1605 = v243;
m1606 = v230;
m1607 = v229;
} else {
u64 v244 = At<u64>(G_710182C3E0, 0);
u64 m1577;
u64 m1587;
u64 m1588;
u64 m1589;
if (v244 == r23) {
u64 v245 = At<u64>(frame, 0x10);
m1577 = 0x8;
m1587 = v245;
m1588 = v230;
m1589 = v229;
} else {
u64 v246 = At<u64>(G_710182C3E8, 0);
u64 m1559;
u64 m1569;
u64 m1570;
u64 m1571;
if (v246 == r23) {
u64 v247 = At<u64>(frame, 0x10);
m1559 = 0x9;
m1569 = v247;
m1570 = v230;
m1571 = v229;
} else {
u64 v248 = At<u64>(G_710182C3F0, 0);
u64 m1541;
u64 m1551;
u64 m1552;
u64 m1553;
if (v248 == r23) {
u64 v249 = At<u64>(frame, 0x10);
m1541 = 0xA;
m1551 = v249;
m1552 = v230;
m1553 = v229;
} else {
u64 v250 = At<u64>(G_710182C3F8, 0);
u64 m1523;
u64 m1533;
u64 m1534;
u64 m1535;
if (v250 == r23) {
u64 v251 = At<u64>(frame, 0x10);
m1523 = 0xB;
m1533 = v251;
m1534 = v230;
m1535 = v229;
} else {
u64 v252 = At<u64>(G_710182C400, 0);
u64 m1505;
u64 m1515;
u64 m1516;
u64 m1517;
if (v252 == r23) {
u64 v253 = At<u64>(frame, 0x10);
m1505 = 0xC;
m1515 = v253;
m1516 = v230;
m1517 = v229;
} else {
u64 v254 = At<u64>(G_710182C408, 0);
u64 m1487;
u64 m1497;
u64 m1498;
u64 m1499;
if (v254 == r23) {
u64 v255 = At<u64>(frame, 0x10);
m1487 = 0xD;
m1497 = v255;
m1498 = v230;
m1499 = v229;
} else {
u64 v256 = At<u64>(G_710182C410, 0);
u64 m1469;
u64 m1479;
u64 m1480;
u64 m1481;
if (v256 == r23) {
u64 v257 = At<u64>(frame, 0x10);
m1469 = 0xE;
m1479 = v257;
m1480 = v230;
m1481 = v229;
} else {
u64 v258 = At<u64>(G_710182C418, 0);
u64 m1452;
u64 m1461;
u64 m1462;
u64 m1463;
if (v258 == r23) {
u64 v259 = At<u64>(frame, 0x10);
m1452 = 0xF;
m1461 = v259;
m1462 = v230;
m1463 = v229;
} else {
u64 m1435;
u64 m1444;
u64 m1445;
u64 m1446;
u64 m1346;
u64 m1355;
u64 m1356;
if (v229 == 0) {
u64 m1126;
u64 m1135;
u64 m1136;
for (;;) {
u64 t223 = __atomic_load_n((u64*)(G_710182C3A0), __ATOMIC_ACQUIRE);
if (t223 == 0) {
u64 t224 = t223;
u32 t225 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A0), &t224, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t225 == 0) {
m1732 = (u64)t225;
goto tail133;
} else {
continue;
}
} else {
u64 v260 = At<u64>(G_710182C3A8, 0);
if (v260 != 0) {
goto tail135;
} else {
goto tail134;
}
tail135:;
{
u64 v261 = At<u64>(G_710182C3B0, 0);
u64 m1071;
if (v261 == 0) {
u64 m1067;
u32 m1068;
for (;;) {
u64 t226 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t226 != 0) {
m1071 = t226;
goto tail137;
} else {
u64 t227 = t226;
u32 t228 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t227, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t228 != 0) {
continue;
} else {
u64 v262 = At<u64>(frame, 0x10);
m1067 = v262;
m1068 = t228;
break;
}
}
}
m1126 = 0x2;
m1135 = m1067;
m1136 = (u64)m1068;
break;
} else {
m1071 = v260;
goto tail137;
}
tail137:;
{
u64 v263 = At<u64>(G_710182C3B8, 0);
if (v263 == 0) {
u64 m1072;
for (;;) {
u64 t229 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t229 != 0) {
goto tail139;
} else {
u64 t230 = t229;
u32 t231 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t230, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t231 != 0) {
continue;
} else {
u64 v264 = At<u64>(frame, 0x10);
m1072 = v264;
break;
}
}
}
m1126 = 0x3;
m1135 = m1072;
m1136 = m1071;
break;
} else {
goto tail139;
}
tail139:;
{
u64 v265 = At<u64>(G_710182C3B8, 0x8);
u64 v266 = At<u64>(frame, 0x10);
if (v265 == 0) {
for (;;) {
u64 t232 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t232 != 0) {
goto tail141;
} else {
u64 t233 = t232;
u32 t234 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t233, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t234 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0x4;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail141;
}
tail141:;
{
u64 v267 = At<u64>(G_710182C3C8, 0);
if (v267 == 0) {
for (;;) {
u64 t235 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t235 != 0) {
goto tail143;
} else {
u64 t236 = t235;
u32 t237 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t236, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t237 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0x5;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail143;
}
tail143:;
{
u64 v268 = At<u64>(G_710182C3D0, 0);
if (v268 == 0) {
for (;;) {
u64 t238 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t238 != 0) {
goto tail145;
} else {
u64 t239 = t238;
u32 t240 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t239, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t240 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0x6;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail145;
}
tail145:;
{
u64 v269 = At<u64>(G_710182C3D8, 0);
if (v269 == 0) {
for (;;) {
u64 t241 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t241 != 0) {
goto tail147;
} else {
u64 t242 = t241;
u32 t243 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t242, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t243 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0x7;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail147;
}
tail147:;
{
u64 v270 = At<u64>(G_710182C3E0, 0);
if (v270 == 0) {
for (;;) {
u64 t244 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t244 != 0) {
goto tail149;
} else {
u64 t245 = t244;
u32 t246 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t245, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t246 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0x8;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail149;
}
tail149:;
{
u64 v271 = At<u64>(G_710182C3E8, 0);
if (v271 == 0) {
for (;;) {
u64 t247 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t247 != 0) {
goto tail151;
} else {
u64 t248 = t247;
u32 t249 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t248, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t249 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0x9;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail151;
}
tail151:;
{
u64 v272 = At<u64>(G_710182C3F0, 0);
if (v272 == 0) {
for (;;) {
u64 t250 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t250 != 0) {
goto tail153;
} else {
u64 t251 = t250;
u32 t252 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t251, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t252 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0xA;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail153;
}
tail153:;
{
u64 v273 = At<u64>(G_710182C3F8, 0);
if (v273 == 0) {
for (;;) {
u64 t253 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t253 != 0) {
goto tail155;
} else {
u64 t254 = t253;
u32 t255 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t254, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t255 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0xB;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail155;
}
tail155:;
{
u64 v274 = At<u64>(G_710182C400, 0);
if (v274 == 0) {
for (;;) {
u64 t256 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t256 != 0) {
goto tail157;
} else {
u64 t257 = t256;
u32 t258 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t257, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t258 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0xC;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail157;
}
tail157:;
{
u64 v275 = At<u64>(G_710182C408, 0);
if (v275 == 0) {
for (;;) {
u64 t259 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t259 != 0) {
goto tail159;
} else {
u64 t260 = t259;
u32 t261 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t260, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t261 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0xD;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail159;
}
tail159:;
{
u64 v276 = At<u64>(G_710182C410, 0);
if (v276 == 0) {
for (;;) {
u64 t262 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t262 != 0) {
goto tail161;
} else {
u64 t263 = t262;
u32 t264 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t263, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t264 != 0) {
continue;
} else {
break;
}
}
}
m1126 = 0xE;
m1135 = v266;
m1136 = m1071;
break;
} else {
goto tail161;
}
tail161:;
{
u64 v277 = At<u64>(G_710182C418, 0);
if (v277 == 0) {
u32 m1121;
for (;;) {
u64 t265 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t265 != 0) {
m1121 = 0x0;
break;
} else {
u64 t266 = t265;
u32 t267 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t266, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t267 != 0) {
continue;
} else {
m1121 = 0x1;
break;
}
}
}
u64 t268 = (u64)((m1121 != 0x0u) ? 0xFull : ~0x0ull);
m1126 = t268;
m1135 = v266;
m1136 = m1071;
break;
} else {
m1126 = 0xFFFFFFFFFFFFFFFF;
m1135 = v266;
m1136 = m1071;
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
m1346 = m1126;
m1355 = m1135;
m1356 = m1136;
} else {
u64 m1330;
u64 m1339;
u64 m1340;
if (v230 == 0) {
goto tail134;
} else {
goto tail163;
}
tail163:;
{
u64 v278 = At<u64>(G_710182C3B0, 0);
u64 m1314;
u64 m1323;
u64 m1142;
u64 m1324;
if (!(v278 == 0)) {
m1142 = v230;
goto tail165;
}
{
u64 m1138;
u32 m1139;
for (;;) {
u64 t269 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t269 != 0) {
m1142 = t269;
goto tail165;
} else {
u64 t270 = t269;
u32 t271 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t270, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t271 != 0) {
continue;
} else {
u64 v279 = At<u64>(frame, 0x10);
m1138 = v279;
m1139 = t271;
break;
}
}
}
m1314 = 0x2;
m1323 = m1138;
m1324 = (u64)m1139;
goto tail166;
}
tail165:;
{
u64 v280 = At<u64>(G_710182C3B8, 0);
u64 m1299;
u64 m1308;
if (!(v280 == 0)) {
goto tail167;
}
{
u64 m1143;
for (;;) {
u64 t272 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t272 != 0) {
goto tail167;
} else {
u64 t273 = t272;
u32 t274 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t273, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t274 != 0) {
continue;
} else {
u64 v281 = At<u64>(frame, 0x10);
m1143 = v281;
break;
}
}
}
m1299 = 0x3;
m1308 = m1143;
goto tail168;
}
tail167:;
{
u64 v282 = At<u64>(G_710182C3B8, 0x8);
u64 v283 = At<u64>(frame, 0x10);
u64 m1285;
if (!(v282 == 0)) {
goto tail169;
}
{
for (;;) {
u64 t275 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t275 != 0) {
goto tail169;
} else {
u64 t276 = t275;
u32 t277 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t276, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t277 != 0) {
continue;
} else {
break;
}
}
}
m1285 = 0x4;
goto tail170;
}
tail169:;
{
u64 v284 = At<u64>(G_710182C3C8, 0);
u64 m1272;
if (!(v284 == 0)) {
goto tail171;
}
{
for (;;) {
u64 t278 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t278 != 0) {
goto tail171;
} else {
u64 t279 = t278;
u32 t280 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t279, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t280 != 0) {
continue;
} else {
break;
}
}
}
m1272 = 0x5;
goto tail172;
}
tail171:;
{
u64 v285 = At<u64>(G_710182C3D0, 0);
u64 m1260;
if (!(v285 == 0)) {
goto tail173;
}
{
for (;;) {
u64 t281 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t281 != 0) {
goto tail173;
} else {
u64 t282 = t281;
u32 t283 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t282, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t283 != 0) {
continue;
} else {
break;
}
}
}
m1260 = 0x6;
goto tail174;
}
tail173:;
{
u64 v286 = At<u64>(G_710182C3D8, 0);
u64 m1249;
if (!(v286 == 0)) {
goto tail175;
}
{
for (;;) {
u64 t284 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t284 != 0) {
goto tail175;
} else {
u64 t285 = t284;
u32 t286 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t285, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t286 != 0) {
continue;
} else {
break;
}
}
}
m1249 = 0x7;
goto tail176;
}
tail175:;
{
u64 v287 = At<u64>(G_710182C3E0, 0);
u64 m1238;
if (!(v287 == 0)) {
goto tail177;
}
{
for (;;) {
u64 t287 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t287 != 0) {
goto tail177;
} else {
u64 t288 = t287;
u32 t289 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t288, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t289 != 0) {
continue;
} else {
break;
}
}
}
m1238 = 0x8;
goto tail178;
}
tail177:;
{
u64 v288 = At<u64>(G_710182C3E8, 0);
u64 m1229;
if (!(v288 == 0)) {
goto tail179;
}
{
for (;;) {
u64 t290 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t290 != 0) {
goto tail179;
} else {
u64 t291 = t290;
u32 t292 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t291, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t292 != 0) {
continue;
} else {
break;
}
}
}
m1229 = 0x9;
goto tail180;
}
tail179:;
{
u64 v289 = At<u64>(G_710182C3F0, 0);
u64 m1221;
if (!(v289 == 0)) {
goto tail181;
}
{
for (;;) {
u64 t293 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t293 != 0) {
goto tail181;
} else {
u64 t294 = t293;
u32 t295 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t294, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t295 != 0) {
continue;
} else {
break;
}
}
}
m1221 = 0xA;
goto tail182;
}
tail181:;
{
u64 v290 = At<u64>(G_710182C3F8, 0);
u64 m1214;
if (!(v290 == 0)) {
goto tail183;
}
{
for (;;) {
u64 t296 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t296 != 0) {
goto tail183;
} else {
u64 t297 = t296;
u32 t298 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t297, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t298 != 0) {
continue;
} else {
break;
}
}
}
m1214 = 0xB;
goto tail184;
}
tail183:;
{
u64 v291 = At<u64>(G_710182C400, 0);
u64 m1208;
if (!(v291 == 0)) {
goto tail185;
}
{
for (;;) {
u64 t299 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t299 != 0) {
goto tail185;
} else {
u64 t300 = t299;
u32 t301 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t300, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t301 != 0) {
continue;
} else {
break;
}
}
}
m1208 = 0xC;
goto tail186;
}
tail185:;
{
u64 v292 = At<u64>(G_710182C408, 0);
u64 m1203;
if (!(v292 == 0)) {
goto tail187;
}
{
for (;;) {
u64 t302 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t302 != 0) {
goto tail187;
} else {
u64 t303 = t302;
u32 t304 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t303, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t304 != 0) {
continue;
} else {
break;
}
}
}
m1203 = 0xD;
goto tail188;
}
tail187:;
{
u64 v293 = At<u64>(G_710182C410, 0);
u64 m1198;
if (!(v293 == 0)) {
goto tail189;
}
{
for (;;) {
u64 t305 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t305 != 0) {
goto tail189;
} else {
u64 t306 = t305;
u32 t307 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t306, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t307 != 0) {
continue;
} else {
break;
}
}
}
m1198 = 0xE;
goto tail190;
}
tail189:;
{
u64 v294 = At<u64>(G_710182C418, 0);
u64 m1194;
if (v294 == 0) {
u32 m1192;
for (;;) {
u64 t308 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t308 != 0) {
m1192 = 0x0;
break;
} else {
u64 t309 = t308;
u32 t310 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t309, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t310 != 0) {
continue;
} else {
m1192 = 0x1;
break;
}
}
}
u64 t311 = (u64)((m1192 != 0x0u) ? 0xFull : ~0x0ull);
m1194 = t311;
} else {
m1194 = 0xFFFFFFFFFFFFFFFF;
}
m1198 = m1194;
}
tail190:;
m1203 = m1198;
}
tail188:;
m1208 = m1203;
}
tail186:;
m1214 = m1208;
}
tail184:;
m1221 = m1214;
}
tail182:;
m1229 = m1221;
}
tail180:;
m1238 = m1229;
}
tail178:;
m1249 = m1238;
}
tail176:;
m1260 = m1249;
}
tail174:;
m1272 = m1260;
}
tail172:;
m1285 = m1272;
}
tail170:;
m1299 = m1285;
m1308 = v283;
}
tail168:;
m1314 = m1299;
m1323 = m1308;
m1324 = m1142;
}
tail166:;
m1330 = m1314;
m1339 = m1323;
m1340 = m1324;
}
m1346 = m1330;
m1355 = m1339;
m1356 = m1340;
}
m1435 = m1346;
m1444 = m1355;
m1445 = m1356;
m1446 = v229;
goto tail191;
tail134:;
{
u64 m1418;
u64 m1427;
u64 m1428;
u64 m1429;
for (;;) {
u64 t312 = __atomic_load_n((u64*)(G_710182C3A8), __ATOMIC_ACQUIRE);
if (t312 != 0) {
u64 v295 = At<u64>(G_710182C3B0, 0);
u64 m1363;
if (v295 == 0) {
u64 m1359;
u32 m1360;
for (;;) {
u64 t313 = __atomic_load_n((u64*)(G_710182C3B0), __ATOMIC_ACQUIRE);
if (t313 != 0) {
m1363 = t313;
goto tail192;
} else {
u64 t314 = t313;
u32 t315 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B0), &t314, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t315 != 0) {
continue;
} else {
u64 v296 = At<u64>(frame, 0x10);
m1359 = v296;
m1360 = t315;
break;
}
}
}
m1418 = 0x2;
m1427 = m1359;
m1428 = (u64)m1360;
m1429 = t312;
break;
} else {
m1363 = (u64)(u64)G_710182C3A8;
goto tail192;
}
tail192:;
{
u64 v297 = At<u64>(G_710182C3B8, 0);
if (v297 == 0) {
u64 m1364;
for (;;) {
u64 t316 = __atomic_load_n((u64*)(G_710182C3B8), __ATOMIC_ACQUIRE);
if (t316 != 0) {
goto tail194;
} else {
u64 t317 = t316;
u32 t318 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8), &t317, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t318 != 0) {
continue;
} else {
u64 v298 = At<u64>(frame, 0x10);
m1364 = v298;
break;
}
}
}
m1418 = 0x3;
m1427 = m1364;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail194;
}
tail194:;
{
u64 v299 = At<u64>(G_710182C3B8, 0x8);
u64 v300 = At<u64>(frame, 0x10);
if (v299 == 0) {
for (;;) {
u64 t319 = __atomic_load_n((u64*)(G_710182C3B8 + 0x8), __ATOMIC_ACQUIRE);
if (t319 != 0) {
goto tail196;
} else {
u64 t320 = t319;
u32 t321 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3B8 + 0x8), &t320, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t321 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0x4;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail196;
}
tail196:;
{
u64 v301 = At<u64>(G_710182C3C8, 0);
if (v301 == 0) {
for (;;) {
u64 t322 = __atomic_load_n((u64*)(G_710182C3C8), __ATOMIC_ACQUIRE);
if (t322 != 0) {
goto tail198;
} else {
u64 t323 = t322;
u32 t324 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3C8), &t323, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t324 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0x5;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail198;
}
tail198:;
{
u64 v302 = At<u64>(G_710182C3D0, 0);
if (v302 == 0) {
for (;;) {
u64 t325 = __atomic_load_n((u64*)(G_710182C3D0), __ATOMIC_ACQUIRE);
if (t325 != 0) {
goto tail200;
} else {
u64 t326 = t325;
u32 t327 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D0), &t326, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t327 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0x6;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail200;
}
tail200:;
{
u64 v303 = At<u64>(G_710182C3D8, 0);
if (v303 == 0) {
for (;;) {
u64 t328 = __atomic_load_n((u64*)(G_710182C3D8), __ATOMIC_ACQUIRE);
if (t328 != 0) {
goto tail202;
} else {
u64 t329 = t328;
u32 t330 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3D8), &t329, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t330 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0x7;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail202;
}
tail202:;
{
u64 v304 = At<u64>(G_710182C3E0, 0);
if (v304 == 0) {
for (;;) {
u64 t331 = __atomic_load_n((u64*)(G_710182C3E0), __ATOMIC_ACQUIRE);
if (t331 != 0) {
goto tail204;
} else {
u64 t332 = t331;
u32 t333 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E0), &t332, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t333 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0x8;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail204;
}
tail204:;
{
u64 v305 = At<u64>(G_710182C3E8, 0);
if (v305 == 0) {
for (;;) {
u64 t334 = __atomic_load_n((u64*)(G_710182C3E8), __ATOMIC_ACQUIRE);
if (t334 != 0) {
goto tail206;
} else {
u64 t335 = t334;
u32 t336 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3E8), &t335, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t336 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0x9;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail206;
}
tail206:;
{
u64 v306 = At<u64>(G_710182C3F0, 0);
if (v306 == 0) {
for (;;) {
u64 t337 = __atomic_load_n((u64*)(G_710182C3F0), __ATOMIC_ACQUIRE);
if (t337 != 0) {
goto tail208;
} else {
u64 t338 = t337;
u32 t339 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F0), &t338, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t339 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0xA;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail208;
}
tail208:;
{
u64 v307 = At<u64>(G_710182C3F8, 0);
if (v307 == 0) {
for (;;) {
u64 t340 = __atomic_load_n((u64*)(G_710182C3F8), __ATOMIC_ACQUIRE);
if (t340 != 0) {
goto tail210;
} else {
u64 t341 = t340;
u32 t342 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3F8), &t341, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t342 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0xB;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail210;
}
tail210:;
{
u64 v308 = At<u64>(G_710182C400, 0);
if (v308 == 0) {
for (;;) {
u64 t343 = __atomic_load_n((u64*)(G_710182C400), __ATOMIC_ACQUIRE);
if (t343 != 0) {
goto tail212;
} else {
u64 t344 = t343;
u32 t345 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C400), &t344, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t345 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0xC;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail212;
}
tail212:;
{
u64 v309 = At<u64>(G_710182C408, 0);
if (v309 == 0) {
for (;;) {
u64 t346 = __atomic_load_n((u64*)(G_710182C408), __ATOMIC_ACQUIRE);
if (t346 != 0) {
goto tail214;
} else {
u64 t347 = t346;
u32 t348 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C408), &t347, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t348 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0xD;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail214;
}
tail214:;
{
u64 v310 = At<u64>(G_710182C410, 0);
if (v310 == 0) {
for (;;) {
u64 t349 = __atomic_load_n((u64*)(G_710182C410), __ATOMIC_ACQUIRE);
if (t349 != 0) {
goto tail216;
} else {
u64 t350 = t349;
u32 t351 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C410), &t350, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t351 != 0) {
continue;
} else {
break;
}
}
}
m1418 = 0xE;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
goto tail216;
}
tail216:;
{
u64 v311 = At<u64>(G_710182C418, 0);
if (v311 == 0) {
u32 m1413;
for (;;) {
u64 t352 = __atomic_load_n((u64*)(G_710182C418), __ATOMIC_ACQUIRE);
if (t352 != 0) {
m1413 = 0x0;
break;
} else {
u64 t353 = t352;
u32 t354 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C418), &t353, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t354 != 0) {
continue;
} else {
m1413 = 0x1;
break;
}
}
}
u64 t355 = (u64)((m1413 != 0x0u) ? 0xFull : ~0x0ull);
m1418 = t355;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
break;
} else {
m1418 = 0xFFFFFFFFFFFFFFFF;
m1427 = v300;
m1428 = m1363;
m1429 = t312;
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
u64 t356 = t312;
u32 t357 = (u32)!__atomic_compare_exchange_n((u64*)(G_710182C3A8), &t356, r23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
if (t357 != 0) {
continue;
} else {
u64 v312 = At<u64>(frame, 0x10);
m1418 = 0x1;
m1427 = v312;
m1428 = (u64)(u64)G_710182C3A8;
m1429 = (u64)t357;
break;
}
}
}
m1435 = m1418;
m1444 = m1427;
m1445 = m1428;
m1446 = m1429;
}
tail191:;
m1452 = m1435;
m1461 = m1444;
m1462 = m1445;
m1463 = m1446;
}
m1469 = m1452;
m1479 = m1461;
m1480 = m1462;
m1481 = m1463;
}
m1487 = m1469;
m1497 = m1479;
m1498 = m1480;
m1499 = m1481;
}
m1505 = m1487;
m1515 = m1497;
m1516 = m1498;
m1517 = m1499;
}
m1523 = m1505;
m1533 = m1515;
m1534 = m1516;
m1535 = m1517;
}
m1541 = m1523;
m1551 = m1533;
m1552 = m1534;
m1553 = m1535;
}
m1559 = m1541;
m1569 = m1551;
m1570 = m1552;
m1571 = m1553;
}
m1577 = m1559;
m1587 = m1569;
m1588 = m1570;
m1589 = m1571;
}
m1595 = m1577;
m1605 = m1587;
m1606 = m1588;
m1607 = m1589;
}
m1613 = m1595;
m1623 = m1605;
m1624 = m1606;
m1625 = m1607;
}
m1631 = m1613;
m1641 = m1623;
m1642 = m1624;
m1643 = m1625;
}
m1649 = m1631;
m1659 = m1641;
m1660 = m1642;
m1661 = m1643;
}
m1667 = m1649;
m1677 = m1659;
m1678 = m1660;
m1679 = m1661;
}
m1685 = m1667;
m1695 = m1677;
m1696 = m1678;
m1697 = m1679;
}
m1703 = m1685;
m1713 = m1695;
m1714 = m1696;
m1715 = m1697;
}
m1738 = m1703;
m1748 = m1713;
m1749 = m1714;
m1750 = m1715;
goto tail218;
}
tail133:;
{
u64 v313 = At<u64>(frame, 0x10);
m1738 = 0x0;
m1748 = v313;
m1749 = m1732;
m1750 = v229;
}
tail218:;
u64 t358 = (u64)((u64)(u64)G_710182C3A0 + (m1738 << 1));
u32 v314 = (u32)At<u16>((void*)t358, 0x80);
At<u16>((void*)t358, 0x80) = 0x100;
u64 t359 = (u64)(m1748 << 5);
u64 t360 = (u64)(t359 - (m1748 << 2));
At<u16>(frame, 0x360) = (u16)v314;
u64 r24 = Fn_AllocTagged(t360, 0x0, 0x1, 0x8, G_71013B3A56, 0x0, m1749, m1750, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
Floats4f r25 = Fn_CopyMemory(r24, (frame + 0x34), t360);
u64 v315 = At<u64>(frame, 0x0);
u64 v316 = At<u64>(frame, 0x8);
u64 t361 = (u64)(v316 + v315 * 0x18ull);
u64 v317 = At<u64>((void*)t361, 0x8);
u64 m1775;
f32 m1770;
f32 m1771;
f32 m1772;
f32 m1773;
if (v317 != r24) {
At<u64>((void*)t361, 0x8) = r24;
u64 m1766;
f32 m1761;
f32 m1762;
f32 m1763;
f32 m1764;
if (v317 == 0) {
m1766 = v317;
m1761 = r25.f0;
m1762 = r25.f1;
m1763 = r25.f2;
m1764 = r25.f3;
} else {
u64 v318 = At<u64>(G_710182C348, 0x10);
u64 v319 = At<u64>(G_710182C348, 0);
u64 t362 = (u64)(v317 - v319);
u64 t363 = (u64)(t362 >> 17);
u64 t364 = (u64)(t363 & 0x7FFFFFFFFFF8ull);
u64 t365 = (u64)((u8*)v318) + t364;
u64 v320 = At<u64>((void*)t365, 0x0);
u64 v321 = At<u64>(G_710182C368, 0);
u64 t366 = (u64)((v320 == 0x0ull) ? v321 : v320);
u64 m1757;
f32 m1752;
f32 m1753;
f32 m1754;
f32 m1755;
if (t366 == 0) {
m1757 = v317;
m1752 = r25.f0;
m1753 = r25.f1;
m1754 = r25.f2;
m1755 = r25.f3;
} else {
u64 v322 = At<u64>((void*)t366, 0x0);
u64 v323 = At<u64>((void*)v322, 0x30);
Floats4f r26 = ((Floats4f (*)(u64, u64))v323)(t366, v317);
u64 xj26_1 = JUNK_X(1);
m1757 = xj26_1;
m1752 = r26.f0;
m1753 = r26.f1;
m1754 = r26.f2;
m1755 = r26.f3;
}
m1766 = m1757;
m1761 = m1752;
m1762 = m1753;
m1763 = m1754;
m1764 = m1755;
}
m1775 = m1766;
m1770 = m1761;
m1771 = m1762;
m1772 = m1763;
m1773 = m1764;
} else {
m1775 = v317;
m1770 = r25.f0;
m1771 = r25.f1;
m1772 = r25.f2;
m1773 = r25.f3;
}
Fn_AllocFlagsScope_D1Ev((frame + 0x360), m1775, m1770, m1771, m1772, m1773);
}
u32 v324 = At<u32>(a1, 0x10);
u32 t367 = (u32)(v324 - 0x1u);
m1815 = (u64)t367;
}
tail132:;
Floats4f r28 = Fn_nn_os_9((u64)((u64)a1 + 0x70));
m1819 = r28.f0;
m1820 = r28.f1;
m1821 = r28.f2;
m1822 = r28.f3;
m1826 = m1815;
}
tail124:;
u64 v325 = (u64)(s32)At<u32>(a1, 0x20);
u64 v326 = (u64)(s32)At<u32>(a1, 0x24);
u64 m1838;
f32 m1829;
f32 m1830;
f32 m1831;
f32 m1832;
if ((u64)((u64)v325 + 0x1) > v326) {
u64 t368 = (u64)(v326 << 1);
u64 t369 = (u64)((t368 > 0x1ull) ? t368 : 0x0ull + 1);
u64 l35 = t369;
for (;;) {
u64 t370 = (u64)(l35 << 1);
if (l35 < (u64)((u64)v325 + 0x1)) {
l35 = t370;
continue;
} else {
break;
}
}
Floats4f r29 = Fn_710000F3B0((u8*)a1 + 0x20, l35, m1819, m1820, m1821, m1822);
Floats4f r30 = Fn_710000F428((u8*)a1 + 0x30, l35, r29.f0, r29.f1, r29.f2, r29.f3);
u32 v327 = At<u32>(a1, 0x20);
m1838 = (u64)v327;
m1829 = r30.f0;
m1830 = r30.f1;
m1831 = r30.f2;
m1832 = r30.f3;
} else {
m1838 = v325;
m1829 = m1819;
m1830 = m1820;
m1831 = m1821;
m1832 = m1822;
}
u64 v328 = At<u64>(a1, 0x28);
u64 m1853;
u64 m1852;
if ((s32)(u32)m1838 < (s32)0x1u) {
m1853 = v328;
m1852 = 0x0;
} else {
u64 m1848;
u32 m1847;
u64 l36 = (u64)(u32)m1838;
u64 l37 = 0x0;
u64 l38 = v328;
for (;;) {
u64 t371 = (u64)(l36 >> 1);
u64 t372 = (u64)(l38 + (t371 << 3));
u32 v329 = At<u32>((void*)t372, 0x0);
u64 m1841;
u64 m1843;
u32 m1840;
u32 m1842;
if (v329 < (u32)a2) {
m1840 = v329;
goto tail219;
}
{
u32 m1839;
if (v329 != (u32)a2) {
m1839 = v329;
} else {
u32 v330 = At<u32>((void*)t372, 0x4);
if (v330 < (u32)a3) {
m1840 = v330;
goto tail219;
}
m1839 = v330;
}
m1841 = t371;
m1843 = l38;
m1842 = m1839;
goto tail220;
}
tail219:;
{
u64 t373 = (u64)(~t371);
u64 t374 = (u64)(t372 + 0x8ull);
u64 t375 = (u64)(l36 + t373);
m1841 = t375;
m1843 = t374;
m1842 = m1840;
}
tail220:;
if ((s64)m1841 <= (s64)0x0ull) {
m1848 = m1843;
m1847 = m1842;
break;
} else {
u64 nl36 = m1841;
u64 nl37 = m1841;
u64 nl38 = m1843;
l36 = nl36;
l37 = nl37;
l38 = nl38;
continue;
}
}
m1853 = m1848;
m1852 = (u64)m1847;
}
u64 v331 = (u64)(s32)At<u32>(a1, 0x24);
u64 t376 = (u64)(m1853 - v328);
u64 v332 = At<u64>(a1, 0x38);
u64 t377 = (u64)((s64)t376 >> 3);
u64 t378 = (u64)(s32)(u32)m1838;
u64 t379 = (u64)(t378 + 0x1ull);
f32 m1880;
f32 m1881;
f32 m1882;
f32 m1883;
if (t379 > v331) {
u32 t380 = (u32)((u32)v331 << 1);
u32 t381 = (u32)(((u32)v331 == 0x0u) ? 0x4u : t380);
u64 t382 = (u64)(s32)t381;
u64 l39 = t382;
for (;;) {
u64 t383 = (u64)(l39 << 1);
if (l39 < t379) {
l39 = t383;
continue;
} else {
break;
}
}
u64 t384 = (u64)(l39 << 3);
At<u64>(frame, 0x10) = l39;
Floats4f r31 = Fn_7100022C90((frame + 0x360), t384, m1829, m1830, m1831, m1832);
u64 v333 = At<u64>(a1, 0x28);
u64 t385 = (u64)(m1853 - v333);
u64 v334 = At<u64>(frame, 0x360);
u64 t386 = (u64)((s64)t385 >> 3);
u64 m1860;
if ((s64)t385 < (s64)0x1ull) {
m1860 = 0x0;
} else {
u64 t387 = (u64)(((s64)t386 > (s64)0x1ull) ? t386 : 0x0ull + 1);
u64 t388 = (u64)(t387 << 3);
u64 l40 = 0x0;
for (;;) {
u64 v335 = At<u64>(a1, 0x28);
u64 t389 = (u64)((u8*)v335) + l40;
u64 v336 = At<u64>((void*)t389, 0x0);
u64 t390 = (u64)((u8*)v334) + l40;
At<u64>((void*)t390, 0x0) = v336;
if (t388 != (u64)((u64)l40 + 0x8)) {
l40 = (u64)((u64)l40 + 0x8);
continue;
} else {
break;
}
}
m1860 = t387;
}
u64 v337 = At<u64>(frame, 0x18);
u64 v338 = At<u64>(frame, 0x20);
u64 t391 = (u64)(v338 | (v337 << 32));
u64 t392 = (u64)((u8*)v334) + (m1860 << 3);
At<u64>((void*)t392, 0x0) = t391;
u64 v339 = (u64)(s32)At<u32>(a1, 0x20);
if (!(t386 >= v339)) {
u64 t393 = (u64)(v334 + (m1860 << 3));
u64 t394 = (u64)(t393 + 0x8ull);
u64 l41 = t386;
u64 l42 = t394;
for (;;) {
u64 v340 = At<u64>(a1, 0x28);
u64 t395 = (u64)((u8*)v340) + (l41 << 3);
u64 v341 = At<u64>((void*)t395, 0x0);
At<u64>((void*)l42, 0x0) = v341;
u64 v342 = (u64)(s32)At<u32>(a1, 0x20);
if ((u64)((u64)l41 + 0x1) < v342) {
u64 nl41 = (u64)((u64)l41 + 0x1);
u64 nl42 = (u64)((u64)l42 + 0x8);
l41 = nl41;
l42 = nl42;
continue;
} else {
break;
}
}
}
u64 v343 = At<u64>(a1, 0x28);
Floats4f r32 = Fn_Free(v343, 0x0, r31.f0, r31.f1, r31.f2, r31.f3);
u32 v344 = At<u32>(a1, 0x20);
At<u64>(a1, 0x28) = v334;
u32 t396 = (u32)(v344 + 0x1u);
u64 v345 = At<u64>(frame, 0x10);
At<u32>(a1, 0x20) = t396;
At<u32>(a1, 0x24) = (u32)v345;
m1880 = r32.f0;
m1881 = r32.f1;
m1882 = r32.f2;
m1883 = r32.f3;
} else {
u64 t397 = (u64)(~t377);
u64 t398 = (u64)(t397 + t378);
if (!((s64)(u64)(t397 + t378) < 0)) {
u32 t399 = (u32)((u32)t378 - (u32)t377);
u64 m1867;
if (((t399 >> 0) & 1) == 0) {
m1867 = t398;
} else {
u64 v346 = At<u64>(a1, 0x28);
u64 t400 = (u64)(v328 + (t377 << 3));
u64 t401 = (u64)(t400 + 0x8ull);
u64 t402 = (u64)(v346 + (t378 << 3));
u64 v347 = At<u64>((void*)t402, -0x8);
u64 t403 = (u64)((u8*)t401) + (t398 << 3);
At<u64>((void*)t403, 0x0) = v347;
u64 t404 = (u64)(t398 - 0x1ull);
m1867 = t404;
}
if (!(t398 == 0)) {
u64 t405 = (u64)(t377 << 3);
u64 t406 = (u64)(t405 + (m1867 << 3));
u64 t407 = (u64)(t406 + v328);
u64 t408 = (u64)(t407 + 0x8ull);
u64 l43 = t408;
u64 l44 = m1852;
u64 l45 = m1867;
for (;;) {
u64 v348 = At<u64>(a1, 0x28);
u64 t409 = (u64)(l45 << 3);
u64 t410 = (u64)(v348 + t405);
u64 t411 = (u64)((u8*)t410) + t409;
u64 v349 = At<u64>((void*)t411, 0x0);
u64 t412 = (u64)(t405 + t409);
At<u64>((void*)l43, 0x0) = v349;
u64 v350 = At<u64>(a1, 0x28);
u64 t413 = (u64)(v350 + t412);
u64 v351 = At<u64>((void*)t413, -0x8);
At<u64>((void*)l43, -0x8) = v351;
if ((u64)((u64)((u64)l45 - 0x2) + 0x1ull) != 0) {
u64 nl43 = (u64)((u64)l43 - 0x10);
u64 nl44 = t412;
u64 nl45 = (u64)((u64)l45 - 0x2);
l43 = nl43;
l44 = nl44;
l45 = nl45;
continue;
} else {
break;
}
}
}
}
u64 v352 = At<u64>(frame, 0x18);
u64 v353 = At<u64>(frame, 0x20);
u64 t414 = (u64)(v353 | (v352 << 32));
u64 t415 = (u64)((u8*)v328) + (t377 << 3);
At<u64>((void*)t415, 0x0) = t414;
u32 v354 = At<u32>(a1, 0x20);
u32 t416 = (u32)(v354 + 0x1u);
At<u32>(a1, 0x20) = t416;
m1880 = m1829;
m1881 = m1830;
m1882 = m1831;
m1883 = m1832;
}
u64 v355 = (u64)(s32)At<u32>(a1, 0x30);
u64 v356 = (u64)(s32)At<u32>(a1, 0x34);
u64 t417 = (u64)(v332 + (t377 << 2));
u64 m1929;
if ((u64)((u64)v355 + 0x1) > v356) {
u32 t418 = (u32)((u32)v356 << 1);
u32 t419 = (u32)(((u32)v356 == 0x0u) ? 0x4u : t418);
u64 t420 = (u64)(s32)t419;
u64 l46 = t420;
for (;;) {
u64 t421 = (u64)(l46 << 1);
if (l46 < (u64)((u64)v355 + 0x1)) {
l46 = t421;
continue;
} else {
break;
}
}
u64 t422 = (u64)(l46 << 2);
Floats4f r33 = Fn_7100022D00((frame + 0x360), t422, m1880, m1881, m1882, m1883);
u64 v357 = At<u64>(a1, 0x38);
u64 t423 = (u64)(t417 - v357);
u64 v358 = At<u64>(frame, 0x360);
u64 t424 = (u64)((s64)t423 >> 2);
u64 m1898;
if ((s64)t423 < (s64)0x1ull) {
m1898 = 0x0;
} else {
u64 t425 = (u64)(((s64)t424 > (s64)0x1ull) ? t424 : 0x0ull + 1);
u64 t426 = (u64)(t425 << 2);
u64 l47 = 0x0;
for (;;) {
u64 v359 = At<u64>(a1, 0x38);
u64 t427 = (u64)((u8*)v359) + l47;
u32 v360 = At<u32>((void*)t427, 0x0);
u64 t428 = (u64)((u8*)v358) + l47;
At<u32>((void*)t428, 0x0) = v360;
if (t426 != (u64)((u64)l47 + 0x4)) {
l47 = (u64)((u64)l47 + 0x4);
continue;
} else {
break;
}
}
m1898 = t425;
}
u64 t429 = (u64)((u8*)v358) + (m1898 << 2);
At<u32>((void*)t429, 0x0) = (u32)m1826;
u64 v361 = (u64)(s32)At<u32>(a1, 0x30);
if (!(t424 >= v361)) {
u64 t430 = (u64)(v358 + (m1898 << 2));
u64 t431 = (u64)(t430 + 0x4ull);
u64 l48 = t424;
u64 l49 = t431;
for (;;) {
u64 v362 = At<u64>(a1, 0x38);
u64 t432 = (u64)((u8*)v362) + (l48 << 2);
u32 v363 = At<u32>((void*)t432, 0x0);
At<u32>((void*)l49, 0x0) = v363;
u64 v364 = (u64)(s32)At<u32>(a1, 0x30);
if ((u64)((u64)l48 + 0x1) < v364) {
u64 nl48 = (u64)((u64)l48 + 0x1);
u64 nl49 = (u64)((u64)l49 + 0x4);
l48 = nl48;
l49 = nl49;
continue;
} else {
break;
}
}
}
u64 v365 = At<u64>(a1, 0x38);
Fn_Free(v365, 0x0, r33.f0, r33.f1, r33.f2, r33.f3);
u32 v366 = At<u32>(a1, 0x30);
At<u64>(a1, 0x38) = v358;
u32 t433 = (u32)(v366 + 0x1u);
u64 v367 = At<u64>(frame, 0x28);
At<u32>(a1, 0x30) = t433;
At<u32>(a1, 0x34) = (u32)l46;
m1929 = v367;
} else {
u64 v368 = At<u64>(a1, 0x38);
u64 t434 = (u64)(t417 - v368);
u64 v369 = At<u64>(frame, 0x28);
u64 t435 = (u64)((s64)t434 >> 2);
u64 t436 = (u64)(~t435);
u64 t437 = (u64)(t436 + v355);
if (!((s64)(u64)(t436 + v355) < 0)) {
u32 t438 = (u32)((u32)v355 - (u32)t435);
u64 m1903;
if (((t438 >> 0) & 1) == 0) {
m1903 = t437;
} else {
u64 v370 = At<u64>(a1, 0x38);
u64 t439 = (u64)(v368 + (t435 << 2));
u64 t440 = (u64)(t439 + 0x4ull);
u64 t441 = (u64)(v370 + (v355 << 2));
u32 v371 = At<u32>((void*)t441, -0x4);
u64 t442 = (u64)((u8*)t440) + (t437 << 2);
At<u32>((void*)t442, 0x0) = v371;
u64 t443 = (u64)(t437 - 0x1ull);
m1903 = t443;
}
if (!(t437 == 0)) {
u64 t444 = (u64)(t435 << 2);
u64 t445 = (u64)(t444 + (m1903 << 2));
u64 t446 = (u64)(t445 + v368);
u64 t447 = (u64)(t446 + 0x4ull);
u64 l50 = m1903;
u64 l51 = t447;
u64 l52 = 0x0;
for (;;) {
u64 v372 = At<u64>(a1, 0x38);
u64 t448 = (u64)(l50 << 2);
u64 t449 = (u64)(v372 + t444);
u64 t450 = (u64)((u8*)t449) + t448;
u32 v373 = At<u32>((void*)t450, 0x0);
u64 t451 = (u64)(t444 + t448);
At<u32>((void*)l51, 0x0) = v373;
u64 v374 = At<u64>(a1, 0x38);
u64 t452 = (u64)(v374 + t451);
u32 v375 = At<u32>((void*)t452, -0x4);
At<u32>((void*)l51, -0x4) = v375;
if ((u64)((u64)((u64)l50 - 0x2) + 0x1ull) != 0) {
u64 nl50 = (u64)((u64)l50 - 0x2);
u64 nl51 = (u64)((u64)l51 - 0x8);
u64 nl52 = t451;
l50 = nl50;
l51 = nl51;
l52 = nl52;
continue;
} else {
break;
}
}
}
}
u64 t453 = (u64)((u8*)v368) + (t435 << 2);
At<u32>((void*)t453, 0x0) = (u32)m1826;
u32 v376 = At<u32>(a1, 0x30);
u32 t454 = (u32)(v376 + 0x1u);
At<u32>(a1, 0x30) = t454;
m1929 = v369;
}
m1944 = m1929;
m1946 = m1826;
}
m1963 = m1944;
m1965 = m1946;
}
tail22:;
Floats4f r35 = Fn_nn_os_9(m1963);
u64 xj35_1 = JUNK_X(1);
m1971 = r35.f0;
m1972 = r35.f1;
m1973 = r35.f2;
m1974 = r35.f3;
m1976 = xj35_1;
m1979 = m1965;
}
tail14:;
u32 v377 = self->mUnk10;
u32 v378 = self->mUnk14;
u64 t455 = (u64)(s32)v378;
u64 t456 = (u64)(s32)v377;
u64 t457 = (u64)(t456 + 0x1ull);
f32 m2051;
f32 m2052;
f32 m2053;
f32 m2054;
u64 m2056;
u64 m2060;
if (t457 > t455) {
u32 t458 = (u32)((u32)t455 << 1);
u32 t459 = (u32)((t458 > 0x1u) ? t458 : 0x0u + 1);
u64 t460 = (u64)(s32)t459;
u64 l53 = t460;
for (;;) {
u64 t461 = (u64)(l53 << 1);
if (l53 < t457) {
l53 = t461;
continue;
} else {
break;
}
}
f32 m2038;
f32 m2039;
f32 m2040;
f32 m2041;
u64 m2043;
u64 m2047;
if (l53 <= t455) {
m2038 = m1971;
m2039 = m1972;
m2040 = m1973;
m2041 = m1974;
m2043 = m1976;
m2047 = 0x0;
} else {
u64 t462 = (u64)(l53 << 3);
u32 m1995;
u64 m1994;
u64 m1993;
f32 m1984;
f32 m1985;
f32 m1986;
f32 m1987;
if (t462 == 0) {
m1995 = v377;
m1994 = t456;
m1993 = 0x0;
m1984 = m1971;
m1985 = m1972;
m1986 = m1973;
m1987 = m1974;
} else {
u64 r36 = Fn__ZnamPKcPv(t462, G_71013B3A56, 0x0, m1971, m1972, m1973, m1974);
u32 v379 = self->mUnk10;
u64 t463 = (u64)(s32)v379;
m1995 = v379;
m1994 = t463;
m1993 = r36;
m1984 = JUNK_S(0);
m1985 = JUNK_S(1);
m1986 = JUNK_S(2);
m1987 = JUNK_S(3);
}
u64 v380 = self->mUnk18;
u64 m2007;
u64 m2011;
if (m1995 == 0) {
m2007 = v380;
m2011 = 0x0;
} else {
u64 t464 = (u64)(m1994 & 0x3ull);
u64 t465 = (u64)((u64)((u64)m1994 - 0x1) & 0x1FFFFFFFFFFFFFFFull);
u64 m1998;
u64 m2001;
u64 m2000;
if ((u64)(m1994 & 0x3ull) == 0) {
m1998 = v380;
m2001 = m1993;
m2000 = 0x0;
} else {
u64 m1997;
u64 l54 = v380;
u64 l55 = t464;
u64 l56 = m1993;
for (;;) {
u64 v381 = At<u64>((void*)l54, 0x0);
u64 t466 = (u64)(l55 - 0x1ull);
At<u64>((void*)l56, 0x0) = v381;
if (l55 != 0x1ull) {
u64 nl54 = (u64)((u64)l54 + 0x8);
u64 nl55 = t466;
u64 nl56 = (u64)((u64)l56 + 0x8);
l54 = nl54;
l55 = nl55;
l56 = nl56;
continue;
} else {
m1997 = v381;
break;
}
}
m1998 = (u64)((u64)l54 + 0x8);
m2001 = (u64)((u64)l56 + 0x8);
m2000 = m1997;
}
if (!(t465 < 0x3ull)) {
u64 t467 = (u64)(v380 + (m1994 << 3));
u64 l57 = m1998;
u64 l58 = m2001;
for (;;) {
u64 v382 = At<u64>((void*)l57, 0x0);
At<u64>((void*)l58, 0x0) = v382;
u64 v383 = At<u64>((void*)l57, 0x8);
At<u64>((void*)l58, 0x8) = v383;
u64 v384 = At<u64>((void*)l57, 0x10);
At<u64>((void*)l58, 0x10) = v384;
u64 v385 = At<u64>((void*)l57, 0x18);
At<u64>((void*)l58, 0x18) = v385;
if ((u64)((u64)l57 + 0x20) != t467) {
u64 nl57 = (u64)((u64)l57 + 0x20);
u64 nl58 = (u64)((u64)l58 + 0x20);
l57 = nl57;
l58 = nl58;
continue;
} else {
break;
}
}
}
u64 v386 = self->mUnk18;
m2007 = v386;
m2011 = m2000;
}
f32 m2026;
f32 m2027;
f32 m2028;
f32 m2029;
u64 m2031;
u64 m2035;
if (m2007 != 0) {
u64 v387 = At<u64>(G_710182C348, 0x10);
u64 v388 = At<u64>(G_710182C348, 0);
u64 t468 = (u64)(m2007 - v388);
u64 t469 = (u64)(t468 >> 17);
u64 t470 = (u64)(t469 & 0x7FFFFFFFFFF8ull);
u64 t471 = (u64)((u8*)v387) + t470;
u64 v389 = At<u64>((void*)t471, 0x0);
u64 v390 = At<u64>(G_710182C368, 0);
u64 t472 = (u64)((v389 == 0x0ull) ? v390 : v389);
f32 m2014;
f32 m2015;
f32 m2016;
f32 m2017;
u64 m2019;
u64 m2023;
if (t472 == 0) {
m2014 = m1984;
m2015 = m1985;
m2016 = m1986;
m2017 = m1987;
m2019 = m2007;
m2023 = m2011;
} else {
u64 v391 = At<u64>((void*)t472, 0x0);
u64 v392 = At<u64>((void*)v391, 0x30);
Floats4f r37 = ((Floats4f (*)(u64, u64))v392)(t472, m2007);
u64 xj37_1 = JUNK_X(1);
m2014 = r37.f0;
m2015 = r37.f1;
m2016 = r37.f2;
m2017 = r37.f3;
m2019 = xj37_1;
m2023 = 0x0;
}
m2026 = m2014;
m2027 = m2015;
m2028 = m2016;
m2029 = m2017;
m2031 = m2019;
m2035 = m2023;
} else {
m2026 = m1984;
m2027 = m1985;
m2028 = m1986;
m2029 = m1987;
m2031 = m2007;
m2035 = m2011;
}
self->mUnk18 = m1993;
self->mUnk14 = (u32)l53;
m2038 = m2026;
m2039 = m2027;
m2040 = m2028;
m2041 = m2029;
m2043 = m2031;
m2047 = m2035;
}
m2051 = m2038;
m2052 = m2039;
m2053 = m2040;
m2054 = m2041;
m2056 = m2043;
m2060 = m2047;
} else {
m2051 = m1971;
m2052 = m1972;
m2053 = m1973;
m2054 = m1974;
m2056 = m1976;
m2060 = 0x0;
}
u32 v393 = self->mUnk20;
u32 v394 = self->mUnk24;
u64 t473 = (u64)(s32)v394;
u64 t474 = (u64)(s32)v393;
u64 t475 = (u64)(t474 + 0x1ull);
u64 m2140;
f32 m2134;
f32 m2135;
f32 m2136;
f32 m2137;
u64 m2139;
u64 m2143;
if (t475 > t473) {
u32 t476 = (u32)((u32)t473 << 1);
u32 t477 = (u32)((t476 > 0x1u) ? t476 : 0x0u + 1);
u64 t478 = (u64)(s32)t477;
u64 l59 = t478;
for (;;) {
u64 t479 = (u64)(l59 << 1);
if (l59 < t475) {
l59 = t479;
continue;
} else {
break;
}
}
u64 m2127;
f32 m2121;
f32 m2122;
f32 m2123;
f32 m2124;
u64 m2126;
u64 m2130;
if (l59 <= t473) {
m2127 = t473;
m2121 = m2051;
m2122 = m2052;
m2123 = m2053;
m2124 = m2054;
m2126 = m2056;
m2130 = m2060;
} else {
u64 t480 = (u64)(l59 << 2);
u32 m2078;
u64 m2077;
u64 m2076;
u64 m2072;
f32 m2066;
f32 m2067;
f32 m2068;
f32 m2069;
u64 m2075;
if (t480 == 0) {
m2078 = v393;
m2077 = t474;
m2076 = 0x0;
m2072 = t473;
m2066 = m2051;
m2067 = m2052;
m2068 = m2053;
m2069 = m2054;
m2075 = m2060;
} else {
u64 r38 = Fn__ZnamPKcPv(t480, G_71013B3A56, 0x0, m2051, m2052, m2053, m2054);
u32 v395 = self->mUnk20;
u64 t481 = (u64)(s32)v395;
m2078 = v395;
m2077 = t481;
m2076 = r38;
m2072 = 0x0;
m2066 = JUNK_S(0);
m2067 = JUNK_S(1);
m2068 = JUNK_S(2);
m2069 = JUNK_S(3);
m2075 = 0x0;
}
u64 v396 = self->mUnk28;
u64 m2090;
u64 m2091;
u64 m2094;
if (m2078 == 0) {
m2090 = v396;
m2091 = m2072;
m2094 = m2075;
} else {
u64 t482 = (u64)(m2077 & 0x3ull);
u64 t483 = (u64)((u64)((u64)m2077 - 0x1) & 0x3FFFFFFFFFFFFFFFull);
u64 m2081;
u64 m2084;
u64 m2083;
if ((u64)(m2077 & 0x3ull) == 0) {
m2081 = v396;
m2084 = m2076;
m2083 = m2075;
} else {
u32 m2080;
u64 l60 = v396;
u64 l61 = t482;
u64 l62 = m2076;
for (;;) {
u32 v397 = At<u32>((void*)l60, 0x0);
u64 t484 = (u64)(l61 - 0x1ull);
At<u32>((void*)l62, 0x0) = v397;
if (l61 != 0x1ull) {
u64 nl60 = (u64)((u64)l60 + 0x4);
u64 nl61 = t484;
u64 nl62 = (u64)((u64)l62 + 0x4);
l60 = nl60;
l61 = nl61;
l62 = nl62;
continue;
} else {
m2080 = v397;
break;
}
}
m2081 = (u64)((u64)l60 + 0x4);
m2084 = (u64)((u64)l62 + 0x4);
m2083 = (u64)m2080;
}
u64 m2086;
if (t483 < 0x3ull) {
m2086 = m2081;
} else {
u64 t485 = (u64)(v396 + (m2077 << 2));
u64 l63 = m2081;
u64 l64 = m2084;
for (;;) {
u32 v398 = At<u32>((void*)l63, 0x0);
At<u32>((void*)l64, 0x0) = v398;
u32 v399 = At<u32>((void*)l63, 0x4);
At<u32>((void*)l64, 0x4) = v399;
u32 v400 = At<u32>((void*)l63, 0x8);
At<u32>((void*)l64, 0x8) = v400;
u32 v401 = At<u32>((void*)l63, 0xC);
At<u32>((void*)l64, 0xC) = v401;
if ((u64)((u64)l63 + 0x10) != t485) {
u64 nl63 = (u64)((u64)l63 + 0x10);
u64 nl64 = (u64)((u64)l64 + 0x10);
l63 = nl63;
l64 = nl64;
continue;
} else {
break;
}
}
m2086 = (u64)((u64)l63 + 0x10);
}
u64 v402 = self->mUnk28;
m2090 = v402;
m2091 = m2086;
m2094 = m2083;
}
u64 m2115;
f32 m2109;
f32 m2110;
f32 m2111;
f32 m2112;
u64 m2114;
u64 m2118;
if (m2090 != 0) {
u64 v403 = At<u64>(G_710182C348, 0x10);
u64 v404 = At<u64>(G_710182C348, 0);
u64 t486 = (u64)(m2090 - v404);
u64 t487 = (u64)(t486 >> 17);
u64 t488 = (u64)(t487 & 0x7FFFFFFFFFF8ull);
u64 t489 = (u64)((u8*)v403) + t488;
u64 v405 = At<u64>((void*)t489, 0x0);
u64 v406 = At<u64>(G_710182C368, 0);
u64 t490 = (u64)((v405 == 0x0ull) ? v406 : v405);
u64 m2103;
f32 m2097;
f32 m2098;
f32 m2099;
f32 m2100;
u64 m2102;
u64 m2106;
if (t490 == 0) {
m2103 = m2091;
m2097 = m2066;
m2098 = m2067;
m2099 = m2068;
m2100 = m2069;
m2102 = m2090;
m2106 = m2094;
} else {
u64 v407 = At<u64>((void*)t490, 0x0);
u64 v408 = At<u64>((void*)v407, 0x30);
Floats4f r39 = ((Floats4f (*)(u64, u64))v408)(t490, m2090);
u64 xj39_1 = JUNK_X(1);
m2103 = 0x0;
m2097 = r39.f0;
m2098 = r39.f1;
m2099 = r39.f2;
m2100 = r39.f3;
m2102 = xj39_1;
m2106 = 0x0;
}
m2115 = m2103;
m2109 = m2097;
m2110 = m2098;
m2111 = m2099;
m2112 = m2100;
m2114 = m2102;
m2118 = m2106;
} else {
m2115 = m2091;
m2109 = m2066;
m2110 = m2067;
m2111 = m2068;
m2112 = m2069;
m2114 = m2090;
m2118 = m2094;
}
self->mUnk28 = m2076;
self->mUnk24 = (u32)l59;
m2127 = m2115;
m2121 = m2109;
m2122 = m2110;
m2123 = m2111;
m2124 = m2112;
m2126 = m2114;
m2130 = m2118;
}
m2140 = m2127;
m2134 = m2121;
m2135 = m2122;
m2136 = m2123;
m2137 = m2124;
m2139 = m2126;
m2143 = m2130;
} else {
m2140 = t473;
m2134 = m2051;
m2135 = m2052;
m2136 = m2053;
m2137 = m2054;
m2139 = m2056;
m2143 = m2060;
}
u64 v409 = (u64)(s32)self->mUnk10;
u64 v410 = self->mUnk18;
u64 m2162;
u64 m2161;
if ((s32)(u32)v409 < (s32)0x1u) {
m2162 = v410;
m2161 = m2143;
} else {
u64 t491 = (u64)(v409 & 0x1FFFFFFFFFFFFFFFull);
u64 m2157;
u32 m2156;
u64 l65 = m2140;
u64 l66 = t491;
u64 l67 = v410;
for (;;) {
u64 t492 = (u64)(l66 >> 1);
u64 t493 = (u64)(l67 + (t492 << 3));
u32 v411 = At<u32>((void*)t493, 0x0);
u64 m2150;
u64 m2152;
u32 m2149;
u32 m2151;
if (v411 < (u32)a2) {
m2149 = v411;
goto tail221;
}
{
u32 m2148;
if (v411 != (u32)a2) {
m2148 = v411;
} else {
u32 v412 = At<u32>((void*)t493, 0x4);
if (!(v412 >= (u32)a3)) {
m2149 = v412;
goto tail221;
}
m2148 = v412;
}
m2150 = t492;
m2152 = l67;
m2151 = m2148;
goto tail222;
}
tail221:;
{
u64 t494 = (u64)(~t492);
u64 t495 = (u64)(t493 + 0x8ull);
u64 t496 = (u64)(l66 + t494);
m2150 = t496;
m2152 = t495;
m2151 = m2149;
}
tail222:;
if ((s64)m2150 <= (s64)0x0ull) {
m2157 = m2152;
m2156 = m2151;
break;
} else {
u64 nl65 = m2150;
u64 nl66 = m2150;
u64 nl67 = m2152;
l65 = nl65;
l66 = nl66;
l67 = nl67;
continue;
}
}
m2162 = m2157;
m2161 = (u64)m2156;
}
u64 v413 = (u64)(s32)self->mUnk14;
u64 t497 = (u64)(m2162 - v410);
u64 t498 = (u64)((s64)t497 >> 3);
f32 m2201;
f32 m2202;
f32 m2203;
f32 m2204;
u64 m2206;
if ((u64)((u64)v409 + 0x1) > v413) {
u32 t499 = (u32)((u32)v413 << 1);
u32 t500 = (u32)(((u32)v413 == 0x0u) ? 0x4u : t499);
u64 t501 = (u64)(s32)t500;
u64 l68 = t501;
for (;;) {
u64 t502 = (u64)(l68 << 1);
if (l68 < (u64)((u64)v409 + 0x1)) {
l68 = t502;
continue;
} else {
break;
}
}
u64 t503 = (u64)(l68 << 3);
u64 m2170;
u64 m2175;
u64 m2174;
u64 m2169;
f32 m2164;
f32 m2165;
f32 m2166;
f32 m2167;
if (t503 == 0) {
m2170 = t497;
m2175 = t498;
m2174 = 0x0;
m2169 = m2139;
m2164 = m2134;
m2165 = m2135;
m2166 = m2136;
m2167 = m2137;
} else {
Pair2 p40 = ((Pair2 (*)(u64, void*, u64, f32, f32, f32, f32))Fn__ZnamPKcPv)(t503, G_71013B3A56, 0x0, m2134, m2135, m2136, m2137);
u64 r40 = p40.x;
u64 y40 = p40.y;
u64 v414 = self->mUnk18;
u64 t504 = (u64)(m2162 - v414);
u64 t505 = (u64)((s64)t504 >> 3);
m2170 = t504;
m2175 = t505;
m2174 = r40;
m2169 = y40;
m2164 = JUNK_S(0);
m2165 = JUNK_S(1);
m2166 = JUNK_S(2);
m2167 = JUNK_S(3);
}
u64 m2181;
if ((s64)m2170 < (s64)0x1ull) {
m2181 = 0x0;
} else {
u64 t506 = (u64)(((s64)m2175 > (s64)0x1ull) ? m2175 : 0x0ull + 1);
u64 t507 = (u64)(t506 << 3);
u64 l69 = 0x0;
for (;;) {
u64 v415 = self->mUnk18;
u64 t508 = (u64)((u8*)v415) + l69;
u64 v416 = At<u64>((void*)t508, 0x0);
u64 t509 = (u64)((u8*)m2174) + l69;
At<u64>((void*)t509, 0x0) = v416;
if (t507 != (u64)((u64)l69 + 0x8)) {
l69 = (u64)((u64)l69 + 0x8);
continue;
} else {
break;
}
}
m2181 = t506;
}
u64 t510 = (u64)((u64)(u32)a2 | ((u64)(u32)a3 << 32));
u64 t511 = (u64)((u8*)m2174) + (m2181 << 3);
At<u64>((void*)t511, 0x0) = t510;
u64 v417 = (u64)(s32)self->mUnk10;
if (!(m2175 >= v417)) {
u64 t512 = (u64)(m2174 + (m2181 << 3));
u64 t513 = (u64)(t512 + 0x8ull);
u64 l70 = m2175;
u64 l71 = t513;
for (;;) {
u64 v418 = self->mUnk18;
u64 t514 = (u64)((u8*)v418) + (l70 << 3);
u64 v419 = At<u64>((void*)t514, 0x0);
At<u64>((void*)l71, 0x0) = v419;
u64 v420 = (u64)(s32)self->mUnk10;
if ((u64)((u64)l70 + 0x1) < v420) {
u64 nl70 = (u64)((u64)l70 + 0x1);
u64 nl71 = (u64)((u64)l71 + 0x8);
l70 = nl70;
l71 = nl71;
continue;
} else {
break;
}
}
}
u64 v421 = self->mUnk18;
Floats4f r41 = Fn_Free(v421, m2169, m2164, m2165, m2166, m2167);
u64 xj41_1 = JUNK_X(1);
self->mUnk18 = m2174;
self->mUnk14 = (u32)l68;
m2201 = r41.f0;
m2202 = r41.f1;
m2203 = r41.f2;
m2204 = r41.f3;
m2206 = xj41_1;
} else {
u64 t515 = (u64)(~t498);
u64 t516 = (u64)(t515 + v409);
if (!((s64)(u64)(t515 + v409) < 0)) {
u32 t517 = (u32)((u32)v409 - (u32)t498);
u64 m2186;
if (((t517 >> 0) & 1) == 0) {
m2186 = t516;
} else {
u64 v422 = self->mUnk18;
u64 t518 = (u64)(v410 + (t498 << 3));
u64 t519 = (u64)(t518 + 0x8ull);
u64 t520 = (u64)(v422 + (v409 << 3));
u64 v423 = At<u64>((void*)t520, -0x8);
u64 t521 = (u64)((u8*)t519) + (t516 << 3);
At<u64>((void*)t521, 0x0) = v423;
u64 t522 = (u64)(t516 - 0x1ull);
m2186 = t522;
}
if (!(t516 == 0)) {
u64 t523 = (u64)(t498 << 3);
u64 t524 = (u64)(t523 + (m2186 << 3));
u64 t525 = (u64)(t524 + v410);
u64 t526 = (u64)(t525 + 0x8ull);
u64 l72 = m2186;
u64 l73 = t526;
u64 l74 = m2161;
for (;;) {
u64 v424 = self->mUnk18;
u64 t527 = (u64)(l72 << 3);
u64 t528 = (u64)(v424 + t523);
u64 t529 = (u64)((u8*)t528) + t527;
u64 v425 = At<u64>((void*)t529, 0x0);
u64 t530 = (u64)(t523 + t527);
At<u64>((void*)l73, 0x0) = v425;
u64 v426 = self->mUnk18;
u64 t531 = (u64)(v426 + t530);
u64 v427 = At<u64>((void*)t531, -0x8);
At<u64>((void*)l73, -0x8) = v427;
if ((u64)((u64)((u64)l72 - 0x2) + 0x1ull) != 0) {
u64 nl72 = (u64)((u64)l72 - 0x2);
u64 nl73 = (u64)((u64)l73 - 0x10);
u64 nl74 = t530;
l72 = nl72;
l73 = nl73;
l74 = nl74;
continue;
} else {
break;
}
}
}
}
u64 t532 = (u64)((u64)(u32)a2 | ((u64)(u32)a3 << 32));
u64 t533 = (u64)((u8*)v410) + (t498 << 3);
At<u64>((void*)t533, 0x0) = t532;
m2201 = m2134;
m2202 = m2135;
m2203 = m2136;
m2204 = m2137;
m2206 = m2139;
}
u32 v428 = self->mUnk10;
u32 t534 = (u32)(v428 + 0x1u);
self->mUnk10 = t534;
u64 v429 = (u64)(s32)self->mUnk20;
u64 v430 = (u64)(s32)self->mUnk24;
u64 v431 = self->mUnk28;
u64 t535 = (u64)(v431 + (t498 << 2));
if ((u64)((u64)v429 + 0x1) > v430) {
u32 t536 = (u32)((u32)v430 << 1);
u32 t537 = (u32)(((u32)v430 == 0x0u) ? 0x4u : t536);
u64 t538 = (u64)(s32)t537;
u64 l75 = t538;
for (;;) {
u64 t539 = (u64)(l75 << 1);
if (l75 < (u64)((u64)v429 + 0x1)) {
l75 = t539;
continue;
} else {
break;
}
}
u64 t540 = (u64)(l75 << 2);
u64 m2227;
u64 m2226;
u64 m2221;
f32 m2216;
f32 m2217;
f32 m2218;
f32 m2219;
if (t540 == 0) {
m2227 = v431;
m2226 = 0x0;
m2221 = m2206;
m2216 = m2201;
m2217 = m2202;
m2218 = m2203;
m2219 = m2204;
} else {
Pair2 p42 = ((Pair2 (*)(u64, void*, u64, f32, f32, f32, f32))Fn__ZnamPKcPv)(t540, G_71013B3A56, 0x0, m2201, m2202, m2203, m2204);
u64 r42 = p42.x;
u64 y42 = p42.y;
u64 v432 = self->mUnk28;
m2227 = v432;
m2226 = r42;
m2221 = y42;
m2216 = JUNK_S(0);
m2217 = JUNK_S(1);
m2218 = JUNK_S(2);
m2219 = JUNK_S(3);
}
u64 t541 = (u64)(t535 - m2227);
u64 t542 = (u64)((s64)t541 >> 2);
u64 m2233;
if ((s64)t541 < (s64)0x1ull) {
m2233 = 0x0;
} else {
u64 t543 = (u64)(((s64)t542 > (s64)0x1ull) ? t542 : 0x0ull + 1);
u64 t544 = (u64)(t543 << 2);
u64 l76 = 0x0;
for (;;) {
u64 v433 = self->mUnk28;
u64 t545 = (u64)((u8*)v433) + l76;
u32 v434 = At<u32>((void*)t545, 0x0);
u64 t546 = (u64)((u8*)m2226) + l76;
At<u32>((void*)t546, 0x0) = v434;
if (t544 != (u64)((u64)l76 + 0x4)) {
l76 = (u64)((u64)l76 + 0x4);
continue;
} else {
break;
}
}
m2233 = t543;
}
u64 t547 = (u64)((u8*)m2226) + (m2233 << 2);
At<u32>((void*)t547, 0x0) = (u32)m1979;
u64 v435 = (u64)(s32)self->mUnk20;
if (!(t542 >= v435)) {
u64 t548 = (u64)(m2226 + (m2233 << 2));
u64 t549 = (u64)(t548 + 0x4ull);
u64 l77 = t542;
u64 l78 = t549;
for (;;) {
u64 v436 = self->mUnk28;
u64 t550 = (u64)((u8*)v436) + (l77 << 2);
u32 v437 = At<u32>((void*)t550, 0x0);
At<u32>((void*)l78, 0x0) = v437;
u64 v438 = (u64)(s32)self->mUnk20;
if ((u64)((u64)l77 + 0x1) < v438) {
u64 nl77 = (u64)((u64)l77 + 0x1);
u64 nl78 = (u64)((u64)l78 + 0x4);
l77 = nl77;
l78 = nl78;
continue;
} else {
break;
}
}
}
u64 v439 = self->mUnk28;
Fn_Free(v439, m2221, m2216, m2217, m2218, m2219);
self->mUnk28 = m2226;
self->mUnk24 = (u32)l75;
} else {
u64 t551 = (u64)(~t498);
u64 t552 = (u64)(v429 + t551);
if (!((s64)(u64)(v429 + t551) < 0)) {
u32 t553 = (u32)((u32)v429 - (u32)t498);
u64 m2240;
u64 m2239;
if (((t553 >> 0) & 1) == 0) {
m2240 = t552;
m2239 = (u64)t553;
} else {
u64 v440 = self->mUnk28;
u64 t554 = (u64)(t535 + 0x4ull);
u64 t555 = (u64)(v440 + (v429 << 2));
u32 v441 = At<u32>((void*)t555, -0x4);
u64 t556 = (u64)((u8*)t554) + (t552 << 2);
At<u32>((void*)t556, 0x0) = v441;
u64 t557 = (u64)(t552 - 0x1ull);
m2240 = t557;
m2239 = v440;
}
if (!(t552 == 0)) {
u64 t558 = (u64)(t498 << 2);
u64 t559 = (u64)(t558 + (m2240 << 2));
u64 t560 = (u64)(t559 + v431);
u64 t561 = (u64)(t560 + 0x4ull);
u64 l79 = m2239;
u64 l80 = t561;
u64 l81 = m2240;
for (;;) {
u64 v442 = self->mUnk28;
u64 t562 = (u64)(l81 << 2);
u64 t563 = (u64)(v442 + t558);
u64 t564 = (u64)((u8*)t563) + t562;
u32 v443 = At<u32>((void*)t564, 0x0);
u64 t565 = (u64)(t558 + t562);
At<u32>((void*)l80, 0x0) = v443;
u64 v444 = self->mUnk28;
u64 t566 = (u64)(v444 + t565);
u32 v445 = At<u32>((void*)t566, -0x4);
At<u32>((void*)l80, -0x4) = v445;
if ((u64)((u64)((u64)l81 - 0x2) + 0x1ull) != 0) {
u64 nl79 = t565;
u64 nl80 = (u64)((u64)l80 - 0x8);
u64 nl81 = (u64)((u64)l81 - 0x2);
l79 = nl79;
l80 = nl80;
l81 = nl81;
continue;
} else {
break;
}
}
}
}
At<u32>((void*)t535, 0x0) = (u32)m1979;
}
u32 v446 = self->mUnk20;
u32 t567 = (u32)(v446 + 0x1u);
self->mUnk20 = t567;
m2288 = m1979;
}
tail6:;
return (u32)m2288;
}
