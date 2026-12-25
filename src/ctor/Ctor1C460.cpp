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

extern const u64 G_71013C2D30 __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_7101826934[] __asm__("g_7101826934") __attribute__((aligned(4)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern ENGINE_API u8 G_710182EF8C[] __asm__("g_710182EF8C") __attribute__((aligned(4)));
extern u8 G_710182EF90[] __asm__("g_710182EF90");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_710182F000[] __asm__("g_710182F000");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u64, u64, f32, f32, f32, f32) __asm__("Fn_710000E460");
void Fn_710000F510(u64, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("Fn_710000F510");
u32 Fn_7100015BC8() __asm__("Fn_7100015BC8");
Floats4f Fn_710001D650(void*, u64, u64, f32) __asm__("Fn_710001D650");
Floats4f Fn_710001D800(void*, u64, u64, u64) __asm__("Fn_710001D800");
void Fn_710001E270(u64, void*, void*, u64, u64, u64, u64) __asm__("Fn_710001E270");
u64 Fn_7100022D70(void*) __asm__("Fn_7100022D70");
void Fn_7100022E40(void*, void*) __asm__("Fn_7100022E40");
Pair2 Fn_710002302C(u64, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_710002302C");
u64 Fn_7100DA2234(void*) __asm__("Fn_7100DA2234");
u64 Fn_AssetRef_Get(void*, f32, f32, f32, f32) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_DelegateList4_Invoke(u64, u64, u64, u64, void*, f32, f32, f32, f32) __asm__("_ZN13DelegateList46InvokeEPvS0_jS0_");
Floats4f Fn_Init15DD4(void*, void*) __asm__("_Z9Init15DD4P8Obj15DD4Ph");
f32 Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_RenderDrawContext_SetStates(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
Pair2 Fn___cxa_guard_acquire(void*, u64, u64, u64, u64, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*, u64, u64, u64, u64, u64) __asm__("__cxa_guard_release");
Floats4f Fn_memcpy(u64, u64, u64, u64, u64, u64) __asm__("memcpy");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj1C460 {
u8 mPad0[0x40];
u8 mUnk40;  // 0x40
u8 mPad41[0x17];
u64 mUnk58;  // 0x58
};

u64 Fn_710001C460(Obj1C460* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_710001C460");

// 0x710001C460
u64 Fn_710001C460(Obj1C460* self, u8* a1, u8* a2, u8* a3) {
alignas(16) u8 frame[0xA70];
u32 v0 = (u32)self->mUnk40;
u64 v1 = self->mUnk58;
u64 m779;
if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
m779 = (u64)(u64)self;  // cold
} else {
u64 v2 = (u64)(s8)At<u8>(a1, 0xC);
u64 t0 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
u64 t1 = (u64)(t0 + 0x10ull);
u32 v3 = (u32)At<u8>(a2, 0x514);
u64 t2 = (u64)((v3 == 0x0u) ? (u64)((u64)self + 0x8) : (u64)((u64)a2 + 0x4E4));
Fn_memcpy((u64)(u64)(frame + 0x240), t2, 0x30, 0x0, 0x0, 0x0);
Fn_ViewTransforms_SetView(t1, (frame + 0x240));
u32 v4 = (u32)At<u8>(a3, 0x2);
u32 m6;
u32 m5;
f32 m0;
if (v4 != 0) {
f32 t3 = (f32)(u32)v4;  // cold
f32 v5 = At<f32>(G_7101826934, 0);  // cold
u32 v6 = (u32)At<u8>(a3, 0x1);  // cold
At<u8>(frame, 0x488) = (u8)v6;  // cold
u32 v7 = (u32)At<u8>(a3, 0x0);  // cold
f32 t4 = v5 * t3;  // cold
f32 t5 = 1.0f - t4;  // cold
f32 t6 = (t5 < 0.0f) ? 0.0f : t5;  // cold
f32 t7 = __builtin_elementwise_fma(t6, -2.0f, 2.0f);  // cold
f32 t8 = t6 + t6;  // cold
f32 t9 = (t6 < 0.5f) ? t8 : 1.0f;  // cold
f32 t10 = (t6 < 0.5f) ? 1.0f : t7;  // cold
At<f32>(frame, 0x48C) = t9;  // cold
m6 = v7;  // cold
m5 = 0x2;  // cold
m0 = t10;  // cold
} else {
u32 v8 = (u32)At<u8>(a3, 0x1);
m6 = v8;
m5 = 0x1;
m0 = 1.0f;
}
At<u8>(frame, 0x480) = (u8)m6;
At<u32>(frame, 0x47C) = m5;
u64 t11 = (u64)((u64)(u64)((frame + 0x480)) + ((u64)(u32)m5 << 3));
At<void*>(frame, 0xE8) = (u8*)self + 0x1A8;
At<void*>(frame, 0xC8) = (u8*)v1 + 0x60;
At<void*>(frame, 0xD0) = (u8*)self + 0x68;
At<f32>(frame, 0x484) = m0;
At<void*>(frame, 0x60) = a1;
At<void*>(frame, 0x48) = a3;
At<void*>(frame, 0xF0) = self;
At<void*>(frame, 0x38) = (u8*)self + 0x98;
At<u64>(frame, 0x40) = t11;
At<void*>(frame, 0x98) = (frame + 0x828);
At<void*>(frame, 0xA0) = (frame + 0x4A0);
At<void*>(frame, 0xD8) = (frame + 0x270);
At<void*>(frame, 0xA08) = (frame + 0x288);
At<void*>(frame, 0x30) = (u8*)a2 + 0x4A8;
At<void*>(frame, 0xE0) = (frame + 0x7F8);
At<void*>(frame, 0x110) = (frame + 0x810);
At<void*>(frame, 0xF8) = (frame + 0x950);
At<void*>(frame, 0x108) = (frame + 0x3C8);
At<void*>(frame, 0x78) = (u8*)a1 + 0x840;
At<void*>(frame, 0xB0) = (u8*)a1 + 0x658;
At<void*>(frame, 0xB8) = (u8*)a1 + 0x83C;
At<void*>(frame, 0xA8) = (u8*)a1 + 0x6B0;
At<void*>(frame, 0x18) = (frame + 0x468);
At<void*>(frame, 0x20) = (frame + 0x9F0);
At<void*>(frame, 0x80) = (frame + 0x830);
At<void*>(frame, 0x88) = (frame + 0x800);
At<void*>(frame, 0x50) = (frame + 0x2A0);
At<void*>(frame, 0x58) = (frame + 0x3D0);
At<void*>(frame, 0x10) = (frame + 0x290);
At<void*>(frame, 0x28) = (frame + 0x120);
At<void*>(frame, 0x68) = a2;
At<u64>(frame, 0x70) = v1;
u64 m746;
f32 l0 = m0;
u64 l1 = (u64)(u64)(frame + 0x480);
u64 l2 = (u64)(u64)a2;
u64 l3 = (u64)(u64)a1;
u64 l4 = (u64)(u64)a3;
u64 l5 = v1;
u64 l6 = (u64)(u64)(frame + 0x3C8);
u64 l7 = (u64)(u64)self;
for (;;) {
Floats4f r2 = Fn_710001D650((frame + 0x240), l3, l2, l0);
u64 xj2_0 = JUNK_X(0);
f32 v9 = At<f32>((void*)l1, 0x4);
u64 m10;
if (v9 < 1.0f) {
u32 v10 = (u32)At<u8>((void*)l2, 0x4E2);  // cold
u64 m7;  // cold
if (v10 != 0) {  // cold
m7 = xj2_0;  // cold
} else {
u64 r3 = Fn_7100DA2234((frame + 0x240));  // cold
m7 = r3;  // cold
}
m10 = m7;  // cold
} else {
m10 = xj2_0;
}
u32 v11 = At<u32>(frame, 0x47C);
At<u8>(frame, 0x238) = 0x0;
u64 m41;
f32 m37;
f32 m38;
f32 m39;
f32 m40;
if ((s32)v11 >= (s32)0x2u) {
u32 v12 = (u32)At<u8>((void*)l1, 0x0);
u32 v13 = (u32)At<u8>((void*)l4, 0x0);
u64 m33;
f32 m29;
f32 m30;
f32 m31;
f32 m32;
if (v12 != v13) {
m33 = m10;
m29 = v9;
m30 = r2.f1;
m31 = r2.f2;
m32 = r2.f3;
} else {
At<u16>(frame, 0x7F4) = 0x2;
u64 v14 = At<u64>(G_71018238A0, 0);
u64 v15 = At<u64>(frame, 0x28);
At<u64>(frame, 0x7F8) = 0x400000001;
At<u64>(frame, 0x840) = 0x100000000;
At<u16>(frame, 0x825) = 0xFFFF;
At<u32>(frame, 0x85C) = 0xFFFFFFFF;
u64 v16 = At<u64>((void*)v14, 0x0);
u64 v17 = At<u64>((void*)v14, 0x8);
At<u64>(frame, 0x828) = 0x1FFFFFFFF;
At<u16>(frame, 0x890) = 0xFF0F;
At<u64>(frame, 0x810) = 0x0;
At<u64>(frame, 0x818) = 0x0;
At<u64>(frame, 0x81D) = 0x0;
At<u8>(frame, 0x827) = 0x0;
At<u64>(frame, 0x830) = 0x0;
At<u64>(frame, 0x854) = v17;
At<u64>(frame, 0x84C) = v16;
u64 v18 = G_71013C2D30;
u64 v19 = G_71013C2D38;
At<u64>(frame, 0x838) = 0x1;
At<u32>(frame, 0x848) = 0x0;
At<u32>(frame, 0x894) = 0x0;
At<u32>(frame, 0x8D8) = 0x1;
At<u64>(frame, 0x8EC) = 0x3F800000;
At<u64>(frame, 0x804) = 0x3F800000;
At<u32>(frame, 0x800) = 0x1;
At<u32>(frame, 0x80C) = 0x0;
At<u8>(frame, 0x238) = 0x1;
At<u64>(frame, 0x8DC) = v18;
u32 v20 = At<u32>(G_7101825398, 0);
At<u64>(frame, 0x8E4) = v19;
At<u64>(frame, 0x118) = l3;
At<u32>(frame, 0x8F4) = v20;
u32 v21 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x8F8) = v21;
At<u64>(frame, 0x8FC) = 0x3F80000000000000;
At<u32>(frame, 0x7F0) = 0x1000;
Fn_memcpy(v15, (u64)((u64)l3 + 0x9B0), 0x38, 0x0, 0x0, 0x0);
u32 v22 = At<u32>((void*)l3, 0x9E8);
At<u32>(frame, 0x158) = v22;
u64 v23 = (u64)(s32)At<u32>((void*)l3, 0x9EC);
At<u32>(frame, 0x15C) = (u32)v23;
if ((u32)v23 != 0) {
u64 t12 = (u64)(v23 + (v23 << 1));  // cold
u64 t13 = (u64)(t12 << 4);  // cold
Fn_memcpy((u64)(u64)(frame + 0x160), (u64)((u64)l3 + 0x9F0), t13, 0x0, 0x0, 0x0);  // cold
}
u32 v24 = (u32)At<u16>((void*)l3, 0xA50);
At<u16>(frame, 0x1C0) = (u16)v24;
u64 v25 = (u64)(s32)At<u32>((void*)l3, 0xA54);
At<u32>(frame, 0x1C4) = (u32)v25;
if ((u32)v25 != 0) {
u64 t14 = (u64)(v25 << 4);  // cold
Fn_memcpy((u64)(u64)(frame + 0x1C8), (u64)((u64)l3 + 0xA58), t14, 0x0, 0x0, 0x0);  // cold
}
Floats4f r7 = Fn_memcpy((u64)(u64)(frame + 0x208), (u64)((u64)l3 + 0xA98), 0x2C, 0x0, 0x0, 0x0);
f32 r8 = Fn_RenderDrawContext_ApplyStates(l3, (frame + 0x7F0));
u64 xj8_0 = JUNK_X(0);
m33 = xj8_0;
m29 = r8;
m30 = r7.f1;
m31 = r7.f2;
m32 = r7.f3;
}
m41 = m33;
m37 = m29;
m38 = m30;
m39 = m31;
m40 = m32;
} else {
m41 = m10;
m37 = v9;
m38 = r2.f1;
m39 = r2.f2;
m40 = r2.f3;
}
u64 v26 = At<u64>((void*)l7, 0xC8);
if (!(v26 == 0)) {
u64 v27 = At<u64>((void*)v26, 0x8);
if (!(v27 == 0)) {
u32 v28 = At<u32>(frame, 0x268);
if (!((u32)(v28 + 0x2u) != 0)) {
u32 v29 = At<u32>((void*)l7, 0xB4);
At<u32>(frame, 0x268) = v29;
}
u32 v30 = (u32)At<u16>(frame, 0x284);
u64 v31 = At<u64>(frame, 0xA08);
u64 t15 = (u64)(v31 + ((u64)v30 << 4));
u64 v32 = At<u64>((void*)l7, 0xA0);
u64 v33 = At<u64>((void*)l7, 0xA8);
u64 v34 = At<u64>(frame, 0x270);
u64 v35 = At<u64>(frame, 0x278);
u64 t16 = (u64)(v34 | v32);
At<u64>(frame, 0x270) = t16;
At<u64>((void*)t15, 0x0) = v32;
At<u64>((void*)t15, 0x8) = v33;
u64 t17 = (u64)(v35 | v33);
u32 v36 = At<u32>((void*)l7, 0xB0);
u64 v37 = At<u64>(frame, 0x38);
At<u64>(frame, 0x278) = t17;
u32 v38 = At<u32>(frame, 0x280);
u64 t18 = (u64)((u8*)l6) + ((u64)v30 << 3);
At<u64>((void*)t18, 0x0) = v37;
u32 t19 = (u32)(v30 + 0x1u);
u32 t20 = (u32)(v38 | v36);
At<u16>(frame, 0x284) = (u16)t19;
At<u32>(frame, 0x280) = t20;
}
}
u32 v39 = At<u32>(frame, 0x284);
At<u64>(frame, 0x90) = l1;
At<u32>(frame, 0x468) = v39;
u64 v40 = At<u64>((void*)l2, 0x0);
u64 v41 = At<u64>((void*)l5, 0x18);
u32 v42 = At<u32>((void*)v40, 0x3B0);
u32 v43 = At<u32>((void*)v40, 0x3B4);
u64 t21 = (u64)((v43 == 0x1u) ? 0x3ull : 0x0ull + 1);
u64 t22 = (u64)((v42 == 0x2u) ? 0x4ull : t21);
u32 v44 = (u32)At<u8>((void*)l1, 0x0);
u64 t23 = (u64)(v41 + (u64)(u64)(u32)v44 * (u64)(u64)(u32)0x60u);
u64 t24 = (u64)&((Stride<16>*)(t23))[t22];
u64 v45 = At<u64>((void*)t24, 0x8);
u64 m712;
f32 m696;
f32 m697;
f32 m698;
f32 m699;
u64 m713;
u64 m714;
u64 m716;
u64 m717;
u64 m719;
u64 m700;
if (v45 == 0) {
m712 = JUNK_X(2);  // cold
m696 = m37;  // cold
m697 = m38;  // cold
m698 = m39;  // cold
m699 = m40;  // cold
m713 = l2;  // cold
m714 = l3;  // cold
m716 = l5;  // cold
m717 = l6;  // cold
m719 = l7;  // cold
m700 = m41;  // cold
} else {
u64 v46 = At<u64>((void*)t24, 0x0);
u64 t25 = (u64)(v46 + (v45 << 1));
At<u64>(frame, 0x100) = t25;
u64 m685;
f32 m669;
f32 m670;
f32 m671;
f32 m672;
u64 m686;
u64 m687;
u64 m689;
u64 m690;
u64 m692;
u64 m673;
u64 l8 = m41;
u64 l9 = l2;
u64 l10 = l3;
u64 l11 = l5;
u64 l12 = l6;
u64 l13 = l7;
u64 l14 = v46;
for (;;) {
u64 v47 = At<u64>((void*)l13, 0xD8);
u32 m59;
if (v47 == 0) {
goto tail0;  // cold
}
{
u64 v48 = At<u64>((void*)v47, 0x20);
if (v48 == 0) {
goto tail0;  // cold
}
u32 v49 = At<u32>((void*)v48, 0x0);
m59 = v49;
goto tail1;
}
tail0:;
{
m59 = 0xFFFFFFFF;
}
tail1:;
u64 v50 = At<u64>((void*)l9, 0x0);
u32 v51 = (u32)At<u16>((void*)l14, 0x0);
u64 v52 = At<u64>((void*)l11, 0x8);
u64 t26 = (u64)(v52 + ((u64)v51 << 4));
u64 v53 = At<u64>((void*)v50, 0x28);
u32 v54 = At<u32>((void*)t26, 0xC);
u32 v55 = (u32)At<u8>((void*)v53, 0x12C);
u64 m646;
u64 m659;
u64 m660;
u64 m662;
u64 m663;
u64 m665;
u64 m658;
f32 m642;
f32 m643;
f32 m644;
f32 m645;
if (((v55 >> 0) & 1) != 0) {
goto tail2;
}
{
u32 v56 = At<u32>((void*)v53, 0x124);
if (!((u32)(v56 & (u32)~v54) != 0)) {
goto tail2;
}
m646 = l8;
m659 = l9;
m660 = l10;
m662 = l11;
m663 = l12;
m665 = l13;
m658 = JUNK_X(2);
m642 = JUNK_S(0);
m643 = JUNK_S(1);
m644 = JUNK_S(2);
m645 = JUNK_S(3);
goto tail3;
}
tail2:;
{
u64 m619;
u64 m632;
u64 m633;
u64 m635;
u64 m636;
u64 m638;
u64 m631;
f32 m615;
f32 m616;
f32 m617;
f32 m618;
if (!(((v55 >> 1) & 1) == 0)) {
goto tail4;
}
{
u32 v57 = At<u32>((void*)v53, 0x128);
if ((u32)(v57 & v54) == 0) {
goto tail4;
}
m619 = l8;
m632 = l9;
m633 = l10;
m635 = l11;
m636 = l12;
m638 = l13;
m631 = JUNK_X(2);
m615 = JUNK_S(0);
m616 = JUNK_S(1);
m617 = JUNK_S(2);
m618 = JUNK_S(3);
goto tail5;
}
tail4:;
{
u64 v58 = At<u64>((void*)l11, 0xC0);
u64 t27 = (u64)((u64)v51 >> 3);
u64 t28 = (u64)(t27 & 0x1FFCull);
u64 t29 = (u64)((u8*)v58) + t28;
u32 v59 = At<u32>((void*)t29, 0x0);
u32 t30 = (u32)(v59 >> (v51 & 31));
u64 m592;
u64 m605;
u64 m606;
u64 m608;
u64 m609;
u64 m611;
u64 m604;
f32 m588;
f32 m589;
f32 m590;
f32 m591;
if (((t30 >> 0) & 1) == 0) {
goto tail6;
}
{
u64 v60 = At<u64>((void*)l11, 0xD0);
u64 t31 = (u64)((u8*)v60) + (u64)v51;
u32 v61 = (u32)At<u8>((void*)t31, 0x0);
u32 t32 = (u32)(m59 >> (v61 & 31));
if (!(((t32 >> 0) & 1) == 0)) {
goto tail6;
}
m592 = l8;
m605 = l9;
m606 = l10;
m608 = l11;
m609 = l12;
m611 = l13;
m604 = JUNK_X(2);
m588 = JUNK_S(0);
m589 = JUNK_S(1);
m590 = JUNK_S(2);
m591 = JUNK_S(3);
goto tail7;
}
tail6:;
{
u32 v62 = (u32)At<u8>((void*)l9, 0x4E2);
Floats4f r9 = Fn_710001D800((frame + 0x240), l11, (u64)v51, (u64)v62);
u64 v63 = At<u64>(frame, 0xE8);
u64 v64 = At<u64>((void*)v63, 0x0);
u64 m565;
u64 m578;
u64 m579;
u64 m581;
u64 m582;
u64 m584;
u64 m577;
f32 m561;
f32 m562;
f32 m563;
f32 m564;
if (!(v64 != 0)) {
goto tail8;
}
{
u64 v65 = At<u64>(frame, 0xE8);
At<u8>(frame, 0x7F0) = 0x0;
Floats4f r10 = Fn_DelegateList4_Invoke(v65, l10, l13, (u64)v51, (frame + 0x7F0), r9.f0, r9.f1, r9.f2, r9.f3);
u64 xj10_0 = JUNK_X(0);
u32 v66 = (u32)At<u8>(frame, 0x7F0);
if (!(v66 != 0)) {
goto tail8;
}
m565 = xj10_0;
m578 = l9;
m579 = l10;
m581 = l11;
m582 = l12;
m584 = l13;
m577 = JUNK_X(2);
m561 = r10.f0;
m562 = r10.f1;
m563 = r10.f2;
m564 = r10.f3;
goto tail9;
}
tail8:;
{
u64 v67 = At<u64>((void*)l11, 0x8);
u64 t33 = (u64)(v67 + ((u64)v51 << 4));
u32 v68 = At<u32>((void*)l13, 0x178);
u32 v69 = At<u32>(frame, 0x284);
u32 v70 = (u32)At<u16>((void*)t33, 0x0);
u32 m78;
if (v68 <= v70) {
goto tail10;  // cold
}
{
u64 v71 = At<u64>((void*)l13, 0x180);
u64 t34 = (u64)(v71 + (u64)(u64)(u32)v70 * (u64)(u64)(u32)0x48u);
u64 v72 = At<u64>((void*)t34, 0x30);
if (v72 == 0) {
goto tail10;  // cold
}
u32 v73 = At<u32>(frame, 0x268);
if (!((u32)(v73 + 0x2u) != 0)) {
u32 v74 = At<u32>((void*)v72, 0x1C);
At<u32>(frame, 0x268) = v74;
}
u64 v75 = At<u64>((void*)v72, 0x8);
u64 v76 = At<u64>((void*)v72, 0x10);
u64 v77 = At<u64>(frame, 0x270);
u64 t35 = (u64)(v77 | v75);
u64 v78 = At<u64>(frame, 0x278);
u64 t36 = (u64)(v78 | v76);
u64 v79 = At<u64>(frame, 0xA08);
At<u64>(frame, 0x270) = t35;
At<u64>(frame, 0x278) = t36;
u32 v80 = At<u32>(frame, 0x280);
u32 v81 = At<u32>((void*)v72, 0x18);
u64 t37 = (u64)(v79 + ((u64)(u16)v69 << 4));
u32 t38 = (u32)(v80 | v81);
At<u32>(frame, 0x280) = t38;
u64 v82 = At<u64>((void*)v72, 0x8);
u64 v83 = At<u64>((void*)v72, 0x10);
At<u64>((void*)t37, 0x0) = v82;
At<u64>((void*)t37, 0x8) = v83;
u64 t39 = (u64)((u64)v69 & 0xFFFFull);
u64 t40 = (u64)((u8*)l12) + (t39 << 3);
At<u64>((void*)t40, 0x0) = v72;
u32 t41 = (u32)(v69 + 0x1u);
At<u16>(frame, 0x284) = (u16)t41;
m78 = t41;
goto tail11;
}
tail10:;
{
m78 = v69;
}
tail11:;
u64 v84 = At<u64>((void*)l13, 0x110);
if (!(v84 == 0)) {
u64 t42 = (u64)(v84 + (u64)(u64)(u32)v51 * (u64)(u64)(u32)0x50u);
u32 v85 = At<u32>(frame, 0x268);
if (!((u32)(v85 + 0x2u) != 0)) {
u32 v86 = At<u32>((void*)t42, 0x1C);
At<u32>(frame, 0x268) = v86;
}
u64 v87 = At<u64>((void*)t42, 0x8);
u64 v88 = At<u64>((void*)t42, 0x10);
u64 v89 = At<u64>(frame, 0x270);
u64 t43 = (u64)(v89 | v87);
u64 v90 = At<u64>(frame, 0x278);
u64 t44 = (u64)(v90 | v88);
u64 v91 = At<u64>(frame, 0xA08);
At<u64>(frame, 0x270) = t43;
At<u64>(frame, 0x278) = t44;
u32 v92 = At<u32>(frame, 0x280);
u32 v93 = At<u32>((void*)t42, 0x18);
u64 t45 = (u64)(v91 + ((u64)(u16)m78 << 4));
u32 t46 = (u32)(v92 | v93);
At<u32>(frame, 0x280) = t46;
u64 v94 = At<u64>((void*)t42, 0x8);
u64 v95 = At<u64>((void*)t42, 0x10);
At<u64>((void*)t45, 0x0) = v94;
At<u64>((void*)t45, 0x8) = v95;
u64 t47 = (u64)((u64)m78 & 0xFFFFull);
u32 t48 = (u32)(m78 + 0x1u);
u64 t49 = (u64)((u8*)l12) + (t47 << 3);
At<u64>((void*)t49, 0x0) = t42;
At<u16>(frame, 0x284) = (u16)t48;
}
u32 v96 = At<u32>((void*)l9, 0x4D8);
At<u32>(frame, 0x490) = v96;
u64 v97 = At<u64>((void*)l9, 0x0);
u32 v98 = At<u32>((void*)v97, 0x3B8);
u32 v99 = At<u32>((void*)l9, 0x4D0);
u32 v100 = At<u32>((void*)l9, 0x4D4);
At<u32>(frame, 0x494) = v98;
u64 v101 = (u64)(s32)At<u32>((void*)l9, 0x4A0);
At<u32>(frame, 0x498) = (u32)v101;
if ((u32)v101 != 0) {
u64 v102 = At<u64>(frame, 0xA0);  // cold
u64 t50 = (u64)(v101 << 4);  // cold
u64 v103 = At<u64>(frame, 0x30);  // cold
Fn_memcpy(v102, v103, t50, 0x0, 0x0, 0x0);  // cold
}
u32 v104 = At<u32>((void*)l9, 0x4C8);
At<u32>(frame, 0x4C8) = v99;
At<u32>(frame, 0x4CC) = v100;
At<u64>(frame, 0x4D0) = 0x0;
At<u8>(frame, 0x5EC) = 0x0;
At<u32>(frame, 0x4C0) = v104;
u32 v105 = At<u32>((void*)t33, 0x4);
u32 v106 = At<u32>((void*)t33, 0x8);
At<u32>(frame, 0x4D0) = v105;
u32 v107 = At<u32>((void*)v97, 0x42C);
u64 v108 = At<u64>((void*)l11, 0x50);
At<u32>(frame, 0x4D4) = v106;
u32 v109 = (u32)At<u16>((void*)t33, 0x0);
At<u32>(frame, 0xC4) = v107;
u64 v110 = At<u64>((void*)v108, 0x0);
u64 v111 = At<u64>((void*)v110, 0x30);
u64 r12 = ((u64 (*)(u64, u64))v111)(v108, (u64)v109);
u32 v112 = (u32)At<u8>((void*)r12, 0x2B);
u64 m421;
u64 m424;
u64 m425;
u64 m427;
u64 m429;
f32 m417;
f32 m418;
f32 m419;
f32 m420;
if (!(v112 == 0)) {
goto tail12;
}
{
u64 v113 = At<u64>((void*)r12, 0x0);
u64 v114 = At<u64>((void*)v113, 0x0);
u64 v115 = At<u64>((void*)v114, 0x10);
u64 r13 = ((u64 (*)(u64))v115)(v113);
u64 v116 = At<u64>(frame, 0xF0);
u64 m114;
if ((((u32)r13 >> 0) & 1) == 0) {
m114 = r13;
} else {
u32 v117 = (u32)At<u8>((void*)r12, 0x20);
u64 m111;
if (v117 == 0) {
goto tail13;
}
{
u64 v118 = At<u64>((void*)r12, 0x18);
if (v118 != 0) {
goto tail13;
}
u32 v119 = (u32)At<u8>((void*)r12, 0x10);
u64 m105;
if (v119 == 0) {
m105 = r13;
} else {
u64 v120 = At<u64>((void*)r12, 0x8);
u64 t51 = __atomic_load_n((u64*)((u8*)v120 + 0x38), __ATOMIC_ACQUIRE);
u64 m102;
if (t51 == 0) {
m102 = (u64)((u64)r12 + 0x8);
} else {
u64 v121 = At<u64>((void*)t51, 0x0);
u64 m99;
if (v121 == 0) {
m99 = (u64)((u64)r12 + 0x8);
} else {
u64 r14 = Fn_AssetRef_Get((u8*)r12 + 0x8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 v122 = At<u64>((void*)r14, 0x8);
At<u64>((void*)r12, 0x18) = v122;
if (!(v122 == 0)) {
goto tail13;
}
m99 = r14;
}
m102 = m99;
}
m105 = m102;
}
m111 = m105;
goto tail15;
}
tail13:;
{
At<u8>((void*)r12, 0x2B) = 0x1;
goto tail12;
}
tail15:;
m114 = m111;
}
m421 = m114;
m424 = l9;
m425 = l10;
m427 = l11;
m429 = v116;
m417 = JUNK_S(0);
m418 = JUNK_S(1);
m419 = JUNK_S(2);
m420 = JUNK_S(3);
goto tail16;
}
tail12:;
{
u64 v123 = At<u64>((void*)v108, 0x0);
u64 v124 = At<u64>((void*)v123, 0x40);
u64 r15 = ((u64 (*)(u64, u64))v124)(v108, (u64)v109);
u64 v125 = At<u64>(frame, 0x110);
Fn_memset(v125, 0x0, 0x140);
u64 v126 = At<u64>(frame, 0xD8);
u64 v127 = At<u64>(frame, 0xE0);
u32 v128 = At<u32>(frame, 0x268);
At<u32>(frame, 0x7F0) = v128;
u64 v129 = At<u64>((void*)v126, 0x0);
u64 v130 = At<u64>((void*)v126, 0x8);
u32 v131 = At<u32>(frame, 0x280);
u32 v132 = (u32)At<u16>(frame, 0x284);
At<u32>(frame, 0x808) = v131;
At<u64>((void*)v127, 0x0) = v129;
At<u64>((void*)v127, 0x8) = v130;
u32 v133 = (u32)At<u16>(frame, 0x286);
At<u16>(frame, 0x80C) = (u16)v132;
At<u16>(frame, 0x80E) = (u16)v133;
if (!(v132 == 0)) {
u64 m137;
if (v132 >= 0x4u) {
u64 t52 = (u64)((u64)v132 & 0xFFFCull);
u64 t53 = (u64)(-t52);
u64 l15 = 0x0;
u64 l16 = 0x0;
u64 l17 = 0x160;
for (;;) {
u64 t54 = (u64)((u64)(u64)((frame + 0x240)) + l16);
u64 v134 = At<u64>((void*)t54, 0x48);
u64 v135 = At<u64>((void*)t54, 0x50);
u64 t55 = (u64)((u64)(u64)((frame + 0x7F0)) + l16);
At<u64>((void*)t55, 0x20) = v134;
At<u64>((void*)t55, 0x28) = v135;
u64 t56 = (u64)((u64)(u64)((frame + 0x240)) + l17);
u64 t57 = (u64)((u64)(u64)((frame + 0x7F0)) + l17);
u64 v136 = At<u64>((void*)t56, 0x28);
u64 v137 = At<u64>((void*)t56, 0x30);
At<u64>((void*)t57, 0x0) = v136;
u64 v138 = At<u64>((void*)t54, 0x58);
u64 v139 = At<u64>((void*)t54, 0x60);
At<u64>((void*)t55, 0x30) = v138;
At<u64>((void*)t55, 0x38) = v139;
At<u64>((void*)t57, 0x8) = v137;
u64 v140 = At<u64>((void*)t54, 0x68);
u64 v141 = At<u64>((void*)t54, 0x70);
At<u64>((void*)t55, 0x40) = v140;
At<u64>((void*)t55, 0x48) = v141;
u64 v142 = At<u64>((void*)t56, 0x38);
u64 v143 = At<u64>((void*)t56, 0x40);
At<u64>((void*)t57, 0x10) = v142;
u64 v144 = At<u64>((void*)t54, 0x78);
u64 v145 = At<u64>((void*)t54, 0x80);
At<u64>((void*)t55, 0x50) = v144;
At<u64>((void*)t55, 0x58) = v145;
At<u64>((void*)t57, 0x18) = v143;
if (t53 != (u64)((u64)l15 - 0x4)) {
u64 nl15 = (u64)((u64)l15 - 0x4);
u64 nl16 = (u64)((u64)l16 + 0x40);
u64 nl17 = (u64)((u64)l17 + 0x20);
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
u64 t58 = (u64)(-(u64)((u64)l15 - 0x4));
m137 = t58;
} else {
m137 = 0x0;
}
u64 t59 = (u64)((u64)v132 & 0x3ull);
if (!(t59 == 0)) {
u64 v146 = At<u64>(frame, 0xF8);
u64 t60 = (u64)(v146 + (m137 << 3));
u64 v147 = At<u64>(frame, 0xA08);
u64 v148 = At<u64>(frame, 0x108);
u64 v149 = At<u64>(frame, 0x110);
u64 t61 = (u64)(v148 + (m137 << 3));
u64 t62 = (u64)(v149 + (m137 << 4));
u64 t63 = (u64)(v147 + (m137 << 4));
u64 l18 = t60;
u64 l19 = t61;
u64 l20 = t62;
u64 l21 = t63;
u64 l22 = t59;
for (;;) {
u64 v150 = At<u64>((void*)l19, 0x0);
u64 t64 = (u64)(l22 - 0x1ull);
u64 v151 = At<u64>((void*)l21, 0x0);
u64 v152 = At<u64>((void*)l21, 0x8);
At<u64>((void*)l20, 0x0) = v151;
At<u64>((void*)l20, 0x8) = v152;
At<u64>((void*)l18, 0x0) = v150;
if (l22 != 0x1ull) {
u64 nl18 = (u64)((u64)l18 + 0x8);
u64 nl19 = (u64)((u64)l19 + 0x8);
u64 nl20 = (u64)((u64)l20 + 0x10);
u64 nl21 = (u64)((u64)l21 + 0x10);
u64 nl22 = t64;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
break;
}
}
}
}
if (v133 != 0) {
if (!(v133 > 0x14u)) {  // cold
u64 v153 = At<u64>(frame, 0xF8);  // cold
u64 t65 = (u64)(-(u64)v133);  // cold
u64 t66 = (u64)(v153 - ((u64)v133 << 4));  // cold
u64 v154 = At<u64>(frame, 0x108);  // cold
u64 t67 = (u64)(v154 - ((u64)v133 << 4));  // cold
u64 l23 = t65;  // cold
u64 l24 = t67;  // cold
u64 l25 = t66;  // cold
for (;;) {  // cold
u64 v155 = At<u64>((void*)l24, 0x0);  // cold
u64 v156 = At<u64>((void*)l24, 0x8);  // cold
u64 v157 = At<u64>(frame, 0x18);  // cold
u64 t68 = (u64)((u8*)v157) + (l23 << 3);  // cold
u64 v158 = At<u64>((void*)t68, 0x0);  // cold
At<u64>((void*)l25, 0x0) = v155;  // cold
At<u64>((void*)l25, 0x8) = v156;  // cold
u64 v159 = At<u64>(frame, 0x20);  // cold
u64 t69 = (u64)((u8*)v159) + (l23 << 3);  // cold
At<u64>((void*)t69, 0x0) = v158;  // cold
if ((u32)((u32)l23 + 0x1u) != 0) {  // cold
u64 nl23 = (u64)((u64)l23 + 0x1);  // cold
u64 nl24 = (u64)((u64)l24 + 0x10);  // cold
u64 nl25 = (u64)((u64)l25 + 0x10);  // cold
l23 = nl23;  // cold
l24 = nl24;  // cold
l25 = nl25;  // cold
continue;
} else {
break;
}
}
}
}
u64 v160 = At<u64>((void*)r12, 0x0);
if (!(v160 == 0)) {
u32 v161 = At<u32>(frame, 0x7F0);
if (!((u32)(v161 + 0x2u) != 0)) {
u32 v162 = At<u32>((void*)v160, 0x1C);
At<u32>(frame, 0x7F0) = v162;
}
u64 v163 = At<u64>((void*)v160, 0x8);
u64 v164 = At<u64>((void*)v160, 0x10);
u64 v165 = At<u64>(frame, 0x7F8);
u64 t70 = (u64)(v165 | v163);
u64 v166 = At<u64>(frame, 0x800);
u32 v167 = At<u32>((void*)v160, 0x18);
u64 t71 = (u64)(v166 | v164);
u32 v168 = At<u32>(frame, 0x808);
At<u64>(frame, 0x7F8) = t70;
At<u64>(frame, 0x800) = t71;
u32 t72 = (u32)(v168 | v167);
u32 v169 = (u32)At<u16>(frame, 0x80C);
At<u32>(frame, 0x808) = t72;
u64 v170 = At<u64>(frame, 0x110);
u64 t73 = (u64)(v170 + ((u64)v169 << 4));
u64 v171 = At<u64>((void*)v160, 0x8);
u64 v172 = At<u64>((void*)v160, 0x10);
At<u64>((void*)t73, 0x0) = v171;
At<u64>((void*)t73, 0x8) = v172;
u64 v173 = At<u64>(frame, 0xF8);
u64 t74 = (u64)((u8*)v173) + ((u64)v169 << 3);
At<u64>((void*)t74, 0x0) = v160;
u32 t75 = (u32)(v169 + 0x1u);
At<u16>(frame, 0x80C) = (u16)t75;
}
u64 v174 = At<u64>((void*)v108, 0x0);
u64 v175 = At<u64>((void*)v174, 0x18);
Floats4f r17 = ((Floats4f (*)(u64, void*))v175)(v108, (frame + 0x7F0));
u32 v176 = At<u32>(frame, 0x7F0);
At<void*>(frame, 0x9F0) = (frame + 0x7F0);
u32 v177 = At<u32>((void*)r15, 0x170);
u32 v178 = At<u32>((void*)r15, 0x10);
u32 t76 = (u32)((v176 == v177) ? v178 : ~0x0u);
u64 t77 = (u64)((v176 != v177) ? 0x9ull + 1 : 0x9ull);
u64 r18 = Fn_710000E460((u64)v176, (u64)t76, r17.f0, r17.f1, r17.f2, r17.f3);
u64 v179 = At<u64>((void*)r18, 0x0);
u64 v180 = At<u64>((void*)v179, 0x0);
u64 t78 = (u64)((u8*)v180) + (t77 << 3);
u64 v181 = At<u64>((void*)t78, 0x0);
Pair2 p19 = ((Pair2 (*)(u64, u64, void*, u64, void*))v181)(v179, l10, (frame + 0x9F0), r15, (frame + 0x490));
u64 r19 = p19.x;
u64 y19 = p19.y;
u64 m237;
u64 m236;
u64 m235;
u64 m232;
u64 m233;
u64 m405;
u64 m234;
u64 m408;
u64 m409;
u64 m411;
u64 m413;
f32 m401;
f32 m402;
f32 m403;
f32 m404;
if (!((((u32)r19 >> 0) & 1) == 0)) {
m237 = v127;
m236 = l11;
m235 = l10;
m232 = y19;
m233 = v179;
m234 = l9;
goto tail17;
}
{
u64 v182 = At<u64>(G_710182FB30, 0);
u64 m194;
u64 m195;
u64 m196;
u64 m192;
u64 m221;
u64 m224;
u64 m225;
u64 m226;
u64 m228;
if (v182 != 0) {
u64 v183 = At<u64>((void*)v179, 0x0);
At<u64>(frame, 0x8) = v179;
u64 v184 = At<u64>((void*)v183, 0x30);
new ((frame + 0x5F0)) Result(((Result (*)(u64, void*, void*))v184)(v179, (frame + 0x9F0), (frame + 0x490)));
u32 v185 = (u32)At<u8>(frame, 0x608);
u64 m188;
if (v185 == 0) {
m188 = JUNK_X(0);
goto tail19;
} else {
u64 v186 = At<u64>(G_710182FB30, 0);
u32 r21 = Fn_7100015BC8();
u64 v187 = At<u64>((void*)v186, 0x0);
u64 v188 = At<u64>(frame, 0x8);
u64 v189 = At<u64>((void*)v187, 0x20);
u64 r22 = ((u64 (*)(u64, u64, void*, u64))v189)(v186, v188, (frame + 0x5F0), (u64)r21);
if ((((u32)r22 >> 0) & 1) == 0) {
m188 = r22;
goto tail19;
} else {
u64 v190 = At<u64>(frame, 0x8);
u64 v191 = At<u64>(frame, 0x60);
u64 v192 = At<u64>((void*)v190, 0x0);
u64 t79 = (u64)((u8*)v192) + (t77 << 3);
u64 v193 = At<u64>((void*)t79, 0x0);
Pair2 p23 = ((Pair2 (*)(u64, u64, void*, u64, void*))v193)(v190, v191, (frame + 0x9F0), r15, (frame + 0x490));
u64 r23 = p23.x;
u64 y23 = p23.y;
if ((((u32)r23 >> 0) & 1) == 0) {
m188 = r23;
goto tail19;
} else {
u64 v194 = At<u64>(frame, 0xE0);
u64 v195 = At<u64>(frame, 0x68);
u64 v196 = At<u64>(frame, 0x70);
u64 v197 = At<u64>(frame, 0x8);
u64 v198 = At<u64>(frame, 0x60);
m237 = v194;
m236 = v196;
m235 = v198;
m232 = y23;
m233 = v197;
m234 = v195;
goto tail17;
}
}
}
tail19:;
{
u64 v199 = At<u64>(frame, 0x68);
u64 v200 = At<u64>(frame, 0x70);
u64 v201 = At<u64>(frame, 0x60);
m194 = v199;
m195 = v201;
m196 = v200;
m192 = m188;
goto tail18;
}
} else {
m194 = l9;
m195 = l10;
m196 = l11;
m192 = r19;
goto tail18;
}
tail18:;
{
u32 v202 = (u32)At<u16>((void*)m194, 0x224);
u32 v203 = (u32)At<u16>((void*)m194, 0x226);
u64 v204 = At<u64>(frame, 0xE0);
u64 m199;
u64 m215;
u64 m218;
if ((u32)(v203 + v202) == 0) {
m199 = m192;
goto tail24;
} else {
u64 r24 = Fn_7100022D70((u8*)m194 + 0x208);
if ((((u32)r24 >> 0) & 1) == 0) {
m199 = r24;
goto tail24;
} else {
At<u32>(frame, 0x5F0) = 0xFFFFFFFE;
Floats4f r25 = Fn_memset((u64)(u64)(frame + 0x5F8), 0x0, 0x1F8);
Fn_7100022E40((frame + 0x5F0), (u8*)m194 + 0x208);
Fn_7100022E40((frame + 0x5F0), (frame + 0x7F0));
Pair2 p28 = Fn_710002302C(m195, (frame + 0x5F0), r15, (frame + 0x490), r25.f0, r25.f1, r25.f2, r25.f3);
u64 r28 = p28.x;
u64 y28 = p28.y;
if (r28 != 0) {
m237 = v204;
m236 = m196;
m235 = m195;
m232 = y28;
m233 = r28;
m234 = m194;
goto tail17;
} else {
m199 = r28;
goto tail24;
}
}
}
tail24:;
{
u32 v205 = At<u32>(frame, 0xC4);
u64 m204;
u64 m209;
u64 m212;
if ((u32)(v205 + 0x1u) != 0) {
Floats4f r29 = Fn_Init15DD4((frame + 0x5F0), (frame + 0x490));
u32 v206 = At<u32>(frame, 0xC4);
At<u32>(frame, 0x5F0) = v206;
Pair2 p30 = Fn_710002302C(m195, (frame + 0x7F0), r15, (frame + 0x5F0), r29.f0, r29.f1, r29.f2, r29.f3);
u64 r30 = p30.x;
u64 y30 = p30.y;
if (r30 != 0) {
m237 = v204;
m236 = m196;
m235 = m195;
m232 = y30;
m233 = r30;
m234 = m194;
goto tail17;
} else {
m204 = r30;
goto tail28;
}
} else {
m204 = m199;
goto tail28;
}
tail28:;
{
u64 v207 = At<u64>(frame, 0xF0);
m209 = m204;
m212 = v207;
}
m215 = m209;
m218 = m212;
}
m221 = m215;
m224 = m194;
m225 = m195;
m226 = m196;
m228 = m218;
}
m405 = m221;
m408 = m224;
m409 = m225;
m411 = m226;
m413 = m228;
m401 = JUNK_S(0);
m402 = JUNK_S(1);
m403 = JUNK_S(2);
m404 = JUNK_S(3);
goto tail30;
}
tail17:;
{
u32 v208 = At<u32>(frame, 0x4C8);
u64 m256;
u64 m393;
u64 m395;
u64 m394;
u64 m397;
u64 m399;
if (v208 >= 0x2u) {
u64 t80 = (u64)(t33 + 0x2ull);  // cold
m256 = t80;  // cold
goto tail31;  // cold
}
{
u32 v209 = At<u32>(frame, 0x498);
u64 t81 = (u64)(t33 + 0x2ull);
u64 m255;
if (v209 == 0) {
goto tail32;
} else {
u32 v210 = At<u32>(frame, 0x4C0);
if ((u32)(v210 + 0x1u) == 0) {
goto tail32;
} else {
m256 = t81;
goto tail31;
}
}
tail32:;
{
u64 v211 = At<u64>(frame, 0xF0);
u32 v212 = (u32)At<u8>((void*)t81, 0x0);
At<u32>(frame, 0x7F0) = 0x0;
u32 v213 = (u32)At<u8>((void*)v211, 0x1C0);
u64 v214 = At<u64>(frame, 0xC8);
u64 v215 = At<u64>(frame, 0xD0);
u64 t82 = (u64)((v213 == 0x0u) ? v214 : v215);
u64 v216 = At<u64>((void*)t82, 0x0);
u64 t83 = (u64)(v216 + (u64)(u64)(u32)v212 * (u64)(u64)(u32)0x60u);
u32 v217 = At<u32>((void*)t83, 0x58);
At<u32>(frame, 0x818) = v217;
u32 v218 = At<u32>((void*)t83, 0x0);
if (!(v218 == 0)) {
u64 t84 = (u64)(v216 + (u64)(u64)(u32)v212 * (u64)(u64)(u32)0x60u);
u64 t85 = (u64)(t84 + 0x28ull);
u64 l26 = 0x0;
u64 l27 = t85;
u64 l28 = 0x0;
for (;;) {
u64 v219 = At<u64>((void*)l27, -0x18);
u64 t86 = (u64)(m237 + ((u64)(s32)(u32)l26 << 4));
u32 v220 = At<u32>((void*)l27, -0x8);
u32 v221 = At<u32>((void*)l27, 0x0);
At<u32>((void*)t86, 0x8) = v220;
At<u32>((void*)t86, 0xC) = v221;
At<u64>((void*)t86, 0x0) = v219;
u32 v222 = At<u32>(frame, 0x7F0);
u32 t87 = (u32)(v222 + 0x1u);
At<u32>(frame, 0x7F0) = t87;
u32 v223 = At<u32>((void*)t83, 0x0);
if ((u64)((u64)l28 + 0x1) < (u64)v223) {
u64 nl26 = (u64)t87;
u64 nl27 = (u64)((u64)l27 + 0x28);
u64 nl28 = (u64)((u64)l28 + 0x1);
l26 = nl26;
l27 = nl27;
l28 = nl28;
continue;
} else {
break;
}
}
}
At<u32>(frame, 0x820) = 0x0;
u64 v224 = At<u64>((void*)m236, 0x70);
At<u32>(frame, 0x848) = 0xFFFFFFFF;
u32 v225 = At<u32>(frame, 0x4D0);
u32 v226 = (u32)At<u8>((void*)t33, 0x3);
u32 v227 = At<u32>(frame, 0x4D4);
u64 t88 = (u64)(v224 + (u64)(u64)(u32)v226 * (u64)(u64)(u32)0x28u);
u64 v228 = At<u64>((void*)t88, 0x8);
At<u64>(frame, 0x5F0) = v228;
u32 v229 = At<u32>((void*)t88, 0x18);
At<u32>(frame, 0x5F8) = v229;
u32 v230 = At<u32>((void*)t88, 0x20);
At<u32>(frame, 0x5FC) = v230;
Fn_710001E270(m235, (frame + 0x7F0), (frame + 0x5F0), 0x3, 0x0, (u64)v225, (u64)v227);
m255 = v211;
}
m393 = m233;
m395 = m235;
m394 = m234;
m397 = m236;
m399 = m255;
goto tail34;
}
tail31:;
{
u64 v231 = At<u64>(frame, 0xF0);
u32 v232 = (u32)At<u8>((void*)m256, 0x0);
At<u32>(frame, 0x7F0) = 0x0;
u32 v233 = (u32)At<u8>((void*)v231, 0x1C0);
u64 v234 = At<u64>(frame, 0xC8);
u64 v235 = At<u64>(frame, 0xD0);
u64 t89 = (u64)((v233 == 0x0u) ? v234 : v235);
u64 v236 = At<u64>((void*)t89, 0x0);
u64 t90 = (u64)(v236 + (u64)(u64)(u32)v232 * (u64)(u64)(u32)0x60u);
u32 v237 = At<u32>((void*)t90, 0x58);
At<u32>(frame, 0x818) = v237;
u32 v238 = At<u32>((void*)t90, 0x0);
if (!(v238 == 0)) {
u64 t91 = (u64)(v236 + (u64)(u64)(u32)v232 * (u64)(u64)(u32)0x60u);
u64 t92 = (u64)(t91 + 0x28ull);
u64 l29 = 0x0;
u64 l30 = t92;
u64 l31 = 0x0;
for (;;) {
u64 v239 = At<u64>((void*)l30, -0x18);
u64 t93 = (u64)(m237 + ((u64)(s32)(u32)l29 << 4));
u32 v240 = At<u32>((void*)l30, -0x8);
u32 v241 = At<u32>((void*)l30, 0x0);
At<u32>((void*)t93, 0x8) = v240;
At<u32>((void*)t93, 0xC) = v241;
At<u64>((void*)t93, 0x0) = v239;
u32 v242 = At<u32>(frame, 0x7F0);
u32 t94 = (u32)(v242 + 0x1u);
At<u32>(frame, 0x7F0) = t94;
u32 v243 = At<u32>((void*)t90, 0x0);
if ((u64)((u64)l31 + 0x1) < (u64)v243) {
u64 nl29 = (u64)t94;
u64 nl30 = (u64)((u64)l30 + 0x28);
u64 nl31 = (u64)((u64)l31 + 0x1);
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
}
u32 v244 = At<u32>(frame, 0x498);
At<u32>(frame, 0x820) = 0x0;
At<u32>(frame, 0x848) = 0xFFFFFFFF;
u64 m286;
f32 m281;
f32 m282;
f32 m283;
f32 m284;
if (v244 == 0) {
m286 = m232;
m281 = JUNK_S(0);
m282 = JUNK_S(1);
m283 = JUNK_S(2);
m284 = JUNK_S(3);
} else {
u32 v245 = At<u32>(frame, 0x4C0);
u64 m273;
f32 m268;
f32 m269;
f32 m270;
f32 m271;
if ((u32)(v245 + 0x1u) == 0) {
m273 = m232;
m268 = JUNK_S(0);
m269 = JUNK_S(1);
m270 = JUNK_S(2);
m271 = JUNK_S(3);
} else {
u64 v246 = At<u64>(frame, 0x98);
u64 v247 = At<u64>(frame, 0xA0);
u64 t95 = (u64)(s32)v244;
u64 t96 = (u64)(t95 << 4);
Floats4f r32 = Fn_memcpy(v246, v247, t96, 0x0, 0x0, 0x0);
u64 xj32_1 = JUNK_X(1);
At<u32>(frame, 0x820) = v244;
At<u32>(frame, 0x848) = v245;
m273 = xj32_1;
m268 = r32.f0;
m269 = r32.f1;
m270 = r32.f2;
m271 = r32.f3;
}
m286 = m273;
m281 = m268;
m282 = m269;
m283 = m270;
m284 = m271;
}
u32 v248 = (u32)At<u8>((void*)t33, 0x3);
u64 v249 = At<u64>((void*)m236, 0x70);
u64 t97 = (u64)(v249 + (u64)(u64)(u32)v248 * (u64)(u64)(u32)0x28u);
u32 v250 = At<u32>(frame, 0x4D4);
u32 v251 = At<u32>(frame, 0x4D0);
u32 v252 = At<u32>(frame, 0x4CC);
u64 v253 = At<u64>((void*)t97, 0x8);
u32 v254 = At<u32>((void*)t97, 0x18);
u32 v255 = At<u32>((void*)t97, 0x20);
u8 t98 = __atomic_load_n((u8*)(G_710182EF90 + 0x8), __ATOMIC_ACQUIRE);
u32 m313;
u32 m310;
u64 m311;
f32 m300;
f32 m301;
f32 m302;
f32 m303;
if ((((u32)t98 >> 0) & 1) == 0) {
At<u32>(frame, 0xC4) = v252;  // cold
At<u32>(frame, 0x8) = v255;  // cold
At<u64>(frame, 0x0) = v253;  // cold
Pair2 p33 = Fn___cxa_guard_acquire((G_710182EF90 + 0x8), m286, (u64)v251, JUNK_X(3), JUNK_X(4), (u64)v252);  // cold
u64 r33 = p33.x;  // cold
u64 y33 = p33.y;  // cold
u64 v256 = At<u64>(frame, 0x0);  // cold
u32 v257 = At<u32>(frame, 0x8);  // cold
u32 v258 = At<u32>(frame, 0xC4);  // cold
u32 m299;  // cold
u32 m297;  // cold
u64 m298;  // cold
if ((u32)r33 == 0) {  // cold
m299 = v258;  // cold
m297 = v257;  // cold
m298 = v256;  // cold
} else {
At<u64>(G_710182EF8C, 0) = 0x2;  // cold
At<u32>(G_710182EF8C, 0x8) = 0x0;  // cold
Fn___cxa_guard_release((G_710182EF90 + 0x8), y33, (u64)v251, JUNK_X(3), JUNK_X(4), (u64)v258);  // cold
u64 v259 = At<u64>(frame, 0x0);  // cold
u32 v260 = At<u32>(frame, 0x8);  // cold
u32 v261 = At<u32>(frame, 0xC4);  // cold
m299 = v261;  // cold
m297 = v260;  // cold
m298 = v259;  // cold
}
m313 = m299;  // cold
m310 = m297;  // cold
m311 = m298;  // cold
m300 = JUNK_S(0);  // cold
m301 = JUNK_S(1);  // cold
m302 = JUNK_S(2);  // cold
m303 = JUNK_S(3);  // cold
} else {
m313 = v252;
m310 = v255;
m311 = v253;
m300 = m281;
m301 = m282;
m302 = m283;
m303 = m284;
}
u64 v262 = At<u64>(frame, 0xB8);
u64 m351;
u64 m347;
u32 m346;
u32 m349;
u32 m354;
f32 m336;
f32 m337;
f32 m338;
f32 m339;
u64 m348;
u64 m350;
u64 m353;
if (v262 == (u64)(u64)G_710182EF8C) {
m351 = m235;
m347 = m311;
m346 = m310;
m349 = v251;
m354 = m313;
m336 = m300;
m337 = m301;
m338 = m302;
m339 = m303;
m348 = m233;
m350 = m234;
m353 = m236;
} else {
u32 v263 = At<u32>(G_710182EF8C, 0);
u64 m331;
u64 m327;
u32 m326;
u32 m329;
u32 m333;
f32 m316;
f32 m317;
f32 m318;
f32 m319;
u64 m328;
u64 m330;
u64 m332;
if (v263 == 0) {
m331 = m235;
m327 = m311;
m326 = m310;
m329 = v251;
m333 = m313;
m316 = m300;
m317 = m301;
m318 = m302;
m319 = m303;
m328 = m233;
m330 = m234;
m332 = m236;
} else {
u64 v264 = At<u64>(frame, 0x78);
u64 t99 = (u64)(s32)v263;
At<u32>(frame, 0xC4) = v251;
u64 t100 = (u64)(t99 << 2);
Floats4f r35 = Fn_memcpy(v264, (u64)(u64)G_710182EF90, t100, JUNK_X(3), JUNK_X(4), (u64)m313);
u32 v265 = At<u32>(frame, 0xC4);
u64 v266 = At<u64>(frame, 0x60);
u64 v267 = At<u64>(frame, 0x68);
u64 v268 = At<u64>(frame, 0x70);
m331 = v266;
m327 = m311;
m326 = m310;
m329 = v265;
m333 = m313;
m316 = r35.f0;
m317 = r35.f1;
m318 = r35.f2;
m319 = r35.f3;
m328 = m233;
m330 = v267;
m332 = v268;
}
u64 v269 = At<u64>(frame, 0xB8);
At<u32>((void*)v269, 0x0) = v263;
m351 = m331;
m347 = m327;
m346 = m326;
m349 = m329;
m354 = m333;
m336 = m316;
m337 = m317;
m338 = m318;
m339 = m319;
m348 = m328;
m350 = m330;
m353 = m332;
}
u64 v270 = (u64)(s32)At<u32>(frame, 0x7F0);
if ((u32)v270 == 0) {
At<u64>((void*)m351, 0x640) = 0x0;  // cold
At<u32>((void*)m351, 0x650) = 0x0;  // cold
At<u64>((void*)m351, 0x648) = 0xFFFFFFFFFFFFFFFF;  // cold
} else {
u32 v271 = At<u32>(frame, 0x818);
u64 t101 = (u64)(v270 << 4);
At<u64>((void*)m351, 0x640) = 0x0;
At<u32>((void*)m351, 0x648) = 0x0;
At<u32>((void*)m351, 0x650) = 0x0;
At<u32>((void*)m351, 0x64C) = v271;
u64 v272 = At<u64>(frame, 0x88);
u64 l32 = v272;
u64 l33 = 0x0;
u64 l34 = t101;
for (;;) {
u64 v273 = At<u64>((void*)l32, -0x8);
u64 m360;
if (v273 == 0) {
m360 = l33;
} else {
u64 v274 = At<u64>((void*)m351, 0x640);
u64 t102 = (u64)(v274 + v273);
u32 v275 = At<u32>((void*)m351, 0x648);
At<u64>((void*)m351, 0x640) = t102;
u32 v276 = At<u32>((void*)v273, 0xA0);
u32 t103 = (u32)(v275 + v276);
At<u32>((void*)m351, 0x648) = t103;
u32 v277 = At<u32>((void*)l32, 0x0);
u64 v278 = At<u64>((void*)v273, 0x90);
u64 v279 = At<u64>((void*)v273, 0x98);
u64 t104 = (u64)(v278 + (u64)v277);
u64 t105 = (u64)(v279 - (u64)v277);
u64 v280 = At<u64>(frame, 0xB0);
u64 t106 = (u64)(v280 + ((u64)(s32)(u32)l33 << 4));
At<u64>((void*)t106, 0x0) = t104;
At<u64>((void*)t106, 0x8) = t105;
u32 v281 = At<u32>((void*)m351, 0x650);
u32 t107 = (u32)(v281 + 0x1u);
At<u32>((void*)m351, 0x650) = t107;
m360 = (u64)t107;
}
u64 t108 = (u64)(l34 - 0x10ull);
if (l34 != 0x10ull) {
u64 nl32 = (u64)((u64)l32 + 0x10);
u64 nl33 = m360;
u64 nl34 = t108;
l32 = nl32;
l33 = nl33;
l34 = nl34;
continue;
} else {
break;
}
}
}
u64 v282 = (u64)(s32)At<u32>(frame, 0x820);
if ((u32)v282 == 0) {
At<u64>((void*)m351, 0x698) = 0x0;  // cold
At<u32>((void*)m351, 0x6A8) = 0x0;  // cold
At<u64>((void*)m351, 0x6A0) = 0xFFFFFFFFFFFFFFFF;  // cold
} else {
u32 v283 = At<u32>(frame, 0x848);
u64 t109 = (u64)(v282 << 4);
At<u64>((void*)m351, 0x698) = 0x0;
At<u32>((void*)m351, 0x6A0) = 0x0;
At<u32>((void*)m351, 0x6A8) = 0x0;
At<u32>((void*)m351, 0x6A4) = v283;
u64 v284 = At<u64>(frame, 0x80);
u64 l35 = v284;
u64 l36 = 0x0;
u64 l37 = t109;
for (;;) {
u64 v285 = At<u64>((void*)l35, -0x8);
u64 m375;
if (v285 == 0) {
m375 = l36;
} else {
u64 v286 = At<u64>((void*)m351, 0x698);
u64 t110 = (u64)(v286 + v285);
u32 v287 = At<u32>((void*)m351, 0x6A0);
At<u64>((void*)m351, 0x698) = t110;
u32 v288 = At<u32>((void*)v285, 0xA0);
u32 t111 = (u32)(v287 + v288);
At<u32>((void*)m351, 0x6A0) = t111;
u32 v289 = At<u32>((void*)l35, 0x0);
u64 v290 = At<u64>((void*)v285, 0x90);
u64 v291 = At<u64>((void*)v285, 0x98);
u64 t112 = (u64)(v290 + (u64)v289);
u64 t113 = (u64)(v291 - (u64)v289);
u64 v292 = At<u64>(frame, 0xA8);
u64 t114 = (u64)(v292 + ((u64)(s32)(u32)l36 << 4));
At<u64>((void*)t114, 0x0) = t112;
At<u64>((void*)t114, 0x8) = t113;
u32 v293 = At<u32>((void*)m351, 0x6A8);
u32 t115 = (u32)(v293 + 0x1u);
At<u32>((void*)m351, 0x6A8) = t115;
m375 = (u64)t115;
}
u64 t116 = (u64)(l37 - 0x10ull);
if (l37 != 0x10ull) {
u64 nl35 = (u64)((u64)l35 + 0x10);
u64 nl36 = m375;
u64 nl37 = t116;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
}
u32 v294 = At<u32>((void*)m347, 0xA0);
u64 v295 = At<u64>((void*)m347, 0x90);
At<u64>((void*)m351, 0x808) = m347;
At<u32>((void*)m351, 0x820) = m346;
At<u32>((void*)m351, 0x810) = v294;
u64 t117 = (u64)(v295 + (u64)v254);
At<u64>((void*)m351, 0x818) = t117;
Fn_710000F510(m351, 0x3, (u64)m349, (u64)v250, 0x0, (u64)m354, (u64)v208, m336, m337, m338, m339);
u64 v296 = At<u64>(frame, 0xF0);
m393 = m348;
m395 = m351;
m394 = m350;
m397 = m353;
m399 = v296;
}
tail34:;
u64 v297 = At<u64>((void*)m393, 0x0);
u64 v298 = At<u64>((void*)v297, 0x58);
Floats4f r37 = ((Floats4f (*)(u64, u64, void*))v298)(m393, m395, (frame + 0x490));
u64 xj37_0 = JUNK_X(0);
m405 = xj37_0;
m408 = m394;
m409 = m395;
m411 = m397;
m413 = m399;
m401 = r37.f0;
m402 = r37.f1;
m403 = r37.f2;
m404 = r37.f3;
}
tail30:;
m421 = m405;
m424 = m408;
m425 = m409;
m427 = m411;
m429 = m413;
m417 = m401;
m418 = m402;
m419 = m403;
m420 = m404;
}
tail16:;
u32 v299 = (u32)At<u16>(frame, 0x284);
u64 t118 = (u64)((u64)v69 >> 16);
u64 v300 = At<u64>(frame, 0x108);
u64 m542;
u64 m554;
u64 m555;
u64 m556;
u64 m557;
u64 m558;
u64 m553;
if (v299 != (u32)(u16)v69) {
goto tail35;
}
{
u32 v301 = (u32)At<u16>(frame, 0x286);
if (!(v301 == (u32)t118)) {
goto tail35;
}
m542 = m421;
m554 = m424;
m555 = m425;
m556 = m427;
m557 = v300;
m558 = m429;
m553 = JUNK_X(2);
goto tail36;
}
tail35:;
{
u32 v302 = At<u32>(frame, 0x268);
At<u16>(frame, 0x284) = (u16)v69;
At<u16>(frame, 0x286) = (u16)(u32)t118;
u64 m467;
u64 m464;
u64 m465;
u64 m466;
u64 m468;
if ((u32)(v302 + 0x2u) == 0) {
m467 = v300;
m464 = m424;
m465 = m425;
m466 = m427;
m468 = m429;
} else {
At<u32>(frame, 0x268) = 0xFFFFFFFE;
u64 m459;
u64 m456;
u64 m457;
u64 m458;
u64 m460;
if ((u32)(v69 & 0xFFFFu) == 0) {
goto tail37;
}
{
u64 t119 = (u64)((u64)v69 & 0xFFFFull);
u64 l38 = v300;
u64 l39 = t119;
for (;;) {
u64 v303 = At<u64>((void*)l38, 0x0);
u32 v304 = At<u32>((void*)v303, 0x1C);
if ((u32)(v304 + 0x2u) != 0) {
At<u32>(frame, 0x268) = v304;  // cold
break;
} else {
u64 t120 = (u64)(l39 - 0x1ull);
if (l39 != 0x1ull) {
u64 nl38 = (u64)((u64)l38 + 0x8);
u64 nl39 = t120;
l38 = nl38;
l39 = nl39;
continue;
} else {
goto tail37;
}
}
}
m459 = v300;
m456 = m424;
m457 = m425;
m458 = m427;
m460 = m429;
goto tail38;
}
tail37:;
{
u32 t121 = (u32)(0x14u - (u32)t118);
u64 m451;
u64 m448;
u64 m449;
u64 m450;
u64 m452;
if (t121 <= 0x13u) {
u64 t122 = (u64)((u64)t121 + 0x31ull);  // cold
u64 m443;  // cold
u64 m440;  // cold
u64 m441;  // cold
u64 m442;  // cold
u64 m444;  // cold
u64 l40 = t122;  // cold
for (;;) {  // cold
u64 t123 = (u64)((frame + 0x240)) + (l40 << 3);  // cold
u64 v305 = At<u64>((void*)t123, 0x0);  // cold
u32 v306 = At<u32>((void*)v305, 0x1C);  // cold
if ((u32)(v306 + 0x2u) != 0) {  // cold
u64 v307 = At<u64>(frame, 0xF0);  // cold
u64 v308 = At<u64>(frame, 0x108);  // cold
u64 v309 = At<u64>(frame, 0x60);  // cold
u64 v310 = At<u64>(frame, 0x68);  // cold
u64 v311 = At<u64>(frame, 0x70);  // cold
At<u32>(frame, 0x268) = v306;  // cold
m443 = v308;  // cold
m440 = v310;  // cold
m441 = v309;  // cold
m442 = v311;  // cold
m444 = v307;  // cold
break;
} else {
u64 v312 = At<u64>(frame, 0xF0);  // cold
u64 v313 = At<u64>(frame, 0x108);  // cold
u64 v314 = At<u64>(frame, 0x68);  // cold
u64 v315 = At<u64>(frame, 0x70);  // cold
u64 v316 = At<u64>(frame, 0x60);  // cold
if ((u32)l40 == 0x44u) {  // cold
m443 = v313;  // cold
m440 = v314;  // cold
m441 = v316;  // cold
m442 = v315;  // cold
m444 = v312;  // cold
break;
} else {
l40 = (u64)((u64)l40 + 0x1);  // cold
continue;
}
}
}
m451 = m443;  // cold
m448 = m440;  // cold
m449 = m441;  // cold
m450 = m442;  // cold
m452 = m444;  // cold
} else {
m451 = v300;
m448 = m424;
m449 = m425;
m450 = m427;
m452 = m429;
}
m459 = m451;
m456 = m448;
m457 = m449;
m458 = m450;
m460 = m452;
}
tail38:;
m467 = m459;
m464 = m456;
m465 = m457;
m466 = m458;
m468 = m460;
}
u64 m517;
u64 m518;
u32 m527;
u64 m515;
u64 m526;
if ((u32)(v69 & 0xFFFFu) == 0) {
m517 = 0x0;  // cold
m518 = 0x0;  // cold
m527 = 0x0;  // cold
m515 = m421;  // cold
m526 = JUNK_X(2);  // cold
} else {
u64 t124 = (u64)((u64)v69 & 0xFFFFull);
u64 t125 = (u64)((u64)v69 & 0x1ull);
u64 m494;
u64 m493;
u64 m492;
u32 m501;
u64 m504;
u64 m505;
u32 m514;
u64 m490;
u64 m502;
u64 m500;
u64 m513;
u64 m480;
u64 m481;
u32 m489;
u64 m478;
u64 m488;
if (t124 != 0x1ull) {
u64 v317 = At<u64>(frame, 0x50);
u64 v318 = At<u64>(frame, 0x58);
u64 t126 = (u64)(t125 - t124);
u64 m473;
u64 m472;
u32 m477;
u64 m470;
u64 m476;
u64 l41 = m421;
u64 l42 = 0x0;
u64 l43 = 0x0;
u64 l44 = 0x0;
u64 l45 = v317;
u64 l46 = v318;
u64 l47 = 0x0;
for (;;) {
u64 v319 = At<u64>((void*)l46, -0x8);
u64 v320 = At<u64>((void*)v319, 0x8);
u64 v321 = At<u64>((void*)v319, 0x10);
At<u64>((void*)l45, -0x18) = v320;
At<u64>((void*)l45, -0x10) = v321;
u64 v322 = At<u64>((void*)l46, -0x8);
u64 v323 = At<u64>((void*)l46, 0x0);
u64 v324 = At<u64>((void*)v323, 0x8);
u64 v325 = At<u64>((void*)v323, 0x10);
u64 v326 = At<u64>((void*)v322, 0x8);
u64 v327 = At<u64>((void*)v322, 0x10);
u32 v328 = At<u32>((void*)v322, 0x18);
At<u64>((void*)l45, -0x8) = v324;
At<u64>((void*)l45, 0x0) = v325;
u32 t127 = (u32)(v328 | (u32)l47);
u64 t128 = (u64)(v326 | l43);
u64 t129 = (u64)(v327 | l42);
u64 v329 = At<u64>((void*)l46, 0x0);
u64 v330 = At<u64>((void*)v329, 0x8);
u64 v331 = At<u64>((void*)v329, 0x10);
u32 v332 = At<u32>((void*)v329, 0x18);
u64 t130 = (u64)(v330 | t128);
u64 t131 = (u64)(v331 | t129);
u32 t132 = (u32)(v332 | t127);
if (t126 != (u64)((u64)l44 - 0x2)) {
u64 nl41 = v331;
u64 nl42 = t131;
u64 nl43 = t130;
u64 nl44 = (u64)((u64)l44 - 0x2);
u64 nl45 = (u64)((u64)l45 + 0x20);
u64 nl46 = (u64)((u64)l46 + 0x10);
u64 nl47 = (u64)t132;
l41 = nl41;
l42 = nl42;
l43 = nl43;
l44 = nl44;
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
} else {
m473 = t130;
m472 = t131;
m477 = t132;
m470 = v331;
m476 = v327;
break;
}
}
u64 t133 = (u64)(-(u64)((u64)l44 - 0x2));
if (!(t125 == 0)) {
m494 = t133;
m493 = m473;
m492 = m472;
m501 = m477;
m490 = m470;
m500 = m476;
goto tail39;
}
m480 = m472;
m481 = m473;
m489 = m477;
m478 = m470;
m488 = m476;
} else {
if (t125 != 0) {
m494 = 0x0;
m493 = 0x0;
m492 = 0x0;
m501 = 0x0;
m490 = m421;
m500 = JUNK_X(2);
goto tail39;
}
m480 = 0x0;
m481 = 0x0;
m489 = 0x0;
m478 = m421;
m488 = JUNK_X(2);
}
m504 = m480;
m505 = m481;
m514 = m489;
m502 = m478;
m513 = m488;
goto tail40;
tail39:;
{
u64 t134 = (u64)((u8*)m467) + (m494 << 3);
u64 v333 = At<u64>((void*)t134, 0x0);
u64 v334 = At<u64>(frame, 0xA08);
u64 t135 = (u64)(v334 + (m494 << 4));
u64 v335 = At<u64>((void*)v333, 0x8);
u64 v336 = At<u64>((void*)v333, 0x10);
At<u64>((void*)t135, 0x0) = v335;
At<u64>((void*)t135, 0x8) = v336;
u64 t136 = (u64)((u8*)m467) + (m494 << 3);
u64 v337 = At<u64>((void*)t136, 0x0);
u64 v338 = At<u64>((void*)v337, 0x8);
u64 v339 = At<u64>((void*)v337, 0x10);
u32 v340 = At<u32>((void*)v337, 0x18);
u64 t137 = (u64)(v338 | m493);
u64 t138 = (u64)(v339 | m492);
u32 t139 = (u32)(v340 | m501);
m504 = t138;
m505 = t137;
m514 = t139;
m502 = m490;
m513 = m500;
}
tail40:;
m517 = m504;
m518 = m505;
m527 = m514;
m515 = m502;
m526 = m513;
}
u32 t140 = (u32)(0x14u - (u32)t118);
u64 m535;
u64 m534;
u32 m541;
if (t140 <= 0x13u) {
u64 v341 = At<u64>(frame, 0x10);  // cold
u64 t141 = (u64)((u64)t140 + 0x31ull);  // cold
u64 t142 = (u64)(v341 + ((u64)(u32)t140 << 4));  // cold
u64 m529;  // cold
u64 m528;  // cold
u32 m533;  // cold
u64 l48 = m517;  // cold
u64 l49 = m518;  // cold
u64 l50 = t142;  // cold
u64 l51 = t141;  // cold
u64 l52 = (u64)m527;  // cold
for (;;) {  // cold
u64 t143 = (u64)((frame + 0x240)) + (l51 << 3);  // cold
u64 v342 = At<u64>((void*)t143, 0x0);  // cold
u64 v343 = At<u64>((void*)v342, 0x8);  // cold
u64 v344 = At<u64>((void*)v342, 0x10);  // cold
At<u64>((void*)l50, -0x8) = v343;  // cold
At<u64>((void*)l50, 0x0) = v344;  // cold
u64 t144 = (u64)((frame + 0x240)) + (l51 << 3);  // cold
u64 v345 = At<u64>((void*)t144, 0x0);  // cold
u64 v346 = At<u64>((void*)v345, 0x8);  // cold
u64 v347 = At<u64>((void*)v345, 0x10);  // cold
u32 v348 = At<u32>((void*)v345, 0x18);  // cold
u64 t145 = (u64)(v346 | l49);  // cold
u64 t146 = (u64)(v347 | l48);  // cold
u32 t147 = (u32)(v348 | (u32)l52);  // cold
if ((u32)l51 == 0x44u) {  // cold
m529 = t145;  // cold
m528 = t146;  // cold
m533 = t147;  // cold
break;
} else {
u64 nl48 = t146;  // cold
u64 nl49 = t145;  // cold
u64 nl50 = (u64)((u64)l50 + 0x10);  // cold
u64 nl51 = (u64)((u64)l51 + 0x1);  // cold
u64 nl52 = (u64)t147;  // cold
l48 = nl48;  // cold
l49 = nl49;  // cold
l50 = nl50;  // cold
l51 = nl51;  // cold
l52 = nl52;  // cold
continue;
}
}
m535 = m529;  // cold
m534 = m528;  // cold
m541 = m533;  // cold
} else {
m535 = m518;
m534 = m517;
m541 = m527;
}
At<u64>(frame, 0x270) = m535;
At<u64>(frame, 0x278) = m534;
At<u32>(frame, 0x280) = m541;
m542 = m515;
m554 = m464;
m555 = m465;
m556 = m466;
m557 = m467;
m558 = m468;
m553 = m526;
}
tail36:;
m565 = m542;
m578 = m554;
m579 = m555;
m581 = m556;
m582 = m557;
m584 = m558;
m577 = m553;
m561 = m417;
m562 = m418;
m563 = m419;
m564 = m420;
}
tail9:;
m592 = m565;
m605 = m578;
m606 = m579;
m608 = m581;
m609 = m582;
m611 = m584;
m604 = m577;
m588 = m561;
m589 = m562;
m590 = m563;
m591 = m564;
}
tail7:;
m619 = m592;
m632 = m605;
m633 = m606;
m635 = m608;
m636 = m609;
m638 = m611;
m631 = m604;
m615 = m588;
m616 = m589;
m617 = m590;
m618 = m591;
}
tail5:;
m646 = m619;
m659 = m632;
m660 = m633;
m662 = m635;
m663 = m636;
m665 = m638;
m658 = m631;
m642 = m615;
m643 = m616;
m644 = m617;
m645 = m618;
}
tail3:;
u64 v349 = At<u64>(frame, 0x100);
if ((u64)((u64)l14 + 0x2) == v349) {
m685 = m658;  // cold
m669 = m642;  // cold
m670 = m643;  // cold
m671 = m644;  // cold
m672 = m645;  // cold
m686 = m659;  // cold
m687 = m660;  // cold
m689 = m662;  // cold
m690 = m663;  // cold
m692 = m665;  // cold
m673 = m646;  // cold
break;
} else {
u64 nl8 = m646;
u64 nl9 = m659;
u64 nl10 = m660;
u64 nl11 = m662;
u64 nl12 = m663;
u64 nl13 = m665;
u64 nl14 = (u64)((u64)l14 + 0x2);
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
}
}
m712 = m685;
m696 = m669;
m697 = m670;
m698 = m671;
m699 = m672;
m713 = m686;
m714 = m687;
m716 = m689;
m717 = m690;
m719 = m692;
m700 = m673;
}
u32 v350 = (u32)At<u8>(frame, 0x238);
u64 m728;
if (v350 != 0) {
u64 v351 = At<u64>(frame, 0x118);
u64 r38 = Fn_RenderDrawContext_SetStates(v351, (frame + 0x120), m712, m696, m697, m698, m699);
m728 = r38;
} else {
m728 = m700;
}
u64 v352 = At<u64>(frame, 0x240);
u32 v353 = (u32)At<u8>(frame, 0x252);
At<u8>((void*)v352, 0x9B4) = (u8)v353;
u64 v354 = At<u64>((void*)v352, 0x828);
u64 v355 = At<u64>((void*)v352, 0x988);
u32 v356 = At<u32>((void*)v352, 0x9B0);
At<u8>((void*)v352, 0xAC8) = (u8)v353;
u32 t148 = (u32)(v356 | 0x2u);
u32 v357 = At<u32>((void*)v352, 0xAC4);
u32 t149 = (u32)(v357 | 0x2u);
u64 v358 = At<u64>(frame, 0x90);
At<u32>((void*)v352, 0x9B0) = t148;
At<u32>((void*)v352, 0xAC4) = t149;
u64 t150 = (u64)((v354 == 0x0ull) ? (u64)((u64)v355 + 0xC) : (u64)((u64)v354 + 0xC));
u64 v359 = At<u64>((void*)t150, 0x0);
u64 v360 = At<u64>((void*)t150, 0x8);
At<u64>((void*)v352, 0xBD8) = v359;
At<u64>((void*)v352, 0xBE0) = v360;
u64 v361 = At<u64>(frame, 0x40);
u64 v362 = At<u64>(frame, 0x48);
if ((u64)((u64)v358 + 0x8) != v361) {
u64 nl1 = (u64)((u64)v358 + 0x8);
u64 nl2 = m713;
u64 nl3 = m714;
u64 nl4 = v362;
u64 nl5 = m716;
u64 nl6 = m717;
u64 nl7 = m719;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
m746 = m728;
break;
}
}
m779 = m746;
}
return m779;
}
