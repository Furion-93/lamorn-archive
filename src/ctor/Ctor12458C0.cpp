// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor12458C0.py without a difference (INCONCLUSIVE, weak notes only) at 97 % / 96 % (original / compiled), 21 of 24
// mutants caught. The notes: the structure passed to four callees ends (+0x20) on the stack slot where the original
// keeps d14, so equiv sees its fill value 0x0E there; nothing is missing. The three others run in a few states only:
// a default value read one byte on (+0x2B8), the structure for Init554F50 moved by one byte (+0x197C, behind such a
// note), the rounding margin of a comparison (+0x1C38).
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71000EDDA0=2:0,0x71005C65D4=2:0,0x710074EA38=2:0,0x71008C1F44=2:0
//   tools/equiv.py 0x71012458C0 --real --no-step-in --max-insns 60000 --max-calls 800
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
f32 f0, f1;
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

extern u8 G_7100CCF6F8[] __asm__("g_7100CCF6F8");
extern u8 G_7100CCF88C[] __asm__("g_7100CCF88C");
extern u8 G_71012472EC[] __asm__("g_71012472EC");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");
Result Fn_71005C65D4(void*, void*) __asm__("Fn_71005C65D4") NOCAPTURE;
Result Fn_710074EA38(void*, void*) __asm__("Fn_710074EA38") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
f32 Fn_EvaluateCurveRaw(u64, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_Get1D5B54(u64, void*) __asm__("_Z9Get1D5B54P9Obj1D5B54Ph");
u64 Fn_Init554F50(void*, u64, void*, u64, f32, f32, f32) __asm__("_Z10Init554F50P9Obj554F50Phmmfff") NOCAPTURE;
Floats2f Fn_InitCCF9F0(void*, u64) __asm__("_Z10InitCCF9F0P9ObjCCF9F0m");
u64 Fn_LinkChecker_IsLinkReady(u64, void*) __asm__("_ZN11LinkChecker11IsLinkReadyEP11EntityWorld");

struct Obj12458C0 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x8];
u64 mUnk40;  // 0x40
u8 mPad48[0x8];
u64 mUnk50;  // 0x50
u8 mPad58[0x8];
u64 mUnk60;  // 0x60
f32 mUnk68;  // 0x68
f32 mUnk6C;  // 0x6C
f32 mUnk70;  // 0x70
u32 mUnk74;  // 0x74
f32 mUnk78;  // 0x78
f32 mUnk7C;  // 0x7C
f32 mUnk80;  // 0x80
u8 mPad84[0x14];
u32 mUnk98;  // 0x98
u8 mPad9C[0x7C];
u64 mUnk118;  // 0x118
};

u64 Fn_71012458C0(Obj12458C0* self, u8* a1, f32 f0) __asm__("Fn_71012458C0");

// 0x71012458C0
u64 Fn_71012458C0(Obj12458C0* self, u8* a1, f32 f0) {
// frame: entry sp - 0xD0
alignas(16) u8 frame[0x40];
u32 v0 = self->mUnk74;
u32 m100;
void* m91;
void* m99;
u64 m98;
if ((u32)(v0 + 0x1u) == 0) {
m91 = a1;
goto tail0;
}
{
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
u64 t1 = (u64)(t0 << 4);
u64 t2 = (u64)((u8*)a1 + 0x570160) + t1;
u64 v1 = At<u64>((void*)t2, 0x0);
if (v1 == 0) {
m91 = a1;
goto tail0;
}
u32 v2 = At<u32>((void*)v1, 0x18);
if (v2 != v0) {
m91 = a1;
goto tail0;
}
u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
u32 t3 = (u32)(v3 & 0x6u);
if (t3 != 0x2u) {
m91 = a1;
goto tail0;
}
u64 v4 = At<u64>((void*)v1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x10);
u64 r0 = ((u64 (*)(u64))v5)(v1);
if ((u32)r0 != 0xC9B91BDBu) {
m91 = a1;
goto tail0;
}
u32 v6 = (u32)At<u8>((void*)v1, 0x1C);
u32 t4 = (u32)(v6 & 0xF8u);
if (t4 != 0xD8u) {
m91 = a1;
goto tail0;
}
u32 v7 = (u32)At<u8>((void*)v1, 0xD4);
if (v7 == 0) {
m91 = a1;
goto tail0;
}
u64 v8 = self->mUnk40;
u64 m25;
if (v8 == 0) {
u64 v9 = self->mUnk20;
u64 v10 = At<u64>((void*)v9, 0xF0);
u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
u64 m2;
u64 m7;
if ((u32)v11 == 0) {
m2 = v10;
goto tail6;
}
{
u64 t5 = (u64)(v11 << 2);
u64 l0 = v10;
u64 l1 = t5;
for (;;) {
u32 v12 = At<u32>((void*)l0, 0x0);
if (v12 == 0xE7D5ED8Bu) {
m2 = l0;
goto tail6;
} else {
u64 t6 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t6;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m7 = (u64)(u64)G_71013CE3C0;
goto tail7;
}
tail6:;
{
u64 t7 = (u64)&((f32*)(v10))[v11];
u64 m3;
if ((u8*)m2 == (u8*)t7) {
m3 = (u64)(u64)G_71013CE3C0;
} else {
u64 v13 = At<u64>((void*)v9, 0xB0);
u64 t8 = (u64)(m2 - v10);
u64 t9 = (u64)(v13 + t8);
m3 = t9;
}
m7 = m3;
}
tail7:;
u32 v14 = At<u32>((void*)m7, 0x0);
u64 m23;
if ((u32)(v14 + 0x1u) == 0) {
m23 = r0;
} else {
u64 t10 = (u64)((u64)v14 & 0x1FFFFull);
u64 t11 = (u64)(t10 << 4);
u64 t12 = (u64)((u8*)a1 + 0x570160) + t11;
u64 v15 = At<u64>((void*)t12, 0x0);
u64 m22;
if (v15 == 0) {
m22 = r0;
} else {
u32 v16 = At<u32>((void*)v15, 0x18);
u64 m21;
if (v16 != v14) {
m21 = r0;
} else {
u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
u32 t13 = (u32)(v17 & 0x6u);
u64 m20;
if (t13 != 0x2u) {
m20 = r0;
} else {
u64 v18 = At<u64>((void*)v15, 0x0);
u64 v19 = At<u64>((void*)v18, 0x10);
u64 r1 = ((u64 (*)(u64))v19)(v15);
u64 m19;
if ((u32)r1 != 0xE7D5ED8Bu) {
m19 = r1;
} else {
At<void*>(frame, 0x10) = self;
At<void*>(frame, 0x18) = G_7100CCF88C;
At<u64>(frame, 0x20) = 0x0;
At<u64>(frame, 0x28) = 0x0;
new ((frame + 0x38)) Result(Fn_71008C1F44(v15, (frame + 0x10)));
u64 v20 = At<u64>(frame, 0x38);
At<u64>(frame, 0x38) = 0x0;
u64 v21 = self->mUnk40;
u64 m18;
if ((u8*)v21 == (u8*)v20) {
m18 = v21;
} else {
self->mUnk40 = v20;
u64 m17;
if (v21 == 0) {
m17 = v21;
} else {
u64 v22 = At<u64>((void*)v21, 0x0);
u64 v23 = At<u64>((void*)v22, 0x8);
((void (*)(u64))v23)(v21);
u64 v24 = At<u64>(frame, 0x38);
u64 m15;
if (v24 == 0) {
m15 = v24;
} else {
At<u64>(frame, 0x38) = 0x0;
u64 v25 = At<u64>((void*)v24, 0x0);
u64 v26 = At<u64>((void*)v25, 0x8);
u64 r4 = ((u64 (*)(u64))v26)(v24);
m15 = r4;
}
m17 = m15;
}
m18 = m17;
}
m19 = m18;
}
m20 = m19;
}
m21 = m20;
}
m22 = m21;
}
m23 = m22;
}
m25 = m23;
} else {
m25 = r0;
}
u64 v27 = self->mUnk50;
u64 m35;
if (v27 == 0) {
u64 v28 = At<u64>(a1, 0x30);
At<void*>(frame, 0x10) = self;
At<void*>(frame, 0x18) = G_7100CCF6F8;
At<u64>(frame, 0x20) = 0x0;
At<u64>(frame, 0x28) = 0x0;
new ((frame + 0x38)) Result(Fn_710074EA38((u8*)v28 + 0x48, (frame + 0x10)));
u64 v29 = At<u64>(frame, 0x38);
At<u64>(frame, 0x38) = 0x0;
u64 v30 = self->mUnk50;
u64 m34;
if ((u8*)v30 == (u8*)v29) {
m34 = v30;
} else {
self->mUnk50 = v29;
u64 m33;
if (v30 == 0) {
m33 = v30;
} else {
u64 v31 = At<u64>((void*)v30, 0x0);
u64 v32 = At<u64>((void*)v31, 0x8);
((void (*)(u64))v32)(v30);
u64 v33 = At<u64>(frame, 0x38);
u64 m31;
if (v33 == 0) {
m31 = v33;
} else {
At<u64>(frame, 0x38) = 0x0;
u64 v34 = At<u64>((void*)v33, 0x0);
u64 v35 = At<u64>((void*)v34, 0x8);
u64 r7 = ((u64 (*)(u64))v35)(v33);
m31 = r7;
}
m33 = m31;
}
m34 = m33;
}
m35 = m34;
} else {
m35 = m25;
}
u32 v36 = self->mUnk74;
v4f m55;
f32 m53;
f32 m54;
u64 m56;
if ((u32)(v36 + 0x1u) == 0) {
goto tail8;
}
{
u64 t14 = (u64)((u64)v36 & 0x1FFFFull);
u64 t15 = (u64)(t14 << 4);
u64 t16 = (u64)((u8*)a1 + 0x570160) + t15;
u64 v37 = At<u64>((void*)t16, 0x0);
if (v37 == 0) {
goto tail8;
}
u32 v38 = At<u32>((void*)v37, 0x18);
if (v38 != v36) {
goto tail8;
}
u32 v39 = (u32)At<u8>((void*)v37, 0x1C);
u32 t17 = (u32)(v39 & 0x6u);
v4f m50;
f32 m48;
f32 m49;
u64 m47;
u64 m51;
if (t17 != 0x2u) {
m47 = m35;
goto tail10;
}
{
u64 v40 = At<u64>((void*)v37, 0x0);
u64 v41 = At<u64>((void*)v40, 0x10);
u64 r8 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v41)(v37, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f);
if ((u32)r8 != 0xC9B91BDBu) {
m47 = r8;
goto tail10;
}
u32 v42 = (u32)At<u8>((void*)v37, 0xD4);
if (v42 == 0) {
m47 = r8;
goto tail10;
}
Floats3f r9 = Fn_Get1D5B54(v37, a1);
u64 xj9_0 = JUNK_X(0);
u32 t18 = __builtin_bit_cast(u32, r9.f0);
if ((u32)(0x7F800000u & (u32)~t18) == 0) {
m47 = xj9_0;
goto tail10;
}
u32 t19 = __builtin_bit_cast(u32, r9.f2);
v4f m45;
f32 m42;
f32 m44;
if ((u32)(0x7F800000u & (u32)~t19) == 0) {
m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m42 = 0.0f;
m44 = 0.0f;
} else {
f32 t20 = __builtin_elementwise_fma(r9.f0, r9.f0, 0.0f);
f32 t21 = __builtin_elementwise_fma(r9.f2, r9.f2, t20);
f32 v43 = At<f32>(G_71013BE960, 0);
v4f m40;
f32 m37;
f32 m39;
if (!(t21 >= v43)) {
m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m37 = 0.0f;
m39 = 0.0f;
} else {
v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r9.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t23 = __builtin_bit_cast(f64, (u64)t19);
v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
v4f t25 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t22), 1));
v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t26, t24)), vdup_n_f32(0));
v4f t28 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
v4f t36 = vmulxq_laneq_f32(t25, t35, 0);
f32 t37 = vgetq_lane_f32(t36, 2);
f32 t38 = vgetq_lane_f32(t36, 1);
m40 = t36;
m37 = t38;
m39 = t37;
}
m45 = m40;
m42 = m37;
m44 = m39;
}
m50 = m45;
m48 = m42;
m49 = m44;
m51 = xj9_0;
goto tail13;
}
tail10:;
{
m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m48 = 0.0f;
m49 = 0.0f;
m51 = m47;
}
tail13:;
m55 = m50;
m53 = m48;
m54 = m49;
m56 = m51;
goto tail14;
}
tail8:;
{
m55 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m53 = 0.0f;
m54 = 0.0f;
m56 = m35;
}
tail14:;
u64 v44 = self->mUnk60;
self->mUnk68 = vgetq_lane_f32(m55, 0);
self->mUnk6C = m53;
self->mUnk70 = m54;
u64 m83;
if (v44 != 0) {
m83 = m56;
} else {
u64 v45 = self->mUnk20;
u64 v46 = At<u64>((void*)v45, 0xF0);
u64 v47 = (u64)(s32)At<u32>((void*)v45, 0xE8);
u64 m60;
u64 m65;
if ((u32)v47 == 0) {
m60 = v46;
goto tail15;
}
{
u64 t39 = (u64)(v47 << 2);
u64 l2 = v46;
u64 l3 = t39;
for (;;) {
u32 v48 = At<u32>((void*)l2, 0x0);
if (v48 == 0x9007569Fu) {
m60 = l2;
goto tail15;
} else {
u64 t40 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t40;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m65 = (u64)(u64)G_71013CE3C0;
goto tail16;
}
tail15:;
{
u64 t41 = (u64)&((f32*)(v46))[v47];
u64 m61;
if ((u8*)m60 == (u8*)t41) {
m61 = (u64)(u64)G_71013CE3C0;
} else {
u64 v49 = At<u64>((void*)v45, 0xB0);
u64 t42 = (u64)(m60 - v46);
u64 t43 = (u64)(v49 + t42);
m61 = t43;
}
m65 = m61;
}
tail16:;
u32 v50 = At<u32>((void*)m65, 0x0);
u64 m81;
if ((u32)(v50 + 0x1u) == 0) {
m81 = m56;
} else {
u64 t44 = (u64)((u64)v50 & 0x1FFFFull);
u64 t45 = (u64)(t44 << 4);
u64 t46 = (u64)((u8*)a1 + 0x570160) + t45;
u64 v51 = At<u64>((void*)t46, 0x0);
u64 m80;
if (v51 == 0) {
m80 = m56;
} else {
u32 v52 = At<u32>((void*)v51, 0x18);
u64 m79;
if (v52 != v50) {
m79 = m56;
} else {
u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
u32 t47 = (u32)(v53 & 0x6u);
u64 m78;
if (t47 != 0x2u) {
m78 = m56;
} else {
u64 v54 = At<u64>((void*)v51, 0x0);
u64 v55 = At<u64>((void*)v54, 0x10);
u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v55)(v51, JUNK_S(0), m53, JUNK_S(2), m54, vgetq_lane_f32(m55, 0));
u64 m77;
if ((u32)r10 != 0x9007569Fu) {
m77 = r10;
} else {
At<void*>(frame, 0x10) = self;
At<void*>(frame, 0x18) = G_71012472EC;
At<u64>(frame, 0x20) = 0x0;
At<u64>(frame, 0x28) = 0x0;
new ((frame + 0x38)) Result(Fn_71005C65D4((u8*)v51 + 0x2D8, (frame + 0x10)));
u64 v56 = At<u64>(frame, 0x38);
At<u64>(frame, 0x38) = 0x0;
u64 v57 = self->mUnk60;
u64 m76;
if ((u8*)v57 != (u8*)v56) {
self->mUnk60 = v56;
u64 m75;
if (v57 == 0) {
m75 = v57;
} else {
u64 v58 = At<u64>((void*)v57, 0x0);
u64 v59 = At<u64>((void*)v58, 0x8);
((void (*)(u64))v59)(v57);
u64 v60 = At<u64>(frame, 0x38);
u64 m73;
if (v60 == 0) {
m73 = v60;
} else {
At<u64>(frame, 0x38) = 0x0;
u64 v61 = At<u64>((void*)v60, 0x0);
u64 v62 = At<u64>((void*)v61, 0x8);
u64 r13 = ((u64 (*)(u64))v62)(v60);
m73 = r13;
}
m75 = m73;
}
m76 = m75;
} else {
m76 = v57;
}
m77 = m76;
}
m78 = m77;
}
m79 = m78;
}
m80 = m79;
}
m81 = m80;
}
m83 = m81;
}
m100 = 0x1;
m99 = a1;
m98 = m83;
goto tail17;
}
tail0:;
{
u64 v63 = self->mUnk60;
u64 m96;
if (v63 != 0) {
self->mUnk60 = 0x0;
u64 v64 = At<u64>((void*)v63, 0x0);
u64 v65 = At<u64>((void*)v64, 0x8);
u64 r14 = ((u64 (*)(u64))v65)(v63);
m96 = r14;
} else {
m96 = v63;
}
m100 = 0x0;
m99 = m91;
m98 = m96;
}
tail17:;
u64 v66 = (u64)(s32)self->mUnk98;
u64 m708;
if ((u32)v66 == 0) {
u64 m703;
if (((m100 >> 0) & 1) != 0) {
goto tail18;
}
{
f32 v67 = self->mUnk7C;
f32 t48 = __builtin_fabsf(v67);
f32 v68 = At<f32>(G_71013BEF18, 0);
if (!(t48 < v68)) {
goto tail18;
}
f32 v69 = self->mUnk78;
f32 t49 = __builtin_fabsf(v69);
if (!(t49 < v68)) {
goto tail18;
}
f32 v70 = At<f32>(self, 0x90);
f32 t50 = v70 + -1.0f;
f32 v71 = At<f32>(G_71013BEEAC, 0);
f32 t51 = __builtin_fabsf(t50);
if (!(t51 < v71)) {
goto tail18;
}
u64 v72 = self->mUnk40;
if (v72 != 0) {
self->mUnk40 = 0x0;
u64 v73 = At<u64>((void*)v72, 0x0);
u64 v74 = At<u64>((void*)v73, 0x8);
((void (*)(u64, f32, f32, f32, f32, f32))v74)(v72, t51, v71, JUNK_S(2), JUNK_S(3), JUNK_S(4));
}
u64 v75 = self->mUnk50;
u64 m106;
if (v75 == 0) {
m106 = v75;
} else {
self->mUnk50 = 0x0;
u64 v76 = At<u64>((void*)v75, 0x0);
u64 v77 = At<u64>((void*)v76, 0x8);
u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v77)(v75, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
m106 = r16;
}
m703 = m106;
goto tail21;
}
tail18:;
{
u32 v78 = self->mUnk74;
u64 m110;
u64 m108;
u64 m109;
if ((u32)(v78 + 0x1u) == 0) {
m108 = m98;
goto tail22;
}
{
u64 t52 = (u64)((u64)v78 & 0x1FFFFull);
u64 t53 = (u64)((u64)(u64)m99 + (t52 << 4));
u64 t54 = (u64)((u8*)t53) + 0x570160ull;
u64 v79 = At<u64>((void*)t54, 0x0);
if (v79 == 0) {
m108 = m98;
goto tail22;
}
u32 v80 = At<u32>((void*)v79, 0x18);
if (v80 != v78) {
m108 = m98;
goto tail22;
}
u32 v81 = (u32)At<u8>((void*)v79, 0x1C);
u32 t55 = (u32)(v81 & 0x6u);
if (t55 != 0x2u) {
m108 = m98;
goto tail22;
}
u64 v82 = At<u64>((void*)v79, 0x0);
u64 v83 = At<u64>((void*)v82, 0x10);
u64 r17 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v83)(v79, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r17 != 0xC9B91BDBu) {
m108 = r17;
goto tail22;
}
u64 v84 = At<u64>((void*)v79, 0x30);
u32 v85 = (u32)At<u8>((void*)v84, 0x2C);
if (v85 == 0) {
m108 = r17;
goto tail22;
}
u32 v86 = At<u32>((void*)v79, 0xD8);
if (((v86 >> 31) & 1) != 0) {
m108 = r17;
goto tail22;
}
u32 v87 = At<u32>((void*)v84, 0x18);
if ((s32)v86 >= (s32)v87) {
m108 = r17;
goto tail22;
}
u64 v88 = At<u64>((void*)v84, 0x20);
if (v88 == 0) {
m108 = r17;
goto tail22;
}
u64 t56 = (u64)(v88 + (u64)(u64)(u32)v86 * (u64)(u64)(u32)0x68u);
m110 = t56;
m109 = r17;
goto tail24;
}
tail22:;
{
u64 v89 = self->mUnk30;
m110 = (u64)((u64)v89 + 0x38);
m109 = m108;
}
tail24:;
u32 v90 = self->mUnk74;
u64 m176;
u64 m179;
if ((u32)(v90 + 0x1u) == 0) {
m176 = m109;
goto tail25;
}
{
u64 t57 = (u64)((u64)v90 & 0x1FFFFull);
u64 t58 = (u64)(t57 << 4);
u64 t59 = (u64)((u8*)m99 + 0x570160) + t58;
u64 v91 = At<u64>((void*)t59, 0x0);
if (v91 == 0) {
m176 = m109;
goto tail25;
}
u32 v92 = At<u32>((void*)v91, 0x18);
f32 m162;
u64 m166;
u64 m173;
if (v92 != v90) {
m176 = m109;
goto tail25;
}
{
u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
u32 t60 = (u32)(v93 & 0x6u);
if (t60 != 0x2u) {
m176 = m109;
goto tail25;
}
u64 v94 = At<u64>((void*)v91, 0x0);
u64 v95 = At<u64>((void*)v94, 0x10);
u64 r18 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v95)(v91, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r18 != 0xC9B91BDBu) {
m176 = r18;
goto tail25;
}
u32 v96 = (u32)At<u8>((void*)v91, 0x1C);
u32 t61 = (u32)(v96 & 0xF8u);
if (t61 != 0xD8u) {
m176 = r18;
goto tail25;
}
u32 v97 = (u32)At<u8>((void*)v91, 0xD4);
if (v97 == 0) {
m176 = r18;
goto tail25;
}
f32 v98 = self->mUnk80;
f32 r19 = Fn_EvaluateCurveRaw(m110, 0x0, v98);
u64 xj19_0 = JUNK_X(0);
u32 v99 = (u32)(s8)At<u8>((void*)m110, 0x2A);
f32 m128;
if (v99 == 0x1u) {
f32 v100 = At<f32>((void*)m110, 0x20);
f32 v101 = At<f32>((void*)m110, 0x24);
f32 t62 = v100 - r19;
f32 t63 = (t62 >= 0.0f) ? v100 : r19;
f32 t64 = t63 - v101;
f32 t65 = (t64 >= 0.0f) ? v101 : t63;
m128 = t65;
} else {
f32 m123;
if (v99 == 0x2u) {
f32 v102 = At<f32>((void*)m110, 0x20);
f32 v103 = At<f32>((void*)m110, 0x24);
f32 t66 = v103 - v102;
f32 m119;
if (!(t66 > 0.0f)) {
m119 = v102;
} else {
f32 t67 = v103 + 1.1920928955078125e-07f;
f32 m115;
if (r19 > t67) {
f32 t68 = r19 - v103;
f32 t69 = t68 / t66;
u32 t70 = (u32)(t69 != t69 ? 0 : t69 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t69 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t69);
u32 t71 = (u32)(t70 + 0x1u);
f32 t72 = (f32)(s32)t71;
f32 t73 = __builtin_elementwise_fma(-(t66), t72, r19);
m115 = t73;
} else {
f32 t74 = v102 + -1.1920928955078125e-07f;
f32 m112;
if (!(r19 < t74)) {
m112 = r19;
} else {
f32 t75 = r19 - v102;
f32 t76 = t75 / t66;
u32 t77 = (u32)(t76 != t76 ? 0 : t76 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t76 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t76);
u32 t78 = (u32)(((s32)(t77 - 0x0u) < 0) ? -t77 : t77);
u32 t79 = (u32)(t78 + 0x1u);
f32 t80 = (f32)(s32)t79;
f32 t81 = __builtin_elementwise_fma(t66, t80, r19);
m112 = t81;
}
m115 = m112;
}
m119 = m115;
}
m123 = m119;
} else {
m123 = r19;
}
m128 = m123;
}
f32 v104 = At<f32>((void*)m110, 0x38);
f32 t82 = m128 * v104;
self->mUnk7C = t82;
u32 v105 = self->mUnk74;
u64 m159;
if ((u32)(v105 + 0x1u) == 0) {
m159 = xj19_0;
} else {
u64 t83 = (u64)((u64)v105 & 0x1FFFFull);
u64 t84 = (u64)(t83 << 4);
u64 t85 = (u64)((u8*)m99 + 0x570160) + t84;
u64 v106 = At<u64>((void*)t85, 0x0);
u64 m153;
if (v106 == 0) {
m153 = xj19_0;
} else {
u32 v107 = At<u32>((void*)v106, 0x18);
u64 m147;
if (v107 != v105) {
m147 = xj19_0;
} else {
u32 v108 = (u32)At<u8>((void*)v106, 0x1C);
u32 t86 = (u32)(v108 & 0x6u);
u64 m141;
if (t86 != 0x2u) {
m141 = xj19_0;
} else {
u64 v109 = At<u64>((void*)v106, 0x0);
u64 v110 = At<u64>((void*)v109, 0x10);
u64 r20 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v110)(v106, t82, v104, JUNK_S(2), JUNK_S(3), JUNK_S(4));
if (!((u32)r20 != 0xC9B91BDBu)) {
u64 v111 = At<u64>((void*)v106, 0x30);
u32 v112 = (u32)At<u8>((void*)v111, 0x2B);
if (!(v112 == 0)) {
u64 v113 = self->mUnk20;
Floats2f r21 = Fn_InitCCF9F0(m99, v113);
u64 xj21_0 = JUNK_X(0);
f32 t87 = r21.f0 * r21.f0;
f32 t88 = __builtin_elementwise_fma(r21.f1, r21.f1, t87);
f32 m133;
if (!(t88 > 0.0f)) {
m133 = 0.0f;
} else {
v4f t89 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v114 = At<f64>(G_71013BF2E0, 0);
v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t89, 0);
v4f t91 = vcombine_f32(vget_low_f32(vmaxq_f32(t90, vreinterpretq_f32_f64(vsetq_lane_f64(v114, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t92 = vcombine_f32(vrsqrte_f32(vget_low_f32(t91)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t92)), vdup_n_f32(0));
v4f t94 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t93)), vdup_n_f32(0));
v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
v4f t97 = vcombine_f32(vrsqrts_f32(vget_low_f32(t91), vget_low_f32(t96)), vdup_n_f32(0));
v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t97)), vdup_n_f32(0));
f32 t99 = t88 * vgetq_lane_f32(t98, 0);
m133 = t99;
}
m162 = m133;
m166 = xj21_0;
goto tail27;
}
}
m141 = r20;
}
m147 = m141;
}
m153 = m147;
}
m159 = m153;
}
m173 = m159;
goto tail30;
}
tail27:;
{
f32 v115 = self->mUnk7C;
f32 t100 = m162 * v115;
self->mUnk7C = t100;
m173 = m166;
}
tail30:;
m179 = m173;
goto tail31;
}
tail25:;
{
f32 v116 = At<f32>((void*)m110, 0x5C);
f32 v117 = self->mUnk7C;
f32 t101 = v116 * v117;
self->mUnk7C = t101;
m179 = m176;
}
tail31:;
f32 v118 = self->mUnk7C;
f32 v119 = At<f32>(G_71013BEF18, 0);
f32 t102 = __builtin_fabsf(v118);
u64 m248;
if (t102 < v119) {
m248 = m179;
} else {
u64 v120 = self->mUnk20;
u64 v121 = At<u64>((void*)v120, 0xF0);
u64 v122 = (u64)(s32)At<u32>((void*)v120, 0xE8);
u64 m182;
u64 m187;
if ((u32)v122 == 0) {
m182 = v121;
goto tail32;
}
{
u64 t103 = (u64)(v122 << 2);
u64 l4 = v121;
u64 l5 = t103;
for (;;) {
u32 v123 = At<u32>((void*)l4, 0x0);
if (v123 == 0x9007569Fu) {
m182 = l4;
goto tail32;
} else {
u64 t104 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t104;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m187 = (u64)(u64)G_71013CE3C0;
goto tail33;
}
tail32:;
{
u64 t105 = (u64)&((f32*)(v121))[v122];
u64 m183;
if ((u8*)m182 == (u8*)t105) {
m183 = (u64)(u64)G_71013CE3C0;
} else {
u64 v124 = At<u64>((void*)v120, 0xB0);
u64 t106 = (u64)(m182 - v121);
u64 t107 = (u64)(v124 + t106);
m183 = t107;
}
m187 = m183;
}
tail33:;
u32 v125 = At<u32>((void*)m187, 0x0);
u64 m245;
if ((u32)(v125 + 0x1u) == 0) {
m245 = m179;
} else {
u64 t108 = (u64)((u64)v125 & 0x1FFFFull);
u64 t109 = (u64)(t108 << 4);
u64 t110 = (u64)((u8*)m99 + 0x570160) + t109;
u64 v126 = At<u64>((void*)t110, 0x0);
u64 m242;
if (v126 == 0) {
m242 = m179;
} else {
u32 v127 = At<u32>((void*)v126, 0x18);
u64 m239;
if (v127 != v125) {
m239 = m179;
} else {
u32 v128 = (u32)At<u8>((void*)v126, 0x1C);
u32 t111 = (u32)(v128 & 0x6u);
u64 m236;
if (t111 != 0x2u) {
m236 = m179;
} else {
u64 v129 = At<u64>((void*)v126, 0x0);
u64 v130 = At<u64>((void*)v129, 0x10);
u64 r22 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v130)(v126, t102, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 m232;
if ((u32)r22 != 0x9007569Fu) {
m232 = r22;
} else {
u64 v131 = At<u64>((void*)v126, 0x0);
u64 v132 = At<u64>((void*)v131, 0x10);
u64 r23 = ((u64 (*)(u64))v132)(v126);
u64 m228;
if ((u32)r23 != 0x9007569Fu) {
m228 = r23;
} else {
u32 v133 = At<u32>((void*)v126, 0xF50);
u64 t112 = (u64)((u8*)v126) + 0x266Cull;
u32 v134 = (u32)At<u8>((void*)t112, 0x0);
u32 m193;
u64 m191;
if (v134 != 0) {
m193 = 0x1;
m191 = r23;
} else {
u64 r24 = Fn_71000EDDA0(v126, m99);
u32 t113 = (u32)((u32)r24 ^ 0x1u);
m193 = t113;
m191 = r24;
}
u32 t114 = (u32)(v133 - 0x1u);
u64 m224;
if (t114 > 0x1u) {
m224 = m191;
} else {
u64 m220;
if (((m193 >> 0) & 1) == 0) {
m220 = m191;
} else {
u64 v135 = self->mUnk20;
u64 v136 = At<u64>((void*)v135, 0xF0);
u64 v137 = (u64)(s32)At<u32>((void*)v135, 0xE8);
u64 m196;
u64 m201;
if ((u32)v137 == 0) {
m196 = v136;
goto tail34;
}
{
u64 t115 = (u64)(v137 << 2);
u64 l6 = v136;
u64 l7 = t115;
for (;;) {
u32 v138 = At<u32>((void*)l6, 0x0);
if (v138 == 0x21C57D2Bu) {
m196 = l6;
goto tail34;
} else {
u64 t116 = (u64)(l7 - 0x4ull);
if (l7 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t116;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m201 = (u64)(u64)G_71013CE3C0;
goto tail35;
}
tail34:;
{
u64 t117 = (u64)&((f32*)(v136))[v137];
u64 m197;
if ((u8*)m196 == (u8*)t117) {
m197 = (u64)(u64)G_71013CE3C0;
} else {
u64 v139 = At<u64>((void*)v135, 0xB0);
u64 t118 = (u64)(m196 - v136);
u64 t119 = (u64)(v139 + t118);
m197 = t119;
}
m201 = m197;
}
tail35:;
u32 v140 = At<u32>((void*)m201, 0x0);
u64 m217;
if ((u32)(v140 + 0x1u) == 0) {
m217 = m191;
} else {
u64 t120 = (u64)((u64)v140 & 0x1FFFFull);
u64 t121 = (u64)(t120 << 4);
u64 t122 = (u64)((u8*)m99 + 0x570160) + t121;
u64 v141 = At<u64>((void*)t122, 0x0);
u64 m215;
if (v141 == 0) {
m215 = m191;
} else {
u32 v142 = At<u32>((void*)v141, 0x18);
u64 m213;
if (v142 != v140) {
m213 = m191;
} else {
u32 v143 = (u32)At<u8>((void*)v141, 0x1C);
u32 t123 = (u32)(v143 & 0x6u);
u64 m211;
if (t123 != 0x2u) {
m211 = m191;
} else {
u64 v144 = At<u64>((void*)v141, 0x0);
u64 v145 = At<u64>((void*)v144, 0x10);
u64 r25 = ((u64 (*)(u64))v145)(v141);
u64 m209;
if ((u32)r25 != 0x21C57D2Bu) {
m209 = r25;
} else {
f32 v146 = self->mUnk7C;
f32 v147 = self->mUnk68;
f32 v148 = self->mUnk6C;
f32 v149 = self->mUnk70;
f32 t124 = v146 * v147;
f32 t125 = v146 * v148;
f32 t126 = v146 * v149;
At<f32>(frame, 0x10) = t124;
At<f32>(frame, 0x14) = t125;
At<f32>(frame, 0x18) = t126;
f32 v150 = At<f32>((void*)m110, 0x3C);
f32 v151 = At<f32>((void*)m110, 0x40);
u64 r26 = Fn_Init554F50(m99, v141, (frame + 0x10), 0xFFFFFFFF, v150, v151, f0);
m209 = r26;
}
m211 = m209;
}
m213 = m211;
}
m215 = m213;
}
m217 = m215;
}
m220 = m217;
}
m224 = m220;
}
m228 = m224;
}
m232 = m228;
}
m236 = m232;
}
m239 = m236;
}
m242 = m239;
}
m245 = m242;
}
m248 = m245;
}
u32 v152 = self->mUnk74;
u64 v153 = self->mUnk20;
u64 m254;
u64 m251;
u64 m253;
if ((u32)(v152 + 0x1u) == 0) {
m251 = m248;
goto tail36;
}
{
u64 t127 = (u64)((u64)v152 & 0x1FFFFull);
u64 t128 = (u64)((u64)(u64)m99 + (t127 << 4));
u64 t129 = (u64)((u8*)t128) + 0x570160ull;
u64 v154 = At<u64>((void*)t129, 0x0);
if (v154 == 0) {
m251 = m248;
goto tail36;
}
u32 v155 = At<u32>((void*)v154, 0x18);
if (v155 != v152) {
m251 = m248;
goto tail36;
}
u32 v156 = (u32)At<u8>((void*)v154, 0x1C);
u32 t130 = (u32)(v156 & 0x6u);
if (t130 != 0x2u) {
m251 = m248;
goto tail36;
}
u64 v157 = At<u64>((void*)v154, 0x0);
u64 v158 = At<u64>((void*)v157, 0x10);
u64 r27 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v158)(v154, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r27 != 0xC9B91BDBu) {
m251 = r27;
goto tail36;
}
u64 v159 = At<u64>((void*)v154, 0x30);
u32 v160 = (u32)At<u8>((void*)v159, 0x2C);
if (v160 == 0) {
m251 = r27;
goto tail36;
}
u32 v161 = At<u32>((void*)v154, 0xD8);
if (((v161 >> 31) & 1) != 0) {
m251 = r27;
goto tail36;
}
u32 v162 = At<u32>((void*)v159, 0x18);
if ((s32)v161 >= (s32)v162) {
m251 = r27;
goto tail36;
}
u64 v163 = At<u64>((void*)v159, 0x20);
if (v163 == 0) {
m251 = r27;
goto tail36;
}
u64 t131 = (u64)(v163 + (u64)(u64)(u32)v161 * (u64)(u64)(u32)0x68u);
m254 = t131;
m253 = r27;
goto tail38;
}
tail36:;
{
u64 v164 = self->mUnk30;
m254 = (u64)((u64)v164 + 0x38);
m253 = m251;
}
tail38:;
u64 v165 = At<u64>((void*)v153, 0x38);
u64 v166 = At<u64>((void*)v153, 0xF0);
u64 v167 = (u64)(s32)At<u32>((void*)v153, 0xE8);
u64 m258;
u64 m263;
if ((u32)v167 == 0) {
m258 = v166;
goto tail39;
}
{
u64 t132 = (u64)(v167 << 2);
u64 l8 = v166;
u64 l9 = t132;
for (;;) {
u32 v168 = At<u32>((void*)l8, 0x0);
if (v168 == 0x97EE0FEAu) {
m258 = l8;
goto tail39;
} else {
u64 t133 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t133;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m263 = (u64)(u64)G_71013CE3C0;
goto tail40;
}
tail39:;
{
u64 t134 = (u64)&((f32*)(v166))[v167];
u64 m260;
if ((u8*)m258 == (u8*)t134) {
m260 = (u64)(u64)G_71013CE3C0;
} else {
u64 v169 = At<u64>((void*)v153, 0xB0);
u64 t135 = (u64)(m258 - v166);
u64 t136 = (u64)(v169 + t135);
m260 = t136;
}
m263 = m260;
}
tail40:;
f32 v170 = At<f32>((void*)v165, 0x8);
f32 v171 = At<f32>((void*)v165, 0x18);
f32 v172 = At<f32>((void*)v165, 0x28);
At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v170);
At<u64>(frame, 0x8) = 0x0;
u32 v173 = At<u32>((void*)m263, 0x0);
f32 m325;
f32 m326;
u64 m327;
if ((u32)(v173 + 0x1u) == 0) {
m325 = v171;
m326 = v172;
m327 = m253;
} else {
u64 t137 = (u64)((u64)v173 & 0x1FFFFull);
u64 t138 = (u64)((u64)(u64)m99 + (t137 << 4));
u64 t139 = (u64)((u8*)t138) + 0x570160ull;
u64 v174 = At<u64>((void*)t139, 0x0);
f32 m321;
f32 m322;
u64 m323;
if (v174 == 0) {
m321 = v171;
m322 = v172;
m323 = m253;
} else {
u32 v175 = At<u32>((void*)v174, 0x18);
f32 m317;
f32 m318;
u64 m319;
if (v175 != v173) {
m317 = v171;
m318 = v172;
m319 = m253;
} else {
u32 v176 = (u32)At<u8>((void*)v174, 0x1C);
u32 t140 = (u32)(v176 & 0x6u);
f32 m313;
f32 m314;
u64 m315;
if (t140 != 0x2u) {
m313 = v171;
m314 = v172;
m315 = m253;
} else {
u64 v177 = At<u64>((void*)v174, 0x0);
u64 v178 = At<u64>((void*)v177, 0x10);
u64 r28 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v178)(v174, v170, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
f32 m306;
f32 m307;
u64 m310;
if ((u32)r28 != 0x97EE0FEAu) {
m306 = v171;
m307 = v172;
m310 = r28;
} else {
u64 v179 = At<u64>((void*)v174, 0x0);
u64 v180 = At<u64>((void*)v179, 0x10);
u64 r29 = ((u64 (*)(u64))v180)(v174);
f32 m300;
f32 m301;
if ((u32)r29 != 0x97EE0FEAu) {
m300 = v171;
m301 = v172;
} else {
f32 v181 = At<f32>((void*)v174, 0x598);
u32 t141 = __builtin_bit_cast(u32, v181);
v4f m280;
f32 m278;
f32 m279;
if ((u32)(0x7F800000u & (u32)~t141) == 0) {
goto tail41;
}
{
f32 v182 = At<f32>((void*)v174, 0x59C);
u32 t142 = __builtin_bit_cast(u32, v182);
if ((u32)(0x7F800000u & (u32)~t142) == 0) {
goto tail41;
}
f32 v183 = At<f32>((void*)v174, 0x5A0);
u32 t143 = __builtin_bit_cast(u32, v183);
if ((u32)(0x7F800000u & (u32)~t143) == 0) {
goto tail41;
}
f32 t144 = v182 * v182;
f32 t145 = __builtin_elementwise_fma(v181, v181, t144);
f32 v184 = At<f32>(G_71013BE960, 0);
f32 t146 = __builtin_elementwise_fma(v183, v183, t145);
v4f m270;
f32 m268;
f32 m269;
if (!(t146 >= v184)) {
m270 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m268 = 0.0f;
m269 = 0.0f;
} else {
v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v182, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v181, vdupq_n_f32(0), 0), 1);
f64 t148 = __builtin_bit_cast(f64, (u64)t143);
v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t147), vget_low_f32(t147)), vdup_n_f32(0));
v4f t150 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t148, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t147), 1));
v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t148, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t148, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t152 = vcombine_f32(vget_low_f32(vaddq_f32(t151, t149)), vdup_n_f32(0));
v4f t153 = vcombine_f32(vpadd_f32(vget_low_f32(t152), vget_low_f32(t152)), vdup_n_f32(0));
v4f t154 = vcombine_f32(vrsqrte_f32(vget_low_f32(t153)), vdup_n_f32(0));
v4f t155 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t154)), vdup_n_f32(0));
v4f t156 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t155)), vdup_n_f32(0));
v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t154), vget_low_f32(t156)), vdup_n_f32(0));
v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t158)), vdup_n_f32(0));
v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
v4f t161 = vmulxq_laneq_f32(t150, t160, 0);
f32 t162 = vgetq_lane_f32(t161, 2);
f32 t163 = vgetq_lane_f32(t161, 1);
m270 = t161;
m268 = t163;
m269 = t162;
}
m280 = m270;
m278 = m268;
m279 = m269;
goto tail43;
}
tail41:;
{
m280 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m278 = 0.0f;
m279 = 0.0f;
}
tail43:;
f32 t164 = __builtin_fabsf(vgetq_lane_f32(m280, 0));
f32 v185 = At<f32>(G_71013BEA10, 0);
At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m280), 0);
At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m280), 1);
f32 m295;
f32 m296;
if (!(t164 < v185)) {
m295 = m278;
m296 = m279;
} else {
f32 t165 = __builtin_fabsf(m278);
f32 m290;
f32 m291;
if (!(t165 < v185)) {
m290 = m278;
m291 = m279;
} else {
f32 t166 = __builtin_fabsf(m279);
f32 m285;
f32 m286;
if (t166 < v185) {
u64 v186 = At<u64>((void*)v153, 0x38);
f32 v187 = At<f32>((void*)v186, 0x8);
f32 v188 = At<f32>((void*)v186, 0x18);
f32 v189 = At<f32>((void*)v186, 0x28);
At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, v187);
At<u64>(frame, 0x8) = 0x0;
m285 = v188;
m286 = v189;
} else {
m285 = m278;
m286 = m279;
}
m290 = m285;
m291 = m286;
}
m295 = m290;
m296 = m291;
}
m300 = m295;
m301 = m296;
}
m306 = m300;
m307 = m301;
m310 = r29;
}
m313 = m306;
m314 = m307;
m315 = m310;
}
m317 = m313;
m318 = m314;
m319 = m315;
}
m321 = m317;
m322 = m318;
m323 = m319;
}
m325 = m321;
m326 = m322;
m327 = m323;
}
u32 v190 = self->mUnk74;
f32 m371;
f32 m372;
u32 m375;
u64 m369;
u64 m373;
if ((u32)(v190 + 0x1u) == 0) {
m369 = m327;
goto tail44;
}
{
u64 t167 = (u64)((u64)v190 & 0x1FFFFull);
u64 t168 = (u64)(t167 << 4);
u64 t169 = (u64)((u8*)m99 + 0x570160) + t168;
u64 v191 = At<u64>((void*)t169, 0x0);
if (v191 == 0) {
m369 = m327;
goto tail44;
}
u32 v192 = At<u32>((void*)v191, 0x18);
if (v192 != v190) {
m369 = m327;
goto tail44;
}
u32 v193 = (u32)At<u8>((void*)v191, 0x1C);
u32 t170 = (u32)(v193 & 0x6u);
if (t170 != 0x2u) {
m369 = m327;
goto tail44;
}
u64 v194 = At<u64>((void*)v191, 0x0);
u64 v195 = At<u64>((void*)v194, 0x10);
u64 r30 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v195)(v191, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r30 != 0xC9B91BDBu) {
m369 = r30;
goto tail44;
}
u32 v196 = (u32)At<u8>((void*)v191, 0x1C);
u32 t171 = (u32)(v196 & 0xF8u);
if (t171 != 0xD8u) {
m369 = r30;
goto tail44;
}
u32 v197 = (u32)At<u8>((void*)v191, 0xD4);
if (v197 == 0) {
m369 = r30;
goto tail44;
}
f32 v198 = self->mUnk80;
f32 r31 = Fn_EvaluateCurveRaw(m254, 0x0, v198);
u64 xj31_0 = JUNK_X(0);
u32 v199 = (u32)(s8)At<u8>((void*)m254, 0x2A);
f32 m345;
if (v199 == 0x1u) {
f32 v200 = At<f32>((void*)m254, 0x20);
f32 v201 = At<f32>((void*)m254, 0x24);
f32 t172 = v200 - r31;
f32 t173 = (t172 >= 0.0f) ? v200 : r31;
f32 t174 = t173 - v201;
f32 t175 = (t174 >= 0.0f) ? v201 : t173;
m345 = t175;
} else {
f32 m340;
if (v199 == 0x2u) {
f32 v202 = At<f32>((void*)m254, 0x20);
f32 v203 = At<f32>((void*)m254, 0x24);
f32 t176 = v203 - v202;
f32 m336;
if (!(t176 > 0.0f)) {
m336 = v202;
} else {
f32 t177 = v203 + 1.1920928955078125e-07f;
f32 m332;
if (r31 > t177) {
f32 t178 = r31 - v203;
f32 t179 = t178 / t176;
u32 t180 = (u32)(t179 != t179 ? 0 : t179 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t179 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t179);
u32 t181 = (u32)(t180 + 0x1u);
f32 t182 = (f32)(s32)t181;
f32 t183 = __builtin_elementwise_fma(-(t176), t182, r31);
m332 = t183;
} else {
f32 t184 = v202 + -1.1920928955078125e-07f;
f32 m329;
if (!(r31 < t184)) {
m329 = r31;
} else {
f32 t185 = r31 - v202;
f32 t186 = t185 / t176;
u32 t187 = (u32)(t186 != t186 ? 0 : t186 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t186 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t186);
u32 t188 = (u32)(((s32)(t187 - 0x0u) < 0) ? -t187 : t187);
u32 t189 = (u32)(t188 + 0x1u);
f32 t190 = (f32)(s32)t189;
f32 t191 = __builtin_elementwise_fma(t176, t190, r31);
m329 = t191;
}
m332 = m329;
}
m336 = m332;
}
m340 = m336;
} else {
m340 = r31;
}
m345 = m340;
}
f32 v204 = At<f32>((void*)m254, 0x50);
f32 t192 = m345 * v204;
u32 v205 = self->mUnk74;
self->mUnk78 = t192;
u32 m368;
u64 m358;
u64 m365;
if ((u32)(v205 + 0x1u) == 0) {
m358 = xj31_0;
goto tail50;
}
{
u64 t193 = (u64)((u64)v205 & 0x1FFFFull);
u64 t194 = (u64)(t193 << 4);
u64 t195 = (u64)((u8*)m99 + 0x570160) + t194;
u64 v206 = At<u64>((void*)t195, 0x0);
if (v206 == 0) {
m358 = xj31_0;
goto tail50;
}
u32 v207 = At<u32>((void*)v206, 0x18);
if (v207 != v205) {
m358 = xj31_0;
goto tail50;
}
u32 v208 = (u32)At<u8>((void*)v206, 0x1C);
u32 t196 = (u32)(v208 & 0x6u);
if (t196 != 0x2u) {
m358 = xj31_0;
goto tail50;
}
u64 v209 = At<u64>((void*)v206, 0x0);
u64 v210 = At<u64>((void*)v209, 0x10);
u64 r32 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v210)(v206, t192, v204, JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r32 != 0xC9B91BDBu) {
m358 = r32;
goto tail50;
}
u64 v211 = At<u64>((void*)v206, 0x30);
u32 v212 = (u32)At<u8>((void*)v211, 0x2B);
if (v212 == 0) {
m358 = r32;
goto tail50;
}
Floats2f r33 = Fn_InitCCF9F0(m99, v153);
u64 xj33_0 = JUNK_X(0);
f32 t197 = r33.f0 * r33.f0;
f32 t198 = __builtin_elementwise_fma(r33.f1, r33.f1, t197);
f32 m350;
if (!(t198 > 0.0f)) {
m350 = 0.0f;
} else {
v4f t199 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v213 = At<f64>(G_71013BF2E0, 0);
v4f t200 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t198, vdupq_n_f32(0), 0), 0), t199, 0);
v4f t201 = vcombine_f32(vget_low_f32(vmaxq_f32(t200, vreinterpretq_f32_f64(vsetq_lane_f64(v213, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t202 = vcombine_f32(vrsqrte_f32(vget_low_f32(t201)), vdup_n_f32(0));
v4f t203 = vcombine_f32(vmul_f32(vget_low_f32(t202), vget_low_f32(t202)), vdup_n_f32(0));
v4f t204 = vcombine_f32(vrsqrts_f32(vget_low_f32(t201), vget_low_f32(t203)), vdup_n_f32(0));
v4f t205 = vcombine_f32(vmul_f32(vget_low_f32(t202), vget_low_f32(t204)), vdup_n_f32(0));
v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));
v4f t207 = vcombine_f32(vrsqrts_f32(vget_low_f32(t201), vget_low_f32(t206)), vdup_n_f32(0));
v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t205), vget_low_f32(t207)), vdup_n_f32(0));
f32 t209 = t198 * vgetq_lane_f32(t208, 0);
m350 = t209;
}
f32 v214 = self->mUnk78;
f32 t210 = m350 * v214;
self->mUnk78 = t210;
f32 v215 = At<f32>((void*)m254, 0x30);
At<f32>(self, 0x8C) = v215;
m368 = 0x1;
m365 = xj33_0;
goto tail51;
}
tail50:;
{
m368 = 0x0;
m365 = m358;
}
tail51:;
f32 v216 = self->mUnk68;
f32 v217 = self->mUnk6C;
f32 t211 = -(v217 * m325);
u64 v218 = At<u64>(frame, 0x0);
u64 v219 = At<u64>(frame, 0x8);
f32 v220 = self->mUnk70;
f32 t212 = __builtin_elementwise_fma(-(v216), __builtin_bit_cast(f32, (u32)v218), t211);
f32 t213 = __builtin_elementwise_fma(-(v220), m326, t212);
f32 t214 = 0.0f - t213;
f32 t215 = 1.0f - t213;
f32 v221 = At<f32>((void*)m254, 0x34);
f32 t216 = (t214 >= 0.0f) ? 1.0f : t215;
f32 t217 = 1.0f - v221;
f32 t218 = __builtin_elementwise_fma(t216, t217, v221);
f32 v222 = self->mUnk78;
At<f32>(self, 0x90) = t218;
m371 = v222;
m372 = v221;
m375 = m368;
m373 = m365;
goto tail52;
}
tail44:;
{
f32 v223 = At<f32>((void*)m254, 0x5C);
f32 v224 = self->mUnk78;
At<u64>(self, 0x8C) = 0x3F8000003F800000;
f32 t219 = v223 * v224;
self->mUnk78 = t219;
m371 = t219;
m372 = v224;
m375 = 0x0;
m373 = m369;
}
tail52:;
f32 t220 = __builtin_fabsf(m371);
u64 m496;
if (t220 < v119) {
m496 = m373;
} else {
u64 v225 = self->mUnk20;
u64 v226 = At<u64>((void*)v225, 0xF0);
u64 v227 = (u64)(s32)At<u32>((void*)v225, 0xE8);
u64 m378;
u64 m383;
if ((u32)v227 == 0) {
m378 = v226;
goto tail53;
}
{
u64 t221 = (u64)(v227 << 2);
u64 l10 = v226;
u64 l11 = t221;
for (;;) {
u32 v228 = At<u32>((void*)l10, 0x0);
if (v228 == 0x9007569Fu) {
m378 = l10;
goto tail53;
} else {
u64 t222 = (u64)(l11 - 0x4ull);
if (l11 != 0x4ull) {
u64 nl10 = (u64)((u64)l10 + 0x4);
u64 nl11 = t222;
l10 = nl10;
l11 = nl11;
continue;
} else {
break;
}
}
}
m383 = (u64)(u64)G_71013CE3C0;
goto tail54;
}
tail53:;
{
u64 t223 = (u64)&((f32*)(v226))[v227];
u64 m379;
if ((u8*)m378 == (u8*)t223) {
m379 = (u64)(u64)G_71013CE3C0;
} else {
u64 v229 = At<u64>((void*)v225, 0xB0);
u64 t224 = (u64)(m378 - v226);
u64 t225 = (u64)(v229 + t224);
m379 = t225;
}
m383 = m379;
}
tail54:;
u32 v230 = At<u32>((void*)m383, 0x0);
u64 m390;
u64 m490;
if ((u32)(v230 + 0x1u) == 0) {
m390 = m373;
goto tail55;
}
{
u64 t226 = (u64)((u64)v230 & 0x1FFFFull);
u64 t227 = (u64)((u64)(u64)m99 + (t226 << 4));
u64 t228 = (u64)((u8*)t227) + 0x570160ull;
u64 v231 = At<u64>((void*)t228, 0x0);
if (v231 == 0) {
m390 = m373;
goto tail55;
}
u32 v232 = At<u32>((void*)v231, 0x18);
if (v232 != v230) {
m390 = m373;
goto tail55;
}
u32 v233 = (u32)At<u8>((void*)v231, 0x1C);
u32 t229 = (u32)(v233 & 0x6u);
if (t229 != 0x2u) {
m390 = m373;
goto tail55;
}
u64 v234 = At<u64>((void*)v231, 0x0);
u64 v235 = At<u64>((void*)v234, 0x10);
u64 r34 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v235)(v231, t220, m372, JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r34 != 0x9007569Fu) {
m390 = r34;
goto tail55;
}
u64 v236 = At<u64>((void*)v231, 0x0);
u64 v237 = At<u64>((void*)v236, 0x10);
u64 r35 = ((u64 (*)(u64))v237)(v231);
if ((u32)r35 != 0x9007569Fu) {
m390 = r35;
goto tail55;
}
u32 v238 = At<u32>((void*)v231, 0xF50);
u64 t230 = (u64)((u8*)v231) + 0x266Cull;
u32 v239 = (u32)At<u8>((void*)t230, 0x0);
u32 m389;
u64 m387;
if (v239 != 0) {
m389 = 0x1;
m387 = r35;
} else {
u64 r36 = Fn_71000EDDA0(v231, m99);
u32 t231 = (u32)((u32)r36 ^ 0x1u);
m389 = t231;
m387 = r36;
}
u32 t232 = (u32)(v238 - 0x1u);
if (t232 > 0x1u) {
m390 = m387;
goto tail55;
}
if (!(((m389 >> 0) & 1) != 0)) {
m390 = m387;
goto tail55;
}
m490 = m387;
goto tail62;
}
tail55:;
{
u64 v240 = self->mUnk20;
u64 v241 = At<u64>((void*)v240, 0xF0);
u64 v242 = (u64)(s32)At<u32>((void*)v240, 0xE8);
u64 m394;
u64 m399;
if ((u32)v242 == 0) {
m394 = v241;
goto tail63;
}
{
u64 t233 = (u64)(v242 << 2);
u64 l12 = v241;
u64 l13 = t233;
for (;;) {
u32 v243 = At<u32>((void*)l12, 0x0);
if (v243 == 0x97EE0FEAu) {
m394 = l12;
goto tail63;
} else {
u64 t234 = (u64)(l13 - 0x4ull);
if (l13 != 0x4ull) {
u64 nl12 = (u64)((u64)l12 + 0x4);
u64 nl13 = t234;
l12 = nl12;
l13 = nl13;
continue;
} else {
break;
}
}
}
m399 = (u64)(u64)G_71013CE3C0;
goto tail64;
}
tail63:;
{
u64 t235 = (u64)&((f32*)(v241))[v242];
u64 m395;
if ((u8*)m394 == (u8*)t235) {
m395 = (u64)(u64)G_71013CE3C0;
} else {
u64 v244 = At<u64>((void*)v240, 0xB0);
u64 t236 = (u64)(m394 - v241);
u64 t237 = (u64)(v244 + t236);
m395 = t237;
}
m399 = m395;
}
tail64:;
u32 v245 = At<u32>((void*)m399, 0x0);
u64 m484;
if ((u32)(v245 + 0x1u) == 0) {
m484 = m390;
} else {
u64 t238 = (u64)((u64)v245 & 0x1FFFFull);
u64 t239 = (u64)(t238 << 4);
u64 t240 = (u64)((u8*)m99 + 0x570160) + t239;
u64 v246 = At<u64>((void*)t240, 0x0);
u64 m478;
if (v246 == 0) {
m478 = m390;
} else {
u32 v247 = At<u32>((void*)v246, 0x18);
u64 m472;
if (v247 != v245) {
m472 = m390;
} else {
u32 v248 = (u32)At<u8>((void*)v246, 0x1C);
u32 t241 = (u32)(v248 & 0x6u);
u64 m466;
if (t241 != 0x2u) {
m466 = m390;
} else {
u64 v249 = At<u64>((void*)v246, 0x0);
u64 v250 = At<u64>((void*)v249, 0x10);
u64 r37 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v250)(v246, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 m459;
if ((u32)r37 != 0x97EE0FEAu) {
m459 = r37;
} else {
u64 v251 = At<u64>((void*)v246, 0x0);
u64 v252 = At<u64>((void*)v251, 0x10);
u64 r38 = ((u64 (*)(u64))v252)(v246);
u64 m452;
if ((u32)r38 != 0x97EE0FEAu) {
m452 = r38;
} else {
u64 r39 = Fn_LinkChecker_IsLinkReady(v246, m99);
u64 m445;
if ((((u32)r39 >> 0) & 1) == 0) {
m445 = r39;
} else {
u64 m413;
if (((m375 >> 0) & 1) != 0) {
m413 = r39;
} else {
u64 v253 = At<u64>((void*)v153, 0x38);
f32 v254 = self->mUnk68;
f32 v255 = self->mUnk6C;
f32 v256 = self->mUnk70;
u32 v257 = self->mUnk74;
f32 v258 = At<f32>((void*)v253, 0x8);
f32 v259 = At<f32>((void*)v253, 0x18);
f32 v260 = At<f32>((void*)v253, 0x28);
u64 m409;
u64 m403;
u64 m406;
if ((u32)(v257 + 0x1u) == 0) {
m403 = r39;
goto tail65;
}
{
u64 t242 = (u64)((u64)v257 & 0x1FFFFull);
u64 t243 = (u64)(t242 << 4);
u64 t244 = (u64)((u8*)m99 + 0x570160) + t243;
u64 v261 = At<u64>((void*)t244, 0x0);
if (v261 == 0) {
m403 = r39;
goto tail65;
}
u32 v262 = At<u32>((void*)v261, 0x18);
if (v262 != v257) {
m403 = r39;
goto tail65;
}
u32 v263 = (u32)At<u8>((void*)v261, 0x1C);
u32 t245 = (u32)(v263 & 0x6u);
if (t245 != 0x2u) {
m403 = r39;
goto tail65;
}
u64 v264 = At<u64>((void*)v261, 0x0);
u64 v265 = At<u64>((void*)v264, 0x10);
u64 r40 = ((u64 (*)(u64))v265)(v261);
if ((u32)r40 != 0xC9B91BDBu) {
m403 = r40;
goto tail65;
}
u64 v266 = At<u64>((void*)v261, 0x30);
u32 v267 = (u32)At<u8>((void*)v266, 0x2C);
if (v267 == 0) {
m403 = r40;
goto tail65;
}
u32 v268 = At<u32>((void*)v261, 0xD8);
if (((v268 >> 31) & 1) != 0) {
m403 = r40;
goto tail65;
}
u32 v269 = At<u32>((void*)v266, 0x18);
if ((s32)v268 >= (s32)v269) {
m403 = r40;
goto tail65;
}
u64 v270 = At<u64>((void*)v266, 0x20);
if (v270 == 0) {
m403 = r40;
goto tail65;
}
u64 t246 = (u64)(v270 + (u64)(u64)(u32)v268 * (u64)(u64)(u32)0x68u);
m409 = t246;
m406 = r40;
goto tail67;
}
tail65:;
{
u64 v271 = self->mUnk30;
m409 = (u64)((u64)v271 + 0x38);
m406 = m403;
}
tail67:;
f32 t247 = -(v255 * v259);
f32 t248 = __builtin_elementwise_fma(-(v254), v258, t247);
f32 t249 = __builtin_elementwise_fma(-(v256), v260, t248);
f32 t250 = 0.0f - t249;
f32 t251 = 1.0f - t249;
f32 v272 = At<f32>((void*)m409, 0x30);
f32 t252 = (t250 >= 0.0f) ? 1.0f : t251;
f32 t253 = 1.0f - v272;
f32 t254 = __builtin_elementwise_fma(t252, t253, v272);
At<f32>(self, 0x8C) = t254;
m413 = m406;
}
u64 v273 = self->mUnk20;
u64 v274 = At<u64>((void*)v273, 0xF0);
u64 v275 = (u64)(s32)At<u32>((void*)v273, 0xE8);
u64 m418;
u64 m423;
if ((u32)v275 == 0) {
m418 = v274;
goto tail68;
}
{
u64 t255 = (u64)(v275 << 2);
u64 l14 = v274;
u64 l15 = t255;
for (;;) {
u32 v276 = At<u32>((void*)l14, 0x0);
if (v276 == 0x21C57D2Bu) {
m418 = l14;
goto tail68;
} else {
u64 t256 = (u64)(l15 - 0x4ull);
if (l15 != 0x4ull) {
u64 nl14 = (u64)((u64)l14 + 0x4);
u64 nl15 = t256;
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
}
m423 = (u64)(u64)G_71013CE3C0;
goto tail69;
}
tail68:;
{
u64 t257 = (u64)&((f32*)(v274))[v275];
u64 m419;
if ((u8*)m418 == (u8*)t257) {
m419 = (u64)(u64)G_71013CE3C0;
} else {
u64 v277 = At<u64>((void*)v273, 0xB0);
u64 t258 = (u64)(m418 - v274);
u64 t259 = (u64)(v277 + t258);
m419 = t259;
}
m423 = m419;
}
tail69:;
u32 v278 = At<u32>((void*)m423, 0x0);
u64 m439;
if ((u32)(v278 + 0x1u) == 0) {
m439 = m413;
} else {
u64 t260 = (u64)((u64)v278 & 0x1FFFFull);
u64 t261 = (u64)(t260 << 4);
u64 t262 = (u64)((u8*)m99 + 0x570160) + t261;
u64 v279 = At<u64>((void*)t262, 0x0);
u64 m437;
if (v279 == 0) {
m437 = m413;
} else {
u32 v280 = At<u32>((void*)v279, 0x18);
u64 m435;
if (v280 != v278) {
m435 = m413;
} else {
u32 v281 = (u32)At<u8>((void*)v279, 0x1C);
u32 t263 = (u32)(v281 & 0x6u);
u64 m433;
if (t263 != 0x2u) {
m433 = m413;
} else {
u64 v282 = At<u64>((void*)v279, 0x0);
u64 v283 = At<u64>((void*)v282, 0x10);
u64 r41 = ((u64 (*)(u64, f32, f32, f32, f32))v283)(v279, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
u64 m431;
if ((u32)r41 != 0x21C57D2Bu) {
m431 = r41;
} else {
f32 v284 = self->mUnk78;
f32 v285 = self->mUnk68;
f32 v286 = self->mUnk6C;
f32 v287 = self->mUnk70;
f32 t264 = v284 * v285;
f32 t265 = v284 * v286;
f32 t266 = v284 * v287;
At<f32>(frame, 0x10) = t264;
At<f32>(frame, 0x14) = t265;
At<f32>(frame, 0x18) = t266;
f32 v288 = At<f32>((void*)m254, 0x54);
f32 v289 = At<f32>((void*)m254, 0x58);
u64 r42 = Fn_Init554F50(m99, v279, (frame + 0x10), 0xFFFFFFFF, v288, v289, f0);
m431 = r42;
}
m433 = m431;
}
m435 = m433;
}
m437 = m435;
}
m439 = m437;
}
m445 = m439;
}
m452 = m445;
}
m459 = m452;
}
m466 = m459;
}
m472 = m466;
}
m478 = m472;
}
m484 = m478;
}
m490 = m484;
}
tail62:;
m496 = m490;
}
u64 v290 = self->mUnk20;
u64 v291 = At<u64>((void*)v290, 0xF0);
u64 v292 = (u64)(s32)At<u32>((void*)v290, 0xE8);
u64 m501;
u64 m506;
if ((u32)v292 == 0) {
m501 = v291;
goto tail70;
}
{
u64 t267 = (u64)(v292 << 2);
u64 l16 = v291;
u64 l17 = t267;
for (;;) {
u32 v293 = At<u32>((void*)l16, 0x0);
if (v293 == 0x9007569Fu) {
m501 = l16;
goto tail70;
} else {
u64 t268 = (u64)(l17 - 0x4ull);
if (l17 != 0x4ull) {
u64 nl16 = (u64)((u64)l16 + 0x4);
u64 nl17 = t268;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
m506 = (u64)(u64)G_71013CE3C0;
goto tail71;
}
tail70:;
{
u64 t269 = (u64)&((f32*)(v291))[v292];
u64 m502;
if ((u8*)m501 == (u8*)t269) {
m502 = (u64)(u64)G_71013CE3C0;
} else {
u64 v294 = At<u64>((void*)v290, 0xB0);
u64 t270 = (u64)(m501 - v291);
u64 t271 = (u64)(v294 + t270);
m502 = t271;
}
m506 = m502;
}
tail71:;
u32 v295 = At<u32>((void*)m506, 0x0);
u64 m513;
u64 m699;
if ((u32)(v295 + 0x1u) == 0) {
m513 = m496;
goto tail72;
}
{
u64 t272 = (u64)((u64)v295 & 0x1FFFFull);
u64 t273 = (u64)((u64)(u64)m99 + (t272 << 4));
u64 t274 = (u64)((u8*)t273) + 0x570160ull;
u64 v296 = At<u64>((void*)t274, 0x0);
if (v296 == 0) {
m513 = m496;
goto tail72;
}
u32 v297 = At<u32>((void*)v296, 0x18);
if (v297 != v295) {
m513 = m496;
goto tail72;
}
u32 v298 = (u32)At<u8>((void*)v296, 0x1C);
u32 t275 = (u32)(v298 & 0x6u);
if (t275 != 0x2u) {
m513 = m496;
goto tail72;
}
u64 v299 = At<u64>((void*)v296, 0x0);
u64 v300 = At<u64>((void*)v299, 0x10);
u64 r43 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v300)(v296, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r43 != 0x9007569Fu) {
m513 = r43;
goto tail72;
}
u64 v301 = At<u64>((void*)v296, 0x0);
u64 v302 = At<u64>((void*)v301, 0x10);
u64 r44 = ((u64 (*)(u64))v302)(v296);
if ((u32)r44 != 0x9007569Fu) {
m513 = r44;
goto tail72;
}
u32 v303 = At<u32>((void*)v296, 0xF50);
u64 t276 = (u64)((u8*)v296) + 0x266Cull;
u32 v304 = (u32)At<u8>((void*)t276, 0x0);
u32 m512;
u64 m510;
if (v304 != 0) {
m512 = 0x1;
m510 = r44;
} else {
u64 r45 = Fn_71000EDDA0(v296, m99);
u32 t277 = (u32)((u32)r45 ^ 0x1u);
m512 = t277;
m510 = r45;
}
u32 t278 = (u32)(v303 - 0x1u);
if (t278 > 0x1u) {
m513 = m510;
goto tail72;
}
if (!(((m512 >> 0) & 1) != 0)) {
m513 = m510;
goto tail72;
}
m699 = m510;
goto tail79;
}
tail72:;
{
u64 v305 = self->mUnk20;
u64 v306 = At<u64>((void*)v305, 0xF0);
u64 v307 = (u64)(s32)At<u32>((void*)v305, 0xE8);
u64 m518;
u64 m523;
if ((u32)v307 == 0) {
m518 = v306;
goto tail80;
}
{
u64 t279 = (u64)(v307 << 2);
u64 l18 = v306;
u64 l19 = t279;
for (;;) {
u32 v308 = At<u32>((void*)l18, 0x0);
if (v308 == 0x97EE0FEAu) {
m518 = l18;
goto tail80;
} else {
u64 t280 = (u64)(l19 - 0x4ull);
if (l19 != 0x4ull) {
u64 nl18 = (u64)((u64)l18 + 0x4);
u64 nl19 = t280;
l18 = nl18;
l19 = nl19;
continue;
} else {
break;
}
}
}
m523 = (u64)(u64)G_71013CE3C0;
goto tail81;
}
tail80:;
{
u64 t281 = (u64)&((f32*)(v306))[v307];
u64 m519;
if ((u8*)m518 == (u8*)t281) {
m519 = (u64)(u64)G_71013CE3C0;
} else {
u64 v309 = At<u64>((void*)v305, 0xB0);
u64 t282 = (u64)(m518 - v306);
u64 t283 = (u64)(v309 + t282);
m519 = t283;
}
m523 = m519;
}
tail81:;
u32 v310 = At<u32>((void*)m523, 0x0);
u64 m527;
u64 m692;
if ((u32)(v310 + 0x1u) == 0) {
m527 = m513;
goto tail82;
}
{
u64 t284 = (u64)((u64)v310 & 0x1FFFFull);
u64 t285 = (u64)((u64)(u64)m99 + (t284 << 4));
u64 t286 = (u64)((u8*)t285) + 0x570160ull;
u64 v311 = At<u64>((void*)t286, 0x0);
if (v311 == 0) {
m527 = m513;
goto tail82;
}
u32 v312 = At<u32>((void*)v311, 0x18);
if (v312 != v310) {
m527 = m513;
goto tail82;
}
u32 v313 = (u32)At<u8>((void*)v311, 0x1C);
u32 t287 = (u32)(v313 & 0x6u);
if (t287 != 0x2u) {
m527 = m513;
goto tail82;
}
u64 v314 = At<u64>((void*)v311, 0x0);
u64 v315 = At<u64>((void*)v314, 0x10);
u64 r46 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v315)(v311, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r46 != 0x97EE0FEAu) {
m527 = r46;
goto tail82;
}
u64 v316 = At<u64>((void*)v311, 0x0);
u64 v317 = At<u64>((void*)v316, 0x10);
u64 r47 = ((u64 (*)(u64))v317)(v311);
if ((u32)r47 != 0x97EE0FEAu) {
m527 = r47;
goto tail82;
}
u64 r48 = Fn_LinkChecker_IsLinkReady(v311, m99);
if ((((u32)r48 >> 0) & 1) == 0) {
m527 = r48;
goto tail82;
}
m692 = r48;
goto tail88;
}
tail82:;
{
u32 v318 = self->mUnk74;
u64 m678;
u64 m685;
if ((u32)(v318 + 0x1u) == 0) {
m678 = m527;
goto tail89;
}
{
u64 t288 = (u64)((u64)v318 & 0x1FFFFull);
u64 t289 = (u64)(t288 << 4);
u64 t290 = (u64)((u8*)m99 + 0x570160) + t289;
u64 v319 = At<u64>((void*)t290, 0x0);
if (v319 == 0) {
m678 = m527;
goto tail89;
}
u32 v320 = At<u32>((void*)v319, 0x18);
if (v320 != v318) {
m678 = m527;
goto tail89;
}
u32 v321 = (u32)At<u8>((void*)v319, 0x1C);
u32 t291 = (u32)(v321 & 0x6u);
if (t291 != 0x2u) {
m678 = m527;
goto tail89;
}
u64 v322 = At<u64>((void*)v319, 0x0);
u64 v323 = self->mUnk20;
u64 v324 = At<u64>((void*)v322, 0x10);
u64 r49 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v324)(v319, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
if ((u32)r49 != 0xC9B91BDBu) {
m678 = r49;
goto tail89;
}
u32 v325 = (u32)At<u8>((void*)v319, 0x1C);
u32 t292 = (u32)(v325 & 0xF8u);
if (t292 != 0xD8u) {
m678 = r49;
goto tail89;
}
u32 v326 = (u32)At<u8>((void*)v319, 0xD4);
if (!(v326 != 0)) {
m678 = r49;
goto tail89;
}
At<u32>(self, 0x90) = 0x3F800000;
u32 v327 = self->mUnk74;
At<u64>(frame, 0x0) = 0x0;
At<u64>(frame, 0x8) = 0x0;
f32 m554;
f32 m551;
u64 m546;
u64 m555;
if ((u32)(v327 + 0x1u) == 0) {
m546 = r49;
goto tail92;
}
{
u64 t293 = (u64)((u64)v327 & 0x1FFFFull);
u64 t294 = (u64)(t293 << 4);
u64 t295 = (u64)((u8*)m99 + 0x570160) + t294;
u64 v328 = At<u64>((void*)t295, 0x0);
if (v328 == 0) {
m546 = r49;
goto tail92;
}
u32 v329 = At<u32>((void*)v328, 0x18);
if (v329 != v327) {
m546 = r49;
goto tail92;
}
u32 v330 = (u32)At<u8>((void*)v328, 0x1C);
u32 t296 = (u32)(v330 & 0x6u);
if (t296 != 0x2u) {
m546 = r49;
goto tail92;
}
u64 v331 = At<u64>((void*)v328, 0x0);
u64 v332 = At<u64>((void*)v331, 0x10);
u64 r50 = ((u64 (*)(u64, f32))v332)(v328, 0.0f);
if ((u32)r50 != 0xC9B91BDBu) {
m546 = r50;
goto tail92;
}
u32 v333 = (u32)At<u8>((void*)v328, 0xD4);
if (v333 == 0) {
m546 = r50;
goto tail92;
}
Floats3f r51 = Fn_Get1D5B54(v328, m99);
u64 xj51_0 = JUNK_X(0);
u32 t297 = __builtin_bit_cast(u32, r51.f0);
if ((u32)(0x7F800000u & (u32)~t297) == 0) {
m546 = xj51_0;
goto tail92;
}
u32 t298 = __builtin_bit_cast(u32, r51.f2);
f32 m540;
f32 m537;
if ((u32)(0x7F800000u & (u32)~t298) == 0) {
m540 = 0.0f;
m537 = 0.0f;
} else {
At<u64>(frame, 0x0) = 0x0;
At<u64>(frame, 0x8) = 0x0;
f32 t299 = __builtin_elementwise_fma(r51.f0, r51.f0, 0.0f);
f32 t300 = __builtin_elementwise_fma(r51.f2, r51.f2, t299);
f32 v334 = At<f32>(G_71013BE960, 0);
f32 m534;
f32 m531;
if (!(t300 >= v334)) {
m534 = 0.0f;
m531 = 0.0f;
} else {
v4f t301 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r51.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t302 = __builtin_bit_cast(f64, (u64)t298);
v4f t303 = vcombine_f32(vmul_f32(vget_low_f32(t301), vget_low_f32(t301)), vdup_n_f32(0));
v4f t304 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t302, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t301), 1));
v4f t305 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t302, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t302, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t306 = vcombine_f32(vget_low_f32(vaddq_f32(t305, t303)), vdup_n_f32(0));
v4f t307 = vcombine_f32(vpadd_f32(vget_low_f32(t306), vget_low_f32(t306)), vdup_n_f32(0));
v4f t308 = vcombine_f32(vrsqrte_f32(vget_low_f32(t307)), vdup_n_f32(0));
v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(t308), vget_low_f32(t308)), vdup_n_f32(0));
v4f t310 = vcombine_f32(vrsqrts_f32(vget_low_f32(t307), vget_low_f32(t309)), vdup_n_f32(0));
v4f t311 = vcombine_f32(vmul_f32(vget_low_f32(t308), vget_low_f32(t310)), vdup_n_f32(0));
v4f t312 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t311)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vrsqrts_f32(vget_low_f32(t307), vget_low_f32(t312)), vdup_n_f32(0));
v4f t314 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t313)), vdup_n_f32(0));
v4f t315 = vmulxq_laneq_f32(t304, t314, 0);
f32 t316 = vgetq_lane_f32(t315, 2);
f32 t317 = vgetq_lane_f32(t315, 1);
At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t315), 0);
At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t315), 1);
m534 = t317;
m531 = t316;
}
m540 = m534;
m537 = m531;
}
m554 = m540;
m551 = m537;
m555 = xj51_0;
goto tail95;
}
tail92:;
{
m554 = 0.0f;
m551 = 0.0f;
m555 = m546;
}
tail95:;
u64 v335 = At<u64>((void*)v323, 0x38);
f32 v336 = At<f32>((void*)v335, 0x8);
f32 v337 = At<f32>((void*)v335, 0x18);
f32 v338 = At<f32>((void*)v335, 0x28);
u32 v339 = self->mUnk74;
u64 m572;
u64 m562;
u64 m569;
if ((u32)(v339 + 0x1u) == 0) {
m562 = m555;
goto tail96;
}
{
u64 t318 = (u64)((u64)v339 & 0x1FFFFull);
u64 t319 = (u64)(t318 << 4);
u64 t320 = (u64)((u8*)m99 + 0x570160) + t319;
u64 v340 = At<u64>((void*)t320, 0x0);
if (v340 == 0) {
m562 = m555;
goto tail96;
}
u32 v341 = At<u32>((void*)v340, 0x18);
if (v341 != v339) {
m562 = m555;
goto tail96;
}
u32 v342 = (u32)At<u8>((void*)v340, 0x1C);
u32 t321 = (u32)(v342 & 0x6u);
if (t321 != 0x2u) {
m562 = m555;
goto tail96;
}
u64 v343 = At<u64>((void*)v340, 0x0);
u64 v344 = At<u64>((void*)v343, 0x10);
u64 r52 = ((u64 (*)(u64, f32, f32, f32, f32))v344)(v340, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if ((u32)r52 != 0xC9B91BDBu) {
m562 = r52;
goto tail96;
}
u64 v345 = At<u64>((void*)v340, 0x30);
u32 v346 = (u32)At<u8>((void*)v345, 0x2C);
if (v346 == 0) {
m562 = r52;
goto tail96;
}
u32 v347 = At<u32>((void*)v340, 0xD8);
if (((v347 >> 31) & 1) != 0) {
m562 = r52;
goto tail96;
}
u32 v348 = At<u32>((void*)v345, 0x18);
if ((s32)v347 >= (s32)v348) {
m562 = r52;
goto tail96;
}
u64 v349 = At<u64>((void*)v345, 0x20);
if (v349 == 0) {
m562 = r52;
goto tail96;
}
u64 t322 = (u64)(v349 + (u64)(u64)(u32)v347 * (u64)(u64)(u32)0x68u);
m572 = t322;
m569 = r52;
goto tail98;
}
tail96:;
{
u64 v350 = self->mUnk30;
m572 = (u64)((u64)v350 + 0x38);
m569 = m562;
}
tail98:;
u64 v351 = At<u64>(frame, 0x0);
u64 v352 = At<u64>(frame, 0x8);
f32 t323 = -(m554 * v337);
f32 t324 = __builtin_elementwise_fma(-(__builtin_bit_cast(f32, (u32)v351)), v336, t323);
f32 t325 = __builtin_elementwise_fma(-(m551), v338, t324);
f32 t326 = 0.0f - t325;
f32 t327 = 1.0f - t325;
f32 v353 = At<f32>((void*)m572, 0x30);
u64 v354 = self->mUnk20;
f32 t328 = (t326 >= 0.0f) ? 1.0f : t327;
f32 t329 = 1.0f - v353;
f32 t330 = __builtin_elementwise_fma(t328, t329, v353);
At<f32>(self, 0x8C) = t330;
u64 v355 = At<u64>((void*)v354, 0xF0);
u64 v356 = (u64)(s32)At<u32>((void*)v354, 0xE8);
u64 m575;
u64 m580;
if ((u32)v356 == 0) {
m575 = v355;
goto tail99;
}
{
u64 t331 = (u64)(v356 << 2);
u64 l20 = v355;
u64 l21 = t331;
for (;;) {
u32 v357 = At<u32>((void*)l20, 0x0);
if (v357 == 0x21C57D2Bu) {
m575 = l20;
goto tail99;
} else {
u64 t332 = (u64)(l21 - 0x4ull);
if (l21 != 0x4ull) {
u64 nl20 = (u64)((u64)l20 + 0x4);
u64 nl21 = t332;
l20 = nl20;
l21 = nl21;
continue;
} else {
break;
}
}
}
m580 = (u64)(u64)G_71013CE3C0;
goto tail100;
}
tail99:;
{
u64 t333 = (u64)&((f32*)(v355))[v356];
u64 m576;
if ((u8*)m575 == (u8*)t333) {
m576 = (u64)(u64)G_71013CE3C0;
} else {
u64 v358 = At<u64>((void*)v354, 0xB0);
u64 t334 = (u64)(m575 - v355);
u64 t335 = (u64)(v358 + t334);
m576 = t335;
}
m580 = m576;
}
tail100:;
u32 v359 = At<u32>((void*)m580, 0x0);
u64 m674;
if ((u32)(v359 + 0x1u) == 0) {
m674 = m569;
} else {
u64 t336 = (u64)((u64)v359 & 0x1FFFFull);
u64 t337 = (u64)(t336 << 4);
u64 t338 = (u64)((u8*)m99 + 0x570160) + t337;
u64 v360 = At<u64>((void*)t338, 0x0);
u64 m664;
if (v360 == 0) {
m664 = m569;
} else {
u32 v361 = At<u32>((void*)v360, 0x18);
u64 m654;
if (v361 != v359) {
m654 = m569;
} else {
u32 v362 = (u32)At<u8>((void*)v360, 0x1C);
u32 t339 = (u32)(v362 & 0x6u);
u64 m644;
if (t339 != 0x2u) {
m644 = m569;
} else {
u64 v363 = At<u64>((void*)v360, 0x0);
u64 v364 = At<u64>((void*)v363, 0x10);
u64 r53 = ((u64 (*)(u64, f32, f32, f32, f32))v364)(v360, t328, v353, t329, t330);
u64 m634;
if ((u32)r53 != 0x21C57D2Bu) {
m634 = r53;
} else {
u32 v365 = self->mUnk74;
u64 m597;
if ((u32)(v365 + 0x1u) == 0) {
goto tail101;
}
{
u64 t340 = (u64)((u64)v365 & 0x1FFFFull);
u64 t341 = (u64)(t340 << 4);
u64 t342 = (u64)((u8*)m99 + 0x570160) + t341;
u64 v366 = At<u64>((void*)t342, 0x0);
if (v366 == 0) {
goto tail101;
}
u32 v367 = At<u32>((void*)v366, 0x18);
if (v367 != v365) {
goto tail101;
}
u32 v368 = (u32)At<u8>((void*)v366, 0x1C);
u32 t343 = (u32)(v368 & 0x6u);
if (t343 != 0x2u) {
goto tail101;
}
u64 v369 = At<u64>((void*)v366, 0x0);
u64 v370 = At<u64>((void*)v369, 0x10);
u64 r54 = ((u64 (*)(u64))v370)(v366);
if ((u32)r54 != 0xC9B91BDBu) {
goto tail101;
}
u64 v371 = At<u64>((void*)v366, 0x30);
u32 v372 = (u32)At<u8>((void*)v371, 0x2C);
if (v372 == 0) {
goto tail101;
}
u32 v373 = At<u32>((void*)v366, 0xD8);
if (((v373 >> 31) & 1) != 0) {
goto tail101;
}
u32 v374 = At<u32>((void*)v371, 0x18);
if ((s32)v373 >= (s32)v374) {
goto tail101;
}
u64 v375 = At<u64>((void*)v371, 0x20);
if (v375 == 0) {
goto tail101;
}
u64 t344 = (u64)(v375 + (u64)(u64)(u32)v373 * (u64)(u64)(u32)0x68u);
m597 = t344;
goto tail103;
}
tail101:;
{
u64 v376 = self->mUnk30;
m597 = (u64)((u64)v376 + 0x38);
}
tail103:;
f32 v377 = At<f32>((void*)m597, 0x44);
f32 t345 = m554 * v377;
u64 v378 = At<u64>(frame, 0x0);
u64 v379 = At<u64>(frame, 0x8);
f32 t346 = __builtin_bit_cast(f32, (u32)v378) * v377;
f32 t347 = m551 * v377;
u32 v380 = (u32)At<u8>((void*)m597, 0x60);
At<f32>(frame, 0x10) = t346;
At<f32>(frame, 0x14) = t345;
At<f32>(frame, 0x18) = t347;
if (!(v380 == 0)) {
f32 v381 = self->mUnk80;
f32 r55 = Fn_EvaluateCurveRaw(m597, 0x0, v381);
u32 v382 = (u32)(s8)At<u8>((void*)m597, 0x2A);
f32 m615;
if (v382 == 0x1u) {
f32 v383 = At<f32>((void*)m597, 0x20);
f32 v384 = At<f32>((void*)m597, 0x24);
f32 t348 = v383 - r55;
f32 t349 = (t348 >= 0.0f) ? v383 : r55;
f32 t350 = t349 - v384;
f32 t351 = (t350 >= 0.0f) ? v384 : t349;
m615 = t351;
} else {
f32 m610;
if (v382 == 0x2u) {
f32 v385 = At<f32>((void*)m597, 0x20);
f32 v386 = At<f32>((void*)m597, 0x24);
f32 t352 = v386 - v385;
f32 m606;
if (!(t352 > 0.0f)) {
m606 = v385;
} else {
f32 t353 = v386 + 1.1920928955078125e-07f;
f32 m602;
if (r55 > t353) {
f32 t354 = r55 - v386;
f32 t355 = t354 / t352;
u32 t356 = (u32)(t355 != t355 ? 0 : t355 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t355 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t355);
u32 t357 = (u32)(t356 + 0x1u);
f32 t358 = (f32)(s32)t357;
f32 t359 = __builtin_elementwise_fma(-(t352), t358, r55);
m602 = t359;
} else {
f32 t360 = v385 + -1.1920928955078125e-07f;
f32 m599;
if (!(r55 < t360)) {
m599 = r55;
} else {
f32 t361 = r55 - v385;
f32 t362 = t361 / t352;
u32 t363 = (u32)(t362 != t362 ? 0 : t362 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t362 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t362);
u32 t364 = (u32)(((s32)(t363 - 0x0u) < 0) ? -t363 : t363);
u32 t365 = (u32)(t364 + 0x1u);
f32 t366 = (f32)(s32)t365;
f32 t367 = __builtin_elementwise_fma(t352, t366, r55);
m599 = t367;
}
m602 = m599;
}
m606 = m602;
}
m610 = m606;
} else {
m610 = r55;
}
m615 = m610;
}
f32 t368 = t346 * m615;
f32 t369 = t345 * m615;
At<f32>(frame, 0x10) = t368;
At<f32>(frame, 0x14) = t369;
f32 t370 = t347 * m615;
At<f32>(frame, 0x18) = t370;
}
f32 v387 = At<f32>((void*)m597, 0x48);
f32 v388 = At<f32>((void*)m597, 0x4C);
u64 r56 = Fn_Init554F50(m99, v360, (frame + 0x10), 0xFFFFFFFF, v387, v388, f0);
m634 = r56;
}
m644 = m634;
}
m654 = m644;
}
m664 = m654;
}
m674 = m664;
}
m685 = m674;
goto tail104;
}
tail89:;
{
At<u64>(self, 0x8C) = 0x3F8000003F800000;
m685 = m678;
}
tail104:;
m692 = m685;
}
tail88:;
m699 = m692;
}
tail79:;
m703 = m699;
}
tail21:;
m708 = m703;
} else {
u64 v389 = self->mUnk118;
u64 t371 = (u64)(v389 + (v66 << 5));
u64 v390 = At<u64>((void*)t371, -0x20);
At<u64>(frame, 0x10) = v390;
u64 v391 = At<u64>((void*)t371, -0x18);
u64 v392 = At<u64>((void*)t371, -0x10);
At<u64>(frame, 0x18) = v391;
At<u64>(frame, 0x20) = v392;
u64 v393 = At<u64>((void*)t371, -0x8);
At<u64>(frame, 0x28) = v393;
u64 m705;
if (v393 != 0) {
At<void*>(frame, 0x10) = (frame + 0x10);
m705 = (u64)(u64)(frame + 0x10);
} else {
m705 = v390;
}
u64 t372 = (u64)(m705 + (u64)((s64)v392 >> 1));
u64 t373 = (u64)((m100 != 0x0u) ? (u64)((u64)self + 0x68) : (u64)(u64)G_71013BFA7C);
u64 m707;
if ((((u32)v392 >> 0) & 1) == 0) {
m707 = v391;
} else {
u64 v394 = At<u64>((void*)t372, 0x0);
u64 t374 = (u64)((u8*)v394) + v391;
u64 v395 = At<u64>((void*)t374, 0x0);
m707 = v395;
}
u64 r57 = ((u64 (*)(u64, void*, u64, f32, f32, f32, f32, f32))m707)(t372, m99, t373, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
m708 = r57;
}
return m708;
}
