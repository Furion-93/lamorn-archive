// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
Pair2 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
void Fn_710027E758(void*, void*, u32) __asm__("Fn_710027E758");
f32 Fn_710027EF54(u64) __asm__("Fn_710027EF54");
void Fn_710027EF60(void*, void*) __asm__("Fn_710027EF60");
void Fn_71004EA490(u64, void*) __asm__("Fn_71004EA490");
u64 Fn_7100575B08(u64) __asm__("Fn_7100575B08");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Pair2 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
u64 Fn_Crc32Update8CCA6C(u64, u32, u32) __asm__("_Z17Crc32Update8CCA6CPKhjj");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
Pair2 Fn_IsLinkActive27E390(void*, void*) __asm__("_Z18IsLinkActive27E390P12Object27E390P11ObjectTable");
void Fn_OwnedItems27F0D0_Clear(void*) __asm__("_ZN16OwnedItems27F0D05ClearEv");
f32 Fn_ScaleFov(void*, f32) __asm__("_Z8ScaleFovPKff");
f32 Fn_SumPhase22F684(u64, u64) __asm__("_Z14SumPhase22F684PK16PhaseOwner22F684PK17PhaseOffset22F684");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");
void Fn_memmove(void*, u64, u32) __asm__("memmove");

struct Obj27CFA4 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x60];
f32 mUnk98;  // 0x98
f32 mUnk9C;  // 0x9C
f32 mUnkA0;  // 0xA0
f32 mUnkA4;  // 0xA4
f32 mUnkA8;  // 0xA8
f32 mUnkAC;  // 0xAC
u8 mUnkB0;  // 0xB0
u8 mPadB1[0x13];
u32 mUnkC4;  // 0xC4
u8 mPadC8[0x4];
u32 mUnkCC;  // 0xCC
u32 mUnkD0;  // 0xD0
u8 mPadD4[0x4];
f32 mUnkD8;  // 0xD8
u8 mUnkDC;  // 0xDC
u8 mUnkDD;  // 0xDD
u8 mPadDE[0x2];
u32 mUnkE0;  // 0xE0
u8 mPadE4[0x4];
u32 mUnkE8;  // 0xE8
f32 mUnkEC;  // 0xEC
f32 mUnkF0;  // 0xF0
f32 mUnkF4;  // 0xF4
u32 mUnkF8;  // 0xF8
f32 mUnkFC;  // 0xFC
f32 mUnk100;  // 0x100
f32 mUnk104;  // 0x104
u8 mUnk108;  // 0x108
u8 mPad109[0x13];
f32 mUnk11C;  // 0x11C
f32 mUnk120;  // 0x120
f32 mUnk124;  // 0x124
u32 mUnk128;  // 0x128
u8 mPad12C[0xC];
u32 mUnk138;  // 0x138
u8 mPad13C[0x4];
u32 mUnk140;  // 0x140
u8 mPad144[0x584];
u32 mUnk6C8;  // 0x6C8
u8 mPad6CC[0xC];
u64 mUnk6D8;  // 0x6D8
u8 mPad6E0[0x16B4];
u32 mUnk1D94;  // 0x1D94
};

void Init27CFA4(Obj27CFA4* self, u8* a1, f32 f0);

