// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 3 to Fn_71001A15E4; gen_ctor counted 0 (ldp / big-frame miscount) and kept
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

extern u8 G_71013BE160[] __asm__("g_71013BE160") __attribute__((aligned(8)));
extern u8 G_71013BE2E0[] __asm__("g_71013BE2E0") __attribute__((aligned(8)));
extern const u64 G_71013BE2E8 __asm__("g_71013BE2E8");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");
extern u8 G_71017BF900[] __asm__("g_71017BF900");
extern u8 G_71017F3AB0[] __asm__("g_71017F3AB0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_710017316C(void*) __asm__("Fn_710017316C");
Result Fn_7100198C50(void*, u64) __asm__("Fn_7100198C50");
u64 Fn_710019FB2C(u64, u64, u64, void*, void*, u32, u32, f32) __asm__("Fn_710019FB2C");
u64 Fn_71001A15E4(u64, void*, u32, u32, u32, void*, void*, u32, f32, u64, u64, u64) __asm__("Fn_71001A15E4");
f32 Fn_71001CC348(u64, void*, void*, u32) __asm__("Fn_71001CC348");
Floats4f Fn_71001CD0F8(u64, void*, void*) __asm__("Fn_71001CD0F8");
Result Fn_710020E140(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
u64 Fn_7100279170(u64, void*, void*, u64) __asm__("Fn_7100279170");
u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0");
Pair2 Fn_71002D9590(void*, u64, u64, u64, void*, void*) __asm__("Fn_71002D9590");
u64 Fn_71003EE1C8(u64, void*, void*, u32, u32) __asm__("Fn_71003EE1C8");
void Fn_71005A7C0C(u64, u64, void*, u32) __asm__("Fn_71005A7C0C");
f32 Fn_71005AFFF0(u64, u64) __asm__("Fn_71005AFFF0");
Pair2 Fn_71005B0334(void*, u64) __asm__("Fn_71005B0334");
Pair2 Fn_71005B05A8(void*, void*, u64, void*) __asm__("Fn_71005B05A8");
f32 Fn_71005B068C(void*, u64) __asm__("Fn_71005B068C");
Pair2 Fn_71005B06FC(void*, void*) __asm__("Fn_71005B06FC");
u64 Fn_71005EBEE0(void*, u32) __asm__("Fn_71005EBEE0");
Result Fn_Init43CBA4(void*, u64, void*) __asm__("_Z10Init43CBA4P9Obj43CBA4PhS1_fffffff");
void Fn_Init58C780(void*, void*, void*, void*) __asm__("_Z10Init58C780P9Obj58C780PhS1_S1_f");
Floats4f Fn_Init5B01A0(u64, u64) __asm__("_Z10Init5B01A0P9Obj5B01A0mf");
Floats4f Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
f32 Fn_ReservePodElems5B076C(void*, void*) __asm__("_Z21ReservePodElems5B076CP12PodElemArrayILm24EEm");
Floats4f Fn_acosf(f32) __asm__("acosf");
f32 Fn_fn_7100475E10(void*, u64, u64) __asm__("fn_7100475E10");

struct Obj5AEB28 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x5C];
u32 mUnk94;  // 0x94
u8 mPad98[0x14];
u32 mUnkAC;  // 0xAC
u8 mPadB0[0x4];
u32 mUnkB4;  // 0xB4
u8 mPadB8[0x28];
u32 mUnkE0;  // 0xE0
u8 mPadE4[0x4];
u64 mUnkE8;  // 0xE8
u64 mUnkF0;  // 0xF0
u8 mPadF8[0x306];
u8 mUnk3FE;  // 0x3FE
u8 mPad3FF[0x1];
u32 mUnk400;  // 0x400
};

