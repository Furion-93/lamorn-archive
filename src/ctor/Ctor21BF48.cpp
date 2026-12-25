// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv (tools/synth/Records21BF48.py): REAL-EQUAL, 87 % / 81 %; 17 of 18 break tests caught.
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
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013D6C5C[] __asm__("g_71013D6C5C");
extern u8 G_71013D6CA0[] __asm__("g_71013D6CA0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71019D3D68[] __asm__("g_71019D3D68") __attribute__((aligned(8)));
Pair2 Fn_71001B1EF0(u64, u64, u64, u64) __asm__("Fn_71001B1EF0");
Pair2 Fn_71001B2D04(u64, void*, void*, void*, void*) __asm__("Fn_71001B2D04");
Pair2 Fn_710021AB40(u64, u64) __asm__("Fn_710021AB40");
Floats4f Fn_710021B86C(void*, void*, u32, u32, void*, void*, void*, u32) __asm__("Fn_710021B86C");
Floats4f Fn_710021BA08(void*, u64, u32, u32, void*, void*, void*, u32) __asm__("Fn_710021BA08");
Floats4f Fn_71005AE67C(u64, u64, u32, u64, u64, f32, f32, f32, f32) __asm__("Fn_71005AE67C");
Floats4f Fn_7100643740(u64, u64, u32, void*, u32, f32, f32, f32, f32) __asm__("Fn_7100643740");
Pair2 Fn_710065E240(u64, u64, u64) __asm__("Fn_710065E240");
Floats4f Fn_710068A430(u64, u64) __asm__("Fn_710068A430");
Floats4f Fn_71006D6690(u64, u64, f32, f32, f32, f32) __asm__("Fn_71006D6690");
u64 Fn_71007B2C8C(void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71007B2C8C");
Pair2 Fn_710132C870(u64, u64) __asm__("Fn_710132C870");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_FindGuidValue132C630(u64, u64, u64) __asm__("_Z20FindGuidValue132C630PK7GuidMapI16GuidValue132C630ERK4Guid");
u64 Fn_GuidFind5AE3B0(u64, u64, void*) __asm__("_Z14GuidFind5AE3B0PK4GuidS1_S1_");
u64 Fn_GuidLowerBound496A00(u64, u64, u64) __asm__("_Z20GuidLowerBound496A00P4GuidS0_RKS_");
void Fn_Init4968BC(u64, void*, void*, u64) __asm__("_Z10Init4968BCP9Obj4968BCPhS1_m");
Pair2 Fn_Init6CB36C(u64, u64, void*) __asm__("_Z10Init6CB36CP9Obj6CB36CPhS1_");
Floats4f Fn_Init83B2F0(u64, u64, void*, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init83B2F0P9Obj83B2F0mmmmmmmffffffff");
void Fn_ReservePodElems289DCC(u64, u64) __asm__("_Z21ReservePodElems289DCCP12PodElemArrayILm64EEm");
Floats4f Fn_ReservePodElems289F58(u64, u64, u64, u64) __asm__("_Z21ReservePodElems289F58P12PodElemArrayILm20EEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u32) __asm__("memcpy");

struct Obj21BF48 {
u8 mPad0[0x30];
u64 mUnk30;  // 0x30
u8 mPad38[0xB8];
u32 mUnkF0;  // 0xF0
u32 mUnkF4;  // 0xF4
u64 mUnkF8;  // 0xF8
u32 mUnk100;  // 0x100
u32 mUnk104;  // 0x104
u64 mUnk108;  // 0x108
u8 mPad110[0x8];
u32 mUnk118;  // 0x118
u8 mPad11C[0x4];
u64 mUnk120;  // 0x120
u32 mUnk128;  // 0x128
u32 mUnk12C;  // 0x12C
u64 mUnk130;  // 0x130
u8 mPad138[0x8];
u32 mUnk140;  // 0x140
u8 mPad144[0x4];
u64 mUnk148;  // 0x148
u8 mPad150[0x8];
u64 mUnk158;  // 0x158
u8 mPad160[0x108];
u32 mUnk268;  // 0x268
u8 mPad26C[0x6C0C];
u64 mUnk6E78;  // 0x6E78
u8 mPad6E80[0x8];
u64 mUnk6E88;  // 0x6E88
u8 mPad6E90[0x68];
u64 mUnk6EF8;  // 0x6EF8
};

void Fn_710021BF48(Obj21BF48* self, u8* a1, u64 a2, u64 a3, u32 a4, u32 a5, u64 a6, u64 a7, u64 a8, u64 a9, u8* a10) __asm__("Fn_710021BF48");

// 0x710021BF48
void Fn_710021BF48(Obj21BF48* self, u8* a1, u64 a2, u64 a3, u32 a4, u32 a5, u64 a6, u64 a7, u64 a8, u64 a9, u8* a10) {
alignas(16) u8 frame[0x2E0];
u64 v0 = At<u64>(a1, 0x10);
At<u32>(frame, 0x180) = (u32)a4;
u64 v1 = At<u64>((void*)v0, 0x8);
u64 v2 = At<u64>((void*)v1, 0x7F5D8);
u64 m1859;
if (v2 == 0) {
m1859 = v2;
} else {
At<u64>(frame, 0x218) = 0x0;
At<u64>(frame, 0x220) = 0x0;
Pair2 p0 = Fn_Init6CB36C(v2, a2, (frame + 0x218));
u64 r0 = p0.x;
u64 y0 = p0.y;
u64 m1824;
u64 m1832;
f32 m1812;
f32 m1813;
f32 m1819;
f32 m1820;
if ((((u32)r0 >> 0) & 1) == 0) {
m1824 = y0;
m1832 = JUNK_X(2);
m1812 = JUNK_S(0);
m1813 = JUNK_S(1);
m1819 = JUNK_S(2);
m1820 = JUNK_S(3);
} else {
u64 m1792;
u64 m1800;
f32 m1780;
f32 m1781;
f32 m1787;
f32 m1788;
if ((u64)a6 == 0) {
m1792 = y0;
m1800 = JUNK_X(2);
m1780 = JUNK_S(0);
m1781 = JUNK_S(1);
m1787 = JUNK_S(2);
m1788 = JUNK_S(3);
} else {
u64 v3 = At<u64>(frame, 0x220);
u32 v4 = At<u32>((void*)v3, 0x2C);
u64 m1760;
u64 m1768;
f32 m1748;
f32 m1749;
f32 m1755;
f32 m1756;
if (v4 != 0x1u) {
m1760 = y0;
m1768 = JUNK_X(2);
m1748 = JUNK_S(0);
m1749 = JUNK_S(1);
m1755 = JUNK_S(2);
m1756 = JUNK_S(3);
} else {
u32 v5 = At<u32>(frame, 0x218);
u64 m1728;
u64 m1736;
f32 m1716;
f32 m1717;
f32 m1723;
f32 m1724;
if (v5 == 0) {
m1728 = y0;
m1736 = JUNK_X(2);
m1716 = JUNK_S(0);
m1717 = JUNK_S(1);
m1723 = JUNK_S(2);
m1724 = JUNK_S(3);
} else {
u64 t0 = (u64)(s32)v5;
u64 t1 = (u64)(t0 << 4);
Pair2 p1 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0, 0x0);
u64 r1 = p1.x;
u64 y1 = p1.y;
u64 v6 = (u64)(s32)At<u32>(frame, 0x218);
u64 m1673;
u64 m1674;
u64 m1666;
f32 m1655;
f32 m1661;
f32 m1662;
if ((u32)v6 == 0) {
m1673 = r1;
m1674 = JUNK_X(2);
m1666 = y1;
m1655 = JUNK_S(1);
m1661 = JUNK_S(2);
m1662 = JUNK_S(3);
} else {
At<u64>(frame, 0x58) = a6;
u64 v7 = At<u64>(frame, 0x220);
u64 t2 = (u64)((u64)(u64)self + 0x6E70ull);
At<void*>(frame, 0x158) = (u8*)v1 + 0x7F5D8;
At<u64>(frame, 0x168) = t2;
u64 t3 = (u64)(t2 + 0x80ull);
u64 t4 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x258u);
At<u32>(frame, 0x54) = (u32)a5;
At<u64>(frame, 0xE0) = a7;
At<void*>(frame, 0xA8) = (u8*)self + 0x140;
At<void*>(frame, 0x1B0) = (u8*)self + 0x150;
u32 v8 = At<u32>(frame, 0x180);
At<u64>(frame, 0x60) = t3;
At<u64>(frame, 0x68) = a3;
u64 m471;
u64 m465;
u64 m466;
u64 m461;
f32 m457;
f32 m458;
f32 m459;
if (v8 == 0) {
u64 m94;
u64 m93;
u64 m89;
f32 m85;
f32 m86;
f32 m87;
v4f l0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l1 = v7;
u64 l2 = 0x0;
u64 l3 = r1;
u64 l4 = (u64)v5;
for (;;) {
u32 v9 = At<u32>((void*)l1, 0x2C);
u64 m79;
u64 m80;
u64 m81;
u64 m66;
u64 m75;
f32 m71;
f32 m72;
f32 m73;
if (v9 == 0x1u) {
m66 = JUNK_X(1);
goto tail0;
}
{
u64 v10 = At<u64>((void*)l1, 0x0);
u64 v11 = At<u64>((void*)l1, 0x8);
u64 v12 = At<u64>(G_71019D3D68, 0);
Pair2 p2 = Fn_710065E240(v12, v10, v11);
u64 r2 = p2.x;
u64 y2 = p2.y;
if (r2 == 0) {
m66 = y2;
goto tail0;
}
u32 v13 = At<u32>((void*)r2, 0x0);
if ((s32)v13 < (s32)0x1u) {
m66 = y2;
goto tail0;
}
u64 v14 = At<u64>(frame, 0x68);
u64 v15 = At<u64>((void*)v14, 0x20);
u64 v16 = (u64)(s32)At<u32>((void*)v14, 0x18);
u64 t5 = (u64)(v15 + (v16 << 4));
Pair2 p3 = Fn_71001B1EF0(v15, t5, l1, 0x0);
u64 r3 = p3.x;
u64 y3 = p3.y;
u64 v17 = At<u64>((void*)v14, 0x20);
u64 v18 = (u64)(s32)At<u32>((void*)v14, 0x18);
u64 t6 = (u64)(v17 + (v18 << 4));
if (t6 == r3) {
m66 = y3;
goto tail0;
}
u64 v19 = At<u64>((void*)v14, 0x30);
if (v19 == 0) {
m66 = y3;
goto tail0;
}
u64 t7 = (u64)(r3 - v17);
u64 t8 = (u64)((s64)t7 >> 4);
u64 t9 = (u64)(v19 + t8 * 0x68ull);
u32 v20 = At<u32>((void*)t9, 0x30);
if (!(v20 != 0x3u)) {
m66 = y3;
goto tail0;
}
At<u64>(frame, 0x1C0) = 0x100000001;
At<u64>(frame, 0x1C8) = 0x0;
u64 r4 = ((u64 (*)(u32, void*, u64, u32))Fn__ZnamPKcPv)(0x10, G_71013B3A56, 0x0, 0x0);
At<u64>(frame, 0x1C8) = r4;
u64 v21 = At<u64>((void*)l1, 0x0);
u64 v22 = At<u64>((void*)l1, 0x8);
At<u64>((void*)r4, 0x0) = v21;
At<u64>((void*)r4, 0x8) = v22;
u64 v23 = self->mUnk148;
u64 v24 = (u64)(s32)self->mUnk140;
u64 t10 = (u64)(v23 + (v24 << 4));
u64 r5 = Fn_GuidLowerBound496A00(v23, t10, l1);
u64 v25 = self->mUnk148;
u64 v26 = self->mUnk158;
u64 t11 = (u64)(r5 - v25);
u64 v27 = At<u64>(frame, 0xA8);
u64 t12 = (u64)(v26 + t11);
Floats4f r6 = Fn_71005AE67C(v27, r5, 0x1, l1, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 v28 = At<u64>(frame, 0x1B0);
Floats4f r7 = Fn_Init83B2F0(v28, t12, (frame + 0x1C0), 0x0, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), r6.f0, r6.f1, r6.f2, r6.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 m39;
u64 m40;
f32 m31;
f32 m32;
f32 m33;
if (!((s32)(u32)l2 >= (s32)(u32)l4)) {
goto tail1;
}
{
if ((s32)(u32)l4 < (s32)0x1u) {
goto tail1;
}
u32 t13 = (u32)((u32)l4 << 1);
u64 t14 = (u64)((u64)((s64)(u64)((u64)t13 << 32) >> 32) << 4);
u64 r8 = ((u64 (*)(u64, void*, u32, u32))Fn__ZnamPKcPv)(t14, G_71013B3A56, 0x0, 0x0);
if (!((u32)l2 == 0)) {
u64 t15 = (u64)(s32)(u32)l2;
u64 t16 = (u64)(t15 << 4);
u64 l5 = l3;
u64 l6 = t16;
u64 l7 = r8;
for (;;) {
u64 v29 = At<u64>((void*)l5, 0x0);
u64 v30 = At<u64>((void*)l5, 0x8);
u64 t17 = (u64)(l6 - 0x10ull);
At<u64>((void*)l7, 0x0) = v29;
At<u64>((void*)l7, 0x8) = v30;
if (l6 != 0x10ull) {
u64 nl5 = (u64)((u64)l5 + 0x10);
u64 nl6 = t17;
u64 nl7 = (u64)((u64)l7 + 0x10);
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
f32 m20;
f32 m21;
f32 m22;
if (l3 == 0) {
m20 = JUNK_S(1);
m21 = JUNK_S(2);
m22 = JUNK_S(3);
} else {
u64 v31 = At<u64>(G_710182C348, 0x10);
u64 v32 = At<u64>(G_710182C348, 0);
u64 t18 = (u64)(l3 - v32);
u64 t19 = (u64)(t18 >> 17);
u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
u64 t21 = (u64)((u8*)v31) + t20;
u64 v33 = At<u64>((void*)t21, 0x0);
u64 v34 = At<u64>(G_710182C368, 0);
u64 t22 = (u64)((v33 == 0x0ull) ? v34 : v33);
f32 m9;
f32 m10;
f32 m11;
if (t22 == 0) {
m9 = JUNK_S(1);
m10 = JUNK_S(2);
m11 = JUNK_S(3);
} else {
u64 v35 = At<u64>((void*)t22, 0x0);
u64 v36 = At<u64>((void*)v35, 0x30);
Floats4f r9 = ((Floats4f (*)(u64, u64))v36)(t22, l3);
m9 = r9.f1;
m10 = r9.f2;
m11 = r9.f3;
}
m20 = m9;
m21 = m10;
m22 = m11;
}
m39 = r8;
m40 = (u64)t13;
m31 = m20;
m32 = m21;
m33 = m22;
goto tail2;
}
tail1:;
{
m39 = l3;
m40 = l4;
m31 = r7.f1;
m32 = r7.f2;
m33 = r7.f3;
}
tail2:;
u64 v37 = At<u64>((void*)l1, 0x0);
u64 v38 = At<u64>((void*)l1, 0x8);
u64 t23 = (u64)(m39 + ((u64)(s32)(u32)l2 << 4));
At<u64>((void*)t23, 0x0) = v37;
At<u64>((void*)t23, 0x8) = v38;
u64 v39 = At<u64>(frame, 0x1C8);
u64 m59;
f32 m55;
f32 m56;
f32 m57;
if (v39 != 0) {
u64 v40 = At<u64>(G_710182C348, 0x10);
u64 v41 = At<u64>(G_710182C348, 0);
u64 t24 = (u64)(v39 - v41);
u64 t25 = (u64)(t24 >> 17);
u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
u64 t27 = (u64)((u8*)v40) + t26;
u64 v42 = At<u64>((void*)t27, 0x0);
u64 v43 = At<u64>(G_710182C368, 0);
u64 t28 = (u64)((v42 == 0x0ull) ? v43 : v42);
u64 m48;
f32 m44;
f32 m45;
f32 m46;
if (t28 == 0) {
m48 = v39;
m44 = m31;
m45 = m32;
m46 = m33;
} else {
u64 v44 = At<u64>((void*)t28, 0x0);
u64 v45 = At<u64>((void*)v44, 0x30);
Floats4f r10 = ((Floats4f (*)(u64, u64))v45)(t28, v39);
u64 xj10_1 = JUNK_X(1);
m48 = xj10_1;
m44 = r10.f1;
m45 = r10.f2;
m46 = r10.f3;
}
m59 = m48;
m55 = m44;
m56 = m45;
m57 = m46;
} else {
m59 = v39;
m55 = m31;
m56 = m32;
m57 = m33;
}
u32 t29 = (u32)((u32)l2 + 0x1u);
m79 = m39;
m80 = (u64)t29;
m81 = m40;
m75 = m59;
m71 = m55;
m72 = m56;
m73 = m57;
goto tail3;
}
tail0:;
{
m79 = l3;
m80 = l2;
m81 = l4;
m75 = m66;
m71 = JUNK_S(1);
m72 = JUNK_S(2);
m73 = JUNK_S(3);
}
tail3:;
if ((u64)((u64)l1 + 0x258) != t4) {
u64 nl1 = (u64)((u64)l1 + 0x258);
u64 nl2 = m80;
u64 nl3 = m79;
u64 nl4 = m81;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
m94 = m80;
m93 = m79;
m89 = m75;
m85 = m71;
m86 = m72;
m87 = m73;
break;
}
}
m471 = m94;
m465 = m93;
m466 = JUNK_X(2);
m461 = m89;
m457 = m85;
m458 = m86;
m459 = m87;
} else {
u64 m451;
u64 m446;
u64 m447;
u64 m442;
f32 m438;
f32 m439;
f32 m440;
f32 l8 = JUNK_S(0);
u64 l9 = r1;
u64 l10 = v7;
u64 l11 = (u64)v5;
u64 l12 = 0x0;
u64 l13 = 0x100000001;
for (;;) {
u32 v46 = At<u32>((void*)l10, 0x2C);
u64 m101;
u64 m102;
u64 m427;
u64 m431;
u64 m432;
u64 m434;
u64 m428;
u64 m423;
f32 m419;
f32 m420;
f32 m421;
if (v46 != 0x1u) {
u64 v47 = At<u64>((void*)l10, 0x0);
u64 v48 = At<u64>((void*)l10, 0x8);
m101 = v47;
m102 = v48;
goto tail4;
}
{
u64 v49 = self->mUnk30;
u64 v50 = At<u64>((void*)l10, 0x0);
u64 v51 = At<u64>((void*)v49, 0x64);
u64 m99;
if (v50 != v51) {
m99 = JUNK_X(2);
} else {
u64 v52 = At<u64>((void*)l10, 0x8);
u64 v53 = At<u64>((void*)v49, 0x6C);
if (v52 == v53) {
m101 = v50;
m102 = v52;
goto tail4;
}
m99 = v52;
}
m427 = l9;
m431 = l11;
m432 = l12;
m434 = l13;
m428 = m99;
m423 = v50;
m419 = JUNK_S(1);
m420 = JUNK_S(2);
m421 = JUNK_S(3);
goto tail5;
}
tail4:;
{
u64 v54 = At<u64>(G_71019D3D68, 0);
Pair2 p11 = Fn_710065E240(v54, m101, m102);
u64 r11 = p11.x;
u64 y11 = p11.y;
u64 m409;
u64 m412;
u64 m413;
u64 m415;
u64 m405;
f32 m401;
f32 m402;
f32 m403;
if (r11 == 0) {
m409 = l9;
m412 = l11;
m413 = l12;
m415 = l13;
m405 = y11;
m401 = JUNK_S(1);
m402 = JUNK_S(2);
m403 = JUNK_S(3);
} else {
u32 v55 = At<u32>((void*)r11, 0x0);
u64 m391;
u64 m394;
u64 m395;
u64 m397;
u64 m387;
f32 m383;
f32 m384;
f32 m385;
if ((s32)v55 < (s32)0x1u) {
m391 = l9;
m394 = l11;
m395 = l12;
m397 = l13;
m387 = y11;
m383 = JUNK_S(1);
m384 = JUNK_S(2);
m385 = JUNK_S(3);
} else {
u64 v56 = self->mUnk30;
u64 v57 = At<u64>((void*)l10, 0xA0);
u64 v58 = At<u64>((void*)v56, 0x74);
u64 m373;
u64 m376;
u64 m377;
u64 m379;
u64 m369;
f32 m365;
f32 m366;
f32 m367;
if (!(v57 == v58)) {
goto tail6;
}
{
u64 v59 = At<u64>((void*)l10, 0xA8);
u64 v60 = At<u64>((void*)v56, 0x7C);
if (v59 != v60) {
goto tail6;
}
m373 = l9;
m376 = l11;
m377 = l12;
m379 = l13;
m369 = y11;
m365 = JUNK_S(1);
m366 = JUNK_S(2);
m367 = JUNK_S(3);
goto tail7;
}
tail6:;
{
u64 v61 = (u64)(s32)At<u32>((void*)v56, 0x98);
u64 m355;
u64 m358;
u64 m359;
u64 m361;
u64 m351;
f32 m347;
f32 m348;
f32 m349;
if ((u32)v61 == 0) {
goto tail8;
}
{
u64 v62 = At<u64>((void*)v56, 0xA0);
u64 t30 = (u64)(v61 << 4);
u64 v63 = At<u64>((void*)l10, 0x0);
u64 l14 = (u64)((u64)v62 + 0x8);
u64 l15 = t30;
for (;;) {
u64 v64 = At<u64>((void*)l14, -0x8);
if (v64 == v63) {
u64 v65 = At<u64>((void*)l14, 0x0);
u64 v66 = At<u64>((void*)l10, 0x8);
if (v65 != v66) {
goto tail9;
} else {
break;
}
} else {
goto tail9;
}
tail9:;
{
u64 t31 = (u64)(l15 - 0x10ull);
if (l15 != 0x10ull) {
u64 nl14 = (u64)((u64)l14 + 0x10);
u64 nl15 = t31;
l14 = nl14;
l15 = nl15;
continue;
} else {
goto tail8;
}
}
}
m355 = l9;
m358 = l11;
m359 = l12;
m361 = l13;
m351 = y11;
m347 = JUNK_S(1);
m348 = JUNK_S(2);
m349 = JUNK_S(3);
goto tail11;
}
tail8:;
{
f32 v67 = At<f32>((void*)l10, 0x50);
f32 v68 = At<f32>((void*)l10, 0x60);
f32 v69 = At<f32>((void*)l10, 0x70);
At<u64>(frame, 0x248) = 0x0;
At<u64>(frame, 0x210) = 0x0;
u64 v70 = At<u64>(frame, 0x58);
At<u64>(frame, 0x1C0) = 0x0;
At<u64>(frame, 0x1C8) = 0x0;
At<f32>(frame, 0x200) = v67;
At<f32>(frame, 0x204) = v68;
At<f32>(frame, 0x208) = v69;
Pair2 p12 = Fn_71001B2D04(v70, (frame + 0x200), (frame + 0x248), (frame + 0x210), (frame + 0x1C0));
u64 r12 = p12.x;
u64 y12 = p12.y;
u64 m337;
u64 m340;
u64 m341;
u64 m343;
u64 m333;
f32 m329;
f32 m330;
f32 m331;
if ((((u32)r12 >> 0) & 1) == 0) {
m337 = l9;
m340 = l11;
m341 = l12;
m343 = l13;
m333 = y12;
m329 = JUNK_S(1);
m330 = JUNK_S(2);
m331 = JUNK_S(3);
} else {
u64 v71 = At<u64>(frame, 0x60);
u64 v72 = self->mUnk6EF8;
u64 v73 = (u64)(s32)At<u32>((void*)v71, 0x0);
u64 t32 = (u64)(v72 + (v73 << 4));
Pair2 p13 = Fn_71001B1EF0(v72, t32, (u64)(u64)(frame + 0x1C0), 0x0);
u64 r13 = p13.x;
u64 y13 = p13.y;
u64 v74 = self->mUnk6EF8;
u64 v75 = (u64)(s32)At<u32>((void*)v71, 0x0);
u64 t33 = (u64)(v74 + (v75 << 4));
u64 m320;
u64 m322;
u64 m323;
u64 m325;
u64 m316;
f32 m312;
f32 m313;
f32 m314;
if (t33 == r13) {
m320 = l9;
m322 = l11;
m323 = l12;
m325 = l13;
m316 = y13;
m312 = JUNK_S(1);
m313 = JUNK_S(2);
m314 = JUNK_S(3);
} else {
u64 v76 = At<u64>(frame, 0xA8);
Pair2 p14 = Fn_FindGuidValue132C630(v76, (u64)(u64)(frame + 0x1C0), 0x0);
u64 r14 = p14.x;
u64 y14 = p14.y;
u64 m303;
u64 m305;
u64 m306;
u64 m308;
u64 m299;
f32 m295;
f32 m296;
f32 m297;
if (r14 == 0) {
At<u64>(frame, 0x200) = l13;
At<u64>(frame, 0x208) = 0x0;
u64 r15 = ((u64 (*)(u32, void*, u32, u32))Fn__ZnamPKcPv)(0x10, G_71013B3A56, 0x0, 0x0);
At<u64>(frame, 0x208) = r15;
u64 v77 = At<u64>((void*)l10, 0x0);
u64 v78 = At<u64>((void*)l10, 0x8);
At<u64>((void*)r15, 0x0) = v77;
At<u64>((void*)r15, 0x8) = v78;
u64 v79 = self->mUnk148;
u64 v80 = (u64)(s32)self->mUnk140;
u64 t34 = (u64)(v79 + (v80 << 4));
u64 r16 = Fn_GuidLowerBound496A00(v79, t34, (u64)(u64)(frame + 0x1C0));
u64 v81 = self->mUnk148;
u64 v82 = self->mUnk158;
u64 t35 = (u64)(r16 - v81);
u64 t36 = (u64)(v82 + t35);
Floats4f r17 = Fn_71005AE67C(v76, r16, 0x1, (u64)(u64)(frame + 0x1C0), 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 v83 = At<u64>(frame, 0x1B0);
Floats4f r18 = Fn_Init83B2F0(v83, t36, (frame + 0x200), 0x0, JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), r17.f0, r17.f1, r17.f2, r17.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 m168;
u64 m169;
u64 m170;
f32 m160;
f32 m161;
f32 m162;
if ((s32)(u32)l12 >= (s32)(u32)l11) {
u64 m155;
u64 m156;
f32 m147;
f32 m148;
f32 m149;
if ((s32)(u32)l11 < (s32)0x1u) {
m155 = l9;
m156 = l11;
m147 = r18.f1;
m148 = r18.f2;
m149 = r18.f3;
} else {
u32 t37 = (u32)((u32)l11 << 1);
u64 t38 = (u64)((u64)((s64)(u64)((u64)t37 << 32) >> 32) << 4);
u64 r19 = ((u64 (*)(u64, void*, u32, u32))Fn__ZnamPKcPv)(t38, G_71013B3A56, 0x0, 0x0);
if (!((u32)l12 == 0)) {
u64 t39 = (u64)(s32)(u32)l12;
u64 t40 = (u64)(t39 << 4);
u64 l16 = l9;
u64 l17 = t40;
u64 l18 = r19;
for (;;) {
u64 v84 = At<u64>((void*)l16, 0x0);
u64 v85 = At<u64>((void*)l16, 0x8);
u64 t41 = (u64)(l17 - 0x10ull);
At<u64>((void*)l18, 0x0) = v84;
At<u64>((void*)l18, 0x8) = v85;
if (l17 != 0x10ull) {
u64 nl16 = (u64)((u64)l16 + 0x10);
u64 nl17 = t41;
u64 nl18 = (u64)((u64)l18 + 0x10);
l16 = nl16;
l17 = nl17;
l18 = nl18;
continue;
} else {
break;
}
}
}
f32 m136;
f32 m137;
f32 m138;
if (l9 == 0) {
m136 = JUNK_S(1);
m137 = JUNK_S(2);
m138 = JUNK_S(3);
} else {
u64 v86 = At<u64>(G_710182C348, 0x10);
u64 v87 = At<u64>(G_710182C348, 0);
u64 t42 = (u64)(l9 - v87);
u64 t43 = (u64)(t42 >> 17);
u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
u64 t45 = (u64)((u8*)v86) + t44;
u64 v88 = At<u64>((void*)t45, 0x0);
u64 v89 = At<u64>(G_710182C368, 0);
u64 t46 = (u64)((v88 == 0x0ull) ? v89 : v88);
f32 m125;
f32 m126;
f32 m127;
if (t46 == 0) {
m125 = JUNK_S(1);
m126 = JUNK_S(2);
m127 = JUNK_S(3);
} else {
u64 v90 = At<u64>((void*)t46, 0x0);
u64 v91 = At<u64>((void*)v90, 0x30);
Floats4f r20 = ((Floats4f (*)(u64, u64))v91)(t46, l9);
m125 = r20.f1;
m126 = r20.f2;
m127 = r20.f3;
}
m136 = m125;
m137 = m126;
m138 = m127;
}
m155 = r19;
m156 = (u64)t37;
m147 = m136;
m148 = m137;
m149 = m138;
}
m168 = m155;
m169 = m156;
m170 = 0x100000001;
m160 = m147;
m161 = m148;
m162 = m149;
} else {
m168 = l9;
m169 = l11;
m170 = l13;
m160 = r18.f1;
m161 = r18.f2;
m162 = r18.f3;
}
u64 v92 = At<u64>(frame, 0x1C0);
u64 v93 = At<u64>(frame, 0x1C8);
u64 t47 = (u64)(m168 + ((u64)(s32)(u32)l12 << 4));
At<u64>((void*)t47, 0x0) = v92;
At<u64>((void*)t47, 0x8) = v93;
u64 v94 = At<u64>(frame, 0x208);
u64 m189;
f32 m185;
f32 m186;
f32 m187;
if (v94 != 0) {
u64 v95 = At<u64>(G_710182C348, 0x10);
u64 v96 = At<u64>(G_710182C348, 0);
u64 t48 = (u64)(v94 - v96);
u64 t49 = (u64)(t48 >> 17);
u64 t50 = (u64)(t49 & 0x7FFFFFFFFFF8ull);
u64 t51 = (u64)((u8*)v95) + t50;
u64 v97 = At<u64>((void*)t51, 0x0);
u64 v98 = At<u64>(G_710182C368, 0);
u64 t52 = (u64)((v97 == 0x0ull) ? v98 : v97);
u64 m178;
f32 m174;
f32 m175;
f32 m176;
if (t52 == 0) {
m178 = v94;
m174 = m160;
m175 = m161;
m176 = m162;
} else {
u64 v99 = At<u64>((void*)t52, 0x0);
u64 v100 = At<u64>((void*)v99, 0x30);
Floats4f r21 = ((Floats4f (*)(u64, u64))v100)(t52, v94);
u64 xj21_1 = JUNK_X(1);
m178 = xj21_1;
m174 = r21.f1;
m175 = r21.f2;
m176 = r21.f3;
}
m189 = m178;
m185 = m174;
m186 = m175;
m187 = m176;
} else {
m189 = v94;
m185 = m160;
m186 = m161;
m187 = m162;
}
u32 t53 = (u32)((u32)l12 + 0x1u);
m303 = m168;
m305 = m169;
m306 = (u64)t53;
m308 = m170;
m299 = m189;
m295 = m185;
m296 = m186;
m297 = m187;
} else {
u32 v101 = At<u32>((void*)r14, 0x0);
u32 v102 = At<u32>((void*)r14, 0x4);
u64 t54 = (u64)(s32)v102;
u64 t55 = (u64)(s32)v101;
u64 t56 = (u64)(t55 + 0x1ull);
u32 m241;
u64 m239;
u64 m240;
u64 m236;
f32 m232;
f32 m233;
f32 m234;
if (t56 <= t54) {
m241 = v101;
m239 = t54;
m240 = l13;
m236 = y14;
m232 = JUNK_S(1);
m233 = JUNK_S(2);
m234 = JUNK_S(3);
} else {
u32 t57 = (u32)((u32)t54 << 1);
u32 t58 = (u32)((t57 > 0x1u) ? t57 : 0x0u + 1);
u64 t59 = (u64)(s32)t58;
u64 l19 = t59;
for (;;) {
u64 t60 = (u64)(l19 << 1);
if (l19 < t56) {
l19 = t60;
continue;
} else {
break;
}
}
u64 t61 = (u64)(l19 << 4);
u32 m201;
u64 m202;
u64 m200;
if (t61 == 0) {
m201 = v101;
m202 = t55;
m200 = 0x0;
} else {
u64 r22 = ((u64 (*)(u64, void*, u32, u32))Fn__ZnamPKcPv)(t61, G_71013B3A56, 0x0, 0x0);
u32 v103 = At<u32>((void*)r14, 0x0);
u64 t62 = (u64)(s32)v103;
m201 = v103;
m202 = t62;
m200 = r22;
}
u64 v104 = At<u64>((void*)r14, 0x8);
u64 m206;
if (m201 == 0) {
m206 = v104;
} else {
u64 t63 = (u64)(m202 << 4);
u64 l20 = v104;
u64 l21 = t63;
u64 l22 = m200;
for (;;) {
u64 v105 = At<u64>((void*)l20, 0x0);
u64 v106 = At<u64>((void*)l20, 0x8);
u64 t64 = (u64)(l21 - 0x10ull);
At<u64>((void*)l22, 0x0) = v105;
At<u64>((void*)l22, 0x8) = v106;
if (l21 != 0x10ull) {
u64 nl20 = (u64)((u64)l20 + 0x10);
u64 nl21 = t64;
u64 nl22 = (u64)((u64)l22 + 0x10);
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
break;
}
}
u64 v107 = At<u64>((void*)r14, 0x8);
m206 = v107;
}
u64 m226;
f32 m222;
f32 m223;
f32 m224;
if (m206 != 0) {
u64 v108 = At<u64>(G_710182C348, 0x10);
u64 v109 = At<u64>(G_710182C348, 0);
u64 t65 = (u64)(m206 - v109);
u64 t66 = (u64)(t65 >> 17);
u64 t67 = (u64)(t66 & 0x7FFFFFFFFFF8ull);
u64 t68 = (u64)((u8*)v108) + t67;
u64 v110 = At<u64>((void*)t68, 0x0);
u64 v111 = At<u64>(G_710182C368, 0);
u64 t69 = (u64)((v110 == 0x0ull) ? v111 : v110);
u64 m216;
f32 m212;
f32 m213;
f32 m214;
if (t69 == 0) {
m216 = m206;
m212 = JUNK_S(1);
m213 = JUNK_S(2);
m214 = JUNK_S(3);
} else {
u64 v112 = At<u64>((void*)t69, 0x0);
u64 v113 = At<u64>((void*)v112, 0x30);
Floats4f r23 = ((Floats4f (*)(u64, u64))v113)(t69, m206);
u64 xj23_1 = JUNK_X(1);
m216 = xj23_1;
m212 = r23.f1;
m213 = r23.f2;
m214 = r23.f3;
}
m226 = m216;
m222 = m212;
m223 = m213;
m224 = m214;
} else {
m226 = m206;
m222 = JUNK_S(1);
m223 = JUNK_S(2);
m224 = JUNK_S(3);
}
u32 v114 = At<u32>((void*)r14, 0x0);
At<u64>((void*)r14, 0x8) = m200;
At<u32>((void*)r14, 0x4) = (u32)l19;
m241 = v114;
m239 = l19;
m240 = 0x100000001;
m236 = m226;
m232 = m222;
m233 = m223;
m234 = m224;
}
u32 m292;
u64 m291;
u64 m287;
f32 m283;
f32 m284;
f32 m285;
if ((s32)m241 >= (s32)(u32)m239) {
u32 t70 = (u32)((u32)m239 << 1);
u32 t71 = (u32)(((u32)m239 == 0x0u) ? 0x4u : t70);
u32 m280;
u64 m279;
u64 m276;
f32 m272;
f32 m273;
f32 m274;
if ((u32)m239 >= t71) {
m280 = m241;
m279 = m240;
m276 = m236;
m272 = m232;
m273 = m233;
m274 = m234;
} else {
u64 t72 = (u64)((u64)((s64)(u64)((u64)t71 << 32) >> 32) << 4);
u64 r24 = ((u64 (*)(u64, void*, u32, u32))Fn__ZnamPKcPv)(t72, G_71013B3A56, 0x0, 0x0);
u64 v115 = At<u64>((void*)r14, 0x8);
u64 v116 = (u64)(s32)At<u32>((void*)r14, 0x0);
u64 m246;
if ((u32)v116 == 0) {
m246 = v115;
} else {
u64 t73 = (u64)(v116 << 4);
u64 l23 = v115;
u64 l24 = t73;
u64 l25 = r24;
for (;;) {
u64 v117 = At<u64>((void*)l23, 0x0);
u64 v118 = At<u64>((void*)l23, 0x8);
u64 t74 = (u64)(l24 - 0x10ull);
At<u64>((void*)l25, 0x0) = v117;
At<u64>((void*)l25, 0x8) = v118;
if (l24 != 0x10ull) {
u64 nl23 = (u64)((u64)l23 + 0x10);
u64 nl24 = t74;
u64 nl25 = (u64)((u64)l25 + 0x10);
l23 = nl23;
l24 = nl24;
l25 = nl25;
continue;
} else {
break;
}
}
u64 v119 = At<u64>((void*)r14, 0x8);
m246 = v119;
}
u64 m266;
f32 m262;
f32 m263;
f32 m264;
if (m246 != 0) {
u64 v120 = At<u64>(G_710182C348, 0x10);
u64 v121 = At<u64>(G_710182C348, 0);
u64 t75 = (u64)(m246 - v121);
u64 t76 = (u64)(t75 >> 17);
u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
u64 t78 = (u64)((u8*)v120) + t77;
u64 v122 = At<u64>((void*)t78, 0x0);
u64 v123 = At<u64>(G_710182C368, 0);
u64 t79 = (u64)((v122 == 0x0ull) ? v123 : v122);
u64 m256;
f32 m252;
f32 m253;
f32 m254;
if (t79 == 0) {
m256 = m246;
m252 = JUNK_S(1);
m253 = JUNK_S(2);
m254 = JUNK_S(3);
} else {
u64 v124 = At<u64>((void*)t79, 0x0);
u64 v125 = At<u64>((void*)v124, 0x30);
Floats4f r25 = ((Floats4f (*)(u64, u64))v125)(t79, m246);
u64 xj25_1 = JUNK_X(1);
m256 = xj25_1;
m252 = r25.f1;
m253 = r25.f2;
m254 = r25.f3;
}
m266 = m256;
m262 = m252;
m263 = m253;
m264 = m254;
} else {
m266 = m246;
m262 = JUNK_S(1);
m263 = JUNK_S(2);
m264 = JUNK_S(3);
}
u32 v126 = At<u32>((void*)r14, 0x0);
At<u64>((void*)r14, 0x8) = r24;
At<u32>((void*)r14, 0x4) = t71;
m280 = v126;
m279 = 0x100000001;
m276 = m266;
m272 = m262;
m273 = m263;
m274 = m264;
}
m292 = m280;
m291 = m279;
m287 = m276;
m283 = m272;
m284 = m273;
m285 = m274;
} else {
m292 = m241;
m291 = m240;
m287 = m236;
m283 = m232;
m284 = m233;
m285 = m234;
}
u64 v127 = At<u64>((void*)r14, 0x8);
u32 t80 = (u32)(m292 + 0x1u);
At<u32>((void*)r14, 0x0) = t80;
u64 t81 = (u64)(v127 + ((u64)(s32)m292 << 4));
u64 v128 = At<u64>((void*)l10, 0x0);
u64 v129 = At<u64>((void*)l10, 0x8);
At<u64>((void*)t81, 0x0) = v128;
At<u64>((void*)t81, 0x8) = v129;
m303 = l9;
m305 = l11;
m306 = l12;
m308 = m291;
m299 = m287;
m295 = m283;
m296 = m284;
m297 = m285;
}
m320 = m303;
m322 = m305;
m323 = m306;
m325 = m308;
m316 = m299;
m312 = m295;
m313 = m296;
m314 = m297;
}
m337 = m320;
m340 = m322;
m341 = m323;
m343 = m325;
m333 = m316;
m329 = m312;
m330 = m313;
m331 = m314;
}
m355 = m337;
m358 = m340;
m359 = m341;
m361 = m343;
m351 = m333;
m347 = m329;
m348 = m330;
m349 = m331;
}
tail11:;
m373 = m355;
m376 = m358;
m377 = m359;
m379 = m361;
m369 = m351;
m365 = m347;
m366 = m348;
m367 = m349;
}
tail7:;
m391 = m373;
m394 = m376;
m395 = m377;
m397 = m379;
m387 = m369;
m383 = m365;
m384 = m366;
m385 = m367;
}
m409 = m391;
m412 = m394;
m413 = m395;
m415 = m397;
m405 = m387;
m401 = m383;
m402 = m384;
m403 = m385;
}
m427 = m409;
m431 = m412;
m432 = m413;
m434 = m415;
m428 = JUNK_X(2);
m423 = m405;
m419 = m401;
m420 = m402;
m421 = m403;
}
tail5:;
if ((u64)((u64)l10 + 0x258) != t4) {
u64 nl9 = m427;
u64 nl10 = (u64)((u64)l10 + 0x258);
u64 nl11 = m431;
u64 nl12 = m432;
u64 nl13 = m434;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
} else {
m451 = m432;
m446 = m427;
m447 = m428;
m442 = m423;
m438 = m419;
m439 = m420;
m440 = m421;
break;
}
}
m471 = m451;
m465 = m446;
m466 = m447;
m461 = m442;
m457 = m438;
m458 = m439;
m459 = m440;
}
u64 m1643;
u64 m1644;
u64 m1636;
f32 m1625;
f32 m1631;
f32 m1632;
if ((u32)m471 == 0) {
m1643 = m465;
m1644 = m466;
m1636 = m461;
m1625 = m457;
m1631 = m458;
m1632 = m459;
} else {
u64 v130 = At<u64>(frame, 0x168);
At<void*>(frame, 0xD0) = (u8*)self + 0xF0;
u64 t82 = (u64)((u64)(u64)self + 0x6F28ull);
At<u64>(frame, 0x48) = t82;
u64 t83 = (u64)(m465 + ((u64)(s32)(u32)m471 << 4));
u64 v131 = At<u64>(frame, 0x158);
u64 v132 = At<u64>(frame, 0xA8);
v4f t84 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(frame, 0x98) = (u64)(u64)a10;
At<u64>(frame, 0xA0) = t83;
At<void*>(frame, 0xC8) = (u8*)v130 + 0x10;
u32 v133 = At<u32>(frame, 0x180);
At<void*>(frame, 0x8) = (u8*)a10 + 0x10;
f64 v134 = At<f64>(G_71013BF2E0, 0);
At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0);
At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 1);
At<u64>(frame, 0x0) = m465;
At<void*>(frame, 0xB0) = (u8*)self + 0x270;
At<u64>(frame, 0xB8) = (u64)v133;
At<u64>(frame, 0xD8) = a8;
At<u64>(frame, 0x160) = a9;
At<void*>(frame, 0x80) = (u8*)self + 0x118;
void* m1606;
f32 m1598;
f32 m1603;
f32 m1604;
v4f l26 = t84;
u64 l27 = v132;
u64 l28 = m465;
u64 l29 = v130;
u64 l30 = 0xFFFFFFFFFFFFFFFF;
u64 l31 = a9;
u64 l32 = v131;
for (;;) {
At<u64>(frame, 0xE8) = l28;
u64 r26 = ((u64 (*)(u64, u64, u64))Fn_FindGuidValue132C630)(l27, l28, JUNK_X(2));
u64 m1590;
u64 m1591;
u64 m1593;
u64 m1594;
f32 m1571;
f32 m1576;
f32 m1577;
if (r26 == 0) {
m1590 = l29;
m1591 = l30;
m1593 = l31;
m1594 = l32;
m1571 = JUNK_S(1);
m1576 = JUNK_S(2);
m1577 = JUNK_S(3);
} else {
u64 v135 = At<u64>(frame, 0xE0);
u32 v136 = At<u32>((void*)v135, 0x0);
u64 v137 = At<u64>(frame, 0xD8);
u32 v138 = At<u32>((void*)v137, 0x0);
At<u32>(frame, 0x8C) = v136;
At<u32>(frame, 0x90) = v138;
u32 v139 = At<u32>((void*)l31, 0x0);
At<u32>(frame, 0x94) = v139;
u32 v140 = At<u32>(frame, 0x180);
u32 m521;
u64 m518;
u64 m526;
u64 m519;
f32 m515;
f32 m516;
f32 m517;
u64 m1563;
u64 m1564;
u64 m1566;
u64 m1567;
f32 m1544;
f32 m1549;
f32 m1550;
if (v140 == 0) {
u64 v141 = At<u64>(frame, 0x68);
u64 v142 = At<u64>(frame, 0xE8);
u64 v143 = At<u64>((void*)v141, 0x20);
u64 v144 = (u64)(s32)At<u32>((void*)v141, 0x18);
u64 t85 = (u64)(v143 + (v144 << 4));
u64 r27 = ((u64 (*)(u64, u64, u64, u32))Fn_71001B1EF0)(v143, t85, v142, 0x0);
u64 v145 = At<u64>((void*)v141, 0x20);
u64 v146 = (u64)(s32)At<u32>((void*)v141, 0x18);
u64 t86 = (u64)(v145 + (v146 << 4));
if (!(t86 == r27)) {
u64 v147 = At<u64>(frame, 0x68);
u64 v148 = At<u64>((void*)v147, 0x30);
if (!(v148 == 0)) {
u64 v149 = At<u64>(frame, 0x58);
u64 v150 = At<u64>(frame, 0x48);
u64 v151 = At<u64>((void*)v149, 0x190);
u64 v152 = (u64)(s32)At<u32>((void*)v149, 0x188);
u64 t87 = (u64)(v151 + (v152 << 4));
u64 r28 = ((u64 (*)(u64, u64, u64, u32))Fn_71001B1EF0)(v151, t87, v150, 0x0);
u64 v153 = At<u64>((void*)v149, 0x190);
u64 v154 = (u64)(s32)At<u32>((void*)v149, 0x188);
u64 t88 = (u64)(v153 + (v154 << 4));
if (!(t88 == r28)) {
u64 v155 = At<u64>(frame, 0x58);
u64 v156 = At<u64>((void*)v155, 0x1A0);
if (!(v156 == 0)) {
u64 t89 = (u64)(r27 - v145);
u64 t90 = (u64)(r28 - v153);
u64 t91 = (u64)((s64)t89 >> 4);
u64 t92 = (u64)(v148 + t91 * 0x68ull);
u64 t93 = (u64)((s64)t90 >> 4);
u64 t94 = (u64)(v156 + t93 * 0xF8ull);
u64 t95 = (u64)(t94 + 0x50ull);
Pair2 p29 = Fn_710021AB40(t95, t92);
u64 r29 = p29.x;
u64 y29 = p29.y;
u64 m478;
u64 m477;
if (!(r29 != 0)) {
goto tail13;
}
{
u32 v157 = (u32)At<u8>((void*)r29, 0x0);
if (v157 == 0) {
goto tail13;
}
u64 t96 = (u64)(v148 + t91 * 0x68ull);
u64 t97 = (u64)(t96 + 0x2Cull);
u64 t98 = (u64)(t96 + 0x58ull);
m478 = t98;
m477 = t97;
goto tail14;
}
tail13:;
{
u64 t99 = (u64)(v148 + t91 * 0x68ull);
u64 t100 = (u64)(t99 + 0x28ull);
u64 t101 = (u64)(t99 + 0x48ull);
m478 = t101;
m477 = t100;
}
tail14:;
u64 v158 = At<u64>((void*)m478, 0x8);
u32 v159 = At<u32>((void*)m477, 0x0);
__atomic_add_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m482;
u32 t107 = __atomic_sub_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m482 = t107;
u64 m487;
u64 m491;
u64 m488;
f32 m484;
f32 m485;
f32 m486;
if ((s32)m482 <= (s32)0x0u) {
u64 v160 = At<u64>((void*)v158, 0x0);
u64 v161 = At<u64>((void*)v160, 0x8);
Floats4f r30 = ((Floats4f (*)(u64))v161)(v158);
u64 xj30_0 = JUNK_X(0);
u64 xj30_1 = JUNK_X(1);
m487 = xj30_0;
m491 = 0x0;
m488 = xj30_1;
m484 = r30.f1;
m485 = r30.f2;
m486 = r30.f3;
} else {
m487 = v158;
m491 = (u64)m482;
m488 = y29;
m484 = JUNK_S(1);
m485 = JUNK_S(2);
m486 = JUNK_S(3);
}
m521 = v159;
m518 = m487;
m526 = m491;
m519 = m488;
m515 = m484;
m516 = m485;
m517 = m486;
goto tail12;
}
}
}
}
} else {
u64 v162 = At<u64>(frame, 0x60);
u64 v163 = At<u64>(frame, 0xE8);
Pair2 p31 = Fn_710132C870(v162, v163);
u64 r31 = p31.x;
u64 y31 = p31.y;
if (!(r31 == 0)) {
u32 v164 = At<u32>((void*)r31, 0xC);
u32 v165 = At<u32>(frame, 0x54);
u32 t110 = (u32)(v164 + v165);
m521 = t110;
m518 = r31;
m526 = (u64)v165;
m519 = y31;
m515 = JUNK_S(1);
m516 = JUNK_S(2);
m517 = JUNK_S(3);
goto tail12;
}
}
m1563 = l29;
m1564 = l30;
m1566 = l31;
m1567 = l32;
m1544 = JUNK_S(1);
m1549 = JUNK_S(2);
m1550 = JUNK_S(3);
goto tail15;
tail12:;
{
u64 m1536;
u64 m1537;
u64 m1539;
u64 m1540;
f32 m1517;
f32 m1522;
f32 m1523;
if ((u32)(m521 + 0x1u) == 0) {
m1536 = l29;
m1537 = l30;
m1539 = l31;
m1540 = l32;
m1517 = m515;
m1522 = m516;
m1523 = m517;
} else {
u64 v166 = (u64)(s32)At<u32>((void*)r26, 0x0);
At<u32>(frame, 0x174) = m521;
u64 m1456;
u64 m1451;
u64 m1440;
f32 m1432;
f32 m1437;
f32 m1438;
u64 m1450;
u64 m1453;
u64 m1454;
if ((u32)v166 == 0) {
At<u32>(frame, 0xC4) = 0x0;
At<u32>(frame, 0x184) = 0x0;
At<u32>(frame, 0xC0) = 0x0;
m1456 = m526;
m1451 = l30;
m1440 = m519;
m1432 = m515;
m1437 = m516;
m1438 = m517;
m1450 = l29;
m1453 = l31;
m1454 = l32;
} else {
u64 v167 = At<u64>((void*)r26, 0x8);
At<u32>(frame, 0xC4) = 0x0;
At<u32>(frame, 0x184) = 0x0;
u64 t111 = (u64)(v167 + (v166 << 4));
At<u32>(frame, 0xC0) = 0x0;
At<u64>(frame, 0x150) = t111;
u64 m1431;
u64 m1417;
f32 m1414;
f32 m1415;
u64 m1426;
u64 m1428;
u64 m1429;
u64 l33 = m518;
u64 l34 = v167;
u64 l35 = l29;
u64 l36 = 0x258;
u64 l37 = l31;
u64 l38 = l32;
for (;;) {
u64 v168 = At<u64>((void*)l34, 0x0);
u64 v169 = At<u64>((void*)l34, 0x8);
u64 v170 = At<u64>(G_71019D3D68, 0);
Pair2 p32 = Fn_710065E240(v170, v168, v169);
u64 r32 = p32.x;
u64 y32 = p32.y;
u64 m1393;
u64 m1403;
u64 m1405;
u64 m1406;
u64 m1407;
u64 m1409;
u64 m1394;
f32 m1391;
f32 m1392;
if (r32 == 0) {
m1393 = r32;
m1403 = l35;
m1405 = l36;
m1406 = l37;
m1407 = l38;
m1409 = 0x0;
m1394 = y32;
m1391 = JUNK_S(2);
m1392 = JUNK_S(3);
} else {
u64 v171 = At<u64>((void*)l38, 0x0);
u64 v172 = (u64)(s32)At<u32>((void*)v171, 0x0);
u64 m1370;
u64 m1380;
u64 m1382;
u64 m1383;
u64 m1384;
u64 m1386;
u64 m1371;
f32 m1368;
f32 m1369;
if ((u32)v172 == 0) {
m1370 = r32;
m1380 = l35;
m1382 = l36;
m1383 = l37;
m1384 = l38;
m1386 = 0x0;
m1371 = y32;
m1368 = JUNK_S(2);
m1369 = JUNK_S(3);
} else {
u64 v173 = At<u64>((void*)v171, 0x8);
u64 t112 = (u64)((u64)(s64)(s32)(u32)v172 * (u64)(s64)(s32)(u32)l36);
u64 v174 = At<u64>((void*)l34, 0x0);
u64 m1347;
u64 m1357;
u64 m1359;
u64 m1360;
u64 m1361;
u64 m1363;
u64 m1348;
f32 m1345;
f32 m1346;
u64 l39 = t112;
u64 l40 = (u64)((u64)v173 + 0x64);
for (;;) {
u64 v175 = At<u64>((void*)l40, -0x64);
if (v175 == v174) {
u64 v176 = At<u64>((void*)l40, -0x5C);
u64 v177 = At<u64>((void*)l34, 0x8);
if (v176 != v177) {
goto tail16;
} else {
u64 v178 = (u64)(s32)At<u32>((void*)r32, 0x0);
if ((u32)v178 == 0) {
m1347 = r32;
m1357 = l35;
m1359 = l36;
m1360 = l37;
m1361 = l38;
m1363 = v178;
m1348 = y32;
m1345 = JUNK_S(2);
m1346 = JUNK_S(3);
break;
} else {
u64 v179 = At<u64>((void*)l40, -0x20);
u64 v180 = At<u64>((void*)l40, -0x18);
u64 v181 = At<u64>((void*)l40, -0x10);
u64 v182 = At<u64>((void*)l40, -0x8);
u64 v183 = At<u64>((void*)r32, 0x8);
u64 t113 = (u64)(v183 + (u64)(s64)(s32)(u32)v178 * (u64)(s64)(s32)0xA8u);
At<u64>(frame, 0x178) = t113;
At<u64>(frame, 0x130) = v179;
At<u64>(frame, 0x138) = v180;
At<u64>(frame, 0x140) = v181;
At<u64>(frame, 0x148) = v182;
v4f t114 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v179), vcreate_u64(v180))), 3);
v4f t115 = vsetq_lane_f32(vgetq_lane_f32(t114, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t116 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v181), vcreate_u64(v182))), 3);
v4f t117 = vsetq_lane_f32(vgetq_lane_f32(t116, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
At<u64>(frame, 0x120) = vgetq_lane_u64(vreinterpretq_u64_f32(t115), 0);
At<u64>(frame, 0x128) = vgetq_lane_u64(vreinterpretq_u64_f32(t115), 1);
u64 v184 = At<u64>((void*)l40, 0x0);
u64 v185 = At<u64>((void*)l40, 0x8);
v4f t118 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v184), vcreate_u64(v185))), 3);
At<u64>(frame, 0x100) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 0);
At<u64>(frame, 0x108) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 1);
At<u64>(frame, 0x110) = v184;
At<u64>(frame, 0x118) = v185;
v4f t119 = vsetq_lane_f32(vgetq_lane_f32(t118, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
At<u64>(frame, 0xF0) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 0);
At<u64>(frame, 0xF8) = vgetq_lane_u64(vreinterpretq_u64_f32(t119), 1);
u64 m1323;
u64 m1333;
u64 m1334;
u64 m1335;
u64 m1336;
u64 m1338;
u64 m1324;
f32 m1321;
f32 m1322;
v4f l41 = t118;
u64 l42 = t113;
u64 l43 = l35;
u64 l44 = v183;
u64 l45 = l36;
u64 l46 = l37;
u64 l47 = l38;
for (;;) {
u32 v186 = At<u32>((void*)l44, 0x20);
u32 v187 = At<u32>((void*)l44, 0x24);
u64 m1308;
u64 m1310;
u64 m1311;
u64 m1312;
u64 m1313;
u64 m1300;
u64 m1315;
u64 m1301;
f32 m1298;
f32 m1299;
if ((v186 != 0x7u) ? v187 == 0x3u : 1) {
m1308 = l42;
m1310 = l43;
m1311 = l45;
m1312 = l46;
m1313 = l47;
m1300 = JUNK_X(0);
m1315 = (u64)v187;
m1301 = JUNK_X(1);
m1298 = JUNK_S(2);
m1299 = JUNK_S(3);
} else {
u64 v188 = At<u64>((void*)l44, 0x58);
u64 v189 = At<u64>((void*)l34, 0x0);
v4f m551;
if (!(v188 == v189)) {
goto tail17;
}
{
u64 v190 = At<u64>((void*)l44, 0x60);
u64 v191 = At<u64>((void*)l34, 0x8);
if (v190 != v191) {
goto tail17;
}
u64 v192 = At<u64>((void*)l44, 0x78);
u64 v193 = At<u64>((void*)l44, 0x80);
u64 v194 = At<u64>((void*)l44, 0x88);
u64 v195 = At<u64>((void*)l44, 0x90);
u64 v196 = At<u64>(frame, 0x130);
u64 v197 = At<u64>(frame, 0x138);
v4f t120 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v192), vcreate_u64(v193))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197))), 0);
u64 v198 = At<u64>((void*)l44, 0x98);
u64 v199 = At<u64>((void*)l44, 0xA0);
v4f t121 = vfmaq_laneq_f32(t120, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197))), 1);
v4f t122 = vfmaq_laneq_f32(t121, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v196), vcreate_u64(v197))), 2);
u64 v200 = At<u64>(frame, 0x120);
u64 v201 = At<u64>(frame, 0x128);
v4f t123 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v200), vcreate_u64(v201))), t122);
u64 v202 = At<u64>(frame, 0x140);
u64 v203 = At<u64>(frame, 0x148);
At<u64>(frame, 0x1B0) = vgetq_lane_u64(vreinterpretq_u64_f32(t123), 0);
At<u64>(frame, 0x1B8) = vgetq_lane_u64(vreinterpretq_u64_f32(t123), 1);
v4f t124 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v192), vcreate_u64(v193))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v202), vcreate_u64(v203))), 0);
v4f t125 = vfmaq_laneq_f32(t124, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v202), vcreate_u64(v203))), 1);
v4f t126 = vfmaq_laneq_f32(t125, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v202), vcreate_u64(v203))), 2);
u64 v204 = At<u64>(frame, 0x100);
u64 v205 = At<u64>(frame, 0x108);
v4f t127 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v204), vcreate_u64(v205))), t126);
At<u64>(frame, 0x1A0) = vgetq_lane_u64(vreinterpretq_u64_f32(t127), 0);
At<u64>(frame, 0x1A8) = vgetq_lane_u64(vreinterpretq_u64_f32(t127), 1);
u64 v206 = At<u64>(frame, 0x110);
u64 v207 = At<u64>(frame, 0x118);
v4f t128 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v192), vcreate_u64(v193))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v206), vcreate_u64(v207))), 0);
v4f t129 = vfmaq_laneq_f32(t128, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v206), vcreate_u64(v207))), 1);
u64 v208 = At<u64>(frame, 0xF0);
u64 v209 = At<u64>(frame, 0xF8);
v4f t130 = vfmaq_laneq_f32(t129, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v198), vcreate_u64(v199))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v206), vcreate_u64(v207))), 2);
v4f t131 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v208), vcreate_u64(v209))), t130);
m551 = t131;
goto tail18;
}
tail17:;
{
u64 v210 = At<u64>((void*)l47, 0x0);
u64 v211 = (u64)(s32)At<u32>((void*)v210, 0x0);
v4f m545;
if ((u32)v211 == 0) {
goto tail19;
}
{
u64 v212 = At<u64>((void*)v210, 0x8);
u64 t132 = (u64)((u64)(s64)(s32)(u32)v211 * (u64)(s64)(s32)(u32)l45);
v4f m531;
u64 l48 = t132;
u64 l49 = (u64)((u64)v212 + 0x64);
for (;;) {
u64 v213 = At<u64>((void*)l49, -0x64);
if (v213 == v188) {
u64 v214 = At<u64>((void*)l49, -0x5C);
u64 v215 = At<u64>((void*)l44, 0x60);
if (v214 != v215) {
goto tail20;
} else {
u64 v216 = At<u64>((void*)l49, -0x20);
u64 v217 = At<u64>((void*)l49, -0x18);
u64 v218 = At<u64>((void*)l49, -0x10);
u64 v219 = At<u64>((void*)l49, -0x8);
u64 v220 = At<u64>((void*)l44, 0x78);
u64 v221 = At<u64>((void*)l44, 0x80);
u64 v222 = At<u64>((void*)l44, 0x88);
u64 v223 = At<u64>((void*)l44, 0x90);
v4f t133 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 3);
u64 v224 = At<u64>((void*)l44, 0x98);
u64 v225 = At<u64>((void*)l44, 0xA0);
v4f t134 = vsetq_lane_f32(vgetq_lane_f32(t133, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t135 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 3);
v4f t136 = vsetq_lane_f32(vgetq_lane_f32(t135, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t137 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v220), vcreate_u64(v221))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 0);
v4f t138 = vfmaq_laneq_f32(t137, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v222), vcreate_u64(v223))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 1);
v4f t139 = vfmaq_laneq_f32(t138, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v224), vcreate_u64(v225))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v216), vcreate_u64(v217))), 2);
v4f t140 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v220), vcreate_u64(v221))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 0);
v4f t141 = vfmaq_laneq_f32(t140, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v222), vcreate_u64(v223))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 1);
v4f t142 = vfmaq_laneq_f32(t141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v224), vcreate_u64(v225))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v218), vcreate_u64(v219))), 2);
v4f t143 = vaddq_f32(t134, t139);
v4f t144 = vaddq_f32(t136, t142);
At<u64>(frame, 0x1A0) = vgetq_lane_u64(vreinterpretq_u64_f32(t144), 0);
At<u64>(frame, 0x1A8) = vgetq_lane_u64(vreinterpretq_u64_f32(t144), 1);
At<u64>(frame, 0x1B0) = vgetq_lane_u64(vreinterpretq_u64_f32(t143), 0);
At<u64>(frame, 0x1B8) = vgetq_lane_u64(vreinterpretq_u64_f32(t143), 1);
u64 v226 = At<u64>((void*)l49, 0x0);
u64 v227 = At<u64>((void*)l49, 0x8);
v4f t145 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v220), vcreate_u64(v221))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v226), vcreate_u64(v227))), 0);
v4f t146 = vfmaq_laneq_f32(t145, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v222), vcreate_u64(v223))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v226), vcreate_u64(v227))), 1);
v4f t147 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v226), vcreate_u64(v227))), 3);
v4f t148 = vfmaq_laneq_f32(t146, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v224), vcreate_u64(v225))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v226), vcreate_u64(v227))), 2);
v4f t149 = vsetq_lane_f32(vgetq_lane_f32(t147, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t150 = vaddq_f32(t149, t148);
m531 = t150;
break;
}
} else {
goto tail20;
}
tail20:;
{
u64 t151 = (u64)(l48 - 0x258ull);
if (l48 != 0x258ull) {
u64 nl48 = t151;
u64 nl49 = (u64)((u64)l49 + 0x258);
l48 = nl48;
l49 = nl49;
continue;
} else {
goto tail19;
}
}
}
m545 = m531;
goto tail22;
}
tail19:;
{
u64 v228 = At<u64>((void*)l44, 0x78);
u64 v229 = At<u64>((void*)l44, 0x80);
u64 v230 = At<u64>((void*)l44, 0x88);
u64 v231 = At<u64>((void*)l44, 0x90);
At<u64>(frame, 0x1A0) = v230;
At<u64>(frame, 0x1A8) = v231;
At<u64>(frame, 0x1B0) = v228;
At<u64>(frame, 0x1B8) = v229;
u64 v232 = At<u64>((void*)l44, 0x98);
u64 v233 = At<u64>((void*)l44, 0xA0);
m545 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v232), vcreate_u64(v233)));
}
tail22:;
m551 = m545;
}
tail18:;
u64 v234 = self->mUnkF8;
u64 v235 = (u64)(s32)self->mUnkF0;
At<u64>(frame, 0x190) = vgetq_lane_u64(vreinterpretq_u64_f32(m551), 0);
At<u64>(frame, 0x198) = vgetq_lane_u64(vreinterpretq_u64_f32(m551), 1);
u64 t152 = (u64)(v234 + (v235 << 4));
u64 r33 = ((u64 (*)(u64, u64, u64, u32))Fn_71001B1EF0)(v234, t152, (u64)((u64)l44 + 0x10), 0x0);
u64 v236 = self->mUnkF8;
u64 v237 = (u64)(s32)self->mUnkF0;
u64 t153 = (u64)(v236 + (v237 << 4));
u64 m619;
u64 m1285;
u64 m1287;
u64 m1288;
u64 m1289;
u64 m1290;
u64 m612;
u64 m1277;
u64 m1292;
u64 m613;
u64 m1278;
f32 m1275;
f32 m1276;
if (t153 == r33) {
m619 = v237;
m612 = v236;
m613 = t153;
goto tail23;
}
{
u64 v238 = self->mUnk30;
u64 v239 = At<u64>((void*)l44, 0x58);
u64 v240 = At<u64>((void*)v238, 0x64);
u64 m611;
if (v239 != v240) {
m611 = v240;
} else {
u64 v241 = At<u64>((void*)l44, 0x60);
u64 v242 = At<u64>((void*)v238, 0x6C);
if (!(v241 != v242)) {
u64 v243 = At<u64>((void*)l34, 0x0);
if (!(v239 == v243)) {
goto tail24;
}
{
u64 v244 = At<u64>((void*)l34, 0x8);
if (v241 != v244) {
goto tail24;
}
goto tail25;
}
tail24:;
{
u64 r34 = Fn_GuidFind5AE3B0(v236, t153, (u8*)l44 + 0x10);
u64 v245 = self->mUnkF8;
u64 v246 = (u64)(s32)self->mUnkF0;
u64 t154 = (u64)(v245 + (v246 << 4));
if (!(t154 == r34)) {
u64 t155 = (u64)(r34 - v245);
u64 t156 = (u64)((s64)t155 >> 4);
u64 m560;
if (t154 == (u64)((u64)r34 + 0x10)) {
m560 = t156;
} else {
u64 l50 = t156;
u64 l51 = (u64)((u64)r34 + 0x10);
for (;;) {
u64 v247 = At<u64>((void*)l51, 0x0);
u64 v248 = At<u64>((void*)l51, 0x8);
At<u64>((void*)l51, -0x10) = v247;
At<u64>((void*)l51, -0x8) = v248;
u64 v249 = self->mUnkF8;
u64 v250 = (u64)(s32)self->mUnkF0;
u64 t157 = (u64)(v249 + (v250 << 4));
if ((u64)((u64)l51 + 0x10) != t157) {
u64 nl50 = (u64)((u64)l50 + 0x1);
u64 nl51 = (u64)((u64)l51 + 0x10);
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
m560 = (u64)((u64)l50 + 0x1);
}
u64 v251 = self->mUnk108;
self->mUnkF0 = (u32)m560;
u64 t158 = (u64)(v251 + (t156 << 2));
u64 v252 = (u64)(s32)self->mUnk100;
u64 t159 = (u64)(v251 + (v252 << 2));
u64 t160 = (u64)(t158 + 0x4ull);
u64 m570;
if (t159 == t160) {
m570 = t156;
} else {
u64 l52 = t156;
for (;;) {
u64 t161 = (u64)((u64)((u64)v251 + 0x4) + (l52 << 2));
u32 v253 = At<u32>((void*)t161, 0x0);
At<u32>((void*)t161, -0x4) = v253;
u64 t162 = (u64)(t161 + 0x4ull);
u64 v254 = self->mUnk108;
u64 v255 = (u64)(s32)self->mUnk100;
u64 t163 = (u64)(v254 + (v255 << 2));
if (t162 != t163) {
l52 = (u64)((u64)l52 + 0x1);
continue;
} else {
break;
}
}
m570 = (u64)((u64)l52 + 0x1);
}
self->mUnk100 = (u32)m570;
}
u64 v256 = self->mUnk6E78;
u64 v257 = (u64)(s32)At<u32>((void*)l43, 0x0);
u64 t164 = (u64)(v256 + (v257 << 4));
u64 r35 = ((u64 (*)(u64, u64, u64, u32))Fn_71001B1EF0)(v256, t164, (u64)((u64)l44 + 0x10), 0x0);
u64 v258 = self->mUnk6E78;
u64 v259 = (u64)(s32)At<u32>((void*)l43, 0x0);
u64 t165 = (u64)(v258 + (v259 << 4));
u64 m605;
u64 m598;
u64 m599;
if (t165 == r35) {
m605 = v259;
m598 = v258;
m599 = t165;
} else {
Pair2 p36 = ((Pair2 (*)(u64, u64, void*))Fn_GuidFind5AE3B0)(v258, t165, (u8*)l44 + 0x10);
u64 r36 = p36.x;
u64 y36 = p36.y;
u64 v260 = self->mUnk6E78;
u64 v261 = (u64)(s32)At<u32>((void*)l43, 0x0);
u64 t166 = (u64)(v260 + (v261 << 4));
u64 m597;
if (t166 == r36) {
m597 = v261;
} else {
u64 t167 = (u64)(r36 - v260);
u64 t168 = (u64)((s64)t167 >> 4);
u64 m579;
if (t166 == (u64)((u64)r36 + 0x10)) {
m579 = t168;
} else {
u64 l53 = t168;
u64 l54 = (u64)((u64)r36 + 0x10);
for (;;) {
u64 v262 = At<u64>((void*)l54, 0x0);
u64 v263 = At<u64>((void*)l54, 0x8);
At<u64>((void*)l54, -0x10) = v262;
At<u64>((void*)l54, -0x8) = v263;
u64 v264 = self->mUnk6E78;
u64 v265 = (u64)(s32)At<u32>((void*)l43, 0x0);
u64 t169 = (u64)(v264 + (v265 << 4));
if ((u64)((u64)l54 + 0x10) != t169) {
u64 nl53 = (u64)((u64)l53 + 0x1);
u64 nl54 = (u64)((u64)l54 + 0x10);
l53 = nl53;
l54 = nl54;
continue;
} else {
break;
}
}
m579 = (u64)((u64)l53 + 0x1);
}
u64 v266 = self->mUnk6E88;
At<u32>((void*)l43, 0x0) = (u32)m579;
u64 t170 = (u64)(v266 + (t168 << 2));
u64 v267 = (u64)(s32)At<u32>((void*)l43, 0x10);
u64 t171 = (u64)(v266 + (v267 << 2));
u64 t172 = (u64)(t170 + 0x4ull);
u64 m589;
u64 m590;
u64 m591;
if (t171 == t172) {
u64 v268 = At<u64>(frame, 0xC8);
m589 = v268;
m590 = t168;
m591 = v266;
} else {
u64 v269 = At<u64>(frame, 0xC8);
u64 l55 = t168;
for (;;) {
u64 t173 = (u64)((u64)((u64)v266 + 0x4) + (l55 << 2));
u32 v270 = At<u32>((void*)t173, 0x0);
At<u32>((void*)t173, -0x4) = v270;
u64 t174 = (u64)(t173 + 0x4ull);
u64 v271 = self->mUnk6E88;
u64 v272 = (u64)(s32)At<u32>((void*)v269, 0x0);
u64 t175 = (u64)(v271 + (v272 << 2));
if (t174 != t175) {
l55 = (u64)((u64)l55 + 0x1);
continue;
} else {
break;
}
}
m589 = v269;
m590 = (u64)((u64)l55 + 0x1);
m591 = (u64)((u64)v266 + 0x4);
}
At<u32>((void*)m589, 0x0) = (u32)m590;
m597 = m591;
}
m605 = m597;
m598 = r36;
m599 = y36;
}
m619 = m605;
m612 = m598;
m613 = m599;
goto tail23;
}
tail25:;
}
m611 = v241;
}
m1285 = l42;
m1287 = l43;
m1288 = l45;
m1289 = l46;
m1290 = l47;
m1277 = v236;
m1292 = m611;
m1278 = t153;
m1275 = JUNK_S(2);
m1276 = JUNK_S(3);
goto tail26;
}
tail23:;
{
u32 v273 = At<u32>((void*)l44, 0x20);
u64 m1261;
u64 m1263;
u64 m1264;
u64 m1265;
u64 m1266;
u64 m1253;
u64 m1268;
u64 m1254;
f32 m1251;
f32 m1252;
if (v273 > 0xFu) {
m1261 = l42;
m1263 = l43;
m1264 = l45;
m1265 = l46;
m1266 = l47;
m1253 = m612;
m1268 = m619;
m1254 = m613;
m1251 = JUNK_S(2);
m1252 = JUNK_S(3);
} else {
At<void*>(frame, 0x188) = (u8*)l44 + 0x10;
u64 m1237;
u64 m1239;
u64 m1240;
u64 m1241;
u64 m1242;
u64 m1229;
u64 m1244;
u64 m1230;
f32 m1227;
f32 m1228;
switch (v273) {
case 2:
case 3:
case 4:
case 5:
case 6:
case 7:
case 8:
case 9:
case 10:
case 11:
case 12:
case 14:
case 15:
{
u32 v274 = self->mUnkF0;
u64 t176 = (u64)(s32)v274;
u32 v275 = At<u32>((void*)l46, 0x0);
u32 v276 = At<u32>((void*)l44, 0x10);
u32 v277 = (u32)At<u16>((void*)l44, 0x14);
u32 v278 = (u32)At<u16>((void*)l44, 0x16);
u32 v279 = (u32)At<u8>((void*)l44, 0x18);
u32 v280 = (u32)At<u8>((void*)l44, 0x19);
u32 v281 = (u32)At<u8>((void*)l44, 0x1A);
u32 v282 = (u32)At<u8>((void*)l44, 0x1B);
u32 v283 = (u32)At<u8>((void*)l44, 0x1C);
u32 v284 = (u32)At<u8>((void*)l44, 0x1D);
u32 v285 = (u32)At<u8>((void*)l44, 0x1E);
u32 v286 = (u32)At<u8>((void*)l44, 0x1F);
u64 v287 = self->mUnkF8;
u64 m665;
if ((s32)v274 < (s32)0x1u) {
m665 = v287;
} else {
u64 t177 = (u64)(t176 & 0xFFFFFFFFFFFFFFFull);
u64 m659;
u64 l56 = t177;
u64 l57 = v287;
u64 l58 = m619;
for (;;) {
u64 t178 = (u64)(l56 >> 1);
u64 t179 = (u64)(l57 + (t178 << 4));
u32 v288 = At<u32>((void*)t179, 0x0);
u32 m648;
u64 m654;
u64 m653;
if (v288 != v276) {
m648 = (u32)(v288 >= v276);
goto tail27;
}
{
u32 v289 = (u32)At<u16>((void*)t179, 0x4);
u64 m646;
u64 m645;
if (v289 != v277) {
m648 = (u32)(v289 >= v277);
goto tail27;
}
{
u32 v290 = (u32)At<u16>((void*)t179, 0x6);
if (!(v290 == v278)) {
m648 = (u32)(v290 >= v278);
goto tail27;
}
u32 v291 = (u32)At<u8>((void*)t179, 0x8);
if (v291 < v279) {
goto tail30;
}
{
if (!(v291 > v279)) {
u32 v292 = (u32)At<u8>((void*)t179, 0x9);
if (v292 < v280) {
goto tail30;
}
if (!(v292 > v280)) {
u32 v293 = (u32)At<u8>((void*)t179, 0xA);
if (v293 < v281) {
goto tail30;
}
if (!(v293 > v281)) {
u32 v294 = (u32)At<u8>((void*)t179, 0xB);
if (v294 < v282) {
goto tail30;
}
if (!(v294 > v282)) {
u32 v295 = (u32)At<u8>((void*)t179, 0xC);
u32 m627;
if (v295 < v283) {
goto tail30;
}
{
if (!(v295 > v283)) {
u32 v296 = (u32)At<u8>((void*)t179, 0xD);
if (v296 < v284) {
goto tail30;
}
if (!(v296 > v284)) {
u32 v297 = (u32)At<u8>((void*)t179, 0xE);
if (v297 < v285) {
goto tail30;
}
if (!(v297 > v285)) {
u32 v298 = (u32)At<u8>((void*)t179, 0xF);
u32 t180 = (u32)((v298 < v286) ? 1 : 0);
u32 t181 = (u32)((v298 != v286) ? 1 : 0);
if (!(t181 == 0)) {
m627 = t180;
goto tail34;
}
}
}
}
goto tail37;
}
tail34:;
{
if (m627 != 0) {
goto tail28;
}
}
tail37:;
}
}
}
}
goto tail38;
}
tail30:;
{
if (0x1u != 0) {
if (0x1u != 0) {
goto tail28;
}
}
}
tail38:;
m646 = t178;
m645 = l57;
goto tail39;
}
tail28:;
{
u64 t182 = (u64)(~t178);
u64 t183 = (u64)(t179 + 0x10ull);
u64 t184 = (u64)(l56 + t182);
m646 = t184;
m645 = t183;
}
tail39:;
m654 = m646;
m653 = m645;
goto tail40;
}
tail27:;
{
u64 m650;
u64 m649;
if (m648 != 0) {
m650 = t178;
m649 = l57;
} else {
u64 t185 = (u64)(~t178);
u64 t186 = (u64)(t179 + 0x10ull);
u64 t187 = (u64)(l56 + t185);
m650 = t187;
m649 = t186;
}
m654 = m650;
m653 = m649;
}
tail40:;
if ((s64)m654 > (s64)0x0ull) {
u64 nl56 = m654;
u64 nl57 = m653;
u64 nl58 = m654;
l56 = nl56;
l57 = nl57;
l58 = nl58;
continue;
} else {
m659 = m653;
break;
}
}
m665 = m659;
}
u64 v299 = (u64)(s32)self->mUnkF4;
u32 t188 = (u32)(v274 + 0x1u);
u64 v300 = self->mUnk108;
u64 m754;
u32 m749;
u32 m750;
u32 m751;
u32 m752;
u32 m742;
u32 m743;
u32 m753;
u32 m755;
u32 m748;
u64 m747;
f32 m740;
f32 m741;
if (!(t188 > (u32)v299)) {
goto tail41;
}
{
u64 t189 = (u64)(t176 + 0x1ull);
if (t189 <= v299) {
goto tail41;
}
u32 t190 = (u32)((u32)v299 << 1);
At<u32>(frame, 0x20) = v283;
At<u32>(frame, 0x24) = v282;
At<u32>(frame, 0x28) = v281;
At<u32>(frame, 0x2C) = v280;
u32 t191 = (u32)((t190 > 0x1u) ? t190 : 0x0u + 1);
At<u32>(frame, 0x30) = v279;
u64 t192 = (u64)(s32)t191;
At<u32>(frame, 0x3C) = v275;
u64 l59 = t192;
for (;;) {
u64 t193 = (u64)(l59 << 1);
if (l59 < t189) {
l59 = t193;
continue;
} else {
break;
}
}
u64 t194 = (u64)(l59 << 4);
At<u64>(frame, 0x40) = v300;
At<u32>(frame, 0x34) = v286;
At<u32>(frame, 0x38) = v285;
At<u32>(frame, 0x1C) = v284;
At<u64>(frame, 0x10) = l59;
u32 m682;
u64 m669;
u64 m683;
u64 m680;
if (t194 == 0) {
m682 = v274;
m669 = v287;
m683 = t176;
m680 = 0x0;
} else {
u64 r37 = ((u64 (*)(u64, void*, u32, u32))Fn__ZnamPKcPv)(t194, G_71013B3A56, 0x0, (u64)v286);
u32 v301 = self->mUnkF0;
u64 t195 = (u64)(s32)v301;
u64 v302 = self->mUnkF8;
m682 = v301;
m669 = v302;
m683 = t195;
m680 = r37;
}
u32 v303 = At<u32>(frame, 0x34);
u32 v304 = At<u32>(frame, 0x38);
u64 m693;
u32 m733;
u32 m734;
u64 m696;
u64 m727;
f32 m720;
f32 m721;
u64 m690;
if (m682 == 0) {
u64 v305 = At<u64>(frame, 0x40);
if (!(m669 == 0)) {
m693 = m669;
m696 = v305;
goto tail42;
}
m690 = v305;
} else {
u64 v306 = At<u64>(frame, 0x40);
u64 t196 = (u64)(m683 << 4);
u64 l60 = m669;
u64 l61 = t196;
u64 l62 = m680;
for (;;) {
u64 v307 = At<u64>((void*)l60, 0x0);
u64 v308 = At<u64>((void*)l60, 0x8);
u64 t197 = (u64)(l61 - 0x10ull);
At<u64>((void*)l62, 0x0) = v307;
At<u64>((void*)l62, 0x8) = v308;
if (l61 != 0x10ull) {
u64 nl60 = (u64)((u64)l60 + 0x10);
u64 nl61 = t197;
u64 nl62 = (u64)((u64)l62 + 0x10);
l60 = nl60;
l61 = nl61;
l62 = nl62;
continue;
} else {
break;
}
}
u64 v309 = self->mUnkF8;
if (!(v309 == 0)) {
m693 = v309;
m696 = v306;
goto tail42;
}
m690 = v306;
}
m733 = v304;
m734 = v303;
m727 = m690;
m720 = JUNK_S(2);
m721 = JUNK_S(3);
goto tail43;
tail42:;
{
u64 v310 = At<u64>(G_710182C348, 0x10);
u64 v311 = At<u64>(G_710182C348, 0);
u64 t198 = (u64)(m693 - v311);
u64 t199 = (u64)(t198 >> 17);
u64 t200 = (u64)(t199 & 0x7FFFFFFFFFF8ull);
u64 t201 = (u64)((u8*)v310) + t200;
u64 v312 = At<u64>((void*)t201, 0x0);
u64 v313 = At<u64>(G_710182C368, 0);
u64 t202 = (u64)((v312 == 0x0ull) ? v313 : v312);
u32 m714;
u32 m715;
u64 m708;
f32 m701;
f32 m702;
if (t202 == 0) {
m714 = v304;
m715 = v303;
m708 = m696;
m701 = JUNK_S(2);
m702 = JUNK_S(3);
} else {
u64 v314 = At<u64>((void*)t202, 0x0);
u64 v315 = At<u64>((void*)v314, 0x30);
Floats4f r38 = ((Floats4f (*)(u64, u64, u32, u32))v315)(t202, m693, (u64)v304, (u64)v303);
u64 v316 = At<u64>(frame, 0x40);
u32 v317 = At<u32>(frame, 0x34);
u32 v318 = At<u32>(frame, 0x38);
m714 = v318;
m715 = v317;
m708 = v316;
m701 = r38.f2;
m702 = r38.f3;
}
m733 = m714;
m734 = m715;
m727 = m708;
m720 = m701;
m721 = m702;
}
tail43:;
u64 v319 = At<u64>(frame, 0x10);
self->mUnkF8 = m680;
self->mUnkF4 = (u32)v319;
u32 v320 = At<u32>(frame, 0x3C);
u32 v321 = At<u32>(frame, 0x2C);
u32 v322 = At<u32>(frame, 0x30);
u32 v323 = At<u32>(frame, 0x24);
u32 v324 = At<u32>(frame, 0x28);
u32 v325 = At<u32>(frame, 0x1C);
u32 v326 = At<u32>(frame, 0x20);
m754 = m680;
m749 = v322;
m750 = v321;
m751 = v324;
m752 = v323;
m742 = v326;
m743 = v325;
m753 = m733;
m755 = m734;
m748 = v320;
m747 = m727;
m740 = m720;
m741 = m721;
goto tail44;
}
tail41:;
{
m754 = v287;
m749 = v279;
m750 = v280;
m751 = v281;
m752 = v282;
m742 = v283;
m743 = v284;
m753 = v285;
m755 = v286;
m748 = v275;
m747 = v300;
m740 = JUNK_S(2);
m741 = JUNK_S(3);
}
tail44:;
u64 t203 = (u64)(m665 - v287);
u64 t204 = (u64)((s64)t203 >> 4);
u64 t205 = (u64)(~t204);
u64 m765;
if ((s64)(u64)(t205 + t176) < 0) {
m765 = m754;
} else {
u64 t206 = (u64)(t204 - t176);
u64 t207 = (u64)(t176 << 4);
u64 l63 = t206;
u64 l64 = t207;
for (;;) {
u64 v327 = self->mUnkF8;
u64 t208 = (u64)(l63 + 0x1ull);
u64 t209 = (u64)(v327 + l64);
u64 v328 = At<u64>((void*)t209, -0x10);
u64 v329 = At<u64>((void*)t209, -0x8);
At<u64>((void*)t209, 0x0) = v328;
At<u64>((void*)t209, 0x8) = v329;
if (!((u64)(l63 + 0x1ull) < l63)) {
u64 nl63 = t208;
u64 nl64 = (u64)((u64)l64 - 0x10);
l63 = nl63;
l64 = nl64;
continue;
} else {
break;
}
}
u64 v330 = self->mUnkF8;
m765 = v330;
}
u64 t210 = (u64)(m765 + (t204 << 4));
At<u32>((void*)t210, 0x0) = v276;
At<u16>((void*)t210, 0x4) = (u16)v277;
At<u16>((void*)t210, 0x6) = (u16)v278;
At<u8>((void*)t210, 0x8) = (u8)m749;
At<u8>((void*)t210, 0x9) = (u8)m750;
At<u8>((void*)t210, 0xA) = (u8)m751;
At<u8>((void*)t210, 0xB) = (u8)m752;
At<u8>((void*)t210, 0xC) = (u8)m742;
At<u8>((void*)t210, 0xD) = (u8)m743;
At<u8>((void*)t210, 0xE) = (u8)m753;
At<u8>((void*)t210, 0xF) = (u8)m755;
u32 v331 = self->mUnkF0;
u64 v332 = (u64)(s32)self->mUnk104;
u64 v333 = self->mUnk108;
u32 t211 = (u32)(v331 + 0x1u);
u32 v334 = self->mUnk100;
u32 t212 = (u32)(v334 + 0x1u);
u64 t213 = (u64)(s32)v334;
self->mUnkF0 = t211;
u64 m861;
u64 m869;
u32 m862;
u64 m867;
u64 m871;
u64 m870;
f32 m854;
f32 m855;
if (t212 > (u32)v332) {
u64 v335 = At<u64>(frame, 0x158);
u64 t214 = (u64)(t213 + 0x1ull);
u64 m840;
u64 m848;
u32 m841;
u64 m846;
u64 m849;
f32 m833;
f32 m834;
if (t214 > v332) {
u32 t215 = (u32)((u32)v332 << 1);
At<u32>(frame, 0x3C) = m748;
u32 t216 = (u32)((t215 > 0x1u) ? t215 : 0x0u + 1);
u64 t217 = (u64)(s32)t216;
u64 l65 = t217;
for (;;) {
u64 t218 = (u64)(l65 << 1);
if (l65 < t214) {
l65 = t218;
continue;
} else {
break;
}
}
u64 t219 = (u64)(l65 << 2);
At<u64>(frame, 0x40) = m747;
u32 m785;
u64 m786;
u64 m783;
u64 m772;
u64 m782;
u64 m784;
f32 m769;
f32 m770;
if (t219 == 0) {
m785 = v334;
m786 = t213;
m783 = 0x0;
m772 = v333;
m782 = (u64)m753;
m784 = (u64)m755;
m769 = m740;
m770 = m741;
} else {
u64 r39 = ((u64 (*)(u64, void*, u32, u32))Fn__ZnamPKcPv)(t219, G_71013B3A56, 0x0, (u64)m755);
u32 v336 = self->mUnk100;
u64 t220 = (u64)(s32)v336;
u64 v337 = self->mUnk108;
m785 = v336;
m786 = t220;
m783 = r39;
m772 = v337;
m782 = JUNK_X(2);
m784 = JUNK_X(3);
m769 = JUNK_S(2);
m770 = JUNK_S(3);
}
u64 v338 = At<u64>(frame, 0x40);
u64 m789;
if (m785 == 0) {
m789 = m772;
} else {
u64 t221 = (u64)(m786 << 2);
u64 l66 = m772;
u64 l67 = t221;
u64 l68 = m783;
for (;;) {
u32 v339 = At<u32>((void*)l66, 0x0);
u64 t222 = (u64)(l67 - 0x4ull);
At<u32>((void*)l68, 0x0) = v339;
if (l67 != 0x4ull) {
u64 nl66 = (u64)((u64)l66 + 0x4);
u64 nl67 = t222;
u64 nl68 = (u64)((u64)l68 + 0x4);
l66 = nl66;
l67 = nl67;
l68 = nl68;
continue;
} else {
break;
}
}
u64 v340 = self->mUnk108;
m789 = v340;
}
u64 m821;
u64 m827;
u64 m828;
f32 m814;
f32 m815;
if (m789 != 0) {
u64 v341 = At<u64>(G_710182C348, 0x10);
u64 v342 = At<u64>(G_710182C348, 0);
u64 t223 = (u64)(m789 - v342);
u64 t224 = (u64)(t223 >> 17);
u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);
u64 t226 = (u64)((u8*)v341) + t225;
u64 v343 = At<u64>((void*)t226, 0x0);
u64 v344 = At<u64>(G_710182C368, 0);
u64 t227 = (u64)((v343 == 0x0ull) ? v344 : v343);
u64 m802;
u64 m808;
u64 m809;
f32 m795;
f32 m796;
if (t227 == 0) {
m802 = v338;
m808 = m782;
m809 = m784;
m795 = m769;
m796 = m770;
} else {
u64 v345 = At<u64>((void*)t227, 0x0);
u64 v346 = At<u64>((void*)v345, 0x30);
Floats4f r40 = ((Floats4f (*)(u64, u64, u64, u64))v346)(t227, m789, m782, m784);
u64 v347 = At<u64>(frame, 0x40);
m802 = v347;
m808 = JUNK_X(2);
m809 = JUNK_X(3);
m795 = r40.f2;
m796 = r40.f3;
}
m821 = m802;
m827 = m808;
m828 = m809;
m814 = m795;
m815 = m796;
} else {
m821 = v338;
m827 = m782;
m828 = m784;
m814 = m769;
m815 = m770;
}
u32 v348 = At<u32>(frame, 0x3C);
self->mUnk108 = m783;
self->mUnk104 = (u32)l65;
m840 = m821;
m848 = m783;
m841 = v348;
m846 = m827;
m849 = m828;
m833 = m814;
m834 = m815;
} else {
m840 = m747;
m848 = v333;
m841 = m748;
m846 = (u64)m753;
m849 = (u64)m755;
m833 = m740;
m834 = m741;
}
m861 = m840;
m869 = m848;
m862 = m841;
m867 = m846;
m871 = m849;
m870 = v335;
m854 = m833;
m855 = m834;
} else {
u64 v349 = At<u64>(frame, 0x158);
m861 = m747;
m869 = v333;
m862 = m748;
m867 = (u64)m753;
m871 = (u64)m755;
m870 = v349;
m854 = m740;
m855 = m741;
}
u64 t228 = (u64)(m861 + (t204 << 2));
u64 t229 = (u64)(t228 - v333);
u64 v350 = At<u64>(frame, 0x188);
u64 t230 = (u64)((s64)t229 >> 2);
u64 t231 = (u64)(~t230);
u64 m878;
if ((s64)(u64)(t231 + t213) < 0) {
m878 = m869;
} else {
u64 l69 = t213;
for (;;) {
u64 v351 = self->mUnk108;
u64 t232 = (u64)(v351 + (l69 << 2));
u32 v352 = At<u32>((void*)t232, -0x4);
At<u32>((void*)t232, 0x0) = v352;
if (t230 != (u64)((u64)l69 - 0x1)) {
l69 = (u64)((u64)l69 - 0x1);
continue;
} else {
break;
}
}
u64 v353 = self->mUnk108;
m878 = v353;
}
u64 t233 = (u64)((u8*)m878) + (t230 << 2);
At<u32>((void*)t233, 0x0) = m862;
u32 v354 = self->mUnk100;
u64 v355 = At<u64>(frame, 0x160);
u64 v356 = At<u64>(frame, 0x168);
u32 t234 = (u32)(v354 + 0x1u);
self->mUnk100 = t234;
u64 v357 = (u64)(s32)At<u32>((void*)v355, 0x0);
u64 v358 = (u64)(s32)At<u32>((void*)v355, 0x4);
u64 m896;
u64 m897;
f32 m883;
f32 m884;
if ((u64)((u64)v357 + 0x1) > v358) {
u32 t235 = (u32)((u32)v358 << 1);
u32 t236 = (u32)((t235 > 0x1u) ? t235 : 0x0u + 1);
u64 t237 = (u64)(s32)t236;
u64 l70 = t237;
for (;;) {
u64 t238 = (u64)(l70 << 1);
if (l70 < (u64)((u64)v357 + 0x1)) {
l70 = t238;
continue;
} else {
break;
}
}
Floats4f r41 = Fn_ReservePodElems289F58(v355, l70, m867, m871);
m896 = JUNK_X(2);
m897 = JUNK_X(3);
m883 = r41.f2;
m884 = r41.f3;
} else {
m896 = m867;
m897 = m871;
m883 = m854;
m884 = m855;
}
u32 v359 = At<u32>((void*)l44, 0x20);
u32 t239 = (u32)(v359 - 0x2u);
u32 m900;
if (t239 > 0xDu) {
m900 = 0xFFFFFFFF;
} else {
u64 t240 = (u64)(G_71013D6CA0) + ((u64)(s32)t239 << 2);
u32 v360 = At<u32>((void*)t240, 0x0);
m900 = v360;
}
u32 v361 = At<u32>((void*)v355, 0x0);
u32 v362 = At<u32>((void*)v355, 0x4);
u32 m919;
u64 m918;
f32 m904;
f32 m905;
if ((s32)v361 >= (s32)v362) {
u32 t241 = (u32)(v362 << 1);
u32 t242 = (u32)((v362 == 0x0u) ? 0x4u : t241);
u64 t243 = (u64)(s32)t242;
Floats4f r42 = Fn_ReservePodElems289F58(v355, t243, m896, m897);
u32 v363 = At<u32>((void*)v355, 0x0);
m919 = v363;
m918 = JUNK_X(3);
m904 = r42.f2;
m905 = r42.f3;
} else {
m919 = v361;
m918 = m897;
m904 = m883;
m905 = m884;
}
u64 v364 = At<u64>(frame, 0x1B0);
u64 v365 = At<u64>(frame, 0x1B8);
u32 t244 = (u32)(m919 + 0x1u);
u64 v366 = At<u64>((void*)v355, 0x8);
At<u32>((void*)v355, 0x0) = t244;
u64 t245 = (u64)(v366 + (u64)(s64)(s32)m919 * (u64)(s64)(s32)0x14u);
u32 v367 = At<u32>(frame, 0x174);
f32 t246 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v364), vcreate_u64(v365))), 3);
u64 v368 = At<u64>(frame, 0x1A0);
u64 v369 = At<u64>(frame, 0x1A8);
At<u32>((void*)t245, 0xC) = m900;
At<u32>((void*)t245, 0x10) = v367;
f32 t247 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v368), vcreate_u64(v369))), 3);
u64 v370 = At<u64>(frame, 0x190);
u64 v371 = At<u64>(frame, 0x198);
f32 t248 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v370), vcreate_u64(v371))), 3);
At<f32>((void*)t245, 0x0) = t246;
At<f32>((void*)t245, 0x4) = t247;
At<f32>((void*)t245, 0x8) = t248;
u64 v372 = self->mUnk6E78;
u32 v373 = At<u32>(frame, 0x180);
u32 v374 = At<u32>(frame, 0x184);
u32 v375 = At<u32>((void*)l44, 0x20);
u32 v376 = At<u32>((void*)l44, 0x28);
u32 t249 = (u32)(v374 + 0x1u);
At<u32>(frame, 0x184) = t249;
u64 v377 = self->mUnk30;
u64 t250 = (u64)((v373 == 0x0u) ? 0x34Cull : 0x350ull);
u64 t251 = (u64)((u8*)v377) + t250;
f32 v378 = At<f32>((void*)t251, 0x0);
u64 v379 = (u64)(s32)At<u32>((void*)v356, 0x0);
u64 t252 = (u64)(v372 + (v379 << 4));
Pair2 p43 = Fn_71001B1EF0(v372, t252, v350, m918);
u64 r43 = p43.x;
u64 y43 = p43.y;
u64 v380 = self->mUnk6E78;
u64 v381 = (u64)(s32)At<u32>((void*)v356, 0x0);
u64 t253 = (u64)(v380 + (v381 << 4));
u64 m940;
u64 m945;
u64 m941;
f32 m938;
f32 m939;
if (t253 != r43) {
m940 = r43;
m945 = v381;
m941 = y43;
m938 = m904;
m939 = m905;
} else {
u32 v382 = self->mUnk268;
u64 m930;
u64 m935;
u64 m931;
f32 m928;
f32 m929;
if ((s32)v382 > (s32)0xBFu) {
m930 = r43;
m935 = v381;
m931 = y43;
m928 = m904;
m929 = m905;
} else {
u64 v383 = At<u64>((void*)l44, 0x40);
u64 v384 = At<u64>((void*)l44, 0x48);
At<u32>(frame, 0x1C0) = v382;
u64 v385 = At<u64>((void*)l44, 0x50);
u32 m923;
if (v384 == 0) {
m923 = v382;
} else {
__atomic_add_fetch((u32*)((u8*)v384 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v386 = self->mUnk268;
m923 = v386;
}
u64 v387 = At<u64>(frame, 0xB0);
u64 t258 = (u64)(v387 + (u64)(s64)(s32)m923 * (u64)(s64)(s32)0x90u);
u64 v388 = At<u64>(frame, 0xB8);
u64 v389 = At<u64>((void*)l44, 0x68);
u64 v390 = At<u64>((void*)l44, 0x70);
At<f32>((void*)t258, 0x8) = t246;
At<f32>((void*)t258, 0xC) = t247;
At<u64>((void*)t258, 0x60) = v383;
At<u64>((void*)t258, 0x68) = v384;
At<u32>((void*)t258, 0x88) = v376;
At<f32>((void*)t258, 0x10) = t248;
At<f32>((void*)t258, 0x14) = v378;
At<u8>((void*)t258, 0x58) = 0x0;
At<u8>((void*)t258, 0x8C) = 0x0;
u64 t259 = (u64)(v388 | ((u64)v375 << 32));
u64 v391 = self->mUnk6E78;
u32 v392 = self->mUnk268;
At<u64>((void*)t258, 0x70) = v385;
At<u64>((void*)t258, 0x78) = v389;
At<u64>((void*)t258, 0x80) = v390;
u32 t260 = (u32)(v392 + 0x1u);
At<u64>((void*)t258, 0x0) = t259;
u64 v393 = (u64)(s32)At<u32>((void*)v356, 0x0);
At<u8>((void*)t258, 0x18) = 0x1;
self->mUnk268 = t260;
u64 t261 = (u64)(v391 + (v393 << 4));
u64 r44 = Fn_GuidLowerBound496A00(v391, t261, v350);
u64 v394 = self->mUnk6E78;
u64 v395 = self->mUnk6E88;
u64 t262 = (u64)(r44 - v394);
u64 t263 = (u64)(v395 + (u64)((s64)t262 >> 2));
Floats4f r45 = Fn_71005AE67C(v356, r44, 0x1, v350, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v396 = At<u64>(frame, 0xC8);
Floats4f r46 = Fn_7100643740(v396, t263, 0x1, (frame + 0x1C0), 0x0, r45.f0, r45.f1, r45.f2, r45.f3);
u64 xj46_0 = JUNK_X(0);
u64 xj46_1 = JUNK_X(1);
m930 = xj46_0;
m935 = 0x0;
m931 = xj46_1;
m928 = r46.f2;
m929 = r46.f3;
}
m940 = m930;
m945 = m935;
m941 = m931;
m938 = m928;
m939 = m929;
}
u64 v397 = At<u64>(frame, 0x178);
m1237 = v397;
m1239 = v356;
m1240 = 0x258;
m1241 = v355;
m1242 = m870;
m1229 = m940;
m1244 = m945;
m1230 = m941;
m1227 = m938;
m1228 = m939;
}
break;
case 13:
{
u32 v398 = At<u32>((void*)l46, 0x0);
u64 v399 = At<u64>(frame, 0xD0);
At<u32>(frame, 0x200) = v398;
u64 v400 = At<u64>((void*)l44, 0x10);
u64 v401 = At<u64>((void*)l44, 0x18);
At<u64>(frame, 0x1C0) = v400;
At<u64>(frame, 0x1C8) = v401;
Fn_Init4968BC(v399, (frame + 0x1C0), (frame + 0x200), (JUNK_X(3)));
u64 v402 = (u64)(s32)At<u32>((void*)l46, 0x0);
u64 v403 = (u64)(s32)At<u32>((void*)l46, 0x4);
if ((u64)((u64)v402 + 0x1) > v403) {
u32 t264 = (u32)((u32)v403 << 1);
u32 t265 = (u32)((t264 > 0x1u) ? t264 : 0x0u + 1);
u64 t266 = (u64)(s32)t265;
u64 l71 = t266;
for (;;) {
u64 t267 = (u64)(l71 << 1);
if (l71 < (u64)((u64)v402 + 0x1)) {
l71 = t267;
continue;
} else {
break;
}
}
Fn_ReservePodElems289F58(l46, l71, (u32)0x0, 0x0);
}
u32 v404 = At<u32>((void*)l44, 0x20);
u32 t268 = (u32)(v404 - 0x2u);
u32 m955;
if (t268 > 0xDu) {
m955 = 0xFFFFFFFF;
} else {
u64 t269 = (u64)(G_71013D6CA0) + ((u64)(s32)t268 << 2);
u32 v405 = At<u32>((void*)t269, 0x0);
m955 = v405;
}
u64 v406 = At<u64>(frame, 0x190);
u64 v407 = At<u64>(frame, 0x198);
u64 v408 = At<u64>(frame, 0x1A0);
u64 v409 = At<u64>(frame, 0x1A8);
u32 v410 = At<u32>((void*)l46, 0x0);
u32 v411 = At<u32>((void*)l46, 0x4);
v4f m958;
v4f m959;
u32 m963;
if ((s32)v410 >= (s32)v411) {
u32 t270 = (u32)(v411 << 1);
u32 t271 = (u32)((v411 == 0x0u) ? 0x4u : t270);
u64 t272 = (u64)(s32)t271;
Fn_ReservePodElems289F58(l46, t272, (u32)0x0, 0x0);
u64 v412 = At<u64>(frame, 0x190);
u64 v413 = At<u64>(frame, 0x198);
u64 v414 = At<u64>(frame, 0x1A0);
u64 v415 = At<u64>(frame, 0x1A8);
u32 v416 = At<u32>((void*)l46, 0x0);
m958 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v414), vcreate_u64(v415)));
m959 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v412), vcreate_u64(v413)));
m963 = v416;
} else {
m958 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v408), vcreate_u64(v409)));
m959 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v406), vcreate_u64(v407)));
m963 = v410;
}
u64 v417 = At<u64>(frame, 0x1B0);
u64 v418 = At<u64>(frame, 0x1B8);
u64 v419 = At<u64>((void*)l46, 0x8);
f32 t273 = vgetq_lane_f32(m958, 3);
f32 t274 = vgetq_lane_f32(m959, 3);
u64 t275 = (u64)(v419 + (u64)(s64)(s32)m963 * (u64)(s64)(s32)0x14u);
u32 t276 = (u32)(m963 + 0x1u);
At<u32>((void*)l46, 0x0) = t276;
f32 t277 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v417), vcreate_u64(v418))), 3);
u32 v420 = At<u32>(frame, 0x174);
At<f32>((void*)t275, 0x8) = t274;
At<u32>((void*)t275, 0xC) = m955;
At<u32>((void*)t275, 0x10) = v420;
At<f32>((void*)t275, 0x0) = t277;
At<f32>((void*)t275, 0x4) = t273;
At<f32>(frame, 0x1C0) = t277;
At<f32>(frame, 0x1C4) = t273;
u64 v421 = self->mUnk30;
u32 v422 = At<u32>((void*)l44, 0x20);
u32 v423 = At<u32>((void*)l44, 0x28);
f32 v424 = At<f32>((void*)v421, 0x350);
At<f32>(frame, 0x1C8) = t274;
At<f32>(frame, 0x1CC) = v424;
u32 v425 = At<u32>(frame, 0x180);
u32 v426 = At<u32>(frame, 0x184);
u32 t278 = (u32)(v426 + 0x1u);
At<u32>(frame, 0x184) = t278;
At<u8>(frame, 0x1D0) = 0x1;
Floats4f r50 = Fn_710021B86C(self, (u8*)l44 + 0x10, (u64)v425, (u64)v422, (frame + 0x1C0), (u8*)l44 + 0x40, (u8*)l44 + 0x68, (u64)v423);
u64 xj50_0 = JUNK_X(0);
u64 xj50_1 = JUNK_X(1);
m1237 = l42;
m1239 = l43;
m1240 = l45;
m1241 = l46;
m1242 = l47;
m1229 = xj50_0;
m1244 = 0x0;
m1230 = xj50_1;
m1227 = r50.f2;
m1228 = r50.f3;
}
break;
case 0:
{
u64 v427 = At<u64>(frame, 0xE0);
u64 v428 = At<u64>(frame, 0xD0);
u32 v429 = At<u32>((void*)v427, 0x0);
At<u32>(frame, 0x200) = v429;
u64 v430 = At<u64>((void*)l44, 0x10);
u64 v431 = At<u64>((void*)l44, 0x18);
At<u64>(frame, 0x1C0) = v430;
At<u64>(frame, 0x1C8) = v431;
Fn_Init4968BC(v428, (frame + 0x1C0), (frame + 0x200), (JUNK_X(3)));
u32 v432 = At<u32>((void*)v427, 0x0);
u32 v433 = At<u32>((void*)v427, 0x4);
u64 t279 = (u64)(s32)v433;
u64 t280 = (u64)(s32)v432;
u64 t281 = (u64)(t280 + 0x1ull);
u32 m1028;
u64 m1025;
u64 m1026;
u64 m1027;
if (t281 > t279) {
u32 t282 = (u32)((u32)t279 << 1);
u32 t283 = (u32)((t282 > 0x1u) ? t282 : 0x0u + 1);
u64 t284 = (u64)(s32)t283;
u64 l72 = t284;
for (;;) {
u64 t285 = (u64)(l72 << 1);
if (l72 < t281) {
l72 = t285;
continue;
} else {
break;
}
}
u64 t286 = (u64)(l72 << 6);
u64 m972;
u64 m970;
u32 m974;
u64 m975;
if (t286 == 0) {
u64 v434 = At<u64>(frame, 0xE0);
m972 = v434;
m970 = t286;
m974 = v432;
m975 = t280;
} else {
u64 r52 = Fn_AllocTagged(t286, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v435 = At<u64>(frame, 0xE0);
u32 v436 = At<u32>((void*)v435, 0x0);
u64 t287 = (u64)(s32)v436;
m972 = v435;
m970 = r52;
m974 = v436;
m975 = t287;
}
u64 v437 = At<u64>((void*)m972, 0x8);
At<u64>(frame, 0x40) = m970;
u64 m991;
if (m974 == 0) {
m991 = v437;
} else {
u64 t288 = (u64)(m975 << 6);
u64 l73 = m970;
u64 l74 = v437;
u64 l75 = m970;
u64 l76 = t288;
for (;;) {
u64 r53 = Fn_memcpy(l75, l74, 0x40);
u64 t289 = (u64)(l76 - 0x40ull);
if (l76 != 0x40ull) {
u64 nl73 = r53;
u64 nl74 = (u64)((u64)l74 + 0x40);
u64 nl75 = (u64)((u64)l75 + 0x40);
u64 nl76 = t289;
l73 = nl73;
l74 = nl74;
l75 = nl75;
l76 = nl76;
continue;
} else {
break;
}
}
u64 v438 = At<u64>(frame, 0xE0);
u64 v439 = At<u64>((void*)v438, 0x8);
m991 = v439;
}
if (m991 != 0) {
u64 v440 = At<u64>(G_710182C348, 0x10);
u64 v441 = At<u64>(G_710182C348, 0);
u64 t290 = (u64)(m991 - v441);
u64 t291 = (u64)(t290 >> 17);
u64 t292 = (u64)(t291 & 0x7FFFFFFFFFF8ull);
u64 t293 = (u64)((u8*)v440) + t292;
u64 v442 = At<u64>((void*)t293, 0x0);
u64 v443 = At<u64>(G_710182C368, 0);
u64 t294 = (u64)((v442 == 0x0ull) ? v443 : v442);
if (!(t294 == 0)) {
u64 v444 = At<u64>((void*)t294, 0x0);
u64 v445 = At<u64>((void*)v444, 0x30);
((void (*)(u64, u64))v445)(t294, m991);
}
}
u64 v446 = At<u64>(frame, 0xE0);
At<u32>((void*)v446, 0x4) = (u32)l72;
u64 v447 = At<u64>(frame, 0x40);
At<u64>((void*)v446, 0x8) = v447;
u32 v448 = At<u32>((void*)v446, 0x0);
u64 v449 = At<u64>(frame, 0x160);
u64 v450 = At<u64>(frame, 0x168);
m1028 = v448;
m1025 = l72;
m1026 = v450;
m1027 = v449;
} else {
m1028 = v432;
m1025 = t279;
m1026 = l43;
m1027 = l46;
}
f32 v451 = At<f32>((void*)l44, 0x2C);
f32 v452 = At<f32>((void*)l44, 0x30);
f32 v453 = At<f32>((void*)l44, 0x34);
f32 v454 = At<f32>((void*)l44, 0x38);
u32 m1039;
if ((s32)m1028 >= (s32)(u32)m1025) {
u64 v455 = At<u64>(frame, 0xE0);
u32 t295 = (u32)((u32)m1025 << 1);
u32 t296 = (u32)(((u32)m1025 == 0x0u) ? 0x4u : t295);
u64 t297 = (u64)(s32)t296;
Fn_ReservePodElems289DCC(v455, t297);
u32 v456 = At<u32>((void*)v455, 0x0);
m1039 = v456;
} else {
m1039 = m1028;
}
u64 v457 = At<u64>(frame, 0xE0);
u32 t298 = (u32)(m1039 + 0x1u);
u64 t299 = (u64)(s32)m1039;
u64 v458 = At<u64>(frame, 0x1A0);
u64 v459 = At<u64>(frame, 0x1A8);
u64 v460 = At<u64>(frame, 0x1B0);
u64 v461 = At<u64>(frame, 0x1B8);
At<u32>((void*)v457, 0x0) = t298;
u64 v462 = At<u64>((void*)v457, 0x8);
u64 v463 = At<u64>(frame, 0x190);
u64 v464 = At<u64>(frame, 0x198);
u64 t300 = (u64)(v462 + (t299 << 6));
u64 v465 = At<u64>(frame, 0x188);
At<u64>((void*)t300, 0x0) = v460;
At<u64>((void*)t300, 0x8) = v461;
At<u64>((void*)t300, 0x10) = v458;
At<u64>((void*)t300, 0x18) = v459;
At<f32>((void*)t300, 0x30) = v451;
At<f32>((void*)t300, 0x34) = v452;
At<u64>((void*)t300, 0x20) = v463;
At<u64>((void*)t300, 0x28) = v464;
At<f32>((void*)t300, 0x38) = v453;
At<f32>((void*)t300, 0x3C) = v454;
f32 t301 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v460), vcreate_u64(v461))), 3);
f32 t302 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v458), vcreate_u64(v459))), 3);
u64 v466 = self->mUnk120;
u64 v467 = (u64)(s32)self->mUnk118;
f32 t303 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v463), vcreate_u64(v464))), 3);
u64 t304 = (u64)(v466 + (v467 << 4));
u64 r56 = Fn_GuidLowerBound496A00(v466, t304, v465);
u64 v468 = self->mUnk120;
u64 v469 = self->mUnk130;
u64 t305 = (u64)(r56 - v468);
u64 v470 = At<u64>(frame, 0x80);
u64 t306 = (u64)((s64)t305 >> 4);
u64 t307 = (u64)(v469 + t306 * 0xCull);
Floats4f r57 = Fn_71005AE67C(v470, r56, 0x1, v465, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
u64 xj57_0 = JUNK_X(0);
u64 xj57_1 = JUNK_X(1);
u64 v471 = (u64)(s32)self->mUnk128;
u64 v472 = (u64)(s32)self->mUnk12C;
u64 v473 = self->mUnk130;
u64 m1117;
u64 m1109;
u64 m1119;
u64 m1110;
f32 m1107;
f32 m1108;
if ((u64)((u64)v471 + 0x1) > v472) {
u32 t308 = (u32)((u32)v472 << 1);
u32 t309 = (u32)(((u32)v472 == 0x0u) ? 0x4u : t308);
u64 t310 = (u64)(s32)t309;
u64 l77 = t310;
for (;;) {
u64 t311 = (u64)(l77 << 1);
if (l77 < (u64)((u64)v471 + 0x1)) {
l77 = t311;
continue;
} else {
break;
}
}
u64 t312 = (u64)(l77 + (l77 << 1));
u64 t313 = (u64)(t312 << 2);
u64 m1051;
u64 m1050;
u64 m1046;
f32 m1044;
f32 m1045;
if (t313 == 0) {
m1051 = v473;
m1050 = 0x0;
m1046 = t313;
m1044 = r57.f2;
m1045 = r57.f3;
} else {
u64 r58 = ((u64 (*)(u64, void*, u32, u32))Fn__ZnamPKcPv)(t313, G_71013B3A56, 0x0, 0x0);
u64 v474 = self->mUnk130;
m1051 = v474;
m1050 = r58;
m1046 = r58;
m1044 = JUNK_S(2);
m1045 = JUNK_S(3);
}
u64 t314 = (u64)(t307 - m1051);
u64 t315 = (u64)(((__int128)(s64)t314 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
u64 t316 = (u64)((s64)t315 >> 1);
u64 t317 = (u64)(t316 + (t315 >> 63));
u64 m1062;
if ((s64)t314 < (s64)0x1ull) {
m1062 = 0x0;
} else {
u64 t318 = (u64)(((s64)t317 > (s64)0x1ull) ? t317 : 0x0ull + 1);
u64 l78 = 0x0;
u64 l79 = t318;
for (;;) {
u64 v475 = self->mUnk130;
u64 t319 = (u64)(m1050 + l78);
u64 t320 = (u64)(l79 - 0x1ull);
u64 t321 = (u64)(v475 + l78);
u64 v476 = At<u64>((void*)t321, 0x0);
u32 v477 = At<u32>((void*)t321, 0x8);
At<u32>((void*)t319, 0x8) = v477;
At<u64>((void*)t319, 0x0) = v476;
if (l79 != 0x1ull) {
u64 nl78 = (u64)((u64)l78 + 0xC);
u64 nl79 = t320;
l78 = nl78;
l79 = nl79;
continue;
} else {
break;
}
}
m1062 = t318;
}
u64 t322 = (u64)(m1050 + m1062 * 0xCull);
At<f32>((void*)t322, 0x0) = t301;
At<f32>((void*)t322, 0x4) = t302;
At<f32>((void*)t322, 0x8) = t303;
u64 v478 = (u64)(s32)self->mUnk128;
u64 m1069;
if (t317 >= v478) {
m1069 = m1062;
} else {
u64 t323 = (u64)(t317 + (t317 << 1));
u64 t324 = (u64)(t323 << 2);
u64 t325 = (u64)(m1050 + m1062 * 0xCull);
u64 t326 = (u64)(t325 + 0xCull);
u64 l80 = t324;
u64 l81 = t317;
u64 l82 = t326;
for (;;) {
u64 v479 = self->mUnk130;
u64 t327 = (u64)(v479 + l80);
u64 v480 = At<u64>((void*)t327, 0x0);
u32 v481 = At<u32>((void*)t327, 0x8);
At<u32>((void*)l82, 0x8) = v481;
At<u64>((void*)l82, 0x0) = v480;
u64 v482 = (u64)(s32)self->mUnk128;
if ((u64)((u64)l81 + 0x1) < v482) {
u64 nl80 = (u64)((u64)l80 + 0xC);
u64 nl81 = (u64)((u64)l81 + 0x1);
u64 nl82 = (u64)((u64)l82 + 0xC);
l80 = nl80;
l81 = nl81;
l82 = nl82;
continue;
} else {
break;
}
}
m1069 = (u64)((u64)l82 + 0xC);
}
u64 v483 = self->mUnk130;
u64 m1087;
u64 m1095;
u64 m1088;
f32 m1085;
f32 m1086;
if (v483 != 0) {
u64 v484 = At<u64>(G_710182C348, 0x10);
u64 v485 = At<u64>(G_710182C348, 0);
u64 t328 = (u64)(v483 - v485);
u64 t329 = (u64)(t328 >> 17);
u64 t330 = (u64)(t329 & 0x7FFFFFFFFFF8ull);
u64 t331 = (u64)((u8*)v484) + t330;
u64 v486 = At<u64>((void*)t331, 0x0);
u64 v487 = At<u64>(G_710182C368, 0);
u64 t332 = (u64)((v486 == 0x0ull) ? v487 : v486);
u64 m1074;
u64 m1082;
u64 m1075;
f32 m1072;
f32 m1073;
if (t332 == 0) {
m1074 = t332;
m1082 = v487;
m1075 = v483;
m1072 = m1044;
m1073 = m1045;
} else {
u64 v488 = At<u64>((void*)t332, 0x0);
u64 v489 = At<u64>((void*)v488, 0x30);
Floats4f r59 = ((Floats4f (*)(u64, u64))v489)(t332, v483);
u64 xj59_0 = JUNK_X(0);
u64 xj59_1 = JUNK_X(1);
m1074 = xj59_0;
m1082 = 0x0;
m1075 = xj59_1;
m1072 = r59.f2;
m1073 = r59.f3;
}
m1087 = m1074;
m1095 = m1082;
m1088 = m1075;
m1085 = m1072;
m1086 = m1073;
} else {
m1087 = m1046;
m1095 = m1069;
m1088 = v483;
m1085 = m1044;
m1086 = m1045;
}
self->mUnk130 = m1050;
self->mUnk12C = (u32)l77;
m1117 = 0x258;
m1109 = m1087;
m1119 = m1095;
m1110 = m1088;
m1107 = m1085;
m1108 = m1086;
} else {
u64 t333 = (u64)(t307 - v473);
u64 t334 = (u64)((s64)t333 >> 2);
u64 t335 = (u64)(t334 * 0xAAAAAAAAAAAAAAABull);
u64 t336 = (u64)(~t335);
if (!((s64)(u64)(t336 + v471) < 0)) {
u64 t337 = (u64)(t335 - v471);
u64 t338 = (u64)(v471 + (v471 << 1));
u64 t339 = (u64)(t338 << 2);
u64 l83 = t337;
u64 l84 = t339;
for (;;) {
u64 v490 = self->mUnk130;
u64 t340 = (u64)(v473 + l84);
u64 t341 = (u64)(l83 + 0x1ull);
u64 t342 = (u64)(v490 + l84);
u64 v491 = At<u64>((void*)t342, -0xC);
u32 v492 = At<u32>((void*)t342, -0x4);
At<u32>((void*)t340, 0x8) = v492;
At<u64>((void*)t340, 0x0) = v491;
if (!((u64)(l83 + 0x1ull) < l83)) {
u64 nl83 = t341;
u64 nl84 = (u64)((u64)l84 - 0xC);
l83 = nl83;
l84 = nl84;
continue;
} else {
break;
}
}
}
u64 t343 = (u64)(v473 + t335 * 0xCull);
At<f32>((void*)t343, 0x0) = t301;
At<f32>((void*)t343, 0x4) = t302;
At<f32>((void*)t343, 0x8) = t303;
m1117 = l45;
m1109 = xj57_0;
m1119 = t335;
m1110 = xj57_1;
m1107 = r57.f2;
m1108 = r57.f3;
}
u32 v493 = At<u32>(frame, 0xC0);
u32 t344 = (u32)(v493 + 0x1u);
At<u32>(frame, 0xC0) = t344;
u32 v494 = self->mUnk128;
u32 t345 = (u32)(v494 + 0x1u);
self->mUnk128 = t345;
m1237 = l42;
m1239 = m1026;
m1240 = m1117;
m1241 = m1027;
m1242 = l47;
m1229 = m1109;
m1244 = m1119;
m1230 = m1110;
m1227 = m1107;
m1228 = m1108;
}
break;
case 1:
{
u64 v495 = At<u64>(frame, 0xD0);
u64 v496 = At<u64>(frame, 0xD8);
u32 v497 = At<u32>((void*)v496, 0x0);
At<u32>(frame, 0x200) = v497;
u64 v498 = At<u64>((void*)l44, 0x10);
u64 v499 = At<u64>((void*)l44, 0x18);
At<u64>(frame, 0x1C0) = v498;
At<u64>(frame, 0x1C8) = v499;
Fn_Init4968BC(v495, (frame + 0x1C0), (frame + 0x200), (JUNK_X(3)));
u32 v500 = At<u32>((void*)v496, 0x0);
u32 v501 = At<u32>((void*)v496, 0x4);
u64 t346 = (u64)(s32)v501;
u64 t347 = (u64)(s32)v500;
u64 t348 = (u64)(t347 + 0x1ull);
u32 m1201;
u64 m1198;
u64 m1197;
u64 m1199;
u64 m1200;
if (t348 > t346) {
u32 t349 = (u32)((u32)t346 << 1);
u32 t350 = (u32)((t349 > 0x1u) ? t349 : 0x0u + 1);
u64 t351 = (u64)(s32)t350;
u64 l85 = t351;
for (;;) {
u64 t352 = (u64)(l85 << 1);
if (l85 < t348) {
l85 = t352;
continue;
} else {
break;
}
}
u64 t353 = (u64)(l85 << 6);
u64 m1127;
u32 m1130;
u64 m1131;
u64 m1129;
u64 m1125;
if (t353 == 0) {
u64 v502 = At<u64>(frame, 0xD8);
m1127 = v502;
m1130 = v500;
m1131 = t347;
m1129 = 0x0;
m1125 = t353;
} else {
u64 r61 = Fn_AllocTagged(t353, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v503 = At<u64>(frame, 0xD8);
u32 v504 = At<u32>((void*)v503, 0x0);
u64 t354 = (u64)(s32)v504;
m1127 = v503;
m1130 = v504;
m1131 = t354;
m1129 = r61;
m1125 = r61;
}
u64 v505 = At<u64>((void*)m1127, 0x8);
u64 m1160;
u64 m1186;
u64 m1161;
u64 m1184;
u64 m1162;
u64 m1185;
u64 m1150;
u64 m1148;
u64 m1149;
if (m1130 == 0) {
u64 v506 = At<u64>(frame, 0xD8);
if (v505 != 0) {
m1160 = v505;
m1161 = l43;
m1162 = l46;
goto tail45;
}
m1150 = v506;
m1148 = l43;
m1149 = l46;
} else {
u64 t355 = (u64)(m1131 << 6);
u64 l86 = m1125;
u64 l87 = v505;
u64 l88 = t355;
u64 l89 = m1129;
for (;;) {
u64 r62 = Fn_memcpy(l89, l87, 0x40);
u64 t356 = (u64)(l88 - 0x40ull);
if (l88 != 0x40ull) {
u64 nl86 = r62;
u64 nl87 = (u64)((u64)l87 + 0x40);
u64 nl88 = t356;
u64 nl89 = (u64)((u64)l89 + 0x40);
l86 = nl86;
l87 = nl87;
l88 = nl88;
l89 = nl89;
continue;
} else {
break;
}
}
u64 v507 = At<u64>(frame, 0xD8);
u64 v508 = At<u64>(frame, 0x160);
u64 v509 = At<u64>(frame, 0x168);
u64 v510 = At<u64>((void*)v507, 0x8);
if (!(v510 == 0)) {
m1160 = v510;
m1161 = v509;
m1162 = v508;
goto tail45;
}
m1150 = v507;
m1148 = v509;
m1149 = v508;
}
m1186 = m1150;
m1184 = m1148;
m1185 = m1149;
goto tail46;
tail45:;
{
u64 v511 = At<u64>(G_710182C348, 0x10);
u64 v512 = At<u64>(G_710182C348, 0);
u64 t357 = (u64)(m1160 - v512);
u64 t358 = (u64)(t357 >> 17);
u64 t359 = (u64)(t358 & 0x7FFFFFFFFFF8ull);
u64 t360 = (u64)((u8*)v511) + t359;
u64 v513 = At<u64>((void*)t360, 0x0);
u64 v514 = At<u64>(G_710182C368, 0);
u64 t361 = (u64)((v513 == 0x0ull) ? v514 : v513);
u64 v515 = At<u64>(frame, 0xD8);
u64 m1173;
if (t361 == 0) {
m1173 = v515;
} else {
u64 v516 = At<u64>((void*)t361, 0x0);
u64 v517 = At<u64>((void*)v516, 0x30);
((void (*)(u64, u64))v517)(t361, m1160);
u64 v518 = At<u64>(frame, 0xD8);
m1173 = v518;
}
m1186 = m1173;
m1184 = m1161;
m1185 = m1162;
}
tail46:;
At<u64>((void*)m1186, 0x8) = m1129;
u32 v519 = At<u32>((void*)m1186, 0x0);
u64 v520 = At<u64>(frame, 0x178);
At<u32>((void*)m1186, 0x4) = (u32)l85;
m1201 = v519;
m1198 = l85;
m1197 = v520;
m1199 = m1184;
m1200 = m1185;
} else {
m1201 = v500;
m1198 = t346;
m1197 = l42;
m1199 = l43;
m1200 = l46;
}
f32 v521 = At<f32>((void*)l44, 0x2C);
f32 v522 = At<f32>((void*)l44, 0x30);
f32 v523 = At<f32>((void*)l44, 0x34);
f32 v524 = At<f32>((void*)l44, 0x38);
u32 m1212;
if ((s32)m1201 >= (s32)(u32)m1198) {
u64 v525 = At<u64>(frame, 0xD8);
u32 t362 = (u32)((u32)m1198 << 1);
u32 t363 = (u32)(((u32)m1198 == 0x0u) ? 0x4u : t362);
u64 t364 = (u64)(s32)t363;
Fn_ReservePodElems289DCC(v525, t364);
u32 v526 = At<u32>((void*)v525, 0x0);
m1212 = v526;
} else {
m1212 = m1201;
}
u64 v527 = At<u64>(frame, 0x1A0);
u64 v528 = At<u64>(frame, 0x1A8);
u64 v529 = At<u64>(frame, 0x1B0);
u64 v530 = At<u64>(frame, 0x1B8);
u32 t365 = (u32)(m1212 + 0x1u);
u64 t366 = (u64)(s32)m1212;
u64 v531 = At<u64>(frame, 0x190);
u64 v532 = At<u64>(frame, 0x198);
v4f t367 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v527), vcreate_u64(v528))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v527), vcreate_u64(v528))));
u64 v533 = At<u64>(frame, 0xD8);
u64 v534 = At<u64>((void*)v533, 0x8);
u64 v535 = At<u64>(frame, 0x70);
u64 v536 = At<u64>(frame, 0x78);
At<u32>((void*)v533, 0x0) = t365;
u64 t368 = (u64)(v534 + (t366 << 6));
At<f32>((void*)t368, 0x30) = v521;
At<f32>((void*)t368, 0x34) = v522;
At<u64>((void*)t368, 0x0) = v529;
At<u64>((void*)t368, 0x8) = v530;
At<u64>((void*)t368, 0x10) = v527;
At<u64>((void*)t368, 0x18) = v528;
At<f32>((void*)t368, 0x38) = v523;
At<f32>((void*)t368, 0x3C) = v524;
At<u64>((void*)t368, 0x20) = v531;
At<u64>((void*)t368, 0x28) = v532;
f32 t369 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v529), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v529), vcreate_u64(v530))), 0), vgetq_lane_f32(t367, 0));
f32 t370 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v531), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v531), vcreate_u64(v532))), 0), t369);
f32 m1214;
if (!(t370 > 0.0f)) {
m1214 = 0.0f;
} else {
v4f t371 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t370, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v535), vcreate_u64(v536))), 0);
v4f t372 = vcombine_f32(vget_low_f32(vmaxq_f32(t371, vreinterpretq_f32_f64(vsetq_lane_f64(v134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t373 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t372)), vdup_n_f32(0));
v4f t374 = vcombine_f32(vget_low_f32(vmulq_f32(t373, t373)), vdup_n_f32(0));
v4f t375 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t372, t374)), vdup_n_f32(0));
v4f t376 = vcombine_f32(vget_low_f32(vmulq_f32(t373, t375)), vdup_n_f32(0));
v4f t377 = vcombine_f32(vget_low_f32(vmulq_f32(t376, t376)), vdup_n_f32(0));
v4f t378 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t372, t377)), vdup_n_f32(0));
v4f t379 = vcombine_f32(vget_low_f32(vmulq_f32(t376, t378)), vdup_n_f32(0));
f32 t380 = t370 * vgetq_lane_f32(t379, 0);
m1214 = t380;
}
u64 v537 = At<u64>(frame, 0x1B0);
u64 v538 = At<u64>(frame, 0x1B8);
f32 t381 = vgetq_lane_f32(t367, 1);
f32 t382 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v531), vcreate_u64(v532))), 1);
u64 v539 = At<u64>(frame, 0x188);
f32 t383 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v537), vcreate_u64(v538))), 1);
f32 t384 = __builtin_elementwise_fma(t383, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v537), vcreate_u64(v538))), 1), t381);
f32 t385 = __builtin_elementwise_fma(t382, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v531), vcreate_u64(v532))), 1), t384);
f32 m1215;
if (!(t385 > 0.0f)) {
m1215 = 0.0f;
} else {
v4f t386 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t385, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v535), vcreate_u64(v536))), 0);
v4f t387 = vcombine_f32(vget_low_f32(vmaxq_f32(t386, vreinterpretq_f32_f64(vsetq_lane_f64(v134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t388 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t387)), vdup_n_f32(0));
v4f t389 = vcombine_f32(vget_low_f32(vmulq_f32(t388, t388)), vdup_n_f32(0));
v4f t390 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t387, t389)), vdup_n_f32(0));
v4f t391 = vcombine_f32(vget_low_f32(vmulq_f32(t388, t390)), vdup_n_f32(0));
v4f t392 = vcombine_f32(vget_low_f32(vmulq_f32(t391, t391)), vdup_n_f32(0));
v4f t393 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t387, t392)), vdup_n_f32(0));
v4f t394 = vcombine_f32(vget_low_f32(vmulq_f32(t391, t393)), vdup_n_f32(0));
f32 t395 = t385 * vgetq_lane_f32(t394, 0);
m1215 = t395;
}
u64 v540 = At<u64>(frame, 0x1B0);
u64 v541 = At<u64>(frame, 0x1B8);
f32 t396 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v527), vcreate_u64(v528))), 2);
f32 t397 = t396 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v527), vcreate_u64(v528))), 2);
f32 t398 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v540), vcreate_u64(v541))), 2);
f32 t399 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v531), vcreate_u64(v532))), 2);
f32 t400 = __builtin_elementwise_fma(t398, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v540), vcreate_u64(v541))), 2), t397);
f32 t401 = __builtin_elementwise_fma(t399, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v531), vcreate_u64(v532))), 2), t400);
f32 m1218;
if (!(t401 > 0.0f)) {
m1218 = 0.0f;
} else {
v4f t402 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t401, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v535), vcreate_u64(v536))), 0);
v4f t403 = vcombine_f32(vget_low_f32(vmaxq_f32(t402, vreinterpretq_f32_f64(vsetq_lane_f64(v134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t404 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t403)), vdup_n_f32(0));
v4f t405 = vcombine_f32(vget_low_f32(vmulq_f32(t404, t404)), vdup_n_f32(0));
v4f t406 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t403, t405)), vdup_n_f32(0));
v4f t407 = vcombine_f32(vget_low_f32(vmulq_f32(t404, t406)), vdup_n_f32(0));
v4f t408 = vcombine_f32(vget_low_f32(vmulq_f32(t407, t407)), vdup_n_f32(0));
v4f t409 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t403, t408)), vdup_n_f32(0));
v4f t410 = vcombine_f32(vget_low_f32(vmulq_f32(t407, t409)), vdup_n_f32(0));
f32 t411 = t401 * vgetq_lane_f32(t410, 0);
m1218 = t411;
}
f32 t412 = 1.0f / m1214;
u64 v542 = At<u64>(frame, 0x1B0);
u64 v543 = At<u64>(frame, 0x1B8);
u32 v544 = At<u32>(frame, 0xC4);
f32 t413 = m1214 * 0.5f;
f32 t414 = m1215 * 0.5f;
u32 v545 = At<u32>(frame, 0x180);
u32 t415 = (u32)(v544 + 0x1u);
At<u32>(frame, 0xC4) = t415;
At<f32>(frame, 0x1F0) = t413;
At<f32>(frame, 0x1F4) = t414;
At<u8>(frame, 0x1FC) = 0x1;
At<f32>(frame, 0x1CC) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v542), vcreate_u64(v543))), 3);
f32 t416 = -(__builtin_bit_cast(f32, (u32)v542) * t412);
f32 t417 = -(__builtin_bit_cast(f32, (u32)v527) * t412);
f32 t418 = -(__builtin_bit_cast(f32, (u32)v531) * t412);
f32 t419 = 1.0f / m1218;
f32 t420 = t398 * t419;
f32 t421 = -(t398 * t419);
v4f t422 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t416, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t423 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t417, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t416, vdupq_n_f32(0), 0), 1);
v4f t424 = vcombine_f32(vget_low_f32(vmulq_f32(t423, t423)), vdup_n_f32(0));
v4f t425 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t418, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t426 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t417, vdupq_n_f32(0), 0), 0), t422, 1);
v4f t427 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t418, vdupq_n_f32(0), 0), 0), t426, 2);
v4f t428 = vcombine_f32(vget_low_f32(vmulq_f32(t425, t425)), vdup_n_f32(0));
f32 t429 = t399 * t419;
f32 t430 = -(t399 * t419);
v4f t431 = vcombine_f32(vget_low_f32(vaddq_f32(t428, t424)), vdup_n_f32(0));
v4f t432 = vcombine_f32(vpadd_f32(vget_low_f32(t431), vget_low_f32(t431)), vdup_n_f32(0));
v4f t433 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t432)), vdup_n_f32(0));
v4f t434 = vcombine_f32(vget_low_f32(vmulq_f32(t433, t433)), vdup_n_f32(0));
v4f t435 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t432, t434)), vdup_n_f32(0));
v4f t436 = vcombine_f32(vget_low_f32(vmulq_f32(t433, t435)), vdup_n_f32(0));
v4f t437 = vcombine_f32(vget_low_f32(vmulq_f32(t436, t436)), vdup_n_f32(0));
v4f t438 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t432, t437)), vdup_n_f32(0));
f32 t439 = t396 * t419;
f32 t440 = -(t396 * t419);
v4f t441 = vcombine_f32(vget_low_f32(vmulq_f32(t436, t438)), vdup_n_f32(0));
v4f t442 = vmulxq_laneq_f32(t427, t441, 0);
f32 t443 = t440 * vgetq_lane_f32(t442, 2);
f32 t444 = __builtin_elementwise_fma(t429, vgetq_lane_f32(t442, 1), t443);
f32 t445 = t430 * vgetq_lane_f32(t442, 0);
f32 t446 = t421 * vgetq_lane_f32(t442, 1);
f32 t447 = __builtin_elementwise_fma(t439, vgetq_lane_f32(t442, 0), t446);
f32 t448 = __builtin_elementwise_fma(t420, vgetq_lane_f32(t442, 2), t445);
f32 t449 = vgetq_lane_f32(t442, 2);
f32 t450 = vgetq_lane_f32(t442, 1);
v4f t451 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t444, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t452 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t447, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t453 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t448, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t444, vdupq_n_f32(0), 0), 1);
v4f t454 = vcombine_f32(vget_low_f32(vmulq_f32(t453, t453)), vdup_n_f32(0));
v4f t455 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t448, vdupq_n_f32(0), 0), 0), t451, 1);
v4f t456 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t447, vdupq_n_f32(0), 0), 0), t455, 2);
f32 t457 = m1218 * 0.5f;
v4f t458 = vcombine_f32(vget_low_f32(vmulq_f32(t452, t452)), vdup_n_f32(0));
v4f t459 = vcombine_f32(vget_low_f32(vaddq_f32(t458, t454)), vdup_n_f32(0));
At<f32>(frame, 0x1F8) = t457;
v4f t460 = vcombine_f32(vpadd_f32(vget_low_f32(t459), vget_low_f32(t459)), vdup_n_f32(0));
v4f t461 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t460)), vdup_n_f32(0));
v4f t462 = vcombine_f32(vget_low_f32(vmulq_f32(t461, t461)), vdup_n_f32(0));
v4f t463 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t460, t462)), vdup_n_f32(0));
v4f t464 = vcombine_f32(vget_low_f32(vmulq_f32(t461, t463)), vdup_n_f32(0));
v4f t465 = vcombine_f32(vget_low_f32(vmulq_f32(t464, t464)), vdup_n_f32(0));
v4f t466 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t460, t465)), vdup_n_f32(0));
v4f t467 = vcombine_f32(vget_low_f32(vmulq_f32(t464, t466)), vdup_n_f32(0));
f32 t468 = -(t450);
At<f32>(frame, 0x1D0) = t468;
v4f t469 = vmulxq_laneq_f32(t456, t467, 0);
f32 t470 = -(t449);
At<f32>(frame, 0x1E0) = t470;
f32 t471 = t470 * vgetq_lane_f32(t469, 0);
f32 t472 = t468 * vgetq_lane_f32(t469, 2);
f32 t473 = __builtin_elementwise_fma(t449, vgetq_lane_f32(t469, 1), t472);
At<f32>(frame, 0x1D4) = vgetq_lane_f32(t469, 1);
At<f32>(frame, 0x1DC) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v527), vcreate_u64(v528))), 3);
At<f32>(frame, 0x1E4) = vgetq_lane_f32(t469, 2);
At<f32>(frame, 0x1EC) = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v531), vcreate_u64(v532))), 3);
f32 t474 = __builtin_elementwise_fma(vgetq_lane_f32(t442, 0), vgetq_lane_f32(t469, 2), t471);
f32 t475 = -(vgetq_lane_f32(t442, 0));
f32 t476 = t475 * vgetq_lane_f32(t469, 1);
f32 t477 = __builtin_elementwise_fma(t450, vgetq_lane_f32(t469, 0), t476);
At<f32>(frame, 0x1C0) = t475;
At<f32>(frame, 0x1C4) = vgetq_lane_f32(t469, 0);
At<f32>(frame, 0x1C8) = t473;
At<f32>(frame, 0x1D8) = t474;
At<f32>(frame, 0x1E8) = t477;
u32 v546 = At<u32>((void*)l44, 0x20);
u32 v547 = At<u32>((void*)l44, 0x28);
Floats4f r65 = Fn_710021BA08(self, v539, (u64)v545, (u64)v546, (frame + 0x1C0), (u8*)l44 + 0x40, (u8*)l44 + 0x68, (u64)v547);
u64 xj65_0 = JUNK_X(0);
u64 xj65_1 = JUNK_X(1);
m1237 = m1197;
m1239 = m1199;
m1240 = l45;
m1241 = m1200;
m1242 = l47;
m1229 = xj65_0;
m1244 = 0x0;
m1230 = xj65_1;
m1227 = r65.f2;
m1228 = r65.f3;
}
break;
}
m1261 = m1237;
m1263 = m1239;
m1264 = m1240;
m1265 = m1241;
m1266 = m1242;
m1253 = m1229;
m1268 = m1244;
m1254 = m1230;
m1251 = m1227;
m1252 = m1228;
}
m1285 = m1261;
m1287 = m1263;
m1288 = m1264;
m1289 = m1265;
m1290 = m1266;
m1277 = m1253;
m1292 = m1268;
m1278 = m1254;
m1275 = m1251;
m1276 = m1252;
}
tail26:;
m1308 = m1285;
m1310 = m1287;
m1311 = m1288;
m1312 = m1289;
m1313 = m1290;
m1300 = m1277;
m1315 = m1292;
m1301 = m1278;
m1298 = m1275;
m1299 = m1276;
}
if ((u64)((u64)l44 + 0xA8) != m1308) {
u64 nl42 = m1308;
u64 nl43 = m1310;
u64 nl44 = (u64)((u64)l44 + 0xA8);
u64 nl45 = m1311;
u64 nl46 = m1312;
u64 nl47 = m1313;
l42 = nl42;
l43 = nl43;
l44 = nl44;
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
} else {
m1323 = m1300;
m1333 = m1310;
m1334 = m1311;
m1335 = m1312;
m1336 = m1313;
m1338 = m1315;
m1324 = m1301;
m1321 = m1298;
m1322 = m1299;
break;
}
}
m1347 = m1323;
m1357 = m1333;
m1359 = m1334;
m1360 = m1335;
m1361 = m1336;
m1363 = m1338;
m1348 = m1324;
m1345 = m1321;
m1346 = m1322;
break;
}
}
} else {
goto tail16;
}
tail16:;
{
u64 t478 = (u64)(l39 - 0x258ull);
if (l39 != 0x258ull) {
u64 nl39 = t478;
u64 nl40 = (u64)((u64)l40 + 0x258);
l39 = nl39;
l40 = nl40;
continue;
} else {
m1347 = r32;
m1357 = l35;
m1359 = l36;
m1360 = l37;
m1361 = l38;
m1363 = v174;
m1348 = y32;
m1345 = JUNK_S(2);
m1346 = JUNK_S(3);
break;
}
}
}
m1370 = m1347;
m1380 = m1357;
m1382 = m1359;
m1383 = m1360;
m1384 = m1361;
m1386 = m1363;
m1371 = m1348;
m1368 = m1345;
m1369 = m1346;
}
m1393 = m1370;
m1403 = m1380;
m1405 = m1382;
m1406 = m1383;
m1407 = m1384;
m1409 = m1386;
m1394 = m1371;
m1391 = m1368;
m1392 = m1369;
}
u64 v548 = At<u64>(frame, 0x150);
if ((u64)((u64)l34 + 0x10) != v548) {
u64 nl33 = m1393;
u64 nl34 = (u64)((u64)l34 + 0x10);
u64 nl35 = m1403;
u64 nl36 = m1405;
u64 nl37 = m1406;
u64 nl38 = m1407;
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
l38 = nl38;
continue;
} else {
m1431 = m1409;
m1417 = m1394;
m1414 = m1391;
m1415 = m1392;
m1426 = m1403;
m1428 = m1406;
m1429 = m1407;
break;
}
}
m1456 = m1431;
m1451 = 0xFFFFFFFFFFFFFFFF;
m1440 = m1417;
m1432 = JUNK_S(1);
m1437 = m1414;
m1438 = m1415;
m1450 = m1426;
m1453 = m1428;
m1454 = m1429;
}
u64 v549 = At<u64>(frame, 0x98);
u64 v550 = (u64)(s32)At<u32>((void*)v549, 0x0);
u64 v551 = At<u64>((void*)v549, 0x8);
u64 m1467;
u32 m1468;
if ((s32)(u32)v550 < (s32)0x1u) {
u32 v552 = At<u32>(frame, 0x94);
m1467 = v551;
m1468 = v552;
} else {
u32 v553 = At<u32>(frame, 0x94);
u64 t479 = (u64)(v550 & 0x3FFFFFFFFFFFFFFFull);
u32 v554 = At<u32>(frame, 0x174);
u64 m1460;
u64 l90 = v551;
u64 l91 = t479;
u64 l92 = m1456;
for (;;) {
u64 t480 = (u64)(l91 >> 1);
u64 t481 = (u64)(m1451 ^ (l91 >> 1));
u64 t482 = (u64)(l91 + t481);
u64 t483 = (u64)(l90 + (t480 << 2));
u32 v555 = At<u32>((void*)t483, 0x0);
u64 t484 = (u64)(((s32)v555 < (s32)v554) ? t482 : t480);
u64 t485 = (u64)(((s32)v555 < (s32)v554) ? (u64)((u64)t483 + 0x4) : l90);
if ((s64)t484 > (s64)0x0ull) {
u64 nl90 = t485;
u64 nl91 = t484;
u64 nl92 = t480;
l90 = nl90;
l91 = nl91;
l92 = nl92;
continue;
} else {
m1460 = t485;
break;
}
}
m1467 = m1460;
m1468 = v553;
}
u64 v556 = At<u64>(frame, 0x98);
u32 t486 = (u32)((u32)v550 + 0x1u);
u64 v557 = At<u64>((void*)v556, 0x18);
u32 v558 = At<u32>((void*)v556, 0x4);
u64 m1476;
f32 m1471;
f32 m1472;
f32 m1473;
f32 m1474;
if (t486 > v558) {
u64 v559 = At<u64>(frame, 0x98);
Floats4f r66 = Fn_710068A430(v559, m1440);
u64 xj66_1 = JUNK_X(1);
m1476 = xj66_1;
m1471 = r66.f0;
m1472 = r66.f1;
m1473 = r66.f2;
m1474 = r66.f3;
} else {
m1476 = m1440;
m1471 = JUNK_S(0);
m1472 = m1432;
m1473 = m1437;
m1474 = m1438;
}
u64 t487 = (u64)(m1467 - v551);
u64 v560 = At<u64>(frame, 0x98);
u64 t488 = (u64)((s64)t487 >> 2);
u64 t489 = (u64)(~t488);
if (!((s64)(u64)(t489 + v550) < 0)) {
u64 l93 = v550;
for (;;) {
u64 v561 = At<u64>((void*)v560, 0x8);
u64 t490 = (u64)(v561 + (l93 << 2));
u32 v562 = At<u32>((void*)t490, -0x4);
At<u32>((void*)t490, 0x0) = v562;
if (t488 != (u64)((u64)l93 - 0x1)) {
l93 = (u64)((u64)l93 - 0x1);
continue;
} else {
break;
}
}
}
u64 v563 = At<u64>((void*)v560, 0x8);
u32 v564 = At<u32>(frame, 0x174);
u64 t491 = (u64)((u8*)v563) + (t488 << 2);
At<u32>((void*)t491, 0x0) = v564;
u32 v565 = At<u32>((void*)v560, 0x0);
u64 v566 = At<u64>((void*)v560, 0x18);
u32 t492 = (u32)(v565 + 0x1u);
At<u32>((void*)v560, 0x0) = t492;
u32 v567 = At<u32>((void*)v560, 0x10);
u32 v568 = At<u32>((void*)v560, 0x14);
u64 t493 = (u64)(s32)v567;
u32 t494 = (u32)((u32)t493 + 0x1u);
f32 m1490;
f32 m1491;
f32 m1492;
if (t494 > v568) {
u64 v569 = At<u64>(frame, 0x8);
Floats4f r67 = Fn_71006D6690(v569, m1476, m1471, m1472, m1473, m1474);
m1490 = r67.f1;
m1491 = r67.f2;
m1492 = r67.f3;
} else {
m1490 = m1472;
m1491 = m1473;
m1492 = m1474;
}
u64 t495 = (u64)(v557 + t488 * 0x24ull);
u64 v570 = At<u64>(frame, 0x98);
u64 t496 = (u64)(t495 - v566);
u64 t497 = (u64)((s64)t496 >> 2);
u64 t498 = (u64)(t497 * 0x8E38E38E38E38E39ull);
u64 t499 = (u64)(~t498);
u64 t500 = (u64)(t499 + t493);
if (!((s64)(u64)(t499 + t493) < 0)) {
u64 l94 = t500;
for (;;) {
u64 v571 = At<u64>((void*)v570, 0x18);
u64 t501 = (u64)(l94 + t498);
u64 t502 = (u64)(v571 + t501 * 0x24ull);
u64 v572 = (u64)(s32)At<u32>((void*)t502, 0x0);
At<u32>((void*)t502, 0x24) = (u32)v572;
if (!((s32)(u32)v572 < (s32)0x1u)) {
u64 t503 = (u64)(t501 + 0x1ull);
u64 t504 = (u64)(v571 + t503 * 0x24ull);
u64 t505 = (u64)(t504 + 0x4ull);
u64 l95 = v572;
u64 l96 = t505;
for (;;) {
u64 v573 = At<u64>((void*)l96, -0x24);
u64 t506 = (u64)(l95 - 0x1ull);
At<u64>((void*)l96, 0x0) = v573;
if (l95 != 0x1ull) {
u64 nl95 = t506;
u64 nl96 = (u64)((u64)l96 + 0x8);
l95 = nl95;
l96 = nl96;
continue;
} else {
break;
}
}
}
At<u32>((void*)t502, 0x0) = 0x0;
if ((s64)l94 > (s64)0x0ull) {
l94 = (u64)((u64)l94 - 0x1);
continue;
} else {
break;
}
}
}
u64 v574 = At<u64>((void*)v570, 0x18);
u64 t507 = (u64)(v574 + t498 * 0x24ull);
u32 v575 = At<u32>(frame, 0x8C);
At<u32>((void*)t507, 0x0) = 0x4;
At<u32>((void*)t507, 0x4) = v575;
u32 v576 = At<u32>(frame, 0xC0);
u32 v577 = At<u32>(frame, 0x90);
At<u64>((void*)t507, 0x1C) = 0x0;
At<u32>((void*)t507, 0x8) = v576;
At<u32>((void*)t507, 0xC) = v577;
u32 v578 = At<u32>(frame, 0xC4);
At<u32>((void*)t507, 0x10) = v578;
At<u32>((void*)t507, 0x14) = m1468;
u32 v579 = At<u32>(frame, 0x184);
At<u32>((void*)t507, 0x18) = v579;
u32 v580 = At<u32>((void*)v570, 0x10);
u32 t508 = (u32)(v580 + 0x1u);
At<u32>((void*)v570, 0x10) = t508;
m1536 = m1450;
m1537 = m1451;
m1539 = m1453;
m1540 = m1454;
m1517 = m1490;
m1522 = m1491;
m1523 = m1492;
}
m1563 = m1536;
m1564 = m1537;
m1566 = m1539;
m1567 = m1540;
m1544 = m1517;
m1549 = m1522;
m1550 = m1523;
}
tail15:;
m1590 = m1563;
m1591 = m1564;
m1593 = m1566;
m1594 = m1567;
m1571 = m1544;
m1576 = m1549;
m1577 = m1550;
}
u64 v581 = At<u64>(frame, 0xE8);
u64 v582 = At<u64>(frame, 0xA0);
u64 v583 = At<u64>(frame, 0xA8);
if ((u64)((u64)v581 + 0x10) != v582) {
u64 nl27 = v583;
u64 nl28 = (u64)((u64)v581 + 0x10);
u64 nl29 = m1590;
u64 nl30 = m1591;
u64 nl31 = m1593;
u64 nl32 = m1594;
l27 = nl27;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m1606 = (u8*)v581 + 0x10;
m1598 = m1571;
m1603 = m1576;
m1604 = m1577;
break;
}
}
u64 v584 = At<u64>(frame, 0x0);
m1643 = v584;
m1644 = JUNK_X(2);
m1636 = (u64)(u64)m1606;
m1625 = m1598;
m1631 = m1603;
m1632 = m1604;
}
m1673 = m1643;
m1674 = m1644;
m1666 = m1636;
m1655 = m1625;
m1661 = m1631;
m1662 = m1632;
}
u64 m1706;
u64 m1713;
f32 m1701;
f32 m1702;
f32 m1703;
f32 m1704;
if (m1673 == 0) {
m1706 = m1666;
m1713 = m1674;
m1701 = JUNK_S(0);
m1702 = m1655;
m1703 = m1661;
m1704 = m1662;
} else {
u64 v585 = At<u64>(G_710182C348, 0x10);
u64 v586 = At<u64>(G_710182C348, 0);
u64 t509 = (u64)(m1673 - v586);
u64 t510 = (u64)(t509 >> 17);
u64 t511 = (u64)(t510 & 0x7FFFFFFFFFF8ull);
u64 t512 = (u64)((u8*)v585) + t511;
u64 v587 = At<u64>((void*)t512, 0x0);
u64 v588 = At<u64>(G_710182C368, 0);
u64 t513 = (u64)((v587 == 0x0ull) ? v588 : v587);
u64 m1691;
u64 m1698;
f32 m1686;
f32 m1687;
f32 m1688;
f32 m1689;
if (t513 == 0) {
m1691 = m1666;
m1698 = m1674;
m1686 = JUNK_S(0);
m1687 = m1655;
m1688 = m1661;
m1689 = m1662;
} else {
u64 v589 = At<u64>((void*)t513, 0x0);
u64 v590 = At<u64>((void*)v589, 0x30);
Floats4f r68 = ((Floats4f (*)(u64, u64, u64, f32, f32, f32, f32))v590)(t513, m1673, m1674, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 xj68_1 = JUNK_X(1);
m1691 = xj68_1;
m1698 = JUNK_X(2);
m1686 = r68.f0;
m1687 = r68.f1;
m1688 = r68.f2;
m1689 = r68.f3;
}
m1706 = m1691;
m1713 = m1698;
m1701 = m1686;
m1702 = m1687;
m1703 = m1688;
m1704 = m1689;
}
m1728 = m1706;
m1736 = m1713;
m1716 = m1701;
m1717 = m1702;
m1723 = m1703;
m1724 = m1704;
}
m1760 = m1728;
m1768 = m1736;
m1748 = m1716;
m1749 = m1717;
m1755 = m1723;
m1756 = m1724;
}
m1792 = m1760;
m1800 = m1768;
m1780 = m1748;
m1781 = m1749;
m1787 = m1755;
m1788 = m1756;
}
m1824 = m1792;
m1832 = m1800;
m1812 = m1780;
m1813 = m1781;
m1819 = m1787;
m1820 = m1788;
}
u64 r69 = Fn_71007B2C8C((frame + 0x218), m1824, m1832, m1812, m1813, m1819, m1820);
m1859 = r69;
}
}