// 0x710027CFA4
void Init27CFA4(Obj27CFA4* self, u8* a1, f32 f0) {
alignas(4) u8 locC[0x34];
alignas(8) u8 loc40[0xC];
alignas(4) u8 loc4C[0xC];
alignas(8) u8 loc58[0xC];
alignas(4) u8 loc64[0xC];
alignas(16) u8 loc70[0xB0];
u64 v0 = At<u64>(a1, 0x6F0298);
u64 v1 = At<u64>((void*)v0, 0x8);
u32 v2 = At<u32>((void*)v1, 0x8);
u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v3 = At<u64>((void*)t2, 0x0);
u64 v4 = At<u64>((void*)v3, 0x38);
Fn_memmove((u8*)self + 0x68, v4, 0x30);
u32 v5 = At<u32>(self, 0xBC);
if ((u32)(v5 + 0x1u) == 0) {
goto tail0;
}
{
u64 t3 = (u64)((u64)v5 & 0x1FFFFull);
u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
u64 v6 = At<u64>((void*)t5, 0x0);
if (v6 == 0) {
goto tail1;
}
{
u32 v7 = At<u32>((void*)v6, 0x18);
if (v7 != v5) {
goto tail1;
}
u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
u32 t6 = (u32)(v8 & 0x6u);
if (t6 != 0x2u) {
goto tail1;
}
u64 v9 = At<u64>((void*)v6, 0x20);
if (!(v9 != 0)) {
goto tail1;
}
u64 v10 = At<u64>((void*)v9, 0xF0);
u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
u64 m3;
u64 m10;
if ((u32)v11 == 0) {
m3 = v10;
goto tail5;
}
{
u64 t7 = (u64)(v11 << 2);
u64 l0 = v10;
u64 l1 = t7;
for (;;) {
u32 v12 = At<u32>((void*)l0, 0x0);
if (v12 == 0xB692D28Bu) {
m3 = l0;
goto tail5;
} else {
u64 t8 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t8;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m10 = (u64)(u64)G_71013CE3C0;
goto tail6;
}
tail5:;
{
u64 t9 = (u64)&((f32*)(v10))[v11];
u64 m6;
if ((u8*)m3 == (u8*)t9) {
m6 = (u64)(u64)G_71013CE3C0;
} else {
u64 v13 = At<u64>((void*)v9, 0xB0);
u64 t10 = (u64)(m3 - v10);
u64 t11 = (u64)(v13 + t10);
m6 = t11;
}
m10 = m6;
}
tail6:;
u32 v14 = At<u32>((void*)m10, 0x0);
if ((u32)(v14 + 0x1u) == 0) {
goto tail1;
}
u64 t12 = (u64)((u64)v14 & 0x1FFFFull);
u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
u64 v15 = At<u64>((void*)t14, 0x0);
if (v15 == 0) {
goto tail1;
}
u32 v16 = At<u32>((void*)v15, 0x18);
if (v16 != v14) {
goto tail1;
}
u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
u32 t15 = (u32)(v17 & 0x6u);
if (t15 != 0x2u) {
goto tail1;
}
u64 v18 = At<u64>((void*)v15, 0x0);
u64 v19 = At<u64>((void*)v18, 0x10);
u64 r1 = ((u64 (*)(u64))v19)(v15);
if ((u32)r1 != 0xB692D28Bu) {
goto tail1;
}
u64 v20 = At<u64>((void*)v15, 0x0);
u64 v21 = At<u64>((void*)v20, 0x10);
u64 r2 = ((u64 (*)(u64))v21)(v15);
if ((u32)r2 != 0xB692D28Bu) {
goto tail1;
}
Fn_710027E758(self, a1, 0x0);
u32 v22 = (u32)At<u8>(self, 0xE5);
if (!(v22 == 0)) {
At<u8>(self, 0xE5) = 0x0;
u64 t16 = (u64)(self) + 0x1D90ull;
At<u8>((void*)t16, 0x0) = 0x1;
self->mUnkD0 = 0x0;
}
goto tail12;
}
tail1:;
{
u32 v23 = At<u32>(self, 0xBC);
if (!((u32)(v23 + 0x1u) != 0)) {
goto tail0;
}
self->mUnkB0 = 0x0;
At<u64>(self, 0xBC) = 0xFFFFFFFFFFFFFFFF;
At<u32>(self, 0xB4) = 0x0;
u64 t17 = (u64)(self) + 0x1D90ull;
At<u8>((void*)t17, 0x0) = 0x0;
At<u8>(self, 0xE5) = 0x1;
self->mUnk128 = 0x0;
self->mUnk138 = 0x0;
self->mUnk140 = 0x0;
self->mUnk6C8 = 0x0;
Fn_OwnedItems27F0D0_Clear(self);
u32 v24 = self->mUnk1D94;
u32 m95;
if ((s32)v24 > (s32)0x0u) {
goto tail13;
}
{
u64 v25 = At<u64>(a1, 0x6F0268);
u64 v26 = At<u64>((void*)v25, 0x20);
if (v26 == 0) {
goto tail14;
} else {
u64 v27 = At<u64>((void*)v26, 0xF0);
u64 v28 = (u64)(s32)At<u32>((void*)v26, 0xE8);
u64 m32;
u64 m39;
if ((u32)v28 == 0) {
m32 = v27;
goto tail15;
}
{
u64 t18 = (u64)(v28 << 2);
u64 l2 = v27;
u64 l3 = t18;
for (;;) {
u32 v29 = At<u32>((void*)l2, 0x0);
if (v29 == 0xFB450C40u) {
m32 = l2;
goto tail15;
} else {
u64 t19 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t19;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m39 = (u64)(u64)G_71013CE3C0;
goto tail16;
}
tail15:;
{
u64 t20 = (u64)&((f32*)(v27))[v28];
u64 m35;
if ((u8*)m32 == (u8*)t20) {
m35 = (u64)(u64)G_71013CE3C0;
} else {
u64 v30 = At<u64>((void*)v26, 0xB0);
u64 t21 = (u64)(m32 - v27);
u64 t22 = (u64)(v30 + t21);
m35 = t22;
}
m39 = m35;
}
tail16:;
u32 v31 = At<u32>((void*)m39, 0x0);
if ((u32)(v31 + 0x1u) == 0) {
goto tail14;
} else {
u64 t23 = (u64)((u64)v31 & 0x1FFFFull);
u64 t25 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t23];
u64 v32 = At<u64>((void*)t25, 0x0);
if (v32 == 0) {
goto tail14;
} else {
u32 v33 = At<u32>((void*)v32, 0x18);
if (v33 != v31) {
goto tail14;
} else {
u32 v34 = (u32)At<u8>((void*)v32, 0x1C);
u32 t26 = (u32)(v34 & 0x6u);
if (t26 != 0x2u) {
goto tail14;
} else {
u64 v35 = At<u64>((void*)v32, 0x0);
u64 v36 = At<u64>((void*)v35, 0x10);
u64 r5 = ((u64 (*)(u64))v36)(v32);
if ((u32)r5 != 0xFB450C40u) {
goto tail14;
} else {
u64 v37 = At<u64>((void*)v32, 0x0);
u64 v38 = At<u64>((void*)v37, 0x10);
u64 r6 = ((u64 (*)(u64))v38)(v32);
if ((u32)r6 != 0xFB450C40u) {
goto tail14;
} else {
u64 t27 = (u64)((u8*)v32) + 0x2309ull;
u32 v39 = (u32)At<u8>((void*)t27, 0x0);
if (v39 != 0) {
goto tail13;
} else {
goto tail14;
}
}
}
}
}
}
}
}
tail14:;
{
}
m95 = 0x0;
goto tail18;
}
tail13:;
{
m95 = 0x1;
}
tail18:;
u32 v40 = (u32)At<u8>(self, 0xE4);
if (v40 != 0) {
u32 v41 = (u32)At<u8>(self, 0xE5);
u32 t28 = (u32)((v41 == 0x0u) ? 1 : 0);
u32 t29 = (u32)(t28 & ~ m95);
if (!(((t29 >> 0) & 1) != 0)) {
u64 v42 = self->mUnk20;
u64 v43 = At<u64>((void*)v42, 0xF0);
u64 v44 = (u64)(s32)At<u32>((void*)v42, 0xE8);
u64 m101;
u64 m108;
u64 m113;
if ((u32)v44 == 0) {
m101 = v43;
goto tail19;
}
{
u64 t30 = (u64)(v44 << 2);
u64 l4 = v43;
u64 l5 = t30;
for (;;) {
u32 v45 = At<u32>((void*)l4, 0x0);
if (v45 == 0xCDF88CA0u) {
m101 = l4;
goto tail19;
} else {
u64 t31 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t31;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m108 = (u64)(u64)G_71013CE3C0;
m113 = v43;
goto tail20;
}
tail19:;
{
u64 t32 = (u64)&((f32*)(v43))[v44];
u64 m104;
u64 m106;
if ((u8*)m101 == (u8*)t32) {
m104 = (u64)(u64)G_71013CE3C0;
m106 = v43;
} else {
u64 v46 = At<u64>((void*)v42, 0xB0);
u64 t33 = (u64)(m101 - v43);
u64 t34 = (u64)(v46 + t33);
m104 = t34;
m106 = t33;
}
m108 = m104;
m113 = m106;
}
tail20:;
u32 v47 = At<u32>((void*)m108, 0x0);
u32 m161;
u64 m145;
u64 m162;
if ((u32)(v47 + 0x1u) == 0) {
m145 = m113;
goto tail21;
}
{
u64 t35 = (u64)((u64)v47 & 0x1FFFFull);
u64 t36 = (u64)(t35 << 4);
u64 t37 = (u64)((u8*)a1 + 0x570160) + t36;
u64 v48 = At<u64>((void*)t37, 0x0);
if (v48 == 0) {
m145 = t36;
goto tail21;
}
u32 v49 = At<u32>((void*)v48, 0x18);
if (v49 != v47) {
m145 = (u64)v49;
goto tail21;
}
u32 v50 = (u32)At<u8>((void*)v48, 0x1C);
u32 t38 = (u32)(v50 & 0x6u);
if (t38 != 0x2u) {
m145 = (u64)v49;
goto tail21;
}
u64 v51 = At<u64>((void*)v48, 0x0);
u64 v52 = At<u64>((void*)v51, 0x10);
u64 r7 = ((u64 (*)(u64))v52)(v48);
if ((u32)r7 != 0xCDF88CA0u) {
m145 = 0x0;
goto tail21;
}
u64 v53 = At<u64>((void*)v48, 0x0);
u64 v54 = At<u64>((void*)v53, 0x10);
u64 r8 = ((u64 (*)(u64))v54)(v48);
if ((u32)r8 != 0xCDF88CA0u) {
m145 = 0x0;
goto tail21;
}
u64 v55 = self->mUnk30;
u64 v56 = (u64)(s32)At<u32>((void*)v48, 0xA8);
u32 v57 = At<u32>((void*)v55, 0x8);
u64 v58 = At<u64>((void*)v48, 0xB0);
u64 t39 = (u64)&((f32*)(v58))[v56];
u64 m120;
if ((s32)(u32)v56 < (s32)0x1u) {
m120 = v58;
} else {
u64 t40 = (u64)(v56 & 0x3FFFFFFFFFFFFFFFull);
u64 m114;
u64 l6 = v58;
u64 l7 = t40;
u64 l8 = 0x0;
for (;;) {
u64 t41 = (u64)(l7 >> 1);
u64 t42 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
u64 t43 = (u64)(l7 + t42);
u64 t44 = (u64)&((f32*)(l6))[t41];
u32 v59 = At<u32>((void*)t44, 0x0);
u64 t45 = (u64)((v59 < v57) ? t43 : t41);
u64 t46 = (u64)((v59 < v57) ? (u64)((u64)t44 + 0x4) : l6);
if ((s64)t45 > (s64)0x0ull) {
u64 nl6 = t46;
u64 nl7 = t45;
u64 nl8 = t41;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
} else {
m114 = t46;
break;
}
}
m120 = m114;
}
u32 m130;
u64 m128;
u64 m131;
if ((u8*)t39 == (u8*)m120) {
m128 = (u64)v57;
goto tail23;
}
{
u32 v60 = At<u32>((void*)m120, 0x0);
if (!(v60 <= v57)) {
m128 = (u64)v57;
goto tail23;
}
u64 v61 = At<u64>((void*)v48, 0xC0);
if (v61 == 0) {
m128 = v61;
goto tail23;
}
u64 t47 = (u64)(m120 - v58);
u64 t48 = (u64)&((u16*)(v61))[t47];
u32 v62 = (u32)At<u8>((void*)t48, 0x4);
u32 t49 = (u32)((v62 != 0x0u) ? 1 : 0);
m130 = 0x1;
m131 = (u64)t49;
goto tail24;
}
tail23:;
{
m130 = 0x0;
m131 = m128;
}
tail24:;
u32 t50 = (u32)(m130 & (u32)m131);
m161 = 0x1;
m162 = (u64)t50;
goto tail25;
}
tail21:;
{
m161 = 0x0;
m162 = m145;
}
tail25:;
u32 t51 = (u32)(m161 & (u32)m162);
u32 t52 = (u32)(t51 ^ 0x1u);
u32 t53 = (u32)(m95 | t52);
if (!(t53 != 0x1u)) {
f32 v63 = self->mUnkD8;
if (!(!(v63 > 0.5f))) {
u64 v64 = self->mUnk20;
At<u16>(self, 0xE4) = 0x0;
u64 r9 = Fn_FindEntity4EA0D0(v64, a1);
if (!(r9 == 0)) {
u64 r10 = Fn_7100575B08(r9);
u32 v65 = self->mUnkE0;
At<u32>(loc70, 0x0) = v65;
u64 v66 = At<u64>((void*)r10, 0x8);
At<u16>(loc70, 0x4) = 0x1;
Fn_71004EA490(v66, (loc70 + 0x0));
}
}
}
}
}
}
tail12:;
goto tail26;
}
tail0:;
{
f32 v67 = self->mUnkD8;
f32 t54 = v67 + f0;
f32 t55 = t54 + -100.0f;
f32 t56 = (t55 >= 0.0f) ? 100.0f : t54;
self->mUnkD8 = t56;
u32 v68 = self->mUnk1D94;
u32 m336;
if ((s32)v68 > (s32)0x0u) {
goto tail27;
}
{
u64 v69 = At<u64>(a1, 0x6F0268);
u64 v70 = At<u64>((void*)v69, 0x20);
if (v70 == 0) {
goto tail28;
} else {
u64 v71 = At<u64>((void*)v70, 0xF0);
u64 v72 = (u64)(s32)At<u32>((void*)v70, 0xE8);
u64 m267;
u64 m274;
if ((u32)v72 == 0) {
m267 = v71;
goto tail29;
}
{
u64 t57 = (u64)(v72 << 2);
u64 l9 = v71;
u64 l10 = t57;
for (;;) {
u32 v73 = At<u32>((void*)l9, 0x0);
if (v73 == 0xFB450C40u) {
m267 = l9;
goto tail29;
} else {
u64 t58 = (u64)(l10 - 0x4ull);
if (l10 != 0x4ull) {
u64 nl9 = (u64)((u64)l9 + 0x4);
u64 nl10 = t58;
l9 = nl9;
l10 = nl10;
continue;
} else {
break;
}
}
}
m274 = (u64)(u64)G_71013CE3C0;
goto tail30;
}
tail29:;
{
u64 t59 = (u64)&((f32*)(v71))[v72];
u64 m270;
if ((u8*)m267 == (u8*)t59) {
m270 = (u64)(u64)G_71013CE3C0;
} else {
u64 v74 = At<u64>((void*)v70, 0xB0);
u64 t60 = (u64)(m267 - v71);
u64 t61 = (u64)(v74 + t60);
m270 = t61;
}
m274 = m270;
}
tail30:;
u32 v75 = At<u32>((void*)m274, 0x0);
if ((u32)(v75 + 0x1u) == 0) {
goto tail28;
} else {
u64 t62 = (u64)((u64)v75 & 0x1FFFFull);
u64 t64 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t62];
u64 v76 = At<u64>((void*)t64, 0x0);
if (v76 == 0) {
goto tail28;
} else {
u32 v77 = At<u32>((void*)v76, 0x18);
if (v77 != v75) {
goto tail28;
} else {
u32 v78 = (u32)At<u8>((void*)v76, 0x1C);
u32 t65 = (u32)(v78 & 0x6u);
if (t65 != 0x2u) {
goto tail28;
} else {
u64 v79 = At<u64>((void*)v76, 0x0);
u64 v80 = At<u64>((void*)v79, 0x10);
u64 r12 = ((u64 (*)(u64, f32, f32))v80)(v76, t56, 100.0f);
if ((u32)r12 != 0xFB450C40u) {
goto tail28;
} else {
u64 v81 = At<u64>((void*)v76, 0x0);
u64 v82 = At<u64>((void*)v81, 0x10);
u64 r13 = ((u64 (*)(u64))v82)(v76);
if ((u32)r13 != 0xFB450C40u) {
goto tail28;
} else {
u64 t66 = (u64)((u8*)v76) + 0x2309ull;
u32 v83 = (u32)At<u8>((void*)t66, 0x0);
if (v83 != 0) {
goto tail27;
} else {
goto tail28;
}
}
}
}
}
}
}
}
tail28:;
{
}
m336 = 0x0;
goto tail32;
}
tail27:;
{
m336 = 0x1;
}
tail32:;
u32 v84 = (u32)At<u8>(self, 0xE4);
if (v84 != 0) {
u32 v85 = (u32)At<u8>(self, 0xE5);
u32 t67 = (u32)((v85 == 0x0u) ? 1 : 0);
u32 t68 = (u32)(t67 & ~ m336);
if (!(((t68 >> 0) & 1) != 0)) {
u64 v86 = self->mUnk20;
u64 v87 = At<u64>((void*)v86, 0xF0);
u64 v88 = (u64)(s32)At<u32>((void*)v86, 0xE8);
u64 m342;
u64 m349;
u64 m354;
if ((u32)v88 == 0) {
m342 = v87;
goto tail33;
}
{
u64 t69 = (u64)(v88 << 2);
u64 l11 = v87;
u64 l12 = t69;
for (;;) {
u32 v89 = At<u32>((void*)l11, 0x0);
if (v89 == 0xCDF88CA0u) {
m342 = l11;
goto tail33;
} else {
u64 t70 = (u64)(l12 - 0x4ull);
if (l12 != 0x4ull) {
u64 nl11 = (u64)((u64)l11 + 0x4);
u64 nl12 = t70;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
}
m349 = (u64)(u64)G_71013CE3C0;
m354 = v87;
goto tail34;
}
tail33:;
{
u64 t71 = (u64)&((f32*)(v87))[v88];
u64 m345;
u64 m347;
if ((u8*)m342 == (u8*)t71) {
m345 = (u64)(u64)G_71013CE3C0;
m347 = v87;
} else {
u64 v90 = At<u64>((void*)v86, 0xB0);
u64 t72 = (u64)(m342 - v87);
u64 t73 = (u64)(v90 + t72);
m345 = t73;
m347 = t72;
}
m349 = m345;
m354 = m347;
}
tail34:;
u32 v91 = At<u32>((void*)m349, 0x0);
u32 m402;
u64 m386;
u64 m403;
if ((u32)(v91 + 0x1u) == 0) {
m386 = m354;
goto tail35;
}
{
u64 t74 = (u64)((u64)v91 & 0x1FFFFull);
u64 t75 = (u64)(t74 << 4);
u64 t76 = (u64)((u8*)a1 + 0x570160) + t75;
u64 v92 = At<u64>((void*)t76, 0x0);
if (v92 == 0) {
m386 = t75;
goto tail35;
}
u32 v93 = At<u32>((void*)v92, 0x18);
if (v93 != v91) {
m386 = (u64)v93;
goto tail35;
}
u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
u32 t77 = (u32)(v94 & 0x6u);
if (t77 != 0x2u) {
m386 = (u64)v93;
goto tail35;
}
u64 v95 = At<u64>((void*)v92, 0x0);
u64 v96 = At<u64>((void*)v95, 0x10);
u64 r14 = ((u64 (*)(u64, f32, f32))v96)(v92, JUNK_S(0), JUNK_S(1));
if ((u32)r14 != 0xCDF88CA0u) {
m386 = 0x0;
goto tail35;
}
u64 v97 = At<u64>((void*)v92, 0x0);
u64 v98 = At<u64>((void*)v97, 0x10);
u64 r15 = ((u64 (*)(u64))v98)(v92);
if ((u32)r15 != 0xCDF88CA0u) {
m386 = 0x0;
goto tail35;
}
u64 v99 = self->mUnk30;
u64 v100 = (u64)(s32)At<u32>((void*)v92, 0xA8);
u32 v101 = At<u32>((void*)v99, 0x8);
u64 v102 = At<u64>((void*)v92, 0xB0);
u64 t78 = (u64)&((f32*)(v102))[v100];
u64 m361;
if ((s32)(u32)v100 < (s32)0x1u) {
m361 = v102;
} else {
u64 t79 = (u64)(v100 & 0x3FFFFFFFFFFFFFFFull);
u64 m355;
u64 l13 = v102;
u64 l14 = t79;
u64 l15 = 0x0;
for (;;) {
u64 t80 = (u64)(l14 >> 1);
u64 t81 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
u64 t82 = (u64)(l14 + t81);
u64 t83 = (u64)&((f32*)(l13))[t80];
u32 v103 = At<u32>((void*)t83, 0x0);
u64 t84 = (u64)((v103 < v101) ? t82 : t80);
u64 t85 = (u64)((v103 < v101) ? (u64)((u64)t83 + 0x4) : l13);
if ((s64)t84 > (s64)0x0ull) {
u64 nl13 = t85;
u64 nl14 = t84;
u64 nl15 = t80;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m355 = t85;
break;
}
}
m361 = m355;
}
u32 m371;
u64 m369;
u64 m372;
if ((u8*)t78 == (u8*)m361) {
m369 = (u64)v101;
goto tail37;
}
{
u32 v104 = At<u32>((void*)m361, 0x0);
if (!(v104 <= v101)) {
m369 = (u64)v101;
goto tail37;
}
u64 v105 = At<u64>((void*)v92, 0xC0);
if (v105 == 0) {
m369 = v105;
goto tail37;
}
u64 t86 = (u64)(m361 - v102);
u64 t87 = (u64)&((u16*)(v105))[t86];
u32 v106 = (u32)At<u8>((void*)t87, 0x4);
u32 t88 = (u32)((v106 != 0x0u) ? 1 : 0);
m371 = 0x1;
m372 = (u64)t88;
goto tail38;
}
tail37:;
{
m371 = 0x0;
m372 = m369;
}
tail38:;
u32 t89 = (u32)(m371 & (u32)m372);
m402 = 0x1;
m403 = (u64)t89;
goto tail39;
}
tail35:;
{
m402 = 0x0;
m403 = m386;
}
tail39:;
u32 t90 = (u32)(m402 & (u32)m403);
u32 t91 = (u32)(t90 ^ 0x1u);
u32 t92 = (u32)(m336 | t91);
if (!(t92 != 0x1u)) {
f32 v107 = self->mUnkD8;
if (!(!(v107 > 0.5f))) {
u64 v108 = self->mUnk20;
At<u16>(self, 0xE4) = 0x0;
u64 r16 = Fn_FindEntity4EA0D0(v108, a1);
if (!(r16 == 0)) {
u64 r17 = Fn_7100575B08(r16);
u32 v109 = self->mUnkE0;
At<u32>(loc70, 0x0) = v109;
u64 v110 = At<u64>((void*)r17, 0x8);
At<u16>(loc70, 0x4) = 0x1;
Fn_71004EA490(v110, (loc70 + 0x0));
}
}
}
}
}
}
tail26:;
u64 v111 = self->mUnk20;
u64 v112 = At<u64>((void*)v111, 0xF0);
u64 v113 = (u64)(s32)At<u32>((void*)v111, 0xE8);
u64 m493;
u64 m500;
if ((u32)v113 == 0) {
m493 = v112;
goto tail40;
}
{
u64 t93 = (u64)(v113 << 2);
u64 l16 = v112;
u64 l17 = t93;
for (;;) {
u32 v114 = At<u32>((void*)l16, 0x0);
if (v114 == 0x3FFFCCB4u) {
m493 = l16;
goto tail40;
} else {
u64 t94 = (u64)(l17 - 0x4ull);
if (l17 != 0x4ull) {
u64 nl16 = (u64)((u64)l16 + 0x4);
u64 nl17 = t94;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
m500 = (u64)(u64)G_71013CE3C0;
goto tail41;
}
tail40:;
{
u64 t95 = (u64)&((f32*)(v112))[v113];
u64 m496;
if ((u8*)m493 == (u8*)t95) {
m496 = (u64)(u64)G_71013CE3C0;
} else {
u64 v115 = At<u64>((void*)v111, 0xB0);
u64 t96 = (u64)(m493 - v112);
u64 t97 = (u64)(v115 + t96);
m496 = t97;
}
m500 = m496;
}
tail41:;
u32 v116 = At<u32>((void*)m500, 0x0);
if (!((u32)(v116 + 0x1u) == 0)) {
u64 t98 = (u64)((u64)v116 & 0x1FFFFull);
u64 t100 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t98];
u64 v117 = At<u64>((void*)t100, 0x0);
if (!(v117 == 0)) {
u32 v118 = At<u32>((void*)v117, 0x18);
if (!(v118 != v116)) {
u32 v119 = (u32)At<u8>((void*)v117, 0x1C);
u32 t101 = (u32)(v119 & 0x6u);
if (!(t101 != 0x2u)) {
u64 v120 = At<u64>((void*)v117, 0x0);
u64 v121 = At<u64>((void*)v120, 0x10);
u64 r19 = ((u64 (*)(u64, f32, f32))v121)(v117, JUNK_S(0), JUNK_S(1));
if (!((u32)r19 != 0x3FFFCCB4u)) {
u32 v122 = (u32)At<u8>((void*)v117, 0x5F1);
if (v122 != 0) {
u64 t102 = (u64)(self) + 0x1D90ull;
u32 v123 = (u32)At<u8>((void*)t102, 0x0);
if (v123 == 0) {
goto tail42;
}
{
u32 v124 = (u32)At<u8>(self, 0xE5);
if (!(v124 == 0)) {
goto tail42;
}
goto tail43;
}
tail42:;
{
u32 v125 = self->mUnk138;
if ((s32)v125 >= (s32)0x1u) {
u64 l18 = (u64)v125;
for (;;) {
Fn_710027E758(self, a1, 0x1);
u32 t103 = (u32)((u32)l18 - 0x1u);
if ((u32)l18 == 0x1u) {
break;
} else {
l18 = (u64)t103;
continue;
}
}
}
}
tail43:;
At<u8>((void*)v117, 0x5F1) = 0x0;
}
}
}
}
}
}
Pair2 p21 = Fn_IsLinkActive27E390(self, a1);
u64 r21 = p21.x;
u64 y21 = p21.y;
u64 m1006;
f32 m1001;
f32 m1002;
f32 m1003;
f32 m1004;
if ((((u32)r21 >> 0) & 1) != 0) {
goto tail44;
}
{
u32 v126 = (u32)self->mUnkDC;
if (v126 != 0) {
goto tail44;
}
self->mUnk108 = 0x0;
At<u64>(self, 0x10C) = 0x0;
At<u64>(self, 0x114) = 0x3F80000000000000;
m1006 = y21;
m1001 = JUNK_S(4);
m1002 = JUNK_S(5);
m1003 = JUNK_S(6);
m1004 = JUNK_S(7);
goto tail45;
}
tail44:;
{
u32 v127 = self->mUnk138;
u64 m616;
if (v127 == 0) {
m616 = (u64)((u64)self + 0xC0);
} else {
u64 v128 = self->mUnk6D8;
u32 t104 = (u32)(v127 - 0x1u);
u64 t105 = (u64)(v128 + (u64)(s64)(s32)t104 * (u64)(s64)(s32)0x2Cu);
u64 t106 = (u64)(t105 + 0xCull);
m616 = t106;
}
u32 v129 = At<u32>((void*)m616, 0x0);
u32 v130 = self->mUnkC4;
if (v130 != v129) {
goto tail46;
}
{
if (!((s32)v127 < (s32)0x2u)) {
u32 v131 = self->mUnkCC;
if (v131 <= 0x1u) {
goto tail46;
}
}
goto tail47;
}
tail46:;
{
self->mUnkDD = 0x0;
}
tail47:;
self->mUnkC4 = v129;
self->mUnkCC = v127;
At<u64>(loc70, 0x0) = 0x0;
At<u64>(loc70, 0x8) = 0x0;
f32 m795;
f32 m804;
f32 m805;
f32 m806;
f32 m807;
bool m815;
f32 m808;
f32 m796;
f32 m797;
u64 m814;
if (!(v127 != 0)) {
goto tail48;
}
{
u64 t107 = (u64)(s32)v127;
u64 t108 = (u64)(t107 << 2);
u64 r22 = Fn__ZnamPKcPv(t108, G_71013B3A56, 0x0);
u32 v132 = self->mUnk138;
At<u64>(loc70, 0x8) = r22;
At<u32>(loc70, 0x4) = v127;
if (v132 == 0) {
goto tail48;
}
u64 v133 = At<u64>(a1, 0x6F0298);
u64 v134 = At<u64>((void*)v133, 0x8);
u64 r23 = Fn_HandleSource120764_Resolve(v134, a1);
u64 v135 = At<u64>((void*)r23, 0x38);
f32 v136 = At<f32>((void*)v135, 0x3C);
f32 v137 = At<f32>((void*)v135, 0x40);
f32 v138 = At<f32>((void*)v135, 0x44);
f32 r24 = Fn_SumPhase22F684(r23, v134);
u64 v139 = At<u64>(a1, 0x6F0298);
At<f32>(loc70, 0x6C) = r24;
f32 r25 = Fn_710027EF54(v139);
f32 r26 = Fn_ScaleFov((loc70 + 0x6C), r25);
u64 xj26_1 = JUNK_X(1);
u32 v140 = self->mUnk138;
At<f32>(locC, 0x14) = v137;
At<f32>(locC, 0x18) = v136;
u32 t109 = (u32)(v140 - 0x1u);
u64 v141 = self->mUnk6D8;
u64 t110 = (u64)(v141 + (u64)(s64)(s32)t109 * (u64)(s64)(s32)0x2Cu);
f32 v142 = At<f32>((void*)t110, 0x18);
f32 v143 = At<f32>((void*)t110, 0x10);
f32 v144 = At<f32>((void*)t110, 0x14);
u64 v145 = At<u64>((void*)r23, 0x38);
f32 v146 = At<f32>((void*)v145, 0x0);
f32 v147 = At<f32>((void*)v145, 0x4);
f32 t111 = v144 - v137;
f32 v148 = At<f32>((void*)v145, 0x10);
f32 v149 = At<f32>((void*)v145, 0x14);
f32 t112 = v143 - v136;
f32 v150 = At<f32>((void*)v145, 0x20);
f32 v151 = At<f32>((void*)v145, 0x24);
f32 t113 = v142 - v138;
At<f32>(locC, 0x8) = v147;
f32 t114 = v148 * t111;
f32 t115 = v149 * t111;
At<f32>(locC, 0xC) = v146;
At<f32>(locC, 0x10) = v138;
f32 t116 = __builtin_elementwise_fma(t112, v146, t114);
f32 t117 = __builtin_elementwise_fma(t112, v147, t115);
f32 t118 = __builtin_elementwise_fma(t113, v150, t116);
f32 t119 = __builtin_elementwise_fma(t113, v151, t117);
f32 t120 = v146 * t118;
f32 t121 = v147 * t119;
f32 t122 = v148 * t118;
f32 t123 = v150 * t118;
f32 t124 = t112 - t120;
f32 t125 = t112 - t121;
f32 t126 = v149 * t119;
f32 t127 = v151 * t119;
f32 t128 = t111 - t122;
f32 t129 = t113 - t123;
f32 t130 = t111 - t126;
f32 v152 = At<f32>(loc70, 0x6C);
At<f32>(loc64, 0x0) = t124;
At<f32>(loc64, 0x4) = t128;
At<f32>(loc64, 0x8) = t129;
At<f32>(loc58, 0x0) = t125;
At<f32>(loc58, 0x4) = t130;
f32 t131 = t113 - t127;
At<f32>(loc58, 0x8) = t131;
f32 m746;
f32 m767;
f32 m753;
f32 m775;
f32 m754;
f32 m776;
f32 m755;
f32 m777;
f32 m756;
f32 m778;
bool m787;
f32 m779;
f32 m768;
f32 m747;
f32 m769;
u64 m762;
u64 m785;
if (v140 == 0) {
m746 = v152;
m753 = t129;
m754 = t127;
m755 = t124;
m756 = t128;
m747 = v138;
m762 = v134;
goto tail49;
}
{
f32 t132 = v152 * 0.5f;
f32 t133 = r26 * 0.5f;
At<f32>(locC, 0x0) = t133;
At<f32>(locC, 0x4) = t132;
At<u64>(locC, 0x24) = 0x0;
At<u64>(locC, 0x2C) = 0x0;
At<u32>(loc70, 0x68) = 0x0;
At<u32>(locC, 0x1C) = 0x0;
At<u32>(locC, 0x20) = 0x0;
f32 m731;
f32 m732;
f32 l19 = 0.0f;
f32 l20 = t132;
f32 l21 = v138;
v4f l22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
f32 l23 = t113;
u64 l24 = xj26_1;
u64 l25 = 0x0;
bool l26 = 0x0;
u64 l27 = v141;
u64 l28 = (u64)v140;
u64 l29 = v141;
for (;;) {
u32 v153 = At<u32>((void*)l27, 0xC);
u64 m728;
u64 m729;
f32 m716;
f32 m717;
u64 m722;
u64 m725;
bool m726;
if ((u32)(v153 + 0x1u) == 0) {
m728 = l28;
m729 = l29;
m716 = l20;
m717 = l21;
m722 = l24;
m725 = l25;
m726 = l26;
} else {
u64 t134 = (u64)((u64)v153 & 0x1FFFFull);
u64 t136 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t134];
u64 v154 = At<u64>((void*)t136, 0x0);
u64 m713;
u64 m714;
f32 m701;
f32 m702;
u64 m707;
u64 m710;
bool m711;
if (v154 == 0) {
m713 = l28;
m714 = l29;
m701 = l20;
m702 = l21;
m707 = l24;
m710 = l25;
m711 = l26;
} else {
u32 v155 = At<u32>((void*)v154, 0x18);
u64 m698;
u64 m699;
f32 m686;
f32 m687;
u64 m692;
u64 m695;
bool m696;
if (v155 != v153) {
m698 = l28;
m699 = l29;
m686 = l20;
m687 = l21;
m692 = l24;
m695 = (u64)v155;
m696 = l26;
} else {
u32 v156 = (u32)At<u8>((void*)v154, 0x1C);
u32 t137 = (u32)(v156 & 0x6u);
u64 m683;
u64 m684;
f32 m671;
f32 m672;
u64 m677;
u64 m680;
bool m681;
if (t137 != 0x2u) {
m683 = l28;
m684 = l29;
m671 = l20;
m672 = l21;
m677 = l24;
m680 = (u64)v155;
m681 = l26;
} else {
u64 v157 = At<u64>((void*)v154, 0x20);
u64 m668;
u64 m669;
f32 m656;
f32 m657;
u64 m662;
u64 m665;
bool m666;
if (v157 == 0) {
m668 = l28;
m669 = l29;
m656 = l20;
m657 = l21;
m662 = l24;
m665 = (u64)v155;
m666 = l26;
} else {
u64 v158 = At<u64>((void*)v157, 0x38);
f32 v159 = At<f32>(locC, 0x18);
f32 v160 = At<f32>(locC, 0x8);
f32 v161 = At<f32>((void*)v158, 0x44);
f32 v162 = At<f32>((void*)v158, 0x3C);
f32 v163 = At<f32>((void*)v158, 0x40);
f32 t138 = v162 - v159;
f32 v164 = At<f32>(locC, 0x14);
f32 t139 = v163 - v164;
f32 t140 = v149 * t139;
f32 v165 = At<f32>(locC, 0xC);
f32 v166 = At<f32>(locC, 0x10);
f32 t141 = v161 - v166;
f32 t142 = v148 * t139;
f32 t143 = __builtin_elementwise_fma(t138, v165, t142);
f32 t144 = __builtin_elementwise_fma(t138, v160, t140);
f32 t145 = __builtin_elementwise_fma(t141, v150, t143);
f32 t146 = __builtin_elementwise_fma(t141, v151, t144);
f32 t147 = v165 * t145;
f32 t148 = v160 * t146;
f32 t149 = v148 * t145;
f32 t150 = v150 * t145;
f32 t151 = t138 - t147;
f32 t152 = t138 - t148;
f32 t153 = v149 * t146;
f32 t154 = t139 - t149;
f32 t155 = v151 * t146;
f32 t156 = t141 - t150;
f32 t157 = t139 - t153;
At<f32>(loc4C, 0x0) = t151;
At<f32>(loc4C, 0x4) = t154;
At<f32>(loc4C, 0x8) = t156;
At<f32>(loc40, 0x0) = t152;
At<f32>(loc40, 0x4) = t157;
f32 t158 = t141 - t155;
At<f32>(loc40, 0x8) = t158;
f32 r27 = Fn_AngleBetween((loc64 + 0x0), (loc4C + 0x0));
u64 xj27_1 = JUNK_X(1);
f32 v167 = At<f32>(locC, 0x4);
f32 m643;
f32 m644;
u64 m650;
if (!(r27 <= v167)) {
m643 = v167;
m644 = l21;
m650 = xj27_1;
} else {
f32 r28 = Fn_AngleBetween((loc58 + 0x0), (loc40 + 0x0));
u64 xj28_1 = JUNK_X(1);
f32 v168 = At<f32>(locC, 0x0);
f32 m630;
f32 m631;
u64 m637;
if (!(r28 <= v168)) {
m630 = v168;
m631 = l21;
m637 = xj28_1;
} else {
u64 v169 = At<u64>((void*)v157, 0x38);
u32 v170 = At<u32>((void*)v157, 0x18);
f32 v171 = At<f32>((void*)v169, 0x44);
f32 v172 = At<f32>((void*)v169, 0x3C);
f32 v173 = At<f32>((void*)v169, 0x40);
u32 v174 = At<u32>(loc70, 0x0);
u32 v175 = At<u32>(loc70, 0x4);
u32 m627;
u64 m626;
if ((s32)v174 >= (s32)v175) {
u32 t159 = (u32)(v175 << 1);
u32 t160 = (u32)((v175 == 0x0u) ? 0x4u : t159);
u64 t161 = (u64)(s32)t160;
Pair2 p29 = Fn_ConfigArray_Reserve((loc70 + 0x0), t161);
u64 r29 = p29.x;
u64 y29 = p29.y;
u32 v176 = At<u32>(loc70, 0x0);
m627 = v176;
m626 = y29;
} else {
m627 = v174;
m626 = xj28_1;
}
f32 v177 = At<f32>(locC, 0x1C);
u32 t162 = (u32)(m627 + 0x1u);
u32 t163 = (u32)(v170 & 0x1FFFFu);
At<u32>(loc70, 0x0) = t162;
u64 v178 = At<u64>(loc70, 0x8);
f32 t164 = v177 + v172;
f32 v179 = At<f32>(locC, 0x20);
u64 t165 = (u64)&((f32*)(v178))[(u64)(s32)m627];
At<u32>((void*)t165, 0x0) = t163;
f32 t166 = v179 + v173;
At<f32>(locC, 0x1C) = t164;
At<f32>(locC, 0x20) = t166;
f32 v180 = At<f32>(loc70, 0x68);
f32 t167 = v180 + v171;
At<f32>(loc70, 0x68) = t167;
u64 v181 = At<u64>(locC, 0x24);
u64 v182 = At<u64>(locC, 0x2C);
f32 t168 = __builtin_bit_cast(f32, (u32)v181) + 1.0f;
At<u64>(locC, 0x24) = (u64)__builtin_bit_cast(u32, t168);
At<u64>(locC, 0x2C) = 0x0;
m630 = 1.0f;
m631 = v172;
m637 = m626;
}
m643 = m630;
m644 = m631;
m650 = m637;
}
u64 v183 = self->mUnk6D8;
u32 v184 = self->mUnk138;
m668 = (u64)v184;
m669 = v183;
m656 = m643;
m657 = m644;
m662 = m650;
m665 = 0x0;
m666 = 0x0;
}
m683 = m668;
m684 = m669;
m671 = m656;
m672 = m657;
m677 = m662;
m680 = m665;
m681 = m666;
}
m698 = m683;
m699 = m684;
m686 = m671;
m687 = m672;
m692 = m677;
m695 = m680;
m696 = m681;
}
m713 = m698;
m714 = m699;
m701 = m686;
m702 = m687;
m707 = m692;
m710 = m695;
m711 = m696;
}
m728 = m713;
m729 = m714;
m716 = m701;
m717 = m702;
m722 = m707;
m725 = m710;
m726 = m711;
}
u64 t169 = (u64)(m729 + (u64)(s64)(s32)(u32)m728 * (u64)(s64)(s32)0x2Cu);
if ((u8*)((u64)l27 + 0x2C) != (u8*)t169) {
f32 nl20 = m716;
f32 nl21 = m717;
u64 nl24 = m722;
u64 nl25 = m725;
bool nl26 = m726;
u64 nl27 = (u64)((u64)l27 + 0x2C);
u64 nl28 = m728;
u64 nl29 = m729;
l20 = nl20;
l21 = nl21;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
m731 = m716;
m732 = m717;
break;
}
}
u64 v185 = At<u64>(locC, 0x24);
u64 v186 = At<u64>(locC, 0x2C);
if (!(__builtin_bit_cast(f32, (u32)v185) > 0.0f)) {
m746 = m731;
m753 = JUNK_S(4);
m754 = JUNK_S(5);
m755 = JUNK_S(6);
m756 = JUNK_S(7);
m747 = m732;
m762 = (u64)((u64)l27 + 0x2C);
goto tail49;
}
u64 v187 = At<u64>(locC, 0x24);
u64 v188 = At<u64>(locC, 0x2C);
v4f t170 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u32 v189 = At<u32>(loc70, 0x0);
u32 t171 = (u32)(v189 << 2);
u64 v190 = At<u64>(loc70, 0x8);
v4f t172 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v187), vcreate_u64(v188))), 0), t170, 0);
v4f t173 = vcombine_f32(vrecpe_f32(vget_low_f32(t172)), vdup_n_f32(0));
v4f t174 = vcombine_f32(vrecps_f32(vget_low_f32(t173), vget_low_f32(t172)), vdup_n_f32(0));
v4f t175 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t174)), vdup_n_f32(0));
v4f t176 = vcombine_f32(vrecps_f32(vget_low_f32(t175), vget_low_f32(t172)), vdup_n_f32(0));
v4f t177 = vcombine_f32(vmul_f32(vget_low_f32(t175), vget_low_f32(t176)), vdup_n_f32(0));
At<u64>(locC, 0x24) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 0);
At<u64>(locC, 0x2C) = vgetq_lane_u64(vreinterpretq_u64_f32(t177), 1);
u64 r30 = Fn_Crc32Update8CCA6C(v190, (u64)t171, 0xFFFFFFFF);
f32 v191 = At<f32>(locC, 0x1C);
u64 v192 = At<u64>(locC, 0x24);
u64 v193 = At<u64>(locC, 0x2C);
f32 t178 = v191 * __builtin_bit_cast(f32, (u32)v192);
f32 v194 = At<f32>(locC, 0x20);
f32 t179 = v194 * __builtin_bit_cast(f32, (u32)v192);
f32 v195 = At<f32>(loc70, 0x68);
f32 t180 = v195 * __builtin_bit_cast(f32, (u32)v192);
m767 = __builtin_bit_cast(f32, (u32)v192);
m775 = JUNK_S(4);
m776 = JUNK_S(5);
m777 = JUNK_S(6);
m778 = JUNK_S(7);
m787 = 0x0;
m779 = t180;
m768 = t179;
m769 = t178;
m785 = (u64)(u32)r30;
goto tail50;
}
tail49:;
{
m767 = m746;
m775 = m753;
m776 = m754;
m777 = m755;
m778 = m756;
m787 = 0x1;
m779 = v150;
m768 = v151;
m769 = m747;
m785 = m762;
}
tail50:;
m795 = m767;
m804 = m775;
m805 = m776;
m806 = m777;
m807 = m778;
m815 = m787;
m808 = m779;
m796 = m768;
m797 = m769;
m814 = m785;
goto tail51;
}
tail48:;
{
m795 = JUNK_S(1);
m804 = JUNK_S(4);
m805 = JUNK_S(5);
m806 = JUNK_S(6);
m807 = JUNK_S(7);
m815 = 0x1;
m808 = 0.0f;
m796 = 0.0f;
m797 = 0.0f;
m814 = (u64)v127;
}
tail51:;
u64 v196 = At<u64>(loc70, 0x8);
u64 m844;
f32 m840;
f32 m841;
f32 m842;
f32 m843;
if (v196 != 0) {
u64 v197 = At<u64>(G_710182C348, 0x10);
u64 v198 = At<u64>(G_710182C348, 0);
u64 t181 = (u64)(v196 - v198);
u64 t182 = (u64)(t181 >> 17);
u64 t183 = (u64)(t182 & 0x7FFFFFFFFFF8ull);
u64 t184 = (u64)((u8*)v197) + t183;
u64 v199 = At<u64>((void*)t184, 0x0);
u64 v200 = At<u64>(G_710182C348, 0x20);
u64 t185 = (u64)((v199 == 0x0ull) ? v200 : v199);
u64 m828;
f32 m823;
f32 m824;
f32 m825;
f32 m826;
if (t185 == 0) {
m828 = v196;
m823 = m804;
m824 = m805;
m825 = m806;
m826 = m807;
} else {
u64 v201 = At<u64>((void*)t185, 0x0);
u64 v202 = At<u64>((void*)v201, 0x30);
Pair2 p31 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v202)(t185, v196, JUNK_S(0), m795, JUNK_S(2), JUNK_S(3), m804, m805, m806, m807);
u64 r31 = p31.x;
u64 y31 = p31.y;
m828 = y31;
m823 = JUNK_S(4);
m824 = JUNK_S(5);
m825 = JUNK_S(6);
m826 = JUNK_S(7);
}
m844 = m828;
m840 = m823;
m841 = m824;
m842 = m825;
m843 = m826;
} else {
m844 = v196;
m840 = m804;
m841 = m805;
m842 = m806;
m843 = m807;
}
f32 m940;
f32 m939;
f32 m943;
u64 m949;
u64 m981;
f32 m945;
f32 m977;
f32 m946;
f32 m978;
f32 m947;
f32 m979;
f32 m948;
f32 m980;
if (!m815) {
u32 v203 = self->mUnk138;
u64 t186 = (u64)(self) + 0x1D90ull;
u32 v204 = (u32)At<u8>((void*)t186, 0x0);
f32 m870;
f32 m869;
f32 m871;
f32 m873;
f32 m874;
f32 m875;
if ((s32)v203 > (s32)0x1u) {
goto tail53;
}
{
u32 m851;
if (v204 == 0) {
At<u64>(self, 0x10C) = 0x0;
At<u64>(self, 0x114) = 0x3F80000000000000;
u32 v205 = (u32)self->mUnk108;
m851 = v205;
goto tail54;
} else {
goto tail53;
}
tail54:;
{
self->mUnkF8 = (u32)m814;
self->mUnkFC = m797;
self->mUnk100 = m796;
self->mUnk104 = m808;
if (!(m851 != 0)) {
self->mUnk108 = 0x1;
}
}
m870 = m796;
m869 = m797;
m871 = m808;
m873 = m840;
m874 = m841;
m875 = m842;
goto tail56;
}
tail53:;
{
u32 v206 = (u32)self->mUnk108;
f32 m861;
f32 m860;
f32 m862;
f32 m864;
f32 m865;
f32 m866;
if (v206 == 0) {
goto tail57;
}
{
u32 v207 = self->mUnkF8;
if (v207 != (u32)m814) {
goto tail57;
}
f32 v208 = At<f32>(self, 0x118);
f32 v209 = At<f32>(self, 0x114);
f32 t187 = v208 + f0;
f32 t188 = t187 + -1.0f;
f32 t189 = (t188 >= 0.0f) ? 1.0f : t187;
f32 t190 = 0.0f - t189;
At<f32>(self, 0x118) = t189;
f32 t191 = (t190 >= 0.0f) ? 0.0f : t189;
f32 t192 = t191 + -1.0f;
f32 v210 = At<f32>(self, 0x10C);
f32 t193 = (t192 >= 0.0f) ? 1.0f : t191;
f32 t194 = 1.0f - t193;
f32 t195 = t193 * 0.0f;
f32 t196 = __builtin_elementwise_fma(v210, t194, t195);
f32 v211 = At<f32>(self, 0x110);
f32 t197 = __builtin_elementwise_fma(v211, t194, t195);
f32 t198 = __builtin_elementwise_fma(v209, t194, t195);
f32 v212 = At<f32>(G_71013BEEAC, 0);
f32 t199 = __builtin_fabsf(f0);
f32 m855;
f32 m856;
f32 m857;
if (t199 < v212) {
m855 = t199;
m856 = v212;
m857 = m842;
} else {
f32 t200 = 1.0f / f0;
f32 v213 = self->mUnkFC;
f32 v214 = self->mUnk100;
f32 v215 = self->mUnk104;
f32 t201 = m796 - v214;
f32 t202 = m797 - v213;
f32 t203 = m808 - v215;
f32 t204 = t200 * t202;
f32 t205 = t200 * t201;
f32 t206 = t200 * t203;
self->mUnkEC = t204;
self->mUnkF0 = t205;
self->mUnkF4 = t206;
m855 = t204;
m856 = t205;
m857 = t203;
}
f32 t207 = m797 + t196;
f32 t208 = m796 + t197;
self->mUnkF8 = (u32)m814;
f32 t209 = m808 + t198;
self->mUnkFC = m797;
self->mUnk100 = m796;
self->mUnk104 = m808;
m861 = t208;
m860 = t207;
m862 = t209;
m864 = m855;
m865 = m856;
m866 = m857;
goto tail58;
}
tail57:;
{
f32 v216 = self->mUnkEC;
f32 v217 = self->mUnkF0;
f32 v218 = self->mUnkF4;
At<u32>(self, 0x118) = 0x0;
f32 v219 = self->mUnk11C;
f32 t210 = v217 * f0;
f32 v220 = self->mUnk120;
f32 v221 = self->mUnk124;
f32 t211 = v216 * f0;
f32 t212 = v218 * f0;
f32 t213 = t210 + v220;
f32 t214 = t211 + v219;
f32 t215 = t212 + v221;
f32 t216 = t213 - m796;
f32 t217 = t214 - m797;
f32 t218 = t215 - m808;
f32 t219 = (v206 == 0x0u) ? 0.0f : t216;
f32 t220 = (v206 == 0x0u) ? 0.0f : t217;
At<f32>(self, 0x110) = t219;
At<f32>(self, 0x10C) = t220;
f32 t221 = (v206 == 0x0u) ? 0.0f : t218;
At<f32>(self, 0x114) = t221;
self->mUnkF8 = (u32)m814;
self->mUnkFC = m797;
self->mUnk100 = m796;
self->mUnk104 = m808;
if (!(v206 != 0)) {
self->mUnk108 = 0x1;
}
m861 = t213;
m860 = t214;
m862 = t215;
m864 = t219;
m865 = t218;
m866 = 0.0f;
}
tail58:;
m870 = m861;
m869 = m860;
m871 = m862;
m873 = m864;
m874 = m865;
m875 = m866;
}
tail56:;
if (v204 == 0) {
if (!(v203 != 0x1u)) {
u32 v222 = At<u32>(self, 0xBC);
if (!((u32)(v222 + 0x1u) != 0)) {
self->mUnkDD = 0x1;
}
}
}
m940 = m870;
m939 = m869;
m943 = m871;
m949 = m844;
m945 = m873;
m946 = m874;
m947 = m875;
m948 = m843;
goto tail52;
}
{
u32 v223 = (u32)self->mUnk108;
u64 m931;
f32 m927;
f32 m928;
f32 m929;
f32 m930;
if (v223 == 0) {
m931 = m844;
m927 = m840;
m928 = m841;
m929 = m842;
m930 = m843;
} else {
u32 v224 = At<u32>(self, 0xC0);
u64 m901;
u64 m914;
f32 m897;
f32 m910;
f32 m898;
f32 m911;
f32 m899;
f32 m912;
f32 m900;
f32 m913;
if ((u32)(v224 + 0x1u) == 0) {
m901 = m844;
m897 = m840;
m898 = m841;
m899 = m842;
m900 = m843;
goto tail59;
} else {
u64 t222 = (u64)((u64)v224 & 0x1FFFFull);
u64 t224 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t222];
u64 v225 = At<u64>((void*)t224, 0x0);
if (v225 == 0) {
m901 = m844;
m897 = m840;
m898 = m841;
m899 = m842;
m900 = m843;
goto tail59;
} else {
u32 v226 = At<u32>((void*)v225, 0x18);
if (v226 != v224) {
m901 = m844;
m897 = m840;
m898 = m841;
m899 = m842;
m900 = m843;
goto tail59;
} else {
u32 v227 = (u32)At<u8>((void*)v225, 0x1C);
u32 t225 = (u32)(v227 & 0x6u);
if (t225 != 0x2u) {
m901 = m844;
m897 = m840;
m898 = m841;
m899 = m842;
m900 = m843;
goto tail59;
} else {
u64 v228 = At<u64>((void*)v225, 0x0);
u64 v229 = At<u64>((void*)v228, 0x10);
Pair2 p32 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v229)(v225, m844, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m840, m841, m842, m843);
u64 r32 = p32.x;
u64 y32 = p32.y;
if ((u32)r32 == 0x749749F1u) {
Pair2 p33 = Fn_71001CBC40(a1, v225);
u64 r33 = p33.x;
u64 y33 = p33.y;
if ((((u32)r33 >> 0) & 1) == 0) {
m901 = y33;
m897 = JUNK_S(4);
m898 = JUNK_S(5);
m899 = JUNK_S(6);
m900 = JUNK_S(7);
goto tail59;
} else {
u64 v230 = At<u64>((void*)v225, 0x38);
f32 v231 = At<f32>((void*)v230, 0x3C);
f32 v232 = At<f32>((void*)v230, 0x40);
f32 v233 = At<f32>((void*)v230, 0x44);
u32 v234 = self->mUnkF8;
f32 m889;
f32 m888;
f32 m892;
f32 m893;
f32 m894;
if (v234 != 0) {
f32 v235 = self->mUnkEC;
f32 v236 = self->mUnkF0;
f32 v237 = self->mUnk11C;
f32 t226 = v236 * f0;
f32 v238 = self->mUnkF4;
u32 v239 = (u32)self->mUnk108;
f32 t227 = v235 * f0;
f32 t228 = v238 * f0;
f32 t229 = t227 + v237;
f32 v240 = self->mUnk120;
f32 t230 = t226 + v240;
f32 v241 = self->mUnk124;
f32 t231 = t228 + v241;
f32 m881;
f32 m883;
f32 m882;
if (v239 != 0) {
f32 t232 = t229 - v231;
f32 t233 = t230 - v232;
f32 t234 = t231 - v233;
m881 = t232;
m883 = t233;
m882 = t234;
} else {
m881 = 0.0f;
m883 = 0.0f;
m882 = 0.0f;
}
At<f32>(self, 0x10C) = m881;
At<f32>(self, 0x110) = m883;
At<f32>(self, 0x114) = m882;
At<u32>(self, 0x118) = 0x0;
self->mUnkF8 = 0x0;
m889 = t230;
m888 = t229;
m892 = t231;
m893 = m882;
m894 = m883;
} else {
f32 v242 = At<f32>(self, 0x118);
f32 v243 = At<f32>(self, 0x114);
f32 t235 = v242 + f0;
f32 t236 = t235 + -1.0f;
f32 t237 = (t236 >= 0.0f) ? 1.0f : t235;
f32 t238 = 0.0f - t237;
At<f32>(self, 0x118) = t237;
f32 t239 = (t238 >= 0.0f) ? 0.0f : t237;
f32 t240 = t239 + -1.0f;
f32 v244 = At<f32>(self, 0x10C);
f32 t241 = (t240 >= 0.0f) ? 1.0f : t239;
f32 t242 = 1.0f - t241;
f32 t243 = t241 * 0.0f;
f32 t244 = __builtin_elementwise_fma(v244, t242, t243);
f32 v245 = At<f32>(self, 0x110);
f32 t245 = __builtin_elementwise_fma(v245, t242, t243);
f32 t246 = __builtin_elementwise_fma(v243, t242, t243);
f32 v246 = At<f32>(G_71013BEEAC, 0);
f32 t247 = __builtin_fabsf(f0);
f32 m887;
if (t247 < v246) {
m887 = t247;
} else {
f32 t248 = 1.0f / f0;
f32 v247 = self->mUnkFC;
f32 v248 = self->mUnk100;
f32 v249 = self->mUnk104;
f32 t249 = v232 - v248;
f32 t250 = v231 - v247;
f32 t251 = v233 - v249;
f32 t252 = t248 * t250;
f32 t253 = t248 * t249;
f32 t254 = t248 * t251;
self->mUnkEC = t252;
self->mUnkF0 = t253;
self->mUnkF4 = t254;
m887 = t252;
}
f32 t255 = v231 + t244;
f32 t256 = v232 + t245;
f32 t257 = v233 + t246;
m889 = t256;
m888 = t255;
m892 = t257;
m893 = t246;
m894 = m887;
}
self->mUnkFC = v231;
self->mUnk100 = v232;
self->mUnk104 = v233;
m940 = m889;
m939 = m888;
m943 = m892;
m949 = y33;
m945 = v232;
m946 = v231;
m947 = m893;
m948 = m894;
goto tail52;
}
} else {
m901 = y32;
m897 = JUNK_S(4);
m898 = JUNK_S(5);
m899 = JUNK_S(6);
m900 = JUNK_S(7);
goto tail59;
}
}
}
}
}
tail59:;
{
u32 v250 = self->mUnkF8;
if (!(v250 == 0)) {
self->mUnk108 = 0x0;
}
m914 = m901;
m910 = m897;
m911 = m898;
m912 = m899;
m913 = m900;
}
m931 = m914;
m927 = m910;
m928 = m911;
m929 = m912;
m930 = m913;
}
m981 = m931;
m977 = m927;
m978 = m928;
m979 = m929;
m980 = m930;
goto tail64;
}
tail52:;
{
u32 v251 = (u32)self->mUnkDD;
f32 m966;
f32 m967;
f32 m968;
f32 m969;
if (v251 == 0) {
f32 v252 = self->mUnk98;
f32 v253 = self->mUnk9C;
f32 v254 = self->mUnkA0;
f32 t258 = m940 - v253;
f32 t259 = m939 - v252;
f32 t260 = m943 - v254;
f32 t261 = t258 * 6.0f;
f32 t262 = t259 * 6.0f;
f32 t263 = t260 * 6.0f;
f32 t264 = t261 * f0;
f32 t265 = t262 * f0;
f32 t266 = t263 * f0;
f32 t267 = v253 + t264;
f32 t268 = v252 + t265;
f32 t269 = v254 + t266;
self->mUnk9C = t267;
self->mUnk98 = t268;
f32 t270 = __builtin_fabsf(t268 - m939);
f32 v255 = At<f32>(G_71013BEE0C, 0);
self->mUnkA0 = t269;
f32 m961;
if (!(t270 < v255)) {
m961 = t267;
} else {
f32 t271 = __builtin_fabsf(t267 - m940);
if (!(!(t271 < v255))) {
f32 t272 = __builtin_fabsf(t269 - m943);
if (!(!(t272 < v255))) {
self->mUnkDD = 0x1;
}
}
m961 = t271;
}
m966 = m961;
m967 = v255;
m968 = t270;
m969 = v254;
} else {
self->mUnk98 = m939;
self->mUnk9C = m940;
self->mUnkA0 = m943;
m966 = m945;
m967 = m946;
m968 = m947;
m969 = m948;
}
self->mUnk11C = m939;
self->mUnk120 = m940;
self->mUnk124 = m943;
m981 = m949;
m977 = m966;
m978 = m967;
m979 = m968;
m980 = m969;
}
tail64:;
m1006 = m981;
m1001 = m977;
m1002 = m978;
m1003 = m979;
m1004 = m980;
}
tail45:;
u64 v256 = self->mUnk20;
u64 v257 = At<u64>((void*)v256, 0xF0);
u64 v258 = (u64)(s32)At<u32>((void*)v256, 0xE8);
u64 m1018;
u64 m1024;
if ((u32)v258 == 0) {
m1018 = v257;
goto tail65;
}
{
u64 t273 = (u64)(v258 << 2);
u64 l30 = v257;
u64 l31 = t273;
for (;;) {
u32 v259 = At<u32>((void*)l30, 0x0);
if (v259 == 0xCDF88CA0u) {
m1018 = l30;
goto tail65;
} else {
u64 t274 = (u64)(l31 - 0x4ull);
if (l31 != 0x4ull) {
u64 nl30 = (u64)((u64)l30 + 0x4);
u64 nl31 = t274;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
}
m1024 = (u64)(u64)G_71013CE3C0;
goto tail66;
}
tail65:;
{
u64 t275 = (u64)&((f32*)(v257))[v258];
u64 m1021;
if ((u8*)m1018 == (u8*)t275) {
m1021 = (u64)(u64)G_71013CE3C0;
} else {
u64 v260 = At<u64>((void*)v256, 0xB0);
u64 t276 = (u64)(m1018 - v257);
u64 t277 = (u64)(v260 + t276);
m1021 = t277;
}
m1024 = m1021;
}
tail66:;
u32 v261 = At<u32>((void*)m1024, 0x0);
u64 m1422;
f32 m1418;
f32 m1419;
f32 m1420;
f32 m1421;
if ((u32)(v261 + 0x1u) == 0) {
m1422 = m1006;
m1418 = m1001;
m1419 = m1002;
m1420 = m1003;
m1421 = m1004;
} else {
u64 t278 = (u64)((u64)v261 & 0x1FFFFull);
u64 t280 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t278];
u64 v262 = At<u64>((void*)t280, 0x0);
u64 m1398;
f32 m1394;
f32 m1395;
f32 m1396;
f32 m1397;
if (v262 == 0) {
m1398 = m1006;
m1394 = m1001;
m1395 = m1002;
m1396 = m1003;
m1397 = m1004;
} else {
u32 v263 = At<u32>((void*)v262, 0x18);
u64 m1374;
f32 m1370;
f32 m1371;
f32 m1372;
f32 m1373;
if (v263 != v261) {
m1374 = m1006;
m1370 = m1001;
m1371 = m1002;
m1372 = m1003;
m1373 = m1004;
} else {
u32 v264 = (u32)At<u8>((void*)v262, 0x1C);
u32 t281 = (u32)(v264 & 0x6u);
u64 m1350;
f32 m1346;
f32 m1347;
f32 m1348;
f32 m1349;
if (t281 != 0x2u) {
m1350 = m1006;
m1346 = m1001;
m1347 = m1002;
m1348 = m1003;
m1349 = m1004;
} else {
u64 v265 = At<u64>((void*)v262, 0x0);
u64 v266 = At<u64>((void*)v265, 0x10);
Pair2 p34 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v266)(v262, m1006, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1001, m1002, m1003, m1004);
u64 r34 = p34.x;
u64 y34 = p34.y;
u64 m1326;
if ((u32)r34 != 0xCDF88CA0u) {
m1326 = y34;
} else {
u64 v267 = At<u64>((void*)v262, 0x0);
u64 v268 = At<u64>((void*)v267, 0x10);
Pair2 p35 = ((Pair2 (*)(u64))v268)(v262);
u64 r35 = p35.x;
u64 y35 = p35.y;
u64 m1307;
if ((u32)r35 != 0xCDF88CA0u) {
m1307 = y35;
} else {
u64 v269 = At<u64>((void*)v256, 0xF0);
u64 v270 = (u64)(s32)At<u32>((void*)v256, 0xE8);
u64 m1033;
u64 m1039;
if ((u32)v270 == 0) {
m1033 = v269;
goto tail67;
}
{
u64 t282 = (u64)(v270 << 2);
u64 l32 = v269;
u64 l33 = t282;
for (;;) {
u32 v271 = At<u32>((void*)l32, 0x0);
if (v271 == 0x387CD84Eu) {
m1033 = l32;
goto tail67;
} else {
u64 t283 = (u64)(l33 - 0x4ull);
if (l33 != 0x4ull) {
u64 nl32 = (u64)((u64)l32 + 0x4);
u64 nl33 = t283;
l32 = nl32;
l33 = nl33;
continue;
} else {
break;
}
}
}
m1039 = (u64)(u64)G_71013CE3C0;
goto tail68;
}
tail67:;
{
u64 t284 = (u64)&((f32*)(v269))[v270];
u64 m1036;
if ((u8*)m1033 == (u8*)t284) {
m1036 = (u64)(u64)G_71013CE3C0;
} else {
u64 v272 = At<u64>((void*)v256, 0xB0);
u64 t285 = (u64)(m1033 - v269);
u64 t286 = (u64)(v272 + t285);
m1036 = t286;
}
m1039 = m1036;
}
tail68:;
u32 v273 = At<u32>((void*)m1039, 0x0);
u64 m1050;
u64 m1063;
if ((u32)(v273 + 0x1u) == 0) {
m1050 = y35;
goto tail69;
}
{
u64 t287 = (u64)((u64)v273 & 0x1FFFFull);
u64 t289 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t287];
u64 v274 = At<u64>((void*)t289, 0x0);
if (v274 == 0) {
m1050 = y35;
goto tail69;
}
u32 v275 = At<u32>((void*)v274, 0x18);
if (v275 != v273) {
m1050 = y35;
goto tail69;
}
u32 v276 = (u32)At<u8>((void*)v274, 0x1C);
u32 t290 = (u32)(v276 & 0x6u);
if (t290 != 0x2u) {
m1050 = y35;
goto tail69;
}
u64 v277 = At<u64>((void*)v274, 0x0);
u64 v278 = At<u64>((void*)v277, 0x10);
Pair2 p36 = ((Pair2 (*)(u64))v278)(v274);
u64 r36 = p36.x;
u64 y36 = p36.y;
if ((u32)r36 != 0x387CD84Eu) {
m1050 = y36;
goto tail69;
}
u64 v279 = At<u64>((void*)v274, 0x0);
u64 v280 = At<u64>((void*)v279, 0x10);
Pair2 p37 = ((Pair2 (*)(u64))v280)(v274);
u64 r37 = p37.x;
u64 y37 = p37.y;
if ((u32)r37 != 0x387CD84Eu) {
m1050 = y37;
goto tail69;
}
u32 v281 = (u32)At<u8>((void*)v274, 0x1B4);
if (!(v281 != 0)) {
m1050 = y37;
goto tail69;
}
m1063 = y37;
goto tail70;
}
tail69:;
{
self->mUnkE8 = 0x0;
m1063 = m1050;
}
tail70:;
u64 v282 = self->mUnk30;
u64 v283 = (u64)(s32)At<u32>((void*)v262, 0xA8);
u32 v284 = At<u32>((void*)v282, 0x8);
u64 v285 = At<u64>((void*)v262, 0xB0);
u64 t291 = (u64)&((f32*)(v285))[v283];
u64 m1077;
if ((s32)(u32)v283 < (s32)0x1u) {
m1077 = v285;
} else {
u64 t292 = (u64)(v283 & 0x3FFFFFFFFFFFFFFFull);
u64 m1071;
u64 l34 = v285;
u64 l35 = t292;
u64 l36 = 0x0;
for (;;) {
u64 t293 = (u64)(l35 >> 1);
u64 t294 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l35 >> 1));
u64 t295 = (u64)(l35 + t294);
u64 t296 = (u64)&((f32*)(l34))[t293];
u32 v286 = At<u32>((void*)t296, 0x0);
u64 t297 = (u64)((v286 < v284) ? t295 : t293);
u64 t298 = (u64)((v286 < v284) ? (u64)((u64)t296 + 0x4) : l34);
if ((s64)t297 > (s64)0x0ull) {
u64 nl34 = t298;
u64 nl35 = t297;
u64 nl36 = t293;
l34 = nl34;
l35 = nl35;
l36 = nl36;
continue;
} else {
m1071 = t298;
break;
}
}
m1077 = m1071;
}
u64 m1289;
if ((u8*)t291 == (u8*)m1077) {
goto tail71;
}
{
u32 v287 = At<u32>((void*)m1077, 0x0);
u32 m1262;
u64 m1269;
if (!(v287 <= v284)) {
goto tail71;
}
{
u64 v288 = At<u64>((void*)v262, 0xC0);
u64 m1232;
u64 m1249;
if (v288 == 0) {
goto tail71;
}
{
u64 t299 = (u64)(m1077 - v285);
u64 t300 = (u64)&((u16*)(v288))[t299];
u32 v289 = (u32)At<u8>((void*)t300, 0x4);
u32 v290 = self->mUnk1D94;
u64 m1214;
u64 m1196;
if (!((v289 != 0x0u) ? (s32)v290 <= (s32)0x0u : 1)) {
m1196 = m1063;
goto tail74;
}
{
if (v289 == 0) {
m1262 = v290;
goto tail72;
}
u64 v291 = At<u64>(a1, 0x6F0268);
u64 v292 = At<u64>((void*)v291, 0x20);
u64 m1178;
if (v292 == 0) {
m1178 = m1063;
} else {
u64 v293 = At<u64>((void*)v292, 0xF0);
u64 v294 = (u64)(s32)At<u32>((void*)v292, 0xE8);
u64 m1087;
u64 m1094;
if ((u32)v294 == 0) {
m1087 = v293;
goto tail75;
}
{
u64 t301 = (u64)(v294 << 2);
u64 l37 = v293;
u64 l38 = t301;
for (;;) {
u32 v295 = At<u32>((void*)l37, 0x0);
if (v295 == 0xFB450C40u) {
m1087 = l37;
goto tail75;
} else {
u64 t302 = (u64)(l38 - 0x4ull);
if (l38 != 0x4ull) {
u64 nl37 = (u64)((u64)l37 + 0x4);
u64 nl38 = t302;
l37 = nl37;
l38 = nl38;
continue;
} else {
break;
}
}
}
m1094 = (u64)(u64)G_71013CE3C0;
goto tail76;
}
tail75:;
{
u64 t303 = (u64)&((f32*)(v293))[v294];
u64 m1090;
if ((u8*)m1087 == (u8*)t303) {
m1090 = (u64)(u64)G_71013CE3C0;
} else {
u64 v296 = At<u64>((void*)v292, 0xB0);
u64 t304 = (u64)(m1087 - v293);
u64 t305 = (u64)(v296 + t304);
m1090 = t305;
}
m1094 = m1090;
}
tail76:;
u32 v297 = At<u32>((void*)m1094, 0x0);
u64 m1161;
if ((u32)(v297 + 0x1u) == 0) {
m1161 = m1063;
} else {
u64 t306 = (u64)((u64)v297 & 0x1FFFFull);
u64 t308 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t306];
u64 v298 = At<u64>((void*)t308, 0x0);
u64 m1145;
if (v298 == 0) {
m1145 = m1063;
} else {
u32 v299 = At<u32>((void*)v298, 0x18);
u64 m1129;
if (v299 != v297) {
m1129 = m1063;
} else {
u32 v300 = (u32)At<u8>((void*)v298, 0x1C);
u32 t309 = (u32)(v300 & 0x6u);
u64 m1113;
if (t309 != 0x2u) {
m1113 = m1063;
} else {
u64 v301 = At<u64>((void*)v298, 0x0);
u64 v302 = At<u64>((void*)v301, 0x10);
Pair2 p38 = ((Pair2 (*)(u64))v302)(v298);
u64 r38 = p38.x;
u64 y38 = p38.y;
u64 m1106;
if ((u32)r38 != 0xFB450C40u) {
m1106 = y38;
} else {
u64 v303 = At<u64>((void*)v298, 0x0);
u64 v304 = At<u64>((void*)v303, 0x10);
Pair2 p39 = ((Pair2 (*)(u64))v304)(v298);
u64 r39 = p39.x;
u64 y39 = p39.y;
if (!((u32)r39 != 0xFB450C40u)) {
u64 t310 = (u64)((u8*)v298) + 0x2309ull;
u32 v305 = (u32)At<u8>((void*)t310, 0x0);
if (!(v305 == 0)) {
m1196 = y39;
goto tail74;
}
}
m1106 = y39;
}
m1113 = m1106;
}
m1129 = m1113;
}
m1145 = m1129;
}
m1161 = m1145;
}
m1178 = m1161;
}
m1214 = m1178;
goto tail77;
}
tail74:;
{
m1232 = m1196;
goto tail73;
}
tail77:;
m1249 = m1214;
goto tail78;
}
tail73:;
{
self->mUnkE8 = 0x1;
m1249 = m1232;
}
tail78:;
m1269 = m1249;
goto tail79;
}
tail72:;
{
if (!(m1262 != 0)) {
self->mUnkE8 = m1262;
}
m1269 = m1063;
}
tail79:;
m1289 = m1269;
goto tail80;
}
tail71:;
{
u32 v306 = self->mUnk1D94;
if (!(v306 != 0)) {
self->mUnkE8 = v306;
}
m1289 = m1063;
}
tail80:;
m1307 = m1289;
}
m1326 = m1307;
}
m1350 = m1326;
m1346 = JUNK_S(4);
m1347 = JUNK_S(5);
m1348 = JUNK_S(6);
m1349 = JUNK_S(7);
}
m1374 = m1350;
m1370 = m1346;
m1371 = m1347;
m1372 = m1348;
m1373 = m1349;
}
m1398 = m1374;
m1394 = m1370;
m1395 = m1371;
m1396 = m1372;
m1397 = m1373;
}
m1422 = m1398;
m1418 = m1394;
m1419 = m1395;
m1420 = m1396;
m1421 = m1397;
}
u32 v307 = At<u32>(self, 0xBC);
if (!((u32)(v307 + 0x1u) == 0)) {
u64 t311 = (u64)((u64)v307 & 0x1FFFFull);
u64 t313 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t311];
u64 v308 = At<u64>((void*)t313, 0x0);
if (!(v308 == 0)) {
u32 v309 = At<u32>((void*)v308, 0x18);
if (!(v309 != v307)) {
u32 v310 = (u32)At<u8>((void*)v308, 0x1C);
u32 t314 = (u32)(v310 & 0x6u);
if (!(t314 != 0x2u)) {
u64 v311 = At<u64>((void*)v308, 0x20);
if (v311 != 0) {
u64 v312 = At<u64>((void*)v311, 0xF0);
u64 v313 = (u64)(s32)At<u32>((void*)v311, 0xE8);
u64 m1439;
u64 m1446;
if ((u32)v313 == 0) {
m1439 = v312;
goto tail81;
}
{
u64 t315 = (u64)(v313 << 2);
u64 l39 = v312;
u64 l40 = t315;
for (;;) {
u32 v314 = At<u32>((void*)l39, 0x0);
if (v314 == 0xB692D28Bu) {
m1439 = l39;
goto tail81;
} else {
u64 t316 = (u64)(l40 - 0x4ull);
if (l40 != 0x4ull) {
u64 nl39 = (u64)((u64)l39 + 0x4);
u64 nl40 = t316;
l39 = nl39;
l40 = nl40;
continue;
} else {
break;
}
}
}
m1446 = (u64)(u64)G_71013CE3C0;
goto tail82;
}
tail81:;
{
u64 t317 = (u64)&((f32*)(v312))[v313];
u64 m1442;
if ((u8*)m1439 == (u8*)t317) {
m1442 = (u64)(u64)G_71013CE3C0;
} else {
u64 v315 = At<u64>((void*)v311, 0xB0);
u64 t318 = (u64)(m1439 - v312);
u64 t319 = (u64)(v315 + t318);
m1442 = t319;
}
m1446 = m1442;
}
tail82:;
u32 v316 = At<u32>((void*)m1446, 0x0);
if (!((u32)(v316 + 0x1u) == 0)) {
u64 t320 = (u64)((u64)v316 & 0x1FFFFull);
u64 t322 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t320];
u64 v317 = At<u64>((void*)t322, 0x0);
if (!(v317 == 0)) {
u32 v318 = At<u32>((void*)v317, 0x18);
if (!(v318 != v316)) {
u32 v319 = (u32)At<u8>((void*)v317, 0x1C);
u32 t323 = (u32)(v319 & 0x6u);
if (!(t323 != 0x2u)) {
u64 v320 = At<u64>((void*)v317, 0x0);
u64 v321 = At<u64>((void*)v320, 0x10);
u64 r40 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v321)(v317, m1422, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1418, m1419, m1420, m1421);
if (!((u32)r40 != 0xB692D28Bu)) {
u64 v322 = At<u64>((void*)v317, 0x0);
u64 v323 = At<u64>((void*)v322, 0x10);
u64 r41 = ((u64 (*)(u64))v323)(v317);
if (!((u32)r41 != 0xB692D28Bu)) {
u64 v324 = At<u64>(a1, 0x6F02B8);
if (!(v324 == 0)) {
u64 v325 = At<u64>((void*)v317, 0x5F8);
u32 v326 = At<u32>((void*)v325, 0x140);
if (!((u32)(v326 + 0x1u) == 0)) {
u64 t324 = (u64)((u64)v326 & 0x7FFull);
u64 t325 = (u64)&((u64*)(v324))[t324];
u64 v327 = At<u64>((void*)t325, 0x10);
if (!(v327 == 0)) {
u32 v328 = At<u32>((void*)v327, 0x0);
if (!(v328 != v326)) {
u32 v329 = (u32)self->mUnkB0;
u32 m1482;
if (v329 == 0) {
m1482 = 0x1;
} else {
f64 v330 = At<f64>((void*)v327, 0x50);
f64 v331 = At<f64>((void*)v327, 0x120);
f64 t326 = v330 - v331;
f32 v332 = self->mUnkA4;
f32 t327 = (f32)t326;
f32 t328 = __builtin_fabsf(t327 - v332);
f32 v333 = At<f32>(G_71013BEC88, 0);
u32 m1477;
if (!(t328 < v333)) {
goto tail83;
}
{
f64 v334 = At<f64>((void*)v327, 0x58);
f64 v335 = At<f64>((void*)v327, 0x128);
f64 t329 = v334 - v335;
f32 v336 = self->mUnkA8;
f32 t330 = (f32)t329;
f32 t331 = __builtin_fabsf(t330 - v336);
u32 m1468;
if (!(t331 < v333)) {
goto tail83;
}
{
f64 v337 = At<f64>((void*)v327, 0x60);
f64 v338 = At<f64>((void*)v327, 0x130);
f64 t332 = v337 - v338;
f32 v339 = self->mUnkAC;
f32 t333 = (f32)t332;
f32 t334 = __builtin_fabsf(t333 - v339);
if (!(t334 < v333)) {
goto tail84;
}
f32 v340 = At<f32>(self, 0xB4);
f32 t335 = v340 + f0;
f32 v341 = At<f32>(G_71013BE964, 0);
At<f32>(self, 0xB4) = t335;
u32 m1458;
if (!(t335 > v341)) {
m1458 = 0x0;
} else {
Fn_710027EF60(self, a1);
u32 v342 = (u32)self->mUnkB0;
u32 t336 = (u32)((v342 == 0x0u) ? 1 : 0);
m1458 = t336;
}
m1468 = m1458;
goto tail85;
}
tail84:;
{
At<u32>(self, 0xB4) = 0x0;
m1468 = 0x0;
}
tail85:;
m1477 = m1468;
goto tail86;
}
tail83:;
{
At<u32>(self, 0xB4) = 0x0;
m1477 = 0x0;
}
tail86:;
m1482 = m1477;
}
f64 v343 = At<f64>((void*)v327, 0x50);
f64 v344 = At<f64>((void*)v327, 0x58);
f64 v345 = At<f64>((void*)v327, 0x60);
f64 v346 = At<f64>((void*)v327, 0x120);
f64 v347 = At<f64>((void*)v327, 0x128);
f64 t337 = v344 - v347;
f64 v348 = At<f64>((void*)v327, 0x130);
f64 t338 = v343 - v346;
f64 t339 = v345 - v348;
f32 t340 = (f32)t337;
f32 t341 = (f32)t338;
self->mUnkA4 = t341;
self->mUnkA8 = t340;
f32 t342 = (f32)t339;
self->mUnkAC = t342;
if (!(m1482 == 0)) {
self->mUnkB0 = 0x1;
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
