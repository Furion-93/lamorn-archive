// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv with MP4_EQUIV_STRICT_BYTES=1 (the byte is an enum, not a bool) INCONCLUSIVE, 88 % / 86 % covered,
// only weak notes (x3 to Fn_7100421E10 is a frame buffer address, other frame layout); the break mUnkB0 = 0xFFFFFFFE
// comes out DIFFERENT (strong) there.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE528[] __asm__("g_71013BE528") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101827684[] __asm__("g_7101827684");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_710019FB2C(u64, u64, u64, void*, void*, u64, u64, f32) __asm__("Fn_710019FB2C") NOCAPTURE;
Floats3f Fn_71001A5334(u64, void*, u64) __asm__("Fn_71001A5334");
u64 Fn_71002A12EC(u64, void*) __asm__("Fn_71002A12EC");
u64 Fn_71002A2490(u64, void*, void*, u64, void*, void*) __asm__("Fn_71002A2490") NOCAPTURE;
u64 Fn_71002F3DC4(u64, void*, u64, void*, f32, f32) __asm__("Fn_71002F3DC4") NOCAPTURE;
u64 Fn_710030A084(u64, void*, void*, void*, f32) __asm__("Fn_710030A084") NOCAPTURE;
u64 Fn_7100323E18(u64, void*) __asm__("Fn_7100323E18");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_71003DA18C(u64, void*, void*, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71003DA18C") NOCAPTURE;
Result Fn_7100421E10(void*, u64, void*, void*) __asm__("Fn_7100421E10") NOCAPTURE;
u64 Fn_71004EFE40(void*, void*) __asm__("Fn_71004EFE40");
u64 Fn_71004F0334(void*, void*, u64, void*) __asm__("Fn_71004F0334") NOCAPTURE;
u64 Fn_7100715E70(u64, void*) __asm__("Fn_7100715E70");
u64 Fn_FindCastEntity3D9CE0(u64, void*) __asm__("_Z20FindCastEntity3D9CE0RK8ParamSetP11EntityWorld");
u64 Fn_Get2F3440(void*, void*) __asm__("_Z9Get2F3440P9Obj2F3440Ph");
u64 Fn_InReach2F382C(u64, void*, void*, u64, f32) __asm__("_Z13InReach2F382CP10Self2F382CP11World2F382CPK11Vec3_2F382Cjf");
u64 Fn_Init130265C(void*, void*, u64, void*, f32, f32, f32, f32) __asm__("_Z11Init130265CP10Obj130265Cmmm") NOCAPTURE;
u64 Fn_Init2F3BD8(u64, void*, f32, f32, f32) __asm__("_Z10Init2F3BD8P9Obj2F3BD8Phmmmmmmffffffff");
Result Fn_Init2F45BC(u64, void*) __asm__("_Z10Init2F45BCP9Obj2F45BCm") NOCAPTURE;
void Fn_Init4EFF20(void*, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init4EFF20P9Obj4EFF20mPh") NOCAPTURE;
Floats4f Fn_RandomDelay4EFDCC(void*, void*) __asm__("_Z17RandomDelay4EFDCCP11Owner4EFDCCP11EntityWorld");

struct Obj4EE8EC {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x10];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x4C];
f32 mUnk84;  // 0x84
f32 mUnk88;  // 0x88
f32 mUnk8C;  // 0x8C
u8 mUnk90;  // 0x90
u8 mPad91[0x1B];
u32 mUnkAC;  // 0xAC
u32 mUnkB0;  // 0xB0
u8 mUnkB4;  // 0xB4
u8 mPadB5[0x27];
u32 mUnkDC;  // 0xDC
u8 mPadE0[0x4];
u32 mUnkE4;  // 0xE4
u32 mUnkE8;  // 0xE8
u32 mUnkEC;  // 0xEC
u32 mUnkF0;  // 0xF0
u8 mPadF4[0x8];
u32 mUnkFC;  // 0xFC
f32 mUnk100;  // 0x100
u8 mPad104[0x4];
u32 mUnk108;  // 0x108
};

u64 Init4EE8EC(Obj4EE8EC* self, u8* a1);

