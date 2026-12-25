// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor18C278.py REAL-EQUAL at 86 % / 84 % (original / compiled), 20 of the 22
// executed mutants caught. Not caught: +0x830 doubles the old capacity, which is 0 where the states get there;
// +0x12E8 moves a type name AllocTagged does not read (x5).
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x710018E660=2:0,0x710018E7A8=2:0,0x710018E8E0=2:0,0x710018EF90=1:0,0x710018F034=2:0,0x710068E3D0=2:0,0x7100AAD248=2:0,0x7100E29380=2:0,0x7100E29400=2:0
//   tools/equiv.py 0x710018C278 --real --no-step-in --max-insns 60000 --max-calls 800
// Made with the JI flags plus GEN_CTOR_EXCLANY and GEN_CTOR_SPINLOCK.
#include "types.h"
#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })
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
extern u8 G_71013BF992[] __asm__("g_71013BF992");
extern u8 G_71017AFF00[] __asm__("g_71017AFF00");
extern u8 G_71017AFF80[] __asm__("g_71017AFF80");
extern u8 G_71017AFFC0[] __asm__("g_71017AFFC0");
extern u8 G_71017B0000[] __asm__("g_71017B0000");
extern u8 G_71017B0080[] __asm__("g_71017B0080");
extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_71017B00E0[] __asm__("g_71017B00E0");
extern u8 G_71017B0130[] __asm__("g_71017B0130");
extern u8 G_71017B0160[] __asm__("g_71017B0160");
extern u8 G_71017B0190[] __asm__("g_71017B0190");
extern u8 G_71017B01C0[] __asm__("g_71017B01C0");
extern u8 G_71017B0200[] __asm__("g_71017B0200");
extern u8 G_71017B0230[] __asm__("g_71017B0230");
extern u8 G_71017B0290[] __asm__("g_71017B0290");
extern u8 G_71017B02C0[] __asm__("g_71017B02C0");
extern u8 G_71017B02F0[] __asm__("g_71017B02F0");
extern u8 G_71017B0330[] __asm__("g_71017B0330");
extern u8 G_71017B0360[] __asm__("g_71017B0360");
extern u8 G_71017B03A0[] __asm__("g_71017B03A0");
extern u8 G_71017B03D0[] __asm__("g_71017B03D0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_710018E660(void*, void*) __asm__("Fn_710018E660");
void Fn_710018E7A8(void*, u64) __asm__("Fn_710018E7A8");
Result Fn_710018E8E0(void*, void*) __asm__("Fn_710018E8E0");
void Fn_710018EF90(void*) __asm__("Fn_710018EF90");
void Fn_710018F034(void*, u64) __asm__("Fn_710018F034");
void Fn_710068E3D0(void*, u64) __asm__("Fn_710068E3D0");
void Fn_7100AAD248(void*, u64) __asm__("Fn_7100AAD248");
Result Fn_7100E29380(void*, void*) __asm__("Fn_7100E29380");
Result Fn_7100E29400(void*, void*) __asm__("Fn_7100E29400");
u64 Fn_AllocTagged(u64, u32, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init18F2B0(void*, u64) __asm__("_Z10Init18F2B0P9Obj18F2B0j");
void Fn_Init64866C(u64, u64) __asm__("_Z10Init64866CP9Obj64866CPh");
u64 Fn_SortedMapE28DDC_Find(void*, u64) __asm__("_ZN15SortedMapE28DDC4FindEi");
u64 Fn__ZnwmPKcPv(u64, void*, u32) __asm__("_ZnwmPKcPv");
struct Obj18C278 {
void* mUnk00;  // 0x00
u8 mPad8[0x8];
u64 mUnk10;  // 0x10
};
void Fn_710018C278(Obj18C278* self, u8* a1, u8* a2) __asm__("Fn_710018C278");
// 0x710018C278
void Fn_710018C278(Obj18C278* self, u8* a1, u8* a2) {
// frame: entry sp - 0x140
alignas(4) u8 loc4[0x2C];
alignas(16) u8 loc30[0x110];
self->mUnk00 = G_71017B00C0;
self->mUnk10 = 0x0;
At<u64>(self, 0x18) = 0x0;
At<u64>(self, 0x8) = 0x0;
u64 v0 = At<u64>(a1, 0x10);
if (v0 != 0) {
u64 t0 = (u64)(v0 << 4);
u64 m9;
if (t0 == 0) {
m9 = 0x0;
} else {
u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v1 = self->mUnk10;
u64 v2 = (u64)(s32)At<u32>(self, 0x8);
u64 m7;
if ((u32)v2 != 0) {
u64 t1 = (u64)&((Stride<16>*)(v1))[v2];
u64 v3 = At<u64>(G_7101822E08, 0);
u64 l0 = r0;
u64 l1 = v1;
for (;;) {
u64 v4 = At<u64>((void*)l1, 0x0);
At<u64>((void*)l0, 0x0) = v4;
u64 v5 = At<u64>((void*)l1, 0x8);
At<u64>((void*)l0, 0x8) = v5;
At<u64>((void*)l1, 0x0) = 0x0;
At<u64>((void*)l1, 0x8) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u64)((u64)l1 + 0x10) != t1) {
u64 nl0 = (u64)((u64)l0 + 0x10);
u64 nl1 = (u64)((u64)l1 + 0x10);
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
u64 v6 = self->mUnk10;
u64 v7 = (u64)(s32)At<u32>(self, 0x8);
u64 m6;
if ((u32)v7 == 0) {
m6 = v6;
} else {
u64 t6 = (u64)&((Stride<16>*)(v6))[v7];
u64 l2 = v6;
for (;;) {
u64 v8 = At<u64>((void*)l2, 0x8);
u32 m5;
u32 t8 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m5 = t8;
if ((s32)m5 <= (s32)0x0u) {
u64 v9 = At<u64>((void*)l2, 0x8);
u64 v10 = At<u64>((void*)v9, 0x0);
u64 v11 = At<u64>((void*)v10, 0x8);
((void (*)(u64))v11)(v9);
}
if ((u64)((u64)l2 + 0x10) != t6) {
l2 = (u64)((u64)l2 + 0x10);
continue;
} else {
break;
}
}
u64 v12 = self->mUnk10;
m6 = v12;
}
m7 = m6;
} else {
m7 = v1;
}
if (m7 != 0) {
u64 v13 = At<u64>(G_710182C348, 0x10);
u64 v14 = At<u64>(G_710182C348, 0);
u64 t11 = (u64)(m7 - v14);
u64 t12 = (u64)(t11 >> 17);
u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
u64 t14 = (u64)((u8*)v13) + t13;
u64 v15 = At<u64>((void*)t14, 0x0);
u64 v16 = At<u64>(G_710182C348, 0x20);
u64 t15 = (u64)((v15 == 0x0ull) ? v16 : v15);
if (!(t15 == 0)) {
u64 v17 = At<u64>((void*)t15, 0x0);
u64 v18 = At<u64>((void*)v17, 0x30);
((void (*)(u64, u64))v18)(t15, m7);
}
}
m9 = r0;
}
self->mUnk10 = m9;
At<u32>(self, 0xC) = (u32)v0;
u64 v19 = At<u64>(a1, 0x10);
u64 m648;
if (v19 == 0) {
m648 = v0;
} else {
u64 v20 = At<u64>(G_7101822E08, 0);
At<void*>(loc4, 0x24) = (u8*)v20 + 0x8;
u64 m642;
u64 l3 = 0x1;
u64 l4 = v19;
u64 l5 = v19;
u64 l6 = 0x0;
for (;;) {
u64 v21 = At<u64>(a1, 0x0);
u64 t16 = (u64)&((u16*)(v21))[l6];
u32 v22 = (u32)At<u16>((void*)t16, 0x0);
u32 t17 = (u32)(v22 & 0xFFFEu);
u64 m631;
u64 m632;
u64 m630;
u64 m637;
u64 m628;
u64 m634;
u64 m635;
u64 m621;
u64 m626;
u64 m623;
u64 m624;
if (t17 == 0xEu) {
u64 t18 = (u64)&((u16*)(v21))[l6];
u64 t19 = (u64)&((u16*)(v21))[(u64)((u64)l6 + 0x2)];
u32 v23 = (u32)At<u16>((void*)t19, 0x0);
u32 v24 = (u32)At<u16>((void*)t18, 0x2);
u32 t20 = (u32)((v22 == 0xEu) ? 1 : 0);
u64 t21 = (u64)((v22 == 0xEu) ? (u64)((u64)l6 + 0x3) : (u64)((u64)l6 + 0x2));
u32 t22 = (u32)(v23 | (v24 << 16));
u64 m571;
u64 m572;
u64 m576;
u64 m570;
u64 m574;
u64 m559;
u64 m563;
u64 m561;
if (t22 > 0x4u) {
u32 t23 = (u32)(t22 - (0x10u << 12));
At<u64>(loc4, 0x14) = l5;
At<u64>(loc4, 0x1C) = t21;
u64 m447;
u64 m450;
if (t23 > 0x5u) {
goto tail2;
}
{
void* m389 = 0;
u64 v229 = 0;
switch (t23) {
case 0:
{
u64 v25 = At<u64>(loc4, 0x1C);
At<u32>(loc4, 0x0) = 0x0;
u64 v26 = (u64)(s32)At<u32>(a2, 0x18);
At<void*>(loc4, 0x4) = (loc30 + 0x40);
At<u64>(loc30, 0x58) = 0x0;
At<u64>(loc30, 0x60) = 0x0;
u64 t24 = (u64)((u64)((u64)v25 + 0x1) << 1);
At<void*>(loc30, 0x38) = G_71017B00E0;
At<u64>(loc30, 0x40) = 0x0;
At<u64>(loc30, 0x48) = 0x0;
At<void*>(loc30, 0x50) = G_71013BF992;
u64 v27 = At<u64>(a2, 0x20);
u64 t25 = (u64)((u8*)v21) + t24;
u32 v28 = (u32)At<u8>((void*)t25, 0x0);
u64 t26 = (u64)&((f32*)(v27))[v26];
At<void*>(loc4, 0x1C) = (u8*)v25 + 0x1;
At<u16>(loc30, 0x34) = (u16)v28;
At<u64>(loc4, 0xC) = t26;
u64 m18;
u64 l7 = (u64)v28;
u64 l8 = (u64)(u64)G_71017B00E0;
for (;;) {
u64 m17;
if ((s32)(u32)v26 < (s32)0x1u) {
m17 = v27;
} else {
u64 t27 = (u64)(v26 & 0x3FFFFFFFFFFFFFFFull);
u64 m14;
u64 l9 = l8;
u64 l10 = v27;
u64 l11 = t27;
for (;;) {
u64 t28 = (u64)(l11 >> 1);
u64 t29 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
u64 t30 = (u64)(l11 + t29);
u64 t31 = (u64)&((f32*)(l10))[t28];
u32 v29 = At<u32>((void*)t31, 0x0);
u64 t32 = (u64)(((s32)v29 < (s32)(u32)l7) ? t30 : t28);
u64 t33 = (u64)(((s32)v29 < (s32)(u32)l7) ? (u64)((u64)t31 + 0x4) : l10);
if ((s64)t32 > (s64)0x0ull) {
u64 nl9 = t28;
u64 nl10 = t33;
u64 nl11 = t32;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
m14 = t33;
break;
}
}
m17 = m14;
}
u64 v30 = At<u64>(loc4, 0xC);
if (m17 == v30) {
m18 = l7;
break;
} else {
u32 v31 = At<u32>((void*)m17, 0x0);
if ((s32)v31 <= (s32)(u32)l7) {
u64 r3 = Fn_SortedMapE28DDC_Find((u8*)a2 + 0x18, l7);
u32 v32 = At<u32>(loc4, 0x0);
u32 t34 = (u32)(v32 + 0x1u);
u32 v33 = At<u32>((void*)r3, 0x0);
At<u32>(loc4, 0x0) = t34;
if (t34 != 0x11u) {
l7 = (u64)v33;
continue;
} else {
m18 = (u64)v28;
break;
}
} else {
m18 = l7;
break;
}
}
}
u64 v35;
u64 m79;
u64 m81;
u64 m80;
u32 v34 = At<u32>(a2, 0x8);
if ((s32)(u32)m18 >= (s32)v34) {
goto tail3;
}
{
v35 = At<u64>(a2, 0x10);
if (v35 == 0) {
goto tail3;
}
{
u64 t35 = (u64)(s32)(u32)m18;
u64 v36 = At<u64>(loc4, 0x4);
u64 t36 = (u64)(v35 + (u64)(s64)(s32)(u32)t35 * (u64)(s64)(s32)0x30u);
u64 t37 = (u64)(t36 + 0x8ull);
Fn_Init64866C(v36, t37);
u64 v37 = At<u64>(loc30, 0x58);
u64 t38 = (u64)(t36 + 0x18ull);
if (!(v37 != 0)) {
goto tail5;
}
{
u64 t39 = (u64)(v35 + (u64)(s64)(s32)(u32)t35 * (u64)(s64)(s32)0x30u);
u64 v38 = At<u64>((void*)t39, 0x20);
if (!(v37 == v38)) {
u32 m22;
u32 t41 = __atomic_fetch_sub((u32*)((u8*)v37 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m22 = (u32)(t41 != 0x1u);
if (!(m22 != 0)) {
u64 v41 = At<u64>(loc30, 0x58);
Fn_Free(v41);
}
goto tail5;
}
u64 v39 = At<u64>((void*)t38, 0x0);
At<u64>(loc30, 0x50) = v39;
u64 t40 = (u64)(v35 + (u64)(s64)(s32)(u32)t35 * (u64)(s64)(s32)0x30u);
u64 v40 = At<u64>((void*)t40, 0x28);
At<u64>(loc30, 0x60) = v40;
goto tail6;
}
tail5:;
{
u64 t45 = (u64)(v35 + (u64)(s64)(s32)(u32)t35 * (u64)(s64)(s32)0x30u);
u64 v42 = At<u64>((void*)t45, 0x20);
At<u64>(loc30, 0x58) = v42;
u64 v43 = At<u64>((void*)t38, 0x0);
At<u64>(loc30, 0x50) = v43;
u64 v44 = At<u64>((void*)t45, 0x28);
At<u64>(loc30, 0x60) = v44;
if (!(v42 == 0)) {
__atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
}
tail6:;
u64 v45 = (u64)(s32)At<u32>(loc30, 0x40);
if ((u32)v45 == 0) {
goto tail7;
} else {
u64 v46 = At<u64>(loc30, 0x48);
u64 t50 = (u64)&((u16*)(v46))[v45];
m79 = v46;
m81 = t50;
m80 = v45;
goto tail4;
}
tail7:;
{
u64 r6 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
u32 v47 = (u32)At<u16>(loc30, 0x34);
At<u32>((void*)r6, 0x8) = 0x1;
At<void*>((void*)r6, 0x0) = G_71017B0200;
At<void*>((void*)r6, 0x10) = G_71017B0000;
At<u32>((void*)r6, 0x18) = 0xFFFF005F;
At<void*>((void*)r6, 0x20) = G_71017B00E0;
u32 v48 = At<u32>(loc30, 0x40);
u32 v49 = At<u32>(loc30, 0x44);
u64 t51 = (u64)(s32)v49;
At<u64>((void*)r6, 0x30) = 0x0;
At<u32>((void*)r6, 0x28) = v48;
At<u32>((void*)r6, 0x2C) = (u32)t51;
if (v48 == 0) {
if ((u32)t51 != 0) {
goto tail9;
}
} else {
if ((u32)t51 == 0) {
goto tail10;
} else {
goto tail9;
}
tail10:;
{
u64 v50 = At<u64>(loc30, 0x48);
u64 t52 = (u64)(s32)v48;
u64 l12 = 0x0;
u64 l13 = t52;
u64 l14 = v50;
for (;;) {
u32 v51 = (u32)At<u16>((void*)l14, 0x0);
u64 t53 = (u64)(l13 - 0x1ull);
At<u16>((void*)l12, 0x0) = (u16)v51;
if (l13 != 0x1ull) {
u64 nl12 = (u64)((u64)l12 + 0x2);
u64 nl13 = t53;
u64 nl14 = (u64)((u64)l14 + 0x2);
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
break;
}
}
}
}
goto tail12;
tail9:;
{
u64 t54 = (u64)(t51 << 1);
u64 r7 = Fn_AllocTagged(t54, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u32 v52 = At<u32>((void*)r6, 0x28);
At<u64>((void*)r6, 0x30) = r7;
if (!(v52 == 0)) {
u64 v53 = At<u64>(loc30, 0x48);
u64 t55 = (u64)(s32)v52;
u64 l15 = r7;
u64 l16 = t55;
u64 l17 = v53;
for (;;) {
u32 v54 = (u32)At<u16>((void*)l17, 0x0);
u64 t56 = (u64)(l16 - 0x1ull);
At<u16>((void*)l15, 0x0) = (u16)v54;
if (l16 != 0x1ull) {
u64 nl15 = (u64)((u64)l15 + 0x2);
u64 nl16 = t56;
u64 nl17 = (u64)((u64)l17 + 0x2);
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
}
tail12:;
u64 v55 = At<u64>(loc30, 0x50);
u64 v56 = At<u64>(loc30, 0x58);
At<u64>((void*)r6, 0x38) = v55;
At<u64>((void*)r6, 0x40) = v56;
u64 v57 = At<u64>(loc30, 0x60);
At<u64>((void*)r6, 0x48) = v57;
if (!(v56 == 0)) {
__atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u32 v58 = At<u32>((void*)r6, 0x28);
At<u16>((void*)r6, 0x50) = (u16)v47;
if (!(v58 == 0)) {
u64 v59 = At<u64>((void*)r6, 0x30);
u32 v60 = (u32)At<u16>((void*)v59, 0x0);
At<u16>((void*)r6, 0x18) = (u16)v60;
}
u64 v61 = At<u64>(loc4, 0x24);
__atomic_add_fetch((u32*)((u8*)v61), 0x1u, __ATOMIC_ACQ_REL);
u32 v62 = At<u32>(self, 0x8);
u32 v63 = At<u32>(self, 0xC);
u32 m61;
if ((s32)v62 >= (s32)v63) {
u32 t65 = (u32)(v63 << 1);
u32 t66 = (u32)((v63 == 0x0u) ? 0x4u : t65);
u64 t67 = (u64)(s32)t66;
Fn_710068E3D0((u8*)self + 0x8, t67);
u32 v64 = At<u32>(self, 0x8);
m61 = v64;
} else {
m61 = v62;
}
u64 v65 = self->mUnk10;
u32 t68 = (u32)(m61 + 0x1u);
At<u32>(self, 0x8) = t68;
u64 t69 = (u64)&((Stride<16>*)(v65))[(u64)(s32)m61];
At<void*>((void*)t69, 0x0) = (u8*)r6 + 0x10;
At<u64>((void*)t69, 0x8) = r6;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m65;
u32 t75 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m65 = t75;
if ((s32)m65 <= (s32)0x0u) {
u64 v66 = At<u64>((void*)v20, 0x0);
u64 v67 = At<u64>((void*)v66, 0x8);
((void (*)(u64))v67)(v20);
}
u32 m69;
u32 t79 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m69 = t79;
if ((s32)m69 <= (s32)0x0u) {
u64 v68 = At<u64>((void*)v20, 0x0);
u64 v69 = At<u64>((void*)v68, 0x8);
((void (*)(u64))v69)(v20);
}
}
goto tail13;
}
tail4:;
{
u32 m85;
u32 m86;
u64 l18 = m79;
u64 l19 = 0xFFFFFFFF;
u64 l20 = 0x0;
for (;;) {
u32 v70 = (u32)At<u16>((void*)l18, 0x0);
u32 t82 = (u32)(((u32)((u32)l19 + 0x1u) == 0) ? 1 : 0);
u32 t83 = (u32)((v70 != 0x0u) ? 1 : 0);
u32 t84 = (u32)((v70 != 0x0u) ? (u32)l20 + 1 : (u32)l20);
u32 t85 = (u32)(((u32)(t83 & t82) != 0) ? (u32)l20 : (u32)l19);
if ((u64)((u64)l18 + 0x2) != m81) {
u64 nl18 = (u64)((u64)l18 + 0x2);
u64 nl19 = (u64)t85;
u64 nl20 = (u64)t84;
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
m85 = t84;
m86 = t85;
break;
}
}
if (!(m85 > 0x1u)) {
goto tail14;
}
{
u64 v71 = At<u64>(loc30, 0x60);
u32 t86 = (u32)((u32)m80 - 0x1u);
if (v71 != (u64)(s32)t86) {
goto tail14;
}
At<void*>(loc30, 0x0) = G_71017B00E0;
At<u64>(loc30, 0x8) = 0x0;
At<u64>(loc30, 0x10) = 0x0;
At<void*>(loc30, 0x18) = G_71013BF992;
At<u64>(loc30, 0x20) = 0x0;
At<u64>(loc30, 0x28) = 0x0;
u64 t87 = (u64)&((u16*)(m79))[(u64)(s32)m86];
u32 v72 = (u32)At<u16>((void*)t87, 0x0);
u64 r11 = Fn_AllocTagged(0x2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
At<u16>((void*)r11, 0x0) = (u16)v72;
u64 v73 = At<u64>(loc30, 0x10);
Fn_Free(v73);
At<u64>(loc30, 0x8) = 0x100000001;
At<u64>(loc30, 0x10) = r11;
new ((loc30 + 0x68)) Result(Fn_710018E8E0((loc30 + 0x0), (loc30 + 0x34)));
u64 v74 = At<u64>(loc30, 0x68);
u64 v75 = At<u64>(loc30, 0x70);
At<u64>(loc30, 0x68) = 0x0;
At<u64>(loc30, 0x70) = v20;
At<u64>(loc30, 0x78) = v74;
At<u64>(loc30, 0x80) = v75;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r14 = Fn_710018E660((u8*)self + 0x8, (loc30 + 0x78));
u64 v76 = At<u64>(loc30, 0x80);
u32 m91;
u32 t93 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m91 = t93;
u64 m96;
if ((s32)m91 <= (s32)0x0u) {
u64 v77 = At<u64>(loc30, 0x80);
u64 v78 = At<u64>((void*)v77, 0x0);
u64 v79 = At<u64>((void*)v78, 0x8);
u64 r15 = ((u64 (*)(u64))v79)(v77);
m96 = r15;
} else {
m96 = r14;
}
u64 v80 = At<u64>(loc30, 0x70);
u32 m99;
u32 t97 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m99 = t97;
u64 m104;
if ((s32)m99 <= (s32)0x0u) {
u64 v81 = At<u64>(loc30, 0x70);
u64 v82 = At<u64>((void*)v81, 0x0);
u64 v83 = At<u64>((void*)v82, 0x8);
u64 r16 = ((u64 (*)(u64))v83)(v81);
m104 = r16;
} else {
m104 = m96;
}
u32 t100 = (u32)(m86 + 0x1u);
if (!((s32)t100 >= (s32)m85)) {
u64 t101 = (u64)(s32)t100;
u64 l21 = m104;
u64 l22 = t101;
u64 l23 = (u64)m86;
for (;;) {
u64 v84 = At<u64>(loc30, 0x50);
u64 r17 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u32>((void*)r17, 0x8) = 0x1;
At<void*>((void*)r17, 0x0) = G_71017B0230;
u64 t102 = (u64)&((u16*)(v84))[(u64)(s32)(u32)l23];
u32 v85 = (u32)At<u16>((void*)t102, 0x0);
At<u16>((void*)r17, 0x18) = (u16)v85;
At<void*>((void*)r17, 0x10) = G_71017AFF00;
At<void*>(loc30, 0x78) = (u8*)r17 + 0x10;
At<u64>(loc30, 0x80) = r17;
At<u16>((void*)r17, 0x1A) = 0xFFFF;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_710018E660((u8*)self + 0x8, (loc30 + 0x78));
u64 v86 = At<u64>(loc30, 0x80);
u32 m109;
u32 t108 = __atomic_sub_fetch((u32*)((u8*)v86 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m109 = t108;
if ((s32)m109 <= (s32)0x0u) {
u64 v87 = At<u64>(loc30, 0x80);
u64 v88 = At<u64>((void*)v87, 0x0);
u64 v89 = At<u64>((void*)v88, 0x8);
((void (*)(u64))v89)(v87);
}
u32 m117;
u32 t112 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m117 = t112;
if ((s32)m117 <= (s32)0x0u) {
u64 v90 = At<u64>((void*)v20, 0x0);
u64 v91 = At<u64>((void*)v90, 0x8);
((void (*)(u64))v91)(v20);
}
u64 v92 = At<u64>(loc30, 0x48);
u64 t115 = (u64)&((u16*)(v92))[l22];
u32 v93 = (u32)At<u16>((void*)t115, 0x0);
u64 r21 = Fn_AllocTagged(0x2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
At<u16>((void*)r21, 0x0) = (u16)v93;
u64 v94 = At<u64>(loc30, 0x10);
Fn_Free(v94);
At<u64>(loc30, 0x8) = 0x100000001;
At<u64>(loc30, 0x10) = r21;
new ((loc30 + 0x68)) Result(Fn_710018E8E0((loc30 + 0x0), (loc30 + 0x34)));
u64 v95 = At<u64>(loc30, 0x68);
u64 v96 = At<u64>(loc30, 0x70);
At<u64>(loc30, 0x68) = 0x0;
At<u64>(loc30, 0x70) = v20;
At<u64>(loc30, 0x78) = v95;
At<u64>(loc30, 0x80) = v96;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r24 = Fn_710018E660((u8*)self + 0x8, (loc30 + 0x78));
u64 v97 = At<u64>(loc30, 0x80);
u32 m127;
u32 t121 = __atomic_sub_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m127 = t121;
u64 m132;
if ((s32)m127 <= (s32)0x0u) {
u64 v98 = At<u64>(loc30, 0x80);
u64 v99 = At<u64>((void*)v98, 0x0);
u64 v100 = At<u64>((void*)v99, 0x8);
u64 r25 = ((u64 (*)(u64))v100)(v98);
m132 = r25;
} else {
m132 = r24;
}
u64 v101 = At<u64>(loc30, 0x70);
u32 m135;
u32 t125 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m135 = t125;
u64 m140;
if ((s32)m135 <= (s32)0x0u) {
u64 v102 = At<u64>(loc30, 0x70);
u64 v103 = At<u64>((void*)v102, 0x0);
u64 v104 = At<u64>((void*)v103, 0x8);
u64 r26 = ((u64 (*)(u64))v104)(v102);
m140 = r26;
} else {
m140 = m132;
}
if (m85 != (u32)(u64)((u64)l22 + 0x1)) {
u64 nl21 = m140;
u64 nl22 = (u64)((u64)l22 + 0x1);
u64 nl23 = (u64)(u32)l22;
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
break;
}
}
}
Fn_710018EF90((loc30 + 0x0));
goto tail15;
}
tail14:;
{
u64 r28 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
u32 v105 = (u32)At<u16>(loc30, 0x34);
At<u32>((void*)r28, 0x8) = 0x1;
At<void*>((void*)r28, 0x0) = G_71017B0200;
At<void*>((void*)r28, 0x10) = G_71017B0000;
At<u32>((void*)r28, 0x18) = 0xFFFF005F;
At<void*>((void*)r28, 0x20) = G_71017B00E0;
u32 v106 = At<u32>(loc30, 0x40);
u32 v107 = At<u32>(loc30, 0x44);
u64 t128 = (u64)(s32)v107;
At<u64>((void*)r28, 0x30) = 0x0;
At<u32>((void*)r28, 0x28) = v106;
At<u32>((void*)r28, 0x2C) = (u32)t128;
if (v106 == 0) {
if ((u32)t128 != 0) {
goto tail16;
}
} else {
if ((u32)t128 == 0) {
goto tail17;
} else {
goto tail16;
}
tail17:;
{
u64 v108 = At<u64>(loc30, 0x48);
u64 t129 = (u64)(s32)v106;
u64 l24 = 0x0;
u64 l25 = t129;
u64 l26 = v108;
for (;;) {
u32 v109 = (u32)At<u16>((void*)l26, 0x0);
u64 t130 = (u64)(l25 - 0x1ull);
At<u16>((void*)l24, 0x0) = (u16)v109;
if (l25 != 0x1ull) {
u64 nl24 = (u64)((u64)l24 + 0x2);
u64 nl25 = t130;
u64 nl26 = (u64)((u64)l26 + 0x2);
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
}
}
goto tail19;
tail16:;
{
u64 t131 = (u64)(t128 << 1);
u64 r29 = Fn_AllocTagged(t131, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u32 v110 = At<u32>((void*)r28, 0x28);
At<u64>((void*)r28, 0x30) = r29;
if (!(v110 == 0)) {
u64 v111 = At<u64>(loc30, 0x48);
u64 t132 = (u64)(s32)v110;
u64 l27 = r29;
u64 l28 = t132;
u64 l29 = v111;
for (;;) {
u32 v112 = (u32)At<u16>((void*)l29, 0x0);
u64 t133 = (u64)(l28 - 0x1ull);
At<u16>((void*)l27, 0x0) = (u16)v112;
if (l28 != 0x1ull) {
u64 nl27 = (u64)((u64)l27 + 0x2);
u64 nl28 = t133;
u64 nl29 = (u64)((u64)l29 + 0x2);
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
}
}
tail19:;
u64 v113 = At<u64>(loc30, 0x50);
u64 v114 = At<u64>(loc30, 0x58);
At<u64>((void*)r28, 0x38) = v113;
At<u64>((void*)r28, 0x40) = v114;
u64 v115 = At<u64>(loc30, 0x60);
At<u64>((void*)r28, 0x48) = v115;
if (!(v114 == 0)) {
__atomic_add_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u32 v116 = At<u32>((void*)r28, 0x28);
At<u16>((void*)r28, 0x50) = (u16)v105;
if (!(v116 == 0)) {
u64 v117 = At<u64>((void*)r28, 0x30);
u32 v118 = (u32)At<u16>((void*)v117, 0x0);
At<u16>((void*)r28, 0x18) = (u16)v118;
}
u64 v119 = At<u64>(loc4, 0x24);
__atomic_add_fetch((u32*)((u8*)v119), 0x1u, __ATOMIC_ACQ_REL);
u32 v120 = At<u32>(self, 0x8);
u32 v121 = At<u32>(self, 0xC);
u32 m185;
if ((s32)v120 >= (s32)v121) {
u32 t142 = (u32)(v121 << 1);
u32 t143 = (u32)((v121 == 0x0u) ? 0x4u : t142);
u64 t144 = (u64)(s32)t143;
Fn_710068E3D0((u8*)self + 0x8, t144);
u32 v122 = At<u32>(self, 0x8);
m185 = v122;
} else {
m185 = v120;
}
u64 v123 = self->mUnk10;
u32 t145 = (u32)(m185 + 0x1u);
At<u32>(self, 0x8) = t145;
u64 t146 = (u64)&((Stride<16>*)(v123))[(u64)(s32)m185];
At<void*>((void*)t146, 0x0) = (u8*)r28 + 0x10;
At<u64>((void*)t146, 0x8) = r28;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m189;
u32 t152 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m189 = t152;
if ((s32)m189 <= (s32)0x0u) {
u64 v124 = At<u64>((void*)v20, 0x0);
u64 v125 = At<u64>((void*)v124, 0x8);
((void (*)(u64))v125)(v20);
}
u32 m193;
u32 t156 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m193 = t156;
if ((s32)m193 <= (s32)0x0u) {
u64 v126 = At<u64>((void*)v20, 0x0);
u64 v127 = At<u64>((void*)v126, 0x8);
((void (*)(u64))v127)(v20);
}
}
tail15:;
}
tail13:;
goto tail20;
}
tail3:;
{
u64 r33 = Fn_AllocTagged(0x2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
At<u16>((void*)r33, 0x0) = 0x5F;
u64 v128 = At<u64>(loc30, 0x48);
Fn_Free(v128);
At<u64>(loc30, 0x40) = 0x100000001;
At<u64>(loc30, 0x48) = r33;
m79 = r33;
m81 = (u64)(r33 + 0x2);
m80 = 0x1;
goto tail4;
}
tail20:;
At<void*>(loc30, 0x38) = G_71017B00E0;
u64 v187 = At<u64>(loc30, 0x58);
if (v187 != 0) {
u32 m336;
u32 t235 = __atomic_fetch_sub((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m336 = (u32)(t235 != 0x1u);
if (!(m336 != 0)) {
u64 v188 = At<u64>(loc30, 0x58);
Fn_Free(v188);
}
}
u64 v189 = At<u64>(loc30, 0x48);
if (v189 != 0) {
u64 v190 = At<u64>(G_710182C348, 0x10);
u64 v191 = At<u64>(G_710182C348, 0);
u64 t239 = (u64)(v189 - v191);
u64 t240 = (u64)(t239 >> 17);
u64 t241 = (u64)(t240 & 0x7FFFFFFFFFF8ull);
u64 t242 = (u64)((u8*)v190) + t241;
u64 v192 = At<u64>((void*)t242, 0x0);
u64 v193 = At<u64>(G_710182C348, 0x20);
u64 t243 = (u64)((v192 == 0x0ull) ? v193 : v192);
if (!(t243 == 0)) {
u64 v194 = At<u64>((void*)t243, 0x0);
u64 v195 = At<u64>((void*)v194, 0x30);
((void (*)(u64, u64))v195)(t243, v189);
}
}
goto tail2;
}
case 5:
{
u64 r59 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u32>((void*)r59, 0x8) = 0x1;
At<void*>((void*)r59, 0x0) = G_71017B0330;
At<void*>((void*)r59, 0x10) = G_71017B0360;
At<void*>(loc30, 0x38) = (u8*)r59 + 0x10;
At<u64>(loc30, 0x40) = r59;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_710018E660((u8*)self + 0x8, (loc30 + 0x38));
u64 v196 = At<u64>(loc30, 0x40);
u32 m348;
u32 t249 = __atomic_sub_fetch((u32*)((u8*)v196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m348 = t249;
if ((s32)m348 <= (s32)0x0u) {
u64 v197 = At<u64>(loc30, 0x40);
u64 v198 = At<u64>((void*)v197, 0x0);
u64 v199 = At<u64>((void*)v198, 0x8);
((void (*)(u64))v199)(v197);
}
u32 m356;
u32 t253 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m356 = t253;
if (!((s32)m356 > (s32)0x0u)) {
u64 v200 = At<u64>((void*)v20, 0x0);
u64 v201 = At<u64>((void*)v200, 0x8);
((void (*)(u64))v201)(v20);
}
goto tail2;
}
case 2:
case 3:
{
f32 m363;
void* m364;
if (v22 != 0xEu) {
m363 = 0.0f;
m364 = (u8*)l6 + 0x2;
} else {
u64 t256 = (u64)&((u16*)(v21))[(u64)((u64)l6 + 0x4)];
u32 v202 = (u32)At<u16>((void*)t256, 0x0);
f32 t257 = (f32)__builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v202));
m363 = t257;
m364 = (u8*)l6 + 0x4;
}
u32 t258 = (u32)((t22 != 0x10002u) ? 0x8u + 1 : 0x8u);
u64 r63 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<u32>((void*)r63, 0x18) = t258;
At<u32>((void*)r63, 0x8) = 0x1;
At<void*>((void*)r63, 0x0) = G_71017B0290;
At<void*>((void*)r63, 0x10) = G_71017B0080;
At<f32>((void*)r63, 0x1C) = m363;
At<u8>((void*)r63, 0x20) = (u8)t20;
At<void*>(loc30, 0x38) = (u8*)r63 + 0x10;
At<u64>(loc30, 0x40) = r63;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_710018E660((u8*)self + 0x8, (loc30 + 0x38));
u64 v203 = At<u64>(loc30, 0x40);
u32 m369;
u32 t264 = __atomic_sub_fetch((u32*)((u8*)v203 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m369 = t264;
if ((s32)m369 <= (s32)0x0u) {
u64 v204 = At<u64>(loc30, 0x40);
u64 v205 = At<u64>((void*)v204, 0x0);
u64 v206 = At<u64>((void*)v205, 0x8);
((void (*)(u64))v206)(v204);
}
u32 m377;
u32 t268 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m377 = t268;
if (!((s32)m377 > (s32)0x0u)) {
u64 v207 = At<u64>((void*)v20, 0x0);
u64 v208 = At<u64>((void*)v207, 0x8);
((void (*)(u64))v208)(v20);
}
u64 v209 = At<u64>(loc4, 0x14);
m571 = (u64)(u64)m364;
m570 = v209;
goto tail1;
}
case 1:
{
u64 v210 = At<u64>(loc4, 0x1C);
u64 t271 = (u64)&((u16*)(v21))[(u64)((u64)v210 + 0x1)];
u32 v211 = (u32)At<u16>((void*)t271, 0x0);
At<u64>(loc30, 0x48) = 0x0;
At<void*>(loc30, 0x38) = (G_71013BF992 + 0x2);
At<u64>(loc30, 0x40) = 0x0;
u64 t272 = (u64)((u64)v211 >> 1);
Fn_7100AAD248((loc30 + 0x38), t272);
if ((u64)v211 < 0x2ull) {
m389 = (u8*)v210 + 0x1;
} else {
u64 v212 = At<u64>(loc4, 0x1C);
u32 t273 = (u32)(((u32)t272 > 0x1u) ? (u32)t272 : 0x0u + 1);
u64 l42 = (u64)t273;
u64 l43 = (u64)((u64)v212 + 0x2);
for (;;) {
u64 v213 = At<u64>(a1, 0x0);
u64 t274 = (u64)&((u16*)(v213))[l43];
u32 v214 = (u32)At<u16>((void*)t274, 0x0);
Fn_Init18F2B0((loc30 + 0x38), (u64)v214);
u32 t275 = (u32)((u32)l42 - 0x1u);
if ((u32)l42 != 0x1u) {
u64 nl42 = (u64)t275;
u64 nl43 = (u64)((u64)l43 + 0x1);
l42 = nl42;
l43 = nl43;
continue;
} else {
break;
}
}
m389 = (u8*)l43;
}
Fn_Init18F2B0((loc30 + 0x38), 0x0);
u64 v215 = At<u64>(a1, 0x0);
u64 t276 = (u64)&((u16*)(v215))[(u64)((u64)m389 + 0x1)];
u32 v216 = (u32)At<u16>((void*)t276, 0x0);
At<u32>(loc30, 0x68) = v216;
new ((loc30 + 0x78)) Result(Fn_7100E29400((loc30 + 0x38), (loc30 + 0x68)));
u64 v217 = At<u64>(loc30, 0x78);
u64 v218 = At<u64>(loc30, 0x80);
At<u64>(loc30, 0x78) = 0x0;
At<u64>(loc30, 0x80) = v20;
At<u64>(loc30, 0x0) = v217;
At<u64>(loc30, 0x8) = v218;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_710018E660((u8*)self + 0x8, (loc30 + 0x0));
u64 v219 = At<u64>(loc30, 0x8);
u32 m394;
u32 t282 = __atomic_sub_fetch((u32*)((u8*)v219 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m394 = t282;
if ((s32)m394 <= (s32)0x0u) {
u64 v220 = At<u64>(loc30, 0x8);
u64 v221 = At<u64>((void*)v220, 0x0);
u64 v222 = At<u64>((void*)v221, 0x8);
((void (*)(u64))v222)(v220);
}
u64 v223 = At<u64>(loc30, 0x80);
u32 m402;
u32 t286 = __atomic_sub_fetch((u32*)((u8*)v223 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m402 = t286;
if (!((s32)m402 > (s32)0x0u)) {
u64 v224 = At<u64>(loc30, 0x80);
u64 v225 = At<u64>((void*)v224, 0x0);
u64 v226 = At<u64>((void*)v225, 0x8);
((void (*)(u64))v226)(v224);
}
u64 v227 = At<u64>(loc30, 0x40);
if (v227 != 0) {
u32 m411;
u32 t289 = __atomic_fetch_sub((u32*)((u8*)v227 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m411 = (u32)(t289 != 0x1u);
if (!(m411 != 0)) {
u64 v228 = At<u64>(loc30, 0x40);
Fn_Free(v228);
}
}
v229 = At<u64>(loc4, 0x14);
}
break;
case 4:
{
u64 r75 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u32>((void*)r75, 0x8) = 0x1;
At<void*>((void*)r75, 0x0) = G_71017B02C0;
At<void*>((void*)r75, 0x10) = G_71017B02F0;
At<void*>(loc30, 0x38) = (u8*)r75 + 0x10;
At<u64>(loc30, 0x40) = r75;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_710018E660((u8*)self + 0x8, (loc30 + 0x38));
u64 v230 = At<u64>(loc30, 0x40);
u32 m427;
u32 t298 = __atomic_sub_fetch((u32*)((u8*)v230 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m427 = t298;
if ((s32)m427 <= (s32)0x0u) {
u64 v231 = At<u64>(loc30, 0x40);
u64 v232 = At<u64>((void*)v231, 0x0);
u64 v233 = At<u64>((void*)v232, 0x8);
((void (*)(u64))v233)(v231);
}
u32 m435;
u32 t302 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m435 = t302;
if (!((s32)m435 > (s32)0x0u)) {
u64 v234 = At<u64>((void*)v20, 0x0);
u64 v235 = At<u64>((void*)v234, 0x8);
((void (*)(u64))v235)(v20);
}
goto tail2;
}
}
m447 = (u64)((u64)m389 + 0x1);
m450 = v229;
goto tail27;
}
tail2:;
{
u64 v236 = At<u64>(loc4, 0x14);
u64 v237 = At<u64>(loc4, 0x1C);
m447 = v237;
m450 = v236;
}
tail27:;
m559 = m447;
m563 = m450;
m561 = 0x1;
} else {
u64 m554;
u64 m557;
u64 m555;
switch (t22) {
case 1:
{
m554 = t21;
m557 = l5;
m555 = l3;
}
break;
case 4:
{
u64 r79 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<void*>((void*)r79, 0x0) = G_71017B0190;
At<u32>((void*)r79, 0x8) = 0x1;
At<void*>((void*)r79, 0x10) = G_71017B01C0;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v238 = At<u32>(self, 0x8);
u32 v239 = At<u32>(self, 0xC);
u32 m456;
u64 m454;
if ((s32)v238 >= (s32)v239) {
u32 t309 = (u32)(v239 << 1);
At<u64>(loc4, 0x1C) = r79;
u32 t310 = (u32)((v239 == 0x0u) ? 0x4u : t309);
u64 t311 = (u64)(s32)t310;
Fn_710068E3D0((u8*)self + 0x8, t311);
u64 v240 = At<u64>(loc4, 0x1C);
u32 v241 = At<u32>(self, 0x8);
m456 = v241;
m454 = v240;
} else {
m456 = v238;
m454 = r79;
}
u64 v242 = self->mUnk10;
u32 t312 = (u32)(m456 + 0x1u);
At<u32>(self, 0x8) = t312;
u64 t313 = (u64)&((Stride<16>*)(v242))[(u64)(s32)m456];
At<void*>((void*)t313, 0x0) = (u8*)r79 + 0x10;
At<u64>((void*)t313, 0x8) = m454;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m460;
u32 t319 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m460 = t319;
if (!((s32)m460 > (s32)0x0u)) {
u64 v243 = At<u64>((void*)v20, 0x0);
u64 v244 = At<u64>((void*)v243, 0x8);
((void (*)(u64))v244)(v20);
}
u32 m464;
u32 t323 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m464 = t323;
if (!((s32)m464 > (s32)0x0u)) {
u64 v245 = At<u64>((void*)v20, 0x0);
u64 v246 = At<u64>((void*)v245, 0x8);
((void (*)(u64))v246)(v20);
m631 = t21;
m630 = l5;
m628 = l3;
goto tail0;
}
m554 = t21;
m557 = l5;
m555 = l3;
}
break;
case 3:
{
u64 t326 = (u64)&((u16*)(v21))[t21];
u64 t327 = (u64)(t21 + 0x2ull);
u64 t328 = (u64)&((u16*)(v21))[t327];
u32 v247 = (u32)At<u16>((void*)t328, 0x0);
u32 v248 = (u32)At<u16>((void*)t326, 0x2);
u32 t329 = (u32)(v248 & 0xFFu);
u32 t330 = (u32)(v248 >> 8);
f32 t331 = (f32)(s32)t329;
f32 t332 = t331 / 255.0f;
f32 t333 = (f32)(s32)t330;
u32 t334 = (u32)(v247 & 0xFFu);
f32 t335 = (f32)(s32)t334;
u32 t336 = (u32)(v247 >> 8);
f32 t337 = t333 / 255.0f;
f32 t338 = (f32)(s32)t336;
f32 t339 = t335 / 255.0f;
f32 t340 = t338 / 255.0f;
u64 r83 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
At<f32>((void*)r83, 0x18) = t332;
At<f32>((void*)r83, 0x1C) = t337;
At<f32>((void*)r83, 0x20) = t339;
At<f32>((void*)r83, 0x24) = t340;
At<void*>((void*)r83, 0x10) = G_71017AFFC0;
At<u32>((void*)r83, 0x8) = 0x1;
At<void*>((void*)r83, 0x0) = G_71017B0160;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v249 = At<u32>(self, 0x8);
u32 v250 = At<u32>(self, 0xC);
u32 m469;
if ((s32)v249 >= (s32)v250) {
u32 t345 = (u32)(v250 << 1);
u32 t346 = (u32)((v250 == 0x0u) ? 0x4u : t345);
u64 t347 = (u64)(s32)t346;
Fn_710068E3D0((u8*)self + 0x8, t347);
u32 v251 = At<u32>(self, 0x8);
m469 = v251;
} else {
m469 = v249;
}
u64 v252 = self->mUnk10;
u32 t348 = (u32)(m469 + 0x1u);
At<u32>(self, 0x8) = t348;
u64 t349 = (u64)&((Stride<16>*)(v252))[(u64)(s32)m469];
At<void*>((void*)t349, 0x0) = (u8*)r83 + 0x10;
At<u64>((void*)t349, 0x8) = r83;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m473;
u32 t355 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m473 = t355;
if ((s32)m473 <= (s32)0x0u) {
u64 v253 = At<u64>((void*)v20, 0x0);
u64 v254 = At<u64>((void*)v253, 0x8);
((void (*)(u64))v254)(v20);
}
u32 m477;
u32 t359 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m477 = t359;
if ((s32)m477 <= (s32)0x0u) {
u64 v255 = At<u64>((void*)v20, 0x0);
u64 v256 = At<u64>((void*)v255, 0x8);
((void (*)(u64))v256)(v20);
}
m571 = t327;
m570 = l5;
goto tail1;
}
case 2:
{
u64 t362 = (u64)(t21 + 0x1ull);
u64 t363 = (u64)&((u16*)(v21))[t362];
u32 v257 = (u32)At<u16>((void*)t363, 0x0);
f32 t364 = (f32)__builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v257));
f32 t365 = t364 / 100.0f;
u64 r87 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u32>((void*)r87, 0x8) = 0x1;
At<void*>((void*)r87, 0x0) = G_71017B0130;
At<f32>((void*)r87, 0x18) = t365;
At<void*>((void*)r87, 0x10) = G_71017AFF80;
At<void*>(loc30, 0x38) = (u8*)r87 + 0x10;
At<u64>(loc30, 0x40) = r87;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_710018E660((u8*)self + 0x8, (loc30 + 0x38));
u64 v258 = At<u64>(loc30, 0x40);
u32 m483;
u32 t371 = __atomic_sub_fetch((u32*)((u8*)v258 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m483 = t371;
if ((s32)m483 <= (s32)0x0u) {
u64 v259 = At<u64>(loc30, 0x40);
u64 v260 = At<u64>((void*)v259, 0x0);
u64 v261 = At<u64>((void*)v260, 0x8);
((void (*)(u64))v261)(v259);
}
u32 m491;
u32 t375 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m491 = t375;
if ((s32)m491 <= (s32)0x0u) {
u64 v262 = At<u64>((void*)v20, 0x0);
u64 v263 = At<u64>((void*)v262, 0x8);
((void (*)(u64))v263)(v20);
}
m571 = t362;
m570 = l5;
goto tail1;
}
case 0:
{
u64 t378 = (u64)&((u16*)(v21))[t21];
At<u64>(loc4, 0x14) = l5;
u64 t379 = (u64)(t21 + 0x3ull);
u32 v264 = (u32)At<u16>((void*)t378, 0x4);
u32 v265 = (u32)At<u16>((void*)t378, 0x2);
At<u64>(loc30, 0x48) = 0x0;
At<void*>(loc30, 0x38) = G_71013BF992;
At<u64>(loc30, 0x40) = 0x0;
u64 t380 = (u64)((u64)v264 >> 1);
Fn_710018F034((loc30 + 0x38), t380);
u64 m500;
if (v264 >= 0x2u) {
u64 m498;
u64 l44 = t379;
u64 l45 = 0x0;
for (;;) {
u64 v266 = At<u64>(loc4, 0x14);
if (v266 == l44) {
u64 v267 = At<u64>(loc4, 0x14);
m498 = v267;
break;
} else {
u64 v268 = At<u64>(a1, 0x0);
u64 t381 = (u64)&((u16*)(v268))[l44];
u32 v269 = (u32)At<u16>((void*)t381, 0x0);
Fn_710018E7A8((loc30 + 0x38), (u64)v269);
u32 t382 = (u32)((u32)l45 + 0x1u);
if (t382 < (u32)t380) {
u64 nl44 = (u64)((u64)l44 + 0x1);
u64 nl45 = (u64)t382;
l44 = nl44;
l45 = nl45;
continue;
} else {
m498 = (u64)((u64)l44 + 0x1);
break;
}
}
}
m500 = m498;
} else {
m500 = t379;
}
u64 t383 = (u64)((u64)v265 >> 1);
At<void*>(loc30, 0x0) = G_71013BF992;
At<u64>(loc30, 0x8) = 0x0;
At<u64>(loc30, 0x10) = 0x0;
Fn_710018F034((loc30 + 0x0), t383);
if (v265 >= 0x2u) {
u64 l46 = 0x0;
u64 l47 = m500;
for (;;) {
u64 v270 = At<u64>(loc4, 0x14);
if (v270 == l47) {
break;
} else {
u64 v271 = At<u64>(a1, 0x0);
u64 t384 = (u64)&((u16*)(v271))[l47];
u32 v272 = (u32)At<u16>((void*)t384, 0x0);
Fn_710018E7A8((loc30 + 0x0), (u64)v272);
u32 t385 = (u32)((u32)l46 + 0x1u);
if (t385 < (u32)t383) {
u64 nl46 = (u64)t385;
u64 nl47 = (u64)((u64)l47 + 0x1);
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
}
}
new ((loc30 + 0x68)) Result(Fn_7100E29380((loc30 + 0x38), (loc30 + 0x0)));
u64 v273 = At<u64>(loc30, 0x68);
u64 v274 = At<u64>(loc30, 0x70);
At<u64>(loc30, 0x68) = 0x0;
At<u64>(loc30, 0x70) = v20;
At<u64>(loc30, 0x78) = v273;
At<u64>(loc30, 0x80) = v274;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_710018E660((u8*)self + 0x8, (loc30 + 0x78));
u64 v275 = At<u64>(loc30, 0x80);
u32 m509;
u32 t391 = __atomic_sub_fetch((u32*)((u8*)v275 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m509 = t391;
if ((s32)m509 <= (s32)0x0u) {
u64 v276 = At<u64>(loc30, 0x80);
u64 v277 = At<u64>((void*)v276, 0x0);
u64 v278 = At<u64>((void*)v277, 0x8);
((void (*)(u64))v278)(v276);
}
u64 v279 = At<u64>(loc30, 0x70);
u32 m517;
u32 t395 = __atomic_sub_fetch((u32*)((u8*)v279 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m517 = t395;
if (!((s32)m517 > (s32)0x0u)) {
u64 v280 = At<u64>(loc30, 0x70);
u64 v281 = At<u64>((void*)v280, 0x0);
u64 v282 = At<u64>((void*)v281, 0x8);
((void (*)(u64))v282)(v280);
}
u64 v283 = At<u64>(loc30, 0x8);
if (v283 != 0) {
u32 m526;
u32 t398 = __atomic_fetch_sub((u32*)((u8*)v283 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m526 = (u32)(t398 != 0x1u);
if (!(m526 != 0)) {
u64 v284 = At<u64>(loc30, 0x8);
Fn_Free(v284);
}
}
u64 v285 = At<u64>(loc30, 0x40);
if (v285 != 0) {
u32 m541;
u32 t402 = __atomic_fetch_sub((u32*)((u8*)v285 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m541 = (u32)(t402 != 0x1u);
if (!(m541 != 0)) {
u64 v286 = At<u64>(loc30, 0x40);
Fn_Free(v286);
}
}
u64 v287 = At<u64>(loc4, 0x14);
m554 = (u64)((u64)m500 - 0x1);
m557 = v287;
m555 = 0x1;
}
break;
}
m559 = m554;
m563 = m557;
m561 = m555;
}
m572 = m559;
m576 = m563;
m574 = m561;
goto tail28;
tail1:;
{
m631 = m571;
m630 = m570;
m628 = 0x1;
goto tail0;
}
tail28:;
m621 = m572;
m626 = m576;
m623 = m574;
m624 = l4;
} else {
if (v22 == 0xDu) {
goto tail29;
}
{
u32 m596;
if (v22 != 0xAu) {
u64 r101 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
At<u32>((void*)r101, 0x8) = (u32)l3;
At<void*>((void*)r101, 0x0) = G_71017B0230;
u64 t406 = (u64)&((u16*)(v21))[l6];
u32 v288 = (u32)At<u16>((void*)t406, 0x0);
At<u16>((void*)r101, 0x18) = (u16)v288;
At<void*>((void*)r101, 0x10) = G_71017AFF00;
At<u16>((void*)r101, 0x1A) = 0xFFFF;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v289 = At<u32>(self, 0x8);
u32 v290 = At<u32>(self, 0xC);
u32 m582;
if ((s32)v289 >= (s32)v290) {
u32 t411 = (u32)(v290 << 1);
u32 t412 = (u32)((v290 == 0x0u) ? 0x4u : t411);
u64 t413 = (u64)(s32)t412;
Fn_710068E3D0((u8*)self + 0x8, t413);
u32 v291 = At<u32>(self, 0x8);
m582 = v291;
} else {
m582 = v289;
}
u64 v292 = self->mUnk10;
u32 t414 = (u32)(m582 + 0x1u);
At<u32>(self, 0x8) = t414;
u64 t415 = (u64)&((Stride<16>*)(v292))[(u64)(s32)m582];
At<void*>((void*)t415, 0x0) = (u8*)r101 + 0x10;
At<u64>((void*)t415, 0x8) = r101;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m586;
u32 t421 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m586 = t421;
if ((s32)m586 <= (s32)0x0u) {
u64 v293 = At<u64>((void*)v20, 0x0);
u64 v294 = At<u64>((void*)v293, 0x8);
((void (*)(u64))v294)(v20);
}
u32 m590;
u32 t425 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m590 = t425;
m596 = m590;
goto tail30;
} else {
if (l4 == l5) {
goto tail29;
} else {
u64 t428 = (u64)&((u16*)(v21))[l4];
u32 v295 = (u32)At<u16>((void*)t428, 0x0);
if (v295 == 0xDu) {
m631 = l6;
m630 = l5;
m628 = l3;
goto tail0;
} else {
goto tail29;
}
}
}
tail30:;
{
if ((s32)m596 <= (s32)0x0u) {
u64 v296 = At<u64>((void*)v20, 0x0);
u64 v297 = At<u64>((void*)v296, 0x8);
((void (*)(u64))v297)(v20);
}
}
goto tail33;
}
tail29:;
{
u64 r105 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<u32>((void*)r105, 0x8) = (u32)l3;
At<void*>((void*)r105, 0x0) = G_71017B03A0;
At<void*>((void*)r105, 0x10) = G_71017B03D0;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v298 = At<u32>(self, 0x8);
u32 v299 = At<u32>(self, 0xC);
u32 m607;
if ((s32)v298 >= (s32)v299) {
u32 t433 = (u32)(v299 << 1);
u32 t434 = (u32)((v299 == 0x0u) ? 0x4u : t433);
u64 t435 = (u64)(s32)t434;
Fn_710068E3D0((u8*)self + 0x8, t435);
u32 v300 = At<u32>(self, 0x8);
m607 = v300;
} else {
m607 = v298;
}
u64 v301 = self->mUnk10;
u32 t436 = (u32)(m607 + 0x1u);
At<u32>(self, 0x8) = t436;
u64 t437 = (u64)&((Stride<16>*)(v301))[(u64)(s32)m607];
At<void*>((void*)t437, 0x0) = (u8*)r105 + 0x10;
At<u64>((void*)t437, 0x8) = r105;
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m611;
u32 t443 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m611 = t443;
if ((s32)m611 <= (s32)0x0u) {
u64 v302 = At<u64>((void*)v20, 0x0);
u64 v303 = At<u64>((void*)v302, 0x8);
((void (*)(u64))v303)(v20);
}
u32 m615;
u32 t447 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m615 = t447;
if ((s32)m615 <= (s32)0x0u) {
u64 v304 = At<u64>((void*)v20, 0x0);
u64 v305 = At<u64>((void*)v304, 0x8);
((void (*)(u64))v305)(v20);
}
}
tail33:;
m621 = l6;
m626 = l5;
m623 = l3;
m624 = l6;
}
m632 = m621;
m637 = m626;
m634 = m623;
m635 = m624;
goto tail34;
tail0:;
{
m632 = m631;
m637 = m630;
m634 = m628;
m635 = l4;
}
tail34:;
if ((u64)((u64)m632 + 0x1) == m637) {
m642 = m635;
break;
} else {
u64 nl3 = m634;
u64 nl4 = m635;
u64 nl5 = m637;
u64 nl6 = (u64)((u64)m632 + 0x1);
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
}
}
m648 = m642;
}
u32 v306 = At<u32>(self, 0x8);
if (!((s32)v306 < (s32)0x1u)) {
u64 l48 = 0x0;
u64 l49 = 0x0;
u64 l50 = 0x0;
u64 l51 = m648;
for (;;) {
u64 v307 = self->mUnk10;
u64 t450 = (u64)(l48 & 0xFFFFull);
u64 t451 = (u64)(t450 << 4);
u64 t452 = (u64)((u8*)v307) + t451;
u64 v308 = At<u64>((void*)t452, 0x0);
u64 v309 = At<u64>((void*)v308, 0x0);
u64 v310 = At<u64>((void*)v309, 0x10);
u64 r109 = ((u64 (*)(u64, u64))v310)(v308, JUNK_X(1));
u32 v311 = At<u32>(self, 0x1C);
u32 t453 = (u32)(0x1u << ((u32)r109 & 31));
u32 t454 = (u32)(v311 | t453);
At<u32>(self, 0x1C) = t454;
u64 m654;
u64 m652;
u64 m653;
if ((u32)r109 == 0x2u) {
u64 v312 = self->mUnk10;
u64 t455 = (u64)((u8*)v312) + t451;
u64 v313 = At<u64>((void*)t455, 0x0);
u64 v314 = At<u64>((void*)v313, 0x30);
m654 = v312;
m652 = v314;
m653 = (u64)(u32)l48;
} else {
u64 v315 = self->mUnk10;
u64 m651;
u64 m650;
if (((u32)r109 == 0x0u) ? l49 != 0x0ull : 0) {
u64 t456 = (u64)((u8*)v315) + t451;
u64 v316 = At<u64>((void*)t456, 0x0);
At<u16>((void*)v316, 0xA) = (u16)(u32)l50;
u64 v317 = self->mUnk10;
m651 = v317;
m650 = (u64)((u64)l49 - 0x1);
} else {
m651 = v315;
m650 = l49;
}
m654 = m651;
m652 = m650;
m653 = l50;
}
u64 t457 = (u64)((u8*)m654) + t451;
u64 v318 = At<u64>((void*)t457, 0x0);
u64 v319 = At<u64>((void*)v318, 0x0);
u64 v320 = At<u64>((void*)v319, 0x20);
u64 r110 = ((u64 (*)(u64))v320)(v318);
if (!((((u32)r110 >> 0) & 1) == 0)) {
u32 v321 = At<u32>(self, 0x18);
u32 t458 = (u32)(v321 + 0x1u);
At<u32>(self, 0x18) = t458;
}
u32 v322 = At<u32>(self, 0x8);
u32 t459 = (u32)((u32)l48 + 0x1u);
if ((s32)v322 <= (s32)(u32)(u16)t459) {
break;
} else {
u64 nl48 = (u64)t459;
u64 nl49 = m652;
u64 nl50 = m653;
u64 nl51 = t451;
l48 = nl48;
l49 = nl49;
l50 = nl50;
l51 = nl51;
continue;
}
}
}
}
}