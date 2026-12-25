// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_71004AAD4C; gen_ctor counted 0 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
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
extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE640[] __asm__("g_71013BE640") __attribute__((aligned(8)));
extern u8 G_71013BE6D8[] __asm__("g_71013BE6D8") __attribute__((aligned(8)));
extern u8 G_71013BE790[] __asm__("g_71013BE790") __attribute__((aligned(8)));
extern u8 G_71013BE898[] __asm__("g_71013BE898") __attribute__((aligned(8)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE920[] __asm__("g_71013BE920") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9FC[] __asm__("g_71013BE9FC") __attribute__((aligned(4)));
extern u8 G_71013BEA60[] __asm__("g_71013BEA60") __attribute__((aligned(8)));
extern u8 G_71013BEB24[] __asm__("g_71013BEB24") __attribute__((aligned(4)));
extern u8 G_71013BEE48[] __asm__("g_71013BEE48") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BF460[] __asm__("g_71013BF460") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern const u64 G_71013C2E78 __asm__("g_71013C2E78");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D7084[] __asm__("g_71013D7084");
extern u8 G_71013D708C[] __asm__("g_71013D708C");
Floats4f Fn_710017316C(u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_710017316C");
Floats4f Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
Floats3f Fn_71004A9FB0(u64, u64, f32, f32, f32, f32) __asm__("Fn_71004A9FB0");
Floats3f Fn_71004AA2F8(u64, void*, void*) __asm__("Fn_71004AA2F8");
void Fn_71004AAD4C(u64, void*, void*, u64, void*, u64, u64, u64, f32, u64) __asm__("Fn_71004AAD4C");
Floats4f Fn_71004AB4DC(void*, u64, void*, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_71004AB4DC");
u64 Fn_71004ABFE0(u64, u64, u64, void*, void*, void*, u64, void*, f32) __asm__("Fn_71004ABFE0");
void Fn_71004ACEBC(void*, void*, void*, void*, void*, u64, void*) __asm__("Fn_71004ACEBC");
Floats4f Fn_710069F440(void*) __asm__("Fn_710069F440");
Result Fn_710080E770(u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_710080E770");
void Fn_BuildArcPolygon4AA0FC(u64, f32, f32, f32, f32) __asm__("_Z21BuildArcPolygon4AA0FCP16ArcPolygon4AA0FCffff");
u64 Fn_Get4AA3BC(u64, u64) __asm__("_Z9Get4AA3BCP9Obj4AA3BCm");
void Fn_Init4AA564(void*, u64, void*, void*, void*, void*) __asm__("_Z10Init4AA564P9Obj4AA564PhS1_S1_S1_S1_");
Floats3f Fn_Init4AD264(void*, u64, void*) __asm__("_Z10Init4AD264P9Obj4AD264mPh");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats4f Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_acosf(f32) __asm__("acosf");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj4A7928 {
u8 mPad0[0x58];
u32 mUnk58;  // 0x58
u8 mPad5C[0x4];
u64 mUnk60;  // 0x60
u8 mPad68[0x24];
u32 mUnk8C;  // 0x8C
u8 mPad90[0x10];
u32 mUnkA0;  // 0xA0
u8 mPadA4[0x4];
u64 mUnkA8;  // 0xA8
u8 mPadB0[0x24];
u32 mUnkD4;  // 0xD4
u8 mPadD8[0x10];
u32 mUnkE8;  // 0xE8
u8 mPadEC[0x4];
u64 mUnkF0;  // 0xF0
u8 mPadF8[0x24];
u32 mUnk11C;  // 0x11C
u8 mPad120[0x30];
f32 mUnk150;  // 0x150
f32 mUnk154;  // 0x154
f32 mUnk158;  // 0x158
u8 mPad15C[0x48];
f32 mUnk1A4;  // 0x1A4
f32 mUnk1A8;  // 0x1A8
f32 mUnk1AC;  // 0x1AC
};

Floats4f Fn_71004A7928(Obj4A7928* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71004A7928");

// 0x71004A7928
Floats4f Fn_71004A7928(Obj4A7928* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
alignas(16) u8 loc0[0xD0];
alignas(4) u8 locD4[0x18];
alignas(8) u8 locF0[0xC];
alignas(4) u8 locFC[0x4F4];
u32 v0 = At<u32>(a3, 0x0);
f32 m1236;
f32 m1237;
f32 m1238;
f32 m1239;
if ((u32)(v0 + 0x1u) == 0) {
m1236 = f0;
m1237 = f1;
m1238 = f2;
m1239 = f3;
} else {
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
At<void*>(loc0, 0x70) = (u8*)a1 + 0x570160;
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v1 = At<u64>((void*)t2, 0x0);
f32 m1200;
f32 m1201;
f32 m1208;
f32 m1209;
if (v1 == 0) {
m1200 = f0;
m1201 = f1;
m1208 = f2;
m1209 = f3;
} else {
u32 v2 = At<u32>((void*)v1, 0x18);
f32 m1164;
f32 m1165;
f32 m1172;
f32 m1173;
if (v2 != v0) {
m1164 = f0;
m1165 = f1;
m1172 = f2;
m1173 = f3;
} else {
u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
u32 t3 = (u32)(v3 & 0x6u);
f32 m1128;
f32 m1129;
f32 m1136;
f32 m1137;
if (t3 != 0x2u) {
m1128 = f0;
m1129 = f1;
m1136 = f2;
m1137 = f3;
} else {
u64 v4 = At<u64>((void*)v1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x18);
u64 r0 = ((u64 (*)(u64))v5)(v1);
if (!((u32)r0 != 0x7AA90231u)) {
Floats3f r1 = Fn_71004A9FB0((u64)(u64)a1, v1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 v6 = (u64)(s32)At<u32>(a2, 0x1D0);
At<f32>(locFC, 0x4A0) = r1.f0;
At<f32>(locFC, 0x4A4) = r1.f1;
At<f32>(locFC, 0x4A8) = r1.f2;
f32 m13;
if ((u32)v6 == 0) {
m13 = r1.f1;
} else {
u64 v7 = At<u64>(a2, 0x1D8);
u64 t4 = (u64)(v6 << 4);
f32 m2;
u64 l0 = v7;
u64 l1 = t4;
for (;;) {
u64 v8 = At<u64>((void*)l0, 0x0);
u32 v9 = At<u32>((void*)v8, 0x8);
if (v9 == 0xCu) {
u32 v10 = (u32)At<u8>((void*)v8, 0xAC);
if (v10 != 0) {
u64 v11 = At<u64>((void*)v8, 0x18);
if (v11 == 0) {
f32 v12 = At<f32>((void*)v8, 0xB0);  // cold
m2 = v12;  // cold
break;
} else {
u64 v13 = At<u64>((void*)v11, 0x0);
u64 v14 = At<u64>((void*)v13, 0x50);
f32 r2 = ((f32 (*)(u64))v14)(v11);
m2 = r2;
break;
}
} else {
m2 = r1.f1;
break;
}
} else {
u64 t5 = (u64)(l1 - 0x10ull);
if (l1 != 0x10ull) {
u64 nl0 = (u64)((u64)l0 + 0x10);
u64 nl1 = t5;
l0 = nl0;
l1 = nl1;
continue;
} else {
m2 = r1.f1;
break;
}
}
}
m13 = m2;
}
At<f32>(locFC, 0x494) = r1.f0;
At<f32>(locFC, 0x498) = m13;
At<f32>(locFC, 0x49C) = r1.f2;
u64 v15 = At<u64>((void*)v1, 0x0);
u64 v16 = At<u64>((void*)v15, 0xC8);
u64 r3 = ((u64 (*)(u64))v16)(v1);
u64 v17 = At<u64>((void*)v1, 0x20);
u64 v18 = At<u64>((void*)v17, 0xF0);
u64 v19 = (u64)(s32)At<u32>((void*)v17, 0xE8);
u64 m25;
u64 m31;
if ((u32)v19 == 0) {
m25 = v18;
goto tail0;
}
{
u64 t6 = (u64)(v19 << 2);
u64 l2 = v18;
u64 l3 = t6;
for (;;) {
u32 v20 = At<u32>((void*)l2, 0x0);
if (v20 == 0x21C57D2Bu) {
m25 = l2;
goto tail0;
} else {
u64 t7 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t7;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m31 = (u64)(u64)G_71013CE3C0;
goto tail1;
}
tail0:;
{
u64 t8 = (u64)&((f32*)(v18))[v19];
u64 m28;
if (m25 == t8) {
m28 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v21 = At<u64>((void*)v17, 0xB0);
u64 t9 = (u64)(m25 - v18);
u64 t10 = (u64)(v21 + t9);
m28 = t10;
}
m31 = m28;
}
tail1:;
f32 v22 = At<f32>((void*)r3, 0x30);
f32 v23 = At<f32>((void*)r3, 0x34);
f32 v24 = At<f32>((void*)r3, 0x38);
u32 v25 = At<u32>((void*)m31, 0x0);
u64 m67;
if ((u32)(v25 + 0x1u) == 0) {
goto tail2;
}
{
u64 v26 = At<u64>(loc0, 0x70);
u64 t11 = (u64)((u64)v25 & 0x1FFFFull);
u64 t13 = (u64)&((Elem10*)((u8*)v26))[t11];
u64 v27 = At<u64>((void*)t13, 0x0);
if (v27 == 0) {
goto tail2;
}
u32 v28 = At<u32>((void*)v27, 0x18);
if (v28 != v25) {
goto tail2;
}
u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
u32 t14 = (u32)(v29 & 0x6u);
if (t14 != 0x2u) {
goto tail2;
}
u64 v30 = At<u64>((void*)v27, 0x0);
u64 v31 = At<u64>((void*)v30, 0x10);
u64 r4 = ((u64 (*)(u64))v31)(v27);
if ((u32)r4 != 0x21C57D2Bu) {
goto tail2;
}
u64 v32 = At<u64>((void*)v27, 0x0);
u64 v33 = At<u64>((void*)v32, 0x10);
u64 r5 = ((u64 (*)(u64))v33)(v27);
if ((u32)r5 != 0x21C57D2Bu) {
goto tail2;
}
u64 v34 = At<u64>(a1, 0x6F02B8);
u64 m39;
if (v34 == 0) {
m39 = v34;
} else {
u32 v35 = At<u32>((void*)v27, 0x140);
if ((u32)(v35 + 0x1u) == 0) {
goto tail2;
}
u64 t15 = (u64)((u64)v35 & 0x7FFull);
u64 t16 = (u64)&((u64*)(v34 + 0x10))[t15];
u64 v36 = At<u64>((void*)t16, 0x0);
if (v36 == 0) {
goto tail2;
}
u32 v37 = At<u32>((void*)v36, 0x0);
if (v37 != v35) {
goto tail2;
}
u32 v38 = At<u32>((void*)v36, 0x138);
if ((u32)(v38 + 0x1u) == 0) {
goto tail2;
}
u64 t17 = (u64)((u64)v38 & 0x7FFull);
u64 t18 = (u64)&((u64*)(v34 + 0x10))[t17];
u64 v39 = At<u64>((void*)t18, 0x0);
if (v39 == 0) {
goto tail2;
}
u32 v40 = At<u32>((void*)v39, 0x0);
if (v40 != v38) {
goto tail2;
}
m39 = 0x1;
}
m67 = m39;
goto tail4;
}
tail2:;
{
m67 = 0x0;
}
tail4:;
f32 v41 = At<f32>(a3, 0x54);
At<u32>(loc0, 0x48) = (u32)m67;
f32 t19 = v22 + v41;
f32 v42 = At<f32>(a3, 0x64);
f32 v43 = At<f32>(a3, 0x74);
f32 t20 = v23 + v42;
f32 t21 = v24 + v43;
At<f32>(loc0, 0xA0) = t19;
At<f32>(locFC, 0x488) = t19;
At<f32>(locFC, 0x48C) = t20;
At<f32>(loc0, 0x7C) = t20;
At<f32>(locFC, 0x490) = t21;
void* m92;
if ((u32)m67 != 0) {
f32 v44 = self->mUnk1A4;
f32 t22 = v22 + v44;
f32 v45 = self->mUnk1A8;
f32 v46 = self->mUnk1AC;
f32 t23 = v23 + v45;
f32 t24 = v24 + v46;
u32 v47 = self->mUnk58;
self->mUnk1A4 = t22;
self->mUnk1A8 = t23;
self->mUnk1AC = t24;
self->mUnk150 = t22;
self->mUnk154 = t23;
self->mUnk158 = t24;
if (!(v47 == 0)) {
u64 v48 = self->mUnk60;
u64 l4 = v48;
for (;;) {
At<f32>((void*)l4, 0x28) = t23;
At<f32>((void*)l4, 0x2C) = t24;
At<f32>((void*)l4, 0x30) = t22;
At<f32>((void*)l4, 0x34) = t23;
At<f32>((void*)l4, 0x38) = t24;
At<f32>((void*)l4, 0x18) = t22;
At<f32>((void*)l4, 0x1C) = t23;
At<f32>((void*)l4, 0x20) = t24;
At<f32>((void*)l4, 0x24) = t22;
u64 v49 = self->mUnk60;
u64 v50 = (u64)(s32)self->mUnk58;
u64 t25 = (u64)(v49 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0x44u);
if ((u64)((u64)l4 + 0x44) != t25) {
l4 = (u64)((u64)l4 + 0x44);
continue;
} else {
break;
}
}
}
u32 v51 = self->mUnkA0;
self->mUnk8C = 0x0;
if (!(v51 == 0)) {
u64 v52 = self->mUnkA8;
u64 l5 = v52;
for (;;) {
At<f32>((void*)l5, 0x28) = t23;
At<f32>((void*)l5, 0x2C) = t24;
At<f32>((void*)l5, 0x30) = t22;
At<f32>((void*)l5, 0x34) = t23;
At<f32>((void*)l5, 0x38) = t24;
At<f32>((void*)l5, 0x18) = t22;
At<f32>((void*)l5, 0x1C) = t23;
At<f32>((void*)l5, 0x20) = t24;
At<f32>((void*)l5, 0x24) = t22;
u64 v53 = self->mUnkA8;
u64 v54 = (u64)(s32)self->mUnkA0;
u64 t26 = (u64)(v53 + (u64)(s64)(s32)(u32)v54 * (u64)(s64)(s32)0x44u);
if ((u64)((u64)l5 + 0x44) != t26) {
l5 = (u64)((u64)l5 + 0x44);
continue;
} else {
break;
}
}
}
u32 v55 = self->mUnkE8;
self->mUnkD4 = 0x0;
if (!(v55 == 0)) {
u64 v56 = self->mUnkF0;
u64 l6 = v56;
for (;;) {
At<f32>((void*)l6, 0x24) = t22;
At<f32>((void*)l6, 0x28) = t23;
At<f32>((void*)l6, 0x2C) = t24;
At<f32>((void*)l6, 0x30) = t22;
At<f32>((void*)l6, 0x34) = t23;
At<f32>((void*)l6, 0x38) = t24;
At<f32>((void*)l6, 0x18) = t22;
At<f32>((void*)l6, 0x1C) = t23;
At<f32>((void*)l6, 0x20) = t24;
u64 v57 = self->mUnkF0;
u64 v58 = (u64)(s32)self->mUnkE8;
u64 t27 = (u64)(v57 + (u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0x44u);
if ((u64)((u64)l6 + 0x44) != t27) {
l6 = (u64)((u64)l6 + 0x44);
continue;
} else {
break;
}
}
}
self->mUnk11C = 0x0;
m92 = self;
} else {
m92 = self;
}
u32 v59 = At<u32>((void*)m92, 0x58);
At<void*>(loc0, 0x58) = (u8*)m92 + 0x58;
u32 m100;
if ((s32)v59 < (s32)0x1u) {
m100 = 0x0;
} else {
u64 v60 = At<u64>((void*)m92, 0x60);
u32 m96;
u64 l7 = (u64)((u64)v60 + 0x3C);
u64 l8 = 0x0;
u64 l9 = (u64)v59;
for (;;) {
u32 v61 = At<u32>((void*)l7, 0x0);
u32 t28 = (u32)(((s32)v61 >= (s32)0x2u) ? (u32)l8 + 1 : (u32)l8);
u64 t29 = (u64)(l9 - 0x1ull);
if (l9 != 0x1ull) {
u64 nl7 = (u64)((u64)l7 + 0x44);
u64 nl8 = (u64)t28;
u64 nl9 = t29;
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
m96 = t28;
break;
}
}
m100 = m96;
}
u32 v62 = At<u32>((void*)m92, 0xA0);
At<void*>(loc0, 0x50) = (u8*)m92 + 0xA0;
At<u32>((void*)m92, 0x15C) = m100;
u32 m107;
if ((s32)v62 < (s32)0x1u) {
m107 = 0x0;
} else {
u64 v63 = At<u64>((void*)m92, 0xA8);
u32 m103;
u64 l10 = (u64)((u64)v63 + 0x3C);
u64 l11 = 0x0;
u64 l12 = (u64)v62;
for (;;) {
u32 v64 = At<u32>((void*)l10, 0x0);
u32 t30 = (u32)(((s32)v64 >= (s32)0x2u) ? (u32)l11 + 1 : (u32)l11);
u64 t31 = (u64)(l12 - 0x1ull);
if (l12 != 0x1ull) {
u64 nl10 = (u64)((u64)l10 + 0x44);
u64 nl11 = (u64)t30;
u64 nl12 = t31;
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
m103 = t30;
break;
}
}
m107 = m103;
}
u32 v65 = At<u32>((void*)m92, 0xE8);
At<void*>(loc0, 0x60) = (u8*)m92 + 0xE8;
At<u32>((void*)m92, 0x160) = m107;
u32 m114;
if ((s32)v65 < (s32)0x1u) {
m114 = 0x0;
} else {
u64 v66 = At<u64>((void*)m92, 0xF0);
u32 m110;
u64 l13 = (u64)((u64)v66 + 0x3C);
u64 l14 = 0x0;
u64 l15 = (u64)v65;
for (;;) {
u32 v67 = At<u32>((void*)l13, 0x0);
u32 t32 = (u32)(((s32)v67 >= (s32)0x2u) ? (u32)l14 + 1 : (u32)l14);
u64 t33 = (u64)(l15 - 0x1ull);
if (l15 != 0x1ull) {
u64 nl13 = (u64)((u64)l13 + 0x44);
u64 nl14 = (u64)t32;
u64 nl15 = t33;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m110 = t32;
break;
}
}
m114 = m110;
}
At<u32>((void*)m92, 0x164) = m114;
At<u64>(locFC, 0x44C) = 0x0;
At<u32>(locFC, 0x454) = 0x0;
Fn_memcpy((locFC + 0x458), (u64)(u64)G_71013C0168, 0x30);
f32 v68 = At<f32>(loc0, 0xA0);
v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 v69 = At<f32>(loc0, 0x7C);
At<void*>(loc0, 0x68) = a1;
At<void*>(loc0, 0x90) = (u8*)a1 + 0x6F0298;
At<u64>(loc0, 0xC0) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 0);
At<u64>(loc0, 0xC8) = vgetq_lane_u64(vreinterpretq_u64_f32(t34), 1);
f32 t35 = v68 - r1.f0;
f32 t36 = v69 - m13;
u32 t37 = __builtin_bit_cast(u32, t35);
f32 m125;
f32 m127;
f32 m128;
f32 m126;
if ((u32)(0x7F800000u & (u32)~t37) == 0) {
goto tail5;  // warm 1
}
{
f32 t38 = t21 - r1.f2;
u32 t39 = __builtin_bit_cast(u32, t38);
if ((u32)(0x7F800000u & (u32)~t39) == 0) {
goto tail5;  // warm 1
}
f32 v70 = At<f32>(G_71013BE960, 0);
f32 t40 = __builtin_elementwise_fma(t35, t35, 0.0f);
f32 t41 = __builtin_elementwise_fma(t38, t38, t40);
if (!(t41 >= v70)) {
goto tail5;  // warm 1
}
f32 t42 = t35 * t35;
f32 t43 = __builtin_elementwise_fma(t38, t38, t42);
f32 m116;
if (!(t43 > 0.0f)) {
m116 = 0.0f;
} else {
u64 v71 = At<u64>(loc0, 0xC0);
u64 v72 = At<u64>(loc0, 0xC8);
f64 v73 = At<f64>(G_71013BF2E0, 0);
v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v71), vcreate_u64(v72))), 0);
v4f t45 = vcombine_f32(vget_low_f32(vmaxq_f32(t44, vreinterpretq_f32_f64(vsetq_lane_f64(v73, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
f32 t53 = t43 * vgetq_lane_f32(t52, 0);
m116 = t53;
}
At<f32>(locFC, 0x44C) = m116;
m125 = t35;
m127 = t38;
m128 = 0.0f;
m126 = m116;
goto tail7;
}
tail5:;
{
f32 v74 = At<f32>((void*)r3, 0xDC);
f32 v75 = At<f32>((void*)r3, 0xE0);
f32 t54 = -(v75);
f32 v76 = At<f32>((void*)r3, 0xE4);
f32 t55 = -(v74);
f32 t56 = -(v76);
m125 = t55;
m127 = t56;
m128 = t54;
m126 = 0.0f;
}
tail7:;
f32 v77 = At<f32>(loc0, 0x7C);
f32 t57 = r1.f0 + m125;
f32 t58 = r1.f2 + m127;
f32 v78 = At<f32>(loc0, 0xA0);
At<f32>(locFC, 0x48) = t21;
f32 t59 = v77 - t36;
f32 t60 = m13 + m128;
At<f32>(locFC, 0x40) = v78;
At<f32>(locFC, 0x244) = t57;
At<f32>(locFC, 0x24C) = t58;
At<f32>(locFC, 0x44) = t59;
At<f32>(locFC, 0x248) = t60;
new ((locFC + 0x458)) Result(Fn_LookAt12CDEC((locFC + 0x494), (locFC + 0x244), G_71013BFA88, 1.9073486328125e-06f));
f32 v79 = At<f32>(locFC, 0x494);
f32 t61 = v78 - v79;
u32 t62 = __builtin_bit_cast(u32, t61);
f32 m160;
if ((u32)(0x7F800000u & (u32)~t62) == 0) {
m160 = JUNK_S(4);
} else {
f32 v80 = At<f32>(locFC, 0x498);
f32 t63 = t59 - v80;
u32 t64 = __builtin_bit_cast(u32, t63);
f32 m152;
if ((u32)(0x7F800000u & (u32)~t64) == 0) {
m152 = JUNK_S(4);
} else {
f32 v81 = At<f32>(locFC, 0x49C);
f32 t65 = t21 - v81;
u32 t66 = __builtin_bit_cast(u32, t65);
f32 m144;
if ((u32)(0x7F800000u & (u32)~t66) == 0) {
m144 = JUNK_S(4);
} else {
f32 t67 = t63 * t63;
f32 t68 = __builtin_elementwise_fma(t61, t61, t67);
f32 v82 = At<f32>(G_71013BE960, 0);
f32 t69 = __builtin_elementwise_fma(t65, t65, t68);
f32 m136;
if (!(t69 >= v82)) {
m136 = t67;
} else {
new ((locFC + 0x244)) Result(Fn_LookAt12CDEC((locFC + 0x494), (locFC + 0x40), G_71013BFA88, 1.9073486328125e-06f));
Fn_memcpy((locFC + 0x458), (u64)(u64)(locFC + 0x244), 0x30);
m136 = JUNK_S(4);
}
m144 = m136;
}
m152 = m144;
}
m160 = m152;
}
f32 v83 = At<f32>((void*)r3, 0x100);
u64 v84 = At<u64>((void*)m92, 0x178);
f32 t70 = v83 / 20.0f;
f32 t71 = 0.0f - t70;
f32 t72 = (t71 >= 0.0f) ? 0.0f : t70;
f32 t73 = t72 + -1.0f;
f32 t74 = (t73 >= 0.0f) ? 1.0f : t72;
At<f32>(locFC, 0x454) = t74;
f32 t75 = t74 + 3.0f;
u64 v85 = At<u64>((void*)v84, 0x0);
u64 v86 = At<u64>((void*)v85, 0x38);
((void (*)(u64, f32, f32, f32, f32, f32))v86)(v84, 0.0f, t73, t71, JUNK_S(3), m160);
u64 v87 = At<u64>((void*)m92, 0x178);
f32 v88 = At<f32>((void*)m92, 0x190);
u64 v89 = At<u64>((void*)v87, 0x0);
u64 v90 = At<u64>((void*)v89, 0x30);
((void (*)(u64, f32))v90)(v87, v88);
u64 v91 = At<u64>((void*)m92, 0x178);
f32 t76 = t75 * f0;
u64 v92 = At<u64>((void*)v91, 0x0);
u64 v93 = At<u64>((void*)v92, 0x20);
f32 r12 = ((f32 (*)(u64, f32))v93)(v91, t76);
At<f32>(locFC, 0x450) = r12;
f32 v94 = At<f32>(locFC, 0x494);
f32 v95 = At<f32>(locFC, 0x488);
f32 t77 = v94 - v95;
u32 t78 = __builtin_bit_cast(u32, t77);
At<u64>(loc0, 0x30) = 0x0;
At<u64>(loc0, 0x38) = 0x0;
if (!((u32)(0x7F800000u & (u32)~t78) == 0)) {
f32 v96 = At<f32>(locFC, 0x49C);
f32 v97 = At<f32>(locFC, 0x490);
f32 t79 = v96 - v97;
u32 t80 = __builtin_bit_cast(u32, t79);
if (!((u32)(0x7F800000u & (u32)~t80) == 0)) {
f32 v98 = At<f32>(G_71013BE960, 0);
f32 t81 = __builtin_elementwise_fma(t77, t77, 0.0f);
f32 t82 = __builtin_elementwise_fma(t79, t79, t81);
if (!(!(t82 >= v98))) {
v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t84 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
v4f t86 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0), vreinterpretq_u64_f32(t83), 1));
v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
v4f t88 = vcombine_f32(vget_low_f32(vaddq_f32(t87, t85)), vdup_n_f32(0));
v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
v4f t90 = vcombine_f32(vrsqrte_f32(vget_low_f32(t89)), vdup_n_f32(0));
v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t94)), vdup_n_f32(0));
v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
v4f t97 = vmulxq_laneq_f32(t86, t96, 0);
f32 v99 = At<f32>((void*)r3, 0xA0);
f32 v100 = At<f32>((void*)r3, 0xA4);
f32 t98 = v100 * vgetq_lane_f32(t97, 1);
f32 t99 = __builtin_elementwise_fma(v99, vgetq_lane_f32(t97, 0), t98);
f32 v101 = At<f32>((void*)r3, 0xA8);
f32 t100 = __builtin_elementwise_fma(v101, vgetq_lane_f32(t97, 2), t99);
f32 t101 = -1.0f - t100;
f32 t102 = (t101 >= 0.0f) ? -1.0f : t100;
f32 t103 = t102 + -1.0f;
f32 t104 = (t103 >= 0.0f) ? 1.0f : t102;
f32 r13 = Fn_acosf(t104);
f32 t105 = __builtin_fabsf(r13);
f32 v102 = At<f32>(G_71013BEB24, 0);
if (t105 > v102) {
f32 v103 = At<f32>((void*)m92, 0x190);
f32 v104 = At<f32>((void*)m92, 0x194);
f32 t106 = v104 - v103;
u64 v105 = At<u64>((void*)m92, 0x178);
u64 v106 = At<u64>((void*)v105, 0x0);
u64 v107 = At<u64>((void*)v106, 0x38);
f32 t107 = __builtin_elementwise_fma(t106, t74, v103);
((void (*)(u64, f32, f32))v107)(v105, m126, t106);
u64 v108 = At<u64>((void*)m92, 0x178);
u64 v109 = At<u64>((void*)v108, 0x0);
u64 v110 = At<u64>((void*)v109, 0x30);
((void (*)(u64, f32))v110)(v108, t107);
u64 v111 = At<u64>((void*)m92, 0x178);
f32 t108 = f0 * 3.0f;
u64 v112 = At<u64>((void*)v111, 0x0);
u64 v113 = At<u64>((void*)v112, 0x20);
f32 r16 = ((f32 (*)(u64, f32))v113)(v111, t108);
At<f32>(locFC, 0x450) = r16;
}
}
}
}
u64 v114 = At<u64>(loc0, 0x90);
u64 v115 = At<u64>(G_71013C2E70, 0);
u64 v116 = G_71013C2E78;
u32 v117 = At<u32>(G_71013C2E70, 0x10);
At<u32>(locFC, 0x254) = v117;
u64 v118 = At<u64>(loc0, 0x60);
u64 v119 = At<u64>(loc0, 0x68);
u32 v120 = At<u32>((void*)v118, 0x0);
At<u64>(locFC, 0x244) = v115;
At<u64>(locFC, 0x24C) = v116;
f64 m207;
v4f m205;
v4f m206;
if ((s32)v120 < (s32)0x1u) {
v4f t109 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
u64 v121 = At<u64>(G_71013BE160, 0);
u64 v122 = At<u64>(G_71013BE160, 0x8);
f64 v123 = At<f64>(G_71013BF460, 0);
m207 = v123;
m205 = t109;
m206 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v121), vcreate_u64(v122)));
} else {
v4f t110 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
u64 v124 = At<u64>((void*)m92, 0xF0);
u64 t111 = (u64)((u64)(u64)((locFC + 0x244)) | 0x8ull);
u32 m203;
v4f m199;
v4f l16 = t110;
u64 l17 = 0xD368D4A5;
u64 l18 = (u64)v120;
u64 l19 = (u64)((u64)v124 + 0x38);
for (;;) {
u64 t112 = (u64)(l18 - 0x1ull);
f64 t113 = __builtin_bit_cast(f64, (u64)(u32)l17);
v4f t114 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t113, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l16), 1));
f64 v125 = At<f64>((void*)l19, -0x8);
u32 v126 = At<u32>((void*)l19, 0x0);
f64 t115 = __builtin_bit_cast(f64, (u64)v126);
v4f t116 = vcombine_f32(vget_low_f32(vmaxq_f32(l16, vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t117 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t115, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v125, vdupq_n_f64(0), 0))), 1));
u64 v127 = At<u64>(locFC, 0x244);
u64 v128 = At<u64>(locFC, 0x24C);
At<f64>(locFC, 0x250) = vgetq_lane_f64(vreinterpretq_f64_f32(t116), 0);
v4f t118 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v127), vcreate_u64(v128))), t117);
v4f t119 = vmaxq_f32(t114, t117);
At<f64>(locFC, 0x244) = vgetq_lane_f64(vreinterpretq_f64_f32(t118), 0);
u32 t120 = __builtin_bit_cast(u32, vgetq_lane_f32(t119, 2));
At<f32>((void*)t111, 0x0) = vgetq_lane_f32(t118, 2);
if (l18 != 0x1ull) {
v4f nl16 = t116;
u64 nl17 = (u64)t120;
u64 nl18 = t112;
u64 nl19 = (u64)((u64)l19 + 0x44);
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
continue;
} else {
m203 = t120;
m199 = t116;
break;
}
}
u64 v129 = At<u64>(locFC, 0x244);
u64 v130 = At<u64>(locFC, 0x24C);
f64 t121 = __builtin_bit_cast(f64, (u64)m203);
m207 = t121;
m205 = m199;
m206 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v129), vcreate_u64(v130)));
}
u32 v131 = At<u32>((void*)m92, 0x118);
v4f t122 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m207, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m205), 1));
f64 v132 = At<f64>((void*)m92, 0x110);
f64 t123 = __builtin_bit_cast(f64, (u64)v131);
u64 t124 = (u64)((u64)(u64)((locFC + 0x244)) | 0x8ull);
v4f t125 = vcombine_f32(vget_low_f32(vmaxq_f32(m205, vreinterpretq_f32_f64(vsetq_lane_f64(v132, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
At<f64>(locFC, 0x250) = vgetq_lane_f64(vreinterpretq_f64_f32(t125), 0);
v4f t126 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t123, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v132, vdupq_n_f64(0), 0))), 1));
v4f t127 = vminq_f32(m206, t126);
At<f32>((void*)t124, 0x0) = vgetq_lane_f32(t127, 2);
At<f64>(locFC, 0x244) = vgetq_lane_f64(vreinterpretq_f64_f32(t127), 0);
v4f t128 = vmaxq_f32(t122, t126);
u32 v133 = At<u32>(locFC, 0x254);
At<u32>((void*)m92, 0x148) = v133;
u64 v134 = At<u64>(locFC, 0x244);
u64 v135 = At<u64>(locFC, 0x24C);
At<u32>(locFC, 0x244) = 0x0;
At<u64>((void*)m92, 0x138) = v134;
At<u64>((void*)m92, 0x140) = v135;
At<f32>((void*)m92, 0x14C) = vgetq_lane_f32(t128, 2);
u64 v136 = At<u64>((void*)v114, 0x20);
u64 m222;
if (v136 == 0) {
Fn_710017316C(v119, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);  // warm 1
u64 v137 = At<u64>((void*)v114, 0x20);  // warm 1
m222 = v137;  // warm 1
} else {
m222 = v136;
}
u64 v138 = At<u64>((void*)m92, 0x18);
At<u32>(locFC, 0x40) = 0xFFFFFFFF;
Floats4f r18 = Fn_71001E1E60((u8*)m222 + 0x1E190, (u8*)m92 + 0x138, (locFC + 0x40), v138, (locFC + 0x244));
u64 v139 = At<u64>((void*)v114, 0x20);
At<u32>(locFC, 0x40) = 0x0;
u64 m230;
f32 m224;
f32 m225;
f32 m226;
f32 m227;
if (v139 == 0) {
Floats4f r19 = Fn_710017316C(v119, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);  // warm 1
u64 v140 = At<u64>((void*)v114, 0x20);  // warm 1
m230 = v140;  // warm 1
m224 = r19.f0;  // warm 1
m225 = r19.f1;  // warm 1
m226 = r19.f2;  // warm 1
m227 = r19.f3;  // warm 1
} else {
m230 = v139;
m224 = r18.f0;
m225 = r18.f1;
m226 = r18.f2;
m227 = r18.f3;
}
u64 v141 = At<u64>((void*)m92, 0x38);
At<u32>(locFC, 0x0) = 0xFFFFFFFF;
Fn_71001E1E60((u8*)m230 + 0x1E190, (u8*)m92 + 0x138, (locFC + 0x0), v141, (locFC + 0x40));
u64 v142 = (u64)(s32)At<u32>(a2, 0x1D0);
u32 m241;
u32 m239;
u64 m243;
if ((u32)v142 == 0) {
goto tail8;
}
{
u64 v143 = At<u64>(a2, 0x1D8);
u64 t129 = (u64)(v142 << 4);
u32 m232;
u64 m234;
u64 l20 = t129;
u64 l21 = v143;
for (;;) {
u64 v144 = At<u64>((void*)l21, 0x0);
u32 v145 = At<u32>((void*)v144, 0x8);
if (v145 == 0xCu) {
u32 v146 = At<u32>((void*)v144, 0x68);
u32 t130 = (u32)((v146 == 0x0u) ? 1 : 0);
m232 = t130;
m234 = v144;
break;
} else {
u64 t131 = (u64)(l20 - 0x10ull);
if (l20 != 0x10ull) {
u64 nl20 = t131;
u64 nl21 = (u64)((u64)l21 + 0x10);
l20 = nl20;
l21 = nl21;
continue;
} else {
goto tail8;
}
}
}
m241 = m232;
m239 = 0x0;
m243 = m234;
goto tail9;
}
tail8:;
{
m241 = 0x1;
m239 = 0x1;
m243 = 0x0;
}
tail9:;
u32 v147 = (u32)At<u8>((void*)m92, 0x1F0);
f32 m244;
if (v147 != 0) {
At<u32>((void*)m92, 0x1F8) = 0x0;  // warm 1
m244 = 0.0f;  // warm 1
} else {
f32 v148 = At<f32>((void*)r3, 0x100);
f32 t132 = 0.0f - v148;
f32 v149 = At<f32>((void*)m92, 0x1F8);
f32 t133 = (t132 >= 0.0f) ? 0.0f : v148;
f32 t134 = t133 + -20.0f;
f32 t135 = t133 / 20.0f;
f32 t136 = (t134 >= 0.0f) ? 1.0f : t135;
f32 t137 = t136 * f0;
f32 t138 = v149 + t137;
f32 t139 = t138 + -1.0f;
f32 t140 = (t139 >= 0.0f) ? 1.0f : t138;
At<f32>((void*)m92, 0x1F8) = t140;
m244 = t140;
}
f32 v150 = At<f32>(G_71013BE640, 0);
At<u32>(loc0, 0x44) = m241;
f32 t141 = m244 + v150;
f32 v151 = At<f32>(G_71013BE9FC, 0x14);
f32 t142 = (t141 >= 0.0f) ? m244 : v151;
At<f32>(loc0, 0x4C) = v151;
f32 m294;
u64 m300;
u64 m326;
if (!(((m241 >> 0) & 1) == 0)) {
f32 v180 = At<f32>((void*)r3, 0x100);
f32 v181 = At<f32>(G_71013BE790, 0);
f32 m292;
if (v180 < v181) {
m292 = 0.25f;
} else {
m292 = 1.0f;
}
m294 = m292;
m300 = v119;
goto tail10;
}
{
u64 m272;
u64 m289;
if (((m239 >> 0) & 1) != 0) {
u64 v152 = (u64)(s32)At<u32>(a2, 0x1D0);  // warm 1
u64 m254;  // warm 1
if ((u32)v152 == 0) {  // warm 1
goto tail12;  // warm 1
}
{
u64 v153 = At<u64>(a2, 0x1D8);  // warm 1
u64 t143 = (u64)(v152 << 4);  // warm 1
u64 m247;  // warm 1
u64 l22 = t143;  // warm 1
u64 l23 = v153;  // warm 1
for (;;) {  // warm 1
u64 v154 = At<u64>((void*)l23, 0x0);  // warm 1
u32 v155 = At<u32>((void*)v154, 0x8);  // warm 1
if (v155 == 0xCu) {  // warm 1
m247 = v154;  // warm 1
break;
} else {
u64 t144 = (u64)(l22 - 0x10ull);  // warm 1
if (l22 != 0x10ull) {  // warm 1
u64 nl22 = t144;  // warm 1
u64 nl23 = (u64)((u64)l23 + 0x10);  // warm 1
l22 = nl22;  // warm 1
l23 = nl23;  // warm 1
continue;
} else {
goto tail12;  // warm 1
}
}
}
m254 = m247;  // warm 1
goto tail13;  // warm 1
}
tail12:;
{
m254 = 0x0;  // warm 1
}
tail13:;
u64 v156 = At<u64>(loc0, 0x68);  // warm 1
u64 t145 = (u64)((m254 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m254 + 0x9C));  // warm 1
u32 v157 = At<u32>((void*)t145, 0x0);  // warm 1
if ((u32)(v157 + 0x1u) != 0) {  // warm 1
m294 = 1.0f;  // warm 1
m300 = v156;  // warm 1
goto tail10;  // warm 1
} else {
m272 = v156;  // warm 1
goto tail11;  // warm 1
}
}
{
u32 v158 = At<u32>((void*)m243, 0x70);
if ((u32)(v158 + 0x1u) != 0) {
m294 = 1.0f;
m300 = v119;
goto tail10;
}
u64 v159 = (u64)(s32)At<u32>(a2, 0x1D0);
u64 m265;
if ((u32)v159 == 0) {
goto tail15;
}
{
u64 v160 = At<u64>(a2, 0x1D8);
u64 t146 = (u64)(v159 << 4);
u64 m257;
u64 l24 = v160;
u64 l25 = t146;
for (;;) {
u64 v161 = At<u64>((void*)l24, 0x0);
u32 v162 = At<u32>((void*)v161, 0x8);
if (v162 == 0xCu) {
m257 = v161;
break;
} else {
u64 t147 = (u64)(l25 - 0x10ull);
if (l25 != 0x10ull) {
u64 nl24 = (u64)((u64)l24 + 0x10);
u64 nl25 = t147;
l24 = nl24;
l25 = nl25;
continue;
} else {
goto tail15;
}
}
}
m265 = m257;
goto tail16;
}
tail15:;
{
m265 = 0x0;
}
tail16:;
u64 v163 = At<u64>(loc0, 0x68);
u64 t148 = (u64)((m265 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m265 + 0x9C));
u32 v164 = At<u32>((void*)t148, 0x0);
if ((u32)(v164 + 0x1u) != 0) {
m294 = 1.0f;
m300 = v163;
goto tail10;
}
f32 v165 = At<f32>((void*)m243, 0x88);
if (v165 > 0.0f) {
m272 = v163;  // warm 1
goto tail11;  // warm 1
}
u32 v166 = (u32)At<u8>((void*)m243, 0x75);
if (v166 != 0) {
m272 = v163;  // warm 1
goto tail11;  // warm 1
}
u32 v167 = (u32)At<u8>((void*)m243, 0x74);
if (v167 != 0) {
m272 = v163;  // warm 1
goto tail11;  // warm 1
}
m289 = v163;
goto tail20;
}
tail11:;
{
f32 v168 = At<f32>((void*)m92, 0x134);
u64 v169 = At<u64>((void*)m92, 0x10);
f32 t149 = __builtin_elementwise_fma(f0, 2.0f, v168);
f32 t150 = (t149 < 2.0f) ? 2.0f : t149;
f32 t151 = (t150 > 2.0f) ? 2.0f : t150;
f32 v170 = At<f32>((void*)m92, 0x1C0);
f32 t152 = t142 * t151;
At<f32>((void*)m92, 0x134) = t151;
f32 v171 = At<f32>((void*)v169, 0x210);
u32 v172 = (u32)At<u8>((void*)m92, 0x16A);
f32 t153 = v170 - t152;
f32 t154 = (t153 >= 0.0f) ? t152 : v170;
f32 t155 = v171 * t154;
f32 t156 = (v172 == 0x0u) ? t155 : 0.25f;
f32 v173 = At<f32>(G_71013BE920, 0);
f32 v174 = At<f32>(G_71013BE8F4, 0);
f32 v175 = At<f32>(G_71013BE478, 0);
f32 t157 = t156 * v173;
u64 v176 = At<u64>(loc0, 0x58);
Fn_BuildArcPolygon4AA0FC(v176, t157, 0.5f, v174, v175);
u64 v177 = At<u64>(loc0, 0x50);
f32 v178 = At<f32>(G_71013BE898, 0);
f32 t158 = t156 * v178;
Fn_BuildArcPolygon4AA0FC(v177, t158, 0.5f, v174, v175);
u64 v179 = At<u64>(loc0, 0x60);
Fn_BuildArcPolygon4AA0FC(v179, t156, 0.5f, v174, v175);
m289 = m272;
}
tail20:;
m326 = m289;
goto tail21;
}
tail10:;
{
u64 v182 = (u64)(s32)At<u32>(a2, 0x1D0);
u64 m309;
if ((u32)v182 == 0) {
goto tail22;
}
{
u64 v183 = At<u64>(a2, 0x1D8);
u64 t159 = (u64)(v182 << 4);
u64 m302;
u64 l26 = t159;
u64 l27 = v183;
for (;;) {
u64 v184 = At<u64>((void*)l27, 0x0);
u32 v185 = At<u32>((void*)v184, 0x8);
if (v185 == 0xCu) {
m302 = v184;
break;
} else {
u64 t160 = (u64)(l26 - 0x10ull);
if (l26 != 0x10ull) {
u64 nl26 = t160;
u64 nl27 = (u64)((u64)l27 + 0x10);
l26 = nl26;
l27 = nl27;
continue;
} else {
goto tail22;
}
}
}
m309 = m302;
goto tail23;
}
tail22:;
{
m309 = 0x0;
}
tail23:;
u64 t161 = (u64)((m309 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)m309 + 0x9C));
f32 v186 = At<f32>((void*)m92, 0x134);
u32 v187 = At<u32>((void*)t161, 0x0);
u64 v188 = At<u64>((void*)m92, 0x10);
f32 t162 = ((u32)(v187 + 0x1u) == 0) ? m294 : 0.25f;
f32 t163 = t162 - v186;
f32 t164 = t163 * f0;
f32 t165 = __builtin_elementwise_fma(t164, 2.0f, v186);
f32 v189 = At<f32>((void*)m92, 0x1C0);
f32 t166 = t142 * t165;
At<f32>((void*)m92, 0x134) = t165;
f32 v190 = At<f32>((void*)v188, 0x210);
u32 v191 = (u32)At<u8>((void*)m92, 0x16A);
f32 t167 = v189 - t166;
f32 t168 = (t167 >= 0.0f) ? t166 : v189;
f32 t169 = v190 * t168;
f32 v192 = At<f32>(G_71013BE920, 0);
f32 v193 = At<f32>(G_71013BE8F4, 0);
f32 v194 = At<f32>(G_71013BE478, 0);
f32 t170 = (v191 == 0x0u) ? t169 : 0.25f;
f32 t171 = t170 * v192;
u64 v195 = At<u64>(loc0, 0x58);
Fn_BuildArcPolygon4AA0FC(v195, t171, 1.0f, v193, v194);
u64 v196 = At<u64>(loc0, 0x50);
f32 v197 = At<f32>(G_71013BE898, 0);
f32 t172 = t170 * v197;
Fn_BuildArcPolygon4AA0FC(v196, t172, 1.0f, v193, v194);
u64 v198 = At<u64>(loc0, 0x60);
Fn_BuildArcPolygon4AA0FC(v198, t170, 1.0f, v193, v194);
m326 = m300;
}
tail21:;
f32 v199 = At<f32>((void*)m92, 0x198);
At<f32>(locFC, 0x3C) = v199;
Fn_Init4AA564(m92, m326, a2, a3, (locFC + 0x3C), (locFC + 0x450));
f32 v200 = At<f32>(locFC, 0x3C);
f32 v201 = At<f32>(locFC, 0x450);
f32 v202 = At<f32>(locFC, 0x458);
f32 v203 = At<f32>(locFC, 0x45C);
f32 t173 = v200 * v203;
f32 v204 = At<f32>(locFC, 0x460);
f32 t174 = __builtin_elementwise_fma(v202, -0.0f, t173);
u64 v205 = At<u64>((void*)v1, 0x20);
f32 v206 = At<f32>(locFC, 0x480);
f32 t175 = __builtin_elementwise_fma(v204, v201, t174);
u64 v207 = At<u64>((void*)v205, 0xF0);
u64 v208 = (u64)(s32)At<u32>((void*)v205, 0xE8);
At<u64>(loc0, 0xB0) = (u64)__builtin_bit_cast(u32, t175);
At<u64>(loc0, 0xB8) = 0x0;
f32 v209 = At<f32>(locFC, 0x468);
f32 v210 = At<f32>(locFC, 0x46C);
f32 t176 = v200 * v210;
f32 v211 = At<f32>(locFC, 0x470);
f32 t177 = __builtin_elementwise_fma(v209, -0.0f, t176);
f32 t178 = __builtin_elementwise_fma(v211, v201, t177);
f32 v212 = At<f32>(locFC, 0x478);
f32 v213 = At<f32>(locFC, 0x47C);
u64 m332;
u64 m340;
u64 m335;
u64 m344;
if ((u32)v208 == 0) {
u64 v214 = At<u64>(loc0, 0x70);
m332 = v207;
m335 = v214;
goto tail24;
}
{
u64 v215 = At<u64>(loc0, 0x70);
u64 t179 = (u64)(v208 << 2);
u64 l28 = v207;
u64 l29 = t179;
for (;;) {
u32 v216 = At<u32>((void*)l28, 0x0);
if (v216 == 0x9007569Fu) {
m332 = l28;
m335 = v215;
goto tail24;
} else {
u64 t180 = (u64)(l29 - 0x4ull);
if (l29 != 0x4ull) {
u64 nl28 = (u64)((u64)l28 + 0x4);
u64 nl29 = t180;
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
}
m340 = (u64)(u64)G_71013CE3C0;
m344 = v215;
goto tail25;
}
tail24:;
{
u64 t181 = (u64)&((f32*)(v207))[v208];
u64 m336;
if (m332 == t181) {
m336 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v217 = At<u64>((void*)v205, 0xB0);
u64 t182 = (u64)(m332 - v207);
u64 t183 = (u64)(v217 + t182);
m336 = t183;
}
m340 = m336;
m344 = m335;
}
tail25:;
f32 t184 = v200 * v213;
u32 v218 = At<u32>((void*)m340, 0x0);
At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, v200);
At<u64>(loc0, 0x28) = 0x0;
f32 m349;
f32 m364;
f32 m351;
f32 m366;
u64 m374;
if ((u32)(v218 + 0x1u) == 0) {
m349 = t178;
m351 = t176;
goto tail26;
}
{
u64 t185 = (u64)((u64)v218 & 0x1FFFFull);
u64 t187 = (u64)&((Elem10*)((u8*)m344))[t185];
u64 v219 = At<u64>((void*)t187, 0x0);
if (v219 == 0) {
m349 = t178;
m351 = t176;
goto tail26;
}
u32 v220 = At<u32>((void*)v219, 0x18);
if (v220 != v218) {
m349 = t178;
m351 = t176;
goto tail26;
}
u32 v221 = (u32)At<u8>((void*)v219, 0x1C);
u32 t188 = (u32)(v221 & 0x6u);
if (t188 != 0x2u) {
m349 = t178;
m351 = t176;
goto tail26;
}
u64 v222 = At<u64>((void*)v219, 0x0);
u64 v223 = At<u64>((void*)v222, 0x10);
At<u64>(loc0, 0x80) = (u64)__builtin_bit_cast(u32, t178);
At<u64>(loc0, 0x88) = 0x0;
u64 r28 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v223)(v219, v213, v211, t178, v200, t176);
u64 v224 = At<u64>(loc0, 0x80);
u64 v225 = At<u64>(loc0, 0x88);
if ((u32)r28 != 0x9007569Fu) {
m349 = __builtin_bit_cast(f32, (u32)v224);
m351 = JUNK_S(4);
goto tail26;
}
m364 = __builtin_bit_cast(f32, (u32)v224);
m366 = JUNK_S(4);
m374 = v219;
goto tail28;
}
tail26:;
{
m364 = m349;
m366 = m351;
m374 = 0x0;
}
tail28:;
u64 v226 = At<u64>(loc0, 0xB0);
u64 v227 = At<u64>(loc0, 0xB8);
f32 t189 = __builtin_elementwise_fma(v212, -0.0f, t184);
u64 v228 = At<u64>((void*)v1, 0x20);
u64 v229 = At<u64>((void*)v228, 0xF0);
u64 v230 = (u64)(s32)At<u32>((void*)v228, 0xE8);
v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m364, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v226), vcreate_u64(v227))), 1);
At<u64>(loc0, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t190), 0);
At<u64>(loc0, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t190), 1);
u64 m380;
u64 m387;
if ((u32)v230 == 0) {
m380 = v229;
goto tail29;
}
{
u64 t191 = (u64)(v230 << 2);
u64 l30 = v229;
u64 l31 = t191;
for (;;) {
u32 v231 = At<u32>((void*)l30, 0x0);
if (v231 == 0xE9D3DC6Eu) {
m380 = l30;
goto tail29;
} else {
u64 t192 = (u64)(l31 - 0x4ull);
if (l31 != 0x4ull) {
u64 nl30 = (u64)((u64)l30 + 0x4);
u64 nl31 = t192;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
}
m387 = (u64)(u64)G_71013CE3C0;
goto tail30;
}
tail29:;
{
u64 t193 = (u64)&((f32*)(v229))[v230];
u64 m383;
if (m380 == t193) {
m383 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v232 = At<u64>((void*)v228, 0xB0);
u64 t194 = (u64)(m380 - v229);
u64 t195 = (u64)(v232 + t194);
m383 = t195;
}
m387 = m383;
}
tail30:;
f32 t196 = __builtin_elementwise_fma(v206, v201, t189);
u32 v233 = At<u32>((void*)m387, 0x0);
v4f m515;
v4f m516;
u64 m524;
if ((u32)(v233 + 0x1u) == 0) {
goto tail31;
}
{
u64 t197 = (u64)((u64)v233 & 0x1FFFFull);
u64 t199 = (u64)&((Elem10*)((u8*)m344))[t197];
u64 v234 = At<u64>((void*)t199, 0x0);
if (v234 == 0) {
goto tail31;
}
u32 v235 = At<u32>((void*)v234, 0x18);
v4f m480;
v4f m496;
v4f m481;
v4f m497;
u64 m505;
if (v235 != v233) {
goto tail31;
}
{
u32 v236 = (u32)At<u8>((void*)v234, 0x1C);
u32 t200 = (u32)(v236 & 0x6u);
At<u64>(loc0, 0x80) = (u64)__builtin_bit_cast(u32, t196);
At<u64>(loc0, 0x88) = 0x0;
v4f m469;
v4f m470;
u64 m475;
if (t200 != 0x2u) {
goto tail34;
}
{
u64 v237 = At<u64>((void*)v234, 0x0);
u64 v238 = At<u64>((void*)v237, 0x10);
u64 r29 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v238)(v234, t189, vgetq_lane_f32(t190, 0), m364, JUNK_S(3), m366, t196);
if (m374 == 0) {
goto tail34;
}
if ((u32)r29 != 0xE9D3DC6Eu) {
goto tail34;
}
u64 v239 = At<u64>(loc0, 0x68);
u32 v240 = At<u32>((void*)v234, 0xCE0);
u32 v241 = (u32)At<u8>((void*)v234, 0xEBE);
u64 r30 = Fn_Get4AA3BC(m374, v239);
v4f m441;
v4f m442;
u64 m447;
if ((((u32)r30 >> 0) & 1) != 0) {
goto tail37;
} else {
if (v240 == 0x5u) {
goto tail37;
} else {
if (v241 != 0) {
goto tail37;
} else {
goto tail34;
}
}
}
tail37:;
{
u64 v242 = At<u64>(a2, 0x38);
f32 v243 = At<f32>(locFC, 0x494);
u64 v244 = At<u64>(loc0, 0x80);
u64 v245 = At<u64>(loc0, 0x88);
f32 v246 = At<f32>((void*)v242, 0x3C);
f32 t201 = v246 - v243;
u32 t202 = __builtin_bit_cast(u32, t201);
v4f m402;
f32 m401;
if ((u32)(0x7F800000u & (u32)~t202) == 0) {
goto tail40;  // warm 1
}
{
f32 v247 = At<f32>((void*)v242, 0x40);
f32 v248 = At<f32>(locFC, 0x498);
f32 t203 = v247 - v248;
u32 t204 = __builtin_bit_cast(u32, t203);
if ((u32)(0x7F800000u & (u32)~t204) == 0) {
goto tail40;  // warm 1
}
f32 v249 = At<f32>((void*)v242, 0x44);
f32 v250 = At<f32>(locFC, 0x49C);
f32 t205 = v249 - v250;
u32 t206 = __builtin_bit_cast(u32, t205);
if ((u32)(0x7F800000u & (u32)~t206) == 0) {
goto tail40;  // warm 1
}
f32 t207 = t203 * t203;
f32 t208 = __builtin_elementwise_fma(t201, t201, t207);
f32 v251 = At<f32>(G_71013BE960, 0);
f32 t209 = __builtin_elementwise_fma(t205, t205, t208);
if (!(t209 >= v251)) {
goto tail40;  // warm 1
}
v4f t210 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t201, vdupq_n_f32(0), 0), 1);
v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t205, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));
v4f t213 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t211), 0), vreinterpretq_u64_f32(t210), 1));
v4f t214 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
v4f t215 = vcombine_f32(vget_low_f32(vaddq_f32(t214, t212)), vdup_n_f32(0));
v4f t216 = vcombine_f32(vpadd_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));
v4f t217 = vcombine_f32(vrsqrte_f32(vget_low_f32(t216)), vdup_n_f32(0));
v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
v4f t219 = vcombine_f32(vrsqrts_f32(vget_low_f32(t216), vget_low_f32(t218)), vdup_n_f32(0));
v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t219)), vdup_n_f32(0));
v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t220), vget_low_f32(t220)), vdup_n_f32(0));
v4f t222 = vcombine_f32(vrsqrts_f32(vget_low_f32(t216), vget_low_f32(t221)), vdup_n_f32(0));
v4f t223 = vcombine_f32(vmul_f32(vget_low_f32(t220), vget_low_f32(t222)), vdup_n_f32(0));
v4f t224 = vmulxq_laneq_f32(t213, t223, 0);
f32 t225 = vgetq_lane_f32(t224, 2);
m402 = t224;
m401 = t225;
goto tail43;
}
tail40:;
{
f32 v252 = At<f32>((void*)v242, 0x8);
f32 v253 = At<f32>((void*)v242, 0x28);
f32 v254 = At<f32>((void*)v242, 0x18);
v4f t226 = vsetq_lane_f32(v254, vsetq_lane_f32(v252, vdupq_n_f32(0), 0), 1);
m402 = t226;
m401 = v253;
}
tail43:;
f32 v255 = At<f32>(locFC, 0x44C);
f32 t227 = v255 + -4.0f;
u64 v256 = At<u64>(loc0, 0x20);
u64 v257 = At<u64>(loc0, 0x28);
u64 v258 = At<u64>(loc0, 0x68);
f32 t228 = __builtin_fabsf(t227);
v4f m409;
f32 m408;
v4f m412;
v4f m411;
if (t228 < 3.0f) {
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m402), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m402), 1);
Floats3f r31 = Fn_Init4AD264(a2, v258, a3);
u64 v259 = At<u64>(loc0, 0x10);
u64 v260 = At<u64>(loc0, 0x18);
u64 v261 = At<u64>(loc0, 0x20);
u64 v262 = At<u64>(loc0, 0x28);
u64 v263 = At<u64>(loc0, 0x80);
u64 v264 = At<u64>(loc0, 0x88);
v4f t229 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r31.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), 0);
m409 = t229;
m408 = r31.f2;
m412 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v261), vcreate_u64(v262)));
m411 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v263), vcreate_u64(v264)));
} else {
m409 = m402;
m408 = m401;
m412 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v256), vcreate_u64(v257)));
m411 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v244), vcreate_u64(v245)));
}
u32 t230 = __builtin_bit_cast(u32, vgetq_lane_f32(m409, 0));
u64 v265 = At<u64>(loc0, 0xB0);
u64 v266 = At<u64>(loc0, 0xB8);
v4f m434;
v4f m435;
if ((u32)(0x7F800000u & (u32)~t230) == 0) {
m434 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v265), vcreate_u64(v266)));
m435 = m411;
} else {
u32 t231 = __builtin_bit_cast(u32, m408);
v4f m428;
v4f m429;
if ((u32)(0x7F800000u & (u32)~t231) == 0) {
m428 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v265), vcreate_u64(v266)));
m429 = m411;
} else {
f32 v267 = At<f32>(G_71013BE960, 0);
f32 t232 = __builtin_elementwise_fma(vgetq_lane_f32(m409, 0), vgetq_lane_f32(m409, 0), 0.0f);
f32 t233 = __builtin_elementwise_fma(m408, m408, t232);
v4f m422;
v4f m423;
if (!(t233 >= v267)) {
m422 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v265), vcreate_u64(v266)));
m423 = m411;
} else {
v4f t234 = vsetq_lane_f32(0.0f, m409, 1);
v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m408, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
v4f t237 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t235), 0), vreinterpretq_u64_f32(t234), 1));
v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t235), vget_low_f32(t235)), vdup_n_f32(0));
v4f t239 = vcombine_f32(vget_low_f32(vaddq_f32(t238, t236)), vdup_n_f32(0));
v4f t240 = vcombine_f32(vpadd_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
v4f t241 = vcombine_f32(vrsqrte_f32(vget_low_f32(t240)), vdup_n_f32(0));
v4f t242 = vcombine_f32(vmul_f32(vget_low_f32(t241), vget_low_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vrsqrts_f32(vget_low_f32(t240), vget_low_f32(t242)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vmul_f32(vget_low_f32(t241), vget_low_f32(t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t244), vget_low_f32(t244)), vdup_n_f32(0));
v4f t246 = vcombine_f32(vrsqrts_f32(vget_low_f32(t240), vget_low_f32(t245)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vmul_f32(vget_low_f32(t244), vget_low_f32(t246)), vdup_n_f32(0));
v4f t248 = vmulxq_laneq_f32(t237, t247, 0);
f32 v268 = At<f32>(locFC, 0x450);
f32 t249 = v268 * vgetq_lane_f32(t248, 0);
f32 t250 = v268 * vgetq_lane_f32(t248, 2);
v4f t251 = vsetq_lane_f32(vgetq_lane_f32(m412, 0), vsetq_lane_f32(t249, vdupq_n_f32(0), 0), 1);
m422 = t251;
m423 = vsetq_lane_f32(t250, vdupq_n_f32(0), 0);
}
m428 = m422;
m429 = m423;
}
m434 = m428;
m435 = m429;
}
m441 = m434;
m442 = m435;
m447 = v258;
}
m469 = m441;
m470 = m442;
m475 = m447;
goto tail44;
}
tail34:;
{
u64 v269 = At<u64>(loc0, 0xB0);
u64 v270 = At<u64>(loc0, 0xB8);
u64 v271 = At<u64>(loc0, 0x80);
u64 v272 = At<u64>(loc0, 0x88);
m480 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v269), vcreate_u64(v270)));
m481 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v271), vcreate_u64(v272)));
goto tail33;
}
tail44:;
m496 = m469;
m497 = m470;
m505 = m475;
goto tail45;
}
tail33:;
{
u64 v273 = At<u64>(loc0, 0x68);
m496 = m480;
m497 = m481;
m505 = v273;
}
tail45:;
m515 = m496;
m516 = m497;
m524 = m505;
goto tail46;
}
tail31:;
{
u64 v274 = At<u64>(loc0, 0xB0);
u64 v275 = At<u64>(loc0, 0xB8);
u64 v276 = At<u64>(loc0, 0x68);
m515 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v274), vcreate_u64(v275)));
m516 = vsetq_lane_f32(t196, vdupq_n_f32(0), 0);
m524 = v276;
}
tail46:;
f32 t252 = vgetq_lane_f32(m515, 1);
v4f t253 = vcombine_f32(vmul_f32(vget_low_f32(m515), vget_low_f32(m515)), vdup_n_f32(0));
At<u64>(loc0, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(m515), 0);
At<u64>(loc0, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(m515), 1);
At<u64>(loc0, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(m516), 0);
At<u64>(loc0, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(m516), 1);
At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t253), 0);
At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t253), 1);
f32 t254 = __builtin_elementwise_fma(t252, vgetq_lane_f32(m515, 1), vgetq_lane_f32(t253, 0));
f32 t255 = __builtin_elementwise_fma(vgetq_lane_f32(m516, 0), vgetq_lane_f32(m516, 0), t254);
f32 m529;
if (!(t255 > 0.0f)) {
m529 = 0.0f;
} else {
u64 v277 = At<u64>(loc0, 0xC0);
u64 v278 = At<u64>(loc0, 0xC8);
f64 v279 = At<f64>(G_71013BF2E0, 0);
v4f t256 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t255, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v277), vcreate_u64(v278))), 0);
v4f t257 = vcombine_f32(vget_low_f32(vmaxq_f32(t256, vreinterpretq_f32_f64(vsetq_lane_f64(v279, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t258 = vcombine_f32(vrsqrte_f32(vget_low_f32(t257)), vdup_n_f32(0));
v4f t259 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t258)), vdup_n_f32(0));
v4f t260 = vcombine_f32(vrsqrts_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
v4f t261 = vcombine_f32(vmul_f32(vget_low_f32(t258), vget_low_f32(t260)), vdup_n_f32(0));
v4f t262 = vcombine_f32(vmul_f32(vget_low_f32(t261), vget_low_f32(t261)), vdup_n_f32(0));
v4f t263 = vcombine_f32(vrsqrts_f32(vget_low_f32(t257), vget_low_f32(t262)), vdup_n_f32(0));
v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t261), vget_low_f32(t263)), vdup_n_f32(0));
f32 t265 = t255 * vgetq_lane_f32(t264, 0);
m529 = t265;
}
At<f32>(locFC, 0x450) = m529;
f32 v280 = At<f32>(a3, 0x78);
f32 v281 = At<f32>(a3, 0x7C);
f32 v282 = At<f32>(locFC, 0x494);
f32 v283 = At<f32>(locFC, 0x498);
At<u32>(locFC, 0x38) = 0x0;
f32 v284 = At<f32>(locFC, 0x49C);
f32 t266 = v280 * 0.5f;
At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, t255);
At<u64>(loc0, 0x28) = 0x0;
f32 r32 = Fn_tanf(t266);
u64 v285 = At<u64>(loc0, 0x90);
f32 t267 = v281 * r32;
u64 v286 = At<u64>((void*)v285, 0x0);
u64 v287 = At<u64>((void*)v286, 0x10);
f32 v288 = At<f32>((void*)v287, 0x98);
f32 t268 = t267 * v288;
f32 t269 = t268 * t268;
f32 t270 = __builtin_elementwise_fma(t267, t267, t269);
f32 t271 = __builtin_elementwise_fma(v281, v281, t270);
v4f m532;
f32 m533;
if (!(t271 > 0.0f)) {
m532 = vsetq_lane_f32(t269, vdupq_n_f32(0), 0);
m533 = 0.0f;
} else {
u64 v289 = At<u64>(loc0, 0xC0);
u64 v290 = At<u64>(loc0, 0xC8);
f64 v291 = At<f64>(G_71013BF2E0, 0);
v4f t272 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t271, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v289), vcreate_u64(v290))), 0);
v4f t273 = vcombine_f32(vget_low_f32(vmaxq_f32(t272, vreinterpretq_f32_f64(vsetq_lane_f64(v291, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t274 = vcombine_f32(vrsqrte_f32(vget_low_f32(t273)), vdup_n_f32(0));
v4f t275 = vcombine_f32(vmul_f32(vget_low_f32(t274), vget_low_f32(t274)), vdup_n_f32(0));
v4f t276 = vcombine_f32(vrsqrts_f32(vget_low_f32(t273), vget_low_f32(t275)), vdup_n_f32(0));
v4f t277 = vcombine_f32(vmul_f32(vget_low_f32(t274), vget_low_f32(t276)), vdup_n_f32(0));
v4f t278 = vcombine_f32(vmul_f32(vget_low_f32(t277), vget_low_f32(t277)), vdup_n_f32(0));
v4f t279 = vcombine_f32(vrsqrts_f32(vget_low_f32(t273), vget_low_f32(t278)), vdup_n_f32(0));
v4f t280 = vcombine_f32(vmul_f32(vget_low_f32(t277), vget_low_f32(t279)), vdup_n_f32(0));
f32 t281 = t271 * vgetq_lane_f32(t280, 0);
m532 = t280;
m533 = t281;
}
u64 v292 = At<u64>((void*)v1, 0x20);
At<u8>(locFC, 0x34) = 0x0;
u64 v293 = At<u64>((void*)v292, 0xF0);
u64 v294 = (u64)(s32)At<u32>((void*)v292, 0xE8);
u64 m539;
u64 m547;
u64 m542;
u64 m551;
if ((u32)v294 == 0) {
u64 v295 = At<u64>(loc0, 0x70);
m539 = v293;
m542 = v295;
goto tail47;
}
{
u64 v296 = At<u64>(loc0, 0x70);
u64 t282 = (u64)(v294 << 2);
u64 l32 = v293;
u64 l33 = t282;
for (;;) {
u32 v297 = At<u32>((void*)l32, 0x0);
if (v297 == 0x9007569Fu) {
m539 = l32;
m542 = v296;
goto tail47;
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
m547 = (u64)(u64)G_71013CE3C0;
m551 = v296;
goto tail48;
}
tail47:;
{
u64 t284 = (u64)&((f32*)(v293))[v294];
u64 m543;
if (m539 == t284) {
m543 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v298 = At<u64>((void*)v292, 0xB0);
u64 t285 = (u64)(m539 - v293);
u64 t286 = (u64)(v298 + t285);
m543 = t286;
}
m547 = m543;
m551 = m542;
}
tail48:;
u32 v299 = At<u32>((void*)m547, 0x0);
f32 v300 = At<f32>(G_71013BEE48, 0);
f32 m608;
if ((u32)(v299 + 0x1u) == 0) {
m608 = v300;
} else {
u64 t287 = (u64)((u64)v299 & 0x1FFFFull);
u64 t289 = (u64)&((Elem10*)((u8*)m551))[t287];
u64 v301 = At<u64>((void*)t289, 0x0);
f32 m594;
if (v301 == 0) {
m594 = v300;
} else {
u32 v302 = At<u32>((void*)v301, 0x18);
f32 m580;
if (v302 != v299) {
m580 = v300;
} else {
u32 v303 = (u32)At<u8>((void*)v301, 0x1C);
u32 t290 = (u32)(v303 & 0x6u);
f32 m566;
if (t290 != 0x2u) {
m566 = v300;
} else {
u64 v304 = At<u64>((void*)v301, 0x0);
u64 v305 = At<u64>((void*)v304, 0x10);
u64 r33 = ((u64 (*)(u64, f32, f32, f32, f32))v305)(v301, t271, vgetq_lane_f32(m532, 0), JUNK_S(2), JUNK_S(3));
f32 m558;
if ((u32)r33 != 0x9007569Fu) {
m558 = v300;
} else {
u64 v306 = At<u64>((void*)v301, 0x0);
u64 v307 = At<u64>((void*)v306, 0x10);
u64 r34 = ((u64 (*)(u64))v307)(v301);
f32 m554;
if ((u32)r34 != 0x9007569Fu) {
m554 = v300;
} else {
u64 v308 = At<u64>((void*)v301, 0x30);
f32 v309 = At<f32>((void*)v308, 0xDA8);
m554 = v309;
}
m558 = m554;
}
m566 = m558;
}
m580 = m566;
}
m594 = m580;
}
m608 = m594;
}
f32 v310 = At<f32>(locFC, 0x494);
f32 v311 = At<f32>(locFC, 0x498);
u64 v312 = At<u64>(loc0, 0xB0);
u64 v313 = At<u64>(loc0, 0xB8);
At<u8>(locFC, 0x34) = 0x1;
f32 v314 = At<f32>(locFC, 0x49C);
At<f32>(locFC, 0x30) = m608;
f32 t291 = t252 + v311;
u64 v315 = At<u64>((void*)v1, 0x20);
u64 v316 = At<u64>((void*)m92, 0x48);
f32 t292 = __builtin_bit_cast(f32, (u32)v312) + v310;
u64 v317 = At<u64>(loc0, 0x80);
u64 v318 = At<u64>(loc0, 0x88);
f32 t293 = __builtin_bit_cast(f32, (u32)v317) + v314;
u64 v319 = At<u64>((void*)m92, 0x38);
u64 v320 = At<u64>((void*)v315, 0xF0);
u64 v321 = (u64)(s32)At<u32>((void*)v315, 0xE8);
At<f32>(locFC, 0x0) = t292;
At<f32>(locFC, 0x4) = t291;
At<f32>(locFC, 0x8) = t293;
u64 m624;
u64 m631;
if ((u32)v321 == 0) {
m624 = v320;
goto tail49;
}
{
u64 t294 = (u64)(v321 << 2);
u64 l34 = v320;
u64 l35 = t294;
for (;;) {
u32 v322 = At<u32>((void*)l34, 0x0);
if (v322 == 0x21C57D2Bu) {
m624 = l34;
goto tail49;
} else {
u64 t295 = (u64)(l35 - 0x4ull);
if (l35 != 0x4ull) {
u64 nl34 = (u64)((u64)l34 + 0x4);
u64 nl35 = t295;
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
}
m631 = (u64)(u64)G_71013CE3C0;
goto tail50;
}
tail49:;
{
u64 t296 = (u64)&((f32*)(v320))[v321];
u64 m627;
if (m624 == t296) {
m627 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v323 = At<u64>((void*)v315, 0xB0);
u64 t297 = (u64)(m624 - v320);
u64 t298 = (u64)(v323 + t297);
m627 = t298;
}
m631 = m627;
}
tail50:;
u32 v324 = At<u32>((void*)m631, 0x0);
u32 m669;
f32 m659;
f32 m660;
if ((u32)(v324 + 0x1u) == 0) {
m669 = v324;
m659 = t291;
m660 = t293;
} else {
u64 t299 = (u64)((u64)v324 & 0x1FFFFull);
u64 t301 = (u64)&((Elem10*)((u8*)m551))[t299];
u64 v325 = At<u64>((void*)t301, 0x0);
u32 m656;
if (v325 == 0) {
goto tail51;
}
{
u32 v326 = At<u32>((void*)v325, 0x18);
if (v326 != v324) {
goto tail51;
}
u32 v327 = (u32)At<u8>((void*)v325, 0x1C);
u32 t302 = (u32)(v327 & 0x6u);
if (t302 != 0x2u) {
goto tail51;
}
u64 v328 = At<u64>((void*)v325, 0x0);
u64 v329 = At<u64>((void*)v328, 0x10);
u64 r35 = ((u64 (*)(u64, f32, f32, f32, f32))v329)(v325, t292, t291, t293, __builtin_bit_cast(f32, (u32)v317));
if ((u32)r35 != 0x21C57D2Bu) {
goto tail51;
}
u64 v330 = At<u64>((void*)v325, 0x0);
u64 v331 = At<u64>((void*)v330, 0x10);
u64 r36 = ((u64 (*)(u64))v331)(v325);
if ((u32)r36 != 0x21C57D2Bu) {
goto tail51;
}
u64 v332 = At<u64>(loc0, 0x90);
u64 v333 = At<u64>((void*)v332, 0x20);
if (v333 == 0) {
goto tail51;
}
u32 v334 = At<u32>((void*)v325, 0x140);
u32 m638;
if ((u32)(v334 + 0x1u) == 0) {
m638 = v334;
} else {
u64 t303 = (u64)((u64)v334 & 0x7FFull);
u64 t304 = (u64)&((u64*)(v333))[t303];
u64 v335 = At<u64>((void*)t304, 0x10);
if (v335 == 0) {
goto tail51;
}
u32 v336 = At<u32>((void*)v335, 0x0);
u32 t305 = (u32)((v336 == v334) ? v334 : ~0x0u);
m638 = t305;
}
m656 = m638;
goto tail53;
}
tail51:;
{
m656 = 0xFFFFFFFF;
}
tail53:;
m669 = m656;
m659 = JUNK_S(1);
m660 = JUNK_S(2);
}
u64 r37 = Fn_71004ABFE0(m524, v319, v316, (locFC + 0x4A0), (locFC + 0x0), (locFC + 0x30), (u64)m669, (locFC + 0x38), m533);
v4f m690;
f32 m689;
f32 m685;
f32 m686;
f32 m687;
if ((u32)r37 != 0) {
f32 v337 = At<f32>(locFC, 0x38);
v4f m681;
f32 m680;
f32 m676;
f32 m677;
f32 m678;
if (v337 >= 0.75f) {
u64 v338 = At<u64>(loc0, 0x80);
u64 v339 = At<u64>(loc0, 0x88);
u64 v340 = At<u64>(loc0, 0x10);
u64 v341 = At<u64>(loc0, 0x18);
f32 t306 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v338), __builtin_bit_cast(f32, (u32)v338), __builtin_bit_cast(f32, (u32)v340));
u64 v342 = At<u64>(loc0, 0xB0);
u64 v343 = At<u64>(loc0, 0xB8);
v4f t307 = vsetq_lane_f32(0.0f, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v342), vcreate_u64(v343))), 1);
f32 m671;
if (!(t306 > 0.0f)) {
m671 = 0.0f;
} else {
u64 v344 = At<u64>(loc0, 0xC0);
u64 v345 = At<u64>(loc0, 0xC8);
f64 v346 = At<f64>(G_71013BF2E0, 0);
v4f t308 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t306, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v344), vcreate_u64(v345))), 0);
v4f t309 = vcombine_f32(vget_low_f32(vmaxq_f32(t308, vreinterpretq_f32_f64(vsetq_lane_f64(v346, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t310 = vcombine_f32(vrsqrte_f32(vget_low_f32(t309)), vdup_n_f32(0));
v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t310)), vdup_n_f32(0));
v4f t312 = vcombine_f32(vrsqrts_f32(vget_low_f32(t309), vget_low_f32(t311)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t310), vget_low_f32(t312)), vdup_n_f32(0));
v4f t314 = vcombine_f32(vmul_f32(vget_low_f32(t313), vget_low_f32(t313)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vrsqrts_f32(vget_low_f32(t309), vget_low_f32(t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vmul_f32(vget_low_f32(t313), vget_low_f32(t315)), vdup_n_f32(0));
f32 t317 = t306 * vgetq_lane_f32(t316, 0);
m671 = t317;
}
u64 v347 = At<u64>(loc0, 0x20);
u64 v348 = At<u64>(loc0, 0x28);
f32 m672;
if (!(__builtin_bit_cast(f32, (u32)v347) > 0.0f)) {
m672 = 0.0f;
} else {
u64 v349 = At<u64>(loc0, 0xC0);
u64 v350 = At<u64>(loc0, 0xC8);
f64 v351 = At<f64>(G_71013BF2E0, 0);
v4f t318 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v347), vcreate_u64(v348))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v349), vcreate_u64(v350))), 0);
v4f t319 = vcombine_f32(vget_low_f32(vmaxq_f32(t318, vreinterpretq_f32_f64(vsetq_lane_f64(v351, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t320 = vcombine_f32(vrsqrte_f32(vget_low_f32(t319)), vdup_n_f32(0));
v4f t321 = vcombine_f32(vmul_f32(vget_low_f32(t320), vget_low_f32(t320)), vdup_n_f32(0));
v4f t322 = vcombine_f32(vrsqrts_f32(vget_low_f32(t319), vget_low_f32(t321)), vdup_n_f32(0));
v4f t323 = vcombine_f32(vmul_f32(vget_low_f32(t320), vget_low_f32(t322)), vdup_n_f32(0));
v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t323)), vdup_n_f32(0));
v4f t325 = vcombine_f32(vrsqrts_f32(vget_low_f32(t319), vget_low_f32(t324)), vdup_n_f32(0));
v4f t326 = vcombine_f32(vmul_f32(vget_low_f32(t323), vget_low_f32(t325)), vdup_n_f32(0));
f32 t327 = __builtin_bit_cast(f32, (u32)v347) * vgetq_lane_f32(t326, 0);
m672 = t327;
}
f32 t328 = m671 / m672;
v4f t329 = vcombine_f32(vmul_f32(vget_low_f32(t307), vget_low_f32(t307)), vdup_n_f32(0));
f32 t330 = v337 * t328;
v4f t331 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v338), vcreate_u64(v339))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t332 = vcombine_f32(vmul_f32(vget_low_f32(t331), vget_low_f32(t331)), vdup_n_f32(0));
v4f t333 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t331), 0), vreinterpretq_u64_f32(t307), 1));
v4f t334 = vcombine_f32(vget_low_f32(vaddq_f32(t332, t329)), vdup_n_f32(0));
v4f t335 = vcombine_f32(vpadd_f32(vget_low_f32(t334), vget_low_f32(t334)), vdup_n_f32(0));
v4f t336 = vcombine_f32(vrsqrte_f32(vget_low_f32(t335)), vdup_n_f32(0));
v4f t337 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t336)), vdup_n_f32(0));
v4f t338 = vcombine_f32(vrsqrts_f32(vget_low_f32(t335), vget_low_f32(t337)), vdup_n_f32(0));
v4f t339 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t338)), vdup_n_f32(0));
v4f t340 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t339)), vdup_n_f32(0));
v4f t341 = vcombine_f32(vrsqrts_f32(vget_low_f32(t335), vget_low_f32(t340)), vdup_n_f32(0));
v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t341)), vdup_n_f32(0));
f32 v352 = At<f32>(G_71013BE6D8, 0);
f32 t343 = __builtin_elementwise_fma(m533, v352, t330);
v4f t344 = vmulxq_laneq_f32(t333, t342, 0);
f32 t345 = t343 * vgetq_lane_f32(t344, 0);
f32 t346 = t343 * vgetq_lane_f32(t344, 2);
f32 v353 = At<f32>(locFC, 0x494);
f32 v354 = At<f32>(locFC, 0x498);
f32 t347 = t252 + v354;
f32 t348 = v353 + t345;
f32 v355 = At<f32>(locFC, 0x49C);
f32 t349 = t346 + v355;
v4f t350 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t345, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v342), vcreate_u64(v343))), 0);
m681 = t350;
m680 = t346;
m676 = t348;
m677 = t347;
m678 = t349;
} else {
f32 v356 = At<f32>(locFC, 0x494);
f32 v357 = At<f32>(locFC, 0x498);
f32 v358 = At<f32>(loc0, 0xA0);
f32 t351 = v358 - v356;
f32 v359 = At<f32>(loc0, 0x7C);
f32 t352 = v359 - v357;
f32 v360 = At<f32>(locFC, 0x49C);
f32 t353 = t21 - v360;
v4f t354 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t352, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t351, vdupq_n_f32(0), 0), 1);
m681 = t354;
m680 = t353;
m676 = v358;
m677 = v359;
m678 = t21;
}
m690 = m681;
m689 = m680;
m685 = m676;
m686 = m677;
m687 = m678;
} else {
u64 v361 = At<u64>(loc0, 0xB0);
u64 v362 = At<u64>(loc0, 0xB8);
f32 t355 = t252 + v283;
u64 v363 = At<u64>(loc0, 0x80);
u64 v364 = At<u64>(loc0, 0x88);
f32 t356 = __builtin_bit_cast(f32, (u32)v361) + v282;
f32 t357 = __builtin_bit_cast(f32, (u32)v363) + v284;
m690 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v361), vcreate_u64(v362)));
m689 = __builtin_bit_cast(f32, (u32)v363);
m685 = t356;
m686 = t355;
m687 = t357;
}
f32 t358 = vgetq_lane_f32(m690, 1);
v4f t359 = vcombine_f32(vmul_f32(vget_low_f32(m690), vget_low_f32(m690)), vdup_n_f32(0));
f32 t360 = __builtin_elementwise_fma(t358, vgetq_lane_f32(m690, 1), vgetq_lane_f32(t359, 0));
f32 t361 = __builtin_elementwise_fma(m689, m689, t360);
f32 m692;
if (!(t361 > 0.0f)) {
m692 = 0.0f;
} else {
u64 v365 = At<u64>(loc0, 0xC0);
u64 v366 = At<u64>(loc0, 0xC8);
f64 v367 = At<f64>(G_71013BF2E0, 0);
v4f t362 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t361, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v365), vcreate_u64(v366))), 0);
v4f t363 = vcombine_f32(vget_low_f32(vmaxq_f32(t362, vreinterpretq_f32_f64(vsetq_lane_f64(v367, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t364 = vcombine_f32(vrsqrte_f32(vget_low_f32(t363)), vdup_n_f32(0));
v4f t365 = vcombine_f32(vmul_f32(vget_low_f32(t364), vget_low_f32(t364)), vdup_n_f32(0));
v4f t366 = vcombine_f32(vrsqrts_f32(vget_low_f32(t363), vget_low_f32(t365)), vdup_n_f32(0));
v4f t367 = vcombine_f32(vmul_f32(vget_low_f32(t364), vget_low_f32(t366)), vdup_n_f32(0));
v4f t368 = vcombine_f32(vmul_f32(vget_low_f32(t367), vget_low_f32(t367)), vdup_n_f32(0));
v4f t369 = vcombine_f32(vrsqrts_f32(vget_low_f32(t363), vget_low_f32(t368)), vdup_n_f32(0));
v4f t370 = vcombine_f32(vmul_f32(vget_low_f32(t367), vget_low_f32(t369)), vdup_n_f32(0));
f32 t371 = t361 * vgetq_lane_f32(t370, 0);
m692 = t371;
}
u64 v368 = (u64)(s32)At<u32>(a2, 0x1D0);
At<f32>(locFC, 0x450) = m692;
f32 m706;
f32 m704;
if ((u32)v368 == 0) {
goto tail54;
}
{
u64 v369 = At<u64>(a2, 0x1D8);
u64 t372 = (u64)(v368 << 4);
f32 m697;
f32 m696;
u64 l36 = v369;
u64 l37 = t372;
for (;;) {
u64 v370 = At<u64>((void*)l36, 0x0);
u32 v371 = At<u32>((void*)v370, 0x8);
if (v371 == 0x13u) {
f32 v372 = At<f32>((void*)v370, 0x38);
f32 v373 = At<f32>((void*)v370, 0x40);
m697 = v373;
m696 = v372;
break;
} else {
u64 t373 = (u64)(l37 - 0x10ull);
if (l37 != 0x10ull) {
u64 nl36 = (u64)((u64)l36 + 0x10);
u64 nl37 = t373;
l36 = nl36;
l37 = nl37;
continue;
} else {
goto tail54;
}
}
}
m706 = m697;
m704 = m696;
goto tail55;
}
tail54:;
{
Floats3f r38 = Fn_71004AA2F8(m524, a2, a3);
m706 = r38.f2;
m704 = r38.f0;
}
tail55:;
f32 v374 = At<f32>(loc0, 0xA0);
u64 v375 = At<u64>(a2, 0x38);
f32 t374 = m706 - t21;
f32 t375 = m704 - v374;
Floats4f r39 = Fn_memcpy((locFC + 0x0), v375, 0x30);
u64 xj39_1 = JUNK_X(1);
u32 t376 = __builtin_bit_cast(u32, t375);
u32 t377 = (u32)(0x7F800000u & ~ t376);
u32 t378 = __builtin_bit_cast(u32, t374);
u32 t379 = (u32)(0x7F800000u & ~ t378);
u64 m744;
if ((t377 != 0x0u) ? t379 == 0x0u : 1) {
m744 = xj39_1;
} else {
f32 v376 = At<f32>(G_71013BE960, 0);
f32 t380 = __builtin_elementwise_fma(t375, t375, 0.0f);
f32 t381 = __builtin_elementwise_fma(t374, t374, t380);
u64 m737;
if (!(t381 >= v376)) {
m737 = xj39_1;
} else {
u64 v377 = (u64)(s32)At<u32>(a2, 0x1D0);
f32 m723;
f32 m724;
f32 m725;
if ((u32)v377 == 0) {
goto tail56;
}
{
u64 v378 = At<u64>(a2, 0x1D8);
u64 t382 = (u64)(v377 << 4);
f32 m714;
f32 m715;
f32 m716;
u64 l38 = v378;
u64 l39 = t382;
for (;;) {
u64 v379 = At<u64>((void*)l38, 0x0);
u32 v380 = At<u32>((void*)v379, 0x8);
if (v380 == 0x13u) {
f32 v381 = At<f32>((void*)v379, 0x38);
f32 v382 = At<f32>((void*)v379, 0x3C);
f32 v383 = At<f32>((void*)v379, 0x40);
m714 = v381;
m715 = v382;
m716 = v383;
break;
} else {
u64 t383 = (u64)(l39 - 0x10ull);
if (l39 != 0x10ull) {
u64 nl38 = (u64)((u64)l38 + 0x10);
u64 nl39 = t383;
l38 = nl38;
l39 = nl39;
continue;
} else {
goto tail56;
}
}
}
m723 = m714;
m724 = m715;
m725 = m716;
goto tail57;
}
tail56:;
{
Floats3f r40 = Fn_71004AA2F8(m524, a2, a3);
m723 = r40.f0;
m724 = r40.f1;
m725 = r40.f2;
}
tail57:;
At<f32>(locFC, 0x4C8) = m723;
At<f32>(locFC, 0x4CC) = m724;
At<f32>(locFC, 0x4D0) = m725;
new ((locFC + 0x0)) Result(Fn_LookAt12CDEC((locFC + 0x488), (locFC + 0x4C8), G_71013BFA88, 1.9073486328125e-06f));
m737 = JUNK_X(1);
}
m744 = m737;
}
u32 v384 = At<u32>(loc0, 0x48);
f32 m862;
f32 m861;
if (((v384 >> 0) & 1) != 0) {
m862 = 0.0f;
m861 = 0.0f;
} else {
u32 v385 = (u32)At<u8>((void*)m92, 0x168);
if (v385 != 0) {
goto tail58;
}
{
u32 v386 = (u32)At<u8>((void*)m92, 0x169);
if (v386 != 0) {
goto tail58;
}
u32 v387 = At<u32>(loc0, 0x44);
u32 t384 = (u32)(v387 ^ 0x1u);
if (t384 != 0) {
goto tail58;
}
u32 v388 = At<u32>(a3, 0x0);
f32 m751;
f32 m752;
f32 m753;
u64 m747;
u64 m756;
f32 m754;
f32 m755;
if ((u32)(v388 + 0x1u) == 0) {
m747 = m744;
goto tail60;
}
{
u64 t385 = (u64)((u64)v388 & 0x1FFFFull);
u64 t387 = (u64)&((Elem10*)((u8*)m551))[t385];
u64 v389 = At<u64>((void*)t387, 0x0);
if (v389 == 0) {
m747 = m744;
goto tail60;
}
u32 v390 = At<u32>((void*)v389, 0x18);
if (v390 != v388) {
m747 = m744;
goto tail60;
}
u32 v391 = (u32)At<u8>((void*)v389, 0x1C);
u32 t388 = (u32)(v391 & 0x6u);
if (t388 != 0x2u) {
m747 = m744;
goto tail60;
}
u64 v392 = At<u64>((void*)v389, 0x0);
u64 v393 = At<u64>((void*)v392, 0x18);
Pair2 p42 = ((Pair2 (*)(u64, f32, f32))v393)(v389, 0.0f, 0.0f);
u64 r42 = p42.x;
u64 y42 = p42.y;
if ((u32)r42 != 0x7AA90231u) {
m747 = y42;
goto tail60;
}
Floats4f r43 = ((Floats4f (*)(u64, u64))Fn_71004A9FB0)(m524, v389);
u64 xj43_1 = JUNK_X(1);
m751 = r43.f0;
m752 = r43.f1;
m753 = r43.f2;
m756 = xj43_1;
m754 = r43.f3;
m755 = JUNK_S(4);
goto tail64;
}
tail60:;
{
u64 v394 = At<u64>(a2, 0x38);
f32 v395 = At<f32>((void*)v394, 0x8);
f32 v396 = At<f32>((void*)v394, 0x18);
f32 v397 = At<f32>((void*)v394, 0x3C);
f32 v398 = At<f32>((void*)v394, 0x40);
f32 v399 = At<f32>((void*)v394, 0x28);
f32 t389 = v395 + v397;
f32 v400 = At<f32>((void*)v394, 0x44);
f32 t390 = v396 + v398;
f32 t391 = v399 + v400;
m751 = t389;
m752 = t390;
m753 = t391;
m756 = m747;
m754 = v400;
m755 = v398;
}
tail64:;
At<f32>(locFC, 0x4C8) = m751;
At<f32>(locFC, 0x4CC) = m752;
f32 v401 = At<f32>((void*)m92, 0x1C8);
At<f32>(locFC, 0x4D0) = m753;
u64 t392 = (u64)((v401 > 0.0f) ? (u64)(u64)((locFC + 0x244)) : (u64)(u64)((locFC + 0x40)));
void* m760;
if (v401 > 0.0f) {
m760 = (u8*)m92 + 0x28;  // warm 1
} else {
m760 = (u8*)m92 + 0x48;
}
u32 v402 = At<u32>((void*)m92, 0x130);
if (!(v402 > 0x3u)) {
u64 v403 = At<u64>((void*)m760, 0x0);
u64 m792;
u32 m794;
u64 m795;
u64 m796;
switch (v402) {
case 2:
case 3:
{
u64 v404 = At<u64>(loc0, 0x90);
u64 v405 = At<u64>((void*)v404, 0x20);
u64 m767;
if (v405 == 0) {
Fn_710017316C(m524, m756, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), v405);  // warm 1
u64 v406 = At<u64>((void*)v404, 0x20);  // warm 1
m767 = v406;  // warm 1
} else {
m767 = v405;
}
u64 v407 = At<u64>((void*)m92, 0x28);
u64 v408 = At<u64>(loc0, 0x60);
At<u64>(loc0, 0x0) = v403;
m792 = v408;
m794 = 0x4;
m795 = m767;
m796 = v407;
}
break;
case 0:
{
u64 v409 = At<u64>(loc0, 0x90);
u64 v410 = At<u64>((void*)v409, 0x20);
u64 m776;
if (v410 == 0) {
Fn_710017316C(m524, m756, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), v410);  // warm 1
u64 v411 = At<u64>((void*)v409, 0x20);  // warm 1
m776 = v411;  // warm 1
} else {
m776 = v410;
}
u64 v412 = At<u64>((void*)m92, 0x28);
At<u64>(loc0, 0x0) = v403;
u64 v413 = At<u64>(loc0, 0x58);
m792 = v413;
m794 = 0x1;
m795 = m776;
m796 = v412;
}
break;
case 1:
{
u64 v414 = At<u64>(loc0, 0x90);
u64 v415 = At<u64>((void*)v414, 0x20);
u64 m785;
if (v415 == 0) {
Fn_710017316C(m524, m756, JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), v415);  // warm 1
u64 v416 = At<u64>((void*)v414, 0x20);  // warm 1
m785 = v416;  // warm 1
} else {
m785 = v415;
}
u64 v417 = At<u64>((void*)m92, 0x28);
At<u64>(loc0, 0x0) = v403;
u64 v418 = At<u64>(loc0, 0x50);
m792 = v418;
m794 = 0x3;
m795 = m785;
m796 = v417;
}
break;
}
Fn_71004AAD4C(m792, (locFC + 0x0), (locFC + 0x4C8), (u64)m794, (locFC + 0x244), t392, m795, m796, 0.25f, (u64)At<u64>(loc0, 0x0));
}
u32 v419 = At<u32>((void*)m92, 0x130);
u32 t393 = (u32)(((s32)v419 > (s32)0x2u) ? 0x0u : v419 + 1);
At<u32>((void*)m92, 0x130) = t393;
goto tail65;
}
tail58:;
{
Fn_71004ACEBC(m92, a2, (locFC + 0x0), (locFC + 0x244), (locFC + 0x40), m524, a3);
}
tail65:;
f32 v420 = At<f32>((void*)m92, 0x74);
f32 v421 = At<f32>((void*)m92, 0x78);
f32 t394 = -(v420);
f32 v422 = At<f32>((void*)m92, 0x7C);
f32 v423 = At<f32>((void*)m92, 0xC4);
f32 v424 = At<f32>((void*)m92, 0xBC);
f32 v425 = At<f32>((void*)m92, 0xC0);
f32 v426 = At<f32>((void*)m92, 0x10C);
f32 v427 = At<f32>((void*)m92, 0x104);
f32 t395 = (v422 == 0.0f) ? v421 : 0.0f;
f32 t396 = (v422 == 0.0f) ? t394 : 0.0f;
f32 v428 = At<f32>((void*)m92, 0x108);
u64 v429 = (u64)(s32)At<u32>(a2, 0x1D0);
f32 t397 = (v423 == 0.0f) ? v425 : -0.0f;
f32 t398 = (v423 == 0.0f) ? v424 : 0.0f;
f32 t399 = t395 + t397;
f32 t400 = t396 - t398;
f32 t401 = (v426 == 0.0f) ? v428 : -0.0f;
f32 t402 = (v426 == 0.0f) ? v427 : 0.0f;
f32 t403 = t399 + t401;
f32 t404 = t400 - t402;
f32 m849;
u32 m856;
f32 m842;
f32 m848;
if ((u32)v429 == 0) {
m842 = t404;
goto tail66;
}
{
u64 v430 = At<u64>(a2, 0x1D8);
u64 t405 = (u64)(v429 << 4);
f32 m835;
f32 m834;
u64 l40 = t405;
u64 l41 = v430;
for (;;) {
u64 v431 = At<u64>((void*)l41, 0x0);
u32 v432 = At<u32>((void*)v431, 0x8);
if (v432 == 0xCu) {
u32 v433 = At<u32>((void*)v431, 0x68);
if (v433 == 0) {
f32 v434 = At<f32>(G_71013BE9FC, 0);
f32 t406 = t404 * v434;
m842 = t406;
goto tail66;
} else {
f32 v435 = At<f32>(G_71013BEA60, 0);
u32 v436 = At<u32>((void*)v431, 0x70);
f32 t407 = t403 * v435;
f32 m828;
f32 m827;
if ((u32)(v436 + 0x1u) == 0) {
u32 v437 = (u32)At<u8>((void*)v431, 0x75);
f32 m821;
if (v437 == 0) {
m821 = 1.0f;  // warm 1
} else {
f32 v438 = At<f32>((void*)v431, 0x84);
f32 t408 = __builtin_elementwise_fma(v438, 2.0f, 1.0f);
m821 = t408;
}
u32 v439 = (u32)At<u8>((void*)v431, 0x74);
f32 m824;
if (v439 == 0) {
m824 = 1.5f;
} else {
f32 v440 = At<f32>((void*)v431, 0x84);
f32 t409 = v440 + -0.25f;
f32 t410 = 0.0f - t409;
f32 t411 = (t410 >= 0.0f) ? 0.0f : t409;
f32 t412 = t411 + -1.0f;
f32 t413 = (t412 >= 0.0f) ? 1.0f : t411;
f32 t414 = __builtin_elementwise_fma(t413, 3.0f, 1.5f);
m824 = t414;
}
f32 t415 = t404 * m824;
f32 t416 = t407 * m821;
m828 = t416;
m827 = t415;
} else {
m828 = t407;
m827 = t404;
}
m835 = m828;
m834 = m827;
break;
}
} else {
u64 t417 = (u64)(l40 - 0x10ull);
if (l40 != 0x10ull) {
u64 nl40 = t417;
u64 nl41 = (u64)((u64)l41 + 0x10);
l40 = nl40;
l41 = nl41;
continue;
} else {
m842 = t404;
goto tail66;
}
}
}
m849 = m835;
m856 = 0x0;
m848 = m834;
goto tail67;
}
tail66:;
{
f32 v441 = At<f32>(G_71013BEA60, 0);
f32 t418 = t403 * v441;
m849 = t418;
m856 = 0x1;
m848 = m842;
}
tail67:;
f32 t419 = __builtin_fabsf(m849);
f32 v442 = At<f32>(G_71013BE9FC, 0x4);
f32 m858;
if (t419 < v442) {
m858 = 0.0f;
} else {
m858 = m849;
}
f32 m860;
if (m856 == 0) {
m860 = m858;
} else {
f32 t420 = m858 * 4.0f;
f32 m859;
if (!(t420 > 0.0f)) {
m859 = t420;
} else {
m859 = 0.0f;
}
m860 = m859;
}
f32 t421 = __builtin_fabsf(m848);
f32 t422 = (t421 < v442) ? 0.0f : m848;
f32 t423 = -3.5f - t422;
f32 t424 = (t423 >= 0.0f) ? -3.5f : t422;
f32 t425 = t424 + -3.5f;
f32 t426 = (t425 >= 0.0f) ? 3.5f : t424;
f32 t427 = -4.0f - m860;
f32 t428 = (t427 >= 0.0f) ? -4.0f : m860;
f32 t429 = t428 + -4.0f;
f32 t430 = -(t426);
f32 t431 = (t429 >= 0.0f) ? 4.0f : t428;
m862 = t430;
m861 = t431;
}
u64 v443 = At<u64>((void*)m92, 0x10);
f32 v444 = At<f32>((void*)m92, 0x1B4);
f32 v445 = At<f32>((void*)v443, 0x218);
f32 t432 = 0.0f - v445;
f32 v446 = At<f32>((void*)m92, 0x1B0);
f32 t433 = (t432 >= 0.0f) ? 0.0f : v445;
f32 t434 = __builtin_elementwise_fma(-(t433), f0, v446);
f32 t435 = __builtin_elementwise_fma(-(t433), f0, v444);
f32 v447 = At<f32>((void*)m92, 0x98);
f32 v448 = At<f32>((void*)m92, 0x9C);
f32 t436 = v447 + v447;
f32 t437 = (t434 >= 0.0f) ? t434 : 0.0f;
f32 t438 = t436 - t437;
f32 t439 = (t435 >= 0.0f) ? t435 : 0.0f;
f32 t440 = (t438 >= 0.0f) ? t436 : t437;
f32 t441 = v448 + v448;
f32 t442 = t441 - t439;
f32 t443 = (t442 >= 0.0f) ? t441 : t439;
f32 v449 = At<f32>((void*)m92, 0xE0);
f32 v450 = At<f32>((void*)m92, 0xE4);
f32 t444 = v449 * 1.5f;
f32 t445 = t444 - t440;
f32 t446 = (t445 >= 0.0f) ? t444 : t440;
f32 t447 = v450 * 1.5f;
f32 v451 = At<f32>((void*)m92, 0x12C);
f32 t448 = t447 - t443;
f32 t449 = (t448 >= 0.0f) ? t447 : t443;
f32 v452 = At<f32>((void*)m92, 0x128);
f32 t450 = v452 - t446;
f32 t451 = (t450 >= 0.0f) ? v452 : t446;
f32 t452 = v451 - t449;
At<f32>((void*)m92, 0x1B0) = t451;
f32 t453 = (t452 >= 0.0f) ? v451 : t449;
At<f32>((void*)m92, 0x1B4) = t453;
f32 v453 = At<f32>((void*)v443, 0x214);
f32 m878;
if (v453 < 0.0f) {
At<u32>((void*)m92, 0x1C0) = 0x3F800000;  // warm 1
f32 v454 = At<f32>((void*)v443, 0x214);  // warm 1
m878 = v454;  // warm 1
} else {
m878 = v453;
}
f32 v455 = At<f32>(G_71013BEF18, 0);
u32 v456 = (u32)At<u8>((void*)m92, 0x1B8);
f32 t454 = v455 - m878;
f32 t455 = (t454 >= 0.0f) ? v455 : m878;
f32 v457 = At<f32>((void*)m92, 0x1BC);
f32 t456 = v457 + f0;
At<f32>((void*)m92, 0x1BC) = t456;
if (!(v456 > 0x3u)) {
switch (v456) {
case 0:
{
f32 t457 = __builtin_fabsf(t451);
f32 v458 = At<f32>(G_71013BEEAC, 0);
if (!(t457 < v458)) {
f32 t458 = __builtin_fabsf(t453);
if (!(t458 < v458)) {
At<u8>((void*)m92, 0x1B8) = 0x1;
At<u32>((void*)m92, 0x1BC) = 0x0;
}
}
}
break;
case 2:
{
f32 t459 = __builtin_fabsf(t451);
f32 v459 = At<f32>(G_71013BEEAC, 0);
f32 m884;
if (!(t459 < v459)) {
goto tail68;
}
{
f32 t460 = __builtin_fabsf(t453);
if (!(t460 < v459)) {
goto tail68;
}
m884 = t456;
goto tail69;
}
tail68:;
{
At<u32>((void*)m92, 0x1BC) = 0x0;
m884 = 0.0f;
}
tail69:;
f32 v460 = At<f32>((void*)v443, 0x21C);
f32 t461 = 0.0f - v460;
f32 t462 = (t461 >= 0.0f) ? 0.0f : v460;
if (m884 >= t462) {
At<u8>((void*)m92, 0x1B8) = 0x3;  // warm 1
At<u32>((void*)m92, 0x1BC) = 0x0;  // warm 1
}
}
break;
case 3:
{
f32 v461 = At<f32>((void*)v443, 0x220);
f32 t463 = 0.0f - v461;
f32 t464 = (t463 >= 0.0f) ? 0.0f : v461;
f32 t465 = __builtin_fabsf(t451);
f32 v462 = At<f32>(G_71013BEEAC, 0);
if (t465 < v462) {
goto tail70;
}
{
f32 t466 = __builtin_fabsf(t453);
if (!(!(t466 < v462))) {
goto tail70;
}
At<u8>((void*)m92, 0x1B8) = 0x1;
At<u32>((void*)m92, 0x1BC) = 0x0;
goto tail71;
}
tail70:;
{
if (t456 >= t464) {
At<u8>((void*)m92, 0x1B8) = 0x0;  // warm 1
At<u64>((void*)m92, 0x1BC) = 0x3F80000000000000;  // warm 1
} else {
f32 t467 = 0.0f - t464;
f32 t468 = (t467 >= 0.0f) ? t464 : 0.0f;
f32 t469 = (t467 >= 0.0f) ? 0.0f : t464;
f32 t470 = __builtin_fabsf(t469 - t468);
f32 m890;
if (t470 < v462) {
m890 = 1.0f;
} else {
f32 t471 = t468 - t456;
f32 t472 = t469 - t468;
f32 t473 = (t471 >= 0.0f) ? t468 : t456;
f32 t474 = t473 - t469;
f32 t475 = (t474 >= 0.0f) ? t469 : t473;
f32 t476 = t475 - t468;
f32 t477 = t476 / t472;
m890 = t477;
}
f32 t478 = 1.0f - t455;
f32 t479 = __builtin_elementwise_fma(t478, m890, t455);
At<f32>((void*)m92, 0x1C0) = t479;
}
}
tail71:;
}
break;
case 1:
{
At<f32>((void*)m92, 0x1C0) = t455;
At<u8>((void*)m92, 0x1B8) = 0x2;
At<u32>((void*)m92, 0x1BC) = 0x0;
}
break;
}
}
f32 v463 = At<f32>(locFC, 0x488);
f32 v464 = At<f32>(locFC, 0x490);
f32 v465 = At<f32>(locFC, 0x494);
f32 t480 = v463 - v465;
f32 v466 = At<f32>(locFC, 0x49C);
f32 t481 = v464 - v466;
f32 t482 = t480 * t480;
f32 t483 = __builtin_elementwise_fma(t481, t481, t482);
f32 m949;
f32 m950;
f32 m951;
if (!(t483 > 0.0f)) {
goto tail72;
}
{
u64 v467 = At<u64>(loc0, 0xC0);
u64 v468 = At<u64>(loc0, 0xC8);
f64 v469 = At<f64>(G_71013BF2E0, 0);
v4f t484 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t483, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v467), vcreate_u64(v468))), 0);
v4f t485 = vcombine_f32(vget_low_f32(vmaxq_f32(t484, vreinterpretq_f32_f64(vsetq_lane_f64(v469, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t486 = vcombine_f32(vrsqrte_f32(vget_low_f32(t485)), vdup_n_f32(0));
v4f t487 = vcombine_f32(vmul_f32(vget_low_f32(t486), vget_low_f32(t486)), vdup_n_f32(0));
v4f t488 = vcombine_f32(vrsqrts_f32(vget_low_f32(t485), vget_low_f32(t487)), vdup_n_f32(0));
v4f t489 = vcombine_f32(vmul_f32(vget_low_f32(t486), vget_low_f32(t488)), vdup_n_f32(0));
v4f t490 = vcombine_f32(vmul_f32(vget_low_f32(t489), vget_low_f32(t489)), vdup_n_f32(0));
v4f t491 = vcombine_f32(vrsqrts_f32(vget_low_f32(t485), vget_low_f32(t490)), vdup_n_f32(0));
v4f t492 = vcombine_f32(vmul_f32(vget_low_f32(t489), vget_low_f32(t491)), vdup_n_f32(0));
f32 t493 = t483 * vgetq_lane_f32(t492, 0);
if (t493 < 2.0f) {
goto tail72;
}
m949 = m861;
m950 = m862;
m951 = 0.0f;
goto tail73;
}
tail72:;
{
u32 v470 = At<u32>(loc0, 0x44);
f32 m931;
f32 m930;
f32 m932;
if (v470 == 0) {
m931 = m862;  // warm 1
m930 = m861;  // warm 1
m932 = 0.0f;  // warm 1
} else {
u32 v471 = At<u32>((void*)m92, 0x1A0);
f32 t494 = (f32)(s32)v471;
f32 t495 = 1.0f / t494;
f32 t496 = m862 * t495;
f32 t497 = m861 * t495;
f32 t498 = t495 * 0.0f;
f32 t499 = ((s32)v471 < (s32)0x3u) ? 0.0f : t498;
f32 t500 = ((s32)v471 < (s32)0x3u) ? m861 : t497;
f32 t501 = ((s32)v471 < (s32)0x3u) ? m862 : t496;
m931 = t501;
m930 = t500;
m932 = t499;
}
f32 v472 = At<f32>(locFC, 0x38);
f32 m941;
f32 m942;
f32 m943;
if (!(v472 < 3.0f)) {
m941 = m930;
m942 = m931;
m943 = m932;
} else {
u32 v473 = At<u32>((void*)m92, 0x1A0);
f32 t502 = m931 * 0.25f;
f32 t503 = m930 * 0.25f;
f32 t504 = m932 * 0.25f;
u32 v474 = At<u32>(loc0, 0x44);
u32 t505 = (u32)(((s32)v473 <= (s32)0x0u) ? 0x0u : v474);
f32 m937;
f32 m938;
f32 m939;
if (t505 == 0x1u) {
f32 v475 = At<f32>(locFC, 0x454);  // warm 1
f32 t506 = t502 * v475;  // warm 1
f32 t507 = t503 * v475;  // warm 1
f32 t508 = t504 * v475;  // warm 1
m937 = t507;  // warm 1
m938 = t506;  // warm 1
m939 = t508;  // warm 1
} else {
m937 = t503;
m938 = t502;
m939 = t504;
}
m941 = m937;
m942 = m938;
m943 = m939;
}
f32 m946;
f32 m947;
f32 m948;
if (!(v472 < 1.0f)) {
m946 = m941;
m947 = m942;
m948 = m943;
} else {
m946 = 0.0f;
m947 = 0.0f;
m948 = 0.0f;
}
m949 = m946;
m950 = m947;
m951 = m948;
}
tail73:;
f32 v476 = At<f32>(locFC, 0x0);
f32 v477 = At<f32>(locFC, 0x4);
f32 v478 = At<f32>(locFC, 0x10);
f32 t509 = m949 * v477;
f32 v479 = At<f32>(locFC, 0x8);
f32 v480 = At<f32>(locFC, 0x18);
f32 t510 = __builtin_elementwise_fma(v476, m950, t509);
f32 t511 = __builtin_elementwise_fma(v479, m951, t510);
f32 v481 = At<f32>(locFC, 0x14);
f32 t512 = m949 * v481;
f32 t513 = __builtin_elementwise_fma(v478, m950, t512);
f32 v482 = At<f32>(locFC, 0x20);
f32 t514 = __builtin_elementwise_fma(v480, m951, t513);
f32 v483 = At<f32>(locFC, 0x24);
f32 t515 = m949 * v483;
f32 t516 = __builtin_elementwise_fma(v482, m950, t515);
f32 v484 = At<f32>(locFC, 0x28);
f32 t517 = __builtin_elementwise_fma(v484, m951, t516);
f32 t518 = m685 + t511;
f32 t519 = m686 + t514;
f32 t520 = t518 - v465;
f32 t521 = m687 + t517;
f32 v485 = At<f32>(locFC, 0x498);
u32 t522 = __builtin_bit_cast(u32, t520);
f32 t523 = t519 - v485;
f32 t524 = t521 - v466;
u32 t525 = (u32)(0x7F800000u & ~ t522);
u32 t526 = __builtin_bit_cast(u32, t523);
v4f t527 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t523, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t520, vdupq_n_f32(0), 0), 1);
u32 t528 = (u32)(0x7F800000u & ~ t526);
u32 t529 = __builtin_bit_cast(u32, t524);
u32 t530 = (u32)(0x7F800000u & ~ t529);
v4f m960;
f32 m961;
if (((t525 != 0x0u) ? t528 != 0x0u : 0) ? t530 == 0x0u : 1) {
m960 = t527;
m961 = t524;
} else {
f32 t531 = t523 * t523;
f32 t532 = __builtin_elementwise_fma(t520, t520, t531);
f32 v486 = At<f32>(G_71013BE960, 0);
f32 t533 = __builtin_elementwise_fma(t524, t524, t532);
v4f m956;
f32 m957;
if (!(t533 >= v486)) {
m956 = t527;
m957 = t524;
} else {
v4f t534 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t524, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t535 = vcombine_f32(vmul_f32(vget_low_f32(t527), vget_low_f32(t527)), vdup_n_f32(0));
v4f t536 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t534), 0), vreinterpretq_u64_f32(t527), 1));
v4f t537 = vcombine_f32(vmul_f32(vget_low_f32(t534), vget_low_f32(t534)), vdup_n_f32(0));
v4f t538 = vcombine_f32(vget_low_f32(vaddq_f32(t537, t535)), vdup_n_f32(0));
v4f t539 = vcombine_f32(vpadd_f32(vget_low_f32(t538), vget_low_f32(t538)), vdup_n_f32(0));
v4f t540 = vcombine_f32(vrsqrte_f32(vget_low_f32(t539)), vdup_n_f32(0));
v4f t541 = vcombine_f32(vmul_f32(vget_low_f32(t540), vget_low_f32(t540)), vdup_n_f32(0));
v4f t542 = vcombine_f32(vrsqrts_f32(vget_low_f32(t539), vget_low_f32(t541)), vdup_n_f32(0));
v4f t543 = vcombine_f32(vmul_f32(vget_low_f32(t540), vget_low_f32(t542)), vdup_n_f32(0));
v4f t544 = vcombine_f32(vmul_f32(vget_low_f32(t543), vget_low_f32(t543)), vdup_n_f32(0));
v4f t545 = vcombine_f32(vrsqrts_f32(vget_low_f32(t539), vget_low_f32(t544)), vdup_n_f32(0));
v4f t546 = vcombine_f32(vmul_f32(vget_low_f32(t543), vget_low_f32(t545)), vdup_n_f32(0));
v4f t547 = vmulxq_laneq_f32(t536, t546, 0);
f32 t548 = vgetq_lane_f32(t547, 2);
m956 = t547;
m957 = t548;
}
m960 = m956;
m961 = m957;
}
f32 v487 = At<f32>(locFC, 0x450);
f32 t549 = v487 * vgetq_lane_f32(m960, 0);
f32 t550 = v487 * vgetq_lane_f32(m960, 1);
f32 t551 = m961 * v487;
f32 t552 = v465 + t549;
f32 t553 = v485 + t550;
f32 v488 = At<f32>((void*)m92, 0x150);
f32 t554 = v466 + t551;
f32 t555 = v488 - t552;
f32 v489 = At<f32>((void*)m92, 0x154);
f32 t556 = v489 - t553;
f32 v490 = At<f32>((void*)m92, 0x158);
f32 t557 = v490 - t554;
f32 t558 = t555 * t555;
f32 t559 = __builtin_elementwise_fma(t556, t556, t558);
v4f t560 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t556, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t555, vdupq_n_f32(0), 0), 1);
f32 t561 = __builtin_elementwise_fma(t557, t557, t559);
f32 m965;
v4f m966;
v4f m967;
v4f m968;
if (!(t561 > 0.0f)) {
m965 = 0.0f;
m966 = vsetq_lane_f32(v465, vdupq_n_f32(0), 0);
m967 = vsetq_lane_f32(t551, vdupq_n_f32(0), 0);
m968 = vsetq_lane_f32(v487, vdupq_n_f32(0), 0);
} else {
u64 v491 = At<u64>(loc0, 0xC0);
u64 v492 = At<u64>(loc0, 0xC8);
f64 v493 = At<f64>(G_71013BF2E0, 0);
v4f t562 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t561, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v491), vcreate_u64(v492))), 0);
v4f t563 = vcombine_f32(vget_low_f32(vmaxq_f32(t562, vreinterpretq_f32_f64(vsetq_lane_f64(v493, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t564 = vcombine_f32(vrsqrte_f32(vget_low_f32(t563)), vdup_n_f32(0));
v4f t565 = vcombine_f32(vmul_f32(vget_low_f32(t564), vget_low_f32(t564)), vdup_n_f32(0));
v4f t566 = vcombine_f32(vrsqrts_f32(vget_low_f32(t563), vget_low_f32(t565)), vdup_n_f32(0));
v4f t567 = vcombine_f32(vmul_f32(vget_low_f32(t564), vget_low_f32(t566)), vdup_n_f32(0));
v4f t568 = vcombine_f32(vmul_f32(vget_low_f32(t567), vget_low_f32(t567)), vdup_n_f32(0));
v4f t569 = vcombine_f32(vrsqrts_f32(vget_low_f32(t563), vget_low_f32(t568)), vdup_n_f32(0));
v4f t570 = vcombine_f32(vmul_f32(vget_low_f32(t567), vget_low_f32(t569)), vdup_n_f32(0));
f32 t571 = t561 * vgetq_lane_f32(t570, 0);
m965 = t571;
m966 = t570;
m967 = t567;
m968 = t568;
}
u32 t572 = __builtin_bit_cast(u32, t555);
u32 t573 = (u32)(0x7F800000u & ~ t572);
u32 t574 = __builtin_bit_cast(u32, t556);
u32 t575 = (u32)(0x7F800000u & ~ t574);
u32 t576 = __builtin_bit_cast(u32, t557);
u32 t577 = (u32)(0x7F800000u & ~ t576);
f32 m969;
f32 m972;
f32 m970;
v4f m973;
v4f m971;
v4f m974;
v4f m975;
if (((t573 != 0x0u) ? t575 != 0x0u : 0) ? t577 == 0x0u : 1) {
m969 = t555;
m970 = t556;
m971 = m966;
goto tail74;
}
{
f32 t578 = t556 * t556;
f32 t579 = __builtin_elementwise_fma(t555, t555, t578);
f32 v494 = At<f32>(G_71013BE960, 0);
f32 t580 = __builtin_elementwise_fma(t557, t557, t579);
if (!(t580 >= v494)) {
m969 = t580;
m970 = v494;
m971 = vsetq_lane_f32(t578, vdupq_n_f32(0), 0);
goto tail74;
}
v4f t581 = vcombine_f32(vmul_f32(vget_low_f32(t560), vget_low_f32(t560)), vdup_n_f32(0));
v4f t582 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t557, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t583 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t582), 0), vreinterpretq_u64_f32(t560), 1));
v4f t584 = vcombine_f32(vmul_f32(vget_low_f32(t582), vget_low_f32(t582)), vdup_n_f32(0));
v4f t585 = vcombine_f32(vget_low_f32(vaddq_f32(t584, t581)), vdup_n_f32(0));
v4f t586 = vcombine_f32(vpadd_f32(vget_low_f32(t585), vget_low_f32(t585)), vdup_n_f32(0));
v4f t587 = vcombine_f32(vrsqrte_f32(vget_low_f32(t586)), vdup_n_f32(0));
v4f t588 = vcombine_f32(vmul_f32(vget_low_f32(t587), vget_low_f32(t587)), vdup_n_f32(0));
v4f t589 = vcombine_f32(vrsqrts_f32(vget_low_f32(t586), vget_low_f32(t588)), vdup_n_f32(0));
v4f t590 = vcombine_f32(vmul_f32(vget_low_f32(t587), vget_low_f32(t589)), vdup_n_f32(0));
v4f t591 = vcombine_f32(vmul_f32(vget_low_f32(t590), vget_low_f32(t590)), vdup_n_f32(0));
v4f t592 = vcombine_f32(vrsqrts_f32(vget_low_f32(t586), vget_low_f32(t591)), vdup_n_f32(0));
v4f t593 = vcombine_f32(vmul_f32(vget_low_f32(t590), vget_low_f32(t592)), vdup_n_f32(0));
v4f t594 = vmulxq_laneq_f32(t583, t593, 0);
At<u64>(loc0, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t594), 0);
At<u64>(loc0, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t594), 1);
f32 t595 = vgetq_lane_f32(t594, 2);
At<u64>(loc0, 0x90) = (u64)__builtin_bit_cast(u32, t595);
At<u64>(loc0, 0x98) = 0x0;
m972 = t595;
m973 = t590;
m974 = t583;
m975 = t591;
goto tail75;
}
tail74:;
{
At<u64>(loc0, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t560), 0);
At<u64>(loc0, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t560), 1);
At<u64>(loc0, 0x90) = (u64)__builtin_bit_cast(u32, t557);
At<u64>(loc0, 0x98) = 0x0;
m972 = m969;
m973 = vsetq_lane_f32(m970, vdupq_n_f32(0), 0);
m974 = m971;
m975 = m967;
}
tail75:;
u64 v495 = At<u64>((void*)m92, 0x170);
u64 v496 = At<u64>((void*)v495, 0x0);
u64 v497 = At<u64>((void*)v496, 0x38);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v497)(v495, m965, m972, vgetq_lane_f32(m973, 0), vgetq_lane_f32(m974, 0), vgetq_lane_f32(m975, 0), vgetq_lane_f32(m968, 0), vgetq_lane_f32(t560, 0), t557);
u64 v498 = At<u64>((void*)m92, 0x170);
u64 v499 = At<u64>((void*)v498, 0x0);
u64 v500 = At<u64>((void*)v499, 0x30);
((void (*)(u64, f32))v500)(v498, 0.0f);
u64 v501 = At<u64>((void*)m92, 0x170);
u64 v502 = At<u64>((void*)v501, 0x0);
u64 v503 = At<u64>((void*)v502, 0x20);
f32 r51 = ((f32 (*)(u64, f32))v503)(v501, f0);
u64 v504 = At<u64>(loc0, 0xB0);
u64 v505 = At<u64>(loc0, 0xB8);
f32 t596 = r51 * __builtin_bit_cast(f32, (u32)v504);
u64 v506 = At<u64>(loc0, 0x90);
u64 v507 = At<u64>(loc0, 0x98);
f32 t597 = r51 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v504), vcreate_u64(v505))), 1);
f32 t598 = __builtin_bit_cast(f32, (u32)v506) * r51;
f32 t599 = t552 + t596;
f32 t600 = t554 + t598;
f32 v508 = At<f32>(loc0, 0xA0);
f32 t601 = t553 + t597;
At<f32>((void*)m92, 0x150) = t599;
f32 t602 = v508 - t599;
f32 v509 = At<f32>(loc0, 0x7C);
f32 t603 = t21 - t600;
At<f32>((void*)m92, 0x154) = t601;
At<f32>((void*)m92, 0x158) = t600;
f32 t604 = v509 - t601;
f32 t605 = t602 * t602;
f32 t606 = __builtin_elementwise_fma(t604, t604, t605);
v4f t607 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t604, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t602, vdupq_n_f32(0), 0), 1);
f32 t608 = __builtin_elementwise_fma(t603, t603, t606);
f32 m976;
v4f m977;
if (!(t608 > 0.0f)) {
m976 = 0.0f;
m977 = vsetq_lane_f32(t600, vdupq_n_f32(0), 0);
} else {
u64 v510 = At<u64>(loc0, 0xC0);
u64 v511 = At<u64>(loc0, 0xC8);
f64 v512 = At<f64>(G_71013BF2E0, 0);
v4f t609 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t608, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v510), vcreate_u64(v511))), 0);
v4f t610 = vcombine_f32(vget_low_f32(vmaxq_f32(t609, vreinterpretq_f32_f64(vsetq_lane_f64(v512, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t611 = vcombine_f32(vrsqrte_f32(vget_low_f32(t610)), vdup_n_f32(0));
v4f t612 = vcombine_f32(vmul_f32(vget_low_f32(t611), vget_low_f32(t611)), vdup_n_f32(0));
v4f t613 = vcombine_f32(vrsqrts_f32(vget_low_f32(t610), vget_low_f32(t612)), vdup_n_f32(0));
v4f t614 = vcombine_f32(vmul_f32(vget_low_f32(t611), vget_low_f32(t613)), vdup_n_f32(0));
v4f t615 = vcombine_f32(vmul_f32(vget_low_f32(t614), vget_low_f32(t614)), vdup_n_f32(0));
v4f t616 = vcombine_f32(vrsqrts_f32(vget_low_f32(t610), vget_low_f32(t615)), vdup_n_f32(0));
v4f t617 = vcombine_f32(vmul_f32(vget_low_f32(t614), vget_low_f32(t616)), vdup_n_f32(0));
f32 t618 = t608 * vgetq_lane_f32(t617, 0);
m976 = t618;
m977 = t617;
}
u32 t619 = __builtin_bit_cast(u32, t602);
u32 t620 = (u32)(0x7F800000u & ~ t619);
u32 t621 = __builtin_bit_cast(u32, t604);
u32 t622 = (u32)(0x7F800000u & ~ t621);
u32 t623 = __builtin_bit_cast(u32, t603);
u32 t624 = (u32)(0x7F800000u & ~ t623);
f32 m979;
v4f m982;
f32 m980;
v4f m983;
v4f m984;
if (((t620 != 0x0u) ? t622 != 0x0u : 0) ? t624 == 0x0u : 1) {
m979 = t604;
m980 = t608;
goto tail76;
}
{
f32 t625 = t604 * t604;
f32 t626 = __builtin_elementwise_fma(t602, t602, t625);
f32 v513 = At<f32>(G_71013BE960, 0);
f32 t627 = __builtin_elementwise_fma(t603, t603, t626);
if (!(t627 >= v513)) {
m979 = v513;
m980 = t625;
goto tail76;
}
v4f t628 = vcombine_f32(vmul_f32(vget_low_f32(t607), vget_low_f32(t607)), vdup_n_f32(0));
v4f t629 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t603, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t630 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t629), 0), vreinterpretq_u64_f32(t607), 1));
v4f t631 = vcombine_f32(vmul_f32(vget_low_f32(t629), vget_low_f32(t629)), vdup_n_f32(0));
v4f t632 = vcombine_f32(vget_low_f32(vaddq_f32(t631, t628)), vdup_n_f32(0));
v4f t633 = vcombine_f32(vpadd_f32(vget_low_f32(t632), vget_low_f32(t632)), vdup_n_f32(0));
v4f t634 = vcombine_f32(vrsqrte_f32(vget_low_f32(t633)), vdup_n_f32(0));
v4f t635 = vcombine_f32(vmul_f32(vget_low_f32(t634), vget_low_f32(t634)), vdup_n_f32(0));
v4f t636 = vcombine_f32(vrsqrts_f32(vget_low_f32(t633), vget_low_f32(t635)), vdup_n_f32(0));
v4f t637 = vcombine_f32(vmul_f32(vget_low_f32(t634), vget_low_f32(t636)), vdup_n_f32(0));
v4f t638 = vcombine_f32(vmul_f32(vget_low_f32(t637), vget_low_f32(t637)), vdup_n_f32(0));
v4f t639 = vcombine_f32(vrsqrts_f32(vget_low_f32(t633), vget_low_f32(t638)), vdup_n_f32(0));
v4f t640 = vcombine_f32(vmul_f32(vget_low_f32(t637), vget_low_f32(t639)), vdup_n_f32(0));
v4f t641 = vmulxq_laneq_f32(t630, t640, 0);
At<u64>(loc0, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t641), 0);
At<u64>(loc0, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t641), 1);
f32 t642 = vgetq_lane_f32(t641, 2);
At<u64>(loc0, 0xA0) = (u64)__builtin_bit_cast(u32, t642);
At<u64>(loc0, 0xA8) = 0x0;
m982 = t637;
m983 = t630;
m984 = t638;
goto tail77;
}
tail76:;
{
At<u64>(loc0, 0xA0) = (u64)__builtin_bit_cast(u32, t603);
At<u64>(loc0, 0xA8) = 0x0;
At<u64>(loc0, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(t607), 0);
At<u64>(loc0, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(t607), 1);
m982 = vsetq_lane_f32(m979, vdupq_n_f32(0), 0);
m983 = vsetq_lane_f32(m980, vdupq_n_f32(0), 0);
m984 = m977;
}
tail77:;
u64 v514 = At<u64>((void*)m92, 0x180);
u64 v515 = At<u64>((void*)v514, 0x0);
u64 v516 = At<u64>((void*)v515, 0x38);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v516)(v514, m976, vgetq_lane_f32(m982, 0), vgetq_lane_f32(m983, 0), vgetq_lane_f32(m984, 0), JUNK_S(4), JUNK_S(5), vgetq_lane_f32(t607, 0), t603);
u64 v517 = At<u64>((void*)m92, 0x180);
u64 v518 = At<u64>((void*)v517, 0x0);
u64 v519 = At<u64>((void*)v518, 0x30);
((void (*)(u64, f32))v519)(v517, 0.0f);
u64 v520 = At<u64>((void*)m92, 0x180);
u64 v521 = At<u64>((void*)v520, 0x0);
u64 v522 = At<u64>((void*)v521, 0x20);
f32 r54 = ((f32 (*)(u64, f32))v522)(v520, f0);
u64 v523 = At<u64>(loc0, 0xA0);
u64 v524 = At<u64>(loc0, 0xA8);
u64 v525 = At<u64>(loc0, 0xB0);
u64 v526 = At<u64>(loc0, 0xB8);
f32 t643 = r54 * __builtin_bit_cast(f32, (u32)v525);
f32 v527 = At<f32>((void*)m92, 0x150);
f32 t644 = r54 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v525), vcreate_u64(v526))), 1);
f32 t645 = __builtin_bit_cast(f32, (u32)v523) * r54;
f32 v528 = At<f32>((void*)m92, 0x154);
f32 t646 = t643 + v527;
f32 v529 = At<f32>((void*)m92, 0x158);
f32 t647 = t644 + v528;
f32 t648 = t645 + v529;
f32 v530 = At<f32>(locFC, 0x494);
f32 v531 = At<f32>(locFC, 0x498);
At<f32>(locF0, 0x0) = t646;
At<f32>(locF0, 0x4) = t647;
u64 v532 = At<u64>(locF0, 0x0);
f32 t649 = t646 - v530;
f32 t650 = t647 - v531;
f32 v533 = At<f32>(locFC, 0x49C);
At<f32>(locF0, 0x8) = t648;
u32 v534 = At<u32>(locF0, 0x8);
At<u64>(locD4, 0xC) = v532;
u32 t651 = __builtin_bit_cast(u32, t649);
f32 t652 = t648 - v533;
At<u32>(locD4, 0x14) = v534;
u32 t653 = __builtin_bit_cast(u32, t650);
At<f32>(locD4, 0x0) = t649;
At<f32>(locD4, 0x4) = t650;
u32 t654 = (u32)(0x7F800000u & ~ t651);
u32 t655 = (u32)(0x7F800000u & ~ t653);
At<f32>(locD4, 0x8) = t652;
u32 t656 = __builtin_bit_cast(u32, t652);
u32 t657 = (u32)(t656 & 0x7F800000u);
f32 m988;
f32 m986;
f32 m989;
f32 m990;
f32 m991;
f32 m987;
f32 m992;
if (((t654 != 0x0u) ? t655 != 0x0u : 0) ? t657 == 0x7F800000u : 1) {
m986 = t650;
m987 = v528;
goto tail78;
}
{
f32 t658 = t650 * t650;
f32 t659 = __builtin_elementwise_fma(t649, t649, t658);
f32 v535 = At<f32>(G_71013BE960, 0);
f32 t660 = __builtin_elementwise_fma(t652, t652, t659);
if (!(t660 >= v535)) {
m986 = v535;
m987 = t658;
goto tail78;
}
Floats4f r55 = Fn_NormalizedSafe((locFC + 0x4C8), (locD4 + 0x0));
Floats4f r56 = Fn_710069F440((locFC + 0x4C8));
m988 = r56.f0;
m989 = r56.f1;
m990 = r56.f2;
m991 = r56.f3;
m992 = JUNK_S(4);
goto tail79;
}
tail78:;
{
f32 v536 = At<f32>((void*)m92, 0x1C4);
m988 = v536;
m989 = m986;
m990 = t652;
m991 = v533;
m992 = m987;
}
tail79:;
At<f32>((void*)m92, 0x1C4) = m988;
Floats4f r57 = Fn_71004AB4DC(m92, m524, (locF0 + 0x0), (locFC + 0x488), a3, f0, m989, m990, m991, m992);
u32 v537 = At<u32>((void*)m92, 0x1A0);
At<f32>(locF0, 0x0) = r57.f0;
At<f32>(locF0, 0x8) = r57.f2;
f32 m1001;
f32 m1000;
f32 m999;
if ((s32)v537 >= (s32)0x1u) {
At<f32>(locF0, 0x4) = t647;  // warm 1
Floats3f r58 = ((Floats3f (*)(void*, u64, void*, void*, void*, f32))Fn_71004AB4DC)(m92, m524, (locF0 + 0x0), (locFC + 0x488), a3, f0);  // warm 1
At<f32>(locF0, 0x0) = r58.f0;  // warm 1
At<f32>(locF0, 0x4) = r58.f1;  // warm 1
m1001 = r58.f2;  // warm 1
m1000 = r58.f0;  // warm 1
m999 = r58.f1;  // warm 1
} else {
m1001 = r57.f2;
m1000 = r57.f0;
m999 = r57.f1;
}
f32 v538 = At<f32>(locD4, 0xC);
f32 t661 = v538 - m1000;
u32 t662 = __builtin_bit_cast(u32, t661);
v4f m1015;
f32 m1017;
if ((u32)(0x7F800000u & (u32)~t662) == 0) {
goto tail80;  // warm 1
}
{
f32 v539 = At<f32>(locD4, 0x10);
f32 t663 = v539 - m999;
u32 t664 = __builtin_bit_cast(u32, t663);
if ((u32)(0x7F800000u & (u32)~t664) == 0) {
goto tail80;  // warm 1
}
f32 v540 = At<f32>(locD4, 0x14);
f32 t665 = v540 - m1001;
u32 t666 = __builtin_bit_cast(u32, t665);
if ((u32)(0x7F800000u & (u32)~t666) == 0) {
goto tail80;  // warm 1
}
f32 t667 = t663 * t663;
f32 t668 = __builtin_elementwise_fma(t661, t661, t667);
f32 v541 = At<f32>(G_71013BE960, 0);
f32 t669 = __builtin_elementwise_fma(t665, t665, t668);
v4f m1006;
f32 m1008;
if (!(t669 >= v541)) {
m1006 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1008 = 0.0f;
} else {
v4f t670 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t663, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t661, vdupq_n_f32(0), 0), 1);
f64 t671 = __builtin_bit_cast(f64, (u64)t666);
v4f t672 = vcombine_f32(vmul_f32(vget_low_f32(t670), vget_low_f32(t670)), vdup_n_f32(0));
v4f t673 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t671, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t670), 1));
v4f t674 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t671, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t671, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t675 = vcombine_f32(vget_low_f32(vaddq_f32(t674, t672)), vdup_n_f32(0));
v4f t676 = vcombine_f32(vpadd_f32(vget_low_f32(t675), vget_low_f32(t675)), vdup_n_f32(0));
v4f t677 = vcombine_f32(vrsqrte_f32(vget_low_f32(t676)), vdup_n_f32(0));
v4f t678 = vcombine_f32(vmul_f32(vget_low_f32(t677), vget_low_f32(t677)), vdup_n_f32(0));
v4f t679 = vcombine_f32(vrsqrts_f32(vget_low_f32(t676), vget_low_f32(t678)), vdup_n_f32(0));
v4f t680 = vcombine_f32(vmul_f32(vget_low_f32(t677), vget_low_f32(t679)), vdup_n_f32(0));
v4f t681 = vcombine_f32(vmul_f32(vget_low_f32(t680), vget_low_f32(t680)), vdup_n_f32(0));
v4f t682 = vcombine_f32(vrsqrts_f32(vget_low_f32(t676), vget_low_f32(t681)), vdup_n_f32(0));
v4f t683 = vcombine_f32(vmul_f32(vget_low_f32(t680), vget_low_f32(t682)), vdup_n_f32(0));
v4f t684 = vmulxq_laneq_f32(t673, t683, 0);
v4f t685 = vcombine_f32(vmul_f32(vget_low_f32(t676), vget_low_f32(t683)), vdup_n_f32(0));
f32 t686 = vgetq_lane_f32(t684, 2);
At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t684), 0);
At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t684), 1);
m1006 = t685;
m1008 = t686;
}
m1015 = m1006;
m1017 = m1008;
goto tail82;
}
tail80:;
{
m1015 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1017 = 0.0f;
}
tail82:;
f32 v542 = At<f32>(locFC, 0x494);
f32 t687 = v542 - m1000;
u32 t688 = __builtin_bit_cast(u32, t687);
v4f m1037;
f32 m1039;
f32 m1034;
if ((u32)(0x7F800000u & (u32)~t688) == 0) {
goto tail83;  // warm 1
}
{
f32 v543 = At<f32>(locFC, 0x498);
f32 t689 = v543 - m999;
u32 t690 = __builtin_bit_cast(u32, t689);
if ((u32)(0x7F800000u & (u32)~t690) == 0) {
goto tail83;  // warm 1
}
f32 v544 = At<f32>(locFC, 0x49C);
f32 t691 = v544 - m1001;
u32 t692 = __builtin_bit_cast(u32, t691);
if ((u32)(0x7F800000u & (u32)~t692) == 0) {
goto tail83;  // warm 1
}
f32 t693 = t689 * t689;
f32 t694 = __builtin_elementwise_fma(t687, t687, t693);
f32 v545 = At<f32>(G_71013BE960, 0);
f32 t695 = __builtin_elementwise_fma(t691, t691, t694);
v4f m1027;
f32 m1028;
f32 m1024;
if (!(t695 >= v545)) {
m1027 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1028 = 0.0f;
m1024 = 0.0f;
} else {
v4f t696 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t689, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t687, vdupq_n_f32(0), 0), 1);
f64 t697 = __builtin_bit_cast(f64, (u64)t692);
v4f t698 = vcombine_f32(vmul_f32(vget_low_f32(t696), vget_low_f32(t696)), vdup_n_f32(0));
v4f t699 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t697, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t696), 1));
v4f t700 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t697, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t697, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t701 = vcombine_f32(vget_low_f32(vaddq_f32(t700, t698)), vdup_n_f32(0));
v4f t702 = vcombine_f32(vpadd_f32(vget_low_f32(t701), vget_low_f32(t701)), vdup_n_f32(0));
v4f t703 = vcombine_f32(vrsqrte_f32(vget_low_f32(t702)), vdup_n_f32(0));
v4f t704 = vcombine_f32(vmul_f32(vget_low_f32(t703), vget_low_f32(t703)), vdup_n_f32(0));
v4f t705 = vcombine_f32(vrsqrts_f32(vget_low_f32(t702), vget_low_f32(t704)), vdup_n_f32(0));
v4f t706 = vcombine_f32(vmul_f32(vget_low_f32(t703), vget_low_f32(t705)), vdup_n_f32(0));
v4f t707 = vcombine_f32(vmul_f32(vget_low_f32(t706), vget_low_f32(t706)), vdup_n_f32(0));
v4f t708 = vcombine_f32(vrsqrts_f32(vget_low_f32(t702), vget_low_f32(t707)), vdup_n_f32(0));
v4f t709 = vcombine_f32(vmul_f32(vget_low_f32(t706), vget_low_f32(t708)), vdup_n_f32(0));
v4f t710 = vmulxq_laneq_f32(t699, t709, 0);
f32 t711 = vgetq_lane_f32(t710, 2);
f32 t712 = vgetq_lane_f32(t710, 1);
m1027 = t710;
m1028 = t712;
m1024 = t711;
}
m1037 = m1027;
m1039 = m1028;
m1034 = m1024;
goto tail85;
}
tail83:;
{
m1037 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1039 = 0.0f;
m1034 = 0.0f;
}
tail85:;
f32 v546 = At<f32>(a3, 0x54);
f32 t713 = __builtin_fabsf(vgetq_lane_f32(m1015, 0));
f32 t714 = m1000 - v546;
f32 v547 = At<f32>(a3, 0x64);
f32 t715 = m999 - v547;
f32 v548 = At<f32>(a3, 0x74);
f32 t716 = m1001 - v548;
f32 v549 = At<f32>(locFC, 0x450);
At<f32>(locFC, 0x4D8) = t714;
At<f32>(locFC, 0x4DC) = t715;
f32 v550 = At<f32>(loc0, 0x4C);
At<f32>(locFC, 0x4E0) = t716;
f32 m1082;
f32 m1096;
f32 m1080;
f32 m1094;
f32 m1081;
f32 m1095;
if (!(!(t713 < v550))) {
m1082 = m1000;
m1080 = m999;
m1081 = m1001;
goto tail86;
}
{
At<u64>(loc0, 0xB0) = vgetq_lane_u64(vreinterpretq_u64_f32(m1037), 0);
At<u64>(loc0, 0xB8) = vgetq_lane_u64(vreinterpretq_u64_f32(m1037), 1);
Floats3f r59 = Fn_SafeNormalized((locFC + 0x4D8));
u64 v551 = At<u64>(loc0, 0xB0);
u64 v552 = At<u64>(loc0, 0xB8);
u64 v553 = At<u64>(loc0, 0x30);
u64 v554 = At<u64>(loc0, 0x38);
f32 t717 = m1039 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v553), vcreate_u64(v554))), 1);
f32 t718 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v551), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v553), vcreate_u64(v554))), 0), t717);
f32 t719 = __builtin_elementwise_fma(m1034, m1017, t718);
if (!(t719 >= 0.5f)) {
m1082 = m1000;
m1080 = m999;
m1081 = m1001;
goto tail86;
}
f32 t720 = m1039 * r59.f1;
f32 t721 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v551), r59.f0, t720);
f32 t722 = __builtin_elementwise_fma(m1034, r59.f2, t721);
if (t722 >= 0.5f) {
m1082 = m1000;
m1080 = m999;
m1081 = m1001;
goto tail86;
}
f32 v555 = At<f32>((void*)m92, 0x1C8);
f32 t723 = v555 + f0;
At<f32>((void*)m92, 0x1C8) = t723;
f32 m1071;
f32 m1069;
f32 m1070;
if (!(t723 > 0.0f)) {
m1071 = m1000;
m1069 = m999;
m1070 = m1001;
} else {
f32 v556 = At<f32>(loc0, 0x4C);
u64 v557 = At<u64>((void*)m92, 0x18);
u64 v558 = At<u64>((void*)m92, 0x28);
u64 v559 = At<u64>(loc0, 0x68);
new ((locFC + 0x4C8)) Result(Fn_710080E770(v559, a3, (locFC + 0x4A0), (locD4 + 0xC), v557, v558, v556));
u32 v560 = (u32)At<u8>(locFC, 0x4D4);
f32 m1061;
f32 m1059;
f32 m1060;
if (v560 == 0) {
f32 v561 = At<f32>(locD4, 0xC);  // warm 1
f32 v562 = At<f32>(locD4, 0x10);  // warm 1
At<u32>((void*)m92, 0x1C8) = 0x0;  // warm 1
f32 v563 = At<f32>(locD4, 0x14);  // warm 1
m1061 = v561;  // warm 1
m1059 = v562;  // warm 1
m1060 = v563;  // warm 1
} else {
f32 v564 = At<f32>(locFC, 0x4A0);
f32 v565 = At<f32>(locFC, 0x4A4);
f32 v566 = At<f32>(locFC, 0x4C8);
f32 v567 = At<f32>(locFC, 0x4CC);
f32 t724 = v565 - v567;
f32 v568 = At<f32>(locFC, 0x4A8);
f32 t725 = v564 - v566;
f32 v569 = At<f32>(locFC, 0x4D0);
f32 t726 = v568 - v569;
f32 t727 = t725 * t725;
f32 t728 = __builtin_elementwise_fma(t724, t724, t727);
f32 t729 = __builtin_elementwise_fma(t726, t726, t728);
f32 m1042;
if (!(t729 > 0.0f)) {
m1042 = 0.0f;
} else {
u64 v570 = At<u64>(loc0, 0xC0);
u64 v571 = At<u64>(loc0, 0xC8);
f64 v572 = At<f64>(G_71013BF2E0, 0);
v4f t730 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t729, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v570), vcreate_u64(v571))), 0);
v4f t731 = vcombine_f32(vget_low_f32(vmaxq_f32(t730, vreinterpretq_f32_f64(vsetq_lane_f64(v572, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t732 = vcombine_f32(vrsqrte_f32(vget_low_f32(t731)), vdup_n_f32(0));
v4f t733 = vcombine_f32(vmul_f32(vget_low_f32(t732), vget_low_f32(t732)), vdup_n_f32(0));
v4f t734 = vcombine_f32(vrsqrts_f32(vget_low_f32(t731), vget_low_f32(t733)), vdup_n_f32(0));
v4f t735 = vcombine_f32(vmul_f32(vget_low_f32(t732), vget_low_f32(t734)), vdup_n_f32(0));
v4f t736 = vcombine_f32(vmul_f32(vget_low_f32(t735), vget_low_f32(t735)), vdup_n_f32(0));
v4f t737 = vcombine_f32(vrsqrts_f32(vget_low_f32(t731), vget_low_f32(t736)), vdup_n_f32(0));
v4f t738 = vcombine_f32(vmul_f32(vget_low_f32(t735), vget_low_f32(t737)), vdup_n_f32(0));
f32 t739 = t729 * vgetq_lane_f32(t738, 0);
m1042 = t739;
}
f32 v573 = At<f32>((void*)m92, 0x1C8);
f32 t740 = 0.0f - v573;
f32 t741 = (t740 >= 0.0f) ? 0.0f : v573;
f32 t742 = t741 + -1.0f;
f32 t743 = (t742 >= 0.0f) ? 1.0f : t741;
f32 t744 = v549 * 0.75f;
f32 t745 = t744 - v549;
f32 t746 = __builtin_elementwise_fma(t745, t743, v549);
if (!(!(m1042 > t746))) {
f32 v574 = At<f32>(locD4, 0x10);
u64 v575 = At<u64>((void*)m92, 0x18);
u64 v576 = At<u64>((void*)m92, 0x28);
At<f32>(locFC, 0x4C4) = v569;
At<f32>(locFC, 0x4BC) = v566;
At<f32>(locFC, 0x4C0) = v574;
f32 v577 = At<f32>(loc0, 0x4C);
u64 v578 = At<u64>(loc0, 0x68);
new ((locFC + 0x4AC)) Result(Fn_710080E770(v578, a3, (locFC + 0x4A0), (locFC + 0x4BC), v575, v576, v577));
u32 v579 = (u32)At<u8>(locFC, 0x4B8);
void* m1056;
f32 m1049;
f32 m1050;
if (v579 == 0) {
f32 v580 = At<f32>(locFC, 0x4C0);  // warm 1
f32 v581 = At<f32>(locFC, 0x4C4);  // warm 1
m1056 = (locFC + 0x4BC);  // warm 1
m1049 = v580;  // warm 1
m1050 = v581;  // warm 1
} else {
f32 v582 = At<f32>(locFC, 0x4AC);
f32 v583 = At<f32>(locFC, 0x4B0);
f32 v584 = At<f32>(locFC, 0x4B4);
f32 v585 = At<f32>(locD4, 0xC);
f32 v586 = At<f32>(locD4, 0x10);
f32 t747 = v583 - v586;
f32 v587 = At<f32>(locD4, 0x14);
f32 t748 = v582 - v585;
f32 t749 = v584 - v587;
f32 t750 = t747 * t747;
f32 t751 = __builtin_elementwise_fma(t748, t748, t750);
f32 t752 = __builtin_elementwise_fma(t749, t749, t751);
f32 v588 = At<f32>(locFC, 0x4C8);
f32 v589 = At<f32>(locFC, 0x4CC);
f32 t753 = v589 - v586;
f32 t754 = v588 - v585;
f32 v590 = At<f32>(locFC, 0x4D0);
f32 t755 = t753 * t753;
f32 t756 = v590 - v587;
f32 t757 = __builtin_elementwise_fma(t754, t754, t755);
f32 t758 = __builtin_elementwise_fma(t756, t756, t757);
void* m1046;
f32 m1044;
f32 m1045;
if (t752 < t758) {
m1046 = (locFC + 0x4AC);  // warm 1
m1044 = v583;  // warm 1
m1045 = v584;  // warm 1
} else {
m1046 = (locFC + 0x4C8);
m1044 = v589;
m1045 = v590;
}
m1056 = m1046;
m1049 = m1044;
m1050 = m1045;
}
f32 v591 = At<f32>((void*)m1056, 0x0);
m1082 = v591;
m1080 = m1049;
m1081 = m1050;
goto tail86;
}
m1061 = m1000;
m1059 = m999;
m1060 = m1001;
}
m1071 = m1061;
m1069 = m1059;
m1070 = m1060;
}
m1096 = m1071;
m1094 = m1069;
m1095 = m1070;
goto tail87;
}
tail86:;
{
At<u32>((void*)m92, 0x1C8) = 0x0;
m1096 = m1082;
m1094 = m1080;
m1095 = m1081;
}
tail87:;
At<f32>(locF0, 0x0) = m1096;
At<f32>(locF0, 0x4) = m1094;
u64 v592 = At<u64>(locF0, 0x0);
At<f32>(locF0, 0x8) = m1095;
u32 v593 = At<u32>(locF0, 0x8);
At<u64>((void*)m92, 0x1A4) = v592;
At<u32>((void*)m92, 0x1AC) = v593;
At<f32>(a3, 0x54) = m1096;
At<f32>(a3, 0x64) = m1094;
At<f32>(a3, 0x74) = m1095;
At<u8>((void*)m92, 0x169) = 0x0;
}
m1128 = JUNK_S(0);
m1129 = JUNK_S(1);
m1136 = JUNK_S(2);
m1137 = JUNK_S(3);
}
m1164 = m1128;
m1165 = m1129;
m1172 = m1136;
m1173 = m1137;
}
m1200 = m1164;
m1201 = m1165;
m1208 = m1172;
m1209 = m1173;
}
m1236 = m1200;
m1237 = m1201;
m1238 = m1208;
m1239 = m1209;
}
return {m1236, m1237, m1238, m1239};
}