// 0x71004EE8EC
u64 Init4EE8EC(Obj4EE8EC* self, u8* a1) {
// frame: entry sp - 0x9F0
alignas(8) u8 loc8[0x38];
alignas(16) u8 loc40[0x910];
u32 v0 = self->mUnkE4;
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v1 = At<u64>((void*)t2, 0x0);
u64 v2 = At<u64>((void*)v1, 0x0);
u64 v3 = At<u64>((void*)v2, 0x10);
u64 r0 = ((u64 (*)(u64))v3)(v1);
u32 v4 = At<u32>((void*)v1, 0x120);
u64 m139;
if ((u32)(v4 + 0x1u) == 0) {
m139 = r0;
} else {
u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
u64 v5 = At<u64>((void*)t5, 0x0);
u64 m121;
if (v5 == 0) {
m121 = r0;
} else {
u32 v6 = At<u32>((void*)v5, 0x18);
u64 m103;
if (v6 != v4) {
m103 = r0;
} else {
u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
u32 t6 = (u32)(v7 & 0x6u);
u64 m85;
if (t6 != 0x2u) {
m85 = r0;
} else {
u64 v8 = At<u64>((void*)v5, 0x20);
u64 m67;
if (v8 == 0) {
m67 = r0;
} else {
u32 v9 = (u32)At<u8>((void*)v8, 0x1C);
u32 t7 = (u32)(v9 & 0xF8u);
u64 m49;
if (t7 != 0xD8u) {
m49 = r0;
} else {
u64 v10 = At<u64>((void*)v8, 0xF0);
u64 v11 = (u64)(s32)At<u32>((void*)v8, 0xE8);
u64 m3;
u64 m11;
if ((u32)v11 == 0) {
m3 = v10;
goto tail0;
}
{
u64 t8 = (u64)(v11 << 2);
u64 l0 = v10;
u64 l1 = t8;
for (;;) {
u32 v12 = At<u32>((void*)l0, 0x0);
if (v12 == 0x77E8FA5Cu) {
m3 = l0;
goto tail0;
} else {
u64 t9 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t9;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m11 = (u64)(u64)G_71013CE3C0;
goto tail1;
}
tail0:;
{
u64 t10 = (u64)&((f32*)(v10))[v11];
u64 m8;
if (m3 == t10) {
m8 = (u64)(u64)G_71013CE3C0;
} else {
u64 v13 = At<u64>((void*)v8, 0xB0);
u64 t11 = (u64)(m3 - v10);
u64 t12 = (u64)(v13 + t11);
m8 = t12;
}
m11 = m8;
}
tail1:;
u32 v14 = At<u32>((void*)m11, 0x0);
u32 m43;
u64 m24;
u64 m31;
if ((u32)(v14 + 0x1u) == 0) {
m24 = r0;
goto tail2;
}
{
u64 t13 = (u64)((u64)v14 & 0x1FFFFull);
u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
u64 v15 = At<u64>((void*)t15, 0x0);
if (v15 == 0) {
m24 = v15;
goto tail2;
}
u32 v16 = At<u32>((void*)v15, 0x18);
if (v16 != v14) {
m24 = v15;
goto tail2;
}
u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
u32 t16 = (u32)(v17 & 0x6u);
if (t16 != 0x2u) {
m24 = v15;
goto tail2;
}
u32 v18 = At<u32>((void*)v8, 0x18);
u64 v19 = At<u64>((void*)v8, 0x38);
u32 v20 = At<u32>((void*)v15, 0xDA4);
f32 m17;
f32 m18;
f32 m19;
u64 m21;
if ((u32)(v20 + 0x1u) == 0) {
new ((loc40 + 0x4E0)) Result(Fn_Init2F45BC(v15, a1));
f32 v21 = At<f32>(loc40, 0x4EC);
f32 v22 = At<f32>(loc40, 0x4FC);
f32 v23 = At<f32>(loc40, 0x50C);
m17 = v21;
m18 = v22;
m19 = v23;
m21 = JUNK_X(0);
} else {
u64 t17 = (u64)((u64)v20 & 0x1FFFFull);
u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
u64 v24 = At<u64>((void*)t19, 0x0);
u64 v25 = At<u64>((void*)v24, 0x0);
u64 v26 = At<u64>((void*)v25, 0x10);
((void (*)(u64))v26)(v24);
Floats3f r3 = Fn_71001A5334(v24, a1, 0xFFFFFFFF);
u64 xj3_0 = JUNK_X(0);
m17 = r3.f0;
m18 = r3.f1;
m19 = r3.f2;
m21 = xj3_0;
}
u64 v27 = At<u64>((void*)v19, 0x3C);
u32 v28 = At<u32>((void*)v19, 0x44);
At<f32>(self, 0xA0) = m17;
At<f32>(self, 0xA4) = m18;
At<f32>(self, 0xA8) = m19;
self->mUnkAC = v18;
At<u64>(self, 0x94) = v27;
u32 v29 = (u32)self->mUnkB4;
At<u32>(self, 0x9C) = v28;
m43 = v29;
m31 = m21;
goto tail5;
}
tail2:;
{
u64 v30 = At<u64>((void*)v8, 0x38);
u32 v31 = At<u32>((void*)v8, 0x18);
u32 v32 = At<u32>((void*)v30, 0x44);
u64 v33 = At<u64>((void*)v30, 0x3C);
self->mUnkAC = v31;
At<u32>(loc40, 0x4E8) = v32;
At<u64>(loc40, 0x4EC) = v33;
At<u64>(loc40, 0x4E0) = v33;
At<u64>(self, 0x94) = v33;
At<u32>(loc40, 0x4F4) = v32;
u64 v34 = At<u64>(loc40, 0x4E8);
u64 v35 = At<u64>(loc40, 0x4F0);
At<u64>(self, 0x9C) = v34;
u32 v36 = (u32)self->mUnkB4;
At<u64>(self, 0xA4) = v35;
m43 = v36;
m31 = m24;
}
tail5:;
self->mUnkB0 = 0xFFFFFFFF;
if (m43 == 0) {
self->mUnkB4 = 0x1;
}
m49 = m31;
}
m67 = m49;
}
m85 = m67;
}
m103 = m85;
}
m121 = m103;
}
m139 = m121;
}
u32 v37 = self->mUnkDC;
u64 m172;
u64 m153;
u64 m164;
if ((u32)(v37 + 0x1u) == 0) {
m153 = m139;
goto tail6;
}
{
u64 t20 = (u64)((u64)v37 & 0x1FFFFull);
u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
u64 v38 = At<u64>((void*)t22, 0x0);
if (v38 == 0) {
m153 = m139;
goto tail6;
}
u32 v39 = At<u32>((void*)v38, 0x18);
if (v39 != v37) {
m153 = m139;
goto tail6;
}
u32 v40 = (u32)At<u8>((void*)v38, 0x1C);
u32 t23 = (u32)(v40 & 0x6u);
if (t23 != 0x2u) {
m153 = m139;
goto tail6;
}
u64 v41 = At<u64>((void*)v38, 0x0);
u64 v42 = At<u64>((void*)v41, 0x10);
u64 r4 = ((u64 (*)(u64, f32, f32, f32))v42)(v38, JUNK_S(0), JUNK_S(1), JUNK_S(2));
if ((u32)r4 != 0xD5DCB013u) {
m153 = r4;
goto tail6;
}
m172 = v38;
m164 = r4;
goto tail8;
}
tail6:;
{
m172 = 0x0;
m164 = m153;
}
tail8:;
u32 v43 = (u32)self->mUnk90;
u64 m228;
if (v43 == 0) {
m228 = m164;
} else {
u32 v44 = At<u32>((void*)m172, 0xBC);
u64 m216;
if ((u32)(v44 + 0x1u) == 0) {
m216 = m164;
} else {
u64 t24 = (u64)((u64)v44 & 0x1FFFFull);
u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
u64 v45 = At<u64>((void*)t26, 0x0);
u64 m205;
if (v45 == 0) {
m205 = m164;
} else {
u32 v46 = At<u32>((void*)v45, 0x18);
u64 m194;
if (v46 != v44) {
m194 = m164;
} else {
u32 v47 = (u32)At<u8>((void*)v45, 0x1C);
u32 t27 = (u32)(v47 & 0x6u);
u64 m183;
if (t27 != 0x2u) {
m183 = m164;
} else {
u64 v48 = At<u64>((void*)v45, 0x0);
u32 v49 = self->mUnkF0;
u64 v50 = At<u64>((void*)v48, 0x10);
u64 r5 = ((u64 (*)(u64, f32, f32, f32))v50)(v45, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 m181;
if ((u32)r5 != 0x5BA03233u) {
m181 = r5;
} else {
u64 v51 = At<u64>((void*)m172, 0x30);
u32 v52 = (u32)At<u8>((void*)m172, 0x20C);
u64 t28 = (u64)((v52 == 0x0u) ? (u64)((u64)v51 + 0x54) : (u64)((u64)m172 + 0x208));
f32 v53 = At<f32>((void*)t28, 0x0);
u64 r6 = Fn_InReach2F382C(v45, a1, (u8*)self + 0x84, (u64)v49, v53);
u64 m179;
if ((((u32)r6 >> 0) & 1) != 0) {
u64 r7 = Fn_71004EFE40(self, a1);
m179 = r7;
} else {
m179 = r6;
}
m181 = m179;
}
m183 = m181;
}
m194 = m183;
}
m205 = m194;
}
m216 = m205;
}
m228 = m216;
}
u32 v54 = At<u32>(self, 0xF8);
u32 m280;
u64 m252;
u64 m272;
if (!(v54 != 0x2u)) {
m252 = m228;
goto tail9;
}
{
u32 m247;
if (v54 == 0) {
u64 r8 = Fn_Get2F3440(self, a1);
u64 m244;
if ((((u32)r8 >> 0) & 1) == 0) {
m244 = r8;
} else {
u64 r9 = Fn_71004EFE40(self, a1);
At<u32>(self, 0xF8) = 0x2;
m244 = r9;
}
m252 = m244;
goto tail9;
}
{
if (v54 == 0x1u) {
goto tail10;
}
m247 = 0x0;
goto tail11;
}
tail10:;
{
m247 = 0x3;
}
tail11:;
m280 = m247;
m272 = m228;
goto tail12;
}
tail9:;
{
u32 v55 = (u32)self->mUnk90;
u32 m267;
if (v55 == 0) {
m267 = v55;
} else {
f32 v56 = At<f32>((void*)m172, 0x210);
u32 m264;
if (v56 > 0.0f) {
f32 v57 = self->mUnk100;
u32 m262;
if (!(v56 < v57)) {
m262 = 0x0;
} else {
m262 = 0x5;
}
m264 = m262;
} else {
m264 = 0x3;
}
m267 = m264;
}
m280 = m267;
m272 = m252;
}
tail12:;
At<u32>(self, 0xF4) = m280;
u32 v58 = (u32)self->mUnkB4;
u64 m1390;
if (v58 == 0) {
m1390 = m272;
} else {
u32 v59 = self->mUnkE8;
u64 t29 = (u64)((u64)v59 & 0x1FFFFull);
u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
u64 v60 = At<u64>((void*)t31, 0x0);
u64 v61 = At<u64>((void*)v60, 0x0);
u64 v62 = At<u64>((void*)v61, 0x10);
Floats4f r10 = ((Floats4f (*)(u64, f32, f32, f32))v62)(v60, JUNK_S(0), JUNK_S(1), JUNK_S(2));
u64 xj10_1 = JUNK_X(1);
u64 v63 = At<u64>((void*)v60, 0xA8);
f32 v64 = At<f32>(self, 0xA0);
f32 v65 = At<f32>(self, 0xA4);
At<u32>(loc40, 0x4E0) = 0x0;
u32 v66 = At<u32>((void*)v63, 0x10);
f32 v67 = At<f32>(self, 0xA8);
u64 m307;
f32 m303;
f32 m304;
f32 m305;
f32 m306;
u64 m308;
u64 m312;
if ((u32)(v66 + 0x1u) == 0) {
goto tail13;
}
{
u64 v68 = At<u64>((void*)v63, 0x0);
u64 v69 = (u64)(s32)At<u32>((void*)v68, 0x0);
u64 m293;
f32 m289;
f32 m290;
f32 m291;
f32 m292;
u64 m285;
u64 m294;
u64 m298;
if ((u32)v69 == 0) {
goto tail13;
}
{
u64 v70 = At<u64>((void*)v68, 0x8);
u64 t32 = (u64)(v69 << 3);
u64 m283;
f32 m282;
u64 m284;
u8* l2 = (u8*)(v70);
u8* e3 = (u8*)((u64)(l2 + (t32)));
for (;;) {
u64 v71 = At<u64>(l2, 0x0);
u64 t33 = (u64)((u8*)v71) + 0x23624ull;
u32 v72 = At<u32>((void*)t33, 0x0);
if (v72 == v66) {
Pair2 p11 = Fn_710019FB2C(v63, v71, (u64)((u64)self + 0xA0), (loc40 + 0x4E0), G_7101827684, 0x1, 0x0, 0.0f);
u64 r11 = p11.x;
u64 y11 = p11.y;
f32 v73 = At<f32>(loc40, 0x4E0);
m283 = r11;
m282 = v73;
m284 = y11;
break;
} else {
u8* nl2 = l2 + 0x8;
if (nl2 != e3) {
l2 = nl2;
continue;
} else {
m285 = v71;
goto tail14;
}
}
}
m293 = m283;
m289 = m282;
m290 = JUNK_S(1);
m291 = JUNK_S(2);
m292 = JUNK_S(3);
m294 = m284;
m298 = JUNK_X(2);
goto tail15;
}
tail14:;
{
m293 = 0x1;
m289 = 0.0f;
m290 = r10.f1;
m291 = r10.f2;
m292 = r10.f3;
m294 = m285;
m298 = (u64)((u64)self + 0xA0);
}
tail15:;
m307 = m293;
m303 = m289;
m304 = m290;
m305 = m291;
m306 = m292;
m308 = m294;
m312 = m298;
goto tail16;
}
tail13:;
{
m307 = 0x1;
m303 = 0.0f;
m304 = r10.f1;
m305 = r10.f2;
m306 = r10.f3;
m308 = xj10_1;
m312 = (u64)((u64)self + 0xA0);
}
tail16:;
u32 v74 = At<u32>(self, 0xF8);
At<f32>(loc40, 0x8) = v67;
f32 t35 = ((u32)m307 == 0x0u) ? m303 : 0.0f;
f32 t36 = v65 - t35;
At<f32>(loc40, 0x0) = v64;
At<f32>(loc40, 0x4) = t36;
u64 m1359;
if (v74 != 0x2u) {
u64 m343;
if (v74 == 0x1u) {
u64 r12 = Fn_71004F0334(self, a1, v63, (loc40 + 0x0));
m343 = r12;
} else {
u64 m331;
if (v74 != 0) {
m331 = m307;
} else {
u32 v75 = At<u32>(self, 0xF4);
u64 m319;
if (v75 != 0) {
m319 = m307;
} else {
u64 r13 = Fn_Init130265C(self, a1, v63, (loc40 + 0x0), t36, m304, m305, m306);
m319 = r13;
}
m331 = m319;
}
m343 = m331;
}
m1359 = m343;
} else {
u32 v76 = self->mUnkDC;
u64 m374;
u64 m356;
u64 m369;
u64 m360;
u64 m373;
if ((u32)(v76 + 0x1u) == 0) {
m356 = m308;
m360 = m312;
goto tail17;
}
{
u64 t37 = (u64)((u64)v76 & 0x1FFFFull);
u64 t39 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t37];
u64 v77 = At<u64>((void*)t39, 0x0);
if (v77 == 0) {
m356 = m308;
m360 = m312;
goto tail17;
}
u32 v78 = At<u32>((void*)v77, 0x18);
if (v78 != v76) {
m356 = m308;
m360 = m312;
goto tail17;
}
u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
u32 t40 = (u32)(v79 & 0x6u);
if (t40 != 0x2u) {
m356 = m308;
m360 = m312;
goto tail17;
}
u64 v80 = At<u64>((void*)v77, 0x0);
u64 v81 = At<u64>((void*)v80, 0x10);
Pair2 p14 = ((Pair2 (*)(u64, u64, u64, f32))v81)(v77, m308, m312, t36);
u64 r14 = p14.x;
u64 y14 = p14.y;
if ((u32)r14 != 0xD5DCB013u) {
m356 = y14;
m360 = JUNK_X(2);
goto tail17;
}
m374 = v77;
m369 = y14;
m373 = JUNK_X(2);
goto tail19;
}
tail17:;
{
m374 = 0x0;
m369 = m356;
m373 = m360;
}
tail19:;
u32 v82 = self->mUnkE8;
u64 t41 = (u64)((u64)v82 & 0x1FFFFull);
u64 v83 = At<u64>((void*)m374, 0x20);
u64 v84 = At<u64>((void*)v83, 0x38);
u64 t43 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t41];
u64 v85 = At<u64>((void*)t43, 0x0);
u64 v86 = At<u64>((void*)v85, 0x0);
u64 v87 = At<u64>((void*)v86, 0x10);
Floats4f r15 = ((Floats4f (*)(u64, u64, u64, f32))v87)(v85, m369, m373, JUNK_S(0));
u64 xj15_0 = JUNK_X(0);
u32 v88 = self->mUnkEC;
u64 v89 = At<u64>((void*)v85, 0xA8);
u64 m403;
if ((u32)(v88 + 0x1u) == 0) {
goto tail20;
}
{
u64 t44 = (u64)((u64)v88 & 0x1FFFFull);
u64 t46 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t44];
u64 v90 = At<u64>((void*)t46, 0x0);
if (v90 == 0) {
goto tail20;
}
u32 v91 = At<u32>((void*)v90, 0x18);
if (v91 != v88) {
goto tail20;
}
u32 v92 = (u32)At<u8>((void*)v90, 0x1C);
u32 t47 = (u32)(v92 & 0x6u);
if (t47 != 0x2u) {
goto tail20;
}
u64 v93 = At<u64>((void*)v90, 0x20);
if (!(v93 != 0)) {
goto tail20;
}
u64 v94 = At<u64>((void*)v93, 0xF0);
u64 v95 = (u64)(s32)At<u32>((void*)v93, 0xE8);
u64 m380;
u64 m388;
if ((u32)v95 == 0) {
m380 = v94;
goto tail21;
}
{
u64 t48 = (u64)(v95 << 2);
u64 l4 = v94;
u64 l5 = t48;
for (;;) {
u32 v96 = At<u32>((void*)l4, 0x0);
if (v96 == 0x414E61F8u) {
m380 = l4;
goto tail21;
} else {
u64 t49 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t49;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m388 = (u64)(u64)G_71013CE3C0;
goto tail22;
}
tail21:;
{
u64 t50 = (u64)&((f32*)(v94))[v95];
u64 m384;
if (m380 == t50) {
m384 = (u64)(u64)G_71013CE3C0;
} else {
u64 v97 = At<u64>((void*)v93, 0xB0);
u64 t51 = (u64)(m380 - v94);
u64 t52 = (u64)(v97 + t51);
m384 = t52;
}
m388 = m384;
}
tail22:;
u32 v98 = At<u32>((void*)m388, 0x0);
if ((u32)(v98 + 0x1u) == 0) {
goto tail20;
}
u64 t53 = (u64)((u64)v98 & 0x1FFFFull);
u64 t55 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t53];
u64 v99 = At<u64>((void*)t55, 0x0);
if (v99 == 0) {
goto tail20;
}
u32 v100 = At<u32>((void*)v99, 0x18);
if (v100 != v98) {
goto tail20;
}
u32 v101 = (u32)At<u8>((void*)v99, 0x1C);
u32 t56 = (u32)(v101 & 0x6u);
if (!(t56 == 0x2u)) {
goto tail20;
}
m403 = v99;
goto tail23;
}
tail20:;
{
m403 = 0x0;
}
tail23:;
f32 v102 = At<f32>((void*)m374, 0x210);
u64 m1329;
if (!(v102 > 0.0f)) {
At<void*>(loc8, 0x28) = (u8*)v84 + 0x3C;
At<u64>(loc8, 0x30) = m403;
u32 v103 = (u32)self->mUnk90;
f32 m505;
f32 m506;
f32 m507;
f32 m508;
u64 m1292;
if (v103 == 0) {
m505 = v102;
m506 = r15.f1;
m507 = r15.f2;
m508 = r15.f3;
goto tail24;
}
{
u32 v104 = At<u32>((void*)m374, 0xBC);
At<u32>(loc40, 0x4E0) = 0x0;
u64 m417;
f32 m495;
f32 m496;
f32 m497;
f32 m498;
u64 m499;
if ((u32)(v104 + 0x1u) == 0) {
m417 = xj15_0;
goto tail25;
}
{
u64 t57 = (u64)((u64)v104 & 0x1FFFFull);
u64 t59 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t57];
u64 v105 = At<u64>((void*)t59, 0x0);
if (v105 == 0) {
m417 = xj15_0;
goto tail25;
}
u32 v106 = At<u32>((void*)v105, 0x18);
if (v106 != v104) {
m417 = xj15_0;
goto tail25;
}
u32 v107 = (u32)At<u8>((void*)v105, 0x1C);
u32 t60 = (u32)(v107 & 0x6u);
if (t60 != 0x2u) {
m417 = xj15_0;
goto tail25;
}
u64 v108 = At<u64>((void*)v105, 0x0);
u64 v109 = At<u64>((void*)v108, 0x10);
u64 r16 = ((u64 (*)(u64, f32))v109)(v105, v102);
if ((u32)r16 != 0x5BA03233u) {
m417 = r16;
goto tail25;
}
u32 v110 = At<u32>((void*)m374, 0x18);
At<u32>(loc40, 0x4E0) = 0x1;
u64 v111 = At<u64>((void*)m374, 0x30);
u32 v112 = (u32)At<u8>((void*)m374, 0x20C);
At<u32>(loc40, 0x4E4) = v110;
u64 t61 = (u64)((v112 == 0x0u) ? (u64)((u64)v111 + 0x54) : (u64)((u64)m374 + 0x208));
f32 v113 = At<f32>((void*)t61, 0x0);
u64 r17 = Fn_710030A084(v105, a1, (u8*)self + 0x84, (loc40 + 0x4E0), v113);
f32 m411;
f32 m412;
f32 m413;
f32 m414;
u64 m415;
if ((((u32)r17 >> 0) & 1) == 0) {
m417 = r17;
goto tail25;
} else {
goto tail30;
}
tail30:;
{
Floats4f r18 = ((Floats4f (*)(void*, void*))Fn_71004EFE40)(self, a1);
u64 xj18_0 = JUNK_X(0);
m411 = r18.f0;
m412 = r18.f1;
m413 = r18.f2;
m414 = r18.f3;
m415 = xj18_0;
}
m495 = m411;
m496 = m412;
m497 = m413;
m498 = m414;
m499 = m415;
goto tail32;
}
tail25:;
{
u64 v114 = At<u64>(loc8, 0x30);
u64 m434;
f32 m485;
f32 m486;
f32 m487;
f32 m488;
u64 m489;
if (v114 == 0) {
m434 = m417;
goto tail33;
}
{
u64 v115 = At<u64>(loc8, 0x28);
u64 v116 = At<u64>(loc8, 0x30);
u64 r19 = Fn_71002F3DC4(v116, a1, v115, (u8*)self + 0x84, 0.0f, 0.0f);
f32 m428;
f32 m429;
f32 m430;
f32 m431;
u64 m432;
if ((((u32)r19 >> 0) & 1) != 0) {
goto tail34;
} else {
m434 = r19;
goto tail33;
}
tail34:;
{
Floats4f r20 = ((Floats4f (*)(void*, void*))Fn_71004EFE40)(self, a1);
u64 xj20_0 = JUNK_X(0);
m428 = r20.f0;
m429 = r20.f1;
m430 = r20.f2;
m431 = r20.f3;
m432 = xj20_0;
}
m485 = m428;
m486 = m429;
m487 = m430;
m488 = m431;
m489 = m432;
goto tail36;
}
tail33:;
{
f32 v117 = self->mUnk84;
f32 v118 = self->mUnk88;
f32 v119 = self->mUnk8C;
u64 r21 = Fn_Init2F3BD8(m434, a1, v117, v118, v119);
f32 m475;
f32 m476;
f32 m477;
f32 m478;
u64 m479;
if ((((u32)r21 >> 0) & 1) != 0) {
goto tail37;
}
{
u32 v120 = self->mUnk108;
u64 m464;
if ((u32)(v120 + 0x1u) == 0) {
m464 = r21;
} else {
u64 t62 = (u64)((u64)v120 & 0x1FFFFull);
u64 t64 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t62];
u64 v121 = At<u64>((void*)t64, 0x0);
u64 m459;
if (v121 == 0) {
m459 = r21;
} else {
u32 v122 = At<u32>((void*)v121, 0x18);
u64 m454;
if (v122 != v120) {
m454 = r21;
} else {
u32 v123 = (u32)At<u8>((void*)v121, 0x1C);
u32 t65 = (u32)(v123 & 0x6u);
u64 m449;
if (t65 != 0x2u) {
m449 = r21;
} else {
u64 v124 = At<u64>((void*)v121, 0x0);
u64 v125 = At<u64>((void*)v124, 0x18);
u64 r22 = ((u64 (*)(u64))v125)(v121);
u64 m445;
if ((u32)r22 != 0xE5F0B0FDu) {
m445 = r22;
} else {
u32 v126 = (u32)At<u8>((void*)v121, 0x1C);
u32 t66 = (u32)(v126 & 0xF8u);
if (t66 != 0xD8u) {
goto tail37;
}
u32 v127 = self->mUnkDC;
u64 t67 = (u64)((u64)v127 & 0x1FFFFull);
u64 t69 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t67];
u64 v128 = At<u64>((void*)t69, 0x0);
u64 v129 = At<u64>((void*)v128, 0x0);
u64 v130 = At<u64>((void*)v129, 0x10);
((void (*)(u64))v130)(v128);
u64 v131 = At<u64>((void*)v128, 0x20);
void* m444;
if (v131 != 0) {
m444 = (u8*)v131 + 0x18;
} else {
m444 = G_71013CE3C0;
}
u32 v132 = At<u32>((void*)m444, 0x0);
u64 v133 = At<u64>((void*)v121, 0x0);
u64 v134 = At<u64>((void*)v133, 0x68);
u64 r24 = ((u64 (*)(u64, u64))v134)(v121, (u64)v132);
if (!((((u32)r24 >> 0) & 1) != 0)) {
goto tail37;
}
m445 = r24;
}
m449 = m445;
}
m454 = m449;
}
m459 = m454;
}
m464 = m459;
}
m475 = JUNK_S(0);
m476 = JUNK_S(1);
m477 = JUNK_S(2);
m478 = JUNK_S(3);
m479 = m464;
goto tail39;
}
tail37:;
{
Floats4f r25 = ((Floats4f (*)(void*, void*))Fn_71004EFE40)(self, a1);
u64 xj25_0 = JUNK_X(0);
m475 = r25.f0;
m476 = r25.f1;
m477 = r25.f2;
m478 = r25.f3;
m479 = xj25_0;
}
tail39:;
m485 = m475;
m486 = m476;
m487 = m477;
m488 = m478;
m489 = m479;
}
tail36:;
m495 = m485;
m496 = m486;
m497 = m487;
m498 = m488;
m499 = m489;
}
tail32:;
u32 v135 = (u32)self->mUnk90;
if (!(v135 != 0)) {
m505 = m495;
m506 = m496;
m507 = m497;
m508 = m498;
goto tail24;
}
m1292 = m499;
goto tail40;
}
tail24:;
{
u64 r26 = Fn_71002A12EC(m374, a1);
u64 m1262;
if (r26 == 0) {
m1262 = r26;
} else {
At<u32>(loc40, 0x4E0) = 0x0;
u64 v136 = self->mUnk30;
At<u8>(loc40, 0x4E4) = 0x0;
At<u32>(loc40, 0x4E8) = 0x0;
At<u64>(loc40, 0x8F0) = 0x0;
At<u64>(loc40, 0x8F8) = 0x0;
At<void*>(loc8, 0x10) = (loc40 + 0x4F0);
At<void*>(loc40, 0x900) = (loc40 + 0x4F0);
u64 m1134;
if (v136 == 0) {
goto tail41;
}
{
u64 v137 = self->mUnk20;
if (v137 == 0) {
goto tail41;
}
u64 v138 = self->mUnk08;
At<u8>(loc40, 0x4C8) = 0x0;
new ((loc40 + 0x4D0)) Result(Fn_7100421E10(a1, m374, (u8*)v138 + 0xF8, (loc40 + 0x470)));
u32 v139 = (u32)At<u8>(loc40, 0x4C8);
if (v139 != 0) {
u64 v140 = At<u64>(loc40, 0x4C0);
u32 m522;
u32 t71 = __atomic_sub_fetch((u32*)((u8*)v140 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m522 = t71;
if (!((s32)m522 > (s32)0x0u)) {
u64 v141 = At<u64>(loc40, 0x4C0);
u64 v142 = At<u64>((void*)v141, 0x0);
u64 v143 = At<u64>((void*)v142, 0x8);
((void (*)(u64))v143)(v141);
}
}
u64 v144 = At<u64>(loc40, 0x4D0);
At<u64>(loc40, 0x460) = v144;
u64 v145 = At<u64>(loc40, 0x4D8);
u64 v146 = self->mUnk30;
At<u64>(loc40, 0x468) = v145;
__atomic_add_fetch((u32*)((u8*)v145 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v147 = At<u64>((void*)v146, 0x0);
u64 v148 = At<u64>((void*)v147, 0x20);
((void (*)(u64, void*, u64, u64, void*))v148)(v146, a1, m374, m374, (loc40 + 0x460));
u64 v149 = At<u64>(loc40, 0x468);
u32 m544;
u32 t79 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m544 = t79;
if ((s32)m544 <= (s32)0x0u) {
u64 v150 = At<u64>(loc40, 0x468);
u64 v151 = At<u64>((void*)v150, 0x0);
u64 v152 = At<u64>((void*)v151, 0x8);
((void (*)(u64))v152)(v150);
}
u64 v153 = At<u64>(loc40, 0x4D0);
At<u64>(loc40, 0x450) = v153;
u64 v154 = At<u64>(loc40, 0x4D8);
u64 v155 = self->mUnk30;
At<u64>(loc40, 0x458) = v154;
__atomic_add_fetch((u32*)((u8*)v154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v156 = At<u64>((void*)v155, 0x0);
u64 v157 = At<u64>((void*)v156, 0x28);
Floats4f r31 = ((Floats4f (*)(u64, void*, u64, u64, void*, void*))v157)(v155, a1, m374, m374, (loc40 + 0x450), (loc40 + 0x4E0));
u64 v158 = At<u64>(loc40, 0x458);
u32 m557;
u32 t87 = __atomic_sub_fetch((u32*)((u8*)v158 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m557 = t87;
f32 m558;
f32 m559;
f32 m560;
f32 m561;
if ((s32)m557 <= (s32)0x0u) {
u64 v159 = At<u64>(loc40, 0x458);
u64 v160 = At<u64>((void*)v159, 0x0);
u64 v161 = At<u64>((void*)v160, 0x8);
Floats4f r32 = ((Floats4f (*)(u64))v161)(v159);
m558 = r32.f0;
m559 = r32.f1;
m560 = r32.f2;
m561 = r32.f3;
} else {
m558 = r31.f0;
m559 = r31.f1;
m560 = r31.f2;
m561 = r31.f3;
}
u64 v162 = At<u64>(loc40, 0x4D8);
At<u32>(loc40, 0x28) = 0x0;
u64 v163 = self->mUnk20;
At<u8>(loc40, 0x2C) = 0x0;
u64 v164 = At<u64>(loc40, 0x4D0);
At<u32>(loc40, 0x30) = 0x0;
At<u64>(loc40, 0x438) = 0x0;
At<u64>(loc40, 0x440) = 0x0;
At<void*>(loc40, 0x448) = (loc40 + 0x38);
At<u64>(loc40, 0x18) = v164;
At<u64>(loc40, 0x20) = v162;
__atomic_add_fetch((u32*)((u8*)v162 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 r33 = Fn_71003DA18C(v163, a1, (loc40 + 0x18), (loc40 + 0x4E0), 0x40, (loc40 + 0x28), m558, m559, m560, m561);
u64 v165 = At<u64>(loc40, 0x20);
u32 m570;
u32 t95 = __atomic_sub_fetch((u32*)((u8*)v165 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m570 = t95;
u64 m575;
f32 m573;
f32 m574;
if ((s32)m570 <= (s32)0x0u) {
u64 v166 = At<u64>(loc40, 0x20);
u64 v167 = At<u64>((void*)v166, 0x0);
u64 v168 = At<u64>((void*)v167, 0x8);
Floats4f r34 = ((Floats4f (*)(u64))v168)(v166);
u64 xj34_0 = JUNK_X(0);
m575 = xj34_0;
m573 = r34.f2;
m574 = r34.f3;
} else {
m575 = r33;
m573 = JUNK_S(2);
m574 = JUNK_S(3);
}
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 m792;
u64 m784;
u64 m793;
if ((u32)r33 == 0) {
goto tail42;
}
{
u64 v169 = (u64)(s32)At<u32>(loc40, 0x28);
f32 m710;
f32 m711;
u64 m715;
u64 m753;
u64 m712;
u64 m745;
u64 m716;
u64 m754;
if ((u32)v169 == 0) {
goto tail42;
}
{
u64 v170 = At<u64>(loc40, 0x448);
At<void*>(loc8, 0x0) = (loc40 + 0x38);
At<u64>(loc8, 0x18) = 0x0;
u64 t102 = (u64)&((Stride<16>*)(v170))[v169];
At<void*>(loc8, 0x8) = G_7101825338;
f32 m645;
f32 m644;
f32 m646;
f32 m647;
u64 m648;
u64 l6 = m575;
u64 l7 = v170;
for (;;) {
u64 v171 = At<u64>((void*)l7, 0x0);
u64 v172 = At<u64>((void*)l7, 0x8);
__atomic_add_fetch((u32*)((u8*)v172 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m630;
u64 m627;
f32 m624;
f32 m623;
f32 m625;
f32 m626;
if (v171 == 0) {
goto tail44;
}
{
u32 v173 = (u32)At<u8>((void*)v171, 0x68);
if (v173 == 0) {
goto tail44;
}
f32 v174 = At<f32>((void*)v171, 0x44);
f32 v175 = At<f32>((void*)v171, 0x54);
At<f32>(loc40, 0xC) = v174;
At<f32>(loc40, 0x10) = v175;
f32 v176 = At<f32>((void*)v171, 0x64);
u64 v177 = At<u64>(loc8, 0x30);
At<f32>(loc40, 0x14) = v176;
f32 m584;
f32 m585;
u32 m619;
u64 m586;
u64 m616;
f32 m613;
f32 m612;
f32 m614;
f32 m615;
if (v177 == 0) {
m584 = v176;
m585 = v175;
m586 = v177;
goto tail45;
}
{
u64 v178 = At<u64>(loc8, 0x28);
u64 r35 = Fn_71002F3DC4(v177, a1, v178, (loc40 + 0xC), v176, v175);
if ((((u32)r35 >> 0) & 1) == 0) {
m584 = JUNK_S(0);
m585 = JUNK_S(1);
m586 = r35;
goto tail45;
}
m619 = 0x3;
m616 = r35;
m613 = JUNK_S(1);
m612 = JUNK_S(0);
m614 = JUNK_S(2);
m615 = JUNK_S(3);
goto tail46;
}
tail45:;
{
u64 v179 = At<u64>(loc8, 0x18);
u64 m607;
f32 m604;
f32 m603;
f32 m605;
f32 m606;
if ((u8*)v179 == (u8*)v171) {
m607 = m586;
m604 = m585;
m603 = m584;
m605 = JUNK_S(2);
m606 = JUNK_S(3);
} else {
u64 v180 = At<u64>(loc8, 0x8);
u32 m591;
u32 t108 = __atomic_sub_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m591 = t108;
u64 m596;
f32 m593;
f32 m592;
f32 m594;
f32 m595;
if ((s32)m591 <= (s32)0x0u) {
u64 v181 = At<u64>((void*)v180, 0x0);
u64 v182 = At<u64>((void*)v181, 0x8);
Floats4f r36 = ((Floats4f (*)(u64, f32, f32))v182)(v180, m584, m585);
u64 xj36_0 = JUNK_X(0);
m596 = xj36_0;
m593 = r36.f1;
m592 = r36.f0;
m594 = r36.f2;
m595 = r36.f3;
} else {
m596 = v180;
m593 = m585;
m592 = m584;
m594 = JUNK_S(2);
m595 = JUNK_S(3);
}
__atomic_add_fetch((u32*)((u8*)v172 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(loc8, 0x18) = v171;
At<u64>(loc8, 0x8) = v172;
m607 = m596;
m604 = m593;
m603 = m592;
m605 = m594;
m606 = m595;
}
m619 = 0x2;
m616 = m607;
m613 = m604;
m612 = m603;
m614 = m605;
m615 = m606;
}
tail46:;
m630 = m619;
m627 = m616;
m624 = m613;
m623 = m612;
m625 = m614;
m626 = m615;
goto tail47;
}
tail44:;
{
m630 = 0x0;
m627 = l6;
m624 = JUNK_S(1);
m623 = JUNK_S(0);
m625 = JUNK_S(2);
m626 = JUNK_S(3);
}
tail47:;
u32 m633;
u32 t116 = __atomic_sub_fetch((u32*)((u8*)v172 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m633 = t116;
u64 m639;
f32 m636;
f32 m635;
f32 m637;
f32 m638;
if ((s32)m633 <= (s32)0x0u) {
u64 v183 = At<u64>((void*)v172, 0x0);
u64 v184 = At<u64>((void*)v183, 0x8);
Floats4f r37 = ((Floats4f (*)(u64, f32, f32))v184)(v172, JUNK_S(0), JUNK_S(1));
u64 xj37_0 = JUNK_X(0);
m639 = xj37_0;
m636 = r37.f1;
m635 = r37.f0;
m637 = r37.f2;
m638 = r37.f3;
} else {
m639 = m627;
m636 = m624;
m635 = m623;
m637 = m625;
m638 = m626;
}
if (m630 == 0x3u) {
goto tail48;
} else {
if (m630 != 0) {
m645 = m636;
m644 = m635;
m646 = m637;
m647 = m638;
m648 = m639;
break;
} else {
goto tail48;
}
}
tail48:;
{
if ((u64)((u64)l7 + 0x10) != t102) {
u64 nl6 = m639;
u64 nl7 = (u64)((u64)l7 + 0x10);
l6 = nl6;
l7 = nl7;
continue;
} else {
m645 = m636;
m644 = m635;
m646 = m637;
m647 = m638;
m648 = m639;
break;
}
}
}
u64 v185 = At<u64>(loc8, 0x18);
if (v185 == 0) {
u64 v186 = At<u64>(loc8, 0x0);
u64 v187 = At<u64>(loc8, 0x8);
m710 = m646;
m711 = m647;
m715 = v187;
m712 = m648;
m716 = v186;
goto tail43;
}
u32 v188 = (u32)At<u8>((void*)v185, 0x68);
u64 v189 = At<u64>(loc8, 0x0);
f32 m659;
f32 m658;
f32 m660;
if (v188 == 0) {
m659 = m645;
m658 = m644;
m660 = m646;
} else {
f32 v190 = At<f32>((void*)v185, 0x44);
f32 v191 = At<f32>((void*)v185, 0x54);
f32 v192 = At<f32>((void*)v185, 0x64);
m659 = v190;
m658 = v191;
m660 = v192;
}
At<f32>(loc40, 0xC) = m659;
At<f32>(loc40, 0x10) = m658;
At<f32>(loc40, 0x14) = m660;
Fn_Init4EFF20(self, a1, (loc40 + 0xC), m658, m659, m660, m647);
u64 r39 = Fn_7100715E70(m374, a1);
u64 v193 = At<u64>((void*)v185, 0x0);
u64 m705;
u64 m682;
u64 m697;
if (v193 == 0) {
m682 = r39;
goto tail50;
}
{
u64 v194 = At<u64>((void*)v193, 0xD0);
u64 v195 = (u64)(s32)At<u32>((void*)v193, 0xC8);
u64 m664;
u64 m671;
if ((u32)v195 == 0) {
m664 = v194;
goto tail51;
}
{
u64 t119 = (u64)(v195 << 2);
u64 l8 = v194;
u64 l9 = t119;
for (;;) {
u32 v196 = At<u32>((void*)l8, 0x0);
if (v196 == 0xE5F0B0FDu) {
m664 = l8;
goto tail51;
} else {
u64 t120 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t120;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m671 = (u64)(u64)G_71013CE3C0;
goto tail52;
}
tail51:;
{
u64 t121 = (u64)&((f32*)(v194))[v195];
u64 m667;
if (m664 != t121) {
u64 v197 = At<u64>((void*)v193, 0xB0);
u64 t122 = (u64)(m664 - v194);
u64 t123 = (u64)(v197 + t122);
m667 = t123;
} else {
m667 = (u64)(u64)G_71013CE3C0;
}
m671 = m667;
}
tail52:;
u32 v198 = At<u32>((void*)m671, 0x0);
if ((u32)(v198 + 0x1u) == 0) {
m682 = r39;
goto tail50;
}
u64 t124 = (u64)((u64)v198 & 0x1FFFFull);
u64 t126 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t124];
u64 v199 = At<u64>((void*)t126, 0x0);
if (v199 == 0) {
m682 = r39;
goto tail50;
}
u32 v200 = At<u32>((void*)v199, 0x18);
if (v200 != v198) {
m682 = r39;
goto tail50;
}
u32 v201 = (u32)At<u8>((void*)v199, 0x1C);
u32 t127 = (u32)(v201 & 0x6u);
if (t127 != 0x2u) {
m682 = r39;
goto tail50;
}
u64 v202 = At<u64>((void*)v199, 0x0);
u64 v203 = At<u64>((void*)v202, 0x18);
u64 r40 = ((u64 (*)(u64))v203)(v199);
if ((u32)r40 != 0xE5F0B0FDu) {
m682 = r40;
goto tail50;
}
u32 v204 = self->mUnkDC;
u64 t128 = (u64)((u64)v204 & 0x1FFFFull);
u64 t130 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t128];
u64 v205 = At<u64>((void*)t130, 0x0);
u64 v206 = At<u64>((void*)v205, 0x0);
u64 v207 = At<u64>((void*)v206, 0x10);
((void (*)(u64))v207)(v205);
u64 v208 = At<u64>((void*)v205, 0x20);
u64 r42 = Fn_FindCastEntity3D9CE0(v208, a1);
if (r42 == 0) {
m682 = r42;
goto tail50;
}
u64 r43 = Fn_71003D9C68(r42, a1, v199);
u64 v209 = At<u64>(loc8, 0x8);
if (!((((u32)r43 >> 0) & 1) == 0)) {
u32 v210 = At<u32>((void*)v199, 0x18);
self->mUnk108 = v210;
}
m705 = v209;
m697 = r43;
goto tail54;
}
tail50:;
{
u64 v211 = At<u64>(loc8, 0x8);
m705 = v211;
m697 = m682;
}
tail54:;
m753 = m705;
m745 = m697;
m754 = v189;
goto tail55;
}
tail43:;
{
f32 v212 = At<f32>((void*)m374, 0x224);
u64 m736;
if (!(v212 > 1.0f)) {
m736 = m712;
} else {
u64 v213 = self->mUnk08;
u32 v214 = (u32)At<u8>((void*)v213, 0x120);
u64 m727;
if (v214 == 0) {
m727 = m712;
} else {
u64 r44 = Fn_7100323E18(m374, a1);
m727 = r44;
}
m736 = m727;
}
m753 = m715;
m745 = m736;
m754 = m716;
}
tail55:;
m792 = m753;
m784 = m745;
m793 = m754;
goto tail56;
}
tail42:;
{
f32 v215 = At<f32>((void*)m374, 0x224);
u64 m775;
if (!(v215 > 1.0f)) {
m775 = m575;
} else {
u64 v216 = self->mUnk08;
u32 v217 = (u32)At<u8>((void*)v216, 0x120);
u64 m766;
if (v217 == 0) {
m766 = m575;
} else {
u64 r45 = Fn_7100323E18(m374, a1);
m766 = r45;
}
m775 = m766;
}
m792 = (u64)(u64)G_7101825338;
m784 = m775;
m793 = (u64)(u64)(loc40 + 0x38);
}
tail56:;
u32 m801;
u32 t132 = __atomic_sub_fetch((u32*)((u8*)m792 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m801 = t132;
u64 m806;
if ((s32)m801 <= (s32)0x0u) {
u64 v218 = At<u64>((void*)m792, 0x0);
u64 v219 = At<u64>((void*)v218, 0x8);
u64 r46 = ((u64 (*)(u64, f32, f32))v219)(m792, JUNK_S(0), JUNK_S(1));
m806 = r46;
} else {
m806 = m784;
}
u64 v220 = At<u64>(loc40, 0x440);
u64 v221 = (u64)(s32)At<u32>(loc40, 0x438);
u64 m846;
u64 m839;
if ((u32)v221 != 0) {
u64 t135 = (u64)&((Stride<16>*)(v220))[v221];
u64 m830;
u64 l10 = m806;
u64 l11 = v220;
for (;;) {
u64 v222 = At<u64>((void*)l11, 0x8);
u32 m816;
u32 t137 = __atomic_sub_fetch((u32*)((u8*)v222 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m816 = t137;
u64 m821;
if ((s32)m816 <= (s32)0x0u) {
u64 v223 = At<u64>((void*)l11, 0x8);
u64 v224 = At<u64>((void*)v223, 0x0);
u64 v225 = At<u64>((void*)v224, 0x8);
u64 r47 = ((u64 (*)(u64, f32, f32))v225)(v223, JUNK_S(0), JUNK_S(1));
m821 = r47;
} else {
m821 = l10;
}
if ((u64)((u64)l11 + 0x10) != t135) {
u64 nl10 = m821;
u64 nl11 = (u64)((u64)l11 + 0x10);
l10 = nl10;
l11 = nl11;
continue;
} else {
m830 = m821;
break;
}
}
u64 v226 = At<u64>(loc40, 0x440);
m846 = v226;
m839 = m830;
} else {
m846 = v220;
m839 = m806;
}
u64 m867;
if (m846 != 0) {
u64 v227 = At<u64>(G_710182C348, 0x10);
u64 v228 = At<u64>(G_710182C348, 0);
u64 t140 = (u64)(m846 - v228);
u64 t141 = (u64)(t140 >> 17);
u64 t142 = (u64)(t141 & 0x7FFFFFFFFFF8ull);
u64 t143 = (u64)((u8*)v227) + t142;
u64 v229 = At<u64>((void*)t143, 0x0);
u64 v230 = At<u64>(G_710182C368, 0);
u64 t144 = (u64)((v229 == 0x0ull) ? v230 : v229);
u64 m854;
if (t144 == 0) {
m854 = t144;
} else {
u64 v231 = At<u64>((void*)t144, 0x0);
u64 v232 = At<u64>((void*)v231, 0x30);
u64 r48 = ((u64 (*)(u64, u64, f32, f32))v232)(t144, m846, JUNK_S(0), JUNK_S(1));
m854 = r48;
}
m867 = m854;
} else {
m867 = m839;
}
u32 v233 = At<u32>(loc40, 0x30);
u64 m902;
if ((s32)v233 < (s32)0x1u) {
m902 = m867;
} else {
u64 m892;
u64 l12 = m867;
u64 l13 = 0x0;
for (;;) {
u64 t145 = (u64)&((Stride<16>*)(m793))[l13];
u64 v234 = At<u64>((void*)t145, 0x8);
u32 m876;
u32 t147 = __atomic_sub_fetch((u32*)((u8*)v234 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m876 = t147;
u64 m882;
if ((s32)m876 <= (s32)0x0u) {
u64 v235 = At<u64>((void*)t145, 0x8);
u64 v236 = At<u64>((void*)v235, 0x0);
u64 v237 = At<u64>((void*)v236, 0x8);
u64 r49 = ((u64 (*)(u64, f32, f32))v237)(v235, JUNK_S(0), JUNK_S(1));
m882 = r49;
} else {
m882 = l12;
}
u64 v238 = (u64)(s32)At<u32>(loc40, 0x30);
if ((s64)(u64)((u64)l13 + 0x1) < (s64)v238) {
u64 nl12 = m882;
u64 nl13 = (u64)((u64)l13 + 0x1);
l12 = nl12;
l13 = nl13;
continue;
} else {
m892 = m882;
break;
}
}
m902 = m892;
}
u64 v239 = At<u64>(loc40, 0x4D8);
u32 m913;
u32 t151 = __atomic_sub_fetch((u32*)((u8*)v239 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m913 = t151;
u64 m918;
if ((s32)m913 <= (s32)0x0u) {
u64 v240 = At<u64>(loc40, 0x4D8);
u64 v241 = At<u64>((void*)v240, 0x0);
u64 v242 = At<u64>((void*)v241, 0x8);
u64 r50 = ((u64 (*)(u64, f32, f32))v242)(v240, JUNK_S(0), JUNK_S(1));
m918 = r50;
} else {
m918 = m902;
}
m1134 = m918;
goto tail57;
}
tail41:;
{
u32 v243 = At<u32>((void*)r26, 0x1B0);
u64 m1111;
if ((s32)v243 < (s32)0x1u) {
m1111 = r26;
} else {
u64 v244 = self->mUnk08;
u64 m1089;
u64 l14 = 0x0;
for (;;) {
u64 v245 = At<u64>((void*)r26, 0x1B8);
u64 t154 = (u64)&((u64*)(v245))[l14];
u64 v246 = At<u64>((void*)t154, 0x0);
u64 v247 = At<u64>((void*)v246, 0x0);
u64 v248 = At<u64>((void*)v247, 0x18);
Pair2 p51 = ((Pair2 (*)(u64))v248)(v246);
u64 r51 = p51.x;
u64 y51 = p51.y;
u32 v249 = At<u32>((void*)r51, 0x0);
u32 v250 = At<u32>((void*)v244, 0x54);
if (v249 == v250) {
u64 v251 = At<u64>((void*)r26, 0x1B8);
u64 t155 = (u64)&((u64*)(v251))[l14];
u64 v252 = At<u64>((void*)t155, 0x0);
if (v252 == 0) {
m1089 = r51;
break;
} else {
f32 v253 = At<f32>((void*)v84, 0x3C);
f32 v254 = At<f32>((void*)v84, 0x40);
f32 v255 = At<f32>((void*)v84, 0x44);
At<u32>(loc40, 0x28) = 0x0;
u32 v256 = At<u32>((void*)v89, 0x10);
f32 m940;
f32 m939;
f32 m938;
u64 m933;
u64 m944;
if ((u32)(v256 + 0x1u) == 0) {
m933 = y51;
goto tail58;
}
{
u64 v257 = At<u64>((void*)v89, 0x0);
u64 v258 = (u64)(s32)At<u32>((void*)v257, 0x0);
u64 v259 = At<u64>((void*)v257, 0x8);
u64 t156 = (u64)(v258 << 3);
u8* e15 = (u8*)((u64)((u8*)v259 + (t156)));
if ((u8*)v259 == e15) {
m933 = y51;
goto tail58;
}
f32 m930;
f32 m929;
f32 m928;
u64 m932;
u8* l16 = (u8*)(v259);
for (;;) {
u64 v260 = At<u64>(l16, 0x0);
u64 t157 = (u64)((u8*)v260) + 0x23624ull;
u32 v261 = At<u32>((void*)t157, 0x0);
if (v261 == v256) {
u64 v262 = At<u64>(loc8, 0x28);
Pair2 p52 = Fn_710019FB2C(v89, v260, v262, (loc40 + 0x28), G_7101827684, 0x1, 0x0, 0.0f);
u64 r52 = p52.x;
u64 y52 = p52.y;
f32 v263 = At<f32>(loc40, 0x28);
f32 t158 = ((u32)r52 == 0x0u) ? v263 : 0.0f;
f32 v264 = At<f32>((void*)v84, 0x3C);
f32 v265 = At<f32>((void*)v84, 0x44);
m930 = v264;
m929 = v265;
m928 = t158;
m932 = y52;
break;
} else {
u8* nl16 = l16 + 0x8;
if (nl16 != e15) {
l16 = nl16;
continue;
} else {
m933 = v260;
goto tail58;
}
}
}
m940 = m930;
m939 = m929;
m938 = m928;
m944 = m932;
goto tail60;
}
tail58:;
{
m940 = v253;
m939 = v255;
m938 = 0.0f;
m944 = m933;
}
tail60:;
u64 v266 = At<u64>((void*)m374, 0x20);
f32 v267 = At<f32>(self, 0x94);
f32 t160 = m940 - v267;
f32 v268 = At<f32>(G_71013BE528, 0);
u64 v269 = At<u64>((void*)v266, 0x38);
f32 v270 = At<f32>(self, 0x9C);
f32 v271 = At<f32>((void*)v269, 0x28);
f32 t161 = m939 - v270;
f32 v272 = At<f32>((void*)v269, 0x8);
f32 t162 = -(t161 * v271);
f32 t163 = __builtin_elementwise_fma(-(t160), v272, t162);
f32 t164 = t163 * t163;
f32 t165 = -(t163 * t163);
f32 t166 = (t163 >= 0.0f) ? t164 : t165;
f32 t167 = t161 * t161;
f32 t168 = __builtin_elementwise_fma(t160, t160, t167);
f32 t169 = t168 * v268;
f32 t170 = v271 * v271;
f32 t171 = __builtin_elementwise_fma(v272, v272, t170);
f32 t172 = t169 * t171;
v4f m950;
f32 m951;
if (!(t166 > t172)) {
f32 v273 = At<f32>((void*)v269, 0x18);
v4f t173 = vsetq_lane_f32(v273, vsetq_lane_f32(v272, vdupq_n_f32(0), 0), 1);
m950 = t173;
m951 = v271;
} else {
v4f t174 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t160, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
m950 = t174;
m951 = t161;
}
u32 t175 = __builtin_bit_cast(u32, vgetq_lane_f32(m950, 0));
v4f m975;
f32 m974;
if ((u32)(0x7F800000u & (u32)~t175) == 0) {
m975 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m974 = 1.0f;
} else {
f32 t176 = vgetq_lane_f32(m950, 1);
u32 t177 = __builtin_bit_cast(u32, t176);
v4f m967;
f32 m966;
if ((u32)(0x7F800000u & (u32)~t177) == 0) {
m967 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m966 = 1.0f;
} else {
u32 t178 = __builtin_bit_cast(u32, m951);
v4f m961;
f32 m960;
if ((u32)(0x7F800000u & (u32)~t178) == 0) {
m961 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m960 = 1.0f;
} else {
f32 t179 = t176 * t176;
f32 t180 = __builtin_elementwise_fma(vgetq_lane_f32(m950, 0), vgetq_lane_f32(m950, 0), t179);
f32 v274 = At<f32>(G_71013BE960, 0);
f32 t181 = __builtin_elementwise_fma(m951, m951, t180);
v4f m955;
f32 m954;
if (!(t181 >= v274)) {
m955 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m954 = 1.0f;
} else {
v4f t182 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m951, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t183 = vcombine_f32(vget_low_f32(vmulq_f32(m950, m950)), vdup_n_f32(0));
v4f t184 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t182), 0), vreinterpretq_u64_f32(m950), 1));
v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t182, t182)), vdup_n_f32(0));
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
m955 = t195;
m954 = t196;
}
m961 = m955;
m960 = m954;
}
m967 = m961;
m966 = m960;
}
m975 = m967;
m974 = m966;
}
f32 t197 = v254 - m938;
f32 v275 = At<f32>(self, 0x98);
u32 v276 = At<u32>((void*)v89, 0x10);
At<u32>(loc40, 0x28) = 0x0;
At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m975), 0);
At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m975), 1);
u64 m1019;
u64 m1023;
f32 m1011;
f32 m1015;
f32 m1016;
f32 m1017;
f32 m1012;
if ((u32)(v276 + 0x1u) == 0) {
m1019 = m944;
m1023 = (u64)((u64)self + 0x94);
m1011 = m938;
m1015 = t166;
m1016 = t172;
m1017 = t171;
m1012 = 0.0f;
} else {
u64 v277 = At<u64>((void*)v89, 0x0);
u64 v278 = (u64)(s32)At<u32>((void*)v277, 0x0);
u64 m1004;
u64 m1008;
f32 m996;
f32 m1000;
f32 m1001;
f32 m1002;
f32 m997;
if ((u32)v278 == 0) {
m1004 = m944;
m1008 = (u64)((u64)self + 0x94);
m996 = m938;
m1000 = t166;
m1001 = t172;
m1002 = t171;
m997 = 0.0f;
} else {
u64 v279 = At<u64>((void*)v277, 0x8);
u64 t198 = (u64)(v278 << 3);
u64 m989;
u64 m993;
f32 m981;
f32 m985;
f32 m986;
f32 m987;
f32 m982;
u64 l17 = t198;
u64 l18 = v279;
for (;;) {
u64 v280 = At<u64>((void*)l18, 0x0);
u64 t199 = (u64)((u8*)v280) + 0x23624ull;
u32 v281 = At<u32>((void*)t199, 0x0);
if (v281 == v276) {
Pair2 p53 = Fn_710019FB2C(v89, v280, (u64)((u64)self + 0x94), (loc40 + 0x28), G_7101827684, 0x1, 0x0, 0.0f);
u64 r53 = p53.x;
u64 y53 = p53.y;
f32 v282 = At<f32>(loc40, 0x28);
f32 t200 = ((u32)r53 == 0x0u) ? v282 : 0.0f;
m989 = y53;
m993 = JUNK_X(2);
m981 = v282;
m985 = JUNK_S(5);
m986 = JUNK_S(6);
m987 = JUNK_S(7);
m982 = t200;
break;
} else {
u64 t201 = (u64)(l17 - 0x8ull);
if (l17 != 0x8ull) {
u64 nl17 = t201;
u64 nl18 = (u64)((u64)l18 + 0x8);
l17 = nl17;
l18 = nl18;
continue;
} else {
m989 = v280;
m993 = (u64)((u64)self + 0x94);
m981 = m938;
m985 = t166;
m986 = t172;
m987 = t171;
m982 = 0.0f;
break;
}
}
}
m1004 = m989;
m1008 = m993;
m996 = m981;
m1000 = m985;
m1001 = m986;
m1002 = m987;
m997 = m982;
}
m1019 = m1004;
m1023 = m1008;
m1011 = m996;
m1015 = m1000;
m1016 = m1001;
m1017 = m1002;
m1012 = m997;
}
u32 v283 = self->mUnkE8;
u64 t202 = (u64)((u64)v283 & 0x1FFFFull);
u64 t204 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t202];
u64 v284 = At<u64>((void*)t204, 0x0);
u64 v285 = At<u64>((void*)v284, 0x0);
u64 v286 = At<u64>((void*)v285, 0x10);
((void (*)(u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v286)(v284, m1019, m1023, m1011, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m1015, m1016, m1017);
u64 v287 = At<u64>(loc8, 0x18);
u64 v288 = At<u64>(loc8, 0x20);
At<u8>(loc40, 0x34) = 0x1;
At<f32>(loc40, 0x28) = v253;
At<f32>(loc40, 0x2C) = t197;
At<f32>(loc40, 0x30) = v255;
At<u8>(loc40, 0x47C) = 0x1;
At<f32>(loc40, 0x478) = m974;
At<u64>(loc40, 0x470) = v287;
u64 r55 = Fn_71002A2490(v252, a1, self, v284, (loc40 + 0x28), (loc40 + 0x470));
u32 v289 = At<u32>((void*)v252, 0x18);
if ((s32)v289 < (s32)0x1u) {
m1089 = r55;
break;
} else {
f32 t205 = v275 - m1012;
f32 v290 = At<f32>(G_71013BE960, 0);
u64 m1069;
v4f l19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
u64 l20 = 0x0;
u64 l21 = 0x0;
u64 l22 = (u64)v289;
for (;;) {
u64 v291 = At<u64>((void*)v252, 0x20);
u64 t206 = (u64)(v291 + l20);
f32 v292 = At<f32>((void*)t206, 0x0);
f32 t207 = v292 - v267;
f32 v293 = At<f32>((void*)t206, 0x8);
u32 t208 = __builtin_bit_cast(u32, t207);
f32 t209 = v293 - v270;
u32 t210 = (u32)(0x7F800000u & ~ t208);
v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t207, vdupq_n_f32(0), 0), 0), l19, 0);
u32 t212 = __builtin_bit_cast(u32, t209);
u32 t213 = (u32)(0x7F800000u & ~ t212);
if ((t210 != 0x0u) ? t213 == 0x0u : 1) {
goto tail61;
} else {
f32 t214 = __builtin_elementwise_fma(t207, t207, 0.0f);
f32 t215 = __builtin_elementwise_fma(t209, t209, t214);
v4f m1028;
v4f m1026;
f32 m1027;
if (t215 >= v290) {
u32 v294 = (u32)At<u8>((void*)t206, 0x18);
v4f t216 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t209, vdupq_n_f32(0), 0), 0), l19, 0);
v4f t217 = vcombine_f32(vget_low_f32(vmulq_f32(t211, t211)), vdup_n_f32(0));
v4f t218 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t216), 0), vreinterpretq_u64_f32(t211), 1));
v4f t219 = vcombine_f32(vget_low_f32(vmulq_f32(t216, t216)), vdup_n_f32(0));
v4f t220 = vcombine_f32(vget_low_f32(vaddq_f32(t219, t217)), vdup_n_f32(0));
v4f t221 = vcombine_f32(vpadd_f32(vget_low_f32(t220), vget_low_f32(t220)), vdup_n_f32(0));
v4f t222 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t221)), vdup_n_f32(0));
v4f t223 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t222)), vdup_n_f32(0));
v4f t224 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t221, t223)), vdup_n_f32(0));
v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t222, t224)), vdup_n_f32(0));
v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t225)), vdup_n_f32(0));
v4f t227 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t221, t226)), vdup_n_f32(0));
v4f t228 = vcombine_f32(vget_low_f32(vmulq_f32(t225, t227)), vdup_n_f32(0));
v4f t229 = vmulxq_laneq_f32(t218, t228, 0);
v4f t230 = vcombine_f32(vget_low_f32(vmulq_f32(t221, t228)), vdup_n_f32(0));
f32 t231 = vgetq_lane_f32(t229, 2);
if (v294 == 0) {
m1028 = t230;
m1026 = t229;
m1027 = t231;
goto tail62;
} else {
if (vgetq_lane_f32(t230, 0) < 2.0f) {
goto tail64;
} else {
f32 t232 = vgetq_lane_f32(t230, 0) + -2.0f;
m1028 = vsetq_lane_f32(t232, vdupq_n_f32(0), 0);
m1026 = t229;
m1027 = t231;
goto tail62;
}
tail64:;
{
if ((s64)(u64)((u64)l21 + 0x1) < (s64)(u64)(s32)(u32)l22) {
u64 nl20 = (u64)((u64)l20 + 0x34);
u64 nl21 = (u64)((u64)l21 + 0x1);
l20 = nl20;
l21 = nl21;
continue;
} else {
m1069 = JUNK_X(0);
break;
}
}
}
} else {
goto tail61;
}
tail62:;
{
u64 v295 = self->mUnk08;
f32 v296 = At<f32>((void*)v295, 0x11C);
u64 m1046;
v4f m1040;
u64 m1042;
if (vgetq_lane_f32(m1028, 0) < v296) {
m1046 = l22;
m1040 = l19;
m1042 = JUNK_X(0);
goto tail67;
} else {
f32 t233 = vgetq_lane_f32(m1028, 0) - v296;
f32 v297 = At<f32>((void*)v295, 0x110);
At<u32>(loc40, 0x28) = 0x0;
u32 v298 = At<u32>((void*)m374, 0xBC);
f32 t234 = (t233 >= 0.0f) ? v296 : vgetq_lane_f32(m1028, 0);
f32 t235 = t234 * vgetq_lane_f32(m1026, 0);
f32 t236 = t234 * vgetq_lane_f32(m1026, 1);
f32 t237 = m1027 * t234;
f32 t238 = v267 + t235;
f32 t239 = t205 + t236;
f32 t240 = v270 + t237;
At<f32>(loc40, 0x470) = t238;
At<f32>(loc40, 0x474) = t239;
At<f32>(loc40, 0x478) = t240;
if ((u32)(v298 + 0x1u) == 0) {
goto tail68;
} else {
u64 t241 = (u64)((u64)v298 & 0x1FFFFull);
u64 t243 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t241];
u64 v299 = At<u64>((void*)t243, 0x0);
if (v299 == 0) {
goto tail68;
} else {
u32 v300 = At<u32>((void*)v299, 0x18);
if (v300 != v298) {
goto tail68;
} else {
u32 v301 = (u32)At<u8>((void*)v299, 0x1C);
u32 t244 = (u32)(v301 & 0x6u);
if (t244 != 0x2u) {
goto tail68;
} else {
u64 v302 = At<u64>((void*)v299, 0x0);
u64 v303 = At<u64>((void*)v302, 0x10);
u64 r56 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v303)(v299, t239, t240, t238, t235, t233);
if ((u32)r56 != 0x5BA03233u) {
goto tail68;
} else {
u64 v304 = (u64)(s32)At<u32>(loc40, 0x28);
u32 v305 = At<u32>((void*)m374, 0x18);
u64 t245 = (u64)&((f32*)((loc40 + 0x2C)))[v304];
At<u32>((void*)t245, 0x0) = v305;
u32 v306 = At<u32>(loc40, 0x28);
u32 t246 = (u32)(v306 + 0x1u);
At<u32>(loc40, 0x28) = t246;
u64 r57 = Fn_710030A084(v299, a1, (loc40 + 0x470), (loc40 + 0x28), v297);
if ((((u32)r57 >> 0) & 1) != 0) {
goto tail73;
} else {
goto tail68;
}
tail73:;
{
u32 v307 = At<u32>((void*)v252, 0x18);
m1046 = (u64)v307;
m1040 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1042 = r57;
goto tail67;
}
}
}
}
}
}
tail68:;
{
u64 v308 = At<u64>(loc8, 0x30);
if (v308 == 0) {
Fn_Init4EFF20(self, a1, (loc40 + 0x470), 0.0f, 0.0f, 0.0f, 0.0f);
u64 r59 = Fn_7100715E70(m374, a1);
m1069 = r59;
break;
} else {
u64 v309 = At<u64>(loc8, 0x28);
u64 v310 = At<u64>(loc8, 0x30);
u64 r60 = Fn_71002F3DC4(v310, a1, v309, (loc40 + 0x470), 0.0f, 0.0f);
if ((((u32)r60 >> 0) & 1) == 0) {
Fn_Init4EFF20(self, a1, (loc40 + 0x470), 0.0f, 0.0f, 0.0f, 0.0f);
u64 r62 = Fn_7100715E70(m374, a1);
m1069 = r62;
break;
} else {
u32 v311 = At<u32>((void*)v252, 0x18);
m1046 = (u64)v311;
m1040 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1042 = r60;
goto tail67;
}
}
}
}
tail67:;
{
if ((s64)(u64)((u64)l21 + 0x1) < (s64)(u64)(s32)(u32)m1046) {
v4f nl19 = m1040;
u64 nl20 = (u64)((u64)l20 + 0x34);
u64 nl21 = (u64)((u64)l21 + 0x1);
u64 nl22 = m1046;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m1069 = m1042;
break;
}
}
}
}
tail61:;
{
u32 v312 = (u32)At<u8>((void*)t206, 0x18);
u64 m1064;
v4f m1058;
u64 m1060;
if (v312 == 0) {
u64 v313 = self->mUnk08;
f32 v314 = At<f32>((void*)v313, 0x11C);
if (0.0f < v314) {
m1064 = l22;
m1058 = l19;
m1060 = JUNK_X(0);
goto tail78;
} else {
f32 t247 = 0.0f - v314;
f32 v315 = At<f32>((void*)v313, 0x110);
At<u32>(loc40, 0x28) = 0x0;
u32 v316 = At<u32>((void*)m374, 0xBC);
f32 t248 = (t247 >= 0.0f) ? v314 : 0.0f;
f32 t249 = t248 * vgetq_lane_f32(t211, 0);
f32 t250 = t248 * vgetq_lane_f32(t211, 1);
f32 t251 = t209 * t248;
f32 t252 = v267 + t249;
f32 t253 = t205 + t250;
f32 t254 = v270 + t251;
At<f32>(loc40, 0x470) = t252;
At<f32>(loc40, 0x474) = t253;
At<f32>(loc40, 0x478) = t254;
if ((u32)(v316 + 0x1u) == 0) {
goto tail80;
} else {
u64 t255 = (u64)((u64)v316 & 0x1FFFFull);
u64 t257 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t255];
u64 v317 = At<u64>((void*)t257, 0x0);
if (v317 == 0) {
goto tail80;
} else {
u32 v318 = At<u32>((void*)v317, 0x18);
if (v318 != v316) {
goto tail80;
} else {
u32 v319 = (u32)At<u8>((void*)v317, 0x1C);
u32 t258 = (u32)(v319 & 0x6u);
if (t258 != 0x2u) {
goto tail80;
} else {
u64 v320 = At<u64>((void*)v317, 0x0);
u64 v321 = At<u64>((void*)v320, 0x10);
u64 r63 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v321)(v317, t253, t254, t252, t249, t247);
if ((u32)r63 != 0x5BA03233u) {
goto tail80;
} else {
u64 v322 = (u64)(s32)At<u32>(loc40, 0x28);
u32 v323 = At<u32>((void*)m374, 0x18);
u64 t259 = (u64)&((f32*)((loc40 + 0x2C)))[v322];
At<u32>((void*)t259, 0x0) = v323;
u32 v324 = At<u32>(loc40, 0x28);
u32 t260 = (u32)(v324 + 0x1u);
At<u32>(loc40, 0x28) = t260;
u64 r64 = Fn_710030A084(v317, a1, (loc40 + 0x470), (loc40 + 0x28), v315);
if ((((u32)r64 >> 0) & 1) != 0) {
goto tail85;
} else {
goto tail80;
}
tail85:;
{
u32 v325 = At<u32>((void*)v252, 0x18);
m1064 = (u64)v325;
m1058 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1060 = r64;
goto tail78;
}
}
}
}
}
}
tail80:;
{
u64 v326 = At<u64>(loc8, 0x30);
if (v326 == 0) {
Fn_Init4EFF20(self, a1, (loc40 + 0x470), 0.0f, 0.0f, 0.0f, 0.0f);
u64 r66 = Fn_7100715E70(m374, a1);
m1069 = r66;
break;
} else {
u64 v327 = At<u64>(loc8, 0x28);
u64 v328 = At<u64>(loc8, 0x30);
u64 r67 = Fn_71002F3DC4(v328, a1, v327, (loc40 + 0x470), 0.0f, 0.0f);
if ((((u32)r67 >> 0) & 1) == 0) {
Fn_Init4EFF20(self, a1, (loc40 + 0x470), 0.0f, 0.0f, 0.0f, 0.0f);
u64 r69 = Fn_7100715E70(m374, a1);
m1069 = r69;
break;
} else {
u32 v329 = At<u32>((void*)v252, 0x18);
m1064 = (u64)v329;
m1058 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1060 = r67;
goto tail78;
}
}
}
}
} else {
m1064 = l22;
m1058 = l19;
m1060 = JUNK_X(0);
goto tail78;
}
tail78:;
{
if ((s64)(u64)((u64)l21 + 0x1) < (s64)(u64)(s32)(u32)m1064) {
v4f nl19 = m1058;
u64 nl20 = (u64)((u64)l20 + 0x34);
u64 nl21 = (u64)((u64)l21 + 0x1);
u64 nl22 = m1064;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m1069 = m1060;
break;
}
}
}
}
m1089 = m1069;
break;
}
}
} else {
u64 v330 = (u64)(s32)At<u32>((void*)r26, 0x1B0);
if ((s64)(u64)((u64)l14 + 0x1) < (s64)v330) {
l14 = (u64)((u64)l14 + 0x1);
continue;
} else {
m1089 = r51;
break;
}
}
}
m1111 = m1089;
}
m1134 = m1111;
}
tail57:;
u64 v331 = At<u64>(loc40, 0x8F8);
u64 v332 = (u64)(s32)At<u32>(loc40, 0x8F0);
u64 m1183;
u64 m1176;
u64 m1185;
if ((u32)v332 != 0) {
u64 v333 = At<u64>(loc8, 0x10);
u64 t261 = (u64)&((Stride<16>*)(v331))[v332];
u64 m1167;
u64 l23 = m1134;
u64 l24 = v331;
for (;;) {
u64 v334 = At<u64>((void*)l24, 0x8);
u32 m1153;
u32 t263 = __atomic_sub_fetch((u32*)((u8*)v334 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1153 = t263;
u64 m1158;
if ((s32)m1153 <= (s32)0x0u) {
u64 v335 = At<u64>((void*)l24, 0x8);
u64 v336 = At<u64>((void*)v335, 0x0);
u64 v337 = At<u64>((void*)v336, 0x8);
u64 r70 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v337)(v335, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
m1158 = r70;
} else {
m1158 = l23;
}
if ((u64)((u64)l24 + 0x10) != t261) {
u64 nl23 = m1158;
u64 nl24 = (u64)((u64)l24 + 0x10);
l23 = nl23;
l24 = nl24;
continue;
} else {
m1167 = m1158;
break;
}
}
u64 v338 = At<u64>(loc40, 0x8F8);
m1183 = v338;
m1176 = m1167;
m1185 = v333;
} else {
u64 v339 = At<u64>(loc8, 0x10);
m1183 = v331;
m1176 = m1134;
m1185 = v339;
}
u64 m1205;
if (m1183 != 0) {
u64 v340 = At<u64>(G_710182C348, 0x10);
u64 v341 = At<u64>(G_710182C348, 0);
u64 t266 = (u64)(m1183 - v341);
u64 t267 = (u64)(t266 >> 17);
u64 t268 = (u64)(t267 & 0x7FFFFFFFFFF8ull);
u64 t269 = (u64)((u8*)v340) + t268;
u64 v342 = At<u64>((void*)t269, 0x0);
u64 v343 = At<u64>(G_710182C368, 0);
u64 t270 = (u64)((v342 == 0x0ull) ? v343 : v342);
u64 m1192;
if (t270 == 0) {
m1192 = t270;
} else {
u64 v344 = At<u64>((void*)t270, 0x0);
u64 v345 = At<u64>((void*)v344, 0x30);
u64 r71 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v345)(t270, m1183, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
m1192 = r71;
}
m1205 = m1192;
} else {
m1205 = m1176;
}
u32 v346 = At<u32>(loc40, 0x4E8);
u64 m1240;
if ((s32)v346 < (s32)0x1u) {
m1240 = m1205;
} else {
u64 m1230;
u64 l25 = m1205;
u64 l26 = 0x0;
for (;;) {
u64 t271 = (u64)&((Stride<16>*)(m1185))[l26];
u64 v347 = At<u64>((void*)t271, 0x8);
u32 m1214;
u32 t273 = __atomic_sub_fetch((u32*)((u8*)v347 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1214 = t273;
u64 m1220;
if ((s32)m1214 <= (s32)0x0u) {
u64 v348 = At<u64>((void*)t271, 0x8);
u64 v349 = At<u64>((void*)v348, 0x0);
u64 v350 = At<u64>((void*)v349, 0x8);
u64 r72 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v350)(v348, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
m1220 = r72;
} else {
m1220 = l25;
}
u64 v351 = (u64)(s32)At<u32>(loc40, 0x4E8);
if ((s64)(u64)((u64)l26 + 0x1) < (s64)v351) {
u64 nl25 = m1220;
u64 nl26 = (u64)((u64)l26 + 0x1);
l25 = nl25;
l26 = nl26;
continue;
} else {
m1230 = m1220;
break;
}
}
m1240 = m1230;
}
m1262 = m1240;
}
m1292 = m1262;
}
tail40:;
m1329 = m1292;
} else {
self->mUnkFC = 0x0;
At<u64>(self, 0xF4) = 0x5;
Floats4f r73 = Fn_RandomDelay4EFDCC(self, a1);
u64 xj73_0 = JUNK_X(0);
u64 v352 = self->mUnk08;
u32 v353 = (u32)At<u8>((void*)v352, 0x120);
u64 m1314;
if (v353 == 0) {
m1314 = xj73_0;
} else {
u64 r74 = Fn_7100323E18(m374, a1);
m1314 = r74;
}
m1329 = m1314;
}
m1359 = m1329;
}
m1390 = m1359;
}
return m1390;
}
