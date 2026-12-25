// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor4E6E0.py REAL-EQUAL at 96 % / 92 % (original / compiled), 22 of 23
// executed (of 24) mutants caught. The other one (+0x15D0) copies one value too many, which the value appended next
// overwrites. The list of values (0x1F8 bytes) and the block of states (0x114) are compared whole.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x710000E460=2:0,0x710000F510=7:0,0x7100015BC8=0:0,0x710004A314=2:0,0x710004A820=2:8,0x7100052C54=5:0,0x7100052E78=2:2,0x71000551F0=3:0,0x7100055720=3:0,0x7100057770=2:0,0x710007BF50=2:0,0x7100130930=1:0
//   MP4_EQUIV_POINTEE_AT=0x7100052C54=0x1F8,0x710005590C=0x1F8,0x710005478C=0x1F8,0x7100052684=0x114,0x710006DEC0=0x114
//   tools/equiv.py 0x710004E6E0 --real --no-step-in --max-insns 60000 --max-calls 800
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE848[] __asm__("g_71013BE848") __attribute__((aligned(8)));
extern u8 G_71013BE92C[] __asm__("g_71013BE92C") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_7101403708[] __asm__("g_7101403708");
extern u8 G_710140370C[] __asm__("g_710140370C");
extern u8 G_7101403710[] __asm__("g_7101403710");
extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763A0[] __asm__("g_71017763A0");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
extern u8 G_7101823790[] __asm__("g_7101823790") __attribute__((aligned(8)));
extern u8 G_7101823798[] __asm__("g_7101823798") __attribute__((aligned(8)));
extern u8 G_7101823830[] __asm__("g_7101823830") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182E4C8[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
extern u8 G_710182EF8C[] __asm__("g_710182EF8C") __attribute__((aligned(4)));
extern u8 G_710182EF90[] __asm__("g_710182EF90");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
void Fn_710000F510(void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_710000F510");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
void Fn_710004A314(u64, void*, f32, f32, f32, f32) __asm__("Fn_710004A314");
Floats4f Fn_710004A820(u64, u64) __asm__("Fn_710004A820");
void Fn_7100052C54(void*, void*, u64, void*, u64) __asm__("Fn_7100052C54");
Result Fn_7100052E78(void*, u64) __asm__("Fn_7100052E78");
void Fn_71000551F0(void*, u64, void*) __asm__("Fn_71000551F0");
u64 Fn_7100055720(void*, void*) __asm__("Fn_7100055720");
u64 Fn_7100057770(u64, u64) __asm__("Fn_7100057770");
void Fn_7100130930(void*, f32, f32, f32, f32) __asm__("Fn_7100130930");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_DrawPassItems(u64, void*, void*, u64, u64) __asm__("_Z13DrawPassItemsP13DrawPassSceneP17RenderDrawContextPvPK13DrawPassListsi");
void Fn_Init53774(u64, void*, void*, u64, void*, void*, void*, u64, u64, u64, u64) __asm__("_Z9Init53774P8Obj53774mPhS1_S1_S1_S1_mjS1_j");
void Fn_Init53B90(u64, void*, void*, u64, void*, void*, void*, u64, u64, u64, u64, u64) __asm__("_Z9Init53B90P8Obj53B90mPhS1_S1_S1_S1_mS1_jS1_j");
void Fn_Init5478C(u64, u64, void*, void*, void*, u64) __asm__("_Z9Init5478CP8Obj5478CmPhS1_mS1_");
void Fn_Init5590C(u64, u64, void*, void*, void*, u64, u64) __asm__("_Z9Init5590CP8Obj5590CmPhS1_mS1_S1_");
void Fn_Init56398(u64, void*, void*, u64, u64) __asm__("_Z9Init56398P8Obj56398mmPhm");
u64 Fn_Init56C90(u64, u64, void*) __asm__("_Z9Init56C90P8Obj56C90PhS1_f");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_RenderDrawContext_SetStates(u64, u64, f32, f32, f32, f32) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_RenderLayer_C1EP18Re(void*, u64, void*, void*, u32, void*, void*, void*, u64, u64, f32, f32, f32) __asm__("_ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm");
Floats4f Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_fn_710007BF50(u64, void*) __asm__("fn_710007BF50");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj4E6E0 {
u8 mData[1];
};

void Fn_710004E6E0(Obj4E6E0* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_710004E6E0");

// 0x710004E6E0
void Fn_710004E6E0(Obj4E6E0* self, u8* a1, u8* a2, u64 a3) {
// frame: entry sp - 0x11D0
alignas(16) u8 loc0[0x210];
alignas(16) u8 loc210[0xF18];
f32 v0 = At<f32>(a2, 0x120);
f32 v1 = At<f32>(a2, 0x124);
f32 v2 = At<f32>(a2, 0x128);
f32 v3 = At<f32>(a2, 0x12C);
At<u32>(a1, 0x874) = 0x1;
u32 t0 = (u32)(v0 != v0 ? 0 : v0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v0);
f32 t1 = __builtin_bit_cast(f32, (u32)(v0 != v0 ? 0 : v0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v0));
u32 t2 = (u32)(v1 != v1 ? 0 : v1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v1);
f32 t3 = __builtin_bit_cast(f32, (u32)(v1 != v1 ? 0 : v1 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v1 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v1));
u32 t4 = (u32)(v2 != v2 ? 0 : v2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v2);
f32 t5 = __builtin_bit_cast(f32, (u32)(v2 != v2 ? 0 : v2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v2));
u32 t6 = (u32)(v3 != v3 ? 0 : v3 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v3 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v3);
f32 t7 = __builtin_bit_cast(f32, (u32)(v3 != v3 ? 0 : v3 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : v3 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)v3));
f32 t8 = (f32)__builtin_bit_cast(s32, t1);
At<u32>(loc210, 0x6E8) = t0;
f32 t9 = (f32)__builtin_bit_cast(s32, t3);
At<u32>(a1, 0x5D8) = t0;
f32 t10 = (f32)__builtin_bit_cast(s32, t5);
u64 v4 = At<u64>(a1, 0x978);
f32 t11 = (f32)__builtin_bit_cast(s32, t7);
At<u32>(loc210, 0x6EC) = t2;
At<u32>(loc210, 0x6F0) = t4;
At<u32>(loc210, 0x6F4) = t6;
At<u32>(a1, 0x5DC) = t2;
At<u32>(a1, 0x5E0) = t4;
At<u32>(a1, 0x5E4) = t6;
At<f32>(a1, 0x880) = t10;
At<f32>(a1, 0x884) = t11;
f32 t12 = t10 - t8;
f32 t13 = t11 - t9;
At<f32>(a1, 0x878) = t8;
At<f32>(a1, 0x87C) = t9;
At<f32>(loc210, 0x138) = t8;
At<f32>(loc210, 0x13C) = t9;
f32 t14 = t12 + t8;
f32 t15 = t13 + t9;
f32 t16 = t14 - t8;
f32 t17 = t15 - t9;
At<f32>(loc210, 0x140) = t16;
At<f32>(loc210, 0x144) = t17;
u64 v5 = At<u64>(G_7101823798, 0);
u64 v6 = At<u64>((void*)v5, 0x0);
((void (*)(void*, u64, u64, void*, f32, f32, f32, f32))v6)((u8*)v4 + 0x28, 0x0, 0x1, (loc210 + 0x138), t16, t17, t14, t15);
f32 v7 = At<f32>(a2, 0xC8);
f32 v8 = At<f32>(a2, 0xCC);
f32 v9 = At<f32>(a2, 0xC0);
f32 v10 = At<f32>(a2, 0xC4);
f32 v11 = At<f32>(a2, 0xD8);
f32 v12 = At<f32>(a2, 0xDC);
At<u8>(loc210, 0x6AA) = 0x0;
f32 t18 = v10 + v10;
f32 t19 = v8 + v8;
At<f32>(loc210, 0x6D4) = v12;
f32 t20 = v7 + v7;
At<f32>(loc210, 0x6C4) = v11;
f32 t21 = v10 * t18;
f32 t22 = t18 * v8;
f32 t23 = v9 * t18;
f32 t24 = v7 * t20;
f32 t25 = t18 * v7;
f32 t26 = t20 * v8;
f32 t27 = v9 * t20;
f32 t28 = v9 * t19;
f32 t29 = v8 * t19;
f32 t30 = 1.0f - t21;
f32 t31 = t26 - t23;
f32 t32 = 1.0f - t24;
f32 t33 = t23 + t26;
f32 t34 = t22 + t27;
f32 t35 = t22 - t27;
At<f32>(loc210, 0x6D0) = t31;
f32 t36 = t25 - t28;
f32 t37 = t25 + t28;
At<f32>(loc210, 0x6DC) = t33;
f32 v13 = At<f32>(a2, 0xE0);
f32 t38 = t32 - t29;
f32 t39 = t30 - t29;
At<f32>(loc210, 0x6C0) = t34;
At<f32>(loc210, 0x6D8) = t35;
At<f32>(loc210, 0x6C8) = t37;
f32 t40 = t30 - t24;
At<f32>(loc210, 0x6B8) = t38;
At<f32>(loc210, 0x6BC) = t36;
At<f32>(loc210, 0x6CC) = t39;
At<f32>(loc210, 0x6E4) = v13;
At<f32>(loc210, 0x6E0) = t40;
Fn_memset((u64)(u64)(loc210 + 0x658), 0x0, 0x50);
At<u64>(loc210, 0x6AC) = 0x0;
At<u32>(loc210, 0x6B4) = 0x3;
u64 t41 = (u64)((u64)(u64)self + 0x12E0ull);
At<void*>(loc0, 0x208) = self;
new ((loc210 + 0x138)) Result(Fn_7100052E78((loc210 + 0x6B8), t41));
u32 v14 = At<u32>(loc210, 0x138);
if (!(v14 == 0)) {
u64 t42 = (u64)(s32)v14;
u64 t43 = (u64)((u64)(u64)((loc210 + 0x588)) | 0x4ull);
u64 t44 = (u64)(t42 << 4);
Fn_memcpy(t43, (u64)(u64)(loc210 + 0x13C), t44);
}
u32 v15 = At<u32>(loc210, 0x19C);
At<u32>(loc210, 0x588) = v14;
if (!(v15 == 0)) {
u64 t45 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)v15 * (u64)(s64)(s32)0xCu);
u64 t46 = (u64)(((unsigned __int128)(u64)t45 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t47 = (u64)(t46 >> 3);
u64 t48 = (u64)(0xCull + t47 * 0xCull);
Fn_memcpy((u64)(u64)(loc210 + 0x5F0), (u64)(u64)(loc210 + 0x1A0), t48);
}
u32 v16 = (u32)At<u8>(loc210, 0x200);
At<u32>(loc210, 0x5EC) = v15;
f32 v17 = At<f32>(loc210, 0x6C4);
At<u64>(loc210, 0xD1C) = 0x3F800000;
At<u8>(loc210, 0x650) = (u8)v16;
f32 v18 = At<f32>(loc210, 0x6D4);
f32 v19 = At<f32>(loc210, 0x6E4);
u32 v20 = (u32)At<u8>(G_710182E4C8, 0);
At<f32>(loc210, 0xD10) = v17;
At<f32>(loc210, 0xD14) = v18;
At<f32>(loc210, 0xD18) = v19;
if (!(v20 != 0)) {
At<u8>(loc210, 0xD21) = 0x0;
}
At<u64>(loc210, 0xD24) = 0x3F800000;
At<u64>(loc210, 0x940) = 0x3F8000003F800000;
At<u64>(loc210, 0x948) = 0x3F8000003F800000;
Fn_RenderLayer_C1EP18Re((loc210 + 0x138), a3, (loc210 + 0x6B8), (loc210 + 0x6E8), 0x0, (loc210 + 0x588), (loc210 + 0xD10), (loc210 + 0x940), 0x0, 0x80, v17, v18, v19);
u32 v21 = At<u32>(loc210, 0x4EC);
u32 v22 = At<u32>(loc210, 0x4F0);
At<u32>(loc0, 0xB8) = v22;
At<u32>(loc0, 0xBC) = v21;
At<u64>(loc210, 0x4EC) = 0x100000004;
u64 v23 = (u64)(s8)At<u8>(a1, 0xC);
u64 t49 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0x2CCu);
Floats4f r6 = Fn_710004A820(t49, t41);
u64 v24 = (u64)(s8)At<u8>(a1, 0xC);
u64 t50 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x2CCu);
Fn_710004A314(t50, (loc210 + 0x6B8), r6.f0, r6.f1, r6.f2, r6.f3);
f32 v25 = At<f32>(a2, 0x20);
f32 v26 = At<f32>(a2, 0x24);
u64 v27 = (u64)(s8)At<u8>(a1, 0xC);
At<u64>(loc210, 0xD10) = 0x3F800000;
At<u32>(loc210, 0xD18) = 0x0;
At<u64>(loc210, 0xD20) = 0x3F80000000000000;
u64 t51 = (u64)((u64)((u64)a1 + 0x10) + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0x2CCu);
At<u32>(loc210, 0xD28) = 0x0;
At<f32>(loc210, 0xD2C) = v26;
At<u64>(loc210, 0xD30) = 0x0;
At<u32>(loc210, 0xD38) = 0x3F800000;
At<f32>(loc210, 0xD1C) = v25;
f32 v28 = At<f32>(a2, 0x28);
At<f32>(loc210, 0xD3C) = v28;
Floats4f r8 = Fn_ViewTransforms_SetView(t51, (loc210 + 0xD10));
u64 xj8_0 = JUNK_X(0);
u32 v29 = At<u32>(a1, 0xCD4);
u64 t52 = (u64)((u64)v29 << 3);
At<u64>(loc0, 0xB0) = (u64)v29;
At<u64>(loc0, 0x88) = t52;
f32 m0;
f32 m1;
f32 m2;
f32 m3;
u64 m4;
if (v29 == 0) {
m0 = r8.f0;
m1 = r8.f1;
m2 = r8.f2;
m3 = r8.f3;
m4 = xj8_0;
} else {
Floats4f r9 = Fn_memcpy((u64)(u64)(loc210 + 0x114), (u64)((u64)a1 + 0xCD8), t52);
u64 xj9_0 = JUNK_X(0);
m0 = r9.f0;
m1 = r9.f1;
m2 = r9.f2;
m3 = r9.f3;
m4 = xj9_0;
}
At<u32>(a1, 0xCDC) = 0x3F800000;
At<u64>(loc0, 0xC0) = a3;
At<u64>(a1, 0xCD4) = 0x1;
u32 v30 = (u32)At<u16>(a1, 0xCB8);
u32 t53 = (u32)(v30 | 0x100u);
At<void*>(loc0, 0x108) = a2;
At<void*>(loc0, 0x90) = (u8*)a1 + 0xCD8;
At<u16>(a1, 0xCB8) = (u16)t53;
u32 v31 = At<u32>(a2, 0x4);
f32 m7;
u32 m8;
u64 m184;
u64 m185;
if (!(v31 != 0x1u)) {
m7 = m0;
m8 = 0x1;
goto tail0;
}
{
f32 v32 = At<f32>(a2, 0x8);
u32 m6;
if (v32 >= 0.0f) {
u32 t54 = (u32)((v32 <= 1.0f) ? 1 : 0);
m6 = t54;
} else {
m6 = 0x0;
}
u32 t55 = (u32)(v31 & 0xFFFFFFFDu);
if (t55 == 0x1u) {
m7 = v32;
m8 = m6;
goto tail0;
}
m184 = (u64)(u64)a2;
m185 = (u64)m6;
goto tail1;
}
tail0:;
{
u64 v33 = At<u64>(loc0, 0x208);
At<u32>((void*)v33, 0x1520) = 0x0;
u32 v34 = At<u32>((void*)v33, 0x1510);
u32 v35 = At<u32>((void*)v33, 0x1524);
u32 m21;
u64 m18;
if (v35 >= v34) {
m21 = v34;
m18 = m4;
} else {
u64 t56 = (u64)(s32)v34;
u64 t57 = (u64)(t56 << 3);
u64 r10 = Fn__ZnamPKcPv(t57, G_71013B3A56, 0x0, m7, m1, m2, m3);
u64 v36 = At<u64>((void*)v33, 0x1528);
u64 v37 = (u64)(s32)At<u32>((void*)v33, 0x1520);
u64 m12;
if ((u32)v37 != 0) {
u64 t58 = (u64)(v37 << 3);
u64 l0 = v36;
u64 l1 = t58;
u64 l2 = r10;
for (;;) {
u64 v38 = At<u64>((void*)l0, 0x0);
u64 t59 = (u64)(l1 - 0x8ull);
At<u64>((void*)l2, 0x0) = v38;
if (l1 != 0x8ull) {
u64 nl0 = (u64)((u64)l0 + 0x8);
u64 nl1 = t59;
u64 nl2 = (u64)((u64)l2 + 0x8);
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
break;
}
}
u64 v39 = At<u64>(loc0, 0x208);
u64 v40 = At<u64>((void*)v39, 0x1528);
m12 = v40;
} else {
m12 = v36;
}
u64 m16;
if (m12 != 0) {
u64 v41 = At<u64>(G_710182C348, 0x10);
u64 v42 = At<u64>(G_710182C348, 0);
u64 t60 = (u64)(m12 - v42);
u64 t61 = (u64)(t60 >> 17);
u64 t62 = (u64)(t61 & 0x7FFFFFFFFFF8ull);
u64 t63 = (u64)((u8*)v41) + t62;
u64 v43 = At<u64>((void*)t63, 0x0);
u64 v44 = At<u64>(G_710182C368, 0);
u64 t64 = (u64)((v43 == 0x0ull) ? v44 : v43);
u64 m14;
if (t64 == 0) {
m14 = t64;
} else {
u64 v45 = At<u64>((void*)t64, 0x0);
u64 v46 = At<u64>((void*)v45, 0x30);
u64 r11 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32))v46)(t64, m12, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), 0.0f);
m14 = r11;
}
m16 = m14;
} else {
m16 = r10;
}
u64 v47 = At<u64>(loc0, 0x208);
At<u32>((void*)v47, 0x1524) = v34;
u32 v48 = At<u32>((void*)v47, 0x1510);
At<u64>((void*)v47, 0x1528) = r10;
m21 = v48;
m18 = m16;
}
u64 v49 = At<u64>(loc0, 0x208);
u64 m53;
f64 m51;
u64 m54;
u64 m56;
if (m21 == 0) {
m53 = v49;
m51 = 0.0;
m54 = (u64)(u64)(loc210 + 0xD10);
m56 = (u64)(u64)a2;
} else {
u64 m46;
f64 m43;
u64 m47;
u64 m48;
f64 l3 = 0.0;
u64 l4 = m18;
u64 l5 = v49;
u64 l6 = (u64)(u64)(loc210 + 0xD10);
u64 l7 = 0x0;
u64 l8 = (u64)(u64)a2;
for (;;) {
u32 v50 = At<u32>((void*)l5, 0x1520);
u32 v51 = At<u32>((void*)l5, 0x1524);
u32 m41;
f64 m37;
u64 m38;
u64 m39;
u64 m40;
if ((s32)v50 >= (s32)v51) {
u32 t65 = (u32)(v51 << 1);
u32 t66 = (u32)((v51 == 0x0u) ? 0x4u : t65);
u32 m35;
f64 m31;
u64 m32;
u64 m33;
u64 m34;
if (v51 >= t66) {
m35 = v50;
m31 = l3;
m32 = l4;
m33 = l6;
m34 = l8;
} else {
u64 t67 = (u64)((u64)((s64)(u64)((u64)t66 << 32) >> 32) << 3);
u64 r12 = Fn__ZnamPKcPv(t67, G_71013B3A56, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v52 = At<u64>(loc0, 0x208);
u64 v53 = At<u64>((void*)v52, 0x1528);
u64 v54 = (u64)(s32)At<u32>((void*)v52, 0x1520);
u64 m25;
if ((u32)v54 != 0) {
u64 t68 = (u64)(v54 << 3);
u64 l9 = v53;
u64 l10 = t68;
u64 l11 = r12;
for (;;) {
u64 v55 = At<u64>((void*)l9, 0x0);
u64 t69 = (u64)(l10 - 0x8ull);
At<u64>((void*)l11, 0x0) = v55;
if (l10 != 0x8ull) {
u64 nl9 = (u64)((u64)l9 + 0x8);
u64 nl10 = t69;
u64 nl11 = (u64)((u64)l11 + 0x8);
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
break;
}
}
u64 v56 = At<u64>(loc0, 0x208);
u64 v57 = At<u64>((void*)v56, 0x1528);
m25 = v57;
} else {
m25 = v53;
}
u64 m29;
if (m25 != 0) {
u64 v58 = At<u64>(G_710182C348, 0x10);
u64 v59 = At<u64>(G_710182C348, 0);
u64 t70 = (u64)(m25 - v59);
u64 t71 = (u64)(t70 >> 17);
u64 t72 = (u64)(t71 & 0x7FFFFFFFFFF8ull);
u64 t73 = (u64)((u8*)v58) + t72;
u64 v60 = At<u64>((void*)t73, 0x0);
u64 v61 = At<u64>(G_710182C368, 0);
u64 t74 = (u64)((v60 == 0x0ull) ? v61 : v60);
u64 m27;
if (t74 == 0) {
m27 = t74;
} else {
u64 v62 = At<u64>((void*)t74, 0x0);
u64 v63 = At<u64>((void*)v62, 0x30);
u64 r13 = ((u64 (*)(u64, u64))v63)(t74, m25);
m27 = r13;
}
m29 = m27;
} else {
m29 = r12;
}
u64 v64 = At<u64>(loc0, 0x208);
u64 v65 = At<u64>(loc0, 0x108);
At<u64>((void*)v64, 0x1528) = r12;
u32 v66 = At<u32>((void*)v64, 0x1520);
At<u32>((void*)v64, 0x1524) = t66;
m35 = v66;
m31 = 0.0;
m32 = m29;
m33 = (u64)(u64)(loc210 + 0xD10);
m34 = v65;
}
m41 = m35;
m37 = m31;
m38 = m32;
m39 = m33;
m40 = m34;
} else {
m41 = v50;
m37 = l3;
m38 = l4;
m39 = l6;
m40 = l8;
}
u64 v67 = At<u64>(loc0, 0x208);
u32 t75 = (u32)(m41 + 0x1u);
At<u32>((void*)v67, 0x1520) = t75;
u64 v68 = At<u64>((void*)v67, 0x1528);
u64 t76 = (u64)((u8*)v68) + ((u64)(s32)m41 << 3);
At<u64>((void*)t76, 0x0) = l7;
u64 v69 = (u64)(s32)At<u32>((void*)v67, 0x1510);
if ((u64)((u64)l7 + 0x1) < v69) {
f64 nl3 = m37;
u64 nl4 = m38;
u64 nl5 = v67;
u64 nl6 = m39;
u64 nl7 = (u64)((u64)l7 + 0x1);
u64 nl8 = m40;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
} else {
m46 = v67;
m43 = m37;
m47 = m39;
m48 = m40;
break;
}
}
m53 = m46;
m51 = m43;
m54 = m47;
m56 = m48;
}
u64 v70 = At<u64>((void*)m53, 0x1528);
u64 v71 = At<u64>(G_71013C2E70, 0);
u64 v72 = At<u64>(G_71013C2E70, 0x8);
u64 t77 = (u64)(m53 + 0x1510ull);
u32 v73 = At<u32>(G_71013C2E70, 0x10);
At<u64>(loc210, 0xD10) = v71;
u64 v74 = (u64)(s32)At<u32>((void*)m53, 0x1520);
At<u64>(loc210, 0xD18) = v72;
At<u32>(loc210, 0xD20) = v73;
u64 t78 = (u64)(v70 + (v74 << 3));
f32 m66;
f32 m67;
if ((u32)v74 == 0) {
f32 v75 = At<f32>(G_71013BE92C, 0);
m66 = v75;
m67 = v75;
} else {
u64 v76 = At<u64>((void*)m53, 0x1518);
v4f t79 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
f32 v77 = At<f32>(G_71013BE848, 0);
u64 t80 = (u64)(v74 << 3);
u64 t81 = (u64)((u64)(u64)((loc210 + 0xD10)) | 0x8ull);
v4f m60;
f32 m59;
v4f m61;
v4f l12 = t79;
f32 l13 = v77;
u64 l14 = t80;
u64 l15 = v70;
for (;;) {
u64 v78 = At<u64>((void*)l15, 0x0);
u64 t82 = (u64)(l14 - 0x8ull);
v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(l13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(m51, vdupq_n_f64(0), 0)), 0);
u64 t84 = (u64)(v76 + (v78 << 5));
u32 v79 = At<u32>((void*)t84, 0x10);
f64 t85 = __builtin_bit_cast(f64, (u64)v79);
v4f t86 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t83), 0), vreinterpretq_u64_f32(l12), 1));
f64 v80 = At<f64>((void*)t84, 0x8);
v4f t87 = vcombine_f32(vget_low_f32(vmaxq_f32(l12, vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t88 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t85, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v80, vdupq_n_f64(0), 0))), 1));
u64 v81 = At<u64>(loc210, 0xD10);
u64 v82 = At<u64>(loc210, 0xD18);
At<f64>((void*)m54, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t87), 0);
v4f t89 = vmaxq_f32(t86, t88);
v4f t90 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v81), vcreate_u64(v82))), t88);
At<f64>(loc210, 0xD10) = vgetq_lane_f64(vreinterpretq_f64_f32(t90), 0);
u32 t91 = __builtin_bit_cast(u32, vgetq_lane_f32(t89, 2));
At<f32>((void*)t81, 0x0) = vgetq_lane_f32(t90, 2);
f64 t92 = __builtin_bit_cast(f64, (u64)t91);
v4f t93 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t87), 1));
f64 v83 = At<f64>((void*)t84, 0x14);
u32 v84 = At<u32>((void*)t84, 0x1C);
f64 t94 = __builtin_bit_cast(f64, (u64)v84);
v4f t95 = vcombine_f32(vget_low_f32(vmaxq_f32(t87, vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t96 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t94, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v83, vdupq_n_f64(0), 0))), 1));
u64 v85 = At<u64>(loc210, 0xD10);
u64 v86 = At<u64>(loc210, 0xD18);
At<f64>((void*)m54, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t95), 0);
v4f t97 = vmaxq_f32(t93, t96);
v4f t98 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), t96);
At<f64>(loc210, 0xD10) = vgetq_lane_f64(vreinterpretq_f64_f32(t98), 0);
f32 t99 = vgetq_lane_f32(t97, 2);
At<f32>((void*)t81, 0x0) = vgetq_lane_f32(t98, 2);
if (l14 != 0x8ull) {
v4f nl12 = t95;
f32 nl13 = t99;
u64 nl14 = t82;
u64 nl15 = (u64)((u64)l15 + 0x8);
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m60 = t98;
m59 = t99;
m61 = t97;
break;
}
}
f32 t100 = vgetq_lane_f32(m60, 2);
f32 t101 = m59 - t100;
f32 v87 = At<f32>(loc210, 0xD10);
f32 t102 = vgetq_lane_f32(m61, 0) - v87;
m66 = t102;
m67 = t101;
}
At<u64>(loc210, 0x940) = t77;
u32 t103 = (u32)((!(m66 > m67)) ? 1 : 0);
u32 t104 = (u32)(t103 << 1);
At<u32>(loc210, 0x948) = t104;
u64 r14 = Fn_Init56C90(v70, t78, (loc210 + 0x940));
u64 v88 = At<u64>(loc0, 0x208);
At<u32>((void*)v88, 0x1500) = 0x0;
u32 v89 = At<u32>((void*)v88, 0x14F0);
u32 v90 = At<u32>((void*)v88, 0x1504);
u64 m91;
u64 m89;
u64 m93;
if (v90 < v89) {
u64 t105 = (u64)(s32)v89;
u64 t106 = (u64)((u64)(s64)(s32)(u32)t105 * (u64)(s64)(s32)0x370u);
u64 r15 = Fn_AllocTagged(t106, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v91 = At<u64>((void*)v88, 0x1508);
u64 v92 = (u64)(s32)At<u32>((void*)v88, 0x1500);
u64 m82;
u64 m79;
if ((u32)v92 == 0) {
m82 = v91;
m79 = r15;
} else {
u64 t107 = (u64)((u64)(s64)(s32)(u32)v92 * (u64)(s64)(s32)0x370u);
u64 m76;
u64 l16 = t107;
u64 l17 = v91;
u64 l18 = r15;
for (;;) {
u64 r16 = Fn_7100057770(l18, l17);
u64 t108 = (u64)(l16 - 0x370ull);
if (l16 != 0x370ull) {
u64 nl16 = t108;
u64 nl17 = (u64)((u64)l17 + 0x370);
u64 nl18 = (u64)((u64)l18 + 0x370);
l16 = nl16;
l17 = nl17;
l18 = nl18;
continue;
} else {
m76 = r16;
break;
}
}
u64 v93 = At<u64>(loc0, 0x208);
u64 v94 = At<u64>((void*)v93, 0x1508);
m82 = v94;
m79 = m76;
}
u64 m87;
if (m82 != 0) {
u64 v95 = At<u64>(G_710182C348, 0x10);
u64 v96 = At<u64>(G_710182C348, 0);
u64 t109 = (u64)(m82 - v96);
u64 t110 = (u64)(t109 >> 17);
u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);
u64 t112 = (u64)((u8*)v95) + t111;
u64 v97 = At<u64>((void*)t112, 0x0);
u64 v98 = At<u64>(G_710182C368, 0);
u64 t113 = (u64)((v97 == 0x0ull) ? v98 : v97);
u64 m85;
if (t113 == 0) {
m85 = t113;
} else {
u64 v99 = At<u64>((void*)t113, 0x0);
u64 v100 = At<u64>((void*)v99, 0x30);
u64 r17 = ((u64 (*)(u64, u64))v100)(t113, m82);
m85 = r17;
}
m87 = m85;
} else {
m87 = m79;
}
u64 v101 = At<u64>(loc0, 0x208);
At<u64>((void*)v101, 0x1508) = r15;
u64 v102 = At<u64>(loc0, 0x108);
At<u32>((void*)v101, 0x1504) = v89;
m91 = v101;
m89 = m87;
m93 = v102;
} else {
m91 = v88;
m89 = r14;
m93 = m56;
}
u64 v103 = (u64)(s32)At<u32>((void*)m91, 0x1520);
u64 m180;
u64 m181;
if ((u32)v103 == 0) {
m180 = m93;
m181 = (u64)m8;
} else {
At<u64>(loc0, 0x1F8) = (u64)m8;
u64 v104 = At<u64>((void*)m91, 0x1528);
u64 t114 = (u64)(v104 + (v103 << 3));
At<u64>(loc0, 0x200) = t114;
u64 l19 = m89;
u64 l20 = v104;
for (;;) {
u64 v105 = At<u64>(loc0, 0x208);
u64 v106 = (u64)(s32)At<u32>((void*)v105, 0x14F0);
u64 m175;
if ((u32)v106 == 0) {
m175 = l19;
} else {
u64 v107 = At<u64>(loc0, 0x208);
u64 v108 = At<u64>((void*)l20, 0x0);
u64 v109 = At<u64>((void*)v107, 0x14F8);
u64 v110 = At<u64>((void*)v107, 0x1518);
u64 t115 = (u64)(v109 + (u64)(s64)(s32)(u32)v106 * (u64)(s64)(s32)0x370u);
u64 t116 = (u64)(v110 + (v108 << 5));
u64 m171;
u64 l21 = l19;
u64 l22 = v110;
u64 l23 = v109;
u64 l24 = (u64)((u64)v109 + 0x178);
for (;;) {
u64 v111 = At<u64>((void*)l23, 0x358);
u64 v112 = (u64)(s32)At<u32>((void*)t116, 0x0);
u64 m167;
u64 m168;
if (v111 != v112) {
m167 = l21;
m168 = l22;
} else {
u64 v113 = At<u64>(loc0, 0x208);
u32 v114 = At<u32>((void*)v113, 0x1500);
u32 v115 = At<u32>((void*)v113, 0x1504);
u32 m113;
if ((s32)v114 >= (s32)v115) {
u32 t117 = (u32)(v115 << 1);
u32 t118 = (u32)((v115 == 0x0u) ? 0x4u : t117);
u32 m110;
if (v115 >= t118) {
m110 = v114;
} else {
u64 t119 = (u64)((u64)(s64)(s32)t118 * (u64)(s64)(s32)0x370u);
u64 r18 = Fn_AllocTagged(t119, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v116 = At<u64>(loc0, 0x208);
At<u64>(loc0, 0x1E8) = r18;
u64 v117 = At<u64>((void*)v116, 0x1508);
u64 v118 = (u64)(s32)At<u32>((void*)v116, 0x1500);
u64 m103;
if ((u32)v118 == 0) {
m103 = v117;
} else {
u64 v119 = At<u64>(loc0, 0x1E8);
u64 t120 = (u64)((u64)(s64)(s32)(u32)v118 * (u64)(s64)(s32)0x370u);
At<u64>(loc0, 0x1F0) = t120;
u64 l25 = v117;
u64 l26 = v119;
for (;;) {
Fn_7100057770(l26, l25);
u64 v120 = At<u64>(loc0, 0x1F0);
u64 t121 = (u64)(v120 - 0x370ull);
At<u64>(loc0, 0x1F0) = t121;
if (v120 != 0x370ull) {
u64 nl25 = (u64)((u64)l25 + 0x370);
u64 nl26 = (u64)((u64)l26 + 0x370);
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
u64 v121 = At<u64>(loc0, 0x208);
u64 v122 = At<u64>((void*)v121, 0x1508);
m103 = v122;
}
if (m103 != 0) {
u64 v123 = At<u64>(G_710182C348, 0x10);
u64 v124 = At<u64>(G_710182C348, 0);
u64 t122 = (u64)(m103 - v124);
u64 t123 = (u64)(t122 >> 17);
u64 t124 = (u64)(t123 & 0x7FFFFFFFFFF8ull);
u64 t125 = (u64)((u8*)v123) + t124;
u64 v125 = At<u64>((void*)t125, 0x0);
u64 v126 = At<u64>(G_710182C368, 0);
u64 t126 = (u64)((v125 == 0x0ull) ? v126 : v125);
if (!(t126 == 0)) {
u64 v127 = At<u64>((void*)t126, 0x0);
u64 v128 = At<u64>((void*)v127, 0x30);
((void (*)(u64, u64))v128)(t126, m103);
}
}
u64 v129 = At<u64>(loc0, 0x208);
At<u32>((void*)v129, 0x1504) = t118;
u64 v130 = At<u64>(loc0, 0x1E8);
At<u64>((void*)v129, 0x1508) = v130;
u32 v131 = At<u32>((void*)v129, 0x1500);
m110 = v131;
}
m113 = m110;
} else {
m113 = v114;
}
u64 v132 = At<u64>(loc0, 0x208);
u32 t127 = (u32)(m113 + 0x1u);
u64 t128 = (u64)(s32)m113;
u64 v133 = At<u64>((void*)v132, 0x1508);
At<u32>((void*)v132, 0x1500) = t127;
u64 v134 = At<u64>((void*)l23, 0x0);
u64 v135 = At<u64>((void*)l23, 0x8);
u64 v136 = At<u64>((void*)l23, 0xD);
u64 t129 = (u64)(v133 + (u64)(s64)(s32)m113 * (u64)(s64)(s32)0x370u);
u64 t130 = (u64)(t129 + 0x38ull);
At<u64>((void*)t129, 0xD) = v136;
At<u64>((void*)t129, 0x0) = v134;
At<u64>((void*)t129, 0x8) = v135;
u64 r21 = Fn_memset(t130, 0x0, 0x140);
At<u64>((void*)t129, 0x20) = 0x0;
At<u64>((void*)t129, 0x28) = 0x0;
At<u32>((void*)t129, 0x30) = 0x0;
u32 v137 = At<u32>((void*)l23, 0x18);
At<u32>((void*)t129, 0x18) = v137;
u64 v138 = At<u64>((void*)l23, 0x20);
u64 v139 = At<u64>((void*)l23, 0x28);
At<u64>((void*)t129, 0x20) = v138;
At<u64>((void*)t129, 0x28) = v139;
u32 v140 = At<u32>((void*)l23, 0x30);
At<u32>((void*)t129, 0x30) = v140;
u32 v141 = (u32)At<u16>((void*)l23, 0x34);
At<u16>((void*)t129, 0x34) = (u16)v141;
u32 v142 = (u32)At<u16>((void*)l23, 0x36);
At<u16>((void*)t129, 0x36) = (u16)v142;
u64 m137;
if (v141 == 0) {
m137 = r21;
} else {
u64 m127;
u64 m128;
u64 m125;
u64 m132;
u64 m121;
if (v141 >= 0x4u) {
u64 t131 = (u64)(v133 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
u64 t132 = (u64)((u64)v141 & 0xFFFCull);
u64 t133 = (u64)(-t132);
u64 m115;
u64 l27 = 0x0;
u64 l28 = 0x178;
u64 l29 = 0x38;
for (;;) {
u64 t134 = (u64)(l23 + l29);
u64 t135 = (u64)(t131 + l29);
u64 t136 = (u64)(l23 + l28);
u64 v143 = At<u64>((void*)t134, 0x0);
u64 v144 = At<u64>((void*)t134, 0x8);
At<u64>((void*)t135, 0x0) = v143;
At<u64>((void*)t135, 0x8) = v144;
u64 t137 = (u64)(t131 + l28);
u64 v145 = At<u64>((void*)t136, 0x0);
At<u64>((void*)t137, 0x0) = v145;
u64 v146 = At<u64>((void*)t134, 0x10);
u64 v147 = At<u64>((void*)t134, 0x18);
At<u64>((void*)t135, 0x10) = v146;
At<u64>((void*)t135, 0x18) = v147;
u64 v148 = At<u64>((void*)t136, 0x8);
At<u64>((void*)t137, 0x8) = v148;
u64 v149 = At<u64>((void*)t134, 0x20);
u64 v150 = At<u64>((void*)t134, 0x28);
At<u64>((void*)t135, 0x20) = v149;
At<u64>((void*)t135, 0x28) = v150;
u64 v151 = At<u64>((void*)t136, 0x10);
At<u64>((void*)t137, 0x10) = v151;
u64 v152 = At<u64>((void*)t134, 0x30);
u64 v153 = At<u64>((void*)t134, 0x38);
At<u64>((void*)t135, 0x30) = v152;
At<u64>((void*)t135, 0x38) = v153;
u64 v154 = At<u64>((void*)t136, 0x18);
At<u64>((void*)t137, 0x18) = v154;
if (t133 != (u64)((u64)l27 - 0x4)) {
u64 nl27 = (u64)((u64)l27 - 0x4);
u64 nl28 = (u64)((u64)l28 + 0x20);
u64 nl29 = (u64)((u64)l29 + 0x40);
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
m115 = t136;
break;
}
}
u64 t138 = (u64)(-(u64)((u64)l27 - 0x4));
u64 t139 = (u64)((u64)v141 & 0x3ull);
if (!(t139 == 0)) {
m127 = t138;
m128 = t139;
m125 = m115;
goto tail2;
}
m121 = m115;
} else {
u64 t140 = (u64)((u64)v141 & 0x3ull);
if (t140 != 0) {
m127 = 0x0;
m128 = t140;
m125 = r21;
goto tail2;
}
m121 = r21;
}
m132 = m121;
goto tail3;
tail2:;
{
u64 t141 = (u64)(m127 << 3);
u64 t142 = (u64)(m127 << 4);
u64 t143 = (u64)(t141 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
u64 t144 = (u64)(l24 + t141);
u64 t145 = (u64)(t142 + 0x38ull);
u64 t146 = (u64)(m128 << 3);
u64 t147 = (u64)(v133 + t143);
u64 t148 = (u64)(v133 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
u64 t149 = (u64)(t147 + 0x178ull);
u64 l30 = t145;
u64 l31 = 0x0;
for (;;) {
u64 t150 = (u64)(l23 + l30);
u64 t151 = (u64)(t148 + l30);
u64 v155 = At<u64>((void*)t150, 0x0);
u64 v156 = At<u64>((void*)t150, 0x8);
At<u64>((void*)t151, 0x0) = v155;
At<u64>((void*)t151, 0x8) = v156;
u64 t152 = (u64)((u8*)t144) + l31;
u64 v157 = At<u64>((void*)t152, 0x0);
u64 t153 = (u64)((u8*)t149) + l31;
At<u64>((void*)t153, 0x0) = v157;
if (t146 != (u64)((u64)l31 + 0x8)) {
u64 nl30 = (u64)((u64)l30 + 0x10);
u64 nl31 = (u64)((u64)l31 + 0x8);
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
m132 = m125;
}
tail3:;
m137 = m132;
}
if (v142 != 0) {
if (!(v142 > 0x14u)) {
u64 t154 = (u64)(v133 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
u64 t155 = (u64)(-(u64)v142);
u64 t156 = (u64)(0x178ull - ((u64)v142 << 4));
u64 l32 = t156;
u64 l33 = t155;
for (;;) {
u64 t157 = (u64)(l23 + l32);
u64 t158 = (u64)(t154 + l32);
u64 v158 = At<u64>((void*)t157, 0x0);
u64 v159 = At<u64>((void*)t157, 0x8);
At<u64>((void*)t158, 0x0) = v158;
At<u64>((void*)t158, 0x8) = v159;
u64 t159 = (u64)(l23 + (l33 << 3));
u64 t160 = (u64)(t154 + (l33 << 3));
u64 v160 = At<u64>((void*)t159, 0x218);
At<u64>((void*)t160, 0x218) = v160;
if ((u32)((u32)l33 + 0x1u) != 0) {
u64 nl32 = (u64)((u64)l32 + 0x10);
u64 nl33 = (u64)((u64)l33 + 0x1);
l32 = nl32;
l33 = nl33;
continue;
} else {
break;
}
}
}
}
u64 v161 = At<u64>((void*)l23, 0x218);
u64 t161 = (u64)(v133 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
u64 v162 = At<u64>((void*)l23, 0x220);
u64 v163 = At<u64>((void*)l23, 0x228);
At<u64>((void*)t161, 0x228) = v163;
At<u64>((void*)t161, 0x220) = v162;
At<u64>((void*)t161, 0x218) = v161;
u64 v164 = At<u64>((void*)l23, 0x230);
u64 v165 = At<u64>((void*)l23, 0x238);
u64 v166 = At<u64>((void*)l23, 0x240);
u64 v167 = At<u64>((void*)l23, 0x248);
At<u64>((void*)t161, 0x248) = v167;
At<u64>((void*)t161, 0x240) = v166;
At<u64>((void*)t161, 0x238) = v165;
At<u64>((void*)t161, 0x230) = v164;
u32 v168 = At<u32>((void*)l23, 0x250);
At<u32>((void*)t161, 0x250) = v168;
u64 v169 = (u64)(s32)At<u32>((void*)l23, 0x254);
At<u32>((void*)t161, 0x254) = (u32)v169;
if (!((u32)v169 == 0)) {
u64 t162 = (u64)(v133 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
u64 l34 = 0x258;
u64 l35 = v169;
for (;;) {
u64 t163 = (u64)(l23 + l34);
u64 t164 = (u64)(t162 + l34);
u64 t165 = (u64)(l35 - 0x1ull);
u64 v170 = At<u64>((void*)t163, 0x0);
u64 v171 = At<u64>((void*)t163, 0x8);
At<u64>((void*)t164, 0x0) = v170;
At<u64>((void*)t164, 0x8) = v171;
u64 v172 = At<u64>((void*)t163, 0x10);
u64 v173 = At<u64>((void*)t163, 0x18);
u64 v174 = At<u64>((void*)t163, 0x20);
u64 v175 = At<u64>((void*)t163, 0x28);
At<u64>((void*)t164, 0x20) = v174;
At<u64>((void*)t164, 0x28) = v175;
At<u64>((void*)t164, 0x10) = v172;
At<u64>((void*)t164, 0x18) = v173;
if (l35 == 0x1ull) {
break;
} else {
u64 nl34 = (u64)((u64)l34 + 0x30);
u64 nl35 = t165;
l34 = nl34;
l35 = nl35;
continue;
}
}
}
u32 v176 = (u32)At<u16>((void*)l23, 0x2B8);
u64 t166 = (u64)(v133 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
At<u16>((void*)t166, 0x2B8) = (u16)v176;
u64 v177 = (u64)(s32)At<u32>((void*)l23, 0x2BC);
At<u32>((void*)t166, 0x2BC) = (u32)v177;
if ((u32)v177 != 0) {
u64 t167 = (u64)(v133 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
u64 l36 = 0x2C0;
u64 l37 = v177;
for (;;) {
u64 t168 = (u64)(l23 + l36);
u64 t169 = (u64)(t167 + l36);
u64 t170 = (u64)(l37 - 0x1ull);
u64 v178 = At<u64>((void*)t168, 0x0);
u64 v179 = At<u64>((void*)t168, 0x8);
At<u64>((void*)t169, 0x0) = v178;
At<u64>((void*)t169, 0x8) = v179;
if (l37 == 0x1ull) {
break;
} else {
u64 nl36 = (u64)((u64)l36 + 0x10);
u64 nl37 = t170;
l36 = nl36;
l37 = nl37;
continue;
}
}
}
u64 v180 = At<u64>((void*)l23, 0x300);
u64 t171 = (u64)(v133 + (u64)(s64)(s32)(u32)t128 * (u64)(s64)(s32)0x370u);
u64 v181 = At<u64>((void*)l23, 0x308);
At<u64>((void*)t171, 0x308) = v181;
At<u64>((void*)t171, 0x300) = v180;
u64 v182 = At<u64>((void*)l23, 0x310);
u64 v183 = At<u64>((void*)l23, 0x318);
u64 v184 = At<u64>((void*)l23, 0x320);
u32 v185 = At<u32>((void*)l23, 0x328);
At<u32>((void*)t171, 0x328) = v185;
At<u64>((void*)t171, 0x320) = v184;
At<u64>((void*)t171, 0x318) = v183;
At<u64>((void*)t171, 0x310) = v182;
u64 t172 = (u64)(t171 + 0x32Cull);
u64 v186 = At<u64>((void*)l23, 0x344);
u64 v187 = At<u64>((void*)l23, 0x34C);
u64 v188 = At<u64>((void*)l23, 0x334);
u64 v189 = At<u64>((void*)l23, 0x33C);
At<u64>((void*)t172, 0x18) = v186;
At<u64>((void*)t172, 0x20) = v187;
At<u64>((void*)t172, 0x8) = v188;
At<u64>((void*)t172, 0x10) = v189;
u32 v190 = At<u32>((void*)l23, 0x36C);
u64 v191 = At<u64>((void*)l23, 0x35C);
u64 v192 = At<u64>((void*)l23, 0x364);
u64 v193 = At<u64>((void*)l23, 0x354);
At<u32>((void*)t171, 0x36C) = v190;
At<u64>((void*)t172, 0x30) = v191;
At<u64>((void*)t172, 0x38) = v192;
At<u64>((void*)t172, 0x28) = v193;
u64 v194 = At<u64>((void*)l23, 0x32C);
At<u64>((void*)t172, 0x0) = v194;
m167 = m137;
m168 = (u64)((u64)l23 + 0x32C);
}
if ((u64)((u64)l23 + 0x370) == t115) {
m171 = m167;
break;
} else {
u64 nl21 = m167;
u64 nl22 = m168;
u64 nl23 = (u64)((u64)l23 + 0x370);
u64 nl24 = (u64)((u64)l24 + 0x370);
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
}
}
m175 = m171;
}
u64 v195 = At<u64>(loc0, 0x200);
if ((u64)((u64)l20 + 0x8) != v195) {
u64 nl19 = m175;
u64 nl20 = (u64)((u64)l20 + 0x8);
l19 = nl19;
l20 = nl20;
continue;
} else {
break;
}
}
u64 v196 = At<u64>(loc0, 0x108);
u64 v197 = At<u64>(loc0, 0x1F8);
m180 = v196;
m181 = v197;
}
m184 = m180;
m185 = m181;
}
tail1:;
At<void*>(loc0, 0x120) = (u8*)a1 + 0x9B0;
Fn_memcpy((u64)(u64)(loc210 + 0x0), (u64)((u64)a1 + 0x9B0), 0x38);
u32 v198 = At<u32>(a1, 0x9E8);
At<u32>(loc210, 0x38) = v198;
u64 v199 = (u64)(s32)At<u32>(a1, 0x9EC);
At<u32>(loc210, 0x3C) = (u32)v199;
if (!((u32)v199 == 0)) {
u64 t173 = (u64)(v199 + (v199 << 1));
u64 t174 = (u64)(t173 << 4);
Fn_memcpy((u64)(u64)(loc210 + 0x40), (u64)((u64)a1 + 0x9F0), t174);
}
u32 v200 = (u32)At<u16>(a1, 0xA50);
At<u16>(loc210, 0xA0) = (u16)v200;
u64 v201 = (u64)(s32)At<u32>(a1, 0xA54);
At<u32>(loc210, 0xA4) = (u32)v201;
if ((u32)v201 != 0) {
u64 t175 = (u64)(v201 << 4);
Fn_memcpy((u64)(u64)(loc210 + 0xA8), (u64)((u64)a1 + 0xA58), t175);
}
Fn_memcpy((u64)(u64)(loc210 + 0xE8), (u64)((u64)a1 + 0xA98), 0x2C);
u32 v202 = At<u32>((void*)m184, 0x4);
u32 t176 = (u32)(v202 & 0xFFFFFFFDu);
u64 m1033;
u64 m1034;
if (t176 == 0x1u) {
u64 v203 = At<u64>(loc0, 0x208);
u32 v204 = (u32)At<u8>((void*)v203, 0x250);
u64 m291;
u64 m294;
if (v204 == 0) {
m291 = v203;
m294 = m184;
} else {
u64 v205 = (u64)(s32)At<u32>((void*)v203, 0x4C4);
u64 t177 = (u64)((u64)((u64)v203 + 0x2C8) + (u64)(s64)(s32)(u32)v205 * (u64)(s64)(s32)0x68u);
u32 v206 = (u32)At<u8>((void*)t177, 0x60);
u64 m285;
u64 m288;
if (v206 == 0) {
m285 = v203;
m288 = m184;
} else {
u32 v207 = At<u32>((void*)v203, 0x248);
At<u32>(loc210, 0xD10) = 0x0;
At<u32>(loc210, 0xD38) = v207;
u32 v208 = At<u32>((void*)v203, 0x1F0);
if (!(v208 == 0)) {
u64 v209 = At<u64>(loc0, 0x208);
u64 l38 = (u64)((u64)v209 + 0x218);
u64 l39 = 0x0;
u64 l40 = (u64)v208;
for (;;) {
u64 v210 = At<u64>((void*)l38, -0x18);
u64 t178 = (u64)((u64)(u64)((loc210 + 0xD18)) + ((u64)(s32)(u32)l39 << 4));
u64 t179 = (u64)(l40 - 0x1ull);
u32 v211 = At<u32>((void*)l38, -0x8);
At<u64>((void*)t178, 0x0) = v210;
u32 v212 = At<u32>((void*)l38, 0x0);
At<u32>((void*)t178, 0x8) = v211;
At<u32>((void*)t178, 0xC) = v212;
u32 v213 = At<u32>(loc210, 0xD10);
u32 t180 = (u32)(v213 + 0x1u);
At<u32>(loc210, 0xD10) = t180;
if (l40 != 0x1ull) {
u64 nl38 = (u64)((u64)l38 + 0x28);
u64 nl39 = (u64)t180;
u64 nl40 = t179;
l38 = nl38;
l39 = nl39;
l40 = nl40;
continue;
} else {
break;
}
}
}
At<u32>(loc210, 0xD40) = 0x0;
At<u32>(loc210, 0xD68) = 0xFFFFFFFF;
u64 r26 = Fn_7100055720(a1, (loc210 + 0xD10));
u64 m282;
if ((((u32)r26 >> 0) & 1) == 0) {
m282 = m184;
} else {
u64 t181 = (u64)(t177 + 0x38ull);
At<u8>(loc210, 0xBB5) = 0x0;
u64 v214 = At<u64>((void*)t181, 0x8);
u32 v215 = At<u32>((void*)t181, 0x18);
u32 v216 = At<u32>((void*)t181, 0x20);
At<u16>(loc210, 0xBE5) = 0xFFFF;
At<u64>(loc210, 0xBD0) = 0x0;
At<u64>(loc210, 0xBD8) = 0x0;
At<u64>(loc210, 0xBDD) = 0x0;
u64 v217 = At<u64>((void*)v214, 0x90);
u32 v218 = At<u32>((void*)v214, 0xA0);
At<u32>(a1, 0x820) = v216;
u64 t182 = (u64)(v217 + (u64)v215);
At<u32>(a1, 0x810) = v218;
At<u64>(a1, 0x808) = v214;
At<u8>(loc210, 0xBE7) = 0x0;
At<u32>(loc210, 0xC54) = 0x0;
At<u32>(loc210, 0xC98) = 0x1;
At<u64>(a1, 0x818) = t182;
u64 v219 = At<u64>(G_71013C2D30, 0);
u64 v220 = At<u64>(G_71013C2D38, 0);
At<u64>(loc210, 0xCA4) = v220;
At<u64>(loc210, 0xC9C) = v219;
u32 v221 = At<u32>(G_7101825398, 0);
At<u64>(loc210, 0xCAC) = 0x3F800000;
At<u32>(loc210, 0xCB4) = v221;
u32 v222 = At<u32>(G_710182EFB0, 0);
At<u32>(loc210, 0xCB8) = v222;
At<u64>(loc210, 0xCBC) = 0x3F80000000000000;
At<u64>(loc210, 0xBC4) = 0x3F8000003F000000;
u64 v223 = At<u64>(G_71018238A0, 0);
At<u64>(loc210, 0xBF0) = 0x0;
At<u64>(loc210, 0xBF8) = 0x1;
At<u32>(loc210, 0xC08) = 0x0;
At<u32>(loc210, 0xC1C) = 0xFFFFFFFF;
At<u32>(loc210, 0xBE8) = 0xFFFFFFFF;
At<u32>(loc210, 0xBEC) = 0x1;
At<u32>(loc210, 0xBCC) = 0x0;
At<u32>(loc210, 0xBC0) = 0x1;
u64 v224 = At<u64>((void*)v223, 0x0);
u64 v225 = At<u64>((void*)v223, 0x8);
At<u64>(loc210, 0xC0C) = v224;
At<u64>(loc210, 0xC14) = v225;
At<u64>(loc210, 0xC00) = 0x100000000;
At<u64>(loc210, 0xBB8) = 0x400000001;
At<u8>(loc210, 0xBB4) = 0x2;
At<u32>(loc210, 0xBB0) = 0x140B;
At<u16>(loc210, 0xC50) = 0xFF00;
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0xBB0));
u32 v226 = At<u32>((void*)m184, 0x4);
f32 v227 = At<f32>((void*)m184, 0x8);
if (!(v226 != 0x1u)) {
goto tail4;
}
{
if (!(!(v227 >= 0.0f))) {
if (v227 <= 1.0f) {
goto tail4;
}
}
goto tail5;
}
tail4:;
{
u64 v228 = At<u64>(loc0, 0x208);
f32 v229 = At<f32>((void*)m184, 0x158);
f32 v230 = At<f32>((void*)m184, 0xC0);
f32 v231 = At<f32>((void*)m184, 0xC4);
u64 v232 = At<u64>((void*)v228, 0x170);
f32 v233 = At<f32>((void*)m184, 0xC8);
f32 v234 = At<f32>((void*)m184, 0xCC);
u64 v235 = At<u64>((void*)v232, 0x0);
u64 v236 = At<u64>((void*)v235, 0x30);
u64 r28 = ((u64 (*)(u64, u64))v236)(v232, 0x2E);
if (!(r28 == 0)) {
f32 t183 = v231 + v231;
f32 t184 = v233 + v233;
f32 t185 = v231 * t183;
f32 t186 = t183 * v234;
f32 t187 = v230 * t184;
f32 t188 = t184 * v234;
f32 t189 = v230 * t183;
f32 t190 = v233 * t184;
f32 t191 = 1.0f - t185;
f32 t192 = t186 + t187;
f32 t193 = t188 - t189;
f32 t194 = t191 - t190;
f32 t195 = -(t192);
f32 t196 = -(t193);
f32 t197 = -(t194);
v4f t198 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t195, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t199 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t196, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t195, vdupq_n_f32(0), 0), 1);
v4f t200 = vcombine_f32(vmul_f32(vget_low_f32(t199), vget_low_f32(t199)), vdup_n_f32(0));
v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t197, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t202 = vcombine_f32(vmul_f32(vget_low_f32(t201), vget_low_f32(t201)), vdup_n_f32(0));
v4f t203 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t196, vdupq_n_f32(0), 0), 0), t198, 1);
v4f t204 = vcombine_f32(vget_low_f32(vaddq_f32(t202, t200)), vdup_n_f32(0));
v4f t205 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t197, vdupq_n_f32(0), 0), 0), t203, 2);
f32 t206 = 1.0f - v229;
v4f t207 = vcombine_f32(vpadd_f32(vget_low_f32(t204), vget_low_f32(t204)), vdup_n_f32(0));
v4f t208 = vcombine_f32(vrsqrte_f32(vget_low_f32(t207)), vdup_n_f32(0));
v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
v4f t210 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t209)), vdup_n_f32(0));
v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t210)), vdup_n_f32(0));
v4f t212 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t211)), vdup_n_f32(0));
v4f t213 = vcombine_f32(vrsqrts_f32(vget_low_f32(t207), vget_low_f32(t212)), vdup_n_f32(0));
f32 t214 = 1.0f - v227;
v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));
v4f t216 = vmulxq_laneq_f32(t205, t215, 0);
At<f64>((void*)r28, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t216), 0);
At<f32>((void*)r28, 0x8) = vgetq_lane_f32(t216, 2);
f32 t217 = __builtin_elementwise_fma(t214, t206, v229);
At<f32>((void*)r28, 0xC) = t217;
}
}
tail5:;
At<u32>(loc210, 0xD10) = 0xFFFFFFFE;
Fn_memset((u64)(u64)(loc210 + 0xD18), 0x0, 0x1F8);
u64 v237 = At<u64>(loc210, 0x150);
u32 m244;
u64 m241;
u64 m246;
u32 m247;
u32 m242;
u64 m245;
if (v237 == 0) {
goto tail6;
}
{
u32 v238 = (u32)At<u16>((void*)v237, 0x1C);
u32 m235;
u64 m231;
u64 m237;
u32 m238;
u32 m232;
u64 m236;
if (v238 == 0) {
u32 v239 = (u32)At<u16>((void*)v237, 0x1E);
if (v239 != 0) {
goto tail7;
} else {
goto tail6;
}
} else {
goto tail7;
}
tail7:;
{
u32 v240 = At<u32>((void*)v237, 0x0);
At<u32>(loc210, 0xD10) = v240;
u32 v241 = At<u32>((void*)v237, 0x18);
u64 v242 = At<u64>((void*)v237, 0x8);
u64 v243 = At<u64>((void*)v237, 0x10);
At<u64>(loc210, 0xD18) = v242;
At<u64>(loc210, 0xD20) = v243;
At<u32>(loc210, 0xD28) = v241;
u32 m219;
if (v238 == 0) {
m219 = v238;
} else {
u32 m217;
u64 l41 = 0x20;
u64 l42 = 0x2C;
for (;;) {
u64 t218 = (u64)(v237 + l41);
u64 t219 = (u64)((u64)(u64)((loc210 + 0xD10)) + l41);
u64 v244 = At<u64>((void*)t218, 0x0);
u64 v245 = At<u64>((void*)t218, 0x8);
At<u64>((void*)t219, 0x0) = v244;
At<u64>((void*)t219, 0x8) = v245;
u64 t220 = (u64)((u8*)v237) + (l42 << 3);
u64 v246 = At<u64>((void*)t220, 0x0);
u64 t221 = (u64)((loc210 + 0xD10)) + (l42 << 3);
At<u64>((void*)t221, 0x0) = v246;
u32 v247 = (u32)At<u16>((void*)v237, 0x1C);
if ((u64)((u64)l42 - 0x2B) < (u64)v247) {
u64 nl41 = (u64)((u64)l41 + 0x10);
u64 nl42 = (u64)((u64)l42 + 0x1);
l41 = nl41;
l42 = nl42;
continue;
} else {
m217 = v247;
break;
}
}
At<u16>(loc210, 0xD2C) = (u16)m217;
m219 = m217;
}
u32 v248 = (u32)At<u16>((void*)v237, 0x1E);
u64 m228;
if (v248 != 0) {
u32 t222 = (u32)(0x14u - v248);
u64 l43 = (u64)t222;
for (;;) {
u64 t223 = (u64)((u64)((u64)v237 + 0x20) + ((u64)(u32)(u32)l43 << 4));
u64 v249 = At<u64>((void*)t223, 0x0);
u64 v250 = At<u64>((void*)t223, 0x8);
u64 t224 = (u64)((u64)(u64)((loc210 + 0xD30)) + ((u64)(u32)(u32)l43 << 4));
At<u64>((void*)t224, 0x0) = v249;
At<u64>((void*)t224, 0x8) = v250;
u64 t225 = (u64)((u8*)v237 + 0x160) + ((u64)(u32)(u32)l43 << 3);
u64 v251 = At<u64>((void*)t225, 0x0);
u64 t226 = (u64)((loc210 + 0xE70)) + ((u64)(u32)(u32)l43 << 3);
At<u64>((void*)t226, 0x0) = v251;
u32 t227 = (u32)((u32)l43 + 0x1u);
if (t227 != 0x14u) {
l43 = (u64)t227;
continue;
} else {
break;
}
}
u32 v252 = (u32)At<u16>((void*)v237, 0x1E);
u64 v253 = At<u64>(loc0, 0x108);
At<u16>(loc210, 0xD2E) = (u16)v252;
m228 = v253;
} else {
m228 = m184;
}
m235 = v240;
m231 = v242;
m237 = v243;
m238 = v241;
m232 = m219;
m236 = m228;
}
m244 = m235;
m241 = m231;
m246 = m237;
m247 = m238;
m242 = m232;
m245 = m236;
goto tail9;
}
tail6:;
{
m244 = 0xFFFFFFFE;
m241 = 0x0;
m246 = 0x0;
m247 = 0x0;
m242 = 0x0;
m245 = m184;
}
tail9:;
u64 v254 = At<u64>(loc0, 0x208);
u64 v255 = At<u64>((void*)v254, 0x170);
u32 m251;
if (v255 == 0) {
m251 = m244;
} else {
u32 m248;
if ((u32)(m244 + 0x2u) != 0) {
m248 = m244;
} else {
u32 v256 = At<u32>((void*)v255, 0x1C);
At<u32>(loc210, 0xD10) = v256;
m248 = v256;
}
u64 v257 = At<u64>((void*)v255, 0x8);
u64 v258 = At<u64>((void*)v255, 0x10);
u64 t228 = (u64)(v257 | m241);
u32 v259 = At<u32>((void*)v255, 0x18);
u64 t229 = (u64)(v258 | m246);
At<u64>(loc210, 0xD18) = t228;
At<u64>(loc210, 0xD20) = t229;
u32 t230 = (u32)(v259 | m247);
u64 t231 = (u64)((u64)(u64)((loc210 + 0xD10)) + ((u64)(u32)m242 << 4));
At<u32>(loc210, 0xD28) = t230;
u64 v260 = At<u64>((void*)v255, 0x8);
u64 v261 = At<u64>((void*)v255, 0x10);
At<u64>((void*)t231, 0x20) = v260;
At<u64>((void*)t231, 0x28) = v261;
u64 t232 = (u64)((u64)(u64)((loc210 + 0xD10)) + ((u64)(u32)m242 << 3));
At<u64>((void*)t232, 0x160) = v255;
u32 t233 = (u32)(m242 + 0x1u);
At<u16>(loc210, 0xD2C) = (u16)t233;
m251 = m248;
}
At<u64>(loc210, 0x944) = 0xFFFFFFFF;
u64 v262 = At<u64>(loc0, 0x208);
At<u64>(loc210, 0x978) = 0x1;
u32 v263 = At<u32>(loc210, 0x4EC);
At<u64>(loc210, 0x980) = 0x0;
u32 v264 = At<u32>((void*)v262, 0x14C0);
At<u8>(loc210, 0xA9C) = 0x0;
At<u32>(loc210, 0x970) = 0xFFFFFFFF;
At<u32>(loc210, 0x940) = v263;
u64 m265;
u64 m266;
if ((s32)v264 >= (s32)0x1u) {
u64 v265 = At<u64>((void*)v255, 0x0);
u64 v266 = At<u64>((void*)v265, 0x30);
u64 r30 = ((u64 (*)(u64, u64))v266)(v255, 0x2F);
u32 m254;
if (r30 == 0) {
m254 = m251;
} else {
u64 v267 = At<u64>((void*)m245, 0x19C);
u64 v268 = At<u64>((void*)m245, 0x1A4);
At<u64>((void*)r30, 0x0) = v267;
At<u64>((void*)r30, 0x8) = v268;
u32 v269 = At<u32>(loc210, 0xD10);
m254 = v269;
}
u64 r31 = Fn_710000E460((u64)m254, 0xFFFFFFFF);
u64 v270 = At<u64>((void*)r31, 0x0);
At<void*>(loc210, 0x6F8) = (loc210 + 0xD10);
u64 v271 = At<u64>((void*)v270, 0x0);
u64 v272 = At<u64>((void*)v271, 0x40);
u64 r32 = ((u64 (*)(u64, void*, void*, void*))v272)(v270, a1, (loc210 + 0x6F8), (loc210 + 0x940));
u64 m262;
u64 m261;
u64 m263;
if (!((((u32)r32 >> 0) & 1) == 0)) {
m261 = m245;
goto tail10;
}
{
u64 v273 = At<u64>(G_710182FB30, 0);
u64 m256;
u64 m257;
if (v273 != 0) {
u64 v274 = At<u64>((void*)v270, 0x0);
u64 v275 = At<u64>((void*)v274, 0x30);
new ((loc210 + 0x818)) Result(((Result (*)(u64, void*, void*))v275)(v270, (loc210 + 0x6F8), (loc210 + 0x940)));
u32 v276 = (u32)At<u8>(loc210, 0x830);
if (v276 == 0) {
goto tail11;
} else {
u64 v277 = At<u64>(G_710182FB30, 0);
u64 r34 = Fn_7100015BC8();
u64 v278 = At<u64>((void*)v277, 0x0);
u64 v279 = At<u64>((void*)v278, 0x20);
u64 r35 = ((u64 (*)(u64, u64, void*, u64))v279)(v277, v270, (loc210 + 0x818), (u64)(u32)r34);
if ((((u32)r35 >> 0) & 1) == 0) {
goto tail11;
} else {
u64 v280 = At<u64>((void*)v270, 0x0);
u64 v281 = At<u64>((void*)v280, 0x40);
u64 r36 = ((u64 (*)(u64, void*, void*, void*))v281)(v270, a1, (loc210 + 0x6F8), (loc210 + 0x940));
if ((((u32)r36 >> 0) & 1) == 0) {
goto tail11;
} else {
u64 v282 = At<u64>(loc0, 0x108);
m261 = v282;
goto tail10;
}
}
}
} else {
goto tail11;
}
tail11:;
{
u64 v283 = At<u64>(loc0, 0x108);
u64 v284 = At<u64>(loc0, 0x208);
m256 = v284;
m257 = v283;
}
m262 = m256;
m263 = m257;
goto tail15;
}
tail10:;
{
u64 v285 = At<u64>(loc0, 0x208);
u64 v286 = At<u64>((void*)v285, 0x14C8);
u64 v287 = (u64)(s32)At<u32>((void*)v285, 0x14C0);
At<u64>(loc210, 0x818) = v286;
At<u64>(loc210, 0x820) = v287;
Fn_71000551F0(a1, 0x3, (loc210 + 0x818));
u64 v288 = At<u64>((void*)v270, 0x0);
u64 v289 = At<u64>((void*)v288, 0x58);
((void (*)(u64, void*, void*))v289)(v270, a1, (loc210 + 0x940));
m262 = v285;
m263 = m261;
}
tail15:;
m265 = m262;
m266 = m263;
} else {
m265 = v262;
m266 = m245;
}
u32 v290 = At<u32>(loc210, 0xBB0);
u32 t234 = (u32)(v290 | 0x400u);
At<u32>(loc210, 0xBB0) = t234;
At<u16>(loc210, 0xC50) = 0xFF0F;
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0xBB0));
u32 v291 = At<u32>((void*)m265, 0x14C0);
u64 m277;
if ((s32)v291 >= (s32)0x1u) {
u64 v292 = At<u64>(loc0, 0x208);
u64 v293 = At<u64>((void*)v292, 0x170);
u64 v294 = At<u64>((void*)v293, 0x0);
u64 v295 = At<u64>((void*)v294, 0x30);
u64 r40 = ((u64 (*)(u64, u64))v295)(v293, 0x2F);
if (!(r40 == 0)) {
u64 v296 = At<u64>((void*)m245, 0x19C);
u64 v297 = At<u64>((void*)m245, 0x1A4);
At<u64>((void*)r40, 0x0) = v296;
At<u64>((void*)r40, 0x8) = v297;
}
u32 v298 = At<u32>(loc210, 0xD10);
u64 r41 = Fn_710000E460((u64)v298, 0xFFFFFFFF);
u64 v299 = At<u64>((void*)r41, 0x0);
At<void*>(loc210, 0x6F8) = (loc210 + 0xD10);
u64 v300 = At<u64>((void*)v299, 0x0);
u64 v301 = At<u64>((void*)v300, 0x40);
u64 r42 = ((u64 (*)(u64, void*, void*, void*))v301)(v299, a1, (loc210 + 0x6F8), (loc210 + 0x940));
u64 m272;
u64 m274;
if (!((((u32)r42 >> 0) & 1) == 0)) {
m272 = m266;
goto tail16;
}
{
u64 v302 = At<u64>(G_710182FB30, 0);
u64 m268;
if (v302 != 0) {
u64 v303 = At<u64>((void*)v299, 0x0);
u64 v304 = At<u64>((void*)v303, 0x30);
new ((loc210 + 0x818)) Result(((Result (*)(u64, void*, void*))v304)(v299, (loc210 + 0x6F8), (loc210 + 0x940)));
u32 v305 = (u32)At<u8>(loc210, 0x830);
if (v305 == 0) {
goto tail17;
} else {
u64 v306 = At<u64>(G_710182FB30, 0);
u64 r44 = Fn_7100015BC8();
u64 v307 = At<u64>((void*)v306, 0x0);
u64 v308 = At<u64>((void*)v307, 0x20);
u64 r45 = ((u64 (*)(u64, u64, void*, u64))v308)(v306, v299, (loc210 + 0x818), (u64)(u32)r44);
if ((((u32)r45 >> 0) & 1) == 0) {
goto tail17;
} else {
u64 v309 = At<u64>((void*)v299, 0x0);
u64 v310 = At<u64>((void*)v309, 0x40);
u64 r46 = ((u64 (*)(u64, void*, void*, void*))v310)(v299, a1, (loc210 + 0x6F8), (loc210 + 0x940));
if ((((u32)r46 >> 0) & 1) == 0) {
goto tail17;
} else {
u64 v311 = At<u64>(loc0, 0x108);
m272 = v311;
goto tail16;
}
}
}
} else {
goto tail17;
}
tail17:;
{
u64 v312 = At<u64>(loc0, 0x108);
m268 = v312;
}
m274 = m268;
goto tail21;
}
tail16:;
{
u64 v313 = At<u64>(loc0, 0x208);
u64 v314 = At<u64>((void*)v313, 0x14C8);
u64 v315 = (u64)(s32)At<u32>((void*)v313, 0x14C0);
At<u64>(loc210, 0x818) = v314;
At<u64>(loc210, 0x820) = v315;
Fn_71000551F0(a1, 0x3, (loc210 + 0x818));
u64 v316 = At<u64>((void*)v299, 0x0);
u64 v317 = At<u64>((void*)v316, 0x58);
((void (*)(u64, void*, void*))v317)(v299, a1, (loc210 + 0x940));
m274 = m272;
}
tail21:;
m277 = m274;
} else {
m277 = m266;
}
u64 v318 = At<u64>(a1, 0x978);
u64 v319 = At<u64>(loc0, 0x120);
Fn_fn_710007BF50(v319, a1);
f32 v320 = At<f32>(a1, 0xBC0);
u32 v321 = At<u32>(a1, 0xBC4);
u64 v322 = At<u64>(G_7101823790, 0);
u64 v323 = At<u64>((void*)v322, 0x0);
((void (*)(void*, u64, u64, u64, f32))v323)((u8*)v318 + 0x28, 0x1, (u64)v321, 0x0, v320);
m282 = m277;
}
u64 v324 = At<u64>(loc0, 0x208);
m285 = v324;
m288 = m282;
}
m291 = m285;
m294 = m288;
}
u32 v325 = (u32)At<u8>((void*)m291, 0x250);
At<u8>(loc210, 0x878) = (u8)v325;
u64 m303;
if (v325 == 0) {
m303 = m291;
} else {
u64 v326 = (u64)(s32)At<u32>((void*)m291, 0x1F0);
At<u32>(loc210, 0x818) = (u32)v326;
if (!((u32)v326 == 0)) {
u64 v327 = At<u64>(loc0, 0x208);
u64 l44 = (u64)((u64)v327 + 0x1F8);
u64 l45 = v326;
u64 l46 = (u64)(u64)(loc210 + 0x820);
for (;;) {
u64 v328 = At<u64>((void*)l44, 0x8);
u64 v329 = At<u64>((void*)l44, 0x10);
At<void*>((void*)l46, 0x0) = G_7101776380;
At<u64>((void*)l46, 0x8) = v328;
At<u64>((void*)l46, 0x10) = v329;
__atomic_add_fetch((u32*)((u8*)v329 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v330 = At<u64>((void*)l44, 0x18);
At<void*>((void*)l46, 0x0) = G_71017763A0;
u64 t239 = (u64)(l45 - 0x1ull);
u32 v331 = At<u32>((void*)l44, 0x20);
At<u64>((void*)l46, 0x18) = v330;
At<u32>((void*)l46, 0x20) = v331;
if (l45 != 0x1ull) {
u64 nl44 = (u64)((u64)l44 + 0x28);
u64 nl45 = t239;
u64 nl46 = (u64)((u64)l46 + 0x28);
l44 = nl44;
l45 = nl45;
l46 = nl46;
continue;
} else {
break;
}
}
}
u64 v332 = At<u64>(loc0, 0x208);
u32 v333 = At<u32>((void*)v332, 0x248);
At<u32>(loc210, 0x870) = v333;
m303 = v332;
}
u64 v334 = (u64)(s32)At<u32>((void*)m303, 0x4C4);
u64 t240 = (u64)((u64)((u64)v203 + 0x2C8) + (u64)(s64)(s32)(u32)v334 * (u64)(s64)(s32)0x68u);
u32 v335 = (u32)At<u8>((void*)t240, 0x60);
At<u8>(loc210, 0x8A8) = (u8)v335;
u64 m308;
if (v335 == 0) {
m308 = v334;
} else {
u64 t241 = (u64)(t240 + 0x38ull);
u64 v336 = At<u64>((void*)t241, 0x8);
u64 v337 = At<u64>((void*)t241, 0x10);
At<void*>(loc210, 0x880) = G_7101776380;
At<u64>(loc210, 0x888) = v336;
At<u64>(loc210, 0x890) = v337;
__atomic_add_fetch((u32*)((u8*)v337 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v338 = At<u64>((void*)t241, 0x18);
At<u64>(loc210, 0x898) = v338;
u32 v339 = At<u32>((void*)t241, 0x20);
At<u32>(loc210, 0x8A0) = v339;
u64 v340 = At<u64>(loc0, 0x208);
At<void*>(loc210, 0x880) = G_71017763C0;
u64 v341 = (u64)(s32)At<u32>((void*)v340, 0x4C4);
m308 = v341;
}
u64 t246 = (u64)((u64)((u64)v203 + 0x2C8) + (u64)(s64)(s32)(u32)m308 * (u64)(s64)(s32)0x68u);
u32 v342 = (u32)At<u8>((void*)t246, 0x30);
At<u8>(loc210, 0x8D8) = (u8)v342;
if (!(v342 == 0)) {
u64 t247 = (u64)(t246 + 0x8ull);
u64 v343 = At<u64>((void*)t247, 0x8);
u64 v344 = At<u64>((void*)t247, 0x10);
At<void*>(loc210, 0x8B0) = G_7101776380;
At<u64>(loc210, 0x8B8) = v343;
At<u64>(loc210, 0x8C0) = v344;
__atomic_add_fetch((u32*)((u8*)v344 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v345 = At<u64>((void*)t247, 0x18);
At<u64>(loc210, 0x8C8) = v345;
u32 v346 = At<u32>((void*)t247, 0x20);
At<u32>(loc210, 0x8D0) = v346;
At<void*>(loc210, 0x8B0) = G_71017763C0;
}
u64 v347 = At<u64>(loc0, 0x208);
u32 v348 = (u32)At<u8>((void*)v347, 0x2B8);
At<u8>(loc210, 0x908) = (u8)v348;
u64 m319;
if (v348 == 0) {
m319 = v347;
} else {
u64 v349 = At<u64>((void*)v347, 0x298);
At<void*>(loc210, 0x8E0) = G_7101776380;
At<u64>(loc210, 0x8E8) = v349;
u64 v350 = At<u64>((void*)v347, 0x2A0);
At<u64>(loc210, 0x8F0) = v350;
__atomic_add_fetch((u32*)((u8*)v350 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v351 = At<u64>(loc0, 0x208);
u64 v352 = At<u64>((void*)v351, 0x2A8);
At<u64>(loc210, 0x8F8) = v352;
At<void*>(loc210, 0x8E0) = G_71017763C0;
u32 v353 = At<u32>((void*)v351, 0x2B0);
At<u32>(loc210, 0x900) = v353;
m319 = v351;
}
u32 v354 = (u32)At<u8>((void*)m319, 0x288);
At<u8>(loc210, 0x938) = (u8)v354;
if (!(v354 == 0)) {
u64 v355 = At<u64>((void*)m319, 0x268);
At<void*>(loc210, 0x910) = G_7101776380;
At<u64>(loc210, 0x918) = v355;
u64 v356 = At<u64>((void*)m319, 0x270);
At<u64>(loc210, 0x920) = v356;
__atomic_add_fetch((u32*)((u8*)v356 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v357 = At<u64>(loc0, 0x208);
u64 v358 = At<u64>((void*)v357, 0x278);
At<u64>(loc210, 0x928) = v358;
At<void*>(loc210, 0x910) = G_71017763C0;
u32 v359 = At<u32>((void*)v357, 0x280);
At<u32>(loc210, 0x930) = v359;
}
At<u32>(loc210, 0xD10) = 0x0;
At<u16>(loc210, 0xD14) = 0x2;
At<u16>(loc210, 0xD45) = 0xFFFF;
At<u64>(loc210, 0xD18) = 0x400000001;
At<u64>(loc210, 0xD48) = 0x1FFFFFFFF;
At<u32>(loc210, 0xD20) = 0x1;
At<u64>(loc210, 0xD24) = 0x0;
At<u64>(loc210, 0xD2C) = 0x0;
At<u64>(loc210, 0xD34) = 0x0;
At<u64>(loc210, 0xD3C) = 0x0;
At<u8>(loc210, 0xD44) = 0x0;
At<u8>(loc210, 0xD47) = 0x0;
At<u64>(loc210, 0xD50) = 0x0;
At<u64>(loc210, 0xD58) = 0x1;
At<u64>(loc210, 0xD60) = 0x100000000;
u64 v360 = At<u64>(G_71018238A0, 0);
u64 v361 = At<u64>(loc0, 0x120);
u64 v362 = At<u64>((void*)v360, 0x0);
u64 v363 = At<u64>((void*)v360, 0x8);
At<u32>(loc210, 0xDF8) = 0x1;
At<u32>(loc210, 0xD68) = 0x0;
At<u32>(loc210, 0xD7C) = 0xFFFFFFFF;
At<u32>(loc210, 0xDB4) = 0x0;
At<void*>(loc210, 0x6F8) = a1;
At<void*>(loc0, 0x50) = (loc210 + 0x700);
At<u64>(loc210, 0xD6C) = v362;
At<u64>(loc210, 0xD74) = v363;
At<u16>(loc210, 0xDB0) = 0xFF0F;
u64 v364 = At<u64>(G_71013C2D30, 0);
u64 v365 = At<u64>(G_71013C2D38, 0);
At<u64>(loc210, 0xE04) = v365;
u32 v366 = At<u32>(G_7101825398, 0);
At<u64>(loc210, 0xDFC) = v364;
At<u64>(loc210, 0xE0C) = 0x3F800000;
At<u32>(loc210, 0xE14) = v366;
u32 v367 = At<u32>(G_710182EFB0, 0);
At<u32>(loc210, 0xE18) = v367;
At<u64>(loc210, 0xE1C) = 0x3F80000000000000;
Fn_memcpy((u64)(u64)(loc210 + 0x700), v361, 0x38);
u32 v368 = At<u32>(a1, 0x9E8);
At<u32>(loc210, 0x738) = v368;
u64 v369 = (u64)(s32)At<u32>(a1, 0x9EC);
At<u32>(loc210, 0x73C) = (u32)v369;
if (!((u32)v369 == 0)) {
u64 t260 = (u64)(v369 + (v369 << 1));
u64 t261 = (u64)(t260 << 4);
Fn_memcpy((u64)(u64)(loc210 + 0x740), (u64)((u64)a1 + 0x9F0), t261);
}
At<void*>(loc0, 0x38) = (loc210 + 0x8B0);
At<void*>(loc0, 0x40) = (loc210 + 0x880);
At<void*>(loc0, 0x28) = (loc210 + 0x910);
At<void*>(loc0, 0x30) = (loc210 + 0x8E0);
u32 v370 = (u32)At<u16>(a1, 0xA50);
At<u16>(loc210, 0x7A0) = (u16)v370;
u64 v371 = (u64)(s32)At<u32>(a1, 0xA54);
At<u32>(loc210, 0x7A4) = (u32)v371;
if ((u32)v371 != 0) {
u64 t262 = (u64)(v371 << 4);
Fn_memcpy((u64)(u64)(loc210 + 0x7A8), (u64)((u64)a1 + 0xA58), t262);
}
At<void*>(loc0, 0x70) = (u8*)a1 + 0xA98;
Fn_memcpy((u64)(u64)(loc210 + 0x7E8), (u64)((u64)a1 + 0xA98), 0x2C);
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0xD10));
At<void*>(loc0, 0x138) = (loc210 + 0xE70);
At<void*>(loc0, 0x140) = (loc210 + 0xD30);
At<void*>(loc0, 0x190) = (loc210 + 0x950);
At<void*>(loc0, 0x1D8) = (u8*)a1 + 0x83C;
At<void*>(loc0, 0x68) = (loc210 + 0xC58);
At<void*>(loc0, 0x1B8) = (loc210 + 0xC98);
At<void*>(loc0, 0x1E8) = (loc210 + 0xD20);
At<void*>(loc0, 0x1F0) = (loc210 + 0xD18);
At<void*>(loc0, 0x170) = (loc210 + 0x8A0);
At<void*>(loc0, 0x178) = (loc210 + 0xBF0);
At<void*>(loc0, 0x168) = (loc210 + 0x930);
At<void*>(loc0, 0x158) = (loc210 + 0x900);
At<void*>(loc0, 0x160) = (loc210 + 0x8D0);
At<void*>(loc0, 0x48) = (loc210 + 0x820);
At<void*>(loc0, 0x1C0) = (u8*)a1 + 0x840;
At<void*>(loc0, 0x1A8) = (loc210 + 0x840);
At<void*>(loc0, 0xF0) = (u8*)a1 + 0xAE4;
At<void*>(loc0, 0xE0) = (u8*)a1 + 0xAF8;
At<void*>(loc0, 0xA0) = (u8*)a1 + 0xAD8;
At<void*>(loc0, 0x78) = (u8*)a1 + 0xBC8;
At<void*>(loc0, 0x58) = (u8*)a1 + 0xB6C;
At<void*>(loc0, 0x180) = (u8*)a1 + 0xBD8;
At<void*>(loc0, 0x1C8) = (loc210 + 0xD50);
At<void*>(loc0, 0x1F8) = (u8*)a1 + 0x6B0;
At<void*>(loc0, 0x200) = (u8*)a1 + 0x658;
At<void*>(loc0, 0xF8) = (u8*)a1 + 0x9D0;
At<void*>(loc0, 0xE8) = (u8*)a1 + 0x9E4;
At<void*>(loc0, 0xA8) = (u8*)a1 + 0x9C4;
At<void*>(loc0, 0x80) = (u8*)a1 + 0xAB4;
At<void*>(loc0, 0x60) = (u8*)a1 + 0xA58;
At<void*>(loc0, 0x110) = (u8*)a1 + 0xB04;
At<void*>(loc0, 0x118) = (u8*)a1 + 0x9F0;
At<void*>(loc0, 0xD0) = (u8*)a1 + 0xBB0;
At<void*>(loc0, 0xD8) = (u8*)a1 + 0xA9C;
At<void*>(loc0, 0x98) = (loc210 + 0xB18);
At<void*>(loc0, 0x188) = (loc210 + 0xB58);
f32 v372 = At<f32>(G_71013BECC4, 0);
At<void*>(loc0, 0xC8) = (loc210 + 0xB74);
At<void*>(loc0, 0x100) = (loc210 + 0xB5C);
At<void*>(loc0, 0x128) = (loc210 + 0xE78);
At<void*>(loc0, 0x130) = (loc210 + 0xD40);
f32 m832;
f32 m833;
f32 m834;
f32 m835;
u64 m842;
u64 l47 = 0x0;
u64 l48 = (u64)((u64)a1 + 0x83C);
u64 l49 = 0xFFFFFFFF;
u64 l50 = m294;
for (;;) {
u64 v373 = At<u64>(loc0, 0x208);
u32 v374 = At<u32>((void*)v373, 0x1500);
u64 m827;
u64 m828;
u64 m829;
u64 m830;
if (v374 == 0) {
m827 = l47;
m828 = l48;
m829 = l49;
m830 = l50;
} else {
At<u32>(loc0, 0x1E4) = (u32)l47;
u64 m642;
u64 m637;
u64 m638;
u64 m639;
u64 l51 = 0x0;
u64 l52 = l47;
u64 l53 = l48;
u64 l54 = l49;
u64 l55 = 0x48;
u64 l56 = 0x180;
u64 l57 = (u64)v374;
for (;;) {
u64 v375 = At<u64>(loc0, 0x208);
u64 v376 = At<u64>((void*)v375, 0x1508);
u64 t263 = (u64)(v376 + l51 * 0x370ull);
u32 v377 = At<u32>((void*)t263, 0x0);
u64 m636;
u64 m632;
u64 m633;
u64 m634;
if (v377 == 0) {
m636 = l57;
m632 = l52;
m633 = l53;
m634 = l54;
} else {
u64 t264 = (u64)(v376 + l51 * 0x370ull);
u32 v378 = At<u32>((void*)t264, 0x360);
u32 t265 = (u32)((((u32)l52 == 0x1u) ? v378 == 0x2u : 0) ? 1 : 0);
u64 m631;
u64 m627;
u64 m628;
u64 m629;
if ((((v378 == 0x1u) ? (u32)l52 != 0x2u : 1) ? v378 != (u32)l52 : 0) ? t265 == 0x0u : 0) {
m631 = l57;
m627 = l52;
m628 = l53;
m629 = l54;
} else {
At<u8>(loc210, 0x968) = 0x0;
u64 t266 = (u64)(v376 + l51 * 0x370ull);
u32 v379 = (u32)At<u8>((void*)t266, 0x32D);
u32 v380 = (u32)At<u8>((void*)t266, 0x32C);
u32 t267 = (u32)(v379 | (v380 << 1));
switch (t267) {
case 0:
{
u32 v381 = (u32)At<u8>(loc210, 0x8D8);
if (!(v381 == 0)) {
u64 v382 = At<u64>(loc210, 0x8B8);
u64 v383 = At<u64>(loc210, 0x8C0);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v382;
At<u64>(loc210, 0x950) = v383;
__atomic_add_fetch((u32*)((u8*)v383 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v384 = At<u64>(loc210, 0x8C8);
At<u64>(loc210, 0x958) = v384;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v385 = At<u64>(loc0, 0x160);
u32 v386 = At<u32>((void*)v385, 0x0);
At<u32>(loc210, 0x960) = v386;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 2:
{
u32 v387 = (u32)At<u8>(loc210, 0x8A8);
if (!(v387 == 0)) {
u64 v388 = At<u64>(loc210, 0x888);
u64 v389 = At<u64>(loc210, 0x890);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v388;
At<u64>(loc210, 0x950) = v389;
__atomic_add_fetch((u32*)((u8*)v389 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v390 = At<u64>(loc210, 0x898);
At<u64>(loc210, 0x958) = v390;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v391 = At<u64>(loc0, 0x170);
u32 v392 = At<u32>((void*)v391, 0x0);
At<u32>(loc210, 0x960) = v392;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 1:
{
u32 v393 = (u32)At<u8>(loc210, 0x938);
if (!(v393 == 0)) {
u64 v394 = At<u64>(loc210, 0x918);
u64 v395 = At<u64>(loc210, 0x920);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v394;
At<u64>(loc210, 0x950) = v395;
__atomic_add_fetch((u32*)((u8*)v395 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v396 = At<u64>(loc210, 0x928);
At<u64>(loc210, 0x958) = v396;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v397 = At<u64>(loc0, 0x168);
u32 v398 = At<u32>((void*)v397, 0x0);
At<u32>(loc210, 0x960) = v398;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 3:
{
u32 v399 = (u32)At<u8>(loc210, 0x908);
if (!(v399 == 0)) {
u64 v400 = At<u64>(loc210, 0x8E8);
u64 v401 = At<u64>(loc210, 0x8F0);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v400;
At<u64>(loc210, 0x950) = v401;
__atomic_add_fetch((u32*)((u8*)v401 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v402 = At<u64>(loc210, 0x8F8);
At<u64>(loc210, 0x958) = v402;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v403 = At<u64>(loc0, 0x158);
u32 v404 = At<u32>((void*)v403, 0x0);
At<u32>(loc210, 0x960) = v404;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
}
u32 v405 = At<u32>(loc210, 0x870);
At<u32>(loc210, 0xD10) = 0x0;
At<u32>(loc210, 0xD38) = v405;
u32 v406 = At<u32>(loc210, 0x818);
if (!(v406 == 0)) {
u64 v407 = At<u64>(loc0, 0x1A8);
u64 l58 = 0x0;
u64 l59 = (u64)v406;
u64 l60 = v407;
for (;;) {
u64 v408 = At<u64>(loc0, 0x1F0);
u64 t284 = (u64)(l59 - 0x1ull);
u64 t285 = (u64)(v408 + ((u64)(s32)(u32)l58 << 4));
u64 v409 = At<u64>((void*)l60, -0x18);
u32 v410 = At<u32>((void*)l60, -0x8);
At<u64>((void*)t285, 0x0) = v409;
u32 v411 = At<u32>((void*)l60, 0x0);
At<u32>((void*)t285, 0x8) = v410;
At<u32>((void*)t285, 0xC) = v411;
u32 v412 = At<u32>(loc210, 0xD10);
u32 t286 = (u32)(v412 + 0x1u);
At<u32>(loc210, 0xD10) = t286;
if (l59 != 0x1ull) {
u64 nl58 = (u64)t286;
u64 nl59 = t284;
u64 nl60 = (u64)((u64)l60 + 0x28);
l58 = nl58;
l59 = nl59;
l60 = nl60;
continue;
} else {
break;
}
}
}
At<u32>(loc210, 0xD40) = 0x0;
At<u32>(loc210, 0xD68) = (u32)l54;
u8 t287 = __atomic_load_n((u8*)(G_710182EF90 + 0x8), __ATOMIC_ACQUIRE);
if ((((u32)t287 >> 0) & 1) == 0) {
u64 r56 = Fn___cxa_guard_acquire(G_710182EF90 + 0x8);
if (!((u32)r56 == 0)) {
At<u64>(G_710182EF8C, 0) = 0x2;
At<u32>(G_710182EF8C, 0x8) = 0x0;
Fn___cxa_guard_release(G_710182EF90 + 0x8);
}
}
if (!(l53 == (u64)(u64)G_710182EF8C)) {
u32 v413 = At<u32>(G_710182EF8C, 0);
if (!(v413 == 0)) {
u64 v414 = At<u64>(loc0, 0x1C0);
u64 t288 = (u64)(s32)v413;
u64 t289 = (u64)(t288 << 2);
Fn_memcpy(v414, (u64)(u64)G_710182EF90, t289);
}
At<u32>((void*)l53, 0x0) = v413;
}
u64 v415 = (u64)(s32)At<u32>(loc210, 0xD10);
if ((u32)v415 == 0) {
At<u64>(a1, 0x640) = 0x0;
At<u32>(a1, 0x650) = 0x0;
At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
} else {
u32 v416 = At<u32>(loc210, 0xD38);
u64 t290 = (u64)(v415 << 4);
At<u64>(a1, 0x640) = 0x0;
At<u32>(a1, 0x648) = 0x0;
At<u32>(a1, 0x650) = 0x0;
At<u32>(a1, 0x64C) = v416;
u64 v417 = At<u64>(loc0, 0x1E8);
u64 l61 = v417;
u64 l62 = 0x0;
u64 l63 = t290;
for (;;) {
u64 v418 = At<u64>((void*)l61, -0x8);
u64 m378;
if (v418 == 0) {
m378 = l62;
} else {
u64 v419 = At<u64>(a1, 0x640);
u64 t291 = (u64)(v419 + v418);
u32 v420 = At<u32>(a1, 0x648);
At<u64>(a1, 0x640) = t291;
u32 v421 = At<u32>((void*)v418, 0xA0);
u32 t292 = (u32)(v420 + v421);
At<u32>(a1, 0x648) = t292;
u32 v422 = At<u32>((void*)l61, 0x0);
u64 v423 = At<u64>((void*)v418, 0x90);
u64 v424 = At<u64>((void*)v418, 0x98);
u64 t293 = (u64)(v423 + (u64)v422);
u64 t294 = (u64)(v424 - (u64)v422);
u64 v425 = At<u64>(loc0, 0x200);
u64 t295 = (u64)(v425 + ((u64)(s32)(u32)l62 << 4));
At<u64>((void*)t295, 0x0) = t293;
At<u64>((void*)t295, 0x8) = t294;
u32 v426 = At<u32>(a1, 0x650);
u32 t296 = (u32)(v426 + 0x1u);
At<u32>(a1, 0x650) = t296;
m378 = (u64)t296;
}
u64 t297 = (u64)(l63 - 0x10ull);
if (l63 != 0x10ull) {
u64 nl61 = (u64)((u64)l61 + 0x10);
u64 nl62 = m378;
u64 nl63 = t297;
l61 = nl61;
l62 = nl62;
l63 = nl63;
continue;
} else {
break;
}
}
}
u64 v427 = (u64)(s32)At<u32>(loc210, 0xD40);
if ((u32)v427 == 0) {
At<u64>(a1, 0x698) = 0x0;
At<u32>(a1, 0x6A8) = 0x0;
At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
} else {
u32 v428 = At<u32>(loc210, 0xD68);
u64 t298 = (u64)(v427 << 4);
At<u64>(a1, 0x698) = 0x0;
At<u32>(a1, 0x6A0) = 0x0;
At<u32>(a1, 0x6A8) = 0x0;
At<u32>(a1, 0x6A4) = v428;
u64 v429 = At<u64>(loc0, 0x1C8);
u64 l64 = v429;
u64 l65 = 0x0;
u64 l66 = t298;
for (;;) {
u64 v430 = At<u64>((void*)l64, -0x8);
u64 m385;
if (v430 == 0) {
m385 = l65;
} else {
u64 v431 = At<u64>(a1, 0x698);
u64 t299 = (u64)(v431 + v430);
u32 v432 = At<u32>(a1, 0x6A0);
At<u64>(a1, 0x698) = t299;
u32 v433 = At<u32>((void*)v430, 0xA0);
u32 t300 = (u32)(v432 + v433);
At<u32>(a1, 0x6A0) = t300;
u32 v434 = At<u32>((void*)l64, 0x0);
u64 v435 = At<u64>((void*)v430, 0x90);
u64 v436 = At<u64>((void*)v430, 0x98);
u64 t301 = (u64)(v435 + (u64)v434);
u64 t302 = (u64)(v436 - (u64)v434);
u64 v437 = At<u64>(loc0, 0x1F8);
u64 t303 = (u64)(v437 + ((u64)(s32)(u32)l65 << 4));
At<u64>((void*)t303, 0x0) = t301;
At<u64>((void*)t303, 0x8) = t302;
u32 v438 = At<u32>(a1, 0x6A8);
u32 t304 = (u32)(v438 + 0x1u);
At<u32>(a1, 0x6A8) = t304;
m385 = (u64)t304;
}
u64 t305 = (u64)(l66 - 0x10ull);
if (l66 != 0x10ull) {
u64 nl64 = (u64)((u64)l64 + 0x10);
u64 nl65 = m385;
u64 nl66 = t305;
l64 = nl64;
l65 = nl65;
l66 = nl66;
continue;
} else {
break;
}
}
}
u64 v439 = At<u64>(loc210, 0x948);
u32 v440 = At<u32>(loc210, 0x958);
u32 v441 = At<u32>(loc210, 0x960);
u64 v442 = At<u64>((void*)v439, 0x90);
u32 v443 = At<u32>((void*)v439, 0xA0);
At<u64>(a1, 0x808) = v439;
At<u32>(a1, 0x820) = v441;
u64 t306 = (u64)(v442 + (u64)v440);
u32 v444 = (u32)At<u8>(loc210, 0x968);
At<u32>(a1, 0x810) = v443;
At<u64>(a1, 0x818) = t306;
if (!(v444 == 0)) {
u64 v445 = At<u64>(loc210, 0x940);
u64 v446 = At<u64>((void*)v445, 0x0);
((void (*)(void*))v446)((loc210 + 0x940));
}
u32 v447 = At<u32>(loc210, 0x4EC);
u64 t307 = (u64)(v376 + l51 * 0x370ull);
At<u64>(loc210, 0xBB4) = l54;
At<u64>(loc210, 0xBE8) = 0x1;
At<u64>(loc210, 0xBF0) = 0x0;
At<u8>(loc210, 0xD0C) = 0x0;
At<u32>(loc210, 0xBE0) = (u32)l54;
At<u32>(loc210, 0xBB0) = v447;
u32 v448 = (u32)At<u8>((void*)t307, 0x21C);
u64 v449 = At<u64>((void*)t307, 0x238);
u32 v450 = At<u32>((void*)t307, 0x218);
u64 v451 = At<u64>((void*)t307, 0x240);
u32 v452 = At<u32>((void*)t307, 0x254);
At<u32>(loc0, 0x1D0) = v448;
u32 v453 = (u32)At<u8>((void*)t307, 0x21D);
At<u64>(loc210, 0xB88) = v449;
u32 v454 = (u32)At<u16>((void*)t307, 0x24C);
At<u64>(loc210, 0xB90) = v451;
At<u32>(loc0, 0x1B4) = v453;
u32 v455 = At<u32>((void*)t307, 0x234);
At<u16>(loc210, 0xB84) = (u16)v454;
At<u32>(loc210, 0xBA8) = v455;
u32 v456 = At<u32>((void*)t307, 0x248);
At<u32>(loc210, 0xB98) = v456;
u64 t308 = (u64)(t307 + 0x218ull);
u64 v457 = At<u64>((void*)t308, 0x14);
At<u64>(loc210, 0xBA0) = v457;
u32 v458 = (u32)At<u8>((void*)t307, 0x24E);
At<u8>(loc210, 0xB86) = (u8)v458;
u32 v459 = (u32)At<u8>((void*)t307, 0x24F);
At<u32>(loc0, 0x1A0) = v459;
u32 v460 = At<u32>((void*)t307, 0x250);
At<u32>(loc0, 0x1A4) = v460;
if (!(v452 == 0)) {
u64 t309 = (u64)(v376 + l51 * 0x370ull);
u64 t310 = (u64)(t309 + 0x258ull);
u64 t311 = (u64)((u64)(s64)(s32)v452 * (u64)(s64)(s32)0x30u);
Fn_memcpy((u64)(u64)(loc210 + 0xAB0), t310, t311);
}
u64 t312 = (u64)(v376 + l51 * 0x370ull);
u32 v461 = At<u32>((void*)t312, 0x2BC);
u64 t313 = (u64)(s32)v461;
At<u32>(loc210, 0xB14) = v461;
At<u64>(loc0, 0x198) = t313;
if (v461 != 0) {
u64 t314 = (u64)(v376 + l51 * 0x370ull);
u64 v462 = At<u64>(loc0, 0x98);
u64 t315 = (u64)(t314 + 0x2C0ull);
u64 v463 = At<u64>(loc0, 0x198);
u64 t316 = (u64)(v463 << 4);
Fn_memcpy(v462, t315, t316);
}
u64 t317 = (u64)(v376 + l51 * 0x370ull);
u64 v464 = At<u64>(loc0, 0x188);
u64 t318 = (u64)(t317 + 0x300ull);
Fn_memcpy(v464, t318, 0x2C);
u64 v465 = At<u64>(a1, 0x828);
At<u16>(loc210, 0xB10) = 0xFF00;
u64 v466 = At<u64>(a1, 0x988);
u32 v467 = At<u32>(a1, 0x9B0);
u32 m414;
u32 m423;
u64 m415;
u64 m424;
u64 m416;
u64 m425;
u32 m405;
u64 m406;
u64 m407;
if (((v450 >> 0) & 1) != 0) {
u32 v468 = At<u32>(loc0, 0x1A4);
At<u32>(a1, 0x9E8) = v468;
u64 m397;
u64 m398;
if (v452 == 0) {
m397 = (u64)v461;
m398 = t263;
} else {
u64 v469 = At<u64>(loc0, 0x118);
u64 t319 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v452 * (u64)(s64)(s32)0x30u);
At<u64>(loc0, 0x148) = t263;
At<u64>(loc0, 0x150) = (u64)v461;
u64 t320 = (u64)(((unsigned __int128)(u64)t319 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t321 = (u64)(t320 >> 5);
u64 t322 = (u64)(0x30ull + t321 * 0x30ull);
Fn_memcpy(v469, (u64)(u64)(loc210 + 0xAB0), t322);
u64 v470 = At<u64>(loc0, 0x148);
u64 v471 = At<u64>(loc0, 0x150);
m397 = v471;
m398 = v470;
}
u32 t323 = (u32)(v467 | 0x1u);
At<u32>(a1, 0x9EC) = v452;
if (((v450 >> 1) & 1) != 0) {
m414 = t323;
m415 = m397;
m416 = m398;
goto tail22;
}
m405 = t323;
m406 = m397;
m407 = m398;
} else {
if (!(((v450 >> 1) & 1) == 0)) {
m414 = v467;
m415 = (u64)v461;
m416 = t263;
goto tail22;
}
m405 = v467;
m406 = (u64)v461;
m407 = t263;
}
m423 = m405;
m424 = m406;
m425 = m407;
goto tail23;
tail22:;
{
u32 v472 = At<u32>(loc0, 0x1D0);
u32 t324 = (u32)(m414 | 0x2u);
At<u32>(a1, 0x9B0) = t324;
At<u8>(a1, 0x9B4) = (u8)v472;
m423 = t324;
m424 = m415;
m425 = m416;
}
tail23:;
u32 m426;
if (((v450 >> 2) & 1) != 0) {
u32 v473 = At<u32>(loc0, 0x1B4);
u32 t325 = (u32)(m423 | 0x4u);
At<u8>(a1, 0x9B5) = (u8)v473;
m426 = t325;
} else {
m426 = m423;
}
At<u64>(a1, 0x9B8) = 0x400000001;
At<u32>(a1, 0x9C0) = 0x1;
u32 m427;
if (((v450 >> 5) & 1) != 0) {
u32 v474 = At<u32>(loc210, 0xB58);
u32 t326 = (u32)(m426 | 0x28u);
u64 v475 = At<u64>(loc0, 0x70);
At<u32>((void*)v475, 0x0) = v474;
m427 = t326;
} else {
u32 t327 = (u32)(m426 | 0x8u);
m427 = t327;
}
u32 m428;
if (((v450 >> 6) & 1) != 0) {
u64 v476 = At<u64>(loc0, 0x100);
u32 t328 = (u32)(m427 | 0x40u);
u64 v477 = At<u64>(loc0, 0xD8);
u64 v478 = At<u64>((void*)v476, 0x0);
u64 v479 = At<u64>((void*)v476, 0x8);
At<u64>((void*)v477, 0x0) = v478;
At<u64>((void*)v477, 0x8) = v479;
m428 = t328;
} else {
m428 = m427;
}
u32 m430;
if (((v450 >> 7) & 1) != 0) {
f32 v480 = At<f32>(loc210, 0xB6C);
u32 t329 = (u32)(m428 | 0x80u);
At<f32>(a1, 0xAAC) = v480;
m430 = t329;
} else {
m430 = m428;
}
u32 m431;
if (((v450 >> 8) & 1) != 0) {
u32 v481 = At<u32>(loc210, 0xB70);
u32 t330 = (u32)(m430 | 0x100u);
At<u32>(a1, 0xAB0) = v481;
m431 = t330;
} else {
m431 = m430;
}
u32 t331 = (u32)(m431 | 0x400u);
At<u16>(a1, 0xA50) = 0xFF00;
At<u32>(a1, 0x9B0) = t331;
u32 m432;
if (((v450 >> 4) & 1) != 0) {
u64 v482 = At<u64>(loc0, 0x120);
u32 t332 = (u32)(m431 | 0x410u);
u64 v483 = At<u64>(loc210, 0xB88);
At<u32>((void*)v482, 0x0) = t332;
u64 v484 = At<u64>(loc210, 0xB90);
u64 v485 = At<u64>(loc0, 0xF8);
At<u64>((void*)v485, 0x0) = v483;
At<u64>((void*)v485, 0x8) = v484;
u32 v486 = At<u32>(loc210, 0xB98);
At<u32>((void*)v485, 0x10) = v486;
m432 = t332;
} else {
m432 = t331;
}
u32 m434;
if (((v450 >> 11) & 1) != 0) {
u64 v487 = At<u64>(loc0, 0x120);
u32 t333 = (u32)(m432 | 0x800u);
At<u32>((void*)v487, 0x0) = t333;
u32 v488 = (u32)At<u16>(loc210, 0xB84);
u64 v489 = At<u64>(loc0, 0xE8);
At<u16>((void*)v489, 0x0) = (u16)v488;
u32 v490 = (u32)At<u8>(loc210, 0xB86);
At<u8>((void*)v489, 0x2) = (u8)v490;
m434 = t333;
} else {
m434 = m432;
}
u32 m436;
if (((v450 >> 12) & 1) != 0) {
u64 v491 = At<u64>(loc0, 0x120);
u32 t334 = (u32)(m434 | 0x1000u);
At<u32>((void*)v491, 0x0) = t334;
u64 v492 = At<u64>(loc210, 0xBA0);
u64 v493 = At<u64>(loc0, 0xA8);
At<u64>((void*)v493, 0x0) = v492;
u32 v494 = At<u32>(loc210, 0xBA8);
At<u32>((void*)v493, 0x8) = v494;
m436 = t334;
} else {
m436 = m434;
}
u32 m438;
if (((v450 >> 13) & 1) != 0) {
u32 v495 = At<u32>(loc0, 0x1A0);
u32 t335 = (u32)(m436 | 0x2000u);
At<u32>(a1, 0x9B0) = t335;
At<u8>(a1, 0x9E7) = (u8)v495;
m438 = t335;
} else {
m438 = m436;
}
u32 m440;
if (((v450 >> 14) & 1) != 0) {
u64 v496 = At<u64>(loc0, 0x120);
u32 t336 = (u32)(m438 | 0x4000u);
At<u32>((void*)v496, 0x0) = t336;
u64 v497 = At<u64>(loc0, 0xC8);
u64 v498 = At<u64>((void*)v497, 0x0);
u64 v499 = At<u64>(loc0, 0x80);
At<u64>((void*)v499, 0x0) = v498;
u32 v500 = At<u32>((void*)v497, 0x8);
At<u32>((void*)v499, 0x8) = v500;
m440 = t336;
} else {
m440 = m438;
}
u32 m456;
u64 m458;
u64 m457;
if (((v450 >> 9) & 1) != 0) {
u64 v501 = At<u64>(loc0, 0x120);
u32 t337 = (u32)(m440 | 0x200u);
At<u32>((void*)v501, 0x0) = t337;
u64 m448;
u64 m449;
if ((u32)m424 != 0) {
u64 v502 = At<u64>(loc0, 0x198);
At<u64>(loc0, 0x148) = m425;
At<u64>(loc0, 0x150) = m424;
u64 v503 = At<u64>(loc0, 0x60);
u64 v504 = At<u64>(loc0, 0x98);
u64 t338 = (u64)(v502 << 4);
Fn_memcpy(v503, v504, t338);
u64 v505 = At<u64>(loc0, 0x148);
u64 v506 = At<u64>(loc0, 0x150);
m448 = v506;
m449 = v505;
} else {
m448 = m424;
m449 = m425;
}
At<u32>(a1, 0xA54) = (u32)m448;
m456 = t337;
m458 = m449;
m457 = m448;
} else {
m456 = m440;
m458 = m425;
m457 = m424;
}
if (((v450 >> 15) & 1) != 0) {
f32 v507 = At<f32>(loc210, 0xB80);
u32 t339 = (u32)(m456 | 0x8000u);
At<u32>(a1, 0x9B0) = t339;
At<f32>(a1, 0xAC0) = v507;
}
u32 v508 = At<u32>(a1, 0xAC4);
u32 m483;
u32 m492;
u64 m484;
u64 m493;
u64 m485;
u64 m494;
u32 m474;
u64 m475;
u64 m476;
if (((v450 >> 0) & 1) != 0) {
u32 v509 = At<u32>(loc0, 0x1A4);
At<u32>(a1, 0xAFC) = v509;
u64 m466;
u64 m467;
if (v452 == 0) {
m466 = m457;
m467 = m458;
} else {
u64 v510 = At<u64>(loc0, 0x110);
u64 t340 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v452 * (u64)(s64)(s32)0x30u);
At<u64>(loc0, 0x148) = m458;
At<u64>(loc0, 0x150) = m457;
u64 t341 = (u64)(((unsigned __int128)(u64)t340 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t342 = (u64)(t341 >> 5);
u64 t343 = (u64)(0x30ull + t342 * 0x30ull);
Fn_memcpy(v510, (u64)(u64)(loc210 + 0xAB0), t343);
u64 v511 = At<u64>(loc0, 0x148);
u64 v512 = At<u64>(loc0, 0x150);
m466 = v512;
m467 = v511;
}
u32 t344 = (u32)(v508 | 0x1u);
At<u32>(a1, 0xB00) = v452;
if (((v450 >> 1) & 1) != 0) {
m483 = t344;
m484 = m466;
m485 = m467;
goto tail24;
}
m474 = t344;
m475 = m466;
m476 = m467;
} else {
if (!(((v450 >> 1) & 1) == 0)) {
m483 = v508;
m484 = m457;
m485 = m458;
goto tail24;
}
m474 = v508;
m475 = m457;
m476 = m458;
}
m492 = m474;
m493 = m475;
m494 = m476;
goto tail25;
tail24:;
{
u32 v513 = At<u32>(loc0, 0x1D0);
u32 t345 = (u32)(m483 | 0x2u);
At<u32>(a1, 0xAC4) = t345;
At<u8>(a1, 0xAC8) = (u8)v513;
m492 = t345;
m493 = m484;
m494 = m485;
}
tail25:;
u32 m495;
if (((v450 >> 2) & 1) != 0) {
u32 v514 = At<u32>(loc0, 0x1B4);
u32 t346 = (u32)(m492 | 0x4u);
At<u8>(a1, 0xAC9) = (u8)v514;
m495 = t346;
} else {
m495 = m492;
}
At<u64>(a1, 0xACC) = 0x400000001;
At<u32>(a1, 0xAD4) = 0x1;
u32 m496;
if (((v450 >> 5) & 1) != 0) {
u32 v515 = At<u32>(loc210, 0xB58);
u32 t347 = (u32)(m495 | 0x28u);
At<u32>(a1, 0xBAC) = v515;
m496 = t347;
} else {
u32 t348 = (u32)(m495 | 0x8u);
m496 = t348;
}
u32 m498;
if (((v450 >> 6) & 1) != 0) {
u64 v516 = At<u64>(loc0, 0x100);
u32 t349 = (u32)(m496 | 0x40u);
u64 v517 = At<u64>(loc0, 0xD0);
u64 v518 = At<u64>((void*)v516, 0x0);
u64 v519 = At<u64>((void*)v516, 0x8);
At<u64>((void*)v517, 0x0) = v518;
At<u64>((void*)v517, 0x8) = v519;
m498 = t349;
} else {
m498 = m496;
}
u32 m501;
if (((v450 >> 7) & 1) != 0) {
f32 v520 = At<f32>(loc210, 0xB6C);
u32 t350 = (u32)(m498 | 0x80u);
At<f32>(a1, 0xBC0) = v520;
m501 = t350;
} else {
m501 = m498;
}
u32 m502;
if (((v450 >> 8) & 1) != 0) {
u32 v521 = At<u32>(loc210, 0xB70);
u32 t351 = (u32)(m501 | 0x100u);
At<u32>(a1, 0xBC4) = v521;
m502 = t351;
} else {
m502 = m501;
}
u32 t352 = (u32)(m502 | 0x400u);
At<u16>(a1, 0xB64) = 0xFF00;
At<u32>(a1, 0xAC4) = t352;
u32 m504;
if (((v450 >> 4) & 1) != 0) {
u64 v522 = At<u64>(loc0, 0xF0);
u32 t353 = (u32)(m502 | 0x410u);
u64 v523 = At<u64>(loc210, 0xB88);
At<u32>(a1, 0xAC4) = t353;
u64 v524 = At<u64>(loc210, 0xB90);
At<u64>((void*)v522, 0x0) = v523;
At<u64>((void*)v522, 0x8) = v524;
u32 v525 = At<u32>(loc210, 0xB98);
At<u32>((void*)v522, 0x10) = v525;
m504 = t353;
} else {
m504 = t352;
}
u32 m507;
if (((v450 >> 11) & 1) != 0) {
u32 v526 = (u32)At<u16>(loc210, 0xB84);
u32 t354 = (u32)(m504 | 0x800u);
At<u32>(a1, 0xAC4) = t354;
u64 v527 = At<u64>(loc0, 0xE0);
At<u16>((void*)v527, 0x0) = (u16)v526;
u32 v528 = (u32)At<u8>(loc210, 0xB86);
At<u8>((void*)v527, 0x2) = (u8)v528;
m507 = t354;
} else {
m507 = m504;
}
u32 m510;
if (((v450 >> 12) & 1) != 0) {
u64 v529 = At<u64>(loc210, 0xBA0);
u32 t355 = (u32)(m507 | 0x1000u);
At<u32>(a1, 0xAC4) = t355;
u64 v530 = At<u64>(loc0, 0xA0);
At<u64>((void*)v530, 0x0) = v529;
u32 v531 = At<u32>(loc210, 0xBA8);
At<u32>((void*)v530, 0x8) = v531;
m510 = t355;
} else {
m510 = m507;
}
u32 m513;
if (((v450 >> 13) & 1) != 0) {
u32 v532 = At<u32>(loc0, 0x1A0);
u32 t356 = (u32)(m510 | 0x2000u);
At<u32>(a1, 0xAC4) = t356;
At<u8>(a1, 0xAFB) = (u8)v532;
m513 = t356;
} else {
m513 = m510;
}
u32 m515;
if (((v450 >> 14) & 1) != 0) {
u64 v533 = At<u64>(loc0, 0xC8);
u32 t357 = (u32)(m513 | 0x4000u);
At<u32>(a1, 0xAC4) = t357;
u64 v534 = At<u64>(loc0, 0x78);
u64 v535 = At<u64>((void*)v533, 0x0);
At<u64>((void*)v534, 0x0) = v535;
u32 v536 = At<u32>((void*)v533, 0x8);
At<u32>((void*)v534, 0x8) = v536;
m515 = t357;
} else {
m515 = m513;
}
u32 m533;
u64 m532;
if (((v450 >> 9) & 1) != 0) {
u32 t358 = (u32)(m515 | 0x200u);
At<u32>(a1, 0xAC4) = t358;
u64 m524;
if ((u32)m493 != 0) {
u64 v537 = At<u64>(loc0, 0x198);
At<u64>(loc0, 0x1D0) = v466;
u64 v538 = At<u64>(loc0, 0x58);
u64 t359 = (u64)(v537 << 4);
u64 v539 = At<u64>(loc0, 0x98);
Fn_memcpy(v538, v539, t359);
u64 v540 = At<u64>(loc0, 0x1D0);
m524 = v540;
} else {
m524 = v466;
}
At<u32>(a1, 0xB68) = (u32)m493;
m533 = t358;
m532 = m524;
} else {
m533 = m515;
m532 = v466;
}
u64 v541 = At<u64>(loc0, 0x1D8);
if (((v450 >> 15) & 1) != 0) {
f32 v542 = At<f32>(loc210, 0xB80);
u32 t360 = (u32)(m533 | 0x8000u);
At<u32>(a1, 0xAC4) = t360;
At<f32>(a1, 0xBD4) = v542;
}
u64 v543 = At<u64>(loc0, 0x180);
u64 t361 = (u64)((v465 == 0x0ull) ? (u64)((u64)m532 + 0xC) : (u64)((u64)v465 + 0xC));
u64 v544 = At<u64>(loc0, 0x1F0);
u64 v545 = At<u64>((void*)t361, 0x0);
u64 v546 = At<u64>((void*)t361, 0x8);
At<u32>(loc210, 0xD10) = 0xFFFFFFFE;
At<u64>((void*)v543, 0x0) = v545;
At<u64>((void*)v543, 0x8) = v546;
Fn_memset(v544, 0x0, 0x1F8);
u64 v547 = At<u64>(loc210, 0x150);
u32 m558;
u64 m557;
u64 m556;
u32 m555;
u32 m560;
u64 m561;
u64 m559;
if (v547 == 0) {
m558 = 0xFFFFFFFE;
m557 = 0x0;
m556 = 0x0;
m555 = 0x0;
m560 = 0x0;
m561 = v547;
m559 = v541;
} else {
u32 v548 = (u32)At<u16>((void*)v547, 0x1C);
u32 m551;
u64 m549;
u64 m548;
u32 m547;
u32 m553;
u32 m554;
u64 m552;
if (!(v548 == 0)) {
goto tail26;
}
{
u32 v549 = (u32)At<u16>((void*)v547, 0x1E);
if (v549 != 0) {
goto tail26;
}
m551 = 0xFFFFFFFE;
m549 = 0x0;
m548 = 0x0;
m547 = v549;
m553 = 0x0;
m554 = 0x0;
m552 = v541;
goto tail27;
}
tail26:;
{
u32 v550 = At<u32>((void*)v547, 0x0);
At<u32>(loc210, 0xD10) = v550;
u32 v551 = At<u32>((void*)v547, 0x18);
u64 v552 = At<u64>((void*)v547, 0x8);
u64 v553 = At<u64>((void*)v547, 0x10);
At<u64>(loc210, 0xD18) = v552;
At<u64>(loc210, 0xD20) = v553;
At<u32>(loc210, 0xD28) = v551;
u32 m538;
if (v548 == 0) {
m538 = v548;
} else {
u32 m537;
u64 l67 = 0x20;
u64 l68 = 0x2C;
for (;;) {
u64 t362 = (u64)(v547 + l67);
u64 t363 = (u64)((u64)(u64)((loc210 + 0xD10)) + l67);
u64 v554 = At<u64>((void*)t362, 0x0);
u64 v555 = At<u64>((void*)t362, 0x8);
At<u64>((void*)t363, 0x0) = v554;
At<u64>((void*)t363, 0x8) = v555;
u64 t364 = (u64)(l68 << 3);
u64 t365 = (u64)((u8*)v547) + t364;
u64 v556 = At<u64>((void*)t365, 0x0);
u64 t366 = (u64)((loc210 + 0xD10)) + t364;
At<u64>((void*)t366, 0x0) = v556;
u32 v557 = (u32)At<u16>((void*)v547, 0x1C);
if ((u64)((u64)l68 - 0x2B) < (u64)v557) {
u64 nl67 = (u64)((u64)l67 + 0x10);
u64 nl68 = (u64)((u64)l68 + 0x1);
l67 = nl67;
l68 = nl68;
continue;
} else {
m537 = v557;
break;
}
}
At<u16>(loc210, 0xD2C) = (u16)m537;
m538 = m537;
}
u32 v558 = (u32)At<u16>((void*)v547, 0x1E);
u32 m546;
u64 m545;
if (v558 != 0) {
u32 t367 = (u32)(0x14u - v558);
u64 l69 = (u64)t367;
for (;;) {
u64 t368 = (u64)((u64)((u64)v547 + 0x20) + ((u64)(u32)(u32)l69 << 4));
u64 v559 = At<u64>(loc0, 0x140);
u64 t369 = (u64)(v559 + ((u64)(u32)(u32)l69 << 4));
u64 v560 = At<u64>((void*)t368, 0x0);
u64 v561 = At<u64>((void*)t368, 0x8);
At<u64>((void*)t369, 0x0) = v560;
At<u64>((void*)t369, 0x8) = v561;
u64 v562 = At<u64>(loc0, 0x138);
u64 t370 = (u64)((u8*)v547 + 0x160) + ((u64)(u32)(u32)l69 << 3);
u64 v563 = At<u64>((void*)t370, 0x0);
u64 t371 = (u64)((u8*)v562) + ((u64)(u32)(u32)l69 << 3);
At<u64>((void*)t371, 0x0) = v563;
u32 t372 = (u32)((u32)l69 + 0x1u);
if (t372 != 0x14u) {
l69 = (u64)t372;
continue;
} else {
break;
}
}
u32 v564 = (u32)At<u16>((void*)v547, 0x1E);
At<u16>(loc210, 0xD2E) = (u16)v564;
u64 v565 = At<u64>(loc0, 0x1D8);
m546 = v564;
m545 = v565;
} else {
m546 = 0x0;
m545 = v541;
}
m551 = v550;
m549 = v552;
m548 = v553;
m547 = v551;
m553 = m538;
m554 = m546;
m552 = m545;
}
tail27:;
m558 = m551;
m557 = m549;
m556 = m548;
m555 = m547;
m560 = m553;
m561 = (u64)m554;
m559 = m552;
}
u64 t373 = (u64)(v376 + l51 * 0x370ull);
u32 v566 = (u32)At<u16>((void*)t373, 0x34);
u64 m613;
if (!((u64)v566 == 0)) {
goto tail28;
}
{
u64 t374 = (u64)(v376 + l51 * 0x370ull);
u32 v567 = (u32)At<u16>((void*)t374, 0x36);
if (v567 != 0) {
goto tail28;
}
m613 = m559;
goto tail29;
}
tail28:;
{
if (!((u32)(m558 + 0x2u) != 0)) {
u64 t375 = (u64)(t373 + 0x18ull);
u32 v568 = At<u32>((void*)t375, 0x0);
At<u32>(loc210, 0xD10) = v568;
}
u64 t376 = (u64)(v376 + l51 * 0x370ull);
u64 v569 = At<u64>((void*)t376, 0x20);
u64 v570 = At<u64>((void*)t376, 0x28);
u64 t377 = (u64)(v569 | m557);
u64 t378 = (u64)(v570 | m556);
At<u64>(loc210, 0xD18) = t377;
At<u64>(loc210, 0xD20) = t378;
u32 v571 = At<u32>((void*)t376, 0x30);
u32 t379 = (u32)(v571 | m555);
At<u32>(loc210, 0xD28) = t379;
if (!(v566 == 0)) {
u64 m572;
if (v566 != 0x1u) {
u64 v572 = At<u64>(loc0, 0x128);
u64 v573 = At<u64>(loc0, 0x130);
u64 t380 = (u64)((u64)v566 & 0xFFFEull);
u64 t381 = (u64)(v376 + l55);
u64 t382 = (u64)(-t380);
u64 t383 = (u64)(v376 + l56);
u64 t384 = (u64)(v573 + ((u64)m560 << 4));
u64 t385 = (u64)(v572 + ((u64)m560 << 3));
u64 l70 = 0x0;
u64 l71 = t381;
u64 l72 = t384;
u64 l73 = t385;
u64 l74 = t383;
for (;;) {
u64 v574 = At<u64>((void*)l71, -0x10);
u64 v575 = At<u64>((void*)l71, -0x8);
At<u64>((void*)l72, -0x10) = v574;
At<u64>((void*)l72, -0x8) = v575;
u64 v576 = At<u64>((void*)l74, -0x8);
At<u64>((void*)l73, -0x8) = v576;
u64 v577 = At<u64>((void*)l71, 0x0);
u64 v578 = At<u64>((void*)l71, 0x8);
At<u64>((void*)l72, 0x0) = v577;
At<u64>((void*)l72, 0x8) = v578;
u64 v579 = At<u64>((void*)l74, 0x0);
At<u64>((void*)l73, 0x0) = v579;
if (t382 != (u64)((u64)l70 - 0x2)) {
u64 nl70 = (u64)((u64)l70 - 0x2);
u64 nl71 = (u64)((u64)l71 + 0x20);
u64 nl72 = (u64)((u64)l72 + 0x20);
u64 nl73 = (u64)((u64)l73 + 0x10);
u64 nl74 = (u64)((u64)l74 + 0x10);
l70 = nl70;
l71 = nl71;
l72 = nl72;
l73 = nl73;
l74 = nl74;
continue;
} else {
break;
}
}
u64 t386 = (u64)(-(u64)((u64)l70 - 0x2));
if (!(((v566 >> 0) & 1) == 0)) {
m572 = t386;
goto tail30;
}
} else {
if (((v566 >> 0) & 1) != 0) {
m572 = 0x0;
goto tail30;
}
}
goto tail31;
tail30:;
{
u64 v580 = At<u64>(loc0, 0x140);
u64 t387 = (u64)(m572 + (u64)m560);
u64 t388 = (u64)(v376 + l51 * 0x370ull);
u64 t389 = (u64)(v580 + (t387 << 4));
u64 t390 = (u64)(t388 + 0x38ull);
u64 t391 = (u64)(t388 + 0x178ull);
u64 t392 = (u64)(t390 + (m572 << 4));
u64 v581 = At<u64>((void*)t392, 0x0);
u64 v582 = At<u64>((void*)t392, 0x8);
At<u64>((void*)t389, 0x0) = v581;
At<u64>((void*)t389, 0x8) = v582;
u64 t393 = (u64)((u8*)t391) + (m572 << 3);
u64 v583 = At<u64>((void*)t393, 0x0);
u64 v584 = At<u64>(loc0, 0x138);
u64 t394 = (u64)((u8*)v584) + (t387 << 3);
At<u64>((void*)t394, 0x0) = v583;
}
tail31:;
u32 t395 = (u32)(v566 + m560);
At<u16>(loc210, 0xD2C) = (u16)t395;
}
u64 t396 = (u64)(v376 + l51 * 0x370ull);
u32 v585 = (u32)At<u16>((void*)t396, 0x36);
u64 m604;
if (v585 != 0) {
u64 t397 = (u64)(v376 + l51 * 0x370ull);
u32 t398 = (u32)(0x14u - v585);
u32 t399 = (u32)(-(u32)m561);
u64 t400 = (u64)(t397 + 0x38ull);
u64 t401 = (u64)(t397 + 0x178ull);
u64 l75 = (u64)t398;
for (;;) {
u64 t402 = (u64)(t400 + ((u64)(u32)(u32)l75 << 4));
u64 v586 = At<u64>(loc0, 0x140);
u32 t403 = (u32)(t399 + (u32)l75);
u64 v587 = At<u64>((void*)t402, 0x0);
u64 v588 = At<u64>((void*)t402, 0x8);
u64 t404 = (u64)(v586 + ((u64)(u32)t403 << 4));
At<u64>((void*)t404, 0x0) = v587;
At<u64>((void*)t404, 0x8) = v588;
u64 v589 = At<u64>(loc0, 0x138);
u64 t405 = (u64)((u8*)t401) + ((u64)(u32)(u32)l75 << 3);
u64 v590 = At<u64>((void*)t405, 0x0);
u32 t406 = (u32)((u32)l75 + 0x1u);
u64 t407 = (u64)((u8*)v589) + ((u64)(u32)t403 << 3);
At<u64>((void*)t407, 0x0) = v590;
if (t406 != 0x14u) {
l75 = (u64)t406;
continue;
} else {
break;
}
}
u64 v591 = At<u64>(loc0, 0x1D8);
u32 t408 = (u32)(v585 + (u32)m561);
At<u16>(loc210, 0xD2E) = (u16)t408;
m604 = v591;
} else {
m604 = m559;
}
m613 = m604;
}
tail29:;
Fn_7100052C54((loc210 + 0x940), a1, (u64)(u64)(loc210 + 0xD10), (loc210 + 0xBB0), 0xFFFFFFFF);
u64 v592 = At<u64>(loc210, 0x948);
if (!(v592 == 0)) {
u32 v593 = At<u32>((void*)m494, 0x8);
u32 v594 = At<u32>((void*)m494, 0xC);
u64 t409 = (u64)(v376 + l51 * 0x370ull);
u32 v595 = At<u32>((void*)m494, 0x10);
u32 v596 = At<u32>((void*)m494, 0x0);
u32 v597 = At<u32>((void*)m494, 0x4);
u32 v598 = (u32)At<u8>((void*)t409, 0x14);
Fn_710000F510(a1, (u64)v598, (u64)v593, (u64)v596, (u64)v594, (u64)v595, (u64)v597);
u64 v599 = At<u64>(loc210, 0x948);
if (!(v599 == 0)) {
u64 v600 = At<u64>((void*)v599, 0x0);
u64 v601 = At<u64>(loc210, 0x940);
u64 v602 = At<u64>(loc0, 0x190);
u64 v603 = At<u64>((void*)v600, 0x58);
((void (*)(u64, u64, u64))v603)(v599, v601, v602);
}
}
u64 v604 = At<u64>(loc0, 0x208);
u32 v605 = At<u32>(loc0, 0x1E4);
u32 v606 = At<u32>((void*)v604, 0x1500);
m631 = (u64)v606;
m627 = (u64)v605;
m628 = m613;
m629 = 0xFFFFFFFF;
}
m636 = m631;
m632 = m627;
m633 = m628;
m634 = m629;
}
if ((u64)((u64)l51 + 0x1) >= (u64)(s32)(u32)m636) {
m642 = m636;
m637 = m632;
m638 = m633;
m639 = m634;
break;
} else {
u64 nl51 = (u64)((u64)l51 + 0x1);
u64 nl52 = m632;
u64 nl53 = m633;
u64 nl54 = m634;
u64 nl55 = (u64)((u64)l55 + 0x370);
u64 nl56 = (u64)((u64)l56 + 0x370);
u64 nl57 = m636;
l51 = nl51;
l52 = nl52;
l53 = nl53;
l54 = nl54;
l55 = nl55;
l56 = nl56;
l57 = nl57;
continue;
}
}
u64 v607 = At<u64>(loc0, 0x108);
u64 m822;
u64 m823;
if ((u32)m642 == 0) {
m822 = m637;
m823 = m638;
} else {
u64 m728;
u64 m724;
u64 m725;
u64 l76 = 0x0;
u64 l77 = m637;
u64 l78 = m638;
u64 l79 = m642;
for (;;) {
u64 v608 = At<u64>(loc0, 0x208);
u64 v609 = At<u64>((void*)v608, 0x1508);
u64 t410 = (u64)(v609 + l76 * 0x370ull);
u32 v610 = At<u32>((void*)t410, 0x360);
u32 v611 = At<u32>((void*)t410, 0x0);
u64 m723;
u64 m721;
u64 m722;
if ((v610 == (u32)l77) ? v611 == 0x0u : 1) {
m723 = l79;
m721 = l77;
m722 = l78;
} else {
u64 t411 = (u64)(v609 + l76 * 0x370ull);
u32 v612 = (u32)At<u8>((void*)t411, 0x32D);
if (v612 == 0) {
u32 v613 = At<u32>((void*)v607, 0x4);
f32 v614 = At<f32>((void*)v607, 0x8);
if (!(v613 != 0x1u)) {
goto tail32;
}
{
if (!(!(v614 >= 0.0f))) {
if (!(!(v614 <= 1.0f))) {
goto tail32;
}
}
goto tail33;
}
tail32:;
{
f32 v615 = At<f32>((void*)v607, 0x158);
u64 t412 = (u64)(v609 + l76 * 0x370ull);
f32 v616 = At<f32>((void*)v607, 0xC0);
f32 v617 = At<f32>((void*)v607, 0xC4);
f32 v618 = At<f32>((void*)v607, 0xC8);
f32 v619 = At<f32>((void*)v607, 0xCC);
u64 v620 = At<u64>((void*)t412, 0x330);
u32 v621 = (u32)At<u8>((void*)t412, 0x32C);
u64 v622 = At<u64>((void*)v620, 0x0);
u64 v623 = At<u64>((void*)v622, 0x30);
u64 r71 = ((u64 (*)(u64, u64))v623)(v620, 0x2E);
if (!(r71 == 0)) {
f32 t413 = v617 + v617;
f32 t414 = v618 + v618;
f32 t415 = v617 * t413;
f32 t416 = t413 * v619;
f32 t417 = v616 * t414;
f32 t418 = t414 * v619;
f32 t419 = v616 * t413;
f32 t420 = v618 * t414;
f32 t421 = 1.0f - t415;
f32 t422 = t416 + t417;
f32 t423 = t418 - t419;
f32 t424 = t421 - t420;
f32 t425 = -(t422);
f32 t426 = -(t423);
v4f t427 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t425, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t428 = -(t424);
v4f t429 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t426, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t425, vdupq_n_f32(0), 0), 1);
v4f t430 = vcombine_f32(vmul_f32(vget_low_f32(t429), vget_low_f32(t429)), vdup_n_f32(0));
v4f t431 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t428, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t432 = vcombine_f32(vmul_f32(vget_low_f32(t431), vget_low_f32(t431)), vdup_n_f32(0));
v4f t433 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t426, vdupq_n_f32(0), 0), 0), t427, 1);
v4f t434 = vcombine_f32(vget_low_f32(vaddq_f32(t432, t430)), vdup_n_f32(0));
v4f t435 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t428, vdupq_n_f32(0), 0), 0), t433, 2);
v4f t436 = vcombine_f32(vpadd_f32(vget_low_f32(t434), vget_low_f32(t434)), vdup_n_f32(0));
v4f t437 = vcombine_f32(vrsqrte_f32(vget_low_f32(t436)), vdup_n_f32(0));
v4f t438 = vcombine_f32(vmul_f32(vget_low_f32(t437), vget_low_f32(t437)), vdup_n_f32(0));
v4f t439 = vcombine_f32(vrsqrts_f32(vget_low_f32(t436), vget_low_f32(t438)), vdup_n_f32(0));
v4f t440 = vcombine_f32(vmul_f32(vget_low_f32(t437), vget_low_f32(t439)), vdup_n_f32(0));
v4f t441 = vcombine_f32(vmul_f32(vget_low_f32(t440), vget_low_f32(t440)), vdup_n_f32(0));
v4f t442 = vcombine_f32(vrsqrts_f32(vget_low_f32(t436), vget_low_f32(t441)), vdup_n_f32(0));
f32 t443 = 1.0f - v614;
f32 t444 = 1.0f - v615;
f32 t445 = __builtin_elementwise_fma(t443, t444, v615);
v4f t446 = vcombine_f32(vmul_f32(vget_low_f32(t440), vget_low_f32(t442)), vdup_n_f32(0));
v4f t447 = vmulxq_laneq_f32(t435, t446, 0);
At<f64>((void*)r71, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t447), 0);
At<f32>((void*)r71, 0x8) = vgetq_lane_f32(t447, 2);
f32 t448 = (v621 == 0x0u) ? t445 : 0.0f;
At<f32>((void*)r71, 0xC) = t448;
}
}
tail33:;
}
u64 t449 = (u64)(t411 + 0x32Dull);
At<u8>(loc210, 0x968) = 0x0;
u64 t450 = (u64)(v609 + l76 * 0x370ull);
u32 v624 = (u32)At<u8>((void*)t449, 0x0);
u32 v625 = (u32)At<u8>((void*)t450, 0x32C);
u32 t451 = (u32)(v624 | (v625 << 1));
u64 v626 = At<u64>(loc0, 0x1D8);
switch (t451) {
case 0:
{
u32 v627 = (u32)At<u8>(loc210, 0x8D8);
if (!(v627 == 0)) {
u64 v628 = At<u64>(loc210, 0x8B8);
u64 v629 = At<u64>(loc210, 0x8C0);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v628;
At<u64>(loc210, 0x950) = v629;
__atomic_add_fetch((u32*)((u8*)v629 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v630 = At<u64>(loc210, 0x8C8);
At<u64>(loc210, 0x958) = v630;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v631 = At<u64>(loc0, 0x160);
u32 v632 = At<u32>((void*)v631, 0x0);
At<u32>(loc210, 0x960) = v632;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 2:
{
u32 v633 = (u32)At<u8>(loc210, 0x8A8);
if (!(v633 == 0)) {
u64 v634 = At<u64>(loc210, 0x888);
u64 v635 = At<u64>(loc210, 0x890);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v634;
At<u64>(loc210, 0x950) = v635;
__atomic_add_fetch((u32*)((u8*)v635 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v636 = At<u64>(loc210, 0x898);
At<u64>(loc210, 0x958) = v636;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v637 = At<u64>(loc0, 0x170);
u32 v638 = At<u32>((void*)v637, 0x0);
At<u32>(loc210, 0x960) = v638;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 1:
{
u32 v639 = (u32)At<u8>(loc210, 0x938);
if (!(v639 == 0)) {
u64 v640 = At<u64>(loc210, 0x918);
u64 v641 = At<u64>(loc210, 0x920);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v640;
At<u64>(loc210, 0x950) = v641;
__atomic_add_fetch((u32*)((u8*)v641 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v642 = At<u64>(loc210, 0x928);
At<u64>(loc210, 0x958) = v642;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v643 = At<u64>(loc0, 0x168);
u32 v644 = At<u32>((void*)v643, 0x0);
At<u32>(loc210, 0x960) = v644;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 3:
{
u32 v645 = (u32)At<u8>(loc210, 0x908);
if (!(v645 == 0)) {
u64 v646 = At<u64>(loc210, 0x8E8);
u64 v647 = At<u64>(loc210, 0x8F0);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v646;
At<u64>(loc210, 0x950) = v647;
__atomic_add_fetch((u32*)((u8*)v647 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v648 = At<u64>(loc210, 0x8F8);
At<u64>(loc210, 0x958) = v648;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v649 = At<u64>(loc0, 0x158);
u32 v650 = At<u32>((void*)v649, 0x0);
At<u32>(loc210, 0x960) = v650;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
}
u32 v651 = At<u32>(loc210, 0x870);
At<u32>(loc210, 0xD10) = 0x0;
At<u32>(loc210, 0xD38) = v651;
u32 v652 = At<u32>(loc210, 0x818);
if (!(v652 == 0)) {
u64 v653 = At<u64>(loc0, 0x1A8);
u64 l80 = 0x0;
u64 l81 = (u64)v652;
u64 l82 = v653;
for (;;) {
u64 v654 = At<u64>(loc0, 0x1F0);
u64 t468 = (u64)(l81 - 0x1ull);
u64 t469 = (u64)(v654 + ((u64)(s32)(u32)l80 << 4));
u64 v655 = At<u64>((void*)l82, -0x18);
u32 v656 = At<u32>((void*)l82, -0x8);
At<u64>((void*)t469, 0x0) = v655;
u32 v657 = At<u32>((void*)l82, 0x0);
At<u32>((void*)t469, 0x8) = v656;
At<u32>((void*)t469, 0xC) = v657;
u32 v658 = At<u32>(loc210, 0xD10);
u32 t470 = (u32)(v658 + 0x1u);
At<u32>(loc210, 0xD10) = t470;
if (l81 != 0x1ull) {
u64 nl80 = (u64)t470;
u64 nl81 = t468;
u64 nl82 = (u64)((u64)l82 + 0x28);
l80 = nl80;
l81 = nl81;
l82 = nl82;
continue;
} else {
break;
}
}
}
At<u32>(loc210, 0xD40) = 0x0;
At<u32>(loc210, 0xD68) = (u32)m639;
u8 t471 = __atomic_load_n((u8*)(G_710182EF90 + 0x8), __ATOMIC_ACQUIRE);
if ((((u32)t471 >> 0) & 1) == 0) {
u64 r72 = Fn___cxa_guard_acquire(G_710182EF90 + 0x8);
if (!((u32)r72 == 0)) {
At<u64>(G_710182EF8C, 0) = 0x2;
At<u32>(G_710182EF8C, 0x8) = 0x0;
Fn___cxa_guard_release(G_710182EF90 + 0x8);
}
}
if (!(v626 == (u64)(u64)G_710182EF8C)) {
u32 v659 = At<u32>(G_710182EF8C, 0);
if (!(v659 == 0)) {
u64 v660 = At<u64>(loc0, 0x1C0);
u64 t472 = (u64)(s32)v659;
u64 t473 = (u64)(t472 << 2);
Fn_memcpy(v660, (u64)(u64)G_710182EF90, t473);
}
At<u32>((void*)v626, 0x0) = v659;
}
u64 v661 = (u64)(s32)At<u32>(loc210, 0xD10);
if ((u32)v661 == 0) {
At<u64>(a1, 0x640) = 0x0;
At<u32>(a1, 0x650) = 0x0;
At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
} else {
u32 v662 = At<u32>(loc210, 0xD38);
u64 t474 = (u64)(v661 << 4);
At<u64>(a1, 0x640) = 0x0;
At<u32>(a1, 0x648) = 0x0;
At<u32>(a1, 0x650) = 0x0;
At<u32>(a1, 0x64C) = v662;
u64 v663 = At<u64>(loc0, 0x1E8);
u64 l83 = v663;
u64 l84 = 0x0;
u64 l85 = t474;
for (;;) {
u64 v664 = At<u64>((void*)l83, -0x8);
u64 m684;
if (v664 == 0) {
m684 = l84;
} else {
u64 v665 = At<u64>(a1, 0x640);
u64 t475 = (u64)(v665 + v664);
u32 v666 = At<u32>(a1, 0x648);
At<u64>(a1, 0x640) = t475;
u32 v667 = At<u32>((void*)v664, 0xA0);
u32 t476 = (u32)(v666 + v667);
At<u32>(a1, 0x648) = t476;
u32 v668 = At<u32>((void*)l83, 0x0);
u64 v669 = At<u64>((void*)v664, 0x90);
u64 v670 = At<u64>((void*)v664, 0x98);
u64 t477 = (u64)(v669 + (u64)v668);
u64 t478 = (u64)(v670 - (u64)v668);
u64 v671 = At<u64>(loc0, 0x200);
u64 t479 = (u64)(v671 + ((u64)(s32)(u32)l84 << 4));
At<u64>((void*)t479, 0x0) = t477;
At<u64>((void*)t479, 0x8) = t478;
u32 v672 = At<u32>(a1, 0x650);
u32 t480 = (u32)(v672 + 0x1u);
At<u32>(a1, 0x650) = t480;
m684 = (u64)t480;
}
u64 t481 = (u64)(l85 - 0x10ull);
if (l85 != 0x10ull) {
u64 nl83 = (u64)((u64)l83 + 0x10);
u64 nl84 = m684;
u64 nl85 = t481;
l83 = nl83;
l84 = nl84;
l85 = nl85;
continue;
} else {
break;
}
}
}
u64 v673 = (u64)(s32)At<u32>(loc210, 0xD40);
if ((u32)v673 == 0) {
At<u64>(a1, 0x698) = 0x0;
At<u32>(a1, 0x6A8) = 0x0;
At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
} else {
u32 v674 = At<u32>(loc210, 0xD68);
u64 t482 = (u64)(v673 << 4);
At<u64>(a1, 0x698) = 0x0;
At<u32>(a1, 0x6A0) = 0x0;
At<u32>(a1, 0x6A8) = 0x0;
At<u32>(a1, 0x6A4) = v674;
u64 v675 = At<u64>(loc0, 0x1C8);
u64 l86 = v675;
u64 l87 = 0x0;
u64 l88 = t482;
for (;;) {
u64 v676 = At<u64>((void*)l86, -0x8);
u64 m691;
if (v676 == 0) {
m691 = l87;
} else {
u64 v677 = At<u64>(a1, 0x698);
u64 t483 = (u64)(v677 + v676);
u32 v678 = At<u32>(a1, 0x6A0);
At<u64>(a1, 0x698) = t483;
u32 v679 = At<u32>((void*)v676, 0xA0);
u32 t484 = (u32)(v678 + v679);
At<u32>(a1, 0x6A0) = t484;
u32 v680 = At<u32>((void*)l86, 0x0);
u64 v681 = At<u64>((void*)v676, 0x90);
u64 v682 = At<u64>((void*)v676, 0x98);
u64 t485 = (u64)(v681 + (u64)v680);
u64 t486 = (u64)(v682 - (u64)v680);
u64 v683 = At<u64>(loc0, 0x1F8);
u64 t487 = (u64)(v683 + ((u64)(s32)(u32)l87 << 4));
At<u64>((void*)t487, 0x0) = t485;
At<u64>((void*)t487, 0x8) = t486;
u32 v684 = At<u32>(a1, 0x6A8);
u32 t488 = (u32)(v684 + 0x1u);
At<u32>(a1, 0x6A8) = t488;
m691 = (u64)t488;
}
u64 t489 = (u64)(l88 - 0x10ull);
if (l88 != 0x10ull) {
u64 nl86 = (u64)((u64)l86 + 0x10);
u64 nl87 = m691;
u64 nl88 = t489;
l86 = nl86;
l87 = nl87;
l88 = nl88;
continue;
} else {
break;
}
}
}
u64 v685 = At<u64>(loc210, 0x948);
u32 v686 = At<u32>(loc210, 0x958);
u32 v687 = At<u32>(loc210, 0x960);
u64 v688 = At<u64>((void*)v685, 0x90);
u32 v689 = At<u32>((void*)v685, 0xA0);
At<u64>(a1, 0x808) = v685;
At<u32>(a1, 0x820) = v687;
u64 t490 = (u64)(v688 + (u64)v686);
u32 v690 = (u32)At<u8>(loc210, 0x968);
At<u32>(a1, 0x810) = v689;
At<u64>(a1, 0x818) = t490;
if (!(v690 == 0)) {
u64 v691 = At<u64>(loc210, 0x940);
u64 v692 = At<u64>((void*)v691, 0x0);
((void (*)(void*, f32, f32, f32, f32, f32, f32))v692)((loc210 + 0x940), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
}
At<u64>(loc210, 0x944) = m639;
u64 t491 = (u64)(v609 + l76 * 0x370ull);
At<u64>(loc210, 0x978) = 0x1;
u32 v693 = At<u32>(loc210, 0x4EC);
At<u64>(loc210, 0x980) = 0x0;
At<u8>(loc210, 0xA9C) = 0x0;
u64 t492 = (u64)(t491 + 0x218ull);
At<u32>(loc210, 0x970) = (u32)m639;
At<u32>(loc210, 0x940) = v693;
Fn_memcpy((u64)(u64)(loc210 + 0xBB0), t492, 0x38);
u32 v694 = At<u32>((void*)t491, 0x250);
At<u32>(loc210, 0xBE8) = v694;
u64 v695 = (u64)(s32)At<u32>((void*)t491, 0x254);
At<u32>(loc210, 0xBEC) = (u32)v695;
if (!((u32)v695 == 0)) {
u64 t493 = (u64)(v609 + l76 * 0x370ull);
u64 v696 = At<u64>(loc0, 0x178);
u64 t494 = (u64)(t493 + 0x258ull);
u64 t495 = (u64)(v695 + (v695 << 1));
u64 t496 = (u64)(t495 << 4);
Fn_memcpy(v696, t494, t496);
}
u64 t497 = (u64)(v609 + l76 * 0x370ull);
u64 v697 = (u64)(s32)At<u32>((void*)t497, 0x2BC);
At<u32>(loc210, 0xC54) = (u32)v697;
if ((u32)v697 != 0) {
u64 t498 = (u64)(v609 + l76 * 0x370ull);
u64 v698 = At<u64>(loc0, 0x68);
u64 t499 = (u64)(v697 << 4);
u64 t500 = (u64)(t498 + 0x2C0ull);
Fn_memcpy(v698, t500, t499);
}
u64 t501 = (u64)(v609 + l76 * 0x370ull);
u64 v699 = At<u64>(loc0, 0x1B8);
u64 t502 = (u64)(t501 + 0x300ull);
Fn_memcpy(v699, t502, 0x2C);
At<u32>(loc210, 0xBC0) = 0x0;
At<u16>(loc210, 0xC50) = 0xFF0F;
u32 v700 = At<u32>(loc210, 0xBB0);
u32 t503 = (u32)(v700 | 0x408u);
At<u32>(loc210, 0xBB0) = t503;
At<u64>(loc210, 0xBB8) = 0x500000001;
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0xBB0));
u64 v701 = At<u64>((void*)t501, 0x330);
f32 v702 = At<f32>((void*)t501, 0x348);
f32 v703 = At<f32>((void*)t501, 0x34C);
f32 v704 = At<f32>((void*)t501, 0x350);
f32 v705 = At<f32>((void*)t501, 0x354);
u64 v706 = At<u64>((void*)v701, 0x0);
u64 v707 = At<u64>((void*)v706, 0x30);
u64 r81 = ((u64 (*)(u64, u64))v707)(v701, 0x2F);
if (!(r81 == 0)) {
At<f32>((void*)r81, 0x0) = v702;
At<f32>((void*)r81, 0x4) = v703;
At<f32>((void*)r81, 0x8) = v704;
At<f32>((void*)r81, 0xC) = v705;
}
u64 t504 = (u64)(v609 + l76 * 0x370ull);
u64 t505 = (u64)(t504 + 0x18ull);
Fn_7100052C54((loc210 + 0xD10), a1, t505, (loc210 + 0x940), (u64)(u32)m639);
u64 v708 = At<u64>(loc210, 0xD18);
u32 v709 = At<u32>(loc0, 0x1E4);
if (!(v708 == 0)) {
u32 v710 = At<u32>((void*)t410, 0x8);
u32 v711 = At<u32>((void*)t410, 0xC);
u64 t506 = (u64)(v609 + l76 * 0x370ull);
u32 v712 = At<u32>((void*)t410, 0x10);
u32 v713 = At<u32>((void*)t410, 0x0);
u32 v714 = At<u32>((void*)t410, 0x4);
u32 v715 = (u32)At<u8>((void*)t506, 0x14);
Fn_710000F510(a1, (u64)v715, (u64)v710, (u64)v713, (u64)v711, (u64)v712, (u64)v714);
u64 v716 = At<u64>(loc210, 0xD18);
if (!(v716 == 0)) {
u64 v717 = At<u64>((void*)v716, 0x0);
u64 v718 = At<u64>(loc210, 0xD10);
u64 v719 = At<u64>(loc0, 0x1E8);
u64 v720 = At<u64>((void*)v717, 0x58);
((void (*)(u64, u64, u64))v720)(v716, v718, v719);
}
}
u64 v721 = At<u64>(loc0, 0x208);
u32 v722 = At<u32>((void*)v721, 0x1500);
m723 = (u64)v722;
m721 = (u64)v709;
m722 = v626;
}
if ((u64)((u64)l76 + 0x1) >= (u64)(s32)(u32)m723) {
m728 = m723;
m724 = m721;
m725 = m722;
break;
} else {
u64 nl76 = (u64)((u64)l76 + 0x1);
u64 nl77 = m721;
u64 nl78 = m722;
u64 nl79 = m723;
l76 = nl76;
l77 = nl77;
l78 = nl78;
l79 = nl79;
continue;
}
}
u64 m816;
u64 m817;
if ((u32)m728 == 0) {
m816 = m724;
m817 = m725;
} else {
u64 m810;
u64 m811;
u64 l89 = 0x0;
u64 l90 = m724;
u64 l91 = m725;
u64 l92 = m728;
for (;;) {
u64 v723 = At<u64>(loc0, 0x208);
u64 v724 = At<u64>((void*)v723, 0x1508);
u64 t507 = (u64)(v724 + l89 * 0x370ull);
u32 v725 = At<u32>((void*)t507, 0x360);
u32 v726 = At<u32>((void*)t507, 0x0);
u64 m809;
u64 m807;
u64 m808;
if ((v725 == (u32)l90) ? v726 == 0x0u : 1) {
m809 = l92;
m807 = l90;
m808 = l91;
} else {
u64 t508 = (u64)(v724 + l89 * 0x370ull);
u32 v727 = (u32)At<u8>((void*)t508, 0x32D);
if (v727 == 0) {
u32 v728 = At<u32>((void*)v607, 0x4);
f32 v729 = At<f32>((void*)v607, 0x8);
if (!(v728 != 0x1u)) {
goto tail34;
}
{
if (!(!(v729 >= 0.0f))) {
if (!(!(v729 <= 1.0f))) {
goto tail34;
}
}
goto tail35;
}
tail34:;
{
f32 v730 = At<f32>((void*)v607, 0x158);
u64 t509 = (u64)(v724 + l89 * 0x370ull);
f32 v731 = At<f32>((void*)v607, 0xC0);
f32 v732 = At<f32>((void*)v607, 0xC4);
f32 v733 = At<f32>((void*)v607, 0xC8);
f32 v734 = At<f32>((void*)v607, 0xCC);
u64 v735 = At<u64>((void*)t509, 0x330);
u32 v736 = (u32)At<u8>((void*)t509, 0x32C);
u64 v737 = At<u64>((void*)v735, 0x0);
u64 v738 = At<u64>((void*)v737, 0x30);
u64 r85 = ((u64 (*)(u64, u64))v738)(v735, 0x2E);
if (!(r85 == 0)) {
f32 t510 = v732 + v732;
f32 t511 = v733 + v733;
f32 t512 = v732 * t510;
f32 t513 = t510 * v734;
f32 t514 = v731 * t511;
f32 t515 = t511 * v734;
f32 t516 = v731 * t510;
f32 t517 = v733 * t511;
f32 t518 = 1.0f - t512;
f32 t519 = t513 + t514;
f32 t520 = t515 - t516;
f32 t521 = t518 - t517;
f32 t522 = -(t519);
f32 t523 = -(t520);
v4f t524 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t522, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t525 = -(t521);
v4f t526 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t523, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t522, vdupq_n_f32(0), 0), 1);
v4f t527 = vcombine_f32(vmul_f32(vget_low_f32(t526), vget_low_f32(t526)), vdup_n_f32(0));
v4f t528 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t525, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t529 = vcombine_f32(vmul_f32(vget_low_f32(t528), vget_low_f32(t528)), vdup_n_f32(0));
v4f t530 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t523, vdupq_n_f32(0), 0), 0), t524, 1);
v4f t531 = vcombine_f32(vget_low_f32(vaddq_f32(t529, t527)), vdup_n_f32(0));
v4f t532 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t525, vdupq_n_f32(0), 0), 0), t530, 2);
v4f t533 = vcombine_f32(vpadd_f32(vget_low_f32(t531), vget_low_f32(t531)), vdup_n_f32(0));
v4f t534 = vcombine_f32(vrsqrte_f32(vget_low_f32(t533)), vdup_n_f32(0));
v4f t535 = vcombine_f32(vmul_f32(vget_low_f32(t534), vget_low_f32(t534)), vdup_n_f32(0));
v4f t536 = vcombine_f32(vrsqrts_f32(vget_low_f32(t533), vget_low_f32(t535)), vdup_n_f32(0));
v4f t537 = vcombine_f32(vmul_f32(vget_low_f32(t534), vget_low_f32(t536)), vdup_n_f32(0));
v4f t538 = vcombine_f32(vmul_f32(vget_low_f32(t537), vget_low_f32(t537)), vdup_n_f32(0));
v4f t539 = vcombine_f32(vrsqrts_f32(vget_low_f32(t533), vget_low_f32(t538)), vdup_n_f32(0));
f32 t540 = 1.0f - v729;
f32 t541 = 1.0f - v730;
f32 t542 = __builtin_elementwise_fma(t540, t541, v730);
v4f t543 = vcombine_f32(vmul_f32(vget_low_f32(t537), vget_low_f32(t539)), vdup_n_f32(0));
v4f t544 = vmulxq_laneq_f32(t532, t543, 0);
At<f64>((void*)r85, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t544), 0);
At<f32>((void*)r85, 0x8) = vgetq_lane_f32(t544, 2);
f32 t545 = (v736 == 0x0u) ? t542 : 0.0f;
At<f32>((void*)r85, 0xC) = t545;
}
}
tail35:;
}
u64 t546 = (u64)(t508 + 0x32Dull);
At<u8>(loc210, 0x968) = 0x0;
u64 t547 = (u64)(v724 + l89 * 0x370ull);
u32 v739 = (u32)At<u8>((void*)t546, 0x0);
u32 v740 = (u32)At<u8>((void*)t547, 0x32C);
u32 t548 = (u32)(v739 | (v740 << 1));
u64 v741 = At<u64>(loc0, 0x1D8);
switch (t548) {
case 0:
{
u32 v742 = (u32)At<u8>(loc210, 0x8D8);
if (!(v742 == 0)) {
u64 v743 = At<u64>(loc210, 0x8B8);
u64 v744 = At<u64>(loc210, 0x8C0);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v743;
At<u64>(loc210, 0x950) = v744;
__atomic_add_fetch((u32*)((u8*)v744 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v745 = At<u64>(loc210, 0x8C8);
At<u64>(loc210, 0x958) = v745;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v746 = At<u64>(loc0, 0x160);
u32 v747 = At<u32>((void*)v746, 0x0);
At<u32>(loc210, 0x960) = v747;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 2:
{
u32 v748 = (u32)At<u8>(loc210, 0x8A8);
if (!(v748 == 0)) {
u64 v749 = At<u64>(loc210, 0x888);
u64 v750 = At<u64>(loc210, 0x890);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v749;
At<u64>(loc210, 0x950) = v750;
__atomic_add_fetch((u32*)((u8*)v750 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v751 = At<u64>(loc210, 0x898);
At<u64>(loc210, 0x958) = v751;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v752 = At<u64>(loc0, 0x170);
u32 v753 = At<u32>((void*)v752, 0x0);
At<u32>(loc210, 0x960) = v753;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 1:
{
u32 v754 = (u32)At<u8>(loc210, 0x938);
if (!(v754 == 0)) {
u64 v755 = At<u64>(loc210, 0x918);
u64 v756 = At<u64>(loc210, 0x920);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v755;
At<u64>(loc210, 0x950) = v756;
__atomic_add_fetch((u32*)((u8*)v756 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v757 = At<u64>(loc210, 0x928);
At<u64>(loc210, 0x958) = v757;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v758 = At<u64>(loc0, 0x168);
u32 v759 = At<u32>((void*)v758, 0x0);
At<u32>(loc210, 0x960) = v759;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
case 3:
{
u32 v760 = (u32)At<u8>(loc210, 0x908);
if (!(v760 == 0)) {
u64 v761 = At<u64>(loc210, 0x8E8);
u64 v762 = At<u64>(loc210, 0x8F0);
At<void*>(loc210, 0x940) = G_7101776380;
At<u64>(loc210, 0x948) = v761;
At<u64>(loc210, 0x950) = v762;
__atomic_add_fetch((u32*)((u8*)v762 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v763 = At<u64>(loc210, 0x8F8);
At<u64>(loc210, 0x958) = v763;
At<void*>(loc210, 0x940) = G_71017763C0;
u64 v764 = At<u64>(loc0, 0x158);
u32 v765 = At<u32>((void*)v764, 0x0);
At<u32>(loc210, 0x960) = v765;
At<u8>(loc210, 0x968) = 0x1;
}
}
break;
}
u32 v766 = At<u32>(loc210, 0x870);
At<u32>(loc210, 0xD10) = 0x0;
At<u32>(loc210, 0xD38) = v766;
u32 v767 = At<u32>(loc210, 0x818);
if (!(v767 == 0)) {
u64 v768 = At<u64>(loc0, 0x1A8);
u64 l93 = 0x0;
u64 l94 = (u64)v767;
u64 l95 = v768;
for (;;) {
u64 v769 = At<u64>(loc0, 0x1F0);
u64 t565 = (u64)(l94 - 0x1ull);
u64 t566 = (u64)(v769 + ((u64)(s32)(u32)l93 << 4));
u64 v770 = At<u64>((void*)l95, -0x18);
u32 v771 = At<u32>((void*)l95, -0x8);
At<u64>((void*)t566, 0x0) = v770;
u32 v772 = At<u32>((void*)l95, 0x0);
At<u32>((void*)t566, 0x8) = v771;
At<u32>((void*)t566, 0xC) = v772;
u32 v773 = At<u32>(loc210, 0xD10);
u32 t567 = (u32)(v773 + 0x1u);
At<u32>(loc210, 0xD10) = t567;
if (l94 != 0x1ull) {
u64 nl93 = (u64)t567;
u64 nl94 = t565;
u64 nl95 = (u64)((u64)l95 + 0x28);
l93 = nl93;
l94 = nl94;
l95 = nl95;
continue;
} else {
break;
}
}
}
At<u32>(loc210, 0xD40) = 0x0;
At<u32>(loc210, 0xD68) = (u32)m639;
u8 t568 = __atomic_load_n((u8*)(G_710182EF90 + 0x8), __ATOMIC_ACQUIRE);
if ((((u32)t568 >> 0) & 1) == 0) {
u64 r86 = Fn___cxa_guard_acquire(G_710182EF90 + 0x8);
if (!((u32)r86 == 0)) {
At<u64>(G_710182EF8C, 0) = 0x2;
At<u32>(G_710182EF8C, 0x8) = 0x0;
Fn___cxa_guard_release(G_710182EF90 + 0x8);
}
}
if (!(v741 == (u64)(u64)G_710182EF8C)) {
u32 v774 = At<u32>(G_710182EF8C, 0);
if (!(v774 == 0)) {
u64 v775 = At<u64>(loc0, 0x1C0);
u64 t569 = (u64)(s32)v774;
u64 t570 = (u64)(t569 << 2);
Fn_memcpy(v775, (u64)(u64)G_710182EF90, t570);
}
At<u32>((void*)v741, 0x0) = v774;
}
u64 v776 = (u64)(s32)At<u32>(loc210, 0xD10);
if ((u32)v776 == 0) {
At<u64>(a1, 0x640) = 0x0;
At<u32>(a1, 0x650) = 0x0;
At<u64>(a1, 0x648) = 0xFFFFFFFFFFFFFFFF;
} else {
u32 v777 = At<u32>(loc210, 0xD38);
u64 t571 = (u64)(v776 << 4);
At<u64>(a1, 0x640) = 0x0;
At<u32>(a1, 0x648) = 0x0;
At<u32>(a1, 0x650) = 0x0;
At<u32>(a1, 0x64C) = v777;
u64 v778 = At<u64>(loc0, 0x1E8);
u64 l96 = v778;
u64 l97 = 0x0;
u64 l98 = t571;
for (;;) {
u64 v779 = At<u64>((void*)l96, -0x8);
u64 m770;
if (v779 == 0) {
m770 = l97;
} else {
u64 v780 = At<u64>(a1, 0x640);
u64 t572 = (u64)(v780 + v779);
u32 v781 = At<u32>(a1, 0x648);
At<u64>(a1, 0x640) = t572;
u32 v782 = At<u32>((void*)v779, 0xA0);
u32 t573 = (u32)(v781 + v782);
At<u32>(a1, 0x648) = t573;
u32 v783 = At<u32>((void*)l96, 0x0);
u64 v784 = At<u64>((void*)v779, 0x90);
u64 v785 = At<u64>((void*)v779, 0x98);
u64 t574 = (u64)(v784 + (u64)v783);
u64 t575 = (u64)(v785 - (u64)v783);
u64 v786 = At<u64>(loc0, 0x200);
u64 t576 = (u64)(v786 + ((u64)(s32)(u32)l97 << 4));
At<u64>((void*)t576, 0x0) = t574;
At<u64>((void*)t576, 0x8) = t575;
u32 v787 = At<u32>(a1, 0x650);
u32 t577 = (u32)(v787 + 0x1u);
At<u32>(a1, 0x650) = t577;
m770 = (u64)t577;
}
u64 t578 = (u64)(l98 - 0x10ull);
if (l98 != 0x10ull) {
u64 nl96 = (u64)((u64)l96 + 0x10);
u64 nl97 = m770;
u64 nl98 = t578;
l96 = nl96;
l97 = nl97;
l98 = nl98;
continue;
} else {
break;
}
}
}
u64 v788 = (u64)(s32)At<u32>(loc210, 0xD40);
if ((u32)v788 == 0) {
At<u64>(a1, 0x698) = 0x0;
At<u32>(a1, 0x6A8) = 0x0;
At<u64>(a1, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
} else {
u32 v789 = At<u32>(loc210, 0xD68);
u64 t579 = (u64)(v788 << 4);
At<u64>(a1, 0x698) = 0x0;
At<u32>(a1, 0x6A0) = 0x0;
At<u32>(a1, 0x6A8) = 0x0;
At<u32>(a1, 0x6A4) = v789;
u64 v790 = At<u64>(loc0, 0x1C8);
u64 l99 = v790;
u64 l100 = 0x0;
u64 l101 = t579;
for (;;) {
u64 v791 = At<u64>((void*)l99, -0x8);
u64 m777;
if (v791 == 0) {
m777 = l100;
} else {
u64 v792 = At<u64>(a1, 0x698);
u64 t580 = (u64)(v792 + v791);
u32 v793 = At<u32>(a1, 0x6A0);
At<u64>(a1, 0x698) = t580;
u32 v794 = At<u32>((void*)v791, 0xA0);
u32 t581 = (u32)(v793 + v794);
At<u32>(a1, 0x6A0) = t581;
u32 v795 = At<u32>((void*)l99, 0x0);
u64 v796 = At<u64>((void*)v791, 0x90);
u64 v797 = At<u64>((void*)v791, 0x98);
u64 t582 = (u64)(v796 + (u64)v795);
u64 t583 = (u64)(v797 - (u64)v795);
u64 v798 = At<u64>(loc0, 0x1F8);
u64 t584 = (u64)(v798 + ((u64)(s32)(u32)l100 << 4));
At<u64>((void*)t584, 0x0) = t582;
At<u64>((void*)t584, 0x8) = t583;
u32 v799 = At<u32>(a1, 0x6A8);
u32 t585 = (u32)(v799 + 0x1u);
At<u32>(a1, 0x6A8) = t585;
m777 = (u64)t585;
}
u64 t586 = (u64)(l101 - 0x10ull);
if (l101 != 0x10ull) {
u64 nl99 = (u64)((u64)l99 + 0x10);
u64 nl100 = m777;
u64 nl101 = t586;
l99 = nl99;
l100 = nl100;
l101 = nl101;
continue;
} else {
break;
}
}
}
u64 v800 = At<u64>(loc210, 0x948);
u32 v801 = At<u32>(loc210, 0x958);
u32 v802 = At<u32>(loc210, 0x960);
u64 v803 = At<u64>((void*)v800, 0x90);
u32 v804 = At<u32>((void*)v800, 0xA0);
At<u64>(a1, 0x808) = v800;
At<u32>(a1, 0x820) = v802;
u64 t587 = (u64)(v803 + (u64)v801);
u32 v805 = (u32)At<u8>(loc210, 0x968);
At<u32>(a1, 0x810) = v804;
At<u64>(a1, 0x818) = t587;
if (!(v805 == 0)) {
u64 v806 = At<u64>(loc210, 0x940);
u64 v807 = At<u64>((void*)v806, 0x0);
((void (*)(void*, f32, f32, f32, f32, f32, f32))v807)((loc210 + 0x940), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
}
At<u64>(loc210, 0x944) = m639;
u64 t588 = (u64)(v724 + l89 * 0x370ull);
At<u64>(loc210, 0x978) = 0x1;
u32 v808 = At<u32>(loc210, 0x4EC);
At<u64>(loc210, 0x980) = 0x0;
At<u8>(loc210, 0xA9C) = 0x0;
u64 t589 = (u64)(t588 + 0x218ull);
At<u32>(loc210, 0x970) = (u32)m639;
At<u32>(loc210, 0x940) = v808;
Fn_memcpy((u64)(u64)(loc210 + 0xBB0), t589, 0x38);
u32 v809 = At<u32>((void*)t588, 0x250);
At<u32>(loc210, 0xBE8) = v809;
u64 v810 = (u64)(s32)At<u32>((void*)t588, 0x254);
At<u32>(loc210, 0xBEC) = (u32)v810;
if (!((u32)v810 == 0)) {
u64 t590 = (u64)(v724 + l89 * 0x370ull);
u64 v811 = At<u64>(loc0, 0x178);
u64 t591 = (u64)(t590 + 0x258ull);
u64 t592 = (u64)(v810 + (v810 << 1));
u64 t593 = (u64)(t592 << 4);
Fn_memcpy(v811, t591, t593);
}
u64 t594 = (u64)(v724 + l89 * 0x370ull);
u64 v812 = (u64)(s32)At<u32>((void*)t594, 0x2BC);
At<u32>(loc210, 0xC54) = (u32)v812;
if ((u32)v812 != 0) {
u64 t595 = (u64)(v724 + l89 * 0x370ull);
u64 v813 = At<u64>(loc0, 0x68);
u64 t596 = (u64)(v812 << 4);
u64 t597 = (u64)(t595 + 0x2C0ull);
Fn_memcpy(v813, t597, t596);
}
u64 t598 = (u64)(v724 + l89 * 0x370ull);
u64 v814 = At<u64>(loc0, 0x1B8);
u64 t599 = (u64)(t598 + 0x300ull);
Fn_memcpy(v814, t599, 0x2C);
At<u32>(loc210, 0xBC0) = 0x0;
At<u16>(loc210, 0xC50) = 0xFF0F;
u32 v815 = At<u32>(loc210, 0xBB0);
u32 t600 = (u32)(v815 | 0x408u);
At<u32>(loc210, 0xBB0) = t600;
At<u64>(loc210, 0xBB8) = 0x700000001;
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0xBB0));
u64 v816 = At<u64>((void*)t598, 0x330);
f32 v817 = At<f32>((void*)t598, 0x348);
f32 v818 = At<f32>((void*)t598, 0x34C);
f32 v819 = At<f32>((void*)t598, 0x350);
f32 v820 = At<f32>((void*)t598, 0x354);
u64 v821 = At<u64>((void*)v816, 0x0);
u64 v822 = At<u64>((void*)v821, 0x30);
u64 r95 = ((u64 (*)(u64, u64))v822)(v816, 0x2F);
if (!(r95 == 0)) {
f32 t601 = v820 * v372;
At<f32>((void*)r95, 0x0) = v817;
At<f32>((void*)r95, 0x4) = v818;
At<f32>((void*)r95, 0x8) = v819;
At<f32>((void*)r95, 0xC) = t601;
}
u64 t602 = (u64)(v724 + l89 * 0x370ull);
u64 t603 = (u64)(t602 + 0x18ull);
Fn_7100052C54((loc210 + 0xD10), a1, t603, (loc210 + 0x940), (u64)(u32)m639);
u64 v823 = At<u64>(loc210, 0xD18);
u32 v824 = At<u32>(loc0, 0x1E4);
if (!(v823 == 0)) {
u32 v825 = At<u32>((void*)t507, 0x8);
u32 v826 = At<u32>((void*)t507, 0xC);
u64 t604 = (u64)(v724 + l89 * 0x370ull);
u32 v827 = At<u32>((void*)t507, 0x10);
u32 v828 = At<u32>((void*)t507, 0x0);
u32 v829 = At<u32>((void*)t507, 0x4);
u32 v830 = (u32)At<u8>((void*)t604, 0x14);
Fn_710000F510(a1, (u64)v830, (u64)v825, (u64)v828, (u64)v826, (u64)v827, (u64)v829);
u64 v831 = At<u64>(loc210, 0xD18);
if (!(v831 == 0)) {
u64 v832 = At<u64>((void*)v831, 0x0);
u64 v833 = At<u64>(loc210, 0xD10);
u64 v834 = At<u64>(loc0, 0x1E8);
u64 v835 = At<u64>((void*)v832, 0x58);
((void (*)(u64, u64, u64))v835)(v831, v833, v834);
}
}
u64 v836 = At<u64>(loc0, 0x208);
u32 v837 = At<u32>((void*)v836, 0x1500);
m809 = (u64)v837;
m807 = (u64)v824;
m808 = v741;
}
if ((u64)((u64)l89 + 0x1) >= (u64)(s32)(u32)m809) {
m810 = m807;
m811 = m808;
break;
} else {
u64 nl89 = (u64)((u64)l89 + 0x1);
u64 nl90 = m807;
u64 nl91 = m808;
u64 nl92 = m809;
l89 = nl89;
l90 = nl90;
l91 = nl91;
l92 = nl92;
continue;
}
}
m816 = m810;
m817 = m811;
}
m822 = m816;
m823 = m817;
}
m827 = m822;
m828 = m823;
m829 = m639;
m830 = v607;
}
u64 v838 = At<u64>(a1, 0x978);
u64 v839 = At<u64>(loc0, 0x120);
Fn_fn_710007BF50(v839, a1);
f32 v840 = At<f32>(a1, 0xBC0);
u32 v841 = At<u32>(a1, 0xBC4);
u64 v842 = At<u64>(G_7101823790, 0);
u64 v843 = At<u64>((void*)v842, 0x0);
Floats4f r100 = ((Floats4f (*)(void*, u64, u64, u64, f32))v843)((u8*)v838 + 0x28, 0x1, (u64)v841, 0x0, v840);
u32 t605 = (u32)((u32)m827 + 0x1u);
if (t605 != 0x3u) {
u64 nl47 = (u64)t605;
u64 nl48 = m828;
u64 nl49 = m829;
u64 nl50 = m830;
l47 = nl47;
l48 = nl48;
l49 = nl49;
l50 = nl50;
continue;
} else {
m832 = r100.f0;
m833 = r100.f1;
m834 = r100.f2;
m835 = r100.f3;
m842 = m830;
break;
}
}
u64 v844 = At<u64>(loc210, 0x6F8);
u64 v845 = At<u64>(loc0, 0x50);
Fn_RenderDrawContext_SetStates(v844, v845, m832, m833, m834, m835);
u32 v846 = (u32)At<u8>(loc210, 0x938);
if (!(v846 == 0)) {
u64 v847 = At<u64>(loc210, 0x910);
u64 v848 = At<u64>(loc0, 0x28);
u64 v849 = At<u64>((void*)v847, 0x0);
((void (*)(u64))v849)(v848);
}
u32 v850 = (u32)At<u8>(loc210, 0x908);
if (!(v850 == 0)) {
u64 v851 = At<u64>(loc210, 0x8E0);
u64 v852 = At<u64>(loc0, 0x30);
u64 v853 = At<u64>((void*)v851, 0x0);
((void (*)(u64))v853)(v852);
}
u32 v854 = (u32)At<u8>(loc210, 0x8D8);
if (!(v854 == 0)) {
u64 v855 = At<u64>(loc210, 0x8B0);
u64 v856 = At<u64>(loc0, 0x38);
u64 v857 = At<u64>((void*)v855, 0x0);
((void (*)(u64))v857)(v856);
}
u32 v858 = (u32)At<u8>(loc210, 0x8A8);
if (!(v858 == 0)) {
u64 v859 = At<u64>(loc210, 0x880);
u64 v860 = At<u64>(loc0, 0x40);
u64 v861 = At<u64>((void*)v859, 0x0);
((void (*)(u64))v861)(v860);
}
u32 v862 = (u32)At<u8>(loc210, 0x878);
u64 v863 = At<u64>(loc0, 0x48);
if (!(v862 == 0)) {
u32 v864 = At<u32>(loc210, 0x818);
if (!((s32)v864 < (s32)0x1u)) {
u64 l102 = v863;
u64 l103 = 0x0;
u64 l104 = v863;
for (;;) {
u64 v865 = At<u64>((void*)l104, 0x0);
u64 v866 = At<u64>((void*)v865, 0x0);
((void (*)(u64))v866)(l102);
u64 v867 = (u64)(s32)At<u32>(loc210, 0x818);
if ((s64)(u64)((u64)l103 + 0x1) < (s64)v867) {
u64 nl102 = (u64)((u64)l104 + 0x28);
u64 nl103 = (u64)((u64)l103 + 0x1);
u64 nl104 = (u64)((u64)l104 + 0x28);
l102 = nl102;
l103 = nl103;
l104 = nl104;
continue;
} else {
break;
}
}
}
}
u64 v868 = At<u64>(loc0, 0x208);
m1033 = v868;
m1034 = m842;
} else {
void* m891;
if ((u32)m185 != 0) {
u64 v869 = At<u64>(loc0, 0x208);
m891 = (u8*)v869 + 0x150;
} else {
u64 v870 = At<u64>(loc0, 0x208);
m891 = (u8*)v870 + 0x160;
}
u64 v871 = At<u64>((void*)m891, 0x0);
u32 v872 = At<u32>(G_7101825398, 0);
At<u64>(loc210, 0xA3C) = 0x3F800000;
u64 v873 = At<u64>(G_71013C2D30, 0);
u64 v874 = At<u64>(G_71013C2D38, 0);
At<u64>(loc210, 0x968) = 0x0;
At<u64>(loc210, 0x96D) = 0x0;
At<u16>(loc210, 0x975) = 0xFFFF;
At<u32>(loc210, 0xA44) = v872;
u32 v875 = At<u32>(G_710182EFB0, 0);
At<u16>(loc210, 0x9E0) = 0xFF0F;
At<u8>(loc210, 0x945) = 0x0;
At<u64>(loc210, 0x960) = 0x0;
At<u8>(loc210, 0x977) = 0x0;
At<u32>(loc210, 0xA48) = v875;
At<u64>(loc210, 0xA4C) = 0x3F80000000000000;
At<u32>(loc210, 0x9E4) = 0x0;
At<u32>(loc210, 0xA28) = 0x1;
At<u64>(loc210, 0xA2C) = v873;
At<u64>(loc210, 0xA34) = v874;
At<u64>(loc210, 0x954) = 0x3F8000003F000000;
At<u64>(loc210, 0x948) = 0x400000001;
At<u32>(loc210, 0x95C) = 0x0;
At<u32>(loc210, 0x950) = 0x1;
u64 v876 = At<u64>(G_71018238A0, 0);
u64 v877 = At<u64>((void*)v876, 0x0);
u64 v878 = At<u64>((void*)v876, 0x8);
At<u64>(loc210, 0x988) = 0x1;
At<u32>(loc210, 0x97C) = 0x1;
At<u64>(loc210, 0x980) = 0x0;
At<u32>(loc210, 0x998) = 0x0;
At<u32>(loc210, 0x940) = 0x100B;
At<u8>(loc210, 0x944) = 0x2;
At<u64>(loc210, 0x99C) = v877;
At<u64>(loc210, 0x9A4) = v878;
At<u64>(loc210, 0x990) = 0x100000000;
At<u32>(loc210, 0x9AC) = 0xFFFFFFFF;
At<u32>(loc210, 0x978) = 0xFFFFFFFF;
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0x940));
u32 v879 = At<u32>((void*)m184, 0x4);
f32 v880 = At<f32>((void*)m184, 0x8);
if (!(v879 != 0x1u)) {
goto tail36;
}
{
if (!(!(v880 >= 0.0f))) {
if (!(!(v880 <= 1.0f))) {
goto tail36;
}
}
goto tail37;
}
tail36:;
{
u64 v881 = At<u64>((void*)v871, 0x0);
f32 v882 = At<f32>((void*)m184, 0x158);
f32 v883 = At<f32>((void*)m184, 0xC0);
f32 v884 = At<f32>((void*)m184, 0xC4);
f32 v885 = At<f32>((void*)m184, 0xC8);
f32 v886 = At<f32>((void*)m184, 0xCC);
u64 v887 = At<u64>((void*)v881, 0x30);
u64 r108 = ((u64 (*)(u64, u64))v887)(v871, 0x2E);
if (!(r108 == 0)) {
f32 t606 = v884 + v884;
f32 t607 = v885 + v885;
f32 t608 = v884 * t606;
f32 t609 = t606 * v886;
f32 t610 = v883 * t606;
f32 t611 = v883 * t607;
f32 t612 = t607 * v886;
f32 t613 = v885 * t607;
f32 t614 = 1.0f - t608;
f32 t615 = t609 + t611;
f32 t616 = t612 - t610;
f32 t617 = t614 - t613;
f32 t618 = -(t615);
f32 t619 = -(t616);
f32 t620 = -(t617);
v4f t621 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t618, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t622 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t619, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t618, vdupq_n_f32(0), 0), 1);
v4f t623 = vcombine_f32(vmul_f32(vget_low_f32(t622), vget_low_f32(t622)), vdup_n_f32(0));
v4f t624 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t620, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t625 = vcombine_f32(vmul_f32(vget_low_f32(t624), vget_low_f32(t624)), vdup_n_f32(0));
v4f t626 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t619, vdupq_n_f32(0), 0), 0), t621, 1);
v4f t627 = vcombine_f32(vget_low_f32(vaddq_f32(t625, t623)), vdup_n_f32(0));
v4f t628 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t620, vdupq_n_f32(0), 0), 0), t626, 2);
f32 t629 = 1.0f - v882;
v4f t630 = vcombine_f32(vpadd_f32(vget_low_f32(t627), vget_low_f32(t627)), vdup_n_f32(0));
v4f t631 = vcombine_f32(vrsqrte_f32(vget_low_f32(t630)), vdup_n_f32(0));
v4f t632 = vcombine_f32(vmul_f32(vget_low_f32(t631), vget_low_f32(t631)), vdup_n_f32(0));
v4f t633 = vcombine_f32(vrsqrts_f32(vget_low_f32(t630), vget_low_f32(t632)), vdup_n_f32(0));
v4f t634 = vcombine_f32(vmul_f32(vget_low_f32(t631), vget_low_f32(t633)), vdup_n_f32(0));
v4f t635 = vcombine_f32(vmul_f32(vget_low_f32(t634), vget_low_f32(t634)), vdup_n_f32(0));
v4f t636 = vcombine_f32(vrsqrts_f32(vget_low_f32(t630), vget_low_f32(t635)), vdup_n_f32(0));
f32 t637 = 1.0f - v880;
v4f t638 = vcombine_f32(vmul_f32(vget_low_f32(t634), vget_low_f32(t636)), vdup_n_f32(0));
v4f t639 = vmulxq_laneq_f32(t628, t638, 0);
At<f64>((void*)r108, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t639), 0);
At<f32>((void*)r108, 0x8) = vgetq_lane_f32(t639, 2);
f32 t640 = __builtin_elementwise_fma(t637, t629, v882);
At<f32>((void*)r108, 0xC) = t640;
}
}
tail37:;
Fn_memset((u64)(u64)(loc210 + 0xD28), 0x0, 0x1E8);
u64 v888 = At<u64>(loc210, 0x150);
u32 m934;
u64 m930;
u64 m937;
u64 m938;
u64 m939;
u32 m933;
if (v888 == 0) {
m930 = m184;
goto tail38;
}
{
u32 v889 = (u32)At<u16>((void*)v888, 0x1C);
u32 m908;
u32 m907;
u32 m906;
u32 m919;
u64 m927;
u64 m909;
u64 m928;
u64 m910;
u64 m929;
u32 m905;
u32 m918;
if (v889 == 0) {
u32 v890 = (u32)At<u16>((void*)v888, 0x1E);
if (v890 == 0) {
u64 v891 = At<u64>(loc0, 0x108);
m930 = v891;
goto tail38;
} else {
u32 v892 = At<u32>((void*)v888, 0x0);
At<u32>(loc210, 0xD10) = v892;
u64 v893 = At<u64>((void*)v888, 0x8);
u64 v894 = At<u64>((void*)v888, 0x10);
u32 v895 = At<u32>((void*)v888, 0x18);
m908 = v890;
m907 = v892;
m906 = 0x0;
m909 = v893;
m910 = v894;
m905 = v895;
goto tail39;
}
}
{
u32 v896 = At<u32>((void*)v888, 0x0);
u64 v897 = At<u64>((void*)v888, 0x8);
u64 v898 = At<u64>((void*)v888, 0x10);
u32 v899 = At<u32>((void*)v888, 0x18);
At<u32>(loc210, 0xD10) = v896;
u32 m902;
u64 l105 = 0x20;
u64 l106 = 0x2C;
for (;;) {
u64 t641 = (u64)(v888 + l105);
u64 t642 = (u64)((u64)(u64)((loc210 + 0xD10)) + l105);
u64 v900 = At<u64>((void*)t641, 0x0);
u64 v901 = At<u64>((void*)t641, 0x8);
At<u64>((void*)t642, 0x0) = v900;
At<u64>((void*)t642, 0x8) = v901;
u64 t643 = (u64)((u8*)v888) + (l106 << 3);
u64 v902 = At<u64>((void*)t643, 0x0);
u64 t644 = (u64)((loc210 + 0xD10)) + (l106 << 3);
At<u64>((void*)t644, 0x0) = v902;
u32 v903 = (u32)At<u16>((void*)v888, 0x1C);
if ((u64)((u64)l106 - 0x2B) < (u64)v903) {
u64 nl105 = (u64)((u64)l105 + 0x10);
u64 nl106 = (u64)((u64)l106 + 0x1);
l105 = nl105;
l106 = nl106;
continue;
} else {
m902 = v903;
break;
}
}
u32 v904 = (u32)At<u16>((void*)v888, 0x1E);
if (v904 != 0) {
m908 = v904;
m907 = v896;
m906 = m902;
m909 = v897;
m910 = v898;
m905 = v899;
goto tail39;
}
if (!((u32)(v896 + 0x2u) != 0)) {
u32 v905 = At<u32>((void*)v871, 0x1C);
At<u32>(loc210, 0xD10) = v905;
}
m919 = m902;
m927 = m184;
m928 = v897;
m929 = v898;
m918 = v899;
goto tail41;
}
tail39:;
{
u32 t645 = (u32)(0x14u - m908);
u64 l107 = (u64)t645;
for (;;) {
u64 t646 = (u64)((u64)((u64)v888 + 0x20) + ((u64)(u32)(u32)l107 << 4));
u64 v906 = At<u64>((void*)t646, 0x0);
u64 v907 = At<u64>((void*)t646, 0x8);
u64 t647 = (u64)((u64)(u64)((loc210 + 0xD30)) + ((u64)(u32)(u32)l107 << 4));
At<u64>((void*)t647, 0x0) = v906;
At<u64>((void*)t647, 0x8) = v907;
u64 t648 = (u64)((u8*)v888 + 0x160) + ((u64)(u32)(u32)l107 << 3);
u64 v908 = At<u64>((void*)t648, 0x0);
u64 t649 = (u64)((loc210 + 0xE70)) + ((u64)(u32)(u32)l107 << 3);
At<u64>((void*)t649, 0x0) = v908;
u32 t650 = (u32)((u32)l107 + 0x1u);
if (t650 != 0x14u) {
l107 = (u64)t650;
continue;
} else {
break;
}
}
u32 v909 = (u32)At<u16>((void*)v888, 0x1E);
At<u16>(loc210, 0xD2E) = (u16)v909;
u64 v910 = At<u64>(loc0, 0x108);
if (!((u32)(m907 + 0x2u) != 0)) {
u32 v911 = At<u32>((void*)v871, 0x1C);
At<u32>(loc210, 0xD10) = v911;
}
m919 = m906;
m927 = v910;
m928 = m909;
m929 = m910;
m918 = m905;
}
tail41:;
m934 = m919;
m937 = m927;
m938 = m928;
m939 = m929;
m933 = m918;
goto tail42;
}
tail38:;
{
u32 v912 = At<u32>((void*)v871, 0x1C);
At<u32>(loc210, 0xD10) = v912;
m934 = 0x0;
m937 = m930;
m938 = 0x0;
m939 = 0x0;
m933 = 0x0;
}
tail42:;
u64 v913 = At<u64>((void*)v871, 0x8);
u64 v914 = At<u64>((void*)v871, 0x10);
u32 v915 = At<u32>((void*)v871, 0x18);
u64 t651 = (u64)((u64)(u64)((loc210 + 0xD10)) + ((u64)(u32)m934 << 4));
u64 v916 = At<u64>(loc0, 0x208);
u64 t652 = (u64)(v913 | m938);
u64 t653 = (u64)(v914 | m939);
At<u64>(loc210, 0xD18) = t652;
u64 t654 = (u64)((u64)(u64)((loc210 + 0xD10)) + ((u64)(u32)m934 << 3));
At<u64>(loc210, 0xD20) = t653;
At<u64>((void*)t651, 0x20) = v913;
At<u64>((void*)t651, 0x28) = v914;
u32 t655 = (u32)(v915 | m933);
At<u64>((void*)t654, 0x160) = v871;
u32 t656 = (u32)(m934 + 0x1u);
At<u32>(loc210, 0xD28) = t655;
At<u16>(loc210, 0xD2C) = (u16)t656;
Fn_Init5590C(v916, 0x0, a1, (loc210 + 0x138), (loc210 + 0xD10), m937, v871);
At<u8>(loc210, 0x945) = 0x0;
u32 v917 = At<u32>(G_7101825398, 0);
At<u64>(loc210, 0xA3C) = 0x3F800000;
At<u16>(loc210, 0x975) = 0xFFFF;
At<u16>(loc210, 0x9E0) = 0xFF0F;
At<u64>(loc210, 0x960) = 0x0;
u64 v918 = At<u64>((void*)v916, 0x158);
At<u32>(loc210, 0xA44) = v917;
u32 v919 = At<u32>(G_710182EFB0, 0);
At<u64>(loc210, 0x968) = 0x0;
At<u64>(loc210, 0x96D) = 0x0;
At<u8>(loc210, 0x977) = 0x0;
At<u32>(loc210, 0x9E4) = 0x0;
At<u32>(loc210, 0xA28) = 0x1;
At<u64>(loc210, 0xA2C) = v873;
At<u64>(loc210, 0xA34) = v874;
At<u32>(loc210, 0xA48) = v919;
At<u64>(loc210, 0x954) = 0x3F8000003F000000;
At<u64>(loc210, 0xA4C) = 0x3F80000000000000;
At<u32>(loc210, 0x95C) = 0x0;
At<u32>(loc210, 0x950) = 0x1;
At<u64>(loc210, 0x948) = 0x400000001;
u64 v920 = At<u64>(G_71018238A0, 0);
At<u64>(loc210, 0x980) = 0x0;
u64 v921 = At<u64>((void*)v920, 0x0);
u64 v922 = At<u64>((void*)v920, 0x8);
At<u64>(loc210, 0x988) = 0x1;
At<u32>(loc210, 0x998) = 0x0;
At<u32>(loc210, 0x97C) = 0x1;
At<u32>(loc210, 0x940) = 0x100B;
At<u8>(loc210, 0x944) = 0x0;
At<u64>(loc210, 0x99C) = v921;
At<u64>(loc210, 0x9A4) = v922;
At<u64>(loc210, 0x990) = 0x100000000;
At<u32>(loc210, 0x9AC) = 0xFFFFFFFF;
At<u32>(loc210, 0x978) = 0xFFFFFFFF;
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0x940));
u32 v923 = At<u32>((void*)m937, 0x4);
if (!(v923 != 0x1u)) {
goto tail43;
}
{
f32 v924 = At<f32>((void*)m937, 0x8);
if (!(!(v924 >= 0.0f))) {
if (!(!(v924 <= 1.0f))) {
goto tail43;
}
}
goto tail44;
}
tail43:;
{
u64 v925 = At<u64>((void*)v918, 0x0);
f32 v926 = At<f32>((void*)m937, 0xC0);
f32 v927 = At<f32>((void*)m937, 0xC4);
u64 v928 = At<u64>((void*)v925, 0x30);
f32 v929 = At<f32>((void*)m937, 0xC8);
f32 v930 = At<f32>((void*)m937, 0xCC);
u64 r112 = ((u64 (*)(u64, u64, f32))v928)(v918, 0x2E, JUNK_S(0));
if (!(r112 == 0)) {
f32 t657 = v927 + v927;
f32 t658 = v929 + v929;
At<u32>((void*)r112, 0xC) = 0x0;
f32 t659 = v927 * t657;
f32 t660 = t657 * v930;
f32 t661 = v926 * t658;
f32 t662 = t658 * v930;
f32 t663 = v926 * t657;
f32 t664 = v929 * t658;
f32 t665 = 1.0f - t659;
f32 t666 = t660 + t661;
f32 t667 = t662 - t663;
f32 t668 = t665 - t664;
f32 t669 = -(t666);
f32 t670 = -(t667);
v4f t671 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t669, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f32 t672 = -(t668);
v4f t673 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t670, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t669, vdupq_n_f32(0), 0), 1);
v4f t674 = vcombine_f32(vmul_f32(vget_low_f32(t673), vget_low_f32(t673)), vdup_n_f32(0));
v4f t675 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t672, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t676 = vcombine_f32(vmul_f32(vget_low_f32(t675), vget_low_f32(t675)), vdup_n_f32(0));
v4f t677 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t670, vdupq_n_f32(0), 0), 0), t671, 1);
v4f t678 = vcombine_f32(vget_low_f32(vaddq_f32(t676, t674)), vdup_n_f32(0));
v4f t679 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t672, vdupq_n_f32(0), 0), 0), t677, 2);
v4f t680 = vcombine_f32(vpadd_f32(vget_low_f32(t678), vget_low_f32(t678)), vdup_n_f32(0));
v4f t681 = vcombine_f32(vrsqrte_f32(vget_low_f32(t680)), vdup_n_f32(0));
v4f t682 = vcombine_f32(vmul_f32(vget_low_f32(t681), vget_low_f32(t681)), vdup_n_f32(0));
v4f t683 = vcombine_f32(vrsqrts_f32(vget_low_f32(t680), vget_low_f32(t682)), vdup_n_f32(0));
v4f t684 = vcombine_f32(vmul_f32(vget_low_f32(t681), vget_low_f32(t683)), vdup_n_f32(0));
v4f t685 = vcombine_f32(vmul_f32(vget_low_f32(t684), vget_low_f32(t684)), vdup_n_f32(0));
v4f t686 = vcombine_f32(vrsqrts_f32(vget_low_f32(t680), vget_low_f32(t685)), vdup_n_f32(0));
v4f t687 = vcombine_f32(vmul_f32(vget_low_f32(t684), vget_low_f32(t686)), vdup_n_f32(0));
v4f t688 = vmulxq_laneq_f32(t679, t687, 0);
At<f64>((void*)r112, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t688), 0);
At<f32>((void*)r112, 0x8) = vgetq_lane_f32(t688, 2);
}
}
tail44:;
Fn_memset((u64)(u64)(loc210 + 0xD28), 0x0, 0x1E8);
u64 v931 = At<u64>(loc210, 0x150);
u32 m984;
u64 m980;
u64 m987;
u64 m988;
u64 m989;
u32 m983;
if (v931 == 0) {
m980 = m937;
goto tail45;
}
{
u32 v932 = (u32)At<u16>((void*)v931, 0x1C);
u32 m958;
u32 m957;
u32 m956;
u32 m969;
u64 m977;
u64 m959;
u64 m978;
u64 m960;
u64 m979;
u32 m955;
u32 m968;
if (v932 == 0) {
u32 v933 = (u32)At<u16>((void*)v931, 0x1E);
if (v933 == 0) {
u64 v934 = At<u64>(loc0, 0x108);
m980 = v934;
goto tail45;
} else {
u32 v935 = At<u32>((void*)v931, 0x0);
At<u32>(loc210, 0xD10) = v935;
u64 v936 = At<u64>((void*)v931, 0x8);
u64 v937 = At<u64>((void*)v931, 0x10);
u32 v938 = At<u32>((void*)v931, 0x18);
m958 = v933;
m957 = v935;
m956 = 0x0;
m959 = v936;
m960 = v937;
m955 = v938;
goto tail46;
}
}
{
u32 v939 = At<u32>((void*)v931, 0x0);
u64 v940 = At<u64>((void*)v931, 0x8);
u64 v941 = At<u64>((void*)v931, 0x10);
u32 v942 = At<u32>((void*)v931, 0x18);
At<u32>(loc210, 0xD10) = v939;
u32 m952;
u64 l108 = 0x20;
u64 l109 = 0x2C;
for (;;) {
u64 t689 = (u64)(v931 + l108);
u64 t690 = (u64)((u64)(u64)((loc210 + 0xD10)) + l108);
u64 v943 = At<u64>((void*)t689, 0x0);
u64 v944 = At<u64>((void*)t689, 0x8);
At<u64>((void*)t690, 0x0) = v943;
At<u64>((void*)t690, 0x8) = v944;
u64 t691 = (u64)((u8*)v931) + (l109 << 3);
u64 v945 = At<u64>((void*)t691, 0x0);
u64 t692 = (u64)((loc210 + 0xD10)) + (l109 << 3);
At<u64>((void*)t692, 0x0) = v945;
u32 v946 = (u32)At<u16>((void*)v931, 0x1C);
if ((u64)((u64)l109 - 0x2B) < (u64)v946) {
u64 nl108 = (u64)((u64)l108 + 0x10);
u64 nl109 = (u64)((u64)l109 + 0x1);
l108 = nl108;
l109 = nl109;
continue;
} else {
m952 = v946;
break;
}
}
u32 v947 = (u32)At<u16>((void*)v931, 0x1E);
if (v947 != 0) {
m958 = v947;
m957 = v939;
m956 = m952;
m959 = v940;
m960 = v941;
m955 = v942;
goto tail46;
}
if (!((u32)(v939 + 0x2u) != 0)) {
u32 v948 = At<u32>((void*)v918, 0x1C);
At<u32>(loc210, 0xD10) = v948;
}
m969 = m952;
m977 = m937;
m978 = v940;
m979 = v941;
m968 = v942;
goto tail48;
}
tail46:;
{
u32 t693 = (u32)(0x14u - m958);
u64 l110 = (u64)t693;
for (;;) {
u64 t694 = (u64)((u64)((u64)v931 + 0x20) + ((u64)(u32)(u32)l110 << 4));
u64 v949 = At<u64>((void*)t694, 0x0);
u64 v950 = At<u64>((void*)t694, 0x8);
u64 t695 = (u64)((u64)(u64)((loc210 + 0xD30)) + ((u64)(u32)(u32)l110 << 4));
At<u64>((void*)t695, 0x0) = v949;
At<u64>((void*)t695, 0x8) = v950;
u64 t696 = (u64)((u8*)v931 + 0x160) + ((u64)(u32)(u32)l110 << 3);
u64 v951 = At<u64>((void*)t696, 0x0);
u64 t697 = (u64)((loc210 + 0xE70)) + ((u64)(u32)(u32)l110 << 3);
At<u64>((void*)t697, 0x0) = v951;
u32 t698 = (u32)((u32)l110 + 0x1u);
if (t698 != 0x14u) {
l110 = (u64)t698;
continue;
} else {
break;
}
}
u32 v952 = (u32)At<u16>((void*)v931, 0x1E);
At<u16>(loc210, 0xD2E) = (u16)v952;
u64 v953 = At<u64>(loc0, 0x108);
if (!((u32)(m957 + 0x2u) != 0)) {
u32 v954 = At<u32>((void*)v918, 0x1C);
At<u32>(loc210, 0xD10) = v954;
}
m969 = m956;
m977 = v953;
m978 = m959;
m979 = m960;
m968 = m955;
}
tail48:;
m984 = m969;
m987 = m977;
m988 = m978;
m989 = m979;
m983 = m968;
goto tail49;
}
tail45:;
{
u32 v955 = At<u32>((void*)v918, 0x1C);
At<u32>(loc210, 0xD10) = v955;
m984 = 0x0;
m987 = m980;
m988 = 0x0;
m989 = 0x0;
m983 = 0x0;
}
tail49:;
u64 v956 = At<u64>((void*)v918, 0x8);
u64 v957 = At<u64>((void*)v918, 0x10);
u32 v958 = At<u32>((void*)v918, 0x18);
u64 t699 = (u64)((u64)(u64)((loc210 + 0xD10)) + ((u64)(u32)m984 << 4));
u64 v959 = At<u64>(loc0, 0x208);
u64 t700 = (u64)(v956 | m988);
u64 t701 = (u64)(v957 | m989);
At<u64>(loc210, 0xD18) = t700;
u64 t702 = (u64)((u64)(u64)((loc210 + 0xD10)) + ((u64)(u32)m984 << 3));
At<u64>(loc210, 0xD20) = t701;
At<u64>((void*)t699, 0x20) = v956;
At<u64>((void*)t699, 0x28) = v957;
u32 t703 = (u32)(v958 | m983);
At<u64>((void*)t702, 0x160) = v918;
u32 t704 = (u32)(m984 + 0x1u);
At<u32>(loc210, 0xD28) = t703;
At<u16>(loc210, 0xD2C) = (u16)t704;
Fn_Init5590C(v959, 0x1, a1, (loc210 + 0x138), (loc210 + 0xD10), m987, v918);
At<u8>(loc210, 0x945) = 0x0;
At<u16>(loc210, 0x975) = 0xFFFF;
At<u16>(loc210, 0x9E0) = 0xFF0F;
At<u64>(loc210, 0xA3C) = 0x3F800000;
u32 v960 = At<u32>(G_7101825398, 0);
At<u64>(loc210, 0x954) = 0x0;
At<u64>(loc210, 0x95C) = 0x0;
At<u64>(loc210, 0x964) = 0x0;
At<u64>(loc210, 0x96C) = 0x0;
At<u8>(loc210, 0x974) = 0x0;
At<u8>(loc210, 0x977) = 0x0;
At<u32>(loc210, 0x9E4) = 0x0;
At<u32>(loc210, 0xA28) = 0x1;
At<u64>(loc210, 0xA2C) = v873;
At<u64>(loc210, 0xA34) = v874;
At<u32>(loc210, 0xA4C) = 0x0;
At<u32>(loc210, 0xA44) = v960;
u32 v961 = At<u32>(G_710182EFB0, 0);
At<u32>(loc210, 0x950) = 0x1;
At<u32>(loc210, 0xA48) = v961;
At<u64>(loc210, 0x948) = 0x400000001;
u64 v962 = At<u64>(G_71018238A0, 0);
f32 v963 = At<f32>((void*)m987, 0x130);
u64 v964 = At<u64>((void*)v962, 0x0);
u64 v965 = At<u64>((void*)v962, 0x8);
At<u64>(loc210, 0x980) = 0x0;
At<u64>(loc210, 0x988) = 0x1;
At<u32>(loc210, 0x998) = 0x0;
At<u32>(loc210, 0x97C) = 0x1;
At<u8>(loc210, 0x944) = 0x0;
At<f32>(loc210, 0xA50) = v963;
At<u64>(loc210, 0x99C) = v964;
At<u64>(loc210, 0x9A4) = v965;
At<u64>(loc210, 0x990) = 0x100000000;
At<u32>(loc210, 0x9AC) = 0xFFFFFFFF;
At<u32>(loc210, 0x978) = 0xFFFFFFFF;
At<u32>(loc210, 0x940) = 0x800B;
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0x940));
At<u32>(loc210, 0xD10) = 0xFFFFFFFE;
Fn_memset((u64)(u64)(loc210 + 0xD18), 0x0, 0x1F8);
u64 v966 = At<u64>(loc210, 0x150);
u32 m1007;
u32 m1017;
u64 m1004;
u64 m1014;
u64 m1010;
u64 m1019;
u32 m1011;
u32 m1020;
u32 m1005;
u32 m1015;
u64 m1009;
u64 m1018;
if (v966 == 0) {
m1007 = 0xFFFFFFFE;
m1004 = 0x0;
m1010 = 0x0;
m1011 = 0x0;
m1005 = 0x0;
m1009 = m987;
goto tail50;
}
{
u32 v967 = (u32)At<u16>((void*)v966, 0x1C);
u32 m999;
u64 m997;
u64 m1000;
u32 m1001;
u32 m998;
if (!(v967 == 0)) {
goto tail51;
}
{
u32 v968 = (u32)At<u16>((void*)v966, 0x1E);
if (v968 != 0) {
goto tail51;
}
m999 = 0xFFFFFFFE;
m997 = 0x0;
m1000 = 0x0;
m1001 = 0x0;
m998 = 0x0;
goto tail52;
}
tail51:;
{
u32 v969 = At<u32>((void*)v966, 0x0);
At<u32>(loc210, 0xD10) = v969;
u32 v970 = At<u32>((void*)v966, 0x18);
u64 v971 = At<u64>((void*)v966, 0x8);
u64 v972 = At<u64>((void*)v966, 0x10);
At<u64>(loc210, 0xD18) = v971;
At<u64>(loc210, 0xD20) = v972;
At<u32>(loc210, 0xD28) = v970;
u32 m992;
if (v967 == 0) {
m992 = v967;
} else {
u32 m990;
u64 l111 = 0x20;
u64 l112 = 0x2C;
for (;;) {
u64 t705 = (u64)(v966 + l111);
u64 t706 = (u64)((u64)(u64)((loc210 + 0xD10)) + l111);
u64 v973 = At<u64>((void*)t705, 0x0);
u64 v974 = At<u64>((void*)t705, 0x8);
At<u64>((void*)t706, 0x0) = v973;
At<u64>((void*)t706, 0x8) = v974;
u64 t707 = (u64)((u8*)v966) + (l112 << 3);
u64 v975 = At<u64>((void*)t707, 0x0);
u64 t708 = (u64)((loc210 + 0xD10)) + (l112 << 3);
At<u64>((void*)t708, 0x0) = v975;
u32 v976 = (u32)At<u16>((void*)v966, 0x1C);
if ((u64)((u64)l112 - 0x2B) < (u64)v976) {
u64 nl111 = (u64)((u64)l111 + 0x10);
u64 nl112 = (u64)((u64)l112 + 0x1);
l111 = nl111;
l112 = nl112;
continue;
} else {
m990 = v976;
break;
}
}
At<u16>(loc210, 0xD2C) = (u16)m990;
m992 = m990;
}
u32 v977 = (u32)At<u16>((void*)v966, 0x1E);
if (v977 != 0) {
u32 t709 = (u32)(0x14u - v977);
u64 l113 = (u64)t709;
for (;;) {
u64 t710 = (u64)((u64)((u64)v966 + 0x20) + ((u64)(u32)(u32)l113 << 4));
u64 v978 = At<u64>((void*)t710, 0x0);
u64 v979 = At<u64>((void*)t710, 0x8);
u64 t711 = (u64)((u64)(u64)((loc210 + 0xD30)) + ((u64)(u32)(u32)l113 << 4));
At<u64>((void*)t711, 0x0) = v978;
At<u64>((void*)t711, 0x8) = v979;
u64 t712 = (u64)((u8*)v966 + 0x160) + ((u64)(u32)(u32)l113 << 3);
u64 v980 = At<u64>((void*)t712, 0x0);
u64 t713 = (u64)((loc210 + 0xE70)) + ((u64)(u32)(u32)l113 << 3);
At<u64>((void*)t713, 0x0) = v980;
u32 t714 = (u32)((u32)l113 + 0x1u);
if (t714 != 0x14u) {
l113 = (u64)t714;
continue;
} else {
break;
}
}
u32 v981 = (u32)At<u16>((void*)v966, 0x1E);
At<u16>(loc210, 0xD2E) = (u16)v981;
u64 v982 = At<u64>(loc0, 0x108);
m1007 = v969;
m1004 = v971;
m1010 = v972;
m1011 = v970;
m1005 = m992;
m1009 = v982;
goto tail50;
}
m999 = v969;
m997 = v971;
m1000 = v972;
m1001 = v970;
m998 = m992;
}
tail52:;
m1017 = m999;
m1014 = m997;
m1019 = m1000;
m1020 = m1001;
m1015 = m998;
m1018 = m987;
goto tail53;
}
tail50:;
{
m1017 = m1007;
m1014 = m1004;
m1019 = m1010;
m1020 = m1011;
m1015 = m1005;
m1018 = m1009;
}
tail53:;
u64 v983 = At<u64>(loc0, 0x208);
u64 v984 = At<u64>((void*)v983, 0x168);
if (!(v984 == 0)) {
if (!((u32)(m1017 + 0x2u) != 0)) {
u32 v985 = At<u32>((void*)v984, 0x1C);
At<u32>(loc210, 0xD10) = v985;
}
u64 v986 = At<u64>((void*)v984, 0x8);
u64 v987 = At<u64>((void*)v984, 0x10);
u64 t715 = (u64)(v986 | m1014);
u32 v988 = At<u32>((void*)v984, 0x18);
u64 t716 = (u64)(v987 | m1019);
At<u64>(loc210, 0xD18) = t715;
At<u64>(loc210, 0xD20) = t716;
u32 t717 = (u32)(v988 | m1020);
u64 t718 = (u64)((u64)(u64)((loc210 + 0xD10)) + ((u64)(u32)m1015 << 4));
At<u32>(loc210, 0xD28) = t717;
u64 v989 = At<u64>((void*)v984, 0x8);
u64 v990 = At<u64>((void*)v984, 0x10);
At<u64>((void*)t718, 0x20) = v989;
At<u64>((void*)t718, 0x28) = v990;
u64 t719 = (u64)((u64)(u64)((loc210 + 0xD10)) + ((u64)(u32)m1015 << 3));
At<u64>((void*)t719, 0x160) = v984;
u32 t720 = (u32)(m1015 + 0x1u);
At<u16>(loc210, 0xD2C) = (u16)t720;
}
u64 v991 = At<u64>(loc0, 0x208);
Fn_Init5478C(v991, 0x0, a1, (loc210 + 0x138), (loc210 + 0xD10), m1018);
Fn_Init5478C(v991, 0x1, a1, (loc210 + 0x138), (loc210 + 0xD10), m1018);
m1033 = v991;
m1034 = m1018;
}
At<u8>(loc210, 0xD15) = 0x0;
At<u16>(loc210, 0xD45) = 0xFFFF;
At<u64>(loc210, 0xD18) = 0x400000001;
At<u64>(loc210, 0xD48) = 0x1FFFFFFFF;
At<u64>(loc210, 0xD30) = 0x0;
At<u64>(loc210, 0xD38) = 0x0;
At<u64>(loc210, 0xD3D) = 0x0;
At<u8>(loc210, 0xD47) = 0x0;
At<u64>(loc210, 0xD50) = 0x0;
At<u64>(loc210, 0xD58) = 0x1;
At<u64>(loc210, 0xD60) = 0x100000000;
u64 v992 = At<u64>(G_71018238A0, 0);
u64 v993 = At<u64>((void*)v992, 0x0);
u64 v994 = At<u64>((void*)v992, 0x8);
At<u32>(loc210, 0xDF8) = 0x1;
At<u32>(loc210, 0xD20) = 0x1;
At<u32>(loc210, 0xD68) = 0x0;
At<u32>(loc210, 0xDB4) = 0x0;
At<u64>(loc210, 0xD24) = 0x0;
At<u32>(loc210, 0xD2C) = 0x0;
At<u32>(loc210, 0xD10) = 0x1002;
At<u8>(loc210, 0xD14) = 0x0;
At<u64>(loc210, 0xD6C) = v993;
At<u64>(loc210, 0xD74) = v994;
At<u32>(loc210, 0xD7C) = 0xFFFFFFFF;
At<u16>(loc210, 0xDB0) = 0xFF0F;
u64 v995 = At<u64>(G_71013C2D30, 0);
u64 v996 = At<u64>(G_71013C2D38, 0);
At<u64>(loc210, 0xE04) = v996;
u32 v997 = At<u32>(G_7101825398, 0);
At<u64>(loc210, 0xDFC) = v995;
At<u64>(loc210, 0xE0C) = 0x3F800000;
At<u32>(loc210, 0xE14) = v997;
u32 v998 = At<u32>(G_710182EFB0, 0);
At<u32>(loc210, 0xE18) = v998;
At<u64>(loc210, 0xE1C) = 0x3F80000000000000;
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0xD10));
u32 v999 = At<u32>((void*)m1033, 0x978);
At<u64>(loc0, 0x8) = m1033;
At<u32>(loc0, 0x0) = 0x30;
At<u32>(loc0, 0x10) = v999;
Fn_Init53774(m1033, a1, (loc210 + 0x138), m1034, (u8*)m1033 + 0x178, (u8*)m1033 + 0x728, (u8*)m1033 + 0x790, 0x60, (u64)At<u32>(loc0, 0x0), (u64)At<u64>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
u32 v1000 = At<u32>((void*)m1033, 0x978);
u32 v1001 = At<u32>((void*)m1033, 0x988);
At<void*>(loc0, 0x10) = (u8*)m1033 + 0x70;
At<u64>(loc0, 0x0) = m1033;
At<u32>(loc0, 0x18) = v1001;
At<u32>(loc0, 0x8) = v1000;
Fn_Init53B90(m1033, a1, (loc210 + 0x138), m1034, (u8*)m1033 + 0x178, (u8*)m1033 + 0x728, (u8*)m1033 + 0x790, 0x60, (u64)At<u64>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<void*>(loc0, 0x10), (u64)At<u32>(loc0, 0x18));
u32 v1002 = At<u32>((void*)m1033, 0x998);
At<void*>(loc0, 0x8) = (u8*)m1033 + 0xE0;
At<u32>(loc0, 0x0) = 0x18;
At<u32>(loc0, 0x10) = v1002;
Fn_Init53774(m1033, a1, (loc210 + 0x138), m1034, (u8*)m1033 + 0x178, (u8*)m1033 + 0x858, (u8*)m1033 + 0x8C0, 0x0, (u64)At<u32>(loc0, 0x0), (u64)At<void*>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
u32 v1003 = At<u32>((void*)m1033, 0x998);
At<u8>(loc210, 0x9A0) = 0x0;
At<u32>(loc0, 0x18) = 0x0;
At<void*>(loc0, 0x10) = (loc210 + 0x940);
At<u32>(loc0, 0x8) = v1003;
At<void*>(loc0, 0x0) = (u8*)m1033 + 0xE0;
Fn_Init53B90(m1033, a1, (loc210 + 0x138), m1034, (u8*)m1033 + 0x178, (u8*)m1033 + 0x7C0, (u8*)m1033 + 0x828, 0x24, (u64)At<void*>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<void*>(loc0, 0x10), (u64)At<u32>(loc0, 0x18));
Fn_Init56398(m1033, a1, (loc210 + 0x138), m1034, 0x0);
u64 v1004 = At<u64>(loc0, 0xC0);
Fn_DrawPassItems(v1004, a1, (loc210 + 0x138), m1034, 0x0);
Fn_RenderDrawContext_ApplyStates(a1, (loc210 + 0x0));
u64 v1005 = At<u64>(a1, 0x978);
u64 v1006 = At<u64>(G_7101823830, 0);
u64 v1007 = At<u64>((void*)v1006, 0x0);
Floats4f r127 = ((Floats4f (*)(void*, u64))v1007)((u8*)v1005 + 0x28, 0x12);
u64 v1008 = At<u64>(loc0, 0xB0);
f32 m1035;
f32 m1036;
f32 m1037;
f32 m1038;
if ((u32)v1008 == 0) {
m1035 = r127.f0;
m1036 = r127.f1;
m1037 = r127.f2;
m1038 = r127.f3;
} else {
u64 v1009 = At<u64>(loc0, 0x88);
u64 t721 = (u64)(s32)(u32)v1008;
Fn_memcpy((u64)(u64)(loc210 + 0xD10), (u64)(u64)(loc210 + 0x114), v1009);
u64 v1010 = At<u64>(loc0, 0x90);
u64 t722 = (u64)(t721 << 3);
Floats4f r129 = Fn_memcpy(v1010, (u64)(u64)(loc210 + 0xD10), t722);
m1035 = r129.f0;
m1036 = r129.f1;
m1037 = r129.f2;
m1038 = r129.f3;
}
u32 v1011 = (u32)At<u16>(a1, 0xCB8);
At<u32>(a1, 0xCD4) = (u32)v1008;
u32 t723 = (u32)(v1011 | 0x100u);
At<u16>(a1, 0xCB8) = (u16)t723;
u32 v1012 = At<u32>(loc0, 0xBC);
At<u32>(loc210, 0x4EC) = v1012;
u32 v1013 = At<u32>(loc0, 0xB8);
At<u32>(loc210, 0x4F0) = v1013;
Fn_7100130930((loc210 + 0x138), m1035, m1036, m1037, m1038);
}
