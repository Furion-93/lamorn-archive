// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE8F4 __asm__("g_71013BE8F4");
extern const f32 G_71013BE8FC __asm__("g_71013BE8FC");
extern const f32 G_71013BE920 __asm__("g_71013BE920");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BE9B4 __asm__("g_71013BE9B4");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BEA8C __asm__("g_71013BEA8C");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BEC3C __asm__("g_71013BEC3C");
extern const f32 G_71013BECC4 __asm__("g_71013BECC4");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BED48 __asm__("g_71013BED48");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern const f32 G_71013BEF7C __asm__("g_71013BEF7C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BF400[] __asm__("g_71013BF400");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern const u32 G_71013CB294 __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D6310[] __asm__("g_71013D6310");
extern u8 G_71013D6316[] __asm__("g_71013D6316");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern u32 G_7101826D70 __asm__("g_7101826D70");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100091E70(u64, void*, void*, u64, u64, u64, void*, void*, u64) __asm__("Fn_7100091E70");
Floats3f Fn_710009BEF8(void*, u64, f32) __asm__("Fn_710009BEF8");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
u64 Fn_7100341A94(void*, void*) __asm__("Fn_7100341A94");
f32 Fn_710060ADB0(u64, u64, f32, f32, f32) __asm__("Fn_710060ADB0");
u64 Fn_7100690254(void*, void*, void*) __asm__("Fn_7100690254");
u64 Fn_7100692728(void*, void*, void*) __asm__("Fn_7100692728");
Result Fn_710080E770(void*, void*, void*, void*, u64, u64, f32) __asm__("Fn_710080E770");
f32 Fn_7100CA6640(u64, u64, f32, f32, f32) __asm__("Fn_7100CA6640");
u64 Fn_7100CD6058(void*, void*, u64, void*) __asm__("Fn_7100CD6058");
f32 Fn_71011EF5E0(f32, f32, f32) __asm__("Fn_71011EF5E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Result Fn_Init1259868(void*, void*, u64, void*) __asm__("_Z11Init1259868P10Obj1259868mPhS1_");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_asinf(f32) __asm__("asinf");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f32 Fn_tanf(u64, u64, f32) __asm__("tanf");

struct Obj1256E28 {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u64 mUnk18;  // 0x18
u8 mPad20[0x8];
u64 mUnk28;  // 0x28
u8 mPad30[0x10];
f32 mUnk40;  // 0x40
f32 mUnk44;  // 0x44
u8 mPad48[0x8];
f32 mUnk50;  // 0x50
f32 mUnk54;  // 0x54
u8 mPad58[0x8];
f32 mUnk60;  // 0x60
f32 mUnk64;  // 0x64
u8 mPad68[0xC];
f32 mUnk74;  // 0x74
u8 mPad78[0xC];
f32 mUnk84;  // 0x84
u8 mPad88[0xC];
f32 mUnk94;  // 0x94
f32 mUnk98;  // 0x98
f32 mUnk9C;  // 0x9C
f32 mUnkA0;  // 0xA0
f32 mUnkA4;  // 0xA4
f32 mUnkA8;  // 0xA8
u32 mUnkAC;  // 0xAC
f32 mUnkB0;  // 0xB0
f32 mUnkB4;  // 0xB4
f32 mUnkB8;  // 0xB8
u8 mPadBC[0xAC];
f32 mUnk168;  // 0x168
f32 mUnk16C;  // 0x16C
u8 mPad170[0x30];
u32 mUnk1A0;  // 0x1A0
f32 mUnk1A4;  // 0x1A4
u8 mUnk1A8;  // 0x1A8
u8 mPad1A9[0x3];
u32 mUnk1AC;  // 0x1AC
f32 mUnk1B0;  // 0x1B0
f32 mUnk1B4;  // 0x1B4
f32 mUnk1B8;  // 0x1B8
f32 mUnk1BC;  // 0x1BC
f32 mUnk1C0;  // 0x1C0
f32 mUnk1C4;  // 0x1C4
f32 mUnk1C8;  // 0x1C8
u8 mUnk1CC;  // 0x1CC
u8 mPad1CD[0x3];
f32 mUnk1D0;  // 0x1D0
f32 mUnk1D4;  // 0x1D4
u8 mUnk1D8;  // 0x1D8
};

u64 Init1256E28(Obj1256E28* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, u64 a2, u8* a3);

// 0x7101256E28
u64 Init1256E28(Obj1256E28* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, u64 a2, u8* a3) {
alignas(16) u8 loc0[0x98];
alignas(8) u8 loc98[0xD38];
self->mUnk1A8 = 0x1;
u32 v0 = At<u32>(a3, 0x0);
f32 m253;
f32 m254;
f32 m255;
if ((u32)(v0 + 0x1u) == 0) {
m253 = f4;
m254 = f5;
m255 = f6;
} else {
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v1 = At<u64>((void*)t2, 0x0);
f32 m225;
f32 m226;
f32 m227;
if (v1 == 0) {
m225 = f4;
m226 = f5;
m227 = f6;
} else {
u32 v2 = At<u32>((void*)v1, 0x18);
f32 m197;
f32 m198;
f32 m199;
if (v2 != v0) {
m197 = f4;
m198 = f5;
m199 = f6;
} else {
u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
u32 t3 = (u32)(v3 & 0x6u);
f32 m169;
f32 m170;
f32 m171;
if (t3 != 0x2u) {
m169 = f4;
m170 = f5;
m171 = f6;
} else {
u64 v4 = At<u64>((void*)v1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x18);
u32 r0 = ((u32 (*)(u64))v5)(v1);
if (!(r0 != 0x7AA90231u)) {
u64 v6 = At<u64>((void*)v1, 0x0);
u64 v7 = At<u64>((void*)v6, 0xC8);
u64 r1 = ((u64 (*)(u64))v7)(v1);
u64 v8 = At<u64>((void*)v1, 0x20);
u64 v9 = At<u64>((void*)v8, 0xF0);
u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xE8);
u64 m3;
u64 m10;
if ((u32)v10 == 0) {
m3 = v9;
goto tail0;
}
{
u64 t4 = (u64)(v10 << 2);
u64 l0 = v9;
u64 l1 = t4;
for (;;) {
u32 v11 = At<u32>((void*)l0, 0x0);
if (v11 == 0x21C57D2Bu) {
m3 = l0;
goto tail0;
} else {
u64 t5 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t5;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m10 = (u64)(u64)G_71013CE3C0;
goto tail1;
}
tail0:;
{
u64 t6 = (u64)&((f32*)(v9))[v10];
u64 m6;
if ((u8*)m3 == (u8*)t6) {
m6 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v12 = At<u64>((void*)v8, 0xB0);
u64 t7 = (u64)(m3 - v9);
u64 t8 = (u64)(v12 + t7);
m6 = t8;
}
m10 = m6;
}
tail1:;
u32 v13 = At<u32>((void*)m10, 0x0);
if (!((u32)(v13 + 0x1u) == 0)) {
u64 t9 = (u64)((u64)v13 & 0x1FFFFull);
u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
u64 v14 = At<u64>((void*)t11, 0x0);
if (!(v14 == 0)) {
u32 v15 = At<u32>((void*)v14, 0x18);
if (!(v15 != v13)) {
u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
u32 t12 = (u32)(v16 & 0x6u);
if (!(t12 != 0x2u)) {
u64 v17 = At<u64>((void*)v14, 0x0);
f32 v18 = At<f32>((void*)r1, 0x30);
f32 v19 = At<f32>((void*)r1, 0x34);
f32 v20 = At<f32>((void*)r1, 0x38);
u64 v21 = At<u64>((void*)v17, 0x10);
u32 r2 = ((u32 (*)(u64))v21)(v14);
if (!(r2 != 0x21C57D2Bu)) {
u64 v22 = At<u64>((void*)v14, 0x0);
u64 v23 = At<u64>((void*)v22, 0x10);
u32 r3 = ((u32 (*)(u64))v23)(v14);
if (!(r3 != 0x21C57D2Bu)) {
u64 v24 = At<u64>(a1, 0x6F02B8);
if (!(v24 == 0)) {
u32 v25 = At<u32>((void*)v14, 0x140);
if (!((u32)(v25 + 0x1u) == 0)) {
u64 t13 = (u64)((u64)v25 & 0x7FFull);
u64 t14 = (u64)&((u64*)(v24 + 0x10))[t13];
u64 v26 = At<u64>((void*)t14, 0x0);
if (!(v26 == 0)) {
u32 v27 = At<u32>((void*)v26, 0x0);
if (!(v27 != v25)) {
u32 v28 = At<u32>((void*)v26, 0x138);
if (!((u32)(v28 + 0x1u) == 0)) {
u64 t15 = (u64)((u64)v28 & 0x7FFull);
u64 t16 = (u64)&((u64*)(v24 + 0x10))[t15];
u64 v29 = At<u64>((void*)t16, 0x0);
if (!(v29 == 0)) {
u32 v30 = At<u32>((void*)v29, 0x0);
if (!(v30 != v28)) {
f32 v31 = self->mUnk44;
f32 t17 = v18 + v31;
f32 v32 = self->mUnk54;
f32 v33 = self->mUnk64;
f32 v34 = self->mUnk1D4;
f32 t18 = v19 + v32;
f32 t19 = v20 + v33;
f32 t20 = v19 + v34;
self->mUnk44 = t17;
f32 v35 = self->mUnk1D0;
self->mUnk54 = t18;
self->mUnk64 = t19;
self->mUnk1D4 = t20;
f32 t21 = v19 + v35;
self->mUnk1D0 = t21;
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
m169 = 0.0f;
m170 = 0.0f;
m171 = 0.0f;
}
m197 = m169;
m198 = m170;
m199 = m171;
}
m225 = m197;
m226 = m198;
m227 = m199;
}
m253 = m225;
m254 = m226;
m255 = m227;
}
u32 v36 = (u32)self->mUnk1CC;
f32 m390;
f32 m391;
f32 m392;
u64 m1526;
if (v36 == 0) {
m390 = m253;
m391 = m254;
m392 = m255;
goto tail2;
}
{
self->mUnk1CC = 0x0;
new ((loc98 + 0x70)) Result(Fn_Init1259868(self, a1, a2, a3));
f32 v37 = At<f32>(loc98, 0x8C);
self->mUnk1D4 = v37;
u64 v38 = self->mUnk10;
u32 v39 = (u32)At<u8>((void*)v38, 0x111);
if (v39 == 0) {
m390 = 0.0f;
m391 = 0.0f;
m392 = 0.0f;
goto tail2;
}
f32 v40 = self->mUnk40;
u32 t22 = __builtin_bit_cast(u32, v40);
v4f m294;
f32 m297;
f32 m296;
if ((u32)(0x7F800000u & (u32)~t22) == 0) {
m294 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m297 = 0.0f;
m296 = 0.0f;
} else {
f32 v41 = self->mUnk50;
u32 t23 = __builtin_bit_cast(u32, v41);
v4f m286;
f32 m290;
f32 m288;
if ((u32)(0x7F800000u & (u32)~t23) == 0) {
m286 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m290 = 0.0f;
m288 = 0.0f;
} else {
f32 v42 = self->mUnk60;
u32 t24 = __builtin_bit_cast(u32, v42);
v4f m281;
f32 m285;
f32 m283;
if ((u32)(0x7F800000u & (u32)~t24) == 0) {
m281 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m285 = 0.0f;
m283 = 0.0f;
} else {
f32 t25 = v41 * v41;
f32 t26 = __builtin_elementwise_fma(v40, v40, t25);
f32 v43 = G_71013BE960;
f32 t27 = __builtin_elementwise_fma(v42, v42, t26);
v4f m276;
f32 m280;
f32 m278;
if (!(t27 >= v43)) {
m276 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m280 = 0.0f;
m278 = 0.0f;
} else {
v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v41, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v40, vdupq_n_f32(0), 0), 1);
f64 t29 = __builtin_bit_cast(f64, (u64)t24);
v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t28), 1));
v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t30)), vdup_n_f32(0));
v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
v4f t35 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
v4f t40 = vcombine_f32(vrsqrts_f32(vget_low_f32(t34), vget_low_f32(t39)), vdup_n_f32(0));
v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
v4f t42 = vmulxq_laneq_f32(t31, t41, 0);
f32 t43 = vgetq_lane_f32(t42, 2);
f32 t44 = vgetq_lane_f32(t42, 1);
m276 = t42;
m280 = t44;
m278 = t43;
}
m281 = m276;
m285 = m280;
m283 = m278;
}
m286 = m281;
m290 = m285;
m288 = m283;
}
m294 = m286;
m297 = m290;
m296 = m288;
}
f32 t45 = __builtin_elementwise_fma(vgetq_lane_f32(m294, 0), 0.0f, m297);
f32 v44 = G_71013BEEAC;
f32 t46 = __builtin_elementwise_fma(m296, 0.0f, t45);
f32 t47 = __builtin_fabsf(t46);
f32 t48 = t47 + -1.0f;
f32 t49 = __builtin_fabsf(t48);
f32 m320;
if (t49 < v44) {
m320 = 0.0f;
} else {
u32 t50 = __builtin_bit_cast(u32, vgetq_lane_f32(m294, 0));
v4f m314;
f32 m313;
f32 m315;
if ((u32)(0x7F800000u & (u32)~t50) == 0) {
m314 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m313 = 0.0f;
m315 = 0.0f;
} else {
u32 t51 = __builtin_bit_cast(u32, m296);
v4f m309;
f32 m308;
f32 m310;
if ((u32)(0x7F800000u & (u32)~t51) == 0) {
m309 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m308 = 0.0f;
m310 = 0.0f;
} else {
f32 t52 = __builtin_elementwise_fma(vgetq_lane_f32(m294, 0), vgetq_lane_f32(m294, 0), 0.0f);
f32 t53 = __builtin_elementwise_fma(m296, m296, t52);
f32 v45 = G_71013BE960;
v4f m304;
f32 m303;
f32 m305;
if (!(t53 >= v45)) {
m304 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m303 = 0.0f;
m305 = 0.0f;
} else {
v4f t54 = vsetq_lane_f32(vgetq_lane_f32(m294, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t55 = __builtin_bit_cast(f64, (u64)t51);
v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
v4f t57 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t54), 1));
v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t56)), vdup_n_f32(0));
v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
f32 t69 = vgetq_lane_f32(t68, 2);
f32 t70 = 0.0f * vgetq_lane_f32(t68, 1);
m304 = t68;
m303 = t70;
m305 = t69;
}
m309 = m304;
m308 = m303;
m310 = m305;
}
m314 = m309;
m313 = m308;
m315 = m310;
}
f32 t71 = __builtin_elementwise_fma(vgetq_lane_f32(m314, 0), 0.0f, m313);
f32 t72 = m315 * 0.0f;
f32 t73 = vgetq_lane_f32(m314, 0) - t72;
f32 t74 = m315 + t71;
f32 t75 = -1.0f - t74;
f32 t76 = (t75 >= 0.0f) ? -1.0f : t74;
f32 t77 = t76 + -1.0f;
f32 t78 = (t77 >= 0.0f) ? 1.0f : t76;
f32 r5 = Fn_acosf(t78);
f32 t79 = -(r5);
f32 t80 = (t73 < 0.0f) ? t79 : r5;
f32 v46 = G_71013BEB2C;
f32 t81 = v46 - t80;
f32 v47 = G_71013BE478;
f32 t82 = (t81 >= 0.0f) ? v46 : t80;
f32 t83 = t82 + v46;
f32 v48 = G_71013BED30;
f32 t84 = (t83 >= 0.0f) ? v48 : t82;
f32 v49 = G_71013BEE04;
f32 t85 = t84 * v49;
f32 t86 = __builtin_bit_cast(f32, (u32)(t85 != t85 ? 0 : t85 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t85 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t85));
f32 t87 = (f32)__builtin_bit_cast(s32, t86);
f32 t88 = __builtin_elementwise_fma(-(t87), v47, t84);
f32 t89 = t88 + v47;
f32 t90 = (t88 < 0.0f) ? t89 : t88;
m320 = t90;
}
f32 v50 = At<f32>(loc98, 0x78);
u32 t91 = __builtin_bit_cast(u32, v50);
v4f m346;
f32 m350;
f32 m348;
f32 m351;
if ((u32)(0x7F800000u & (u32)~t91) == 0) {
m346 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m350 = 0.0f;
m348 = 0.0f;
m351 = 0.0f;
} else {
f32 v51 = At<f32>(loc98, 0x88);
u32 t92 = __builtin_bit_cast(u32, v51);
v4f m338;
f32 m342;
f32 m340;
f32 m343;
if ((u32)(0x7F800000u & (u32)~t92) == 0) {
m338 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m342 = 0.0f;
m340 = 0.0f;
m343 = 0.0f;
} else {
f32 v52 = At<f32>(loc98, 0x98);
u32 t93 = __builtin_bit_cast(u32, v52);
v4f m333;
f32 m337;
f32 m335;
if ((u32)(0x7F800000u & (u32)~t93) == 0) {
m333 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m337 = 0.0f;
m335 = 0.0f;
} else {
f32 t94 = v51 * v51;
f32 t95 = __builtin_elementwise_fma(v50, v50, t94);
f32 v53 = G_71013BE960;
f32 t96 = __builtin_elementwise_fma(v52, v52, t95);
v4f m328;
f32 m332;
f32 m330;
if (!(t96 >= v53)) {
m328 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m332 = 0.0f;
m330 = 0.0f;
} else {
v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v51, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v50, vdupq_n_f32(0), 0), 1);
f64 t98 = __builtin_bit_cast(f64, (u64)t93);
v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
v4f t100 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t97), 1));
v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t102 = vcombine_f32(vget_low_f32(vaddq_f32(t101, t99)), vdup_n_f32(0));
v4f t103 = vcombine_f32(vpadd_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
v4f t104 = vcombine_f32(vrsqrte_f32(vget_low_f32(t103)), vdup_n_f32(0));
v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t105)), vdup_n_f32(0));
v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t103), vget_low_f32(t108)), vdup_n_f32(0));
v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
v4f t111 = vmulxq_laneq_f32(t100, t110, 0);
f32 t112 = vgetq_lane_f32(t111, 2);
f32 t113 = vgetq_lane_f32(t111, 1);
m328 = t111;
m332 = t113;
m330 = t112;
}
m333 = m328;
m337 = m332;
m335 = m330;
}
m338 = m333;
m342 = m337;
m340 = m335;
m343 = v52;
}
m346 = m338;
m350 = m342;
m348 = m340;
m351 = m343;
}
f32 t114 = __builtin_elementwise_fma(vgetq_lane_f32(m346, 0), 0.0f, m350);
f32 t115 = __builtin_elementwise_fma(m348, 0.0f, t114);
f32 t116 = __builtin_fabsf(t115);
f32 t117 = t116 + -1.0f;
f32 t118 = __builtin_fabsf(t117);
f32 m370;
f32 m375;
f32 m376;
if (t118 < v44) {
m370 = 0.0f;
m375 = m350;
m376 = m351;
} else {
u32 t119 = __builtin_bit_cast(u32, vgetq_lane_f32(m346, 0));
f32 m368;
v4f m367;
f32 m365;
if ((u32)(0x7F800000u & (u32)~t119) == 0) {
m368 = 0.0f;
m367 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m365 = 0.0f;
} else {
u32 t120 = __builtin_bit_cast(u32, m348);
f32 m363;
v4f m362;
f32 m360;
if ((u32)(0x7F800000u & (u32)~t120) == 0) {
m363 = 0.0f;
m362 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m360 = 0.0f;
} else {
f32 t121 = __builtin_elementwise_fma(vgetq_lane_f32(m346, 0), vgetq_lane_f32(m346, 0), 0.0f);
f32 v54 = G_71013BE960;
f32 t122 = __builtin_elementwise_fma(m348, m348, t121);
f32 m358;
v4f m357;
f32 m355;
if (!(t122 >= v54)) {
m358 = 0.0f;
m357 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m355 = 0.0f;
} else {
v4f t123 = vsetq_lane_f32(vgetq_lane_f32(m346, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t124 = __builtin_bit_cast(f64, (u64)t120);
v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
v4f t126 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t124, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t123), 1));
v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t124, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t124, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t128 = vcombine_f32(vget_low_f32(vaddq_f32(t127, t125)), vdup_n_f32(0));
v4f t129 = vcombine_f32(vpadd_f32(vget_low_f32(t128), vget_low_f32(t128)), vdup_n_f32(0));
v4f t130 = vcombine_f32(vrsqrte_f32(vget_low_f32(t129)), vdup_n_f32(0));
v4f t131 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
v4f t132 = vcombine_f32(vrsqrts_f32(vget_low_f32(t129), vget_low_f32(t131)), vdup_n_f32(0));
v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t132)), vdup_n_f32(0));
v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
v4f t135 = vcombine_f32(vrsqrts_f32(vget_low_f32(t129), vget_low_f32(t134)), vdup_n_f32(0));
v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t135)), vdup_n_f32(0));
v4f t137 = vmulxq_laneq_f32(t126, t136, 0);
f32 t138 = vgetq_lane_f32(t137, 2);
f32 t139 = 0.0f * vgetq_lane_f32(t137, 1);
m358 = t138;
m357 = t137;
m355 = t139;
}
m363 = m358;
m362 = m357;
m360 = m355;
}
m368 = m363;
m367 = m362;
m365 = m360;
}
f32 t140 = m368 * 0.0f;
f32 t141 = __builtin_elementwise_fma(vgetq_lane_f32(m367, 0), 0.0f, m365);
f32 t142 = vgetq_lane_f32(m367, 0) - t140;
f32 t143 = m368 + t141;
f32 t144 = -1.0f - t143;
f32 t145 = (t144 >= 0.0f) ? -1.0f : t143;
f32 t146 = t145 + -1.0f;
f32 t147 = (t146 >= 0.0f) ? 1.0f : t145;
f32 r6 = Fn_acosf(t147);
f32 t148 = -(r6);
f32 t149 = (t142 < 0.0f) ? t148 : r6;
f32 v55 = G_71013BEB2C;
f32 t150 = v55 - t149;
f32 v56 = G_71013BE478;
f32 t151 = (t150 >= 0.0f) ? v55 : t149;
f32 t152 = t151 + v55;
f32 v57 = G_71013BED30;
f32 t153 = (t152 >= 0.0f) ? v57 : t151;
f32 v58 = G_71013BEE04;
f32 t154 = t153 * v58;
f32 t155 = __builtin_bit_cast(f32, (u32)(t154 != t154 ? 0 : t154 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t154 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t154));
f32 t156 = (f32)__builtin_bit_cast(s32, t155);
f32 t157 = __builtin_elementwise_fma(-(t156), v56, t153);
f32 t158 = t157 + v56;
f32 t159 = (t157 < 0.0f) ? t158 : t157;
m370 = t159;
m375 = 0.0f;
m376 = 0.0f;
}
f32 t160 = __builtin_fabsf(m320 - m370);
f32 v59 = G_71013BED30;
f32 t161 = (m320 < m370) ? -1.0f : 1.0f;
f32 m381;
f32 m380;
if (t160 > v59) {
f32 v60 = G_71013BE478;
f32 t162 = -(t161);
f32 t163 = v60 - t160;
m381 = t162;
m380 = t163;
} else {
m381 = t161;
m380 = t160;
}
f32 t164 = m381 * m380;
f32 v61 = G_71013BE4D4;
u64 v62 = self->mUnk10;
f32 t165 = t164 * v61;
f32 v63 = At<f32>((void*)v62, 0x100);
f32 t166 = 0.0f - v63;
f32 t167 = __builtin_fabsf(t165);
f32 t168 = (t166 >= 0.0f) ? 0.0f : v63;
f32 t169 = t168 + -180.0f;
f32 t170 = (t169 >= 0.0f) ? 180.0f : t168;
if (!(t167 > t170)) {
m390 = 0.0f;
m391 = m375;
m392 = m376;
goto tail2;
}
Fn_memcpy((u8*)a3 + 0x48, (loc98 + 0x70), 0x30);
u64 r8 = Fn_7100CD6058(self, a1, 0x1, a3);
m1526 = r8;
goto tail4;
}
tail2:;
{
u32 v64 = At<u32>(a3, 0x0);
f32 m465;
u64 m488;
if ((u32)(v64 + 0x1u) == 0) {
goto tail5;
}
{
u64 t171 = (u64)((u64)v64 & 0x1FFFFull);
u64 t173 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t171];
u64 v65 = At<u64>((void*)t173, 0x0);
if (v65 == 0) {
goto tail5;
}
u32 v66 = At<u32>((void*)v65, 0x18);
if (v66 != v64) {
goto tail5;
}
u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
u32 t174 = (u32)(v67 & 0x6u);
if (t174 != 0x2u) {
goto tail5;
}
u64 v68 = At<u64>((void*)v65, 0x20);
u64 v69 = At<u64>((void*)v68, 0xF0);
u64 v70 = (u64)(s32)At<u32>((void*)v68, 0xE8);
u64 m411;
u64 m419;
if ((u32)v70 == 0) {
m411 = v69;
goto tail9;
}
{
u64 t175 = (u64)(v70 << 2);
u64 l2 = v69;
u64 l3 = t175;
for (;;) {
u32 v71 = At<u32>((void*)l2, 0x0);
if (v71 == 0x3FFFCCB4u) {
m411 = l2;
goto tail9;
} else {
u64 t176 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t176;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m419 = (u64)(u64)G_71013CE3C0;
goto tail10;
}
tail9:;
{
u64 t177 = (u64)&((f32*)(v69))[v70];
u64 m415;
if ((u8*)m411 == (u8*)t177) {
m415 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v72 = At<u64>((void*)v68, 0xB0);
u64 t178 = (u64)(m411 - v69);
u64 t179 = (u64)(v72 + t178);
m415 = t179;
}
m419 = m415;
}
tail10:;
u32 v73 = At<u32>((void*)m419, 0x0);
if ((u32)(v73 + 0x1u) == 0) {
goto tail5;
}
u64 t180 = (u64)((u64)v73 & 0x1FFFFull);
u64 t182 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t180];
u64 v74 = At<u64>((void*)t182, 0x0);
if (v74 == 0) {
goto tail5;
}
u32 v75 = At<u32>((void*)v74, 0x18);
if (v75 != v73) {
goto tail5;
}
u32 v76 = (u32)At<u8>((void*)v74, 0x1C);
u32 t183 = (u32)(v76 & 0x6u);
if (t183 != 0x2u) {
goto tail5;
}
u64 v77 = At<u64>((void*)v74, 0x0);
u64 v78 = At<u64>((void*)v77, 0x10);
u32 r9 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v78)(v74, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m390, m391, m392);
if (r9 != 0x3FFFCCB4u) {
goto tail5;
}
u64 v79 = At<u64>((void*)v74, 0x0);
u64 v80 = At<u64>((void*)v79, 0x10);
u32 r10 = ((u32 (*)(u64))v80)(v74);
if (r10 != 0x3FFFCCB4u) {
goto tail5;
}
f32 v81 = self->mUnkB0;
f32 t184 = v81 - f0;
f32 t185 = t184 + -0.25f;
f32 t186 = (t185 >= 0.0f) ? 0.25f : t184;
self->mUnkB0 = t186;
u32 v82 = At<u32>((void*)v74, 0x598);
u32 m424;
if ((u32)(v82 + 0x1u) != 0) {
m424 = v82;
} else {
u32 v83 = At<u32>((void*)v74, 0x594);
m424 = v83;
}
u32 v84 = self->mUnkAC;
f32 m430;
f32 m431;
f32 m429;
if (v84 != m424) {
f32 t187 = 0.25f - t186;
u64 v85 = self->mUnk10;
u32 t188 = (u32)(m424 & 0xFFFFFFFDu);
f32 t189 = 0.0f - t187;
f32 t190 = (t189 >= 0.0f) ? 0.0f : t187;
f32 t191 = t190 + -0.25f;
f32 t192 = t190 * 4.0f;
f32 v86 = self->mUnkB4;
f32 v87 = self->mUnkB8;
f32 t193 = (t191 >= 0.0f) ? 1.0f : t192;
f32 t194 = v87 - v86;
f32 t195 = __builtin_elementwise_fma(t194, t193, v86);
self->mUnkB4 = t195;
void* m427;
if (m424 == 0x6u) {
goto tail14;
}
{
u32 t196 = (u32)(m424 - 0x3u);
if (!(t196 >= 0x3u)) {
goto tail14;
}
u32 t197 = (u32)(m424 - 0x1u);
void* m425;
if (t197 > 0x1u) {
m425 = (u8*)v85 + 0xE0;
} else {
m425 = (u8*)v85 + 0xE4;
}
m427 = m425;
goto tail15;
}
tail14:;
{
m427 = (u8*)v85 + 0xE8;
}
tail15:;
f32 v88 = At<f32>((void*)m427, 0x0);
self->mUnkAC = m424;
f32 t198 = (t188 == 0x1u) ? 0.25f : 0.0f;
self->mUnkB8 = v88;
self->mUnkB0 = t198;
m430 = t198;
m431 = v88;
m429 = t195;
} else {
f32 v89 = self->mUnkB4;
f32 v90 = self->mUnkB8;
m430 = t186;
m431 = v90;
m429 = v89;
}
f32 t199 = 0.25f - m430;
f32 t200 = 0.0f - t199;
f32 t201 = (t200 >= 0.0f) ? 0.0f : t199;
f32 t202 = t201 + -0.25f;
f32 t203 = t201 * 4.0f;
f32 t204 = (t202 >= 0.0f) ? 1.0f : t203;
f32 t205 = m431 - m429;
f32 t206 = __builtin_elementwise_fma(t205, t204, m429);
f32 m436;
if (t206 == 0.0f) {
m436 = 1.0f;
} else {
u64 v91 = self->mUnk10;
f32 v92 = At<f32>((void*)v91, 0xE0);
f32 t207 = v92 / t206;
m436 = t207;
}
self->mUnkA8 = m436;
if (!(m424 == 0x5u)) {
goto tail5;
}
u64 v93 = self->mUnk10;
f32 v94 = At<f32>((void*)v93, 0xE0);
m465 = v94;
m488 = v93;
goto tail16;
}
tail5:;
{
f32 v95 = self->mUnkA4;
f32 v96 = self->mUnkA8;
f32 t208 = __builtin_elementwise_fma(v96, f0, v95);
u64 v97 = self->mUnk10;
f32 v98 = At<f32>((void*)v97, 0xE0);
f32 t209 = t208 - v98;
f32 t210 = (t209 >= 0.0f) ? v98 : t208;
m465 = t210;
m488 = v97;
}
tail16:;
self->mUnkA4 = m465;
u32 v99 = At<u32>((void*)m488, 0xEC);
if (v99 != 0x1u) {
goto tail17;
}
{
f32 v100 = At<f32>((void*)m488, 0xF0);
if (!(v100 > 0.0f)) {
goto tail17;
}
if (!(m465 < v100)) {
self->mUnk1AC = 0x2;  // cold
f32 v101 = At<f32>((void*)m488, 0xF0);  // cold
f32 v102 = At<f32>((void*)m488, 0xE0);  // cold
f32 t211 = v101 - v102;  // cold
f32 t212 = (t211 >= 0.0f) ? v102 : v101;  // cold
f32 t213 = (t211 >= 0.0f) ? v101 : v102;  // cold
f32 v103 = G_71013BEEAC;  // cold
f32 t214 = __builtin_fabsf(t213 - t212);  // cold
f32 m490;  // cold
if (t214 < v103) {  // cold
m490 = 1.0f;  // cold
} else {
f32 t215 = t212 - m465;  // cold
f32 t216 = t213 - t212;  // cold
f32 t217 = (t215 >= 0.0f) ? t212 : m465;  // cold
f32 t218 = t217 - t213;  // cold
f32 t219 = (t218 >= 0.0f) ? t213 : t217;  // cold
f32 t220 = t219 - t212;  // cold
f32 t221 = t220 / t216;  // cold
m490 = t221;  // cold
}
self->mUnk1B0 = m490;  // cold
u32 v104 = At<u32>((void*)m488, 0xF4);  // cold
u32 t222 = (u32)(v104 - 0x1u);  // cold
if (!(t222 > 0x4u)) {  // cold
f32 m513;  // cold
switch (t222) {  // cold
case 0:
{
f32 v105 = At<f32>((void*)m488, 0xF0);  // cold
f32 v106 = At<f32>((void*)m488, 0xE0);  // cold
f32 t223 = v105 - v106;  // cold
f32 t224 = (t223 >= 0.0f) ? v106 : v105;  // cold
f32 t225 = (t223 >= 0.0f) ? v105 : v106;  // cold
f32 t226 = __builtin_fabsf(t225 - t224);  // cold
f32 m495;  // cold
if (t226 < v103) {  // cold
m495 = 1.0f;  // cold
} else {
f32 t227 = t224 - m465;  // cold
f32 t228 = t225 - t224;  // cold
f32 t229 = (t227 >= 0.0f) ? t224 : m465;  // cold
f32 t230 = t229 - t225;  // cold
f32 t231 = (t230 >= 0.0f) ? t225 : t229;  // cold
f32 t232 = t231 - t224;  // cold
f32 t233 = t232 / t228;  // cold
m495 = t233;  // cold
}
f32 v107 = G_71013BE9B0;  // cold
f32 t234 = __builtin_elementwise_fma(-(m495), v107, v107);  // cold
f32 v108 = G_71013BED30;  // cold
f32 t235 = __builtin_fabsf(t234);  // cold
f32 m498;  // cold
if (t235 <= v108) {  // cold
m498 = t234;  // cold
} else {
f32 v109 = G_71013BEE04;  // cold
f32 v110 = G_71013BEC34;  // cold
f32 v111 = G_71013BEB2C;  // cold
f32 t236 = t234 * v109;  // cold
f32 t237 = __builtin_bit_cast(f32, (u32)(t236 != t236 ? 0 : t236 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t236 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t236));  // cold
f32 t238 = (f32)__builtin_bit_cast(s32, t237);  // cold
f32 t239 = __builtin_elementwise_fma(t238, v110, t234);  // cold
f32 t240 = t239 + v110;  // cold
f32 v112 = G_71013BE478;  // cold
f32 t241 = t239 + v111;  // cold
f32 t242 = v111 - t239;  // cold
f32 t243 = t239 + v112;  // cold
f32 t244 = (t242 >= 0.0f) ? t243 : t239;  // cold
f32 t245 = (t241 >= 0.0f) ? t240 : t244;  // cold
m498 = t245;  // cold
}
f32 t246 = m498 * m498;  // cold
f32 v113 = G_71013BEC3C;  // cold
f32 v114 = G_71013BEF7C;  // cold
f32 t247 = m498 * v113;  // cold
f32 t248 = m498 * t246;  // cold
f32 t249 = __builtin_elementwise_fma(t248, v114, t247);  // cold
f32 t250 = t246 * t248;  // cold
f32 v115 = G_71013BE8FC;  // cold
f32 t251 = __builtin_elementwise_fma(t250, v115, t249);  // cold
f32 t252 = t246 * t250;  // cold
f32 v116 = G_71013BE9B4;  // cold
f32 t253 = __builtin_elementwise_fma(t252, v116, t251);  // cold
f32 t254 = 1.0f - t253;  // cold
m513 = t254;  // cold
}
break;
case 1:
{
f32 v117 = At<f32>((void*)m488, 0xF0);  // cold
f32 v118 = At<f32>((void*)m488, 0xE0);  // cold
f32 r11 = Fn_71011EF5E0(v117, m465, v118);  // cold
m513 = r11;  // cold
}
break;
case 2:
{
f32 v119 = At<f32>((void*)m488, 0xF0);  // cold
f32 v120 = At<f32>((void*)m488, 0xE0);  // cold
f32 r12 = Fn_7100CA6640(0x0, 0x0, v119, m465, v120);  // cold
m513 = r12;  // cold
}
break;
case 3:
{
f32 v121 = At<f32>((void*)m488, 0xF0);  // cold
f32 v122 = At<f32>((void*)m488, 0xE0);  // cold
f32 t255 = v121 - v122;  // cold
f32 t256 = (t255 >= 0.0f) ? v122 : v121;  // cold
f32 t257 = (t255 >= 0.0f) ? v121 : v122;  // cold
f32 t258 = __builtin_fabsf(t257 - t256);  // cold
f32 m504;  // cold
if (t258 < v103) {  // cold
f32 v123 = G_71013BE9B0;  // cold
m504 = v123;  // cold
} else {
f32 t259 = t256 - m465;  // cold
f32 t260 = t257 - t256;  // cold
f32 t261 = (t259 >= 0.0f) ? t256 : m465;  // cold
f32 t262 = t261 - t257;  // cold
f32 t263 = (t262 >= 0.0f) ? t257 : t261;  // cold
f32 t264 = t263 - t256;  // cold
f32 t265 = t264 / t260;  // cold
f32 v124 = G_71013BE9B0;  // cold
f32 t266 = t265 * v124;  // cold
m504 = t266;  // cold
}
f32 v125 = G_71013BED30;  // cold
f32 t267 = __builtin_fabsf(m504);  // cold
f32 m507;  // cold
if (t267 <= v125) {  // cold
m507 = m504;  // cold
} else {
f32 v126 = G_71013BEE04;  // cold
f32 v127 = G_71013BEC34;  // cold
f32 v128 = G_71013BEB2C;  // cold
f32 t268 = m504 * v126;  // cold
f32 t269 = __builtin_bit_cast(f32, (u32)(t268 != t268 ? 0 : t268 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t268 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t268));  // cold
f32 t270 = (f32)__builtin_bit_cast(s32, t269);  // cold
f32 t271 = __builtin_elementwise_fma(t270, v127, m504);  // cold
f32 t272 = t271 + v127;  // cold
f32 v129 = G_71013BE478;  // cold
f32 t273 = t271 + v128;  // cold
f32 t274 = v128 - t271;  // cold
f32 t275 = t271 + v129;  // cold
f32 t276 = (t274 >= 0.0f) ? t275 : t271;  // cold
f32 t277 = (t273 >= 0.0f) ? t272 : t276;  // cold
m507 = t277;  // cold
}
f32 t278 = m507 * m507;  // cold
f32 v130 = G_71013BEC3C;  // cold
f32 v131 = G_71013BEF7C;  // cold
f32 t279 = m507 * v130;  // cold
f32 t280 = m507 * t278;  // cold
f32 t281 = __builtin_elementwise_fma(t280, v131, t279);  // cold
f32 t282 = t278 * t280;  // cold
f32 v132 = G_71013BE8FC;  // cold
f32 t283 = __builtin_elementwise_fma(t282, v132, t281);  // cold
f32 t284 = t278 * t282;  // cold
f32 v133 = G_71013BE9B4;  // cold
f32 t285 = __builtin_elementwise_fma(t284, v133, t283);  // cold
m513 = t285;  // cold
}
break;
case 4:
{
f32 v134 = At<f32>((void*)m488, 0xF0);  // cold
f32 v135 = At<f32>((void*)m488, 0xE0);  // cold
f32 r13 = Fn_710060ADB0(0x0, 0x0, v134, m465, v135);  // cold
m513 = r13;  // cold
}
break;
}
self->mUnk1B0 = m513;  // cold
}
} else {
self->mUnk1AC = 0x1;
}
goto tail18;
}
tail17:;
{
self->mUnk1AC = 0x0;
}
tail18:;
new ((loc98 + 0x30)) Result(Fn_Init1259868(self, a1, a2, a3));
u32 v136 = self->mUnk1AC;
if (v136 == 0x1u) {
u32 v137 = At<u32>(a3, 0x0);
if (!((u32)(v137 + 0x1u) == 0)) {
u64 t286 = (u64)((u64)v137 & 0x1FFFFull);
u64 t287 = (u64)((u64)(u64)a1 + (t286 << 4));
u64 t288 = (u64)((u8*)t287) + 0x570160ull;
u64 v138 = At<u64>((void*)t288, 0x0);
if (!(v138 == 0)) {
u32 v139 = At<u32>((void*)v138, 0x18);
if (!(v139 != v137)) {
u32 v140 = (u32)At<u8>((void*)v138, 0x1C);
u32 t289 = (u32)(v140 & 0x6u);
if (!(t289 != 0x2u)) {
u64 v141 = At<u64>((void*)v138, 0x20);
f32 v142 = At<f32>(loc98, 0x38);
f32 v143 = At<f32>(loc98, 0x3C);
f32 v144 = At<f32>(loc98, 0x48);
f32 v145 = At<f32>(loc98, 0x4C);
u64 v146 = At<u64>((void*)v141, 0x38);
f32 v147 = At<f32>((void*)v146, 0xC);
f32 v148 = At<f32>((void*)v146, 0x1C);
f32 t290 = v143 - v147;
f32 v149 = At<f32>((void*)v146, 0x2C);
f32 t291 = v145 - v148;
self->mUnk1C0 = v142;
self->mUnk1C4 = v144;
self->mUnk1B4 = t290;
self->mUnk1B8 = t291;
f32 v150 = At<f32>(loc98, 0x58);
f32 v151 = At<f32>(loc98, 0x5C);
f32 t292 = v151 - v149;
self->mUnk1C8 = v150;
self->mUnk1BC = t292;
}
}
}
}
}
u64 v152 = self->mUnk10;
u32 v153 = At<u32>(a3, 0x0);
u32 v154 = (u32)At<u8>((void*)v152, 0x10F);
f32 m701;
f32 m700;
f32 m697;
v4f m699;
f32 m702;
f32 m696;
if (v154 == 0) {
f32 m659;
f32 m658;
f32 m656;
f32 m657;
f32 m660;
f32 m655;
if ((u32)(v153 + 0x1u) == 0) {
goto tail19;
}
{
u64 t293 = (u64)((u64)v153 & 0x1FFFFull);
u64 t294 = (u64)((u64)(u64)a1 + (t293 << 4));
u64 t295 = (u64)((u8*)t294) + 0x570160ull;
u64 v155 = At<u64>((void*)t295, 0x0);
if (v155 == 0) {
goto tail19;
}
u32 v156 = At<u32>((void*)v155, 0x18);
if (v156 != v153) {
goto tail19;
}
u32 v157 = (u32)At<u8>((void*)v155, 0x1C);
u32 t296 = (u32)(v157 & 0x6u);
f32 m650;
f32 m649;
f32 m647;
f32 m648;
f32 m651;
f32 m646;
if (t296 != 0x2u) {
m650 = 0.0f;
m649 = 0.0f;
m647 = 0.0f;
m648 = 0.0f;
m651 = 1.0f;
m646 = 0.0f;
} else {
u64 v158 = At<u64>((void*)v155, 0x20);
u64 v159 = At<u64>((void*)v158, 0x38);
f32 v160 = At<f32>((void*)v159, 0x8);
f32 v161 = At<f32>((void*)v159, 0xC);
f32 v162 = At<f32>((void*)v159, 0x18);
f32 v163 = At<f32>((void*)v159, 0x1C);
f32 v164 = At<f32>((void*)v159, 0x28);
f32 v165 = At<f32>((void*)v159, 0x2C);
m650 = v165;
m649 = v163;
m647 = v161;
m648 = v160;
m651 = v164;
m646 = v162;
}
m659 = m650;
m658 = m649;
m656 = m647;
m657 = m648;
m660 = m651;
m655 = m646;
goto tail21;
}
tail19:;
{
m659 = 0.0f;
m658 = 0.0f;
m656 = 0.0f;
m657 = 0.0f;
m660 = 1.0f;
m655 = 0.0f;
}
tail21:;
m701 = m659;
m700 = m658;
m697 = m656;
m699 = vsetq_lane_f32(m657, vdupq_n_f32(0), 0);
m702 = m660;
m696 = m655;
} else {
f32 m679;
f32 m678;
f32 m677;
if ((u32)(v153 + 0x1u) == 0) {
m679 = 0.0f;
m678 = 0.0f;
m677 = 0.0f;
} else {
u64 t297 = (u64)((u64)v153 & 0x1FFFFull);
u64 t298 = (u64)((u64)(u64)a1 + (t297 << 4));
u64 t299 = (u64)((u8*)t298) + 0x570160ull;
u64 v166 = At<u64>((void*)t299, 0x0);
f32 m674;
f32 m673;
f32 m672;
if (v166 == 0) {
m674 = 0.0f;
m673 = 0.0f;
m672 = 0.0f;
} else {
u32 v167 = At<u32>((void*)v166, 0x18);
f32 m670;
f32 m669;
f32 m668;
if (v167 != v153) {
m670 = 0.0f;
m669 = 0.0f;
m668 = 0.0f;
} else {
u32 v168 = (u32)At<u8>((void*)v166, 0x1C);
u32 t300 = (u32)(v168 & 0x6u);
f32 m666;
f32 m665;
f32 m664;
if (t300 != 0x2u) {
m666 = 0.0f;
m665 = 0.0f;
m664 = 0.0f;
} else {
u64 v169 = At<u64>((void*)v166, 0x20);
u64 v170 = At<u64>((void*)v169, 0x38);
f32 v171 = At<f32>((void*)v170, 0xC);
f32 v172 = At<f32>((void*)v170, 0x1C);
f32 v173 = At<f32>((void*)v170, 0x2C);
m666 = v173;
m665 = v172;
m664 = v171;
}
m670 = m666;
m669 = m665;
m668 = m664;
}
m674 = m670;
m673 = m669;
m672 = m668;
}
m679 = m674;
m678 = m673;
m677 = m672;
}
f32 v174 = self->mUnk40;
u32 t301 = __builtin_bit_cast(u32, v174);
v4f m691;
f32 m692;
f32 m689;
if ((u32)(0x7F800000u & (u32)~t301) == 0) {
goto tail22;
}
{
f32 v175 = self->mUnk60;
u32 t302 = __builtin_bit_cast(u32, v175);
if ((u32)(0x7F800000u & (u32)~t302) == 0) {
goto tail22;
}
f32 t303 = __builtin_elementwise_fma(v174, v174, 0.0f);
f32 v176 = G_71013BE960;
f32 t304 = __builtin_elementwise_fma(v175, v175, t303);
if (!(t304 >= v176)) {
goto tail22;
}
v4f t305 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v174, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t306 = __builtin_bit_cast(f64, (u64)t302);
v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t305), vget_low_f32(t305)), vdup_n_f32(0));
v4f t308 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t306, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t305), 1));
v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t306, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t306, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t310 = vcombine_f32(vget_low_f32(vaddq_f32(t309, t307)), vdup_n_f32(0));
v4f t311 = vcombine_f32(vpadd_f32(vget_low_f32(t310), vget_low_f32(t310)), vdup_n_f32(0));
v4f t312 = vcombine_f32(vrsqrte_f32(vget_low_f32(t311)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t312), vget_low_f32(t312)), vdup_n_f32(0));
v4f t314 = vcombine_f32(vrsqrts_f32(vget_low_f32(t311), vget_low_f32(t313)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vmul_f32(vget_low_f32(t312), vget_low_f32(t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vmul_f32(vget_low_f32(t315), vget_low_f32(t315)), vdup_n_f32(0));
v4f t317 = vcombine_f32(vrsqrts_f32(vget_low_f32(t311), vget_low_f32(t316)), vdup_n_f32(0));
v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(t315), vget_low_f32(t317)), vdup_n_f32(0));
v4f t319 = vmulxq_laneq_f32(t308, t318, 0);
f32 t320 = vgetq_lane_f32(t319, 2);
f32 t321 = vgetq_lane_f32(t319, 1);
m691 = t319;
m692 = t320;
m689 = t321;
goto tail24;
}
tail22:;
{
m691 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m692 = 0.0f;
m689 = 0.0f;
}
tail24:;
m701 = m679;
m700 = m678;
m697 = m677;
m699 = m691;
m702 = m692;
m696 = m689;
}
f32 v177 = self->mUnk98;
f32 v178 = self->mUnk9C;
At<f32>(loc0, 0x8) = m701;
f32 v179 = At<f32>(loc98, 0x4C);
At<f32>(loc0, 0x58) = v178;
At<f32>(loc0, 0x5C) = m700;
f32 v180 = self->mUnk1D0;
f32 v181 = At<f32>(loc98, 0x5C);
f32 t322 = m697 + v177;
f32 v182 = self->mUnkA0;
At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m699), 0);
At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m699), 1);
f32 t323 = m701 + v182;
f32 v183 = At<f32>(loc98, 0x3C);
At<f32>(loc0, 0x94) = v183;
f32 v184 = self->mUnk1D4;
f32 t324 = v179 - v184;
f32 t325 = v184 - v180;
f32 m709;
f32 m708;
if (!(t325 > 0.0f)) {
if (!(!(t324 < 0.0f))) {
goto tail25;
}
f32 m706;
if (!(v179 > v180)) {
m706 = v180;
} else {
m706 = v179;
}
m708 = m706;
} else {
if (t324 > 0.0f) {
goto tail25;
}
f32 m707;
if (v179 < v180) {
m707 = v179;
} else {
m707 = v180;
}
m708 = m707;
}
m709 = m708;
goto tail26;
tail25:;
{
f32 t326 = v179 - t325;
m709 = t326;
}
tail26:;
f32 v185 = At<f32>(loc0, 0x94);
f32 t327 = v179 - m709;
f32 t328 = v181 - t323;
v4f t329 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
self->mUnk1D4 = v179;
self->mUnk1D0 = m709;
f32 t330 = v185 - t322;
f32 t331 = t330 * t330;
f32 t332 = __builtin_elementwise_fma(t327, t327, t331);
f32 t333 = __builtin_elementwise_fma(t328, t328, t332);
f32 m710;
if (!(t333 > 0.0f)) {
m710 = 0.0f;
} else {
f64 v186 = G_71013BF2E0;
v4f t334 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t333, vdupq_n_f32(0), 0), 0), t329, 0);
v4f t335 = vcombine_f32(vget_low_f32(vmaxq_f32(t334, vreinterpretq_f32_f64(vsetq_lane_f64(v186, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t336 = vcombine_f32(vrsqrte_f32(vget_low_f32(t335)), vdup_n_f32(0));
v4f t337 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t336)), vdup_n_f32(0));
v4f t338 = vcombine_f32(vrsqrts_f32(vget_low_f32(t335), vget_low_f32(t337)), vdup_n_f32(0));
v4f t339 = vcombine_f32(vmul_f32(vget_low_f32(t336), vget_low_f32(t338)), vdup_n_f32(0));
v4f t340 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t339)), vdup_n_f32(0));
v4f t341 = vcombine_f32(vrsqrts_f32(vget_low_f32(t335), vget_low_f32(t340)), vdup_n_f32(0));
v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t339), vget_low_f32(t341)), vdup_n_f32(0));
f32 t343 = t333 * vgetq_lane_f32(t342, 0);
m710 = t343;
}
u32 t344 = __builtin_bit_cast(u32, t330);
At<f32>(loc0, 0x68) = t322;
At<f32>(loc0, 0x6C) = t323;
At<f32>(loc0, 0x64) = v179;
At<f32>(loc0, 0xC) = m697;
At<u64>(loc0, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t329), 0);
At<u64>(loc0, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t329), 1);
v4f m725;
f32 m723;
f32 m724;
if ((u32)(0x7F800000u & (u32)~t344) == 0) {
goto tail27;  // cold
}
{
u32 t345 = __builtin_bit_cast(u32, t327);
if ((u32)(0x7F800000u & (u32)~t345) == 0) {
goto tail27;  // cold
}
u32 t346 = __builtin_bit_cast(u32, t328);
if ((u32)(0x7F800000u & (u32)~t346) == 0) {
goto tail27;  // cold
}
f32 t347 = t327 * t327;
f32 t348 = __builtin_elementwise_fma(t330, t330, t347);
f32 v187 = G_71013BE960;
f32 t349 = __builtin_elementwise_fma(t328, t328, t348);
v4f m717;
f32 m715;
f32 m716;
if (!(t349 >= v187)) {
m717 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m715 = 0.0f;
m716 = 0.0f;
} else {
v4f t350 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t327, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t330, vdupq_n_f32(0), 0), 1);
f64 t351 = __builtin_bit_cast(f64, (u64)t346);
v4f t352 = vcombine_f32(vmul_f32(vget_low_f32(t350), vget_low_f32(t350)), vdup_n_f32(0));
v4f t353 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t350), 1));
v4f t354 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t351, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t355 = vcombine_f32(vget_low_f32(vaddq_f32(t354, t352)), vdup_n_f32(0));
v4f t356 = vcombine_f32(vpadd_f32(vget_low_f32(t355), vget_low_f32(t355)), vdup_n_f32(0));
v4f t357 = vcombine_f32(vrsqrte_f32(vget_low_f32(t356)), vdup_n_f32(0));
v4f t358 = vcombine_f32(vmul_f32(vget_low_f32(t357), vget_low_f32(t357)), vdup_n_f32(0));
v4f t359 = vcombine_f32(vrsqrts_f32(vget_low_f32(t356), vget_low_f32(t358)), vdup_n_f32(0));
v4f t360 = vcombine_f32(vmul_f32(vget_low_f32(t357), vget_low_f32(t359)), vdup_n_f32(0));
v4f t361 = vcombine_f32(vmul_f32(vget_low_f32(t360), vget_low_f32(t360)), vdup_n_f32(0));
v4f t362 = vcombine_f32(vrsqrts_f32(vget_low_f32(t356), vget_low_f32(t361)), vdup_n_f32(0));
v4f t363 = vcombine_f32(vmul_f32(vget_low_f32(t360), vget_low_f32(t362)), vdup_n_f32(0));
v4f t364 = vmulxq_laneq_f32(t353, t363, 0);
f32 t365 = vgetq_lane_f32(t364, 2);
f32 t366 = vgetq_lane_f32(t364, 1);
m717 = t364;
m715 = t366;
m716 = t365;
}
m725 = m717;
m723 = m715;
m724 = m716;
goto tail29;
}
tail27:;
{
m725 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m723 = 0.0f;
m724 = 0.0f;
}
tail29:;
f32 v188 = At<f32>((void*)v152, 0xE0);
At<u64>(loc0, 0x80) = vgetq_lane_u64(vreinterpretq_u64_f32(m725), 0);
At<u64>(loc0, 0x88) = vgetq_lane_u64(vreinterpretq_u64_f32(m725), 1);
u64 r15 = Fn__ZnamPKcPv(0x30, G_71013B3A56, 0x0);
f32 v189 = At<f32>(loc0, 0x68);
f32 v190 = At<f32>(loc0, 0x6C);
At<u64>(loc98, 0x70) = 0x400000001;
At<u64>(loc98, 0x78) = r15;
At<f32>((void*)r15, 0x8) = v190;
At<f32>((void*)r15, 0x0) = v189;
At<f32>((void*)r15, 0x4) = m709;
u64 v191 = self->mUnk10;
u32 v192 = (u32)At<u8>((void*)v191, 0x10E);
f32 m731;
f32 m732;
if (v192 != 0) {
f32 v193 = At<f32>(loc98, 0x38);
f32 v194 = At<f32>(loc98, 0x48);
f32 v195 = At<f32>(loc98, 0x58);
At<u64>(loc0, 0x80) = (u64)__builtin_bit_cast(u32, v193);
At<u64>(loc0, 0x88) = 0x0;
m731 = v194;
m732 = v195;
} else {
m731 = m723;
m732 = m724;
}
u64 v196 = At<u64>(loc0, 0x80);
u64 v197 = At<u64>(loc0, 0x88);
At<f32>(loc0, 0x60) = v181;
f32 v198 = At<f32>(loc0, 0x94);
f32 t367 = m710 / 3.0f;
f32 v199 = At<f32>(loc0, 0x64);
f32 t368 = t367 * __builtin_bit_cast(f32, (u32)v196);
f32 t369 = t367 * m731;
f32 t370 = t367 * m732;
f32 t371 = v198 - t368;
f32 t372 = v199 - t369;
f32 t373 = v181 - t370;
f32 t374 = t371 - v189;
u32 t375 = __builtin_bit_cast(u32, t374);
v4f m744;
f32 m741;
f32 m745;
if ((u32)(0x7F800000u & (u32)~t375) == 0) {
goto tail30;  // cold
}
{
f32 t376 = t372 - m709;
u32 t377 = __builtin_bit_cast(u32, t376);
if ((u32)(0x7F800000u & (u32)~t377) == 0) {
goto tail30;  // cold
}
f32 t378 = t373 - v190;
u32 t379 = __builtin_bit_cast(u32, t378);
if ((u32)(0x7F800000u & (u32)~t379) == 0) {
goto tail30;  // cold
}
f32 t380 = t376 * t376;
f32 t381 = __builtin_elementwise_fma(t374, t374, t380);
f32 v200 = G_71013BE960;
f32 t382 = __builtin_elementwise_fma(t378, t378, t381);
v4f m735;
f32 m733;
f32 m736;
if (!(t382 >= v200)) {
m735 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m733 = 0.0f;
m736 = 0.0f;
} else {
v4f t383 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t376, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t374, vdupq_n_f32(0), 0), 1);
f64 t384 = __builtin_bit_cast(f64, (u64)t379);
v4f t385 = vcombine_f32(vmul_f32(vget_low_f32(t383), vget_low_f32(t383)), vdup_n_f32(0));
v4f t386 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t384, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t383), 1));
v4f t387 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t384, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t384, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t388 = vcombine_f32(vget_low_f32(vaddq_f32(t387, t385)), vdup_n_f32(0));
v4f t389 = vcombine_f32(vpadd_f32(vget_low_f32(t388), vget_low_f32(t388)), vdup_n_f32(0));
v4f t390 = vcombine_f32(vrsqrte_f32(vget_low_f32(t389)), vdup_n_f32(0));
v4f t391 = vcombine_f32(vmul_f32(vget_low_f32(t390), vget_low_f32(t390)), vdup_n_f32(0));
v4f t392 = vcombine_f32(vrsqrts_f32(vget_low_f32(t389), vget_low_f32(t391)), vdup_n_f32(0));
v4f t393 = vcombine_f32(vmul_f32(vget_low_f32(t390), vget_low_f32(t392)), vdup_n_f32(0));
v4f t394 = vcombine_f32(vmul_f32(vget_low_f32(t393), vget_low_f32(t393)), vdup_n_f32(0));
v4f t395 = vcombine_f32(vrsqrts_f32(vget_low_f32(t389), vget_low_f32(t394)), vdup_n_f32(0));
v4f t396 = vcombine_f32(vmul_f32(vget_low_f32(t393), vget_low_f32(t395)), vdup_n_f32(0));
v4f t397 = vmulxq_laneq_f32(t386, t396, 0);
f32 t398 = vgetq_lane_f32(t397, 2);
f32 t399 = vgetq_lane_f32(t397, 1);
m735 = t397;
m733 = t399;
m736 = t398;
}
m744 = m735;
m741 = m733;
m745 = m736;
goto tail32;
}
tail30:;
{
m744 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m741 = 0.0f;
m745 = 0.0f;
}
tail32:;
u32 v201 = (u32)At<u8>((void*)v191, 0x10D);
v4f m750;
f32 m749;
f32 m751;
if (v201 != 0) {
u64 v202 = At<u64>(loc0, 0x40);
u64 v203 = At<u64>(loc0, 0x48);
f32 t400 = -(m702);
f32 t401 = -(__builtin_bit_cast(f32, (u32)v202));
f32 t402 = -(m696);
m750 = vsetq_lane_f32(t401, vdupq_n_f32(0), 0);
m749 = t402;
m751 = t400;
} else {
m750 = m744;
m749 = m741;
m751 = m745;
}
f32 t403 = t367 * vgetq_lane_f32(m750, 0);
f32 t404 = t367 * m749;
u32 v204 = At<u32>(loc98, 0x70);
f32 t405 = t367 * m751;
u32 v205 = At<u32>(loc98, 0x74);
f32 t406 = v189 + t403;
f32 t407 = m709 + t404;
f32 t408 = v190 + t405;
u32 m813;
f32 m799;
if ((s32)v204 >= (s32)v205) {
u32 t409 = (u32)(v205 << 1);  // cold
u32 t410 = (u32)((v205 == 0x0u) ? 0x4u : t409);  // cold
u32 m795;  // cold
f32 m782;  // cold
if (v205 >= t410) {  // cold
m795 = v204;  // cold
m782 = v199;  // cold
} else {
u64 t411 = (u64)((u64)(s64)(s32)t410 * (u64)(s64)(s32)0xCu);  // cold
u64 r16 = Fn__ZnamPKcPv(t411, G_71013B3A56, 0x0);  // cold
u64 v206 = At<u64>(loc98, 0x78);  // cold
u64 v207 = (u64)(s32)At<u32>(loc98, 0x70);  // cold
u64 m755;  // cold
if ((u32)v207 == 0) {  // cold
m755 = v206;  // cold
} else {
u64 t412 = (u64)&((u16*)(v207))[v207];  // cold
u64 t413 = (u64)(t412 << 2);  // cold
u64 l4 = v206;  // cold
u64 l5 = t413;  // cold
u64 l6 = r16;  // cold
for (;;) {  // cold
u64 v208 = At<u64>((void*)l4, 0x0);  // cold
u64 t414 = (u64)(l5 - 0xCull);  // cold
u32 v209 = At<u32>((void*)l4, 0x8);  // cold
At<u32>((void*)l6, 0x8) = v209;  // cold
At<u64>((void*)l6, 0x0) = v208;  // cold
if (l5 != 0xCull) {  // cold
u64 nl4 = (u64)((u64)l4 + 0xC);  // cold
u64 nl5 = t414;  // cold
u64 nl6 = (u64)((u64)l6 + 0xC);  // cold
l4 = nl4;  // cold
l5 = nl5;  // cold
l6 = nl6;  // cold
continue;
} else {
break;
}
}
u64 v210 = At<u64>(loc98, 0x78);  // cold
m755 = v210;  // cold
}
if (!(m755 == 0)) {  // cold
u64 v211 = G_710182C358;  // cold
u64 v212 = G_710182C348;  // cold
u64 t415 = (u64)(m755 - v212);  // cold
u64 t416 = (u64)(t415 >> 17);  // cold
u64 t417 = (u64)(t416 & 0x7FFFFFFFFFF8ull);  // cold
u64 t418 = (u64)((u8*)v211) + t417;  // cold
u64 v213 = At<u64>((void*)t418, 0x0);  // cold
u64 v214 = G_710182C368;  // cold
u64 t419 = (u64)((v213 == 0x0ull) ? v214 : v213);  // cold
if (!(t419 == 0)) {  // cold
u64 v215 = At<u64>((void*)t419, 0x0);  // cold
u64 v216 = At<u64>((void*)v215, 0x30);  // cold
((void (*)(u64, u64))v216)(t419, m755);  // cold
}
}
f32 v217 = At<f32>(loc0, 0x64);  // cold
At<u64>(loc98, 0x78) = r16;  // cold
At<u32>(loc98, 0x74) = t410;  // cold
u32 v218 = At<u32>(loc98, 0x70);  // cold
m795 = v218;  // cold
m782 = v217;  // cold
}
m813 = m795;  // cold
m799 = m782;  // cold
} else {
m813 = v204;
m799 = v199;
}
u64 v219 = At<u64>(loc98, 0x78);
u32 t420 = (u32)(m813 + 0x1u);
At<u32>(loc98, 0x70) = t420;
u64 t421 = (u64)(v219 + (u64)(s64)(s32)m813 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t421, 0x0) = t406;
At<f32>((void*)t421, 0x4) = t407;
At<f32>((void*)t421, 0x8) = t408;
u32 v220 = At<u32>(loc98, 0x70);
u32 v221 = At<u32>(loc98, 0x74);
u32 m874;
f32 m861;
if ((s32)v220 >= (s32)v221) {
u32 t422 = (u32)(v221 << 1);  // cold
u32 t423 = (u32)((v221 == 0x0u) ? 0x4u : t422);  // cold
u32 m857;  // cold
f32 m845;  // cold
if (v221 >= t423) {  // cold
m857 = v220;  // cold
m845 = m799;  // cold
} else {
u64 t424 = (u64)((u64)(s64)(s32)t423 * (u64)(s64)(s32)0xCu);  // cold
u64 r18 = Fn__ZnamPKcPv(t424, G_71013B3A56, 0x0);  // cold
u64 v222 = At<u64>(loc98, 0x78);  // cold
At<u64>(loc0, 0x80) = r18;  // cold
u64 v223 = (u64)(s32)At<u32>(loc98, 0x70);  // cold
u64 m818;  // cold
if ((u32)v223 == 0) {  // cold
m818 = v222;  // cold
} else {
u64 v224 = At<u64>(loc0, 0x80);  // cold
u64 t425 = (u64)&((u16*)(v223))[v223];  // cold
u64 t426 = (u64)(t425 << 2);  // cold
u64 l7 = v222;  // cold
u64 l8 = t426;  // cold
u64 l9 = v224;  // cold
for (;;) {  // cold
u64 v225 = At<u64>((void*)l7, 0x0);  // cold
u64 t427 = (u64)(l8 - 0xCull);  // cold
u32 v226 = At<u32>((void*)l7, 0x8);  // cold
At<u32>((void*)l9, 0x8) = v226;  // cold
At<u64>((void*)l9, 0x0) = v225;  // cold
if (l8 != 0xCull) {  // cold
u64 nl7 = (u64)((u64)l7 + 0xC);  // cold
u64 nl8 = t427;  // cold
u64 nl9 = (u64)((u64)l9 + 0xC);  // cold
l7 = nl7;  // cold
l8 = nl8;  // cold
l9 = nl9;  // cold
continue;
} else {
break;
}
}
u64 v227 = At<u64>(loc98, 0x78);  // cold
m818 = v227;  // cold
}
if (!(m818 == 0)) {  // cold
u64 v228 = G_710182C358;  // cold
u64 v229 = G_710182C348;  // cold
u64 t428 = (u64)(m818 - v229);  // cold
u64 t429 = (u64)(t428 >> 17);  // cold
u64 t430 = (u64)(t429 & 0x7FFFFFFFFFF8ull);  // cold
u64 t431 = (u64)((u8*)v228) + t430;  // cold
u64 v230 = At<u64>((void*)t431, 0x0);  // cold
u64 v231 = G_710182C368;  // cold
u64 t432 = (u64)((v230 == 0x0ull) ? v231 : v230);  // cold
if (!(t432 == 0)) {  // cold
u64 v232 = At<u64>((void*)t432, 0x0);  // cold
u64 v233 = At<u64>((void*)v232, 0x30);  // cold
((void (*)(u64, u64))v233)(t432, m818);  // cold
}
}
u64 v234 = At<u64>(loc0, 0x80);  // cold
At<u32>(loc98, 0x74) = t423;  // cold
At<u64>(loc98, 0x78) = v234;  // cold
f32 v235 = At<f32>(loc0, 0x64);  // cold
u32 v236 = At<u32>(loc98, 0x70);  // cold
m857 = v236;  // cold
m845 = v235;  // cold
}
m874 = m857;  // cold
m861 = m845;  // cold
} else {
m874 = v220;
m861 = m799;
}
u64 v237 = At<u64>(loc98, 0x78);
u32 t433 = (u32)(m874 + 0x1u);
At<u32>(loc98, 0x70) = t433;
u64 t434 = (u64)(v237 + (u64)(s64)(s32)m874 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t434, 0x0) = t371;
At<f32>((void*)t434, 0x4) = t372;
At<f32>((void*)t434, 0x8) = t373;
u32 v238 = At<u32>(loc98, 0x70);
u32 v239 = At<u32>(loc98, 0x74);
u32 m937;
f32 m923;
f32 m921;
if ((s32)v238 >= (s32)v239) {
f32 v240 = At<f32>(loc0, 0x60);  // cold
u32 t435 = (u32)(v239 << 1);  // cold
u32 t436 = (u32)((v239 == 0x0u) ? 0x4u : t435);  // cold
u32 m919;  // cold
f32 m906;  // cold
f32 m904;  // cold
if (v239 >= t436) {  // cold
m919 = v238;  // cold
m906 = m861;  // cold
m904 = v240;  // cold
} else {
u64 t437 = (u64)((u64)(s64)(s32)t436 * (u64)(s64)(s32)0xCu);  // cold
u64 r20 = Fn__ZnamPKcPv(t437, G_71013B3A56, 0x0);  // cold
u64 v241 = At<u64>(loc98, 0x78);  // cold
u64 v242 = (u64)(s32)At<u32>(loc98, 0x70);  // cold
u64 m879;  // cold
if ((u32)v242 == 0) {  // cold
m879 = v241;  // cold
} else {
u64 t438 = (u64)&((u16*)(v242))[v242];  // cold
u64 t439 = (u64)(t438 << 2);  // cold
u64 l10 = v241;  // cold
u64 l11 = t439;  // cold
u64 l12 = r20;  // cold
for (;;) {  // cold
u64 v243 = At<u64>((void*)l10, 0x0);  // cold
u64 t440 = (u64)(l11 - 0xCull);  // cold
u32 v244 = At<u32>((void*)l10, 0x8);  // cold
At<u32>((void*)l12, 0x8) = v244;  // cold
At<u64>((void*)l12, 0x0) = v243;  // cold
if (l11 != 0xCull) {  // cold
u64 nl10 = (u64)((u64)l10 + 0xC);  // cold
u64 nl11 = t440;  // cold
u64 nl12 = (u64)((u64)l12 + 0xC);  // cold
l10 = nl10;  // cold
l11 = nl11;  // cold
l12 = nl12;  // cold
continue;
} else {
break;
}
}
u64 v245 = At<u64>(loc98, 0x78);  // cold
m879 = v245;  // cold
}
if (!(m879 == 0)) {  // cold
u64 v246 = G_710182C358;  // cold
u64 v247 = G_710182C348;  // cold
u64 t441 = (u64)(m879 - v247);  // cold
u64 t442 = (u64)(t441 >> 17);  // cold
u64 t443 = (u64)(t442 & 0x7FFFFFFFFFF8ull);  // cold
u64 t444 = (u64)((u8*)v246) + t443;  // cold
u64 v248 = At<u64>((void*)t444, 0x0);  // cold
u64 v249 = G_710182C368;  // cold
u64 t445 = (u64)((v248 == 0x0ull) ? v249 : v248);  // cold
if (!(t445 == 0)) {  // cold
u64 v250 = At<u64>((void*)t445, 0x0);  // cold
u64 v251 = At<u64>((void*)v250, 0x30);  // cold
((void (*)(u64, u64))v251)(t445, m879);  // cold
}
}
f32 v252 = At<f32>(loc0, 0x60);  // cold
f32 v253 = At<f32>(loc0, 0x64);  // cold
u32 v254 = At<u32>(loc98, 0x70);  // cold
At<u64>(loc98, 0x78) = r20;  // cold
At<u32>(loc98, 0x74) = t436;  // cold
m919 = v254;  // cold
m906 = v253;  // cold
m904 = v252;  // cold
}
m937 = m919;  // cold
m923 = m906;  // cold
m921 = m904;  // cold
} else {
f32 v255 = At<f32>(loc0, 0x60);
m937 = v238;
m923 = m861;
m921 = v255;
}
u64 v256 = At<u64>(loc98, 0x78);
u32 t446 = (u32)(m937 + 0x1u);
f32 v257 = At<f32>(loc0, 0x94);
At<u32>(loc98, 0x70) = t446;
u64 t447 = (u64)(v256 + (u64)(s64)(s32)m937 * (u64)(s64)(s32)0xCu);
At<f32>((void*)t447, 0x0) = v257;
At<f32>((void*)t447, 0x4) = m923;
At<f32>((void*)t447, 0x8) = m921;
self->mUnk16C = v188;
u64 r22 = Fn_7100341A94((u8*)self + 0xC0, (loc98 + 0x70));
u64 v258 = At<u64>(loc98, 0x78);
u64 m951;
u64 m952;
if (v258 != 0) {
u64 v259 = G_710182C358;
u64 v260 = G_710182C348;
u64 t448 = (u64)(v258 - v260);
u64 t449 = (u64)(t448 >> 17);
u64 t450 = (u64)(t449 & 0x7FFFFFFFFFF8ull);
u64 t451 = (u64)((u8*)v259) + t450;
u64 v261 = At<u64>((void*)t451, 0x0);
u64 v262 = G_710182C368;
u64 t452 = (u64)((v261 == 0x0ull) ? v262 : v261);
u64 m943;
u64 m944;
if (t452 == 0) {
m943 = t452;
m944 = v258;
} else {
u64 v263 = At<u64>((void*)t452, 0x0);
u64 v264 = At<u64>((void*)v263, 0x30);
Pair2 p23 = ((Pair2 (*)(u64, u64))v264)(t452, v258);
u64 r23 = p23.x;
u64 y23 = p23.y;
m943 = r23;
m944 = y23;
}
m951 = m943;
m952 = m944;
} else {
m951 = r22;
m952 = v258;
}
u64 v265 = self->mUnk10;
f32 v266 = G_71013BEEAC;
f32 v267 = self->mUnkA4;
f32 v268 = At<f32>((void*)v265, 0xE0);
f32 t453 = 0.0f - v268;
f32 t454 = (t453 >= 0.0f) ? v268 : 0.0f;
f32 t455 = (t453 >= 0.0f) ? 0.0f : v268;
f32 t456 = __builtin_fabsf(t455 - t454);
f32 t457 = t455 - t454;
f32 m957;
if (t456 < v266) {
m957 = 1.0f;
} else {
f32 t458 = t454 - v267;
f32 t459 = (t458 >= 0.0f) ? t454 : v267;
f32 t460 = t459 - t455;
f32 t461 = (t460 >= 0.0f) ? t455 : t459;
f32 t462 = t461 - t454;
f32 t463 = t462 / t457;
m957 = t463;
}
u32 v269 = At<u32>((void*)v265, 0xF4);
u32 t464 = (u32)(v269 - 0x1u);
f32 m996;
f32 m1003;
u64 m1005;
f32 m1000;
f32 m1001;
f32 m1002;
if (t464 > 0x4u) {
m996 = v267;
m1003 = m957;
m1005 = m952;
m1000 = 0.0f;
m1001 = 0.0f;
m1002 = 0.0f;
} else {
f32 m983;
f32 m990;
u64 m992;
f32 m987;
f32 m988;
f32 m989;
switch (t464) {
case 3:
{
f32 m958;
if (t456 < v266) {
f32 v270 = G_71013BE9B0;
m958 = v270;
} else {
f32 t465 = t454 - v267;
f32 t466 = (t465 >= 0.0f) ? t454 : v267;
f32 t467 = t466 - t455;
f32 v271 = G_71013BE9B0;
f32 t468 = (t467 >= 0.0f) ? t455 : t466;
f32 t469 = t468 - t454;
f32 t470 = t469 / t457;
f32 t471 = t470 * v271;
m958 = t471;
}
f32 v272 = G_71013BED30;
f32 t472 = __builtin_fabsf(m958);
f32 m960;
f32 m964;
if (t472 <= v272) {
m960 = m958;
m964 = 0.0f;
} else {
f32 v273 = G_71013BEE04;
f32 t473 = m958 * v273;
f32 v274 = G_71013BEC34;
f32 v275 = G_71013BEB2C;
f32 t474 = __builtin_bit_cast(f32, (u32)(t473 != t473 ? 0 : t473 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t473 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t473));
f32 t475 = (f32)__builtin_bit_cast(s32, t474);
f32 t476 = __builtin_elementwise_fma(t475, v274, m958);
f32 t477 = t476 + v274;
f32 v276 = G_71013BE478;
f32 t478 = t476 + v275;
f32 t479 = v275 - t476;
f32 t480 = t476 + v276;
f32 t481 = (t479 >= 0.0f) ? t480 : t476;
f32 t482 = (t478 >= 0.0f) ? t477 : t481;
m960 = t482;
m964 = t478;
}
f32 t483 = m960 * m960;
f32 v277 = G_71013BEC3C;
f32 v278 = G_71013BEF7C;
f32 t484 = m960 * v277;
f32 t485 = m960 * t483;
f32 t486 = __builtin_elementwise_fma(t485, v278, t484);
f32 t487 = t483 * t485;
f32 v279 = G_71013BE8FC;
f32 t488 = __builtin_elementwise_fma(t487, v279, t486);
f32 t489 = t483 * t487;
f32 v280 = G_71013BE9B4;
f32 t490 = __builtin_elementwise_fma(t489, v280, t488);
m983 = v267;
m990 = t490;
m992 = m952;
m987 = v279;
m988 = m964;
m989 = 0.0f;
}
break;
case 1:
{
f32 m966;
if (t456 < v266) {
m966 = 1.0f;
} else {
f32 t491 = t454 - v267;
f32 t492 = (t491 >= 0.0f) ? t454 : v267;
f32 t493 = t492 - t455;
f32 t494 = (t493 >= 0.0f) ? t455 : t492;
f32 t495 = t494 - t454;
f32 t496 = t495 / t457;
m966 = t496;
}
f32 v281 = G_71013BE9B0;
f32 v282 = G_71013BE478;
f32 t497 = __builtin_elementwise_fma(m966, v282, v281);
f32 v283 = G_71013BED30;
f32 t498 = __builtin_fabsf(t497);
f32 m968;
f32 m972;
if (t498 <= v283) {
m968 = t497;
m972 = 0.0f;
} else {
f32 v284 = G_71013BEE04;
f32 t499 = t497 * v284;
f32 v285 = G_71013BEC34;
f32 t500 = __builtin_bit_cast(f32, (u32)(t499 != t499 ? 0 : t499 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t499 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t499));
f32 t501 = (f32)__builtin_bit_cast(s32, t500);
f32 t502 = __builtin_elementwise_fma(t501, v285, t497);
f32 t503 = t502 + v285;
f32 v286 = G_71013BEB2C;
f32 t504 = t502 + v282;
f32 t505 = t502 + v286;
f32 t506 = v286 - t502;
f32 t507 = (t506 >= 0.0f) ? t504 : t502;
f32 t508 = (t505 >= 0.0f) ? t503 : t507;
m968 = t508;
m972 = t505;
}
f32 t509 = m968 * m968;
f32 v287 = G_71013BEC3C;
f32 v288 = G_71013BEF7C;
f32 t510 = m968 * v287;
f32 t511 = m968 * t509;
f32 t512 = __builtin_elementwise_fma(t511, v288, t510);
f32 t513 = t509 * t511;
f32 v289 = G_71013BE8FC;
f32 t514 = __builtin_elementwise_fma(t513, v289, t512);
f32 t515 = t509 * t513;
f32 v290 = G_71013BE9B4;
f32 t516 = __builtin_elementwise_fma(t515, v290, t514);
f32 t517 = __builtin_elementwise_fma(t516, 0.5f, -0.5f);
f32 v291 = G_71013BE920;
f32 t518 = m966 * v291;
f32 t519 = __builtin_elementwise_fma(t518, t517, m966);
m983 = v267;
m990 = t519;
m992 = m952;
m987 = 0.5f;
m988 = v289;
m989 = m972;
}
break;
case 0:
{
f32 m974;
if (t456 < v266) {
m974 = 1.0f;
} else {
f32 t520 = t454 - v267;
f32 t521 = (t520 >= 0.0f) ? t454 : v267;
f32 t522 = t521 - t455;
f32 t523 = (t522 >= 0.0f) ? t455 : t521;
f32 t524 = t523 - t454;
f32 t525 = t524 / t457;
m974 = t525;
}
f32 v292 = G_71013BE9B0;
f32 t526 = __builtin_elementwise_fma(-(m974), v292, v292);
f32 v293 = G_71013BED30;
f32 t527 = __builtin_fabsf(t526);
f32 m976;
f32 m980;
if (t527 <= v293) {
m976 = t526;
m980 = 0.0f;
} else {
f32 v294 = G_71013BEE04;
f32 t528 = t526 * v294;
f32 v295 = G_71013BEC34;
f32 v296 = G_71013BEB2C;
f32 t529 = __builtin_bit_cast(f32, (u32)(t528 != t528 ? 0 : t528 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t528 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t528));
f32 t530 = (f32)__builtin_bit_cast(s32, t529);
f32 t531 = __builtin_elementwise_fma(t530, v295, t526);
f32 t532 = t531 + v295;
f32 v297 = G_71013BE478;
f32 t533 = t531 + v296;
f32 t534 = v296 - t531;
f32 t535 = t531 + v297;
f32 t536 = (t534 >= 0.0f) ? t535 : t531;
f32 t537 = (t533 >= 0.0f) ? t532 : t536;
m976 = t537;
m980 = t533;
}
f32 t538 = m976 * m976;
f32 v298 = G_71013BEC3C;
f32 v299 = G_71013BEF7C;
f32 t539 = m976 * v298;
f32 t540 = m976 * t538;
f32 t541 = __builtin_elementwise_fma(t540, v299, t539);
f32 t542 = t538 * t540;
f32 v300 = G_71013BE8FC;
f32 t543 = __builtin_elementwise_fma(t542, v300, t541);
f32 t544 = t538 * t542;
f32 v301 = G_71013BE9B4;
f32 t545 = __builtin_elementwise_fma(t544, v301, t543);
f32 t546 = 1.0f - t545;
m983 = v267;
m990 = t546;
m992 = m952;
m987 = v300;
m988 = m980;
m989 = 0.0f;
}
break;
case 2:
{
At<f32>(loc0, 0x80) = v267;
f32 v302 = At<f32>(loc0, 0x80);
f32 r24 = Fn_7100CA6640(m951, m952, 0.0f, v302, v268);
u64 xj24_1 = JUNK_X(1);
f32 v303 = At<f32>(loc0, 0x80);
m983 = v303;
m990 = r24;
m992 = xj24_1;
m987 = 0.0f;
m988 = 0.0f;
m989 = 0.0f;
}
break;
case 4:
{
At<f32>(loc0, 0x80) = v267;
f32 v304 = At<f32>(loc0, 0x80);
f32 r25 = Fn_710060ADB0(m951, m952, 0.0f, v304, v268);
u64 xj25_1 = JUNK_X(1);
f32 v305 = At<f32>(loc0, 0x80);
m983 = v305;
m990 = r25;
m992 = xj25_1;
m987 = 0.0f;
m988 = 0.0f;
m989 = 0.0f;
}
break;
}
m996 = m983;
m1003 = m990;
m1005 = m992;
m1000 = m987;
m1001 = m988;
m1002 = m989;
}
u64 v306 = self->mUnk10;
f32 v307 = At<f32>((void*)v306, 0x104);
f32 t547 = 0.0f - v307;
f32 t548 = (t547 >= 0.0f) ? 0.0f : v307;
f32 t549 = t548 - v268;
f32 t550 = (t549 >= 0.0f) ? v268 : t548;
f32 m1067;
f32 m1063;
f32 m1064;
f32 m1065;
f32 m1066;
if (!(v268 > 0.0f)) {
m1067 = m1003;
m1063 = t549;
m1064 = m1000;
m1065 = m1001;
m1066 = m1002;
} else {
f32 t551 = __builtin_fabsf(t550);
f32 m1056;
f32 m1052;
f32 m1053;
f32 m1054;
f32 m1055;
if (t551 < v266) {
m1056 = m1003;
m1052 = t551;
m1053 = m1000;
m1054 = m1001;
m1055 = m1002;
} else {
u32 v308 = (u32)At<u8>((void*)v306, 0x10E);
u32 v309 = (u32)At<u8>((void*)v306, 0x10D);
u32 m1008;
f32 m1045;
f32 m1041;
f32 m1042;
f32 m1043;
f32 m1044;
if (v308 != 0) {
m1008 = v309;
goto tail33;
}
{
if (!(v309 == 0)) {
m1008 = 0x1;
goto tail33;
}
m1045 = m1003;
m1041 = t551;
m1042 = m1000;
m1043 = m1001;
m1044 = m1002;
goto tail34;
}
tail33:;
{
f32 t552 = v268 - t550;
u32 v310 = G_7101826D70;
f32 v311 = At<f32>((void*)v306, 0x108);
f32 t553 = (t552 >= 0.0f) ? t552 : 0.0f;
u32 t554 = (u32)((v310 == 0x0u) ? 1 : 0);
u64 t555 = (u64)&((f32*)(G_71013BF400))[(u64)(u32)t554];
f32 v312 = At<f32>((void*)t555, 0x0);
f32 t556 = v311 / v312;
f32 t557 = __builtin_bit_cast(f32, (u32)(t556 != t556 ? 0 : t556 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t556 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t556));
f32 t558 = (f32)__builtin_bit_cast(s32, t557);
f32 t559 = v312 * t558;
f32 t560 = 0.0f - t559;
f32 t561 = (t560 >= 0.0f) ? 0.0f : t559;
f32 t562 = t561 - t550;
f32 t563 = (t562 >= 0.0f) ? t550 : t561;
f32 m1028;
f32 m1030;
f32 m1031;
f32 m1032;
if (m1008 == 0) {
f32 t564 = v268 - t563;
f32 t565 = (t564 >= 0.0f) ? t564 : 0.0f;
f32 t566 = t565 - v268;
f32 t567 = (t566 >= 0.0f) ? v268 : t565;
f32 t568 = (t566 >= 0.0f) ? t565 : v268;
f32 t569 = __builtin_fabsf(t568 - t567);
f32 m1009;
if (t569 < v266) {
m1009 = 1.0f;
} else {
f32 t570 = t567 - m996;
f32 t571 = t568 - t567;
f32 t572 = (t570 >= 0.0f) ? t567 : m996;
f32 t573 = t572 - t568;
f32 t574 = (t573 >= 0.0f) ? t568 : t572;
f32 t575 = t574 - t567;
f32 t576 = t575 / t571;
m1009 = t576;
}
f32 v313 = G_71013BE9B0;
f32 t577 = __builtin_elementwise_fma(-(m1009), v313, v313);
f32 v314 = G_71013BED30;
f32 t578 = __builtin_fabsf(t577);
f32 m1012;
if (t578 <= v314) {
m1012 = t577;
} else {
f32 v315 = G_71013BEE04;
f32 t579 = t577 * v315;
f32 v316 = G_71013BEC34;
f32 v317 = G_71013BEB2C;
f32 t580 = __builtin_bit_cast(f32, (u32)(t579 != t579 ? 0 : t579 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t579 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t579));
f32 t581 = (f32)__builtin_bit_cast(s32, t580);
f32 t582 = __builtin_elementwise_fma(t581, v316, t577);
f32 t583 = t582 + v316;
f32 v318 = G_71013BE478;
f32 t584 = t582 + v317;
f32 t585 = v317 - t582;
f32 t586 = t582 + v318;
f32 t587 = (t585 >= 0.0f) ? t586 : t582;
f32 t588 = (t584 >= 0.0f) ? t583 : t587;
m1012 = t588;
}
f32 t589 = m1012 * m1012;
f32 v319 = G_71013BEC3C;
f32 v320 = G_71013BEF7C;
f32 t590 = m1012 * v319;
f32 t591 = m1012 * t589;
f32 t592 = __builtin_elementwise_fma(t591, v320, t590);
f32 t593 = t589 * t591;
f32 v321 = G_71013BE8FC;
f32 t594 = __builtin_elementwise_fma(t593, v321, t592);
f32 t595 = t589 * t593;
f32 v322 = G_71013BE9B4;
f32 t596 = __builtin_elementwise_fma(t595, v322, t594);
f32 t597 = 1.0f - t596;
m1028 = t597;
m1030 = 1.0f;
m1031 = t594;
m1032 = v321;
} else {
f32 t598 = 0.0f - t563;
f32 t599 = (t598 >= 0.0f) ? t563 : 0.0f;
f32 t600 = (t598 >= 0.0f) ? 0.0f : t563;
f32 t601 = __builtin_fabsf(t600 - t599);
f32 m1018;
if (t601 < v266) {
f32 v323 = G_71013BE9B0;
m1018 = v323;
} else {
f32 t602 = t599 - m996;
f32 t603 = t600 - t599;
f32 t604 = (t602 >= 0.0f) ? t599 : m996;
f32 t605 = t604 - t600;
f32 t606 = (t605 >= 0.0f) ? t600 : t604;
f32 v324 = G_71013BE9B0;
f32 t607 = t606 - t599;
f32 t608 = t607 / t603;
f32 t609 = t608 * v324;
m1018 = t609;
}
f32 v325 = G_71013BED30;
f32 t610 = __builtin_fabsf(m1018);
f32 m1022;
if (t610 <= v325) {
m1022 = m1018;
} else {
f32 v326 = G_71013BEE04;
f32 t611 = m1018 * v326;
f32 v327 = G_71013BEC34;
f32 v328 = G_71013BEB2C;
f32 t612 = __builtin_bit_cast(f32, (u32)(t611 != t611 ? 0 : t611 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t611 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t611));
f32 t613 = (f32)__builtin_bit_cast(s32, t612);
f32 t614 = __builtin_elementwise_fma(t613, v327, m1018);
f32 t615 = t614 + v327;
f32 v329 = G_71013BE478;
f32 t616 = t614 + v328;
f32 t617 = v328 - t614;
f32 t618 = t614 + v329;
f32 t619 = (t617 >= 0.0f) ? t618 : t614;
f32 t620 = (t616 >= 0.0f) ? t615 : t619;
m1022 = t620;
}
f32 t621 = m1022 * m1022;
f32 v330 = G_71013BEC3C;
f32 v331 = G_71013BEF7C;
f32 t622 = m1022 * v330;
f32 t623 = m1022 * t621;
f32 t624 = __builtin_elementwise_fma(t623, v331, t622);
f32 t625 = t621 * t623;
f32 v332 = G_71013BE8FC;
f32 t626 = __builtin_elementwise_fma(t625, v332, t624);
f32 t627 = t621 * t625;
f32 v333 = G_71013BE9B4;
f32 t628 = __builtin_elementwise_fma(t627, v333, t626);
m1028 = t628;
m1030 = v333;
m1031 = t626;
m1032 = v332;
}
f32 m1037;
f32 m1035;
f32 m1036;
if (t456 < v266) {
m1037 = 1.0f;
m1035 = t553;
m1036 = m1030;
} else {
f32 t629 = t553 / v268;
f32 t630 = v268 * m1003;
f32 t631 = t550 * m1028;
f32 t632 = t630 * t629;
f32 t633 = t632 + t631;
f32 t634 = t454 - t633;
f32 t635 = (t634 >= 0.0f) ? t454 : t633;
f32 t636 = t635 - t455;
f32 t637 = (t636 >= 0.0f) ? t455 : t635;
f32 t638 = t637 - t454;
f32 t639 = t638 / t457;
m1037 = t639;
m1035 = t629;
m1036 = t630;
}
m1045 = m1037;
m1041 = m1035;
m1042 = m1036;
m1043 = m1031;
m1044 = m1032;
}
tail34:;
m1056 = m1045;
m1052 = m1041;
m1053 = m1042;
m1054 = m1043;
m1055 = m1044;
}
m1067 = m1056;
m1063 = m1052;
m1064 = m1053;
m1065 = m1054;
m1066 = m1055;
}
f32 v334 = self->mUnk40;
At<f32>(loc0, 0x80) = v266;
At<u64>(loc0, 0x20) = (u64)__builtin_bit_cast(u32, v334);
At<u64>(loc0, 0x28) = 0x0;
f32 t640 = 0.0f - m1067;
f32 t641 = (t640 >= 0.0f) ? 0.0f : m1067;
f32 t642 = t641 + -1.0f;
f32 t643 = (t642 >= 0.0f) ? 1.0f : t641;
f32 v335 = self->mUnk16C;
f32 t644 = __builtin_fabsf(v335);
f32 m1071;
f32 m1074;
if (t644 < v266) {
m1071 = 0.0f;
m1074 = t550;
} else {
f32 v336 = At<f32>((void*)v306, 0xE0);
f32 t645 = t643 * v336;
f32 v337 = self->mUnk168;
f32 t646 = t645 / v335;
f32 t647 = 0.0f - t646;
f32 t648 = (t647 >= 0.0f) ? 0.0f : t646;
f32 t649 = t648 + -1.0f;
f32 t650 = (t649 >= 0.0f) ? 1.0f : t648;
f32 t651 = t650 * v337;
m1071 = t651;
m1074 = t647;
}
f32 v338 = self->mUnk50;
f32 v339 = At<f32>(loc98, 0x38);
At<u64>(loc0, 0x10) = (u64)__builtin_bit_cast(u32, v338);
At<u64>(loc0, 0x18) = 0x0;
f32 v340 = At<f32>(loc98, 0x48);
f32 v341 = self->mUnk60;
f32 v342 = At<f32>(loc98, 0x58);
At<u64>(loc0, 0x30) = (u64)__builtin_bit_cast(u32, v340);
At<u64>(loc0, 0x38) = 0x0;
At<u64>(loc0, 0x40) = (u64)__builtin_bit_cast(u32, v339);
At<u64>(loc0, 0x48) = 0x0;
Floats3f r26 = Fn_710009BEF8((u8*)self + 0xC0, m1005, m1071);
u64 v343 = At<u64>(loc0, 0x10);
u64 v344 = At<u64>(loc0, 0x18);
u64 v345 = At<u64>(loc0, 0x20);
u64 v346 = At<u64>(loc0, 0x28);
At<f32>(loc98, 0x70) = r26.f0;
At<f32>(loc98, 0x78) = r26.f2;
At<f32>(loc98, 0x74) = r26.f1;
u32 t652 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v345));
v4f m1092;
f32 m1096;
f32 m1094;
if ((u32)(0x7F800000u & (u32)~t652) == 0) {
m1092 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1096 = 0.0f;
m1094 = 0.0f;
} else {
u32 t653 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v343));
v4f m1085;
f32 m1089;
f32 m1087;
if ((u32)(0x7F800000u & (u32)~t653) == 0) {
m1085 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1089 = 0.0f;
m1087 = 0.0f;
} else {
u32 t654 = __builtin_bit_cast(u32, v341);
v4f m1080;
f32 m1084;
f32 m1082;
if ((u32)(0x7F800000u & (u32)~t654) == 0) {
m1080 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1084 = 0.0f;
m1082 = 0.0f;
} else {
f32 t655 = __builtin_bit_cast(f32, (u32)v343) * __builtin_bit_cast(f32, (u32)v343);
f32 t656 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v345), __builtin_bit_cast(f32, (u32)v345), t655);
f32 v347 = G_71013BE960;
f32 t657 = __builtin_elementwise_fma(v341, v341, t656);
v4f m1075;
f32 m1079;
f32 m1077;
if (!(t657 >= v347)) {
m1075 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1079 = 0.0f;
m1077 = 0.0f;
} else {
v4f t658 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v345), vcreate_u64(v346))), 1);
f64 t659 = __builtin_bit_cast(f64, (u64)t654);
v4f t660 = vcombine_f32(vmul_f32(vget_low_f32(t658), vget_low_f32(t658)), vdup_n_f32(0));
v4f t661 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t659, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t658), 1));
v4f t662 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t659, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t659, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t663 = vcombine_f32(vget_low_f32(vaddq_f32(t662, t660)), vdup_n_f32(0));
v4f t664 = vcombine_f32(vpadd_f32(vget_low_f32(t663), vget_low_f32(t663)), vdup_n_f32(0));
v4f t665 = vcombine_f32(vrsqrte_f32(vget_low_f32(t664)), vdup_n_f32(0));
v4f t666 = vcombine_f32(vmul_f32(vget_low_f32(t665), vget_low_f32(t665)), vdup_n_f32(0));
v4f t667 = vcombine_f32(vrsqrts_f32(vget_low_f32(t664), vget_low_f32(t666)), vdup_n_f32(0));
v4f t668 = vcombine_f32(vmul_f32(vget_low_f32(t665), vget_low_f32(t667)), vdup_n_f32(0));
v4f t669 = vcombine_f32(vmul_f32(vget_low_f32(t668), vget_low_f32(t668)), vdup_n_f32(0));
v4f t670 = vcombine_f32(vrsqrts_f32(vget_low_f32(t664), vget_low_f32(t669)), vdup_n_f32(0));
v4f t671 = vcombine_f32(vmul_f32(vget_low_f32(t668), vget_low_f32(t670)), vdup_n_f32(0));
v4f t672 = vmulxq_laneq_f32(t661, t671, 0);
f32 t673 = vgetq_lane_f32(t672, 2);
f32 t674 = vgetq_lane_f32(t672, 1);
m1075 = t672;
m1079 = t674;
m1077 = t673;
}
m1080 = m1075;
m1084 = m1079;
m1082 = m1077;
}
m1085 = m1080;
m1089 = m1084;
m1087 = m1082;
}
m1092 = m1085;
m1096 = m1089;
m1094 = m1087;
}
f32 t675 = __builtin_elementwise_fma(vgetq_lane_f32(m1092, 0), 0.0f, m1096);
f32 v348 = At<f32>(loc0, 0x80);
f32 t676 = __builtin_elementwise_fma(m1094, 0.0f, t675);
f32 t677 = __builtin_fabsf(t676);
f32 t678 = t677 + -1.0f;
f32 t679 = __builtin_fabsf(t678);
f32 m1118;
if (t679 < v348) {
m1118 = 0.0f;
} else {
u32 t680 = __builtin_bit_cast(u32, vgetq_lane_f32(m1092, 0));
v4f m1112;
f32 m1111;
f32 m1113;
if ((u32)(0x7F800000u & (u32)~t680) == 0) {
m1112 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1111 = 0.0f;
m1113 = 0.0f;
} else {
u32 t681 = __builtin_bit_cast(u32, m1094);
v4f m1107;
f32 m1106;
f32 m1108;
if ((u32)(0x7F800000u & (u32)~t681) == 0) {
m1107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1106 = 0.0f;
m1108 = 0.0f;
} else {
f32 t682 = __builtin_elementwise_fma(vgetq_lane_f32(m1092, 0), vgetq_lane_f32(m1092, 0), 0.0f);
f32 t683 = __builtin_elementwise_fma(m1094, m1094, t682);
f32 v349 = G_71013BE960;
v4f m1102;
f32 m1101;
f32 m1103;
if (!(t683 >= v349)) {
m1102 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1101 = 0.0f;
m1103 = 0.0f;
} else {
v4f t684 = vsetq_lane_f32(vgetq_lane_f32(m1092, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t685 = __builtin_bit_cast(f64, (u64)t681);
v4f t686 = vcombine_f32(vmul_f32(vget_low_f32(t684), vget_low_f32(t684)), vdup_n_f32(0));
v4f t687 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t685, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t684), 1));
v4f t688 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t685, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t685, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t689 = vcombine_f32(vget_low_f32(vaddq_f32(t688, t686)), vdup_n_f32(0));
v4f t690 = vcombine_f32(vpadd_f32(vget_low_f32(t689), vget_low_f32(t689)), vdup_n_f32(0));
v4f t691 = vcombine_f32(vrsqrte_f32(vget_low_f32(t690)), vdup_n_f32(0));
v4f t692 = vcombine_f32(vmul_f32(vget_low_f32(t691), vget_low_f32(t691)), vdup_n_f32(0));
v4f t693 = vcombine_f32(vrsqrts_f32(vget_low_f32(t690), vget_low_f32(t692)), vdup_n_f32(0));
v4f t694 = vcombine_f32(vmul_f32(vget_low_f32(t691), vget_low_f32(t693)), vdup_n_f32(0));
v4f t695 = vcombine_f32(vmul_f32(vget_low_f32(t694), vget_low_f32(t694)), vdup_n_f32(0));
v4f t696 = vcombine_f32(vrsqrts_f32(vget_low_f32(t690), vget_low_f32(t695)), vdup_n_f32(0));
v4f t697 = vcombine_f32(vmul_f32(vget_low_f32(t694), vget_low_f32(t696)), vdup_n_f32(0));
v4f t698 = vmulxq_laneq_f32(t687, t697, 0);
f32 t699 = vgetq_lane_f32(t698, 2);
f32 t700 = 0.0f * vgetq_lane_f32(t698, 1);
m1102 = t698;
m1101 = t700;
m1103 = t699;
}
m1107 = m1102;
m1106 = m1101;
m1108 = m1103;
}
m1112 = m1107;
m1111 = m1106;
m1113 = m1108;
}
f32 t701 = __builtin_elementwise_fma(vgetq_lane_f32(m1112, 0), 0.0f, m1111);
f32 t702 = m1113 * 0.0f;
f32 t703 = vgetq_lane_f32(m1112, 0) - t702;
f32 t704 = m1113 + t701;
f32 t705 = -1.0f - t704;
f32 t706 = (t705 >= 0.0f) ? -1.0f : t704;
f32 t707 = t706 + -1.0f;
f32 t708 = (t707 >= 0.0f) ? 1.0f : t706;
f32 r27 = Fn_acosf(t708);
f32 t709 = -(r27);
f32 t710 = (t703 < 0.0f) ? t709 : r27;
f32 v350 = G_71013BEB2C;
f32 t711 = v350 - t710;
f32 v351 = G_71013BE478;
f32 t712 = (t711 >= 0.0f) ? v350 : t710;
f32 t713 = t712 + v350;
f32 v352 = G_71013BED30;
f32 t714 = (t713 >= 0.0f) ? v352 : t712;
f32 v353 = G_71013BEE04;
f32 t715 = t714 * v353;
f32 t716 = __builtin_bit_cast(f32, (u32)(t715 != t715 ? 0 : t715 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t715 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t715));
f32 t717 = (f32)__builtin_bit_cast(s32, t716);
f32 t718 = __builtin_elementwise_fma(-(t717), v351, t714);
f32 t719 = t718 + v351;
f32 t720 = (t718 < 0.0f) ? t719 : t718;
f32 v354 = G_71013BE4D4;
f32 t721 = t720 * v354;
m1118 = t721;
}
f32 t722 = m1096 + -1.0f;
f32 t723 = -(m1096);
f32 t724 = (t722 >= 0.0f) ? -1.0f : t723;
f32 t725 = t724 + -1.0f;
f32 t726 = (t725 >= 0.0f) ? 1.0f : t724;
f32 r28 = Fn_asinf(t726);
u64 v355 = At<u64>(loc0, 0x30);
u64 v356 = At<u64>(loc0, 0x38);
u64 v357 = At<u64>(loc0, 0x40);
u64 v358 = At<u64>(loc0, 0x48);
u32 t727 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v357));
v4f m1142;
f32 m1144;
f32 m1145;
if ((u32)(0x7F800000u & (u32)~t727) == 0) {
m1142 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1144 = 0.0f;
m1145 = 0.0f;
} else {
u32 t728 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v355));
v4f m1135;
f32 m1137;
f32 m1138;
if ((u32)(0x7F800000u & (u32)~t728) == 0) {
m1135 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1137 = 0.0f;
m1138 = 0.0f;
} else {
u32 t729 = __builtin_bit_cast(u32, v342);
v4f m1130;
f32 m1132;
f32 m1133;
if ((u32)(0x7F800000u & (u32)~t729) == 0) {
m1130 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1132 = 0.0f;
m1133 = 0.0f;
} else {
f32 t730 = __builtin_bit_cast(f32, (u32)v355) * __builtin_bit_cast(f32, (u32)v355);
f32 t731 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v357), __builtin_bit_cast(f32, (u32)v357), t730);
f32 v359 = G_71013BE960;
f32 t732 = __builtin_elementwise_fma(v342, v342, t731);
v4f m1125;
f32 m1127;
f32 m1128;
if (!(t732 >= v359)) {
m1125 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1127 = 0.0f;
m1128 = 0.0f;
} else {
v4f t733 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v355), vcreate_u64(v356))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v357), vcreate_u64(v358))), 1);
f64 t734 = __builtin_bit_cast(f64, (u64)t729);
v4f t735 = vcombine_f32(vmul_f32(vget_low_f32(t733), vget_low_f32(t733)), vdup_n_f32(0));
v4f t736 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t734, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t733), 1));
v4f t737 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t734, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t734, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t738 = vcombine_f32(vget_low_f32(vaddq_f32(t737, t735)), vdup_n_f32(0));
v4f t739 = vcombine_f32(vpadd_f32(vget_low_f32(t738), vget_low_f32(t738)), vdup_n_f32(0));
v4f t740 = vcombine_f32(vrsqrte_f32(vget_low_f32(t739)), vdup_n_f32(0));
v4f t741 = vcombine_f32(vmul_f32(vget_low_f32(t740), vget_low_f32(t740)), vdup_n_f32(0));
v4f t742 = vcombine_f32(vrsqrts_f32(vget_low_f32(t739), vget_low_f32(t741)), vdup_n_f32(0));
v4f t743 = vcombine_f32(vmul_f32(vget_low_f32(t740), vget_low_f32(t742)), vdup_n_f32(0));
v4f t744 = vcombine_f32(vmul_f32(vget_low_f32(t743), vget_low_f32(t743)), vdup_n_f32(0));
v4f t745 = vcombine_f32(vrsqrts_f32(vget_low_f32(t739), vget_low_f32(t744)), vdup_n_f32(0));
v4f t746 = vcombine_f32(vmul_f32(vget_low_f32(t743), vget_low_f32(t745)), vdup_n_f32(0));
v4f t747 = vmulxq_laneq_f32(t736, t746, 0);
f32 t748 = vgetq_lane_f32(t747, 2);
f32 t749 = vgetq_lane_f32(t747, 1);
m1125 = t747;
m1127 = t749;
m1128 = t748;
}
m1130 = m1125;
m1132 = m1127;
m1133 = m1128;
}
m1135 = m1130;
m1137 = m1132;
m1138 = m1133;
}
m1142 = m1135;
m1144 = m1137;
m1145 = m1138;
}
f32 t750 = __builtin_elementwise_fma(vgetq_lane_f32(m1142, 0), 0.0f, m1144);
f32 v360 = At<f32>(loc0, 0x80);
f32 t751 = __builtin_elementwise_fma(m1145, 0.0f, t750);
f32 t752 = __builtin_fabsf(t751);
f32 t753 = t752 + -1.0f;
f32 t754 = __builtin_fabsf(t753);
f32 m1167;
if (t754 < v360) {
m1167 = 0.0f;
} else {
u32 t755 = __builtin_bit_cast(u32, vgetq_lane_f32(m1142, 0));
v4f m1162;
f32 m1161;
f32 m1163;
if ((u32)(0x7F800000u & (u32)~t755) == 0) {
m1162 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1161 = 0.0f;
m1163 = 0.0f;
} else {
u32 t756 = __builtin_bit_cast(u32, m1145);
v4f m1157;
f32 m1156;
f32 m1158;
if ((u32)(0x7F800000u & (u32)~t756) == 0) {
m1157 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1156 = 0.0f;
m1158 = 0.0f;
} else {
f32 t757 = __builtin_elementwise_fma(vgetq_lane_f32(m1142, 0), vgetq_lane_f32(m1142, 0), 0.0f);
f32 t758 = __builtin_elementwise_fma(m1145, m1145, t757);
f32 v361 = G_71013BE960;
v4f m1152;
f32 m1151;
f32 m1153;
if (!(t758 >= v361)) {
m1152 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m1151 = 0.0f;
m1153 = 0.0f;
} else {
v4f t759 = vsetq_lane_f32(vgetq_lane_f32(m1142, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t760 = __builtin_bit_cast(f64, (u64)t756);
v4f t761 = vcombine_f32(vmul_f32(vget_low_f32(t759), vget_low_f32(t759)), vdup_n_f32(0));
v4f t762 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t760, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t759), 1));
v4f t763 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t760, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t760, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t764 = vcombine_f32(vget_low_f32(vaddq_f32(t763, t761)), vdup_n_f32(0));
v4f t765 = vcombine_f32(vpadd_f32(vget_low_f32(t764), vget_low_f32(t764)), vdup_n_f32(0));
v4f t766 = vcombine_f32(vrsqrte_f32(vget_low_f32(t765)), vdup_n_f32(0));
v4f t767 = vcombine_f32(vmul_f32(vget_low_f32(t766), vget_low_f32(t766)), vdup_n_f32(0));
v4f t768 = vcombine_f32(vrsqrts_f32(vget_low_f32(t765), vget_low_f32(t767)), vdup_n_f32(0));
v4f t769 = vcombine_f32(vmul_f32(vget_low_f32(t766), vget_low_f32(t768)), vdup_n_f32(0));
v4f t770 = vcombine_f32(vmul_f32(vget_low_f32(t769), vget_low_f32(t769)), vdup_n_f32(0));
v4f t771 = vcombine_f32(vrsqrts_f32(vget_low_f32(t765), vget_low_f32(t770)), vdup_n_f32(0));
v4f t772 = vcombine_f32(vmul_f32(vget_low_f32(t769), vget_low_f32(t771)), vdup_n_f32(0));
v4f t773 = vmulxq_laneq_f32(t762, t772, 0);
f32 t774 = vgetq_lane_f32(t773, 2);
f32 t775 = 0.0f * vgetq_lane_f32(t773, 1);
m1152 = t773;
m1151 = t775;
m1153 = t774;
}
m1157 = m1152;
m1156 = m1151;
m1158 = m1153;
}
m1162 = m1157;
m1161 = m1156;
m1163 = m1158;
}
f32 t776 = __builtin_elementwise_fma(vgetq_lane_f32(m1162, 0), 0.0f, m1161);
f32 t777 = m1163 * 0.0f;
f32 t778 = vgetq_lane_f32(m1162, 0) - t777;
f32 t779 = m1163 + t776;
f32 t780 = -1.0f - t779;
f32 t781 = (t780 >= 0.0f) ? -1.0f : t779;
f32 t782 = t781 + -1.0f;
f32 t783 = (t782 >= 0.0f) ? 1.0f : t781;
f32 r29 = Fn_acosf(t783);
f32 t784 = -(r29);
f32 t785 = (t778 < 0.0f) ? t784 : r29;
f32 v362 = G_71013BEB2C;
f32 t786 = v362 - t785;
f32 v363 = G_71013BE478;
f32 t787 = (t786 >= 0.0f) ? v362 : t785;
f32 t788 = t787 + v362;
f32 v364 = G_71013BED30;
f32 t789 = (t788 >= 0.0f) ? v364 : t787;
f32 v365 = G_71013BEE04;
f32 t790 = t789 * v365;
f32 t791 = __builtin_bit_cast(f32, (u32)(t790 != t790 ? 0 : t790 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t790 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t790));
f32 t792 = (f32)__builtin_bit_cast(s32, t791);
f32 t793 = __builtin_elementwise_fma(-(t792), v363, t789);
f32 t794 = t793 + v363;
f32 t795 = (t793 < 0.0f) ? t794 : t793;
f32 v366 = G_71013BE4D4;
f32 t796 = t795 * v366;
m1167 = t796;
}
f32 t797 = m1144 + -1.0f;
f32 t798 = -(m1144);
f32 t799 = (t797 >= 0.0f) ? -1.0f : t798;
f32 t800 = t799 + -1.0f;
f32 t801 = (t800 >= 0.0f) ? 1.0f : t799;
f32 r30 = Fn_asinf(t801);
f32 t802 = m1167 - m1118;
f32 m1176;
f32 m1181;
f32 m1178;
f32 m1183;
f32 m1179;
f32 m1184;
if (!(t802 > 0.0f)) {
f32 v369 = At<f32>(loc0, 0x58);
f32 v370 = At<f32>(loc0, 0x5C);
f32 m1174;
if (t802 >= -180.0f) {
m1174 = t802;
} else {
f32 t806 = m1167 + 360.0f;
f32 t807 = t806 - m1118;
m1174 = t807;
}
m1176 = m1174;
m1178 = v370;
m1179 = v369;
goto tail35;
}
{
f32 v367 = At<f32>(loc0, 0x58);
f32 v368 = At<f32>(loc0, 0x5C);
if (!(!(t802 <= 180.0f))) {
m1176 = t802;
m1178 = v368;
m1179 = v367;
goto tail35;
}
f32 t803 = m1118 + 360.0f;
f32 t804 = m1167 - t803;
f32 t805 = __builtin_elementwise_fma(t804, t643, t803);
m1181 = t805;
m1183 = v368;
m1184 = v367;
goto tail36;
}
tail35:;
{
f32 t808 = __builtin_elementwise_fma(m1176, t643, m1118);
m1181 = t808;
m1183 = m1178;
m1184 = m1179;
}
tail36:;
f32 v371 = G_71013BEE04;
f32 v372 = G_71013BE8F4;
f32 v373 = G_71013BEF24;
At<u32>(loc98, 0xC58) = 0x0;
At<f32>(loc0, 0x40) = v371;
f32 t809 = v372 - r30;
f32 t810 = m1181 * v373;
f32 v374 = G_71013BE9B0;
f32 t811 = t810 * v371;
f32 t812 = (t809 >= 0.0f) ? v372 : r30;
f32 t813 = t812 + v372;
f32 t814 = v372 - r28;
f32 t815 = (t813 >= 0.0f) ? v374 : t812;
f32 t816 = __builtin_bit_cast(f32, (u32)(t811 != t811 ? 0 : t811 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t811 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t811));
f32 v375 = G_71013BE478;
f32 t817 = (t814 >= 0.0f) ? v372 : r28;
f32 t818 = (f32)__builtin_bit_cast(s32, t816);
At<f32>(loc0, 0x30) = v375;
f32 t819 = t817 + v372;
f32 t820 = (t819 >= 0.0f) ? v374 : t817;
f32 t821 = __builtin_elementwise_fma(-(t818), v375, t810);
f32 t822 = t815 - t820;
f32 t823 = __builtin_elementwise_fma(t822, m1067, t820);
f32 t824 = m1183 + m1184;
f32 t825 = t821 + v375;
f32 t826 = (t821 < 0.0f) ? t825 : t821;
At<f32>(loc98, 0xC50) = t823;
At<f32>(loc98, 0xC54) = t826;
new ((loc98 + 0x0)) Result(Fn_71001F3570((loc98 + 0xC50), (loc98 + 0x70)));
u64 v376 = self->mUnk10;
At<f32>(loc0, 0x58) = t824;
u32 v377 = (u32)At<u8>((void*)v376, 0x113);
f32 m1216;
if (v377 == 0) {
f32 v378 = At<f32>(a3, 0x7C);
m1216 = v378;
} else {
u32 v379 = (u32)At<u8>((void*)v376, 0x10E);
f32 v380 = At<f32>(loc0, 0x68);
f32 v381 = At<f32>(loc0, 0x94);
f32 v382 = At<f32>(a3, 0x54);
f32 v383 = At<f32>(a3, 0x64);
f32 t827 = (v379 == 0x0u) ? v380 : v381;
f32 v384 = At<f32>(a3, 0x74);
f32 t828 = v382 - t827;
f32 v385 = At<f32>(loc0, 0x60);
f32 v386 = At<f32>(loc0, 0x64);
f32 t829 = (v379 == 0x0u) ? t824 : v386;
f32 t830 = t828 * t828;
f32 t831 = v383 - t829;
f32 v387 = At<f32>(loc0, 0x6C);
f32 t832 = (v379 == 0x0u) ? v387 : v385;
f32 t833 = __builtin_elementwise_fma(t831, t831, t830);
f32 t834 = v384 - t832;
f32 t835 = __builtin_elementwise_fma(t834, t834, t833);
f32 m1186;
if (!(t835 > 0.0f)) {
m1186 = 0.0f;
} else {
u64 v388 = At<u64>(loc0, 0x70);
u64 v389 = At<u64>(loc0, 0x78);
f64 v390 = G_71013BF2E0;
v4f t836 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t835, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v388), vcreate_u64(v389))), 0);
v4f t837 = vcombine_f32(vget_low_f32(vmaxq_f32(t836, vreinterpretq_f32_f64(vsetq_lane_f64(v390, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t838 = vcombine_f32(vrsqrte_f32(vget_low_f32(t837)), vdup_n_f32(0));
v4f t839 = vcombine_f32(vmul_f32(vget_low_f32(t838), vget_low_f32(t838)), vdup_n_f32(0));
v4f t840 = vcombine_f32(vrsqrts_f32(vget_low_f32(t837), vget_low_f32(t839)), vdup_n_f32(0));
v4f t841 = vcombine_f32(vmul_f32(vget_low_f32(t838), vget_low_f32(t840)), vdup_n_f32(0));
v4f t842 = vcombine_f32(vmul_f32(vget_low_f32(t841), vget_low_f32(t841)), vdup_n_f32(0));
v4f t843 = vcombine_f32(vrsqrts_f32(vget_low_f32(t837), vget_low_f32(t842)), vdup_n_f32(0));
v4f t844 = vcombine_f32(vmul_f32(vget_low_f32(t841), vget_low_f32(t843)), vdup_n_f32(0));
f32 t845 = t835 * vgetq_lane_f32(t844, 0);
m1186 = t845;
}
f32 r32 = Fn_EvaluateCurveRaw((u8*)v376 + 0x30, 0x0, m1186);
u32 v391 = (u32)(s8)At<u8>((void*)v376, 0x5A);
f32 m1208;
if (v391 == 0x1u) {
f32 v392 = At<f32>((void*)v376, 0x50);
f32 v393 = At<f32>((void*)v376, 0x54);
f32 t846 = v392 - r32;
f32 t847 = (t846 >= 0.0f) ? v392 : r32;
f32 t848 = t847 - v393;
f32 t849 = (t848 >= 0.0f) ? v393 : t847;
m1208 = t849;
} else {
f32 m1202;
if (v391 == 0x2u) {
f32 v394 = At<f32>((void*)v376, 0x50);  // cold
f32 v395 = At<f32>((void*)v376, 0x54);  // cold
f32 t850 = v395 - v394;  // cold
f32 m1197;  // cold
if (!(t850 > 0.0f)) {  // cold
m1197 = v394;  // cold
} else {
f32 t851 = v395 + 1.1920928955078125e-07f;  // cold
f32 m1193;  // cold
if (r32 > t851) {  // cold
f32 t852 = r32 - v395;  // cold
f32 t853 = t852 / t850;  // cold
u32 t854 = (u32)(t853 != t853 ? 0 : t853 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t853 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t853);  // cold
u32 t855 = (u32)(t854 + 0x1u);  // cold
f32 t856 = (f32)(s32)t855;  // cold
f32 t857 = __builtin_elementwise_fma(-(t850), t856, r32);  // cold
m1193 = t857;  // cold
} else {
f32 t858 = v394 + -1.1920928955078125e-07f;  // cold
f32 m1190;  // cold
if (!(r32 < t858)) {  // cold
m1190 = r32;  // cold
} else {
f32 t859 = r32 - v394;  // cold
f32 t860 = t859 / t850;  // cold
u32 t861 = (u32)(t860 != t860 ? 0 : t860 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t860 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t860);  // cold
u32 t862 = (u32)(((s32)(t861 - 0x0u) < 0) ? -t861 : t861);  // cold
u32 t863 = (u32)(t862 + 0x1u);  // cold
f32 t864 = (f32)(s32)t863;  // cold
f32 t865 = __builtin_elementwise_fma(t850, t864, r32);  // cold
m1190 = t865;  // cold
}
m1193 = m1190;  // cold
}
m1197 = m1193;  // cold
}
m1202 = m1197;  // cold
} else {
m1202 = r32;
}
m1208 = m1202;
}
f32 v396 = G_71013BEA8C;
f32 t866 = m1208 + v396;
f32 v397 = G_71013BEE0C;
f32 t867 = (t866 >= 0.0f) ? m1208 : v397;
At<f32>(a3, 0x7C) = t867;
m1216 = t867;
}
f32 v398 = At<f32>(a3, 0x78);
f32 t868 = v398 * 0.5f;
f32 v399 = self->mUnk74;
f32 v400 = self->mUnk84;
f32 v401 = self->mUnk94;
f32 v402 = At<f32>(loc98, 0xC);
f32 v403 = At<f32>(loc98, 0x1C);
f32 v404 = At<f32>(loc98, 0x2C);
f32 r33 = Fn_tanf(0x0, 0x0, t868);
u64 xj33_0 = JUNK_X(0);
u64 v405 = At<u64>(a1, 0x6F0298);
f32 t869 = m1216 * r33;
u64 v406 = At<u64>((void*)v405, 0x10);
f32 v407 = At<f32>((void*)v406, 0x98);
f32 t870 = t869 * v407;
f32 t871 = t870 * t870;
f32 t872 = __builtin_elementwise_fma(t869, t869, t871);
f32 t873 = __builtin_elementwise_fma(m1216, m1216, t872);
f32 m1222;
if (!(t873 > 0.0f)) {
m1222 = 0.0f;
} else {
u64 v408 = At<u64>(loc0, 0x70);
u64 v409 = At<u64>(loc0, 0x78);
f64 v410 = G_71013BF2E0;
v4f t874 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t873, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v408), vcreate_u64(v409))), 0);
v4f t875 = vcombine_f32(vget_low_f32(vmaxq_f32(t874, vreinterpretq_f32_f64(vsetq_lane_f64(v410, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t876 = vcombine_f32(vrsqrte_f32(vget_low_f32(t875)), vdup_n_f32(0));
v4f t877 = vcombine_f32(vmul_f32(vget_low_f32(t876), vget_low_f32(t876)), vdup_n_f32(0));
v4f t878 = vcombine_f32(vrsqrts_f32(vget_low_f32(t875), vget_low_f32(t877)), vdup_n_f32(0));
v4f t879 = vcombine_f32(vmul_f32(vget_low_f32(t876), vget_low_f32(t878)), vdup_n_f32(0));
v4f t880 = vcombine_f32(vmul_f32(vget_low_f32(t879), vget_low_f32(t879)), vdup_n_f32(0));
v4f t881 = vcombine_f32(vrsqrts_f32(vget_low_f32(t875), vget_low_f32(t880)), vdup_n_f32(0));
v4f t882 = vcombine_f32(vmul_f32(vget_low_f32(t879), vget_low_f32(t881)), vdup_n_f32(0));
f32 t883 = t873 * vgetq_lane_f32(t882, 0);
m1222 = t883;
}
At<u32>(loc98, 0x70) = 0x0;
f32 v411 = G_71013BED48;
At<u8>(loc98, 0x74) = 0x0;
At<u32>(loc98, 0x78) = 0x0;
f32 t884 = m1222 + v411;
At<u32>(loc98, 0xB8) = 0x0;
At<u64>(loc98, 0xA0) = 0x0;
At<u64>(loc98, 0xA8) = 0x0;
At<u8>(loc98, 0xBC) = 0x0;
f32 v412 = G_71013BECC4;
At<u32>(loc98, 0xC0) = 0x0;
At<u64>(loc98, 0x9C8) = 0x0;
At<u64>(loc98, 0x9D0) = 0x0;
At<u8>(loc98, 0x9E4) = 0x0;
At<u32>(loc98, 0x9E8) = 0x0;
f32 t885 = (t884 >= 0.0f) ? m1222 : v412;
f32 t886 = v402 - v399;
At<void*>(loc98, 0xB0) = (loc98 + 0x7C);
At<void*>(loc98, 0x9D8) = (loc98 + 0xC4);
At<u64>(loc98, 0xC30) = 0x0;
At<u32>(loc98, 0x9E0) = 0x0;
At<void*>(loc98, 0xC40) = (loc98 + 0x9EC);
u32 t887 = __builtin_bit_cast(u32, t886);
At<u64>(loc98, 0xC38) = 0x0;
At<u32>(loc98, 0xC48) = 0xFFFFFFFF;
f32 m1261;
f32 m1268;
u32 m1273;
u64 m1271;
f32 m1270;
if ((u32)(0x7F800000u & (u32)~t887) == 0) {
m1261 = 0.0f;
goto tail37;
}
{
f32 t888 = v403 - v400;
u32 t889 = __builtin_bit_cast(u32, t888);
if ((u32)(0x7F800000u & (u32)~t889) == 0) {
m1261 = 0.0f;
goto tail37;
}
f32 t890 = v404 - v401;
u32 t891 = __builtin_bit_cast(u32, t890);
u32 m1246;
u32 m1255;
u64 m1244;
u64 m1253;
f32 m1252;
if ((u32)(0x7F800000u & (u32)~t891) == 0) {
m1261 = 0.0f;
goto tail37;
}
{
f32 t892 = t888 * t888;
f32 t893 = __builtin_elementwise_fma(t886, t886, t892);
f32 v413 = G_71013BE960;
f32 t894 = __builtin_elementwise_fma(t890, t890, t893);
if (!(t894 >= v413)) {
m1261 = v413;
goto tail37;
}
v4f t895 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t888, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t886, vdupq_n_f32(0), 0), 1);
u64 v414 = At<u64>(a1, 0x6F02B8);
v4f t896 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t890, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t897 = vcombine_f32(vmul_f32(vget_low_f32(t895), vget_low_f32(t895)), vdup_n_f32(0));
v4f t898 = vcombine_f32(vmul_f32(vget_low_f32(t896), vget_low_f32(t896)), vdup_n_f32(0));
v4f t899 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t896), 0), vreinterpretq_u64_f32(t895), 1));
v4f t900 = vcombine_f32(vget_low_f32(vaddq_f32(t898, t897)), vdup_n_f32(0));
v4f t901 = vcombine_f32(vpadd_f32(vget_low_f32(t900), vget_low_f32(t900)), vdup_n_f32(0));
v4f t902 = vcombine_f32(vrsqrte_f32(vget_low_f32(t901)), vdup_n_f32(0));
v4f t903 = vcombine_f32(vmul_f32(vget_low_f32(t902), vget_low_f32(t902)), vdup_n_f32(0));
v4f t904 = vcombine_f32(vrsqrts_f32(vget_low_f32(t901), vget_low_f32(t903)), vdup_n_f32(0));
v4f t905 = vcombine_f32(vmul_f32(vget_low_f32(t902), vget_low_f32(t904)), vdup_n_f32(0));
v4f t906 = vcombine_f32(vmul_f32(vget_low_f32(t905), vget_low_f32(t905)), vdup_n_f32(0));
v4f t907 = vcombine_f32(vrsqrts_f32(vget_low_f32(t901), vget_low_f32(t906)), vdup_n_f32(0));
v4f t908 = vcombine_f32(vmul_f32(vget_low_f32(t905), vget_low_f32(t907)), vdup_n_f32(0));
v4f t909 = vmulxq_laneq_f32(t899, t908, 0);
v4f t910 = vcombine_f32(vmul_f32(vget_low_f32(t901), vget_low_f32(t908)), vdup_n_f32(0));
f32 t911 = vgetq_lane_f32(t909, 2);
At<f32>(loc98, 0x6C) = vgetq_lane_f32(t910, 0);
v4f m1227;
u64 m1231;
if (v414 == 0) {
At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t909), 0);  // cold
At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t909), 1);  // cold
Fn_710017316C(a1);  // cold
u64 v415 = At<u64>(loc0, 0x20);  // cold
u64 v416 = At<u64>(loc0, 0x28);  // cold
u64 v417 = At<u64>(a1, 0x6F02B8);  // cold
m1227 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v415), vcreate_u64(v416)));  // cold
m1231 = v417;  // cold
} else {
m1227 = t909;
m1231 = v414;
}
u64 v418 = self->mUnk28;
u32 v419 = G_71013CB294;
u64 v420 = self->mUnk18;
At<f64>(loc98, 0x60) = vgetq_lane_f64(vreinterpretq_f64_f32(m1227), 0);
At<f32>(loc98, 0x68) = t911;
At<u64>(loc98, 0xC6C) = 0xFFFFFFFFFFFFFFFF;
At<f32>(loc98, 0xC74) = v399;
At<f32>(loc98, 0xC78) = v400;
At<u32>(loc98, 0xC60) = v419;
At<u32>(loc98, 0xC64) = v419;
At<u32>(loc98, 0xC68) = v419;
At<void*>(loc98, 0xC50) = G_710179FBD0;
At<u64>(loc98, 0xC58) = 0xFFFFFFFFFFFFFFFF;
At<f32>(loc98, 0xC7C) = v401;
At<f32>(loc98, 0xC80) = t885;
At<u32>(loc98, 0xC84) = 0x0;
At<u8>(loc98, 0xC88) = 0x0;
At<void*>(loc0, 0x0) = (loc98 + 0x70);
u64 r35 = Fn_7100091E70(m1231, (loc98 + 0xC50), G_71013C0168, v418, v420, 0xFFFFFFFF, (loc98 + 0x60), (loc98 + 0x6C), (u64)At<void*>(loc0, 0x0));
u64 v421 = At<u64>(loc98, 0xC38);
u32 t912 = (u32)(((u32)r35 != 0x0u) ? 1 : 0);
if (!(v421 != 0)) {
m1246 = t912;
m1244 = r35;
goto tail39;
}
f32 v422 = At<f32>(loc0, 0x58);
u64 v423 = G_710182C358;
u64 v424 = G_710182C348;
u64 t913 = (u64)(v421 - v424);
u64 t914 = (u64)(t913 >> 17);
u64 t915 = (u64)(t914 & 0x7FFFFFFFFFF8ull);
u64 t916 = (u64)((u8*)v423) + t915;
u64 v425 = At<u64>((void*)t916, 0x0);
u64 v426 = G_710182C368;
u64 t917 = (u64)((v425 == 0x0ull) ? v426 : v425);
u64 m1239;
if (t917 == 0) {
m1239 = t917;
} else {
u64 v427 = At<u64>((void*)t917, 0x0);
u64 v428 = At<u64>((void*)v427, 0x30);
u64 r36 = ((u64 (*)(u64, u64))v428)(t917, v421);
m1239 = r36;
}
m1255 = t912;
m1253 = m1239;
m1252 = v422;
goto tail40;
}
tail39:;
{
f32 v429 = At<f32>(loc0, 0x58);
m1255 = m1246;
m1253 = m1244;
m1252 = v429;
}
tail40:;
m1268 = 0.0f;
m1273 = m1255;
m1271 = m1253;
m1270 = m1252;
goto tail41;
}
tail37:;
{
f32 v430 = At<f32>(loc0, 0x58);
m1268 = m1261;
m1273 = 0x0;
m1271 = xj33_0;
m1270 = v430;
}
tail41:;
u64 v431 = At<u64>(loc98, 0x9D0);
f32 m1289;
u64 m1290;
if (v431 != 0) {
u64 v432 = G_710182C358;
u64 v433 = G_710182C348;
u64 t918 = (u64)(v431 - v433);
u64 t919 = (u64)(t918 >> 17);
u64 t920 = (u64)(t919 & 0x7FFFFFFFFFF8ull);
u64 t921 = (u64)((u8*)v432) + t920;
u64 v434 = At<u64>((void*)t921, 0x0);
u64 v435 = G_710182C368;
u64 t922 = (u64)((v434 == 0x0ull) ? v435 : v434);
f32 m1280;
u64 m1281;
if (t922 == 0) {
m1280 = m1268;
m1281 = t922;
} else {
u64 v436 = At<u64>((void*)t922, 0x0);
u64 v437 = At<u64>((void*)v436, 0x30);
u64 r37 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v437)(t922, v431, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1268);
m1280 = 0.0f;
m1281 = r37;
}
m1289 = m1280;
m1290 = m1281;
} else {
m1289 = m1268;
m1290 = m1271;
}
u64 v438 = At<u64>(loc98, 0xA8);
u64 m1308;
u64 m1309;
if (v438 != 0) {
u64 v439 = G_710182C358;
u64 v440 = G_710182C348;
u64 t923 = (u64)(v438 - v440);
u64 t924 = (u64)(t923 >> 17);
u64 t925 = (u64)(t924 & 0x7FFFFFFFFFF8ull);
u64 t926 = (u64)((u8*)v439) + t925;
u64 v441 = At<u64>((void*)t926, 0x0);
u64 v442 = G_710182C368;
u64 t927 = (u64)((v441 == 0x0ull) ? v442 : v441);
u64 m1299;
u64 m1300;
if (t927 == 0) {
m1299 = t927;
m1300 = v438;
} else {
u64 v443 = At<u64>((void*)t927, 0x0);
u64 v444 = At<u64>((void*)v443, 0x30);
Pair2 p38 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v444)(t927, v438, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1289);
u64 r38 = p38.x;
u64 y38 = p38.y;
m1299 = r38;
m1300 = y38;
}
m1308 = m1299;
m1309 = m1300;
} else {
m1308 = m1290;
m1309 = v438;
}
if (m1273 == 0) {
goto tail42;
}
{
u64 v445 = self->mUnk10;
u32 v446 = (u32)At<u8>((void*)v445, 0x116);
if (!(v446 == 0)) {
goto tail43;
}
{
f32 v447 = At<f32>(a3, 0x78);
f32 v448 = At<f32>(a3, 0x7C);
f32 t928 = v447 * 0.5f;
f32 r39 = Fn_tanf(m1308, m1309, t928);
u64 v449 = At<u64>(a1, 0x6F0298);
f32 t929 = v448 * r39;
u64 v450 = At<u64>((void*)v449, 0x10);
f32 v451 = At<f32>((void*)v450, 0x98);
f32 t930 = t929 * v451;
f32 t931 = t930 * t930;
f32 t932 = __builtin_elementwise_fma(t929, t929, t931);
f32 t933 = __builtin_elementwise_fma(v448, v448, t932);
f32 m1312;
if (!(t933 > 0.0f)) {
m1312 = 0.0f;
} else {
u64 v452 = At<u64>(loc0, 0x70);
u64 v453 = At<u64>(loc0, 0x78);
f64 v454 = G_71013BF2E0;
v4f t934 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t933, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v452), vcreate_u64(v453))), 0);
v4f t935 = vcombine_f32(vget_low_f32(vmaxq_f32(t934, vreinterpretq_f32_f64(vsetq_lane_f64(v454, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t936 = vcombine_f32(vrsqrte_f32(vget_low_f32(t935)), vdup_n_f32(0));
v4f t937 = vcombine_f32(vmul_f32(vget_low_f32(t936), vget_low_f32(t936)), vdup_n_f32(0));
v4f t938 = vcombine_f32(vrsqrts_f32(vget_low_f32(t935), vget_low_f32(t937)), vdup_n_f32(0));
v4f t939 = vcombine_f32(vmul_f32(vget_low_f32(t936), vget_low_f32(t938)), vdup_n_f32(0));
v4f t940 = vcombine_f32(vmul_f32(vget_low_f32(t939), vget_low_f32(t939)), vdup_n_f32(0));
v4f t941 = vcombine_f32(vrsqrts_f32(vget_low_f32(t935), vget_low_f32(t940)), vdup_n_f32(0));
v4f t942 = vcombine_f32(vmul_f32(vget_low_f32(t939), vget_low_f32(t941)), vdup_n_f32(0));
f32 t943 = t933 * vgetq_lane_f32(t942, 0);
m1312 = t943;
}
f32 v455 = At<f32>(loc98, 0xC);
f32 v456 = At<f32>(loc98, 0x1C);
f32 v457 = At<f32>(loc0, 0x8);
f32 v458 = At<f32>(loc0, 0xC);
u64 v459 = self->mUnk18;
At<f32>(loc98, 0x60) = v455;
At<f32>(loc98, 0x64) = v456;
f32 v460 = G_71013BEA10;
f32 v461 = At<f32>(loc0, 0x5C);
f32 t944 = m1312 + v460;
u64 v462 = self->mUnk28;
f32 t945 = t944 * 0.0f;
f32 t946 = v461 + t944;
f32 v463 = At<f32>(loc98, 0x2C);
f32 t947 = v458 + t945;
f32 t948 = v457 + t945;
At<f32>(loc98, 0x68) = v463;
At<f32>(loc98, 0xC50) = t947;
At<f32>(loc98, 0xC54) = t946;
At<f32>(loc98, 0xC58) = t948;
new ((loc98 + 0x70)) Result(Fn_710080E770(a1, a3, (loc98 + 0xC50), (loc98 + 0x60), v459, v462, v460));
u32 v464 = (u32)At<u8>(loc98, 0x7C);
if (v464 == 0) {
goto tail42;
}
f32 v465 = At<f32>(loc98, 0xC);
f32 v466 = At<f32>(loc98, 0x1C);
f32 v467 = At<f32>(loc98, 0x70);
f32 t949 = v467 - v465;
f32 v468 = At<f32>(loc98, 0x74);
f32 v469 = At<f32>(loc98, 0x2C);
f32 v470 = At<f32>(loc98, 0x78);
f32 t950 = v468 - v466;
f32 t951 = v470 - v469;
f32 t952 = t950 * t950;
f32 t953 = __builtin_elementwise_fma(t949, t949, t952);
f32 v471 = self->mUnk74;
f32 v472 = self->mUnk94;
f32 t954 = v472 - v469;
f32 t955 = __builtin_elementwise_fma(t951, t951, t953);
f32 v473 = self->mUnk84;
f32 t956 = v471 - v465;
f32 t957 = v473 - v466;
f32 t958 = t957 * t957;
f32 t959 = __builtin_elementwise_fma(t956, t956, t958);
f32 t960 = __builtin_elementwise_fma(t954, t954, t959);
if (!(t955 < t960)) {
goto tail43;
}
u64 v474 = At<u64>(loc98, 0x0);
At<f32>(a3, 0x54) = v467;
At<f32>(a3, 0x64) = v468;
At<f32>(a3, 0x74) = v470;
At<u64>(a3, 0x48) = v474;
u32 v475 = At<u32>(loc98, 0x8);
At<u32>(a3, 0x50) = v475;
u64 v476 = At<u64>(loc98, 0x10);
At<u64>(a3, 0x58) = v476;
u32 v477 = At<u32>(loc98, 0x18);
At<u32>(a3, 0x60) = v477;
u64 v478 = At<u64>(loc98, 0x20);
At<u64>(a3, 0x68) = v478;
u32 v479 = At<u32>(loc98, 0x28);
At<u32>(a3, 0x70) = v479;
goto tail45;
}
tail43:;
{
Fn_memcpy((u8*)a3 + 0x48, (u8*)self + 0x68, 0x30);
}
tail45:;
goto tail46;
}
tail42:;
{
Fn_memcpy((u8*)a3 + 0x48, (loc98 + 0x0), 0x30);
}
tail46:;
u32 v480 = self->mUnk1A0;
f32 v481 = At<f32>(loc0, 0x64);
f32 v482 = At<f32>(loc0, 0x68);
f32 v483 = At<f32>(loc0, 0x6C);
u64 v484 = At<u64>(loc0, 0x70);
u64 v485 = At<u64>(loc0, 0x78);
if (!((u32)(v480 + 0x1u) == 0)) {
u64 t961 = (u64)((u64)v480 & 0x1FFFFull);
u64 t962 = (u64)((u64)(u64)a1 + (t961 << 4));
u64 t963 = (u64)((u8*)t962) + 0x570160ull;
u64 v486 = At<u64>((void*)t963, 0x0);
if (!(v486 == 0)) {
u32 v487 = At<u32>((void*)v486, 0x18);
if (!(v487 != v480)) {
u32 v488 = (u32)At<u8>((void*)v486, 0x1C);
u32 t964 = (u32)(v488 & 0x6u);
if (!(t964 != 0x2u)) {
u64 v489 = self->mUnk10;
f32 v490 = At<f32>(loc0, 0x80);
f32 v491 = At<f32>((void*)v486, 0x394);
f32 v492 = At<f32>((void*)v489, 0xE0);
f32 t965 = 0.0f - v492;
f32 t966 = (t965 >= 0.0f) ? v492 : 0.0f;
f32 t967 = (t965 >= 0.0f) ? 0.0f : v492;
f32 t968 = __builtin_fabsf(t967 - t966);
f32 m1365;
if (t968 < v490) {
m1365 = 1.0f;
} else {
f32 v493 = self->mUnkA4;
f32 t969 = t967 - t966;
f32 t970 = t966 - v493;
f32 t971 = (t970 >= 0.0f) ? t966 : v493;
f32 t972 = t971 - t967;
f32 t973 = (t972 >= 0.0f) ? t967 : t971;
f32 t974 = t973 - t966;
f32 t975 = t974 / t969;
m1365 = t975;
}
f32 v494 = self->mUnk1A4;
f32 t976 = v491 - v494;
f32 v495 = At<f32>(loc0, 0x30);
f32 t977 = __builtin_elementwise_fma(t976, m1365, v494);
f32 v496 = At<f32>(loc0, 0x40);
f32 t978 = t977 * v496;
f32 t979 = __builtin_bit_cast(f32, (u32)(t978 != t978 ? 0 : t978 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t978 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t978));
f32 t980 = (f32)__builtin_bit_cast(s32, t979);
f32 t981 = __builtin_elementwise_fma(-(t980), v495, t977);
f32 t982 = t981 + v495;
f32 t983 = (t981 < 0.0f) ? t982 : t981;
At<f32>(a3, 0x78) = t983;
}
}
}
}
u64 m1469;
u64 m1453;
if (((m1273 >> 0) & 1) == 0) {
u64 v497 = self->mUnk10;
u32 v498 = (u32)At<u8>((void*)v497, 0x113);
u64 m1446;
if (v498 == 0) {
m1446 = v497;
} else {
u32 v499 = (u32)At<u8>((void*)v497, 0x10E);
f32 v500 = At<f32>(loc0, 0x94);
f32 v501 = At<f32>(a3, 0x54);
f32 v502 = At<f32>(a3, 0x64);
f32 v503 = At<f32>(a3, 0x74);
f32 t984 = (v499 == 0x0u) ? v482 : v500;
f32 t985 = v501 - t984;
f32 t986 = (v499 == 0x0u) ? m1270 : v481;
f32 t987 = v502 - t986;
f32 v504 = At<f32>(loc0, 0x60);
f32 t988 = t985 * t985;
f32 t989 = (v499 == 0x0u) ? v483 : v504;
f32 t990 = __builtin_elementwise_fma(t987, t987, t988);
f32 t991 = v503 - t989;
f32 t992 = __builtin_elementwise_fma(t991, t991, t990);
f32 m1405;
if (!(t992 > 0.0f)) {
m1405 = 0.0f;
} else {
v4f t993 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t992, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v484), vcreate_u64(v485))), 0);
f64 v505 = G_71013BF2E0;
v4f t994 = vcombine_f32(vget_low_f32(vmaxq_f32(t993, vreinterpretq_f32_f64(vsetq_lane_f64(v505, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t995 = vcombine_f32(vrsqrte_f32(vget_low_f32(t994)), vdup_n_f32(0));
v4f t996 = vcombine_f32(vmul_f32(vget_low_f32(t995), vget_low_f32(t995)), vdup_n_f32(0));
v4f t997 = vcombine_f32(vrsqrts_f32(vget_low_f32(t994), vget_low_f32(t996)), vdup_n_f32(0));
v4f t998 = vcombine_f32(vmul_f32(vget_low_f32(t995), vget_low_f32(t997)), vdup_n_f32(0));
v4f t999 = vcombine_f32(vmul_f32(vget_low_f32(t998), vget_low_f32(t998)), vdup_n_f32(0));
v4f t1000 = vcombine_f32(vrsqrts_f32(vget_low_f32(t994), vget_low_f32(t999)), vdup_n_f32(0));
v4f t1001 = vcombine_f32(vmul_f32(vget_low_f32(t998), vget_low_f32(t1000)), vdup_n_f32(0));
f32 t1002 = t992 * vgetq_lane_f32(t1001, 0);
m1405 = t1002;
}
f32 r43 = Fn_EvaluateCurveRaw((u8*)v497 + 0x30, 0x0, m1405);
u32 v506 = (u32)(s8)At<u8>((void*)v497, 0x5A);
f32 m1428;
if (v506 == 0x1u) {
f32 v507 = At<f32>((void*)v497, 0x50);
f32 v508 = At<f32>((void*)v497, 0x54);
f32 t1003 = v507 - r43;
f32 t1004 = (t1003 >= 0.0f) ? v507 : r43;
f32 t1005 = t1004 - v508;
f32 t1006 = (t1005 >= 0.0f) ? v508 : t1004;
m1428 = t1006;
} else {
f32 m1422;
if (v506 == 0x2u) {
f32 v509 = At<f32>((void*)v497, 0x50);  // cold
f32 v510 = At<f32>((void*)v497, 0x54);  // cold
f32 t1007 = v510 - v509;  // cold
f32 m1417;  // cold
if (!(t1007 > 0.0f)) {  // cold
m1417 = v509;  // cold
} else {
f32 t1008 = v510 + 1.1920928955078125e-07f;  // cold
f32 m1413;  // cold
if (r43 > t1008) {  // cold
f32 t1009 = r43 - v510;  // cold
f32 t1010 = t1009 / t1007;  // cold
u32 t1011 = (u32)(t1010 != t1010 ? 0 : t1010 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1010 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1010);  // cold
u32 t1012 = (u32)(t1011 + 0x1u);  // cold
f32 t1013 = (f32)(s32)t1012;  // cold
f32 t1014 = __builtin_elementwise_fma(-(t1007), t1013, r43);  // cold
m1413 = t1014;  // cold
} else {
f32 t1015 = v509 + -1.1920928955078125e-07f;  // cold
f32 m1410;  // cold
if (!(r43 < t1015)) {  // cold
m1410 = r43;  // cold
} else {
f32 t1016 = r43 - v509;  // cold
f32 t1017 = t1016 / t1007;  // cold
u32 t1018 = (u32)(t1017 != t1017 ? 0 : t1017 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t1017 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t1017);  // cold
u32 t1019 = (u32)(((s32)(t1018 - 0x0u) < 0) ? -t1018 : t1018);  // cold
u32 t1020 = (u32)(t1019 + 0x1u);  // cold
f32 t1021 = (f32)(s32)t1020;  // cold
f32 t1022 = __builtin_elementwise_fma(t1007, t1021, r43);  // cold
m1410 = t1022;  // cold
}
m1413 = m1410;  // cold
}
m1417 = m1413;  // cold
}
m1422 = m1417;  // cold
} else {
m1422 = r43;
}
m1428 = m1422;
}
f32 v511 = G_71013BEA8C;
f32 t1023 = m1428 + v511;
f32 v512 = G_71013BEE0C;
f32 t1024 = (t1023 >= 0.0f) ? m1428 : v512;
At<f32>(a3, 0x7C) = t1024;
u64 v513 = self->mUnk10;
m1446 = v513;
}
u64 r44 = Fn_memcpy((u8*)self + 0x68, (u8*)a3 + 0x48, 0x30);
f32 v514 = self->mUnkA4;
f32 v515 = At<f32>((void*)m1446, 0xE0);
if (!(!(v514 >= v515))) {
goto tail47;
}
m1453 = r44;
} else {
u64 r45 = Fn_memcpy((u8*)self + 0x68, (u8*)a3 + 0x48, 0x30);
u64 v516 = self->mUnk10;
f32 v517 = self->mUnkA4;
f32 v518 = At<f32>((void*)v516, 0xE0);
if (v517 >= v518) {
goto tail47;
}
u32 v519 = (u32)At<u8>((void*)v516, 0x116);
if (v519 != 0) {
goto tail47;
}
m1453 = r45;
}
m1469 = m1453;
goto tail49;
tail47:;
{
u64 r46 = Fn_7100CD6058(self, a1, (u64)m1273, a3);
m1469 = r46;
}
tail49:;
u32 v520 = (u32)self->mUnk1D8;
u64 m1510;
if (v520 == 0) {
goto tail50;
}
{
u32 v521 = (u32)self->mUnk1A8;
if (!(v521 == 0)) {
goto tail50;
}
u64 r47 = Fn_7100692728(self, a1, a3);
m1510 = r47;
goto tail51;
}
tail50:;
{
u64 m1502;
if (v520 != 0) {
m1502 = m1469;
} else {
u64 v522 = self->mUnk10;
u32 v523 = (u32)At<u8>((void*)v522, 0x10E);
u64 m1494;
if (v523 == 0) {
m1494 = m1469;
} else {
f32 v524 = At<f32>((void*)v522, 0xF8);
u64 m1486;
if (!(v524 > 0.0f)) {
m1486 = m1469;
} else {
f32 v525 = At<f32>((void*)v522, 0xE0);
f32 t1025 = (v524 >= 0.0f) ? v524 : 0.0f;
f32 v526 = self->mUnkA4;
f32 v527 = self->mUnkA8;
f32 t1026 = t1025 * v527;
f32 t1027 = v525 - t1026;
u64 m1478;
if (v526 >= t1027) {
u64 r48 = Fn_7100690254(self, a1, a3);
m1478 = r48;
} else {
m1478 = m1469;
}
m1486 = m1478;
}
m1494 = m1486;
}
m1502 = m1494;
}
m1510 = m1502;
}
tail51:;
m1526 = m1510;
}
tail4:;
return m1526;
}