u64 Fn_71005AEB28(Obj5AEB28* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005AEB28");

// 0x71005AEB28
u64 Fn_71005AEB28(Obj5AEB28* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 frame[0x6E0];
u64 v0 = self->mUnk20;
new ((frame + 0x3A8)) Result(Fn_7100198C50(a1, v0));
u32 v1 = (u32)At<u8>(frame, 0x3AC);
At<void*>(frame, 0x68) = (u8*)a1 + 0x6F0178;
u64 v2 = At<u64>((void*)v0, 0x90);
u64 t0 = (u64)((v1 == 0x0u) ? (u64)((u64)v2 + 0xC) : (u64)(u64)((frame + 0x3A8)));
u64 v3 = At<u64>(a1, 0x6F0178);
u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x100);
u64 m341;
if ((u32)v4 == 0) {
goto tail0;
}
{
u64 v5 = At<u64>((void*)v3, 0x108);
u32 v6 = At<u32>((void*)t0, 0x0);
u64 t1 = (u64)(v5 + (v4 << 4));
u64 t2 = (u64)(v4 << 4);
u64 m333;
u64 l0 = v5;
u64 l1 = t2;
for (;;) {
u64 v7 = At<u64>((void*)l0, 0x0);
if (v7 == 0) {
goto tail1;
} else {
u64 v8 = At<u64>((void*)v7, 0x10);
if (v8 != 0) {
u64 m328;
u64 l2 = l0;
u64 l3 = (u64)((u64)v7 + 0x10);
u64 l4 = v8;
for (;;) {
u64 t3 = (u64)((l4 != 0x0ull) ? (u64)((u64)l4 + 0x218) : l3);
u64 v9 = At<u64>((void*)t3, 0x0);
u64 m6;
u32 m7;
u64 m4;
u64 m5;
if (v9 == 0) {
u64 m2;
u32 m3;
u64 m0;
u64 m1;
u64 l5 = l2;
for (;;) {
if ((u8*)((u64)l5 + 0x10) == (u8*)t1) {
m2 = 0x0;
m3 = 0x1;
m0 = t1;
m1 = l3;
break;
} else {
u64 v10 = At<u64>((void*)l5, 0x10);
if (v10 == 0) {
l5 = (u64)((u64)l5 + 0x10);
continue;
} else {
u64 v11 = At<u64>((void*)v10, 0x10);
if (v11 == 0) {
l5 = (u64)((u64)l5 + 0x10);
continue;
} else {
m2 = v11;
m3 = 0x0;
m0 = (u64)((u64)l5 + 0x10);
m1 = (u64)((u64)v10 + 0x10);
break;
}
}
}
}
m6 = m2;
m7 = m3;
m4 = m0;
m5 = m1;
} else {
m6 = v9;
m7 = 0x0;
m4 = l2;
m5 = l3;
}
u32 v12 = (u32)At<u8>((void*)l4, 0x1C);
u32 t4 = (u32)(v12 & 0xF8u);
if (t4 != 0xD8u) {
if (((m7 >> 0) & 1) != 0) {
m328 = 0x0;
break;
} else {
u64 nl2 = m4;
u64 nl3 = m5;
u64 nl4 = m6;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
}
} else {
u64 v13 = At<u64>((void*)l4, 0x20);
u64 v14 = At<u64>((void*)v13, 0x90);
u32 v15 = At<u32>((void*)v14, 0xC);
u32 t5 = (u32)((v15 != v6) ? m7 : 0x0u + 1);
if (((t5 >> 0) & 1) != 0) {
if (v15 != v6) {
goto tail0;
} else {
u64 v16 = self->mUnk30;
u64 v17 = self->mUnk20;
f32 v18 = At<f32>((void*)v16, 0x78);
u64 v19 = At<u64>((void*)v17, 0x38);
new ((frame + 0x3A8)) Result(Fn_7100198C50(a1, v17));
u32 v20 = (u32)At<u8>(frame, 0x3AC);
At<u8>(frame, 0x3AC) = 0x0;
u64 v21 = At<u64>((void*)v17, 0x90);
At<void*>(frame, 0x40) = (frame + 0x3B8);
At<u32>(frame, 0x3B0) = 0x0;
u64 t6 = (u64)((v20 == 0x0u) ? (u64)((u64)v21 + 0xC) : (u64)(u64)((frame + 0x3A8)));
u32 v22 = At<u32>((void*)t6, 0x0);
At<u64>(frame, 0x6B8) = 0x0;
At<u64>(frame, 0x6C0) = 0x0;
At<void*>(frame, 0x6C8) = (frame + 0x3B8);
At<u32>(frame, 0x3A8) = 0x0;
f64 v23 = At<f64>((void*)v19, 0x3C);
At<u32>(frame, 0x48) = v22;
u32 v24 = At<u32>((void*)v19, 0x44);
At<u64>(frame, 0x28) = v19;
At<void*>(frame, 0x30) = (u8*)v19 + 0x3C;
u64 v25 = At<u64>(G_71013BE2E0, 0);
u64 v26 = G_71013BE2E8;
f64 t7 = __builtin_bit_cast(f64, (u64)v24);
v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0))), 1));
u64 v27 = At<u64>(G_71013BE160, 0);
u64 v28 = At<u64>(G_71013BE160, 0x8);
u64 t9 = (u64)((u64)(u64)((frame + 0x390)) | 0x8ull);
v4f t10 = vminq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))));
v4f t11 = vmaxq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26))));
At<f32>((void*)t9, 0x0) = vgetq_lane_f32(t10, 2);
u32 v29 = self->mUnk94;
At<f64>(frame, 0x390) = vgetq_lane_f64(vreinterpretq_f64_f32(t10), 0);
At<f64>(frame, 0x39C) = vgetq_lane_f64(vreinterpretq_f64_f32(t11), 0);
At<f32>(frame, 0x3A4) = vgetq_lane_f32(t11, 2);
u64 m17;
if ((u32)(v29 + 0x1u) == 0) {
goto tail2;
}
{
u64 t12 = (u64)((u64)v29 & 0x1FFFFull);
u64 t13 = (u64)((u64)(u64)a1 + (t12 << 4));
u64 t14 = (u64)((u8*)t13) + 0x570160ull;
u64 v30 = At<u64>((void*)t14, 0x0);
if (v30 == 0) {
goto tail2;
}
u32 v31 = At<u32>((void*)v30, 0x18);
if (v31 != v29) {
goto tail2;
}
u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
u32 t15 = (u32)(v32 & 0x6u);
if (t15 != 0x2u) {
goto tail2;
}
u64 v33 = At<u64>((void*)v30, 0x0);
u64 v34 = At<u64>((void*)v33, 0x10);
u64 r2 = ((u64 (*)(u64, f32, f32))v34)(v30, vgetq_lane_f32(t11, 0), vgetq_lane_f32(t10, 0));
if ((u32)r2 != 0x2095A979u) {
goto tail2;
}
m17 = v30;
goto tail4;
}
tail2:;
{
m17 = 0x0;
}
tail4:;
At<u64>(frame, 0x380) = 0x0;
At<u64>(frame, 0x378) = 0x0;
At<u64>(frame, 0x370) = 0x0;
At<u64>(frame, 0x368) = 0x0;
Floats4f r3 = Fn_71001CD0F8(m17, a1, (frame + 0x368));
f32 r4 = Fn_71001CC348(m17, a1, (frame + 0x368), 0xFFFFFFFF);
u64 v35 = At<u64>(frame, 0x68);
u64 v36 = At<u64>((void*)v35, 0x0);
u64 v37 = (u64)(s32)At<u32>((void*)v36, 0x100);
u64 m160;
u64 m321;
u64 m320;
u64 m317;
if ((u32)v37 == 0) {
m160 = (u64)(u64)(frame + 0x390);
goto tail5;
}
{
u64 v38 = At<u64>((void*)v36, 0x108);
f32 t16 = v18 * v18;
u64 t17 = (u64)(v38 + (v37 << 4));
u64 t18 = (u64)(v37 << 4);
u64 m153;
u64 m152;
u64 l6 = v38;
u64 l7 = t18;
for (;;) {
u64 v39 = At<u64>((void*)l6, 0x0);
if (v39 == 0) {
goto tail6;
} else {
u64 v40 = At<u64>((void*)v39, 0x10);
if (v40 != 0) {
At<void*>(frame, 0x38) = (u8*)v39 + 0x10;
At<u32>(frame, 0x4C) = 0x1;
At<void*>(frame, 0x20) = (u8*)a1 + 0x570160;
u64 m146;
u64 m145;
f32 l8 = r4;
u64 l9 = 0x18;
u64 l10 = 0xAFD50F72;
u64 l11 = l6;
u64 l12 = v40;
u64 l13 = (u64)(u64)(frame + 0x390);
u64 l14 = (u64)(u64)(frame + 0xF8);
for (;;) {
u64 v41 = At<u64>(frame, 0x38);
u64 t19 = (u64)((l12 != 0x0ull) ? (u64)((u64)l12 + 0x218) : v41);
u64 v42 = At<u64>((void*)t19, 0x0);
u32 m21;
u64 m22;
u64 m23;
if (v42 == 0) {
u32 m18;
u64 m19;
u64 m20;
u64 l15 = l11;
for (;;) {
if ((u8*)((u64)l15 + 0x10) == (u8*)t17) {
m18 = 0x1;
m19 = t17;
m20 = 0x0;
break;
} else {
u64 v43 = At<u64>((void*)l15, 0x10);
if (v43 == 0) {
l15 = (u64)((u64)l15 + 0x10);
continue;
} else {
u64 v44 = At<u64>((void*)v43, 0x10);
if (v44 == 0) {
l15 = (u64)((u64)l15 + 0x10);
continue;
} else {
At<void*>(frame, 0x38) = (u8*)v43 + 0x10;
m18 = 0x0;
m19 = (u64)((u64)l15 + 0x10);
m20 = v44;
break;
}
}
}
}
m21 = m18;
m22 = m19;
m23 = m20;
} else {
m21 = 0x0;
m22 = l11;
m23 = v42;
}
u32 v45 = (u32)At<u8>((void*)l12, 0x1C);
u32 t20 = (u32)(v45 & 0xF8u);
u32 m137;
u64 m136;
u64 m138;
u64 m139;
u64 m140;
if (t20 != 0xD8u) {
m137 = m21;
m136 = l9;
m138 = l10;
m139 = l13;
m140 = l14;
goto tail7;
} else {
u64 v46 = At<u64>((void*)l12, 0x20);
u32 v47 = At<u32>(frame, 0x48);
u64 v48 = At<u64>((void*)v46, 0x90);
u32 v49 = At<u32>((void*)v48, 0xC);
if (v49 != v47) {
m137 = m21;
m136 = l9;
m138 = l10;
m139 = l13;
m140 = l14;
goto tail7;
} else {
u32 v50 = At<u32>((void*)l12, 0x98);
u32 m24;
if ((s32)v50 > (s32)0x0u) {
u32 v51 = At<u32>((void*)l12, 0x18);
u32 v52 = self->mUnk400;
if (v51 == v52) {
m24 = v51;
goto tail8;
} else {
m137 = m21;
m136 = l9;
m138 = l10;
m139 = l13;
m140 = l14;
goto tail7;
}
} else {
u32 v53 = At<u32>((void*)l12, 0x18);
m24 = v53;
goto tail8;
}
tail8:;
{
At<u32>(frame, 0x100) = m24;
At<u32>(frame, 0x10C) = 0xFFFFFFFF;
u64 v54 = (u64)(s32)At<u32>(frame, 0x3A8);
u32 v55 = (u32)At<u8>(frame, 0x3AC);
At<u64>((void*)l14, 0x0) = l12;
At<u64>((void*)l14, 0xC) = 0xFF7FFFFFFF7FFFFF;
At<u32>(frame, 0x50) = m21;
u32 m54;
f32 m48;
u64 m52;
u64 m50;
u64 m53;
u64 m51;
u64 m49;
if ((u32)(u64)((u64)v54 + 0x1) < 0x21u) {
m54 = v55;
m48 = l8;
m52 = l13;
m50 = l9;
m53 = l14;
m51 = l10;
m49 = (u64)((u64)v54 + 0x1);
} else {
u32 m47;
f32 m41;
u64 m45;
u64 m43;
u64 m46;
u64 m44;
u64 m42;
if (v55 == 0) {
At<u8>(frame, 0x3AC) = 0x1;
f32 r5 = Fn_ReservePodElems5B076C((frame + 0x6B8), (u8*)v54 + 0x1);
u64 xj5_1 = JUNK_X(1);
u64 v56 = (u64)(s32)At<u32>(frame, 0x3B0);
f32 m33;
u64 m38;
if ((u32)v56 == 0) {
m33 = r5;
m38 = xj5_1;
} else {
u64 v57 = At<u64>(frame, 0x40);
u64 t21 = (u64)(v56 + (v56 << 1));
u64 t22 = (u64)(t21 << 3);
f32 m26;
u64 m31;
u64 l16 = v57;
u64 l17 = t22;
for (;;) {
f32 r6 = Fn_71005B068C((frame + 0x6B8), l16);
u64 xj6_1 = JUNK_X(1);
u64 t23 = (u64)(l17 - 0x18ull);
if (l17 != 0x18ull) {
u64 nl16 = (u64)((u64)l16 + 0x18);
u64 nl17 = t23;
l16 = nl16;
l17 = nl17;
continue;
} else {
m26 = r6;
m31 = xj6_1;
break;
}
}
m33 = m26;
m38 = m31;
}
u64 v58 = At<u64>(frame, 0x6C0);
At<u64>(frame, 0x6C8) = v58;
u32 v59 = (u32)At<u8>(frame, 0x3AC);
m47 = v59;
m41 = m33;
m45 = (u64)(u64)(frame + 0x390);
m43 = 0x18;
m46 = (u64)(u64)(frame + 0xF8);
m44 = 0xAFD50F72;
m42 = m38;
} else {
m47 = v55;
m41 = l8;
m45 = l13;
m43 = l9;
m46 = l14;
m44 = l10;
m42 = (u64)((u64)v54 + 0x1);
}
m54 = m47;
m48 = m41;
m52 = m45;
m50 = m43;
m53 = m46;
m51 = m44;
m49 = m42;
}
u64 m58;
u64 m57;
u64 m56;
if (m54 != 0) {
Pair2 p7 = Fn_71005B06FC((frame + 0x6B8), (frame + 0xF8));
u64 r7 = p7.x;
u64 y7 = p7.y;
u64 v60 = At<u64>((void*)m52, 0x330);
At<u64>((void*)m52, 0x338) = v60;
m58 = v60;
m57 = 0xAFD50F72;
m56 = y7;
} else {
u64 v61 = (u64)(s32)At<u32>(frame, 0x3B0);
u64 v62 = At<u64>(frame, 0x40);
u64 t24 = (u64)(v62 + (u64)(s64)(s32)(u32)v61 * (u64)(s64)(s32)(u32)m50);
u64 v63 = At<u64>((void*)m53, 0x8);
u64 v64 = At<u64>((void*)m53, 0x10);
At<u64>((void*)t24, 0x8) = v63;
At<u64>((void*)t24, 0x10) = v64;
u64 v65 = At<u64>((void*)m53, 0x0);
u64 v66 = At<u64>((void*)m52, 0x338);
At<u64>((void*)t24, 0x0) = v65;
u32 v67 = At<u32>(frame, 0x3B0);
u32 t25 = (u32)(v67 + 0x1u);
At<u32>(frame, 0x3B0) = t25;
m58 = v66;
m57 = m51;
m56 = m49;
}
u64 v68 = (u64)(s32)At<u32>(frame, 0x3A8);
u32 t26 = (u32)((u32)v68 + 0x1u);
u64 v69 = At<u64>((void*)l12, 0x90);
At<u32>(frame, 0x3A8) = t26;
u64 m61;
u64 m63;
u64 m62;
if (v69 != 0) {
u64 v70 = At<u64>((void*)l12, 0x20);
u64 v71 = self->mUnk20;
At<u8>(frame, 0x138) = 0x0;
At<u8>(frame, 0xC0) = 0x0;
At<void*>(frame, 0xF8) = G_71017BF900;
At<u64>(frame, 0x100) = v70;
At<void*>(frame, 0x80) = G_71017F3AB0;
At<u64>(frame, 0x88) = v71;
u64 v72 = At<u64>((void*)v69, 0x0);
u64 v73 = At<u64>((void*)v72, 0x28);
Pair2 p8 = ((Pair2 (*)(u64, void*, void*, void*))v73)(v69, a1, (frame + 0x80), (frame + 0xF8));
u64 r8 = p8.x;
u64 y8 = p8.y;
u64 m59;
if ((((u32)r8 >> 0) & 1) != 0) {
m61 = r8;
m63 = 0xAFD50F72;
m62 = y8;
goto tail10;
} else {
u64 t27 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
m59 = t27;
goto tail11;
}
tail11:;
{
u32 v74 = At<u32>(frame, 0x50);
At<u32>((void*)m59, 0x14) = 0x4;
m137 = v74;
m136 = 0x18;
m138 = 0xAFD50F72;
m139 = (u64)(u64)(frame + 0x390);
m140 = (u64)(u64)(frame + 0xF8);
goto tail7;
}
} else {
m61 = v69;
m63 = m57;
m62 = m56;
goto tail10;
}
tail10:;
{
u32 v75 = (u32)self->mUnk3FE;
u64 m89;
u64 m88;
if (v75 == 0) {
u64 v76 = At<u64>((void*)l12, 0x20);
u64 v77 = At<u64>(frame, 0x28);
u64 v78 = At<u64>((void*)v76, 0x38);
f32 v79 = At<f32>((void*)v77, 0x3C);
f32 v80 = At<f32>((void*)v77, 0x40);
f32 v81 = At<f32>((void*)v78, 0x3C);
f32 v82 = At<f32>((void*)v78, 0x40);
f32 t28 = v82 - v80;
f32 v83 = At<f32>((void*)v77, 0x44);
f32 t29 = v81 - v79;
f32 v84 = At<f32>((void*)v78, 0x44);
f32 t30 = t28 * t28;
f32 t31 = v84 - v83;
f32 t32 = __builtin_elementwise_fma(t29, t29, t30);
f32 t33 = __builtin_elementwise_fma(t31, t31, t32);
u64 m84;
if (t33 > t16) {
u64 t34 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t34, 0x14) = 0x0;
m84 = m63;
goto tail15;
} else {
u64 v85 = self->mUnk30;
u32 v86 = (u32)At<u8>((void*)v85, 0x9E);
u64 m67;
u64 m64;
u64 m66;
u64 m65;
if (v86 != 0) {
Pair2 p9 = Fn_71005B0334(a1, l12);
u64 r9 = p9.x;
u64 y9 = p9.y;
if ((((u32)r9 >> 0) & 1) != 0) {
u64 v87 = self->mUnk30;
m67 = v87;
m64 = r9;
m66 = 0xAFD50F72;
m65 = y9;
goto tail16;
} else {
u32 v88 = At<u32>(frame, 0x50);
m137 = v88;
m136 = 0x18;
m138 = 0xAFD50F72;
m139 = (u64)(u64)(frame + 0x390);
m140 = (u64)(u64)(frame + 0xF8);
goto tail7;
}
} else {
m67 = v85;
m64 = m61;
m66 = m63;
m65 = m62;
goto tail16;
}
tail16:;
{
u32 v89 = (u32)At<u8>((void*)m67, 0x9D);
u64 m68;
u64 m70;
u64 m69;
if (v89 != 0) {
Pair2 p10 = Fn_71005B05A8(self, a1, l12, (frame + 0x368));
u64 r10 = p10.x;
u64 y10 = p10.y;
if ((((u32)r10 >> 0) & 1) != 0) {
m68 = r10;
m70 = 0xAFD50F72;
m69 = y10;
goto tail18;
} else {
goto tail19;
}
tail19:;
{
u64 t35 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t35, 0x14) = 0x2;
m84 = 0xAFD50F72;
goto tail15;
}
} else {
m68 = m64;
m70 = m66;
m69 = m65;
goto tail18;
}
tail18:;
{
u32 v90 = self->mUnkE0;
u64 m79;
u64 m78;
if ((s32)v90 < (s32)0x1u) {
m79 = m70;
m78 = m69;
} else {
u64 m74;
u64 l18 = m68;
u64 l19 = 0x8;
u64 l20 = 0x0;
for (;;) {
u64 v91 = self->mUnkE8;
At<u64>(frame, 0x18) = l20;
u64 t36 = (u64)((u8*)v91) + l19;
u64 v92 = At<u64>((void*)t36, 0x0);
u64 m71;
u64 m72;
if (v92 == 0) {
m71 = l18;
m72 = v92;
} else {
u64 v93 = At<u64>((void*)l12, 0x20);
u64 v94 = self->mUnk20;
At<u8>(frame, 0x364) = 0x0;
At<u8>(frame, 0x330) = 0x0;
Pair2 p11 = Fn_71002D9590(a1, v92, v94, v93, (frame + 0x334), (frame + 0x300));
u64 r11 = p11.x;
u64 y11 = p11.y;
if ((((u32)r11 >> 0) & 1) == 0) {
u64 t37 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t37, 0x14) = 0x3;
}
m71 = r11;
m72 = y11;
}
u64 v95 = At<u64>(frame, 0x18);
u64 v96 = (u64)(s32)self->mUnkE0;
if ((s64)(u64)((u64)v95 + 0x1) >= (s64)v96) {
m74 = m72;
break;
} else {
u64 nl18 = m71;
u64 nl19 = (u64)((u64)l19 + 0x10);
u64 nl20 = (u64)((u64)v95 + 0x1);
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
}
}
m79 = 0xAFD50F72;
m78 = m74;
}
m89 = m79;
m88 = m78;
goto tail14;
}
}
}
tail15:;
{
u32 v97 = At<u32>(frame, 0x50);
m137 = v97;
m136 = 0x18;
m138 = m84;
m139 = (u64)(u64)(frame + 0x390);
m140 = (u64)(u64)(frame + 0xF8);
goto tail7;
}
} else {
m89 = m63;
m88 = m62;
goto tail14;
}
tail14:;
{
u64 v98 = At<u64>((void*)l12, 0x30);
u32 v99 = (u32)At<u8>((void*)v98, 0xF0);
u64 m112;
if (v99 != 0) {
u64 v100 = self->mUnk20;
u64 v101 = At<u64>((void*)v100, 0xD0);
u64 v102 = (u64)(s32)At<u32>((void*)v100, 0xC8);
u64 m94;
u64 m98;
if ((u32)v102 == 0) {
m94 = v101;
goto tail25;
}
{
u64 t38 = (u64)(v102 << 2);
u64 l21 = v101;
u64 l22 = t38;
for (;;) {
u32 v103 = At<u32>((void*)l21, 0x0);
if (v103 == (u32)m89) {
m94 = l21;
goto tail25;
} else {
u64 t39 = (u64)(l22 - 0x4ull);
if (l22 != 0x4ull) {
u64 nl21 = (u64)((u64)l21 + 0x4);
u64 nl22 = t39;
l21 = nl21;
l22 = nl22;
continue;
} else {
break;
}
}
}
m98 = (u64)(u64)G_71013CE3C0;
goto tail26;
}
tail25:;
{
u64 t40 = (u64)&((f32*)(v101))[v102];
u64 m95;
if ((u8*)m94 == (u8*)t40) {
m95 = (u64)(u64)G_71013CE3C0;
} else {
u64 v104 = At<u64>((void*)v100, 0xB0);
u64 t41 = (u64)(m94 - v101);
u64 t42 = (u64)(v104 + t41);
m95 = t42;
}
m98 = m95;
}
tail26:;
u32 v105 = At<u32>((void*)m98, 0x0);
u64 m109;
u64 m104;
u64 m108;
if ((u32)(v105 + 0x1u) == 0) {
m104 = m89;
goto tail27;
}
{
u64 v106 = At<u64>(frame, 0x20);
u64 t43 = (u64)((u64)v105 & 0x1FFFFull);
u64 t45 = (u64)&((Elem10*)((u8*)v106))[t43];
u64 v107 = At<u64>((void*)t45, 0x0);
if (v107 == 0) {
m104 = m89;
goto tail27;
}
u32 v108 = At<u32>((void*)v107, 0x18);
if (v108 != v105) {
m104 = m89;
goto tail27;
}
u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
u32 t46 = (u32)(v109 & 0x6u);
if (t46 != 0x2u) {
m104 = m89;
goto tail27;
}
u64 v110 = At<u64>((void*)v107, 0x0);
u64 v111 = At<u64>((void*)v110, 0x10);
u64 r12 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v111)(v107, m88, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r12 != 0xAFD50F72u) {
m104 = 0xAFD50F72;
goto tail27;
}
m109 = v107;
m108 = 0xAFD50F72;
goto tail29;
}
tail27:;
{
m109 = 0x0;
m108 = m104;
}
tail29:;
u64 t47 = (u64)((m109 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)((u64)m109 + 0x38));
u32 v112 = At<u32>((void*)l12, 0x80);
u32 v113 = At<u32>((void*)t47, 0x0);
if ((u32)(v112 & v113) != 0) {
m112 = m108;
goto tail24;
} else {
u64 t48 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t48, 0x14) = 0x1;
u32 v114 = At<u32>(frame, 0x50);
m137 = v114;
m136 = 0x18;
m138 = m108;
m139 = (u64)(u64)(frame + 0x390);
m140 = (u64)(u64)(frame + 0xF8);
goto tail7;
}
} else {
m112 = m89;
goto tail24;
}
tail24:;
{
u32 v115 = At<u32>((void*)l12, 0x9C);
if ((u32)(v115 + 0x1u) == 0) {
goto tail31;
} else {
u64 v116 = self->mUnk20;
void* m115;
if (v116 != 0) {
m115 = (u8*)v116 + 0x18;
} else {
m115 = G_71013CE3C0;
}
u32 v117 = At<u32>((void*)m115, 0x0);
if (v115 != v117) {
u64 v118 = At<u64>(frame, 0x20);
u64 t49 = (u64)((u64)v115 & 0x1FFFFull);
u64 t51 = (u64)&((Elem10*)((u8*)v118))[t49];
u64 v119 = At<u64>((void*)t51, 0x0);
if (v119 == 0) {
goto tail31;
} else {
u32 v120 = At<u32>((void*)v119, 0x18);
if (v120 != v115) {
goto tail31;
} else {
u32 v121 = (u32)At<u8>((void*)v119, 0x1C);
u32 t52 = (u32)(v121 & 0x6u);
if (t52 != 0x2u) {
goto tail31;
} else {
u64 v122 = At<u64>((void*)v119, 0x20);
if (v122 == 0) {
goto tail31;
} else {
u64 v123 = At<u64>((void*)l12, 0x20);
u64 v124 = At<u64>(frame, 0x28);
u64 v125 = At<u64>((void*)v122, 0x38);
u64 v126 = At<u64>((void*)v123, 0x38);
f32 v127 = At<f32>((void*)v124, 0x3C);
f32 v128 = At<f32>((void*)v124, 0x40);
f32 v129 = At<f32>((void*)v124, 0x44);
f32 v130 = At<f32>((void*)v126, 0x3C);
f32 v131 = At<f32>((void*)v126, 0x40);
f32 v132 = At<f32>((void*)v126, 0x44);
f32 t53 = v128 - v131;
f32 t54 = v127 - v130;
f32 t55 = v129 - v132;
f32 t56 = t53 * t53;
f32 t57 = __builtin_elementwise_fma(t54, t54, t56);
f32 t58 = __builtin_elementwise_fma(t55, t55, t57);
f32 v133 = At<f32>((void*)v125, 0x3C);
f32 v134 = At<f32>((void*)v125, 0x40);
f32 t59 = v133 - v130;
f32 t60 = v134 - v131;
f32 v135 = At<f32>((void*)v125, 0x44);
f32 t61 = v135 - v132;
f32 t62 = t60 * t60;
f32 t63 = __builtin_elementwise_fma(t59, t59, t62);
f32 t64 = __builtin_elementwise_fma(t61, t61, t63);
u64 m116;
if ((!(t64 < t58)) ? !(t64 < 9.0f) : 0) {
goto tail31;
} else {
u64 t65 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
m116 = t65;
goto tail37;
}
tail37:;
{
u32 v136 = At<u32>(frame, 0x50);
At<u32>((void*)m116, 0x14) = 0x5;
m137 = v136;
m136 = 0x18;
m138 = m112;
m139 = (u64)(u64)(frame + 0x390);
m140 = (u64)(u64)(frame + 0xF8);
goto tail7;
}
}
}
}
}
} else {
goto tail31;
}
}
tail31:;
{
u64 v137 = At<u64>((void*)l12, 0x48);
At<u32>((void*)l12, 0x1EC) = 0x0;
if (!(v137 == 0)) {
u32 v138 = (u32)At<u8>((void*)l12, 0x1C);
u32 t66 = (u32)(v138 & 0xF8u);
u64 v139 = At<u64>((void*)v137, 0x0);
u32 t67 = (u32)((t66 == 0xD8u) ? 1 : 0);
u64 v140 = At<u64>((void*)v139, 0x10);
((void (*)(u64, void*, u32, f32, f32, f32, f32, f32, f32, f32))v140)(v137, (u8*)l12 + 0x40, (u64)t67, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
}
f32 v141 = At<f32>((void*)l12, 0x1E8);
u32 t68 = (u32)((v141 < 1.0f) ? 1 : 0);
if (!(v141 < 1.0f)) {
At<u32>(frame, 0x4C) = 0x0;
u64 t69 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t69, 0x14) = 0x6;
u32 v142 = At<u32>(frame, 0x50);
if (((v142 >> 0) & 1) == 0) {
f32 nl8 = v141;
u64 nl9 = 0x18;
u64 nl10 = 0xAFD50F72;
u64 nl11 = m22;
u64 nl12 = m23;
u64 nl13 = (u64)(u64)(frame + 0x390);
u64 nl14 = (u64)(u64)(frame + 0xF8);
l8 = nl8;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
m146 = (u64)(u64)(frame + 0xF8);
m145 = (u64)(u64)(frame + 0x390);
break;
}
} else {
u32 v143 = At<u32>(frame, 0x4C);
u32 t70 = (u32)(v143 & t68);
u32 v144 = (u32)self->mUnk3FE;
At<u32>(frame, 0x4C) = t70;
u32 m133;
if (!(v144 == 0)) {
goto tail40;
}
{
u64 v145 = self->mUnk30;
u32 v146 = (u32)At<u8>((void*)v145, 0x9B);
if (v146 != 0) {
goto tail40;
}
u64 v147 = self->mUnk20;
f32 r14 = Fn_fn_7100475E10(a1, l12, v147);
if (!(r14 < 0.0f)) {
goto tail40;
}
u64 t71 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
u32 v148 = At<u32>(frame, 0x50);
At<u32>((void*)t71, 0x14) = 0x7;
m133 = v148;
goto tail42;
}
tail40:;
{
u64 t72 = (u64)(m58 + (u64)(s64)(s32)(u32)v68 * (u64)(s64)(s32)0x18u);
At<u32>((void*)t72, 0x14) = 0xB;
u64 v149 = At<u64>((void*)l12, 0x30);
u32 v150 = At<u32>((void*)v149, 0xE8);
u64 v151 = At<u64>((void*)l12, 0x20);
u64 v152 = At<u64>((void*)v151, 0x38);
f32 m125;
v4f m123;
f32 m124;
if (v150 != 0) {
f64 v153 = At<f64>((void*)v152, 0xC);
f32 v154 = At<f32>((void*)v152, 0x1C);
f32 v155 = At<f32>((void*)v152, 0x2C);
m125 = v154;
m123 = vreinterpretq_f32_f64(vsetq_lane_f64(v153, vdupq_n_f64(0), 0));
m124 = v155;
} else {
u64 v156 = self->mUnk30;
f64 v157 = At<f64>((void*)v152, 0xC);
f32 v158 = At<f32>((void*)v152, 0x1C);
f32 v159 = At<f32>((void*)v156, 0x3C);
f32 t73 = v159 * 0.0f;
f32 t74 = v159 + v158;
f32 t75 = t73 + __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v157));
v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t75, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v157, vdupq_n_f64(0), 0)), 0);
f32 v160 = At<f32>((void*)v152, 0x2C);
f32 t77 = t73 + v160;
m125 = t74;
m123 = t76;
m124 = t77;
}
v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m125, vdupq_n_f32(0), 0), 0), m123, 1);
u32 v161 = At<u32>(frame, 0x3A4);
u32 v162 = At<u32>(frame, 0x50);
f64 t79 = __builtin_bit_cast(f64, (u64)v161);
v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m124, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
u64 t81 = (u64)((u64)(u64)((frame + 0x390)) | 0x8ull);
f64 v163 = At<f64>(frame, 0x39C);
v4f t82 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t79, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0))), 1));
v4f t83 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v163, vdupq_n_f64(0), 0)), t78)), vdup_n_f32(0));
u64 v164 = At<u64>(frame, 0x390);
u64 v165 = At<u64>(frame, 0x398);
At<f64>(frame, 0x39C) = vgetq_lane_f64(vreinterpretq_f64_f32(t83), 0);
v4f t84 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t80), 0), vreinterpretq_u64_f32(t78), 1));
v4f t85 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v164), vcreate_u64(v165))), t84);
At<f64>(frame, 0x390) = vgetq_lane_f64(vreinterpretq_f64_f32(t85), 0);
v4f t86 = vmaxq_f32(t82, t84);
At<f32>((void*)t81, 0x0) = vgetq_lane_f32(t85, 2);
At<f32>(frame, 0x3A4) = vgetq_lane_f32(t86, 2);
m133 = v162;
}
tail42:;
m137 = m133;
m136 = 0x18;
m138 = 0xAFD50F72;
m139 = (u64)(u64)(frame + 0x390);
m140 = (u64)(u64)(frame + 0xF8);
goto tail7;
}
}
}
}
}
}
}
}
tail7:;
{
if (((m137 >> 0) & 1) == 0) {
u64 nl9 = m136;
u64 nl10 = m138;
u64 nl11 = m22;
u64 nl12 = m23;
u64 nl13 = m139;
u64 nl14 = m140;
l9 = nl9;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
u32 v166 = At<u32>(frame, 0x4C);
if (((v166 >> 0) & 1) == 0) {
goto tail44;
} else {
m160 = m139;
goto tail5;
}
tail44:;
{
m146 = m140;
m145 = m139;
break;
}
}
}
}
m153 = m146;
m152 = m145;
break;
} else {
goto tail6;
}
}
tail6:;
{
u64 t87 = (u64)(l7 - 0x10ull);
if (l7 != 0x10ull) {
u64 nl6 = (u64)((u64)l6 + 0x10);
u64 nl7 = t87;
l6 = nl6;
l7 = nl7;
continue;
} else {
m160 = (u64)(u64)(frame + 0x390);
goto tail5;
}
}
}
m321 = m153;
m320 = m152;
m317 = 0x0;
goto tail47;
}
tail5:;
{
u64 v167 = (u64)(s32)At<u32>(frame, 0x3A8);
u64 m307;
u64 m314;
u64 m304;
u64 m311;
if ((u32)v167 == 0) {
m307 = m160;
m304 = 0x0;
goto tail48;
}
{
u64 t88 = (u64)(v167 + (v167 << 1));
u64 v168 = At<u64>((void*)m160, 0x338);
f64 v169 = At<f64>(G_71013BF2E0, 0);
u64 t89 = (u64)(t88 << 3);
f32 v170 = At<f32>(G_71013BE4D4, 0);
v4f t90 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(frame, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t90), 0);
At<u64>(frame, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t90), 1);
v4f l23 = t90;
u64 l24 = t89;
u64 l25 = (u64)((u64)v168 + 0xC);
for (;;) {
u32 v171 = At<u32>((void*)l25, 0x8);
v4f m245;
if ((s32)v171 < (s32)0xBu) {
m245 = l23;
} else {
At<u32>((void*)l25, 0x0) = 0x0;
u64 v172 = At<u64>((void*)l25, -0xC);
u64 v173 = self->mUnk30;
u64 v174 = self->mUnk20;
f32 v175 = At<f32>((void*)v173, 0x78);
u64 v176 = At<u64>((void*)v172, 0x20);
u64 v177 = At<u64>((void*)v174, 0x38);
f32 t91 = v175 * v175;
u64 v178 = At<u64>((void*)v176, 0x38);
f32 v179 = At<f32>((void*)v177, 0x3C);
f32 v180 = At<f32>((void*)v177, 0x40);
f32 v181 = At<f32>((void*)v178, 0x3C);
f32 v182 = At<f32>((void*)v178, 0x40);
f32 t92 = v182 - v180;
f32 v183 = At<f32>((void*)v177, 0x44);
f32 t93 = v181 - v179;
f32 v184 = At<f32>((void*)v178, 0x44);
f32 t94 = t92 * t92;
f32 t95 = v184 - v183;
f32 t96 = __builtin_elementwise_fma(t93, t93, t94);
f32 t97 = __builtin_elementwise_fma(t95, t95, t96);
f32 t98 = t97 / t91;
f32 t99 = 1.0f - t98;
f32 t100 = 0.0f - t99;
f32 t101 = (t100 >= 0.0f) ? 0.0f : t99;
f32 t102 = t101 + -1.0f;
f32 t103 = t101 * 100.0f;
f32 t104 = t103 + 0.0f;
f32 t105 = (t102 >= 0.0f) ? 100.0f : t104;
At<f32>((void*)l25, 0x0) = t105;
u64 v185 = self->mUnk20;
f32 r15 = Fn_71005AFFF0(v172, v185);
f32 v186 = At<f32>((void*)l25, 0x0);
f32 t106 = r15 + v186;
At<f32>((void*)l25, 0x0) = t106;
u32 v187 = self->mUnk94;
u64 t107 = (u64)((u64)v187 & 0x1FFFFull);
u64 t109 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t107];
u64 v188 = At<u64>((void*)t109, 0x0);
u64 v189 = At<u64>((void*)v188, 0x0);
u64 v190 = At<u64>((void*)v189, 0x10);
Floats4f r16 = ((Floats4f (*)(u64, f32, f32))v190)(v188, t106, v186);
u32 v191 = At<u32>((void*)v188, 0x120);
f32 m225;
f32 m226;
f32 m227;
f32 m228;
if ((u32)(v191 + 0x1u) == 0) {
m225 = r16.f0;
m226 = r16.f1;
m227 = r16.f2;
m228 = r16.f3;
} else {
u64 t110 = (u64)((u64)v191 & 0x1FFFFull);
u64 t112 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t110];
u64 v192 = At<u64>((void*)t112, 0x0);
f32 m218;
f32 m219;
f32 m220;
f32 m221;
if (v192 == 0) {
m218 = r16.f0;
m219 = r16.f1;
m220 = r16.f2;
m221 = r16.f3;
} else {
u32 v193 = At<u32>((void*)v192, 0x18);
f32 m211;
f32 m212;
f32 m213;
f32 m214;
if (v193 != v191) {
m211 = r16.f0;
m212 = r16.f1;
m213 = r16.f2;
m214 = r16.f3;
} else {
u32 v194 = (u32)At<u8>((void*)v192, 0x1C);
u32 t113 = (u32)(v194 & 0x6u);
f32 m204;
f32 m205;
f32 m206;
f32 m207;
if (t113 != 0x2u) {
m204 = r16.f0;
m205 = r16.f1;
m206 = r16.f2;
m207 = r16.f3;
} else {
u64 v195 = At<u64>((void*)v192, 0x20);
f32 m197;
f32 m198;
f32 m199;
f32 m200;
if (v195 == 0) {
m197 = r16.f0;
m198 = r16.f1;
m199 = r16.f2;
m200 = r16.f3;
} else {
u32 v196 = (u32)At<u8>((void*)v195, 0x1C);
u32 t114 = (u32)(v196 & 0xF8u);
f32 m190;
f32 m191;
f32 m192;
f32 m193;
if (t114 != 0xD8u) {
m190 = r16.f0;
m191 = r16.f1;
m192 = r16.f2;
m193 = r16.f3;
} else {
u64 v197 = At<u64>((void*)l25, -0xC);
u64 v198 = At<u64>((void*)v197, 0x30);
u64 v199 = At<u64>((void*)v197, 0x20);
u32 v200 = At<u32>((void*)v198, 0xE8);
u64 v201 = At<u64>((void*)v199, 0x38);
f32 m163;
f32 m164;
if (v200 != 0) {
f32 v202 = At<f32>((void*)v201, 0xC);
f32 v203 = At<f32>((void*)v201, 0x2C);
m163 = v202;
m164 = v203;
} else {
u64 v204 = self->mUnk30;
f32 v205 = At<f32>((void*)v201, 0x2C);
f32 v206 = At<f32>((void*)v204, 0x3C);
f32 t115 = v206 * 0.0f;
f32 v207 = At<f32>((void*)v201, 0xC);
f32 t116 = t115 + v207;
f32 t117 = t115 + v205;
m163 = t116;
m164 = t117;
}
u64 v208 = At<u64>((void*)v195, 0x38);
f32 v209 = At<f32>((void*)v208, 0x3C);
f32 t118 = v209 - m163;
f32 v210 = At<f32>((void*)v208, 0x44);
f32 t119 = v210 - m164;
f32 t120 = t118 * t118;
f32 t121 = __builtin_elementwise_fma(t119, t119, t120);
f32 m167;
if (!(t121 > 0.0f)) {
m167 = 0.0f;
} else {
u64 v211 = At<u64>(frame, 0x50);
u64 v212 = At<u64>(frame, 0x58);
v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v211), vcreate_u64(v212))), 0);
v4f t123 = vcombine_f32(vget_low_f32(vmaxq_f32(t122, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t124 = vcombine_f32(vrsqrte_f32(vget_low_f32(t123)), vdup_n_f32(0));
v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
v4f t126 = vcombine_f32(vrsqrts_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
v4f t129 = vcombine_f32(vrsqrts_f32(vget_low_f32(t123), vget_low_f32(t128)), vdup_n_f32(0));
v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t129)), vdup_n_f32(0));
f32 t131 = t121 * vgetq_lane_f32(t130, 0);
m167 = t131;
}
f32 v213 = At<f32>((void*)v201, 0x8);
f32 t132 = v213 * v213;
f32 v214 = At<f32>((void*)v201, 0x28);
f32 t133 = __builtin_elementwise_fma(v214, v214, t132);
f32 m187;
f32 m185;
f32 m186;
if (!(t133 > 0.0f)) {
m187 = -20.0f;
m185 = m167;
m186 = v213;
} else {
f32 m180;
f32 m178;
f32 m179;
if (!(m167 > 1.1920928955078125e-07f)) {
m180 = -20.0f;
m178 = m167;
m179 = v213;
} else {
u64 v215 = At<u64>(frame, 0x50);
u64 v216 = At<u64>(frame, 0x58);
v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t133, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v215), vcreate_u64(v216))), 0);
v4f t135 = vcombine_f32(vget_low_f32(vmaxq_f32(t134, vreinterpretq_f32_f64(vsetq_lane_f64(v169, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t136 = vcombine_f32(vrsqrte_f32(vget_low_f32(t135)), vdup_n_f32(0));
v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
v4f t138 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t136), vget_low_f32(t138)), vdup_n_f32(0));
v4f t140 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t139)), vdup_n_f32(0));
v4f t141 = vcombine_f32(vrsqrts_f32(vget_low_f32(t135), vget_low_f32(t140)), vdup_n_f32(0));
v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
f32 t143 = t133 * vgetq_lane_f32(t142, 0);
f32 m173;
f32 m171;
f32 m172;
if (!(t143 > 1.1920928955078125e-07f)) {
m173 = -20.0f;
m171 = m167;
m172 = v213;
} else {
f32 t144 = v214 * t119;
f32 t145 = __builtin_elementwise_fma(t118, v213, t144);
f32 t146 = m167 * t143;
f32 t147 = t145 / t146;
f32 t148 = -1.0f - t147;
f32 t149 = (t148 >= 0.0f) ? -1.0f : t147;
f32 t150 = t149 + -1.0f;
f32 t151 = (t150 >= 0.0f) ? 1.0f : t149;
Floats4f r17 = Fn_acosf(t151);
f32 t152 = r17.f0 * v170;
f32 t153 = t152 + -20.0f;
m173 = t153;
m171 = r17.f2;
m172 = r17.f3;
}
m180 = m173;
m178 = m171;
m179 = m172;
}
m187 = m180;
m185 = m178;
m186 = m179;
}
f32 t154 = m187 / 60.0f;
f32 t155 = 0.0f - t154;
f32 t156 = (t155 >= 0.0f) ? 0.0f : t154;
f32 t157 = t156 + -1.0f;
f32 t158 = 1.0f - t156;
f32 t159 = t158 * 10.0f;
f32 v217 = At<f32>((void*)l25, 0x0);
f32 t160 = (t157 >= 0.0f) ? 0.0f : t159;
f32 t161 = v217 + t160;
At<f32>((void*)l25, 0x0) = t161;
m190 = t161;
m191 = v217;
m192 = m185;
m193 = m186;
}
m197 = m190;
m198 = m191;
m199 = m192;
m200 = m193;
}
m204 = m197;
m205 = m198;
m206 = m199;
m207 = m200;
}
m211 = m204;
m212 = m205;
m213 = m206;
m214 = m207;
}
m218 = m211;
m219 = m212;
m220 = m213;
m221 = m214;
}
m225 = m218;
m226 = m219;
m227 = m220;
m228 = m221;
}
u64 v218 = At<u64>((void*)l25, -0xC);
u64 v219 = self->mUnk20;
f32 r18 = Fn_fn_7100475E10(a1, v218, v219);
f32 v220 = At<f32>((void*)l25, 0x0);
f32 t162 = r18 + v220;
u64 v221 = At<u64>((void*)l25, -0xC);
At<f32>((void*)l25, 0x0) = t162;
At<f32>((void*)l25, 0x4) = r18;
u32 v222 = self->mUnkB4;
u64 t163 = (u64)((u64)v222 & 0x1FFFFull);
u64 t165 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t163];
u64 v223 = At<u64>((void*)t165, 0x0);
u64 v224 = At<u64>((void*)v223, 0x0);
u64 v225 = At<u64>((void*)v224, 0x10);
((void (*)(u64, f32, f32))v225)(v223, r18, t162);
u32 v226 = At<u32>((void*)v223, 0x38);
u64 m244;
if ((u32)(v226 + 0x1u) == 0) {
goto tail49;
}
{
u64 t166 = (u64)((u64)v226 & 0x1FFFFull);
u64 t168 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t166];
u64 v227 = At<u64>((void*)t168, 0x0);
if (v227 == 0) {
goto tail49;
}
u32 v228 = At<u32>((void*)v227, 0x18);
if (v228 != v226) {
goto tail49;
}
u32 v229 = (u32)At<u8>((void*)v227, 0x1C);
u32 t169 = (u32)(v229 & 0x6u);
if (t169 != 0x2u) {
goto tail49;
}
u64 v230 = At<u64>((void*)v227, 0x0);
u64 v231 = At<u64>((void*)v230, 0x10);
u64 r20 = ((u64 (*)(u64))v231)(v227);
if ((u32)r20 != 0xC0366DC7u) {
goto tail49;
}
m244 = v227;
goto tail51;
}
tail49:;
{
m244 = 0x0;
}
tail51:;
f32 v232 = At<f32>((void*)l25, 0x0);
At<u32>((void*)l25, 0x8) = 0xC;
f32 t170 = (((u8*)v221 == (u8*)m244) ? m244 != 0x0ull : 0) ? 10.0f : 0.0f;
f32 t171 = v232 + t170;
At<f32>((void*)l25, 0x0) = t171;
m245 = vsetq_lane_f32(t171, vdupq_n_f32(0), 0);
}
u64 t172 = (u64)(l24 - 0x18ull);
if (l24 != 0x18ull) {
v4f nl23 = m245;
u64 nl24 = t172;
u64 nl25 = (u64)((u64)l25 + 0x18);
l23 = nl23;
l24 = nl24;
l25 = nl25;
continue;
} else {
break;
}
}
u64 v233 = (u64)(s32)At<u32>(frame, 0x3A8);
u64 v234 = At<u64>(frame, 0x6C8);
u64 t173 = (u64)(v234 + (u64)(s64)(s32)(u32)v233 * (u64)(s64)(s32)0x18u);
Floats4f r21 = Fn_Init5B01A0(v234, t173);
u64 v235 = At<u64>(frame, 0x68);
At<u32>(frame, 0xF8) = 0x0;
u64 v236 = At<u64>((void*)v235, 0x140);
u64 m254;
if (v236 == 0) {
Fn_710017316C(a1);
u64 v237 = At<u64>(frame, 0x68);
u64 v238 = At<u64>((void*)v237, 0x140);
m254 = v238;
} else {
m254 = v236;
}
At<u32>(frame, 0xF8) = 0x0;
At<u32>(frame, 0x80) = 0xFFFFFFFF;
Fn_Init58C780((u8*)m254 + 0x38198, (frame + 0x390), (frame + 0x80), (frame + 0xF8));
u64 v239 = (u64)(s32)At<u32>((void*)m254, 0x1E190);
u64 v240 = At<u64>(frame, 0x30);
if (!((u32)v239 == 0)) {
u32 v241 = At<u32>(frame, 0x3A4);
f64 v242 = At<f64>(frame, 0x39C);
u64 v243 = At<u64>(frame, 0x390);
u64 v244 = At<u64>(frame, 0x398);
u32 v245 = At<u32>(frame, 0x80);
f64 t174 = __builtin_bit_cast(f64, (u64)v241);
u64 t175 = (u64)((u64)(s64)(s32)(u32)v239 * (u64)(s64)(s32)0x34u);
v4f t176 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t174, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v242, vdupq_n_f64(0), 0))), 1));
u64 l26 = t175;
u64 l27 = (u64)((u64)m254 + 0x1E1B0);
for (;;) {
u32 v246 = At<u32>((void*)l27, -0x1C);
if (!(v246 == v245)) {
u32 v247 = At<u32>((void*)l27, 0x0);
f64 v248 = At<f64>((void*)l27, -0x8);
f64 t177 = __builtin_bit_cast(f64, (u64)v247);
v4f t178 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t177, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v248, vdupq_n_f64(0), 0))), 1));
u64 v249 = At<u64>((void*)l27, -0x14);
u64 v250 = At<u64>((void*)l27, -0xC);
v4f t179 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v249), vcreate_u64(v250))), t176));
v4f t180 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244))), t178));
v4f t181 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t179), vreinterpretq_u32_f32(t180)));
v4f t182 = vsetq_lane_f32(0.0f, t181, 3);
v4f t183 = vextq_f32(t182, t182, 2);
v4f t184 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t183), vreinterpretq_u32_f32(t181)))), vdup_n_f32(0));
v4f t185 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t184)), vget_low_u32(vreinterpretq_u32_f32(t184))), vdup_n_u32(0)));
u32 t186 = __builtin_bit_cast(u32, vgetq_lane_f32(t185, 0));
if (t186 == 0) {
u64 v251 = (u64)(s32)At<u32>(frame, 0xF8);
if (!((s32)(u32)v251 > (s32)0x7Fu)) {
u64 t187 = (u64)((frame + 0xFC)) + (v251 << 2);
At<u32>((void*)t187, 0x0) = v246;
u32 v252 = At<u32>(frame, 0xF8);
u32 t188 = (u32)(v252 + 0x1u);
At<u32>(frame, 0xF8) = t188;
}
}
}
u64 t189 = (u64)(l26 - 0x34ull);
if (l26 != 0x34ull) {
u64 nl26 = t189;
u64 nl27 = (u64)((u64)l27 + 0x34);
l26 = nl26;
l27 = nl27;
continue;
} else {
break;
}
}
}
u32 v253 = self->mUnkAC;
u64 t190 = (u64)((u64)v253 & 0x1FFFFull);
u64 t192 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t190];
u64 v254 = At<u64>((void*)t192, 0x0);
u64 v255 = At<u64>((void*)v254, 0x0);
u64 v256 = At<u64>((void*)v255, 0x10);
((void (*)(u64, f32, f32, f32, f32))v256)(v254, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 v257 = At<u64>((void*)v240, 0x0);
At<u32>(frame, 0xE4) = 0x0;
At<u64>(frame, 0xE8) = v257;
u64 v258 = At<u64>((void*)v254, 0xA8);
u32 v259 = At<u32>((void*)v240, 0x8);
At<u32>(frame, 0xF0) = v259;
u32 v260 = At<u32>((void*)v258, 0x10);
if ((u32)(v260 + 0x1u) == 0) {
goto tail52;
}
{
u64 v261 = At<u64>((void*)v258, 0x0);
u64 v262 = (u64)(s32)At<u32>((void*)v261, 0x0);
if ((u32)v262 == 0) {
goto tail52;
}
u64 v263 = At<u64>((void*)v261, 0x8);
u64 t193 = (u64)(v262 << 3);
u64 l28 = t193;
u64 l29 = v263;
for (;;) {
u64 v264 = At<u64>((void*)l29, 0x0);
u64 t194 = (u64)((u8*)v264) + 0x23624ull;
u32 v265 = At<u32>((void*)t194, 0x0);
if (v265 == v260) {
u64 r25 = Fn_710019FB2C(v258, v264, v240, (frame + 0xE4), (u8*)v258 + 0xBF0, 0x0, 0x0, 0.0f);
if ((u32)r25 != 0) {
goto tail52;
} else {
f32 v266 = At<f32>(frame, 0xE4);
f32 v267 = At<f32>(frame, 0xEC);
f32 t195 = v267 - v266;
At<f32>(frame, 0xEC) = t195;
break;
}
} else {
u64 t196 = (u64)(l28 - 0x8ull);
if (l28 != 0x8ull) {
u64 nl28 = t196;
u64 nl29 = (u64)((u64)l29 + 0x8);
l28 = nl28;
l29 = nl29;
continue;
} else {
goto tail52;
}
}
}
goto tail54;
}
tail52:;
{
u32 v268 = At<u32>((void*)v258, 0xBE0);
Fn_71005A7C0C(v258, v240, (frame + 0xE8), (u64)v268);
}
tail54:;
u32 v269 = self->mUnk94;
At<u8>(frame, 0xDC) = 0x0;
u64 t197 = (u64)((u64)v269 & 0x1FFFFull);
u64 t199 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t197];
u64 v270 = At<u64>((void*)t199, 0x0);
u64 v271 = At<u64>((void*)v270, 0x0);
u64 v272 = At<u64>((void*)v271, 0x10);
((void (*)(u64, f32, f32))v272)(v270, JUNK_S(0), JUNK_S(1));
u32 v273 = At<u32>((void*)v270, 0x120);
if (!((u32)(v273 + 0x1u) == 0)) {
u64 t200 = (u64)((u64)v273 & 0x1FFFFull);
u64 t202 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t200];
u64 v274 = At<u64>((void*)t202, 0x0);
if (!(v274 == 0)) {
u32 v275 = At<u32>((void*)v274, 0x18);
if (!(v275 != v273)) {
u32 v276 = (u32)At<u8>((void*)v274, 0x1C);
u32 t203 = (u32)(v276 & 0x6u);
if (!(t203 != 0x2u)) {
u64 v277 = At<u64>((void*)v274, 0x20);
if (!(v277 == 0)) {
u32 v278 = (u32)At<u8>((void*)v277, 0x1C);
u32 t204 = (u32)(v278 & 0xF8u);
if (!(t204 != 0xD8u)) {
new ((frame + 0x80)) Result(Fn_710020E140(a1, v277, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
u32 v279 = (u32)At<u8>(frame, 0xA4);
u32 m272;
if (v279 == 0) {
m272 = v279;
} else {
u64 v280 = At<u64>(frame, 0x80);
At<u64>(frame, 0xD0) = v280;
u32 v281 = At<u32>(frame, 0x88);
At<u32>(frame, 0xD8) = v281;
m272 = 0x1;
}
At<u8>(frame, 0xDC) = (u8)m272;
}
}
}
}
}
}
u64 v282 = (u64)(s32)At<u32>(frame, 0x3A8);
if (!((u32)v282 == 0)) {
u64 v283 = At<u64>(frame, 0x6C8);
u64 t205 = (u64)(v283 + (u64)(s64)(s32)(u32)v282 * (u64)(s64)(s32)0x18u);
u64 m300;
u64 l30 = v283;
for (;;) {
u32 v284 = At<u32>((void*)l30, 0x14);
if ((s32)v284 < (s32)0xCu) {
goto tail55;
} else {
u32 v285 = (u32)self->mUnk3FE;
if (v285 == 0) {
u64 v286 = self->mUnk30;
f32 v287 = At<f32>((void*)v286, 0x94);
u64 m278;
if (!(v287 > 0.0f)) {
m278 = v286;
goto tail57;
} else {
u64 v288 = At<u64>((void*)l30, 0x0);
At<u32>(frame, 0x80) = 0x0;
u64 v289 = At<u64>(frame, 0x30);
u64 v290 = At<u64>((void*)v288, 0x20);
u64 v291 = At<u64>((void*)v289, 0x0);
At<f32>(frame, 0xB4) = v287;
At<u64>(frame, 0x9C) = v291;
u32 v292 = At<u32>((void*)v289, 0x8);
u64 v293 = At<u64>((void*)v290, 0x38);
At<u8>(frame, 0xB8) = 0x0;
At<u32>(frame, 0xA4) = v292;
u64 v294 = At<u64>((void*)v293, 0x3C);
u32 v295 = At<u32>((void*)v293, 0x44);
At<u64>(frame, 0xC0) = 0x0;
At<u32>(frame, 0xC8) = 0x0;
At<u64>(frame, 0xA8) = v294;
At<u32>(frame, 0xB0) = v295;
u64 r29 = Fn_71005EBEE0(a1, (u32)(JUNK_X(1)));
u32 v296 = At<u32>((void*)r29, 0x0);
u64 v297 = (u64)(s32)At<u32>(frame, 0x80);
At<u32>(frame, 0xC8) = v296;
u64 v298 = self->mUnk20;
u64 t206 = (u64)((u64)(u64)((frame + 0x80)) + (v297 << 2));
u32 v299 = At<u32>((void*)v298, 0x18);
At<u32>((void*)t206, 0x4) = v299;
u32 v300 = At<u32>(frame, 0x80);
u32 t207 = (u32)(v300 + 0x1u);
At<u32>(frame, 0x80) = t207;
u64 r30 = Fn_71002B8AC0(a1, (frame + 0x80));
if ((((u32)r30 >> 0) & 1) == 0) {
u64 v301 = self->mUnk30;
m278 = v301;
goto tail57;
} else {
At<u32>((void*)l30, 0x14) = 0x8;
goto tail55;
}
}
tail57:;
{
u32 v302 = (u32)At<u8>((void*)m278, 0x9C);
if (v302 == 0) {
goto tail56;
} else {
u32 v303 = (u32)At<u8>(frame, 0xDC);
if (v303 == 0) {
goto tail56;
} else {
u64 v304 = At<u64>((void*)l30, 0x0);
new ((frame + 0x80)) Result(Fn_Init43CBA4(self, v304, (frame + 0xD0)));
f32 v305 = At<f32>(frame, 0x8C);
f32 v306 = At<f32>(frame, 0x9C);
At<f32>(frame, 0x74) = v305;
At<f32>(frame, 0x78) = v306;
f32 v307 = At<f32>(frame, 0xAC);
At<f32>(frame, 0x7C) = v307;
Floats4f r32 = Fn_InitSoundSegment((frame + 0x80), (frame + 0x74), (frame + 0xD0));
u64 v308 = At<u64>(frame, 0x68);
u64 v309 = At<u64>((void*)v308, 0x140);
u64 m283;
if (v309 == 0) {
Fn_710017316C(a1);
u64 v310 = At<u64>(frame, 0x68);
u64 v311 = At<u64>((void*)v310, 0x140);
m283 = v311;
} else {
m283 = v309;
}
u64 v312 = self->mUnkF0;
u64 r34 = Fn_7100279170(m283, (frame + 0xF8), (frame + 0x80), v312);
if ((u32)r34 == 0) {
goto tail56;
} else {
goto tail62;
}
tail62:;
{
At<u32>((void*)l30, 0x14) = 0x9;
goto tail55;
}
}
}
}
} else {
goto tail56;
}
tail56:;
{
u64 v313 = At<u64>((void*)l30, 0x0);
u32 v314 = At<u32>((void*)v258, 0xBE0);
u64 v315 = At<u64>((void*)v313, 0x20);
u64 v316 = At<u64>((void*)v315, 0x38);
u64 r35 = Fn_71003EE1C8(v258, (frame + 0xE8), (u8*)v316 + 0x3C, (u64)v314, 0x0);
if ((u32)r35 == 0) {
u64 v317 = At<u64>((void*)l30, 0x0);
At<u32>((void*)l30, 0x14) = 0xD;
m300 = v317;
break;
} else {
u64 v318 = At<u64>((void*)v258, 0x0);
u32 v319 = At<u32>((void*)v258, 0x10);
u64 v320 = At<u64>((void*)v318, 0x8);
u64 v321 = At<u64>((void*)v320, 0x0);
u64 t208 = (u64)((u8*)v321) + 0x23624ull;
u32 v322 = At<u32>((void*)t208, 0x0);
u64 m288;
if (v322 == v319) {
m288 = v321;
} else {
u64 v323 = (u64)(s32)At<u32>((void*)v318, 0x0);
u64 t209 = (u64)(v323 << 3);
u64 t210 = (u64)(t209 - 0x8ull);
u64 m286;
u64 l31 = v321;
u64 l32 = t210;
u64 l33 = (u64)((u64)v320 + 0x8);
for (;;) {
u64 v324 = At<u64>((void*)l33, 0x0);
u64 t211 = (u64)((u8*)v324) + 0x23624ull;
u32 v325 = At<u32>((void*)t211, 0x0);
if (v325 != v319) {
u64 nl31 = v324;
u64 nl32 = (u64)((u64)l32 - 0x8);
u64 nl33 = (u64)((u64)l33 + 0x8);
l31 = nl31;
l32 = nl32;
l33 = nl33;
continue;
} else {
m286 = v324;
break;
}
}
m288 = m286;
}
u64 v326 = At<u64>((void*)l30, 0x0);
u64 t212 = (u64)(m288 + 0x235F0ull);
f32 v327 = At<f32>((void*)t212, 0x8);
f32 v328 = At<f32>((void*)t212, 0xC);
f32 v329 = At<f32>((void*)t212, 0x18);
f32 v330 = At<f32>((void*)t212, 0x1C);
f32 v331 = At<f32>((void*)t212, 0x0);
f32 v332 = At<f32>((void*)t212, 0x4);
u64 v333 = At<u64>((void*)v326, 0x20);
u32 v334 = At<u32>((void*)v258, 0xBE4);
u32 v335 = (u32)At<u8>((void*)v258, 0xD13);
u32 v336 = At<u32>((void*)v258, 0xC08);
u64 v337 = At<u64>((void*)v333, 0x38);
f32 v338 = At<f32>((void*)v337, 0x44);
f32 v339 = At<f32>((void*)v337, 0x3C);
f32 v340 = At<f32>((void*)v337, 0x40);
f32 t213 = v340 - v330;
f32 t214 = v339 - v328;
f32 v341 = At<f32>((void*)t212, 0x28);
f32 v342 = At<f32>((void*)t212, 0x2C);
f32 t215 = v338 - v342;
f32 v343 = At<f32>((void*)t212, 0x10);
f32 v344 = At<f32>((void*)t212, 0x14);
f32 t216 = t213 * v344;
f32 t217 = __builtin_elementwise_fma(v332, t214, t216);
f32 t218 = t213 * v343;
f32 t219 = __builtin_elementwise_fma(v331, t214, t218);
f32 t220 = t213 * v329;
f32 t221 = __builtin_elementwise_fma(v327, t214, t220);
f32 v345 = At<f32>((void*)t212, 0x20);
f32 v346 = At<f32>((void*)t212, 0x24);
At<u32>(frame, 0x10) = 0x0;
At<u32>(frame, 0x8) = 0x0;
At<u32>(frame, 0x0) = 0x1;
f32 t222 = __builtin_elementwise_fma(v346, t215, t217);
f32 t223 = __builtin_elementwise_fma(v345, t215, t219);
At<f32>(frame, 0x80) = t223;
At<f32>(frame, 0x84) = t222;
f32 t224 = __builtin_elementwise_fma(v341, t215, t221);
At<f32>(frame, 0x88) = t224;
u64 r36 = Fn_71001A15E4(m288, (frame + 0x80), 0x1, (u64)v334, (u64)v335, (u8*)v258 + 0xBF0, (u8*)v258 + 0xBF4, (u64)v336, 2.5f, (u64)At<u32>(frame, 0x0), (u64)At<u32>(frame, 0x8), (u64)At<u32>(frame, 0x10));
if (r36 == 0) {
goto tail65;
} else {
u64 v347 = At<u64>((void*)v258, 0x0);
u32 v348 = At<u32>((void*)v258, 0x10);
u64 v349 = At<u64>((void*)v347, 0x8);
u64 v350 = At<u64>((void*)v349, 0x0);
u64 t225 = (u64)((u8*)v350) + 0x23624ull;
u32 v351 = At<u32>((void*)t225, 0x0);
u64 m297;
if (v351 == v348) {
m297 = v350;
} else {
u64 v352 = (u64)(s32)At<u32>((void*)v347, 0x0);
u64 t226 = (u64)(v352 << 3);
u64 t227 = (u64)(t226 - 0x8ull);
u64 m293;
u64 l34 = (u64)((u64)v349 + 0x8);
u64 l35 = t227;
for (;;) {
u64 v353 = At<u64>((void*)l34, 0x0);
u64 t228 = (u64)((u8*)v353) + 0x23624ull;
u32 v354 = At<u32>((void*)t228, 0x0);
if (v354 != v348) {
u64 nl34 = (u64)((u64)l34 + 0x8);
u64 nl35 = (u64)((u64)l35 - 0x8);
l34 = nl34;
l35 = nl35;
continue;
} else {
m293 = v353;
break;
}
}
m297 = m293;
}
u64 t229 = (u64)(m297 + 0x235F0ull);
u64 v355 = At<u64>((void*)r36, 0x150);
u64 v356 = At<u64>((void*)t229, 0x0);
u64 v357 = At<u64>((void*)t229, 0x8);
u64 v358 = At<u64>((void*)t229, 0x10);
u64 v359 = At<u64>((void*)t229, 0x18);
u64 v360 = At<u64>((void*)t229, 0x20);
u64 v361 = At<u64>((void*)t229, 0x28);
u32 v362 = At<u32>((void*)v355, 0xC);
u32 v363 = At<u32>((void*)v258, 0xBE0);
v4f t230 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v356), vcreate_u64(v357))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v360), vcreate_u64(v361))));
v4f t231 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v356), vcreate_u64(v357))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v360), vcreate_u64(v361))));
v4f t232 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v358), vcreate_u64(v359))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t233 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v358), vcreate_u64(v359))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t234 = vzip1q_f32(t230, t232);
v4f t235 = vzip2q_f32(t230, t232);
v4f t236 = vzip1q_f32(t231, t233);
v4f t237 = vzip2q_f32(t231, t233);
f64 v364 = At<f64>((void*)v355, 0x4);
v4f t238 = vmulq_laneq_f32(t234, vreinterpretq_f32_f64(vsetq_lane_f64(v364, vdupq_n_f64(0), 0)), 0);
v4f t239 = vfmaq_laneq_f32(t238, t235, vreinterpretq_f32_f64(vsetq_lane_f64(v364, vdupq_n_f64(0), 0)), 1);
f64 t240 = __builtin_bit_cast(f64, (u64)v362);
v4f t241 = vfmaq_laneq_f32(t239, t236, vreinterpretq_f32_f64(vsetq_lane_f64(t240, vdupq_n_f64(0), 0)), 0);
v4f t242 = vaddq_f32(t237, t241);
At<f64>(frame, 0x80) = vgetq_lane_f64(vreinterpretq_f64_f32(t242), 0);
At<f32>(frame, 0x88) = vgetq_lane_f32(t242, 2);
u64 r37 = Fn_71003EE1C8(v258, (frame + 0xE8), (frame + 0x80), (u64)v363, 0x0);
if ((u32)r37 == 0) {
u64 v365 = At<u64>((void*)l30, 0x0);
At<u32>((void*)l30, 0x14) = 0xD;
m300 = v365;
break;
} else {
goto tail65;
}
}
tail65:;
{
At<u32>((void*)l30, 0x14) = 0xA;
goto tail55;
}
}
}
}
tail55:;
{
if ((u8*)((u64)l30 + 0x18) != (u8*)t205) {
l30 = (u64)((u64)l30 + 0x18);
continue;
} else {
m300 = 0x0;
break;
}
}
}
m307 = (u64)(u64)(frame + 0x390);
m304 = m300;
goto tail48;
}
m314 = (u64)(u64)(frame + 0x390);
m311 = 0x0;
goto tail68;
}
tail48:;
{
m314 = m307;
m311 = m304;
}
tail68:;
m321 = (u64)(u64)(frame + 0xF8);
m320 = m314;
m317 = m311;
}
tail47:;
u64 v366 = At<u64>((void*)m321, 0x288);
if (v366 != 0) {
u64 v367 = At<u64>(G_710182C348, 0x10);
u64 v368 = At<u64>(G_710182C348, 0);
u64 t243 = (u64)(v366 - v368);
u64 t244 = (u64)(t243 >> 17);
u64 t245 = (u64)(t244 & 0x7FFFFFFFFFF8ull);
u64 t246 = (u64)((u8*)v367) + t245;
u64 v369 = At<u64>((void*)t246, 0x0);
u64 v370 = At<u64>(G_710182C368, 0);
u64 t247 = (u64)((v369 == 0x0ull) ? v370 : v369);
if (!(t247 == 0)) {
u64 v371 = At<u64>((void*)t247, 0x0);
u64 v372 = At<u64>((void*)v371, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v372)(t247, v366, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
}
}
u64 v373 = At<u64>((void*)m321, 0x278);
if (v373 != 0) {
u64 v374 = At<u64>(G_710182C348, 0x10);
u64 v375 = At<u64>(G_710182C348, 0);
u64 t248 = (u64)(v373 - v375);
u64 t249 = (u64)(t248 >> 17);
u64 t250 = (u64)(t249 & 0x7FFFFFFFFFF8ull);
u64 t251 = (u64)((u8*)v374) + t250;
u64 v376 = At<u64>((void*)t251, 0x0);
u64 v377 = At<u64>(G_710182C368, 0);
u64 t252 = (u64)((v376 == 0x0ull) ? v377 : v376);
if (!(t252 == 0)) {
u64 v378 = At<u64>((void*)t252, 0x0);
u64 v379 = At<u64>((void*)v378, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v379)(t252, v373, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
}
}
u64 v380 = At<u64>((void*)m320, 0x330);
if (v380 == 0) {
m328 = m317;
break;
} else {
u64 v381 = At<u64>(G_710182C348, 0x10);
u64 v382 = At<u64>(G_710182C348, 0);
u64 t253 = (u64)(v380 - v382);
u64 t254 = (u64)(t253 >> 17);
u64 t255 = (u64)(t254 & 0x7FFFFFFFFFF8ull);
u64 t256 = (u64)((u8*)v381) + t255;
u64 v383 = At<u64>((void*)t256, 0x0);
u64 v384 = At<u64>(G_710182C368, 0);
u64 t257 = (u64)((v383 == 0x0ull) ? v384 : v383);
if (t257 == 0) {
m328 = m317;
break;
} else {
u64 v385 = At<u64>((void*)t257, 0x0);
u64 v386 = At<u64>((void*)v385, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))v386)(t257, v380, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
m328 = m317;
break;
}
}
}
} else {
u64 nl2 = m4;
u64 nl3 = m5;
u64 nl4 = m6;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
}
}
}
m333 = m328;
break;
} else {
goto tail1;
}
}
tail1:;
{
u64 t258 = (u64)(l1 - 0x10ull);
if (l1 != 0x10ull) {
u64 nl0 = (u64)((u64)l0 + 0x10);
u64 nl1 = t258;
l0 = nl0;
l1 = nl1;
continue;
} else {
goto tail0;
}
}
}
m341 = m333;
goto tail70;
}
tail0:;
{
m341 = 0x0;
}
tail70:;
return m341;
}
