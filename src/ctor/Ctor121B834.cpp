// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor121B834.py REAL-EQUAL at 97 / 94 % (original / compiled), 23 of 23
// executed mutants caught. One more mutant was not executed.
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71000F4770=3:0,0x710017316C=1:0,0x7100253634=2:0 tools/equiv.py
//   0x710121B834 --real --no-step-in
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECAC[] __asm__("g_71013BECAC") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000F4770(void*, u64, u64) __asm__("Fn_71000F4770");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
bool Fn_7100253634(u64, void*) __asm__("Fn_7100253634");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
void Fn_Init121CC94(void*, void*, void*) __asm__("_Z11Init121CC94P10Obj121CC94mPh");
u64 Fn_Init121CE2C(void*, void*, u64, void*, u64, f32, f32) __asm__("_Z11Init121CE2CP9ParamUserP11ObjectTablePfP12State121CE2CP12Timer121CE2Cff");
u64 Fn_LargeChannelUser_FindLinkedChannel(u64, void*) __asm__("_ZN16LargeChannelUser17FindLinkedChannelEP11ObjectTable");

struct Obj121B834 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x40];
u64 mUnk78;  // 0x78
u8 mPad80[0x8];
u64 mUnk88;  // 0x88
u8 mPad90[0x8];
u32 mUnk98;  // 0x98
};

u64 Fn_710121B834(Obj121B834* self, u8* a1, f32 f0) __asm__("Fn_710121B834");

// 0x710121B834
u64 Fn_710121B834(Obj121B834* self, u8* a1, f32 f0) {
// frame: entry sp - 0xC0
alignas(16) u8 frame[0x20];
u32 v0 = self->mUnk98;
u64 m629;
if (v0 == 0) {
m629 = (u64)(u64)self;
goto tail0;
} else {
u64 v1 = self->mUnk20;
u64 v2 = At<u64>((void*)v1, 0xF0);
u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
u64 m2;
u64 m7;
if ((u32)v3 == 0) {
m2 = v2;
goto tail1;
}
{
u64 t0 = (u64)(v3 << 2);
u64 l0 = v2;
u64 l1 = t0;
for (;;) {
u32 v4 = At<u32>((void*)l0, 0x0);
if (v4 == 0x647EFCCAu) {
m2 = l0;
goto tail1;
} else {
u64 t1 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t1;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m7 = (u64)(u64)G_71013CE3C0;
goto tail2;
}
tail1:;
{
u64 t2 = (u64)&((f32*)(v2))[v3];
u64 m3;
if (m2 == t2) {
m3 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v5 = At<u64>((void*)v1, 0xB0);
u64 t3 = (u64)(m2 - v2);
u64 t4 = (u64)(v5 + t3);
m3 = t4;
}
m7 = m3;
}
tail2:;
u32 v6 = At<u32>((void*)m7, 0x0);
if ((u32)(v6 + 0x1u) == 0) {
m629 = (u64)(u64)self;
goto tail0;
} else {
u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
u64 v7 = At<u64>((void*)t7, 0x0);
if (v7 == 0) {
m629 = (u64)(u64)self;
goto tail0;
} else {
u32 v8 = At<u32>((void*)v7, 0x18);
if (v8 != v6) {
m629 = (u64)(u64)self;
goto tail0;
} else {
u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
u32 t8 = (u32)(v9 & 0x6u);
if (t8 != 0x2u) {
m629 = (u64)(u64)self;
goto tail0;
} else {
u64 v10 = At<u64>((void*)v7, 0x0);
u64 v11 = At<u64>((void*)v10, 0x10);
u64 r0 = ((u64 (*)(u64))v11)(v7);
if ((u32)r0 != 0x647EFCCAu) {
m629 = r0;
goto tail0;
} else {
At<void*>(frame, 0x18) = (u8*)self + 0x50;
Fn_Init121CC94(self, a1, (u8*)self + 0x50);
Fn_Init121CC94(self, a1, (u8*)self + 0x64);
u64 v12 = self->mUnk20;
u64 r3 = Fn_71000F4770(a1, v12, 0xFFFFFFFF);
u64 m606;
if (r3 == 0) {
m606 = (u64)((u64)self + 0x64);
} else {
u32 v13 = At<u32>((void*)r3, 0x14C);
u64 m601;
if (v13 != 0x1u) {
m601 = (u64)((u64)self + 0x64);
} else {
u64 v14 = At<u64>((void*)v12, 0xF0);
u64 v15 = (u64)(s32)At<u32>((void*)v12, 0xE8);
u64 m13;
u64 m17;
if ((u32)v15 == 0) {
m13 = v14;
goto tail7;
}
{
u64 t9 = (u64)(v15 << 2);
u64 l2 = v14;
u64 l3 = t9;
for (;;) {
u32 v16 = At<u32>((void*)l2, 0x0);
if (v16 == 0x647EFCCAu) {
m13 = l2;
goto tail7;
} else {
u64 t10 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t10;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m17 = (u64)(u64)G_71013CE3C0;
goto tail8;
}
tail7:;
{
u64 t11 = (u64)(v14 + (v15 << 2));
u64 m14;
if (m13 == t11) {
m14 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v17 = At<u64>((void*)v12, 0xB0);
u64 t12 = (u64)(m13 - v14);
u64 t13 = (u64)(v17 + t12);
m14 = t13;
}
m17 = m14;
}
tail8:;
u32 v18 = At<u32>((void*)m17, 0x0);
u64 m596;
if ((u32)(v18 + 0x1u) == 0) {
m596 = (u64)((u64)self + 0x64);
} else {
u64 t14 = (u64)((u64)v18 & 0x1FFFFull);
u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
u64 v19 = At<u64>((void*)t16, 0x0);
u64 m590;
if (v19 == 0) {
m590 = (u64)((u64)self + 0x64);
} else {
u32 v20 = At<u32>((void*)v19, 0x18);
u64 m584;
if (v20 != v18) {
m584 = (u64)((u64)self + 0x64);
} else {
u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
u32 t17 = (u32)(v21 & 0x6u);
u64 m578;
if (t17 != 0x2u) {
m578 = (u64)((u64)self + 0x64);
} else {
u64 v22 = At<u64>((void*)v19, 0x0);
u64 v23 = At<u64>((void*)v22, 0x10);
u64 r4 = ((u64 (*)(u64))v23)(v19);
u64 m572;
if ((u32)r4 != 0x647EFCCAu) {
m572 = (u64)((u64)self + 0x64);
} else {
u64 v24 = At<u64>((void*)v19, 0x0);
u64 v25 = At<u64>((void*)v24, 0x10);
u64 r5 = ((u64 (*)(u64))v25)(v19);
u64 m566;
if ((u32)r5 != 0x647EFCCAu) {
m566 = (u64)((u64)self + 0x64);
} else {
u64 v26 = At<u64>(a1, 0x6F02B8);
u64 m27;
if (v26 == 0) {
Fn_710017316C(a1);  // warm 1
u64 v27 = At<u64>(a1, 0x6F02B8);  // warm 1
m27 = v27;  // warm 1
} else {
m27 = v26;
}
u32 v28 = At<u32>((void*)v19, 0x68);
u64 t18 = (u64)((u64)v28 & 0x7FFull);
u64 t19 = (u64)((u8*)m27 + 0x10) + (t18 << 3);
u64 v29 = At<u64>((void*)t19, 0x0);
u32 v30 = At<u32>((void*)v29, 0x10);
u64 m559;
if (v30 != 0x1u) {
m559 = (u64)((u64)self + 0x64);
} else {
u32 v31 = At<u32>((void*)v19, 0x1B4);
u64 t20 = (u64)((u64)v31 & 0x7FFull);
u64 t21 = (u64)((u8*)m27 + 0x10) + (t20 << 3);
u64 v32 = At<u64>((void*)t21, 0x0);
u32 v33 = At<u32>((void*)v32, 0x10);
u64 m552;
if (v33 != 0x1u) {
m552 = (u64)((u64)self + 0x64);
} else {
u64 v34 = self->mUnk20;
At<void*>(frame, 0x8) = (u8*)v19 + 0x1B4;
At<void*>(frame, 0x10) = (u8*)self + 0x64;
u64 v35 = At<u64>((void*)v34, 0xF0);
u64 v36 = (u64)(s32)At<u32>((void*)v34, 0xE8);
u64 m30;
u64 m35;
if ((u32)v36 == 0) {
m30 = v35;
goto tail9;
}
{
u64 t22 = (u64)(v36 << 2);
u64 l4 = v35;
u64 l5 = t22;
for (;;) {
u32 v37 = At<u32>((void*)l4, 0x0);
if (v37 == 0xD77368BBu) {
m30 = l4;
goto tail9;
} else {
u64 t23 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t23;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m35 = (u64)(u64)G_71013CE3C0;
goto tail10;
}
tail9:;
{
u64 t24 = (u64)&((f32*)(v35))[v36];
u64 m31;
if (m30 == t24) {
m31 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v38 = At<u64>((void*)v34, 0xB0);
u64 t25 = (u64)(m30 - v35);
u64 t26 = (u64)(v38 + t25);
m31 = t26;
}
m35 = m31;
}
tail10:;
u32 v39 = At<u32>((void*)m35, 0x0);
At<void*>(frame, 0x0) = (u8*)v19 + 0x68;
f32 m132;
if ((u32)(v39 + 0x1u) == 0) {
m132 = 0.0f;
} else {
u64 t27 = (u64)((u64)v39 & 0x1FFFFull);
u64 t29 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t27];
u64 v40 = At<u64>((void*)t29, 0x0);
f32 m124;
if (v40 == 0) {
m124 = 0.0f;
} else {
u32 v41 = At<u32>((void*)v40, 0x18);
f32 m116;
if (v41 != v39) {
m116 = 0.0f;
} else {
u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
u32 t30 = (u32)(v42 & 0x6u);
f32 m108;
if (t30 != 0x2u) {
m108 = 0.0f;
} else {
u64 v43 = At<u64>((void*)v40, 0x0);
u64 v44 = At<u64>((void*)v43, 0x10);
u64 r7 = ((u64 (*)(u64))v44)(v40);
f32 m100;
if ((u32)r7 != 0xD77368BBu) {
m100 = 0.0f;
} else {
u64 v45 = At<u64>((void*)v40, 0x0);
u64 v46 = At<u64>((void*)v45, 0x10);
u64 r8 = ((u64 (*)(u64))v46)(v40);
f32 m92;
if ((u32)r8 != 0xD77368BBu) {
m92 = 0.0f;
} else {
u64 v47 = At<u64>((void*)v40, 0x20);
u64 v48 = At<u64>((void*)v47, 0xF0);
u64 v49 = (u64)(s32)At<u32>((void*)v47, 0xE8);
u64 m41;
u64 m46;
if ((u32)v49 == 0) {
m41 = v48;
goto tail11;
}
{
u64 t31 = (u64)(v49 << 2);
u64 l6 = v48;
u64 l7 = t31;
for (;;) {
u32 v50 = At<u32>((void*)l6, 0x0);
if (v50 == 0x97EE0FEAu) {
m41 = l6;
goto tail11;
} else {
u64 t32 = (u64)(l7 - 0x4ull);
if (l7 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t32;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m46 = (u64)(u64)G_71013CE3C0;
goto tail12;
}
tail11:;
{
u64 t33 = (u64)&((f32*)(v48))[v49];
u64 m42;
if (m41 == t33) {
m42 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v51 = At<u64>((void*)v47, 0xB0);
u64 t34 = (u64)(m41 - v48);
u64 t35 = (u64)(v51 + t34);
m42 = t35;
}
m46 = m42;
}
tail12:;
u32 v52 = At<u32>((void*)m46, 0x0);
f32 m77;
f32 m78;
f32 m79;
if ((u32)(v52 + 0x1u) == 0) {
m77 = 0.0f;
m78 = 0.0f;
m79 = 0.0f;
} else {
u64 t36 = (u64)((u64)v52 & 0x1FFFFull);
u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
u64 v53 = At<u64>((void*)t38, 0x0);
f32 m71;
f32 m72;
f32 m73;
if (v53 == 0) {
m71 = 0.0f;
m72 = 0.0f;
m73 = 0.0f;
} else {
u32 v54 = At<u32>((void*)v53, 0x18);
f32 m65;
f32 m66;
f32 m67;
if (v54 != v52) {
m65 = 0.0f;
m66 = 0.0f;
m67 = 0.0f;
} else {
u32 v55 = (u32)At<u8>((void*)v53, 0x1C);
u32 t39 = (u32)(v55 & 0x6u);
f32 m59;
f32 m60;
f32 m61;
if (t39 != 0x2u) {
m59 = 0.0f;
m60 = 0.0f;
m61 = 0.0f;
} else {
u64 v56 = At<u64>((void*)v53, 0x0);
u64 v57 = At<u64>((void*)v56, 0x10);
u64 r9 = ((u64 (*)(u64, f32, f32, f32))v57)(v53, 0.0f, 0.0f, 0.0f);
f32 m53;
f32 m54;
f32 m55;
if ((u32)r9 != 0x97EE0FEAu) {
m53 = 0.0f;
m54 = 0.0f;
m55 = 0.0f;
} else {
u64 v58 = At<u64>((void*)v53, 0x0);
u64 v59 = At<u64>((void*)v58, 0x10);
u64 r10 = ((u64 (*)(u64, f32, f32, f32))v59)(v53, 0.0f, 0.0f, 0.0f);
f32 m50;
f32 m51;
f32 m52;
if ((u32)r10 != 0x97EE0FEAu) {
m50 = 0.0f;
m51 = 0.0f;
m52 = 0.0f;
} else {
f32 v60 = At<f32>((void*)v53, 0x6A0);
f32 v61 = At<f32>((void*)v53, 0x6A4);
f32 v62 = At<f32>((void*)v53, 0x6A8);
m50 = v60;
m51 = v61;
m52 = v62;
}
m53 = m50;
m54 = m51;
m55 = m52;
}
m59 = m53;
m60 = m54;
m61 = m55;
}
m65 = m59;
m66 = m60;
m67 = m61;
}
m71 = m65;
m72 = m66;
m73 = m67;
}
m77 = m71;
m78 = m72;
m79 = m73;
}
f32 t40 = m77 * m77;
f32 t41 = __builtin_elementwise_fma(m78, m78, t40);
f32 t42 = __builtin_elementwise_fma(m79, m79, t41);
f32 m87;
if (!(t42 > 0.0f)) {
m87 = 0.0f;
} else {
v4f t43 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v63 = At<f64>(G_71013BF2E0, 0);
v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t43, 0);
v4f t45 = vcombine_f32(vget_low_f32(vmaxq_f32(t44, vreinterpretq_f32_f64(vsetq_lane_f64(v63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t46 = vcombine_f32(vrsqrte_f32(vget_low_f32(t45)), vdup_n_f32(0));
v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t45), vget_low_f32(t50)), vdup_n_f32(0));
v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
f32 t53 = t42 * vgetq_lane_f32(t52, 0);
m87 = t53;
}
m92 = m87;
}
m100 = m92;
}
m108 = m100;
}
m116 = m108;
}
m124 = m116;
}
m132 = m124;
}
u64 v64 = At<u64>((void*)v12, 0xF0);
u64 v65 = (u64)(s32)At<u32>((void*)v12, 0xE8);
u64 m138;
u64 m142;
if ((u32)v65 == 0) {
m138 = v64;
goto tail13;
}
{
u64 t54 = (u64)(v65 << 2);
u64 l8 = v64;
u64 l9 = t54;
for (;;) {
u32 v66 = At<u32>((void*)l8, 0x0);
if (v66 == 0x97EE0FEAu) {
m138 = l8;
goto tail13;
} else {
u64 t55 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t55;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m142 = (u64)(u64)G_71013CE3C0;
goto tail14;
}
tail13:;
{
u64 t56 = (u64)&((f32*)(v64))[v65];
u64 m139;
if (m138 == t56) {
m139 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v67 = At<u64>((void*)v12, 0xB0);
u64 t57 = (u64)(m138 - v64);
u64 t58 = (u64)(v67 + t57);
m139 = t58;
}
m142 = m139;
}
tail14:;
u32 v68 = At<u32>((void*)m142, 0x0);
u64 m165;
if ((u32)(v68 + 0x1u) == 0) {
goto tail15;
}
{
u64 t59 = (u64)((u64)v68 & 0x1FFFFull);
u64 t61 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t59];
u64 v69 = At<u64>((void*)t61, 0x0);
if (v69 == 0) {
goto tail15;
}
u32 v70 = At<u32>((void*)v69, 0x18);
if (v70 != v68) {
goto tail15;
}
u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
u32 t62 = (u32)(v71 & 0x6u);
if (t62 != 0x2u) {
goto tail15;
}
u64 v72 = At<u64>((void*)v69, 0x0);
u64 v73 = At<u64>((void*)v72, 0x10);
u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32))v73)(v69, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if ((u32)r11 != 0x97EE0FEAu) {
goto tail15;
}
u64 v74 = At<u64>((void*)v69, 0x0);
u64 v75 = At<u64>((void*)v74, 0x10);
u64 r12 = ((u64 (*)(u64))v75)(v69);
u64 v76 = At<u64>(frame, 0x8);
u64 m150;
if ((u32)r12 != 0x97EE0FEAu) {
m150 = v76;
} else {
u64 v77 = At<u64>((void*)v12, 0x38);
f32 v78 = At<f32>((void*)v69, 0x698);
f32 v79 = At<f32>((void*)v69, 0x694);
f32 v80 = At<f32>((void*)v77, 0x18);
f32 v81 = At<f32>((void*)v77, 0x8);
f32 t63 = v80 * v78;
f32 v82 = At<f32>((void*)v77, 0x28);
f32 v83 = At<f32>((void*)v69, 0x69C);
f32 t64 = __builtin_elementwise_fma(v79, v81, t63);
u64 v84 = At<u64>(frame, 0x0);
f32 t65 = __builtin_elementwise_fma(v83, v82, t64);
u64 t66 = (u64)((t65 > 0.0f) ? v84 : v76);
m150 = t66;
}
m165 = m150;
goto tail17;
}
tail15:;
{
u64 v85 = At<u64>(frame, 0x8);
m165 = v85;
}
tail17:;
u32 v86 = (u32)At<u8>((void*)m165, 0x140);
if (v86 != 0) {
goto tail18;
}
{
u64 v87 = At<u64>((void*)v12, 0xF0);
u64 v88 = (u64)(s32)At<u32>((void*)v12, 0xE8);
u64 m168;
u64 m172;
if ((u32)v88 == 0) {
m168 = v87;
goto tail19;
}
{
u64 t67 = (u64)(v88 << 2);
u64 l10 = v87;
u64 l11 = t67;
for (;;) {
u32 v89 = At<u32>((void*)l10, 0x0);
if (v89 == 0xD77368BBu) {
m168 = l10;
goto tail19;
} else {
u64 t68 = (u64)(l11 - 0x4ull);
if (l11 != 0x4ull) {
u64 nl10 = (u64)((u64)l10 + 0x4);
u64 nl11 = t68;
l10 = nl10;
l11 = nl11;
continue;
} else {
break;
}
}
}
m172 = (u64)(u64)G_71013CE3C0;
goto tail20;
}
tail19:;
{
u64 t69 = (u64)(v87 + (v88 << 2));
u64 m169;
if (m168 == t69) {
m169 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v90 = At<u64>((void*)v12, 0xB0);
u64 t70 = (u64)(m168 - v87);
u64 t71 = (u64)(v90 + t70);
m169 = t71;
}
m172 = m169;
}
tail20:;
u32 v91 = At<u32>((void*)m172, 0x0);
if ((u32)(v91 + 0x1u) == 0) {
goto tail18;
}
u64 t72 = (u64)((u64)v91 & 0x1FFFFull);
u64 t74 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t72];
u64 v92 = At<u64>((void*)t74, 0x0);
if (v92 == 0) {
goto tail18;
}
u32 v93 = At<u32>((void*)v92, 0x18);
if (v93 != v91) {
goto tail18;
}
u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
u32 t75 = (u32)(v94 & 0x6u);
if (t75 != 0x2u) {
goto tail18;
}
u64 v95 = At<u64>((void*)v92, 0x0);
u64 v96 = At<u64>((void*)v95, 0x10);
u64 r13 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v96)(v92, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
if ((u32)r13 != 0xD77368BBu) {
goto tail18;
}
u64 v97 = At<u64>((void*)v92, 0x0);
u64 v98 = At<u64>((void*)v97, 0x10);
u64 r14 = ((u64 (*)(u64))v98)(v92);
if ((u32)r14 != 0xD77368BBu) {
goto tail18;
}
f32 v99 = At<f32>((void*)m165, 0x13C);
if (!(v99 > 0.0f)) {
goto tail18;
}
f32 v100 = At<f32>(G_71013BEC88, 0);
if (!(v99 < v100)) {
goto tail18;
}
u64 v101 = At<u64>((void*)v92, 0x20);
u64 v102 = At<u64>((void*)v101, 0xF0);
u64 v103 = (u64)(s32)At<u32>((void*)v101, 0xE8);
u64 m178;
u64 m183;
if ((u32)v103 == 0) {
m178 = v102;  // warm 1
goto tail29;  // warm 1
}
{
u64 t76 = (u64)(v103 << 2);
u64 l12 = v102;
u64 l13 = t76;
for (;;) {
u32 v104 = At<u32>((void*)l12, 0x0);
if (v104 == 0x97EE0FEAu) {
m178 = l12;  // warm 1
goto tail29;  // warm 1
} else {
u64 t77 = (u64)(l13 - 0x4ull);
if (l13 != 0x4ull) {
u64 nl12 = (u64)((u64)l12 + 0x4);
u64 nl13 = t77;
l12 = nl12;
l13 = nl13;
continue;
} else {
break;
}
}
}
m183 = (u64)(u64)G_71013CE3C0;
goto tail30;
}
tail29:;
{
u64 t78 = (u64)(v102 + (v103 << 2));
u64 m179;
if (m178 == t78) {
m179 = (u64)(u64)G_71013CE3C0;
} else {
u64 v105 = At<u64>((void*)v101, 0xB0);
u64 t79 = (u64)(m178 - v102);
u64 t80 = (u64)(v105 + t79);
m179 = t80;
}
m183 = m179;
}
tail30:;
u32 v106 = At<u32>((void*)m183, 0x0);
f32 m197;
f32 m199;
f32 m198;
if ((u32)(v106 + 0x1u) == 0) {
goto tail31;
}
{
u64 t81 = (u64)((u64)v106 & 0x1FFFFull);
u64 t83 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t81];
u64 v107 = At<u64>((void*)t83, 0x0);
if (v107 == 0) {
goto tail31;
}
u32 v108 = At<u32>((void*)v107, 0x18);
if (v108 != v106) {
goto tail31;
}
u32 v109 = (u32)At<u8>((void*)v107, 0x1C);
u32 t84 = (u32)(v109 & 0x6u);
if (t84 != 0x2u) {
goto tail31;
}
u64 v110 = At<u64>((void*)v107, 0x0);
u64 v111 = At<u64>((void*)v110, 0x10);
u64 r15 = ((u64 (*)(u64, f32, f32))v111)(v107, v99, v100);
if ((u32)r15 != 0x97EE0FEAu) {
goto tail31;
}
u64 v112 = At<u64>((void*)v107, 0x0);
u64 v113 = At<u64>((void*)v112, 0x10);
u64 r16 = ((u64 (*)(u64))v113)(v107);
f32 m187;
f32 m189;
f32 m188;
if ((u32)r16 != 0x97EE0FEAu) {
m187 = 0.0f;
m189 = 0.0f;
m188 = 0.0f;
} else {
f32 v114 = At<f32>((void*)v107, 0x6A0);
f32 v115 = At<f32>((void*)v107, 0x6A4);
f32 v116 = At<f32>((void*)v107, 0x6A8);
m187 = v115;
m189 = v114;
m188 = v116;
}
m197 = m187;
m199 = m189;
m198 = m188;
goto tail34;
}
tail31:;
{
m197 = 0.0f;
m199 = 0.0f;
m198 = 0.0f;
}
tail34:;
f32 t85 = m197 * m197;
f32 t86 = __builtin_elementwise_fma(m199, m199, t85);
f32 t87 = __builtin_elementwise_fma(m198, m198, t86);
f32 v117 = At<f32>(G_71013BECAC, 0);
if (!(t87 >= v117)) {
goto tail18;
}
goto tail35;
}
tail18:;
{
u32 v118 = (u32)At<u8>((void*)v19, 0x1B0);
f32 m236;
if (v118 == 0) {
m236 = 0.0f;
} else {
u64 v119 = self->mUnk30;
f32 v120 = At<f32>((void*)v119, 0x38);
f32 v121 = At<f32>((void*)v19, 0x150);
f32 t88 = v121 - v120;
f32 v122 = At<f32>((void*)v19, 0x1AC);
f32 r17 = Fn_EvaluateCurveRaw((u8*)v119 + 0x118, 0x0, v122, v121, JUNK_S(2));
u32 v123 = (u32)(s8)At<u8>((void*)v119, 0x142);
f32 m229;
if (v123 == 0x1u) {
f32 v124 = At<f32>((void*)v119, 0x138);
f32 t89 = v124 - r17;
f32 v125 = At<f32>((void*)v119, 0x13C);
f32 t90 = (t89 >= 0.0f) ? v124 : r17;
f32 t91 = t90 - v125;
f32 t92 = (t91 >= 0.0f) ? v125 : t90;
m229 = t92;
} else {
f32 m224;
if (v123 == 0x2u) {
f32 v126 = At<f32>((void*)v119, 0x13C);  // warm 1
f32 v127 = At<f32>((void*)v119, 0x138);  // warm 1
f32 t93 = v126 - v127;  // warm 1
f32 m220;  // warm 1
if (!(t93 > 0.0f)) {  // warm 1
m220 = v127;  // warm 1
} else {
f32 t94 = v126 + 1.1920928955078125e-07f;  // warm 1
f32 m216;  // warm 1
if (r17 > t94) {  // warm 1
f32 t95 = r17 - v126;  // warm 1
f32 t96 = t95 / t93;  // warm 1
u32 t97 = (u32)(t96 != t96 ? 0 : t96 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t96 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t96);  // warm 1
u32 t98 = (u32)(t97 + 0x1u);  // warm 1
f32 t99 = (f32)(s32)t98;  // warm 1
f32 t100 = __builtin_elementwise_fma(-(t93), t99, r17);  // warm 1
m216 = t100;  // warm 1
} else {
f32 t101 = v127 + -1.1920928955078125e-07f;  // warm 1
f32 m213;  // warm 1
if (!(r17 < t101)) {  // warm 1
m213 = r17;  // warm 1
} else {
f32 t102 = r17 - v127;  // warm 1
f32 t103 = t102 / t93;  // warm 1
u32 t104 = (u32)(t103 != t103 ? 0 : t103 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t103 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t103);  // warm 1
u32 t105 = (u32)(((s32)(t104 - 0x0u) < 0) ? -t104 : t104);  // warm 1
u32 t106 = (u32)(t105 + 0x1u);  // warm 1
f32 t107 = (f32)(s32)t106;  // warm 1
f32 t108 = __builtin_elementwise_fma(t93, t107, r17);  // warm 1
m213 = t108;  // warm 1
}
m216 = m213;  // warm 1
}
m220 = m216;  // warm 1
}
m224 = m220;  // warm 1
} else {
m224 = r17;
}
m229 = m224;
}
f32 t109 = t88 * m229;
m236 = t109;
}
u32 v128 = (u32)At<u8>((void*)v19, 0x2FC);
f32 m266;
if (v128 == 0) {
m266 = 0.0f;
} else {
u64 v129 = self->mUnk30;
f32 v130 = At<f32>((void*)v129, 0x78);
f32 v131 = At<f32>((void*)v19, 0x29C);
f32 t110 = v131 - v130;
f32 v132 = At<f32>((void*)v19, 0x2F8);
f32 r18 = Fn_EvaluateCurveRaw((u8*)v129 + 0x118, 0x0, v132, v131, JUNK_S(2));
u32 v133 = (u32)(s8)At<u8>((void*)v129, 0x142);
f32 m259;
if (v133 == 0x1u) {
f32 v134 = At<f32>((void*)v129, 0x138);
f32 t111 = v134 - r18;
f32 v135 = At<f32>((void*)v129, 0x13C);
f32 t112 = (t111 >= 0.0f) ? v134 : r18;
f32 t113 = t112 - v135;
f32 t114 = (t113 >= 0.0f) ? v135 : t112;
m259 = t114;
} else {
f32 m254;
if (v133 == 0x2u) {
f32 v136 = At<f32>((void*)v129, 0x13C);  // warm 1
f32 v137 = At<f32>((void*)v129, 0x138);  // warm 1
f32 t115 = v136 - v137;  // warm 1
f32 m250;  // warm 1
if (!(t115 > 0.0f)) {  // warm 1
m250 = v137;  // warm 1
} else {
f32 t116 = v136 + 1.1920928955078125e-07f;  // warm 1
f32 m246;  // warm 1
if (r18 > t116) {  // warm 1
f32 t117 = r18 - v136;  // warm 1
f32 t118 = t117 / t115;  // warm 1
u32 t119 = (u32)(t118 != t118 ? 0 : t118 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t118 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t118);  // warm 1
u32 t120 = (u32)(t119 + 0x1u);  // warm 1
f32 t121 = (f32)(s32)t120;  // warm 1
f32 t122 = __builtin_elementwise_fma(-(t115), t121, r18);  // warm 1
m246 = t122;  // warm 1
} else {
f32 t123 = v137 + -1.1920928955078125e-07f;  // warm 1
f32 m243;  // warm 1
if (!(r18 < t123)) {  // warm 1
m243 = r18;  // warm 1
} else {
f32 t124 = r18 - v137;  // warm 1
f32 t125 = t124 / t115;  // warm 1
u32 t126 = (u32)(t125 != t125 ? 0 : t125 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t125 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t125);  // warm 1
u32 t127 = (u32)(((s32)(t126 - 0x0u) < 0) ? -t126 : t126);  // warm 1
u32 t128 = (u32)(t127 + 0x1u);  // warm 1
f32 t129 = (f32)(s32)t128;  // warm 1
f32 t130 = __builtin_elementwise_fma(t115, t129, r18);  // warm 1
m243 = t130;  // warm 1
}
m246 = m243;  // warm 1
}
m250 = m246;  // warm 1
}
m254 = m250;  // warm 1
} else {
m254 = r18;
}
m259 = m254;
}
f32 t131 = t110 * m259;
m266 = t131;
}
f32 t132 = m266 - m236;
u64 v138 = self->mUnk30;
f32 r19 = Fn_EvaluateCurveRaw((u8*)v138 + 0x88, 0x0, t132, JUNK_S(1), JUNK_S(2));
u32 v139 = (u32)(s8)At<u8>((void*)v138, 0xB2);
f32 m293;
if (v139 == 0x1u) {
f32 v140 = At<f32>((void*)v138, 0xA8);
f32 v141 = At<f32>((void*)v138, 0xAC);
f32 t133 = v140 - r19;
f32 t134 = (t133 >= 0.0f) ? v140 : r19;
f32 t135 = t134 - v141;
f32 t136 = (t135 >= 0.0f) ? v141 : t134;
m293 = t136;
} else {
f32 m287;
if (v139 == 0x2u) {
f32 v142 = At<f32>((void*)v138, 0xA8);  // warm 1
f32 v143 = At<f32>((void*)v138, 0xAC);  // warm 1
f32 t137 = v143 - v142;  // warm 1
f32 m281;  // warm 1
if (!(t137 > 0.0f)) {  // warm 1
m281 = v142;  // warm 1
} else {
f32 t138 = v143 + 1.1920928955078125e-07f;  // warm 1
f32 m277;  // warm 1
if (r19 > t138) {  // warm 1
f32 t139 = r19 - v143;  // warm 1
f32 t140 = t139 / t137;  // warm 1
u32 t141 = (u32)(t140 != t140 ? 0 : t140 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t140 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t140);  // warm 1
u32 t142 = (u32)(t141 + 0x1u);  // warm 1
f32 t143 = (f32)(s32)t142;  // warm 1
f32 t144 = __builtin_elementwise_fma(-(t137), t143, r19);  // warm 1
m277 = t144;  // warm 1
} else {
f32 t145 = v142 + -1.1920928955078125e-07f;  // warm 1
f32 m274;  // warm 1
if (!(r19 < t145)) {  // warm 1
m274 = r19;  // warm 1
} else {
f32 t146 = r19 - v142;  // warm 1
f32 t147 = t146 / t137;  // warm 1
u32 t148 = (u32)(t147 != t147 ? 0 : t147 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t147 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t147);  // warm 1
u32 t149 = (u32)(((s32)(t148 - 0x0u) < 0) ? -t148 : t148);  // warm 1
u32 t150 = (u32)(t149 + 0x1u);  // warm 1
f32 t151 = (f32)(s32)t150;  // warm 1
f32 t152 = __builtin_elementwise_fma(t137, t151, r19);  // warm 1
m274 = t152;  // warm 1
}
m277 = m274;  // warm 1
}
m281 = m277;  // warm 1
}
m287 = m281;  // warm 1
} else {
m287 = r19;
}
m293 = m287;
}
u64 v144 = self->mUnk30;
f32 r20 = Fn_EvaluateCurveRaw((u8*)v144 + 0xB8, 0x0, t132, JUNK_S(1), JUNK_S(2));
u32 v145 = (u32)(s8)At<u8>((void*)v144, 0xE2);
f32 m317;
if (v145 == 0x1u) {
f32 v146 = At<f32>((void*)v144, 0xD8);
f32 v147 = At<f32>((void*)v144, 0xDC);
f32 t153 = v146 - r20;
f32 t154 = (t153 >= 0.0f) ? v146 : r20;
f32 t155 = t154 - v147;
f32 t156 = (t155 >= 0.0f) ? v147 : t154;
m317 = t156;
} else {
f32 m311;
if (v145 == 0x2u) {
f32 v148 = At<f32>((void*)v144, 0xD8);  // warm 1
f32 v149 = At<f32>((void*)v144, 0xDC);  // warm 1
f32 t157 = v149 - v148;  // warm 1
f32 m305;  // warm 1
if (!(t157 > 0.0f)) {  // warm 1
m305 = v148;  // warm 1
} else {
f32 t158 = v149 + 1.1920928955078125e-07f;  // warm 1
f32 m301;  // warm 1
if (r20 > t158) {  // warm 1
f32 t159 = r20 - v149;  // warm 1
f32 t160 = t159 / t157;  // warm 1
u32 t161 = (u32)(t160 != t160 ? 0 : t160 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t160 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t160);  // warm 1
u32 t162 = (u32)(t161 + 0x1u);  // warm 1
f32 t163 = (f32)(s32)t162;  // warm 1
f32 t164 = __builtin_elementwise_fma(-(t157), t163, r20);  // warm 1
m301 = t164;  // warm 1
} else {
f32 t165 = v148 + -1.1920928955078125e-07f;  // warm 1
f32 m298;  // warm 1
if (!(r20 < t165)) {  // warm 1
m298 = r20;  // warm 1
} else {
f32 t166 = r20 - v148;  // warm 1
f32 t167 = t166 / t157;  // warm 1
u32 t168 = (u32)(t167 != t167 ? 0 : t167 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t167 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t167);  // warm 1
u32 t169 = (u32)(((s32)(t168 - 0x0u) < 0) ? -t168 : t168);  // warm 1
u32 t170 = (u32)(t169 + 0x1u);  // warm 1
f32 t171 = (f32)(s32)t170;  // warm 1
f32 t172 = __builtin_elementwise_fma(t157, t171, r20);  // warm 1
m298 = t172;  // warm 1
}
m301 = m298;  // warm 1
}
m305 = m301;  // warm 1
}
m311 = m305;  // warm 1
} else {
m311 = r20;
}
m317 = m311;
}
u64 v150 = self->mUnk30;
f32 r21 = Fn_EvaluateCurveRaw((u8*)v150 + 0xE8, 0x0, m132, JUNK_S(1), JUNK_S(2));
u32 v151 = (u32)(s8)At<u8>((void*)v150, 0x112);
f32 m337;
if (v151 == 0x1u) {
f32 v152 = At<f32>((void*)v150, 0x108);
f32 t173 = v152 - r21;
f32 v153 = At<f32>((void*)v150, 0x10C);
f32 t174 = (t173 >= 0.0f) ? v152 : r21;
f32 t175 = t174 - v153;
f32 t176 = (t175 >= 0.0f) ? v153 : t174;
m337 = t176;
} else {
f32 m332;
if (v151 == 0x2u) {
f32 v154 = At<f32>((void*)v150, 0x10C);  // warm 1
f32 v155 = At<f32>((void*)v150, 0x108);  // warm 1
f32 t177 = v154 - v155;  // warm 1
f32 m328;  // warm 1
if (!(t177 > 0.0f)) {  // warm 1
m328 = v155;  // warm 1
} else {
f32 t178 = v154 + 1.1920928955078125e-07f;  // warm 1
f32 m324;  // warm 1
if (r21 > t178) {  // warm 1
f32 t179 = r21 - v154;  // warm 1
f32 t180 = t179 / t177;  // warm 1
u32 t181 = (u32)(t180 != t180 ? 0 : t180 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t180 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t180);  // warm 1
u32 t182 = (u32)(t181 + 0x1u);  // warm 1
f32 t183 = (f32)(s32)t182;  // warm 1
f32 t184 = __builtin_elementwise_fma(-(t177), t183, r21);  // warm 1
m324 = t184;  // warm 1
} else {
f32 t185 = v155 + -1.1920928955078125e-07f;  // warm 1
f32 m321;  // warm 1
if (!(r21 < t185)) {  // warm 1
m321 = r21;  // warm 1
} else {
f32 t186 = r21 - v155;  // warm 1
f32 t187 = t186 / t177;  // warm 1
u32 t188 = (u32)(t187 != t187 ? 0 : t187 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t187 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t187);  // warm 1
u32 t189 = (u32)(((s32)(t188 - 0x0u) < 0) ? -t188 : t188);  // warm 1
u32 t190 = (u32)(t189 + 0x1u);  // warm 1
f32 t191 = (f32)(s32)t190;  // warm 1
f32 t192 = __builtin_elementwise_fma(t177, t191, r21);  // warm 1
m321 = t192;  // warm 1
}
m324 = m321;  // warm 1
}
m328 = m324;  // warm 1
}
m332 = m328;  // warm 1
} else {
m332 = r21;
}
m337 = m332;
}
f32 t193 = m317 - m293;
f32 v156 = At<f32>(G_71013BEEAC, 0);
f32 t194 = __builtin_elementwise_fma(t193, m337, m293);
f32 t195 = __builtin_fabsf(t194);
if (!(t195 < v156)) {
f32 v157 = At<f32>((void*)r3, 0x48);
f32 v158 = At<f32>((void*)r3, 0x4C);
f32 v159 = At<f32>(G_71013BEF24, 0);
f32 t196 = t194 * v159;
f32 v160 = At<f32>((void*)r3, 0x40);
f32 v161 = At<f32>((void*)r3, 0x44);
f32 t197 = t196 * 0.0f;
f32 t198 = t196 * v158;
f32 t199 = t197 * v157;
f32 t200 = __builtin_elementwise_fma(v161, t196, t199);
f32 t201 = __builtin_elementwise_fma(v160, t196, t199);
f32 t202 = __builtin_elementwise_fma(v160, t197, t198);
f32 t203 = t197 * v161;
f32 t204 = __builtin_elementwise_fma(v160, t197, t203);
f32 t205 = __builtin_elementwise_fma(v158, t197, t200);
f32 t206 = __builtin_elementwise_fma(-(t197), v158, t201);
f32 t207 = __builtin_elementwise_fma(-(t197), v161, t202);
f32 t208 = __builtin_elementwise_fma(-(t196), v157, t204);
f32 t209 = v161 * t205;
f32 t210 = __builtin_elementwise_fma(t206, v160, t209);
f32 t211 = v157 * t205;
f32 t212 = __builtin_elementwise_fma(t207, v160, t211);
f32 t213 = v158 * t205;
f32 t214 = __builtin_elementwise_fma(-(t207), v158, t210);
f32 t215 = __builtin_elementwise_fma(-(t208), v161, t212);
f32 t216 = __builtin_elementwise_fma(v157, t208, t214);
f32 t217 = __builtin_elementwise_fma(t208, v160, t213);
f32 t218 = __builtin_elementwise_fma(v158, t206, t215);
f32 v162 = At<f32>((void*)r3, 0x24);
f32 t219 = __builtin_elementwise_fma(-(t206), v157, t217);
f32 t220 = __builtin_elementwise_fma(v161, t207, t219);
f32 t221 = v162 * t216;
f32 t222 = v162 * t218;
f32 t223 = __builtin_fabsf(t221);
f32 t224 = v162 * t220;
f32 v163 = At<f32>(G_71013BEF94, 0);
if (!(t223 < v163)) {
goto tail36;
}
{
f32 t225 = __builtin_fabsf(t222);
if (!(t225 < v163)) {
goto tail36;
}
f32 t226 = __builtin_fabsf(t224);
if (!(t226 < v163)) {
goto tail36;
}
goto tail38;
}
tail36:;
{
f32 v164 = At<f32>((void*)r3, 0xC0);
f32 v165 = At<f32>((void*)r3, 0xC4);
f32 t227 = t222 + v165;
f32 v166 = At<f32>((void*)r3, 0xC8);
u64 v167 = At<u64>((void*)r3, 0x18);
u64 t228 = (u64)(v167 | 0x800ull);
f32 t229 = t221 + v164;
f32 t230 = t224 + v166;
At<u64>((void*)r3, 0x18) = t228;
At<f32>((void*)r3, 0xC0) = t229;
At<f32>((void*)r3, 0xC4) = t227;
At<f32>((void*)r3, 0xC8) = t230;
}
tail38:;
}
}
tail35:;
bool r22 = Fn_7100253634(v19, a1);
u32 v168 = (u32)At<u8>((void*)v19, 0x1B0);
u32 m367;
u32 m366;
u64 m545;
if (!r22) {
u32 v169 = (u32)At<u8>((void*)v19, 0x2FC);
m367 = v168;
m366 = v169;
goto tail39;
}
{
u64 v170 = At<u64>(frame, 0x10);
if (!(v168 == 0)) {
u32 v171 = (u32)At<u8>((void*)v19, 0x2FC);
if (!(v171 == 0)) {
m367 = 0x1;
m366 = 0x1;
goto tail39;
}
}
m545 = v170;
goto tail40;
}
tail39:;
{
u64 v172 = self->mUnk30;
f32 v173 = At<f32>((void*)v19, 0x150);
f32 v174 = At<f32>((void*)v19, 0x29C);
f32 m392;
if (m367 == 0) {
m392 = 0.0f;
} else {
f32 r23 = Fn_EvaluateCurveRaw((u8*)v172 + 0x148, 0x0, v173, JUNK_S(1), JUNK_S(2));
u32 v175 = (u32)(s8)At<u8>((void*)v172, 0x172);
f32 m388;
if (v175 == 0x1u) {
f32 v176 = At<f32>((void*)v172, 0x168);
f32 t231 = v176 - r23;
f32 v177 = At<f32>((void*)v172, 0x16C);
f32 t232 = (t231 >= 0.0f) ? v176 : r23;
f32 t233 = t232 - v177;
f32 t234 = (t233 >= 0.0f) ? v177 : t232;
m388 = t234;
} else {
f32 m382;
if (v175 == 0x2u) {
f32 v178 = At<f32>((void*)v172, 0x16C);  // warm 1
f32 v179 = At<f32>((void*)v172, 0x168);  // warm 1
f32 t235 = v178 - v179;  // warm 1
f32 m376;  // warm 1
if (!(t235 > 0.0f)) {  // warm 1
m376 = v179;  // warm 1
} else {
f32 t236 = v178 + 1.1920928955078125e-07f;  // warm 1
f32 m372;  // warm 1
if (r23 > t236) {  // warm 1
f32 t237 = r23 - v178;  // warm 1
f32 t238 = t237 / t235;  // warm 1
u32 t239 = (u32)(t238 != t238 ? 0 : t238 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t238 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t238);  // warm 1
u32 t240 = (u32)(t239 + 0x1u);  // warm 1
f32 t241 = (f32)(s32)t240;  // warm 1
f32 t242 = __builtin_elementwise_fma(-(t235), t241, r23);  // warm 1
m372 = t242;  // warm 1
} else {
f32 t243 = v179 + -1.1920928955078125e-07f;  // warm 1
f32 m369;  // warm 1
if (!(r23 < t243)) {  // warm 1
m369 = r23;  // warm 1
} else {
f32 t244 = r23 - v179;  // warm 1
f32 t245 = t244 / t235;  // warm 1
u32 t246 = (u32)(t245 != t245 ? 0 : t245 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t245 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t245);  // warm 1
u32 t247 = (u32)(((s32)(t246 - 0x0u) < 0) ? -t246 : t246);  // warm 1
u32 t248 = (u32)(t247 + 0x1u);  // warm 1
f32 t249 = (f32)(s32)t248;  // warm 1
f32 t250 = __builtin_elementwise_fma(t235, t249, r23);  // warm 1
m369 = t250;  // warm 1
}
m372 = m369;  // warm 1
}
m376 = m372;  // warm 1
}
m382 = m376;  // warm 1
} else {
m382 = r23;
}
m388 = m382;
}
m392 = m388;
}
f32 m419;
if (m366 == 0) {
m419 = 0.0f;
} else {
f32 r24 = Fn_EvaluateCurveRaw((u8*)v172 + 0x148, 0x0, v174, JUNK_S(1), JUNK_S(2));
u32 v180 = (u32)(s8)At<u8>((void*)v172, 0x172);
f32 m415;
if (v180 == 0x1u) {
f32 v181 = At<f32>((void*)v172, 0x168);
f32 t251 = v181 - r24;
f32 v182 = At<f32>((void*)v172, 0x16C);
f32 t252 = (t251 >= 0.0f) ? v181 : r24;
f32 t253 = t252 - v182;
f32 t254 = (t253 >= 0.0f) ? v182 : t252;
m415 = t254;
} else {
f32 m409;
if (v180 == 0x2u) {
f32 v183 = At<f32>((void*)v172, 0x16C);  // warm 1
f32 v184 = At<f32>((void*)v172, 0x168);  // warm 1
f32 t255 = v183 - v184;  // warm 1
f32 m403;  // warm 1
if (!(t255 > 0.0f)) {  // warm 1
m403 = v184;  // warm 1
} else {
f32 t256 = v183 + 1.1920928955078125e-07f;  // warm 1
f32 m399;  // warm 1
if (r24 > t256) {  // warm 1
f32 t257 = r24 - v183;  // warm 1
f32 t258 = t257 / t255;  // warm 1
u32 t259 = (u32)(t258 != t258 ? 0 : t258 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t258 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t258);  // warm 1
u32 t260 = (u32)(t259 + 0x1u);  // warm 1
f32 t261 = (f32)(s32)t260;  // warm 1
f32 t262 = __builtin_elementwise_fma(-(t255), t261, r24);  // warm 1
m399 = t262;  // warm 1
} else {
f32 t263 = v184 + -1.1920928955078125e-07f;  // warm 1
f32 m396;  // warm 1
if (!(r24 < t263)) {  // warm 1
m396 = r24;  // warm 1
} else {
f32 t264 = r24 - v184;  // warm 1
f32 t265 = t264 / t255;  // warm 1
u32 t266 = (u32)(t265 != t265 ? 0 : t265 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t265 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t265);  // warm 1
u32 t267 = (u32)(((s32)(t266 - 0x0u) < 0) ? -t266 : t266);  // warm 1
u32 t268 = (u32)(t267 + 0x1u);  // warm 1
f32 t269 = (f32)(s32)t268;  // warm 1
f32 t270 = __builtin_elementwise_fma(t255, t269, r24);  // warm 1
m396 = t270;  // warm 1
}
m399 = m396;  // warm 1
}
m403 = m399;  // warm 1
}
m409 = m403;  // warm 1
} else {
m409 = r24;
}
m415 = m409;
}
m419 = m415;
}
f32 m446;
if (m367 == 0) {
m446 = 0.0f;
} else {
f32 r25 = Fn_EvaluateCurveRaw((u8*)v172 + 0x178, 0x0, v173, JUNK_S(1), JUNK_S(2));
u32 v185 = (u32)(s8)At<u8>((void*)v172, 0x1A2);
f32 m442;
if (v185 == 0x1u) {
f32 v186 = At<f32>((void*)v172, 0x198);
f32 t271 = v186 - r25;
f32 v187 = At<f32>((void*)v172, 0x19C);
f32 t272 = (t271 >= 0.0f) ? v186 : r25;
f32 t273 = t272 - v187;
f32 t274 = (t273 >= 0.0f) ? v187 : t272;
m442 = t274;
} else {
f32 m436;
if (v185 == 0x2u) {
f32 v188 = At<f32>((void*)v172, 0x19C);  // warm 1
f32 v189 = At<f32>((void*)v172, 0x198);  // warm 1
f32 t275 = v188 - v189;  // warm 1
f32 m430;  // warm 1
if (!(t275 > 0.0f)) {  // warm 1
m430 = v189;  // warm 1
} else {
f32 t276 = v188 + 1.1920928955078125e-07f;  // warm 1
f32 m426;  // warm 1
if (r25 > t276) {  // warm 1
f32 t277 = r25 - v188;  // warm 1
f32 t278 = t277 / t275;  // warm 1
u32 t279 = (u32)(t278 != t278 ? 0 : t278 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t278 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t278);  // warm 1
u32 t280 = (u32)(t279 + 0x1u);  // warm 1
f32 t281 = (f32)(s32)t280;  // warm 1
f32 t282 = __builtin_elementwise_fma(-(t275), t281, r25);  // warm 1
m426 = t282;  // warm 1
} else {
f32 t283 = v189 + -1.1920928955078125e-07f;  // warm 1
f32 m423;  // warm 1
if (!(r25 < t283)) {  // warm 1
m423 = r25;  // warm 1
} else {
f32 t284 = r25 - v189;  // warm 1
f32 t285 = t284 / t275;  // warm 1
u32 t286 = (u32)(t285 != t285 ? 0 : t285 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t285 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t285);  // warm 1
u32 t287 = (u32)(((s32)(t286 - 0x0u) < 0) ? -t286 : t286);  // warm 1
u32 t288 = (u32)(t287 + 0x1u);  // warm 1
f32 t289 = (f32)(s32)t288;  // warm 1
f32 t290 = __builtin_elementwise_fma(t275, t289, r25);  // warm 1
m423 = t290;  // warm 1
}
m426 = m423;  // warm 1
}
m430 = m426;  // warm 1
}
m436 = m430;  // warm 1
} else {
m436 = r25;
}
m442 = m436;
}
m446 = m442;
}
f32 m473;
if (m366 == 0) {
m473 = 0.0f;
} else {
f32 r26 = Fn_EvaluateCurveRaw((u8*)v172 + 0x178, 0x0, v174, JUNK_S(1), JUNK_S(2));
u32 v190 = (u32)(s8)At<u8>((void*)v172, 0x1A2);
f32 m469;
if (v190 == 0x1u) {
f32 v191 = At<f32>((void*)v172, 0x198);
f32 t291 = v191 - r26;
f32 v192 = At<f32>((void*)v172, 0x19C);
f32 t292 = (t291 >= 0.0f) ? v191 : r26;
f32 t293 = t292 - v192;
f32 t294 = (t293 >= 0.0f) ? v192 : t292;
m469 = t294;
} else {
f32 m463;
if (v190 == 0x2u) {
f32 v193 = At<f32>((void*)v172, 0x19C);  // warm 1
f32 v194 = At<f32>((void*)v172, 0x198);  // warm 1
f32 t295 = v193 - v194;  // warm 1
f32 m457;  // warm 1
if (!(t295 > 0.0f)) {  // warm 1
m457 = v194;  // warm 1
} else {
f32 t296 = v193 + 1.1920928955078125e-07f;  // warm 1
f32 m453;  // warm 1
if (r26 > t296) {  // warm 1
f32 t297 = r26 - v193;  // warm 1
f32 t298 = t297 / t295;  // warm 1
u32 t299 = (u32)(t298 != t298 ? 0 : t298 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t298 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t298);  // warm 1
u32 t300 = (u32)(t299 + 0x1u);  // warm 1
f32 t301 = (f32)(s32)t300;  // warm 1
f32 t302 = __builtin_elementwise_fma(-(t295), t301, r26);  // warm 1
m453 = t302;  // warm 1
} else {
f32 t303 = v194 + -1.1920928955078125e-07f;  // warm 1
f32 m450;  // warm 1
if (!(r26 < t303)) {  // warm 1
m450 = r26;  // warm 1
} else {
f32 t304 = r26 - v194;  // warm 1
f32 t305 = t304 / t295;  // warm 1
u32 t306 = (u32)(t305 != t305 ? 0 : t305 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t305 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t305);  // warm 1
u32 t307 = (u32)(((s32)(t306 - 0x0u) < 0) ? -t306 : t306);  // warm 1
u32 t308 = (u32)(t307 + 0x1u);  // warm 1
f32 t309 = (f32)(s32)t308;  // warm 1
f32 t310 = __builtin_elementwise_fma(t295, t309, r26);  // warm 1
m450 = t310;  // warm 1
}
m453 = m450;  // warm 1
}
m457 = m453;  // warm 1
}
m463 = m457;  // warm 1
} else {
m463 = r26;
}
m469 = m463;
}
m473 = m469;
}
u64 v195 = self->mUnk30;
f32 r27 = Fn_EvaluateCurveRaw((u8*)v195 + 0x1A8, 0x0, m132, JUNK_S(1), JUNK_S(2));
u32 v196 = (u32)(s8)At<u8>((void*)v195, 0x1D2);
f32 m501;
u64 m502;
if (v196 == 0x1u) {
f32 v197 = At<f32>((void*)v195, 0x1C8);
f32 t311 = v197 - r27;
f32 v198 = At<f32>((void*)v195, 0x1CC);
u64 v199 = At<u64>(frame, 0x10);
f32 t312 = (t311 >= 0.0f) ? v197 : r27;
f32 t313 = t312 - v198;
f32 t314 = (t313 >= 0.0f) ? v198 : t312;
m501 = t314;
m502 = v199;
} else {
u64 v200 = At<u64>(frame, 0x10);
f32 m494;
u64 m495;
if (v196 == 0x2u) {
f32 v201 = At<f32>((void*)v195, 0x1CC);  // warm 1
f32 v202 = At<f32>((void*)v195, 0x1C8);  // warm 1
f32 t315 = v201 - v202;  // warm 1
f32 m487;  // warm 1
u64 m488;  // warm 1
if (!(t315 > 0.0f)) {  // warm 1
u64 v203 = At<u64>(frame, 0x10);  // warm 1
m487 = v202;  // warm 1
m488 = v203;  // warm 1
} else {
f32 t316 = v201 + 1.1920928955078125e-07f;  // warm 1
f32 m481;  // warm 1
u64 m482;  // warm 1
if (r27 > t316) {  // warm 1
f32 t317 = r27 - v201;  // warm 1
u64 v204 = At<u64>(frame, 0x10);  // warm 1
f32 t318 = t317 / t315;  // warm 1
u32 t319 = (u32)(t318 != t318 ? 0 : t318 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t318 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t318);  // warm 1
u32 t320 = (u32)(t319 + 0x1u);  // warm 1
f32 t321 = (f32)(s32)t320;  // warm 1
f32 t322 = __builtin_elementwise_fma(-(t315), t321, r27);  // warm 1
m481 = t322;  // warm 1
m482 = v204;  // warm 1
} else {
u64 v205 = At<u64>(frame, 0x10);  // warm 1
f32 t323 = v202 + -1.1920928955078125e-07f;  // warm 1
f32 m477;  // warm 1
if (!(r27 < t323)) {  // warm 1
m477 = r27;  // warm 1
} else {
f32 t324 = r27 - v202;  // warm 1
f32 t325 = t324 / t315;  // warm 1
u32 t326 = (u32)(t325 != t325 ? 0 : t325 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t325 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t325);  // warm 1
u32 t327 = (u32)(((s32)(t326 - 0x0u) < 0) ? -t326 : t326);  // warm 1
u32 t328 = (u32)(t327 + 0x1u);  // warm 1
f32 t329 = (f32)(s32)t328;  // warm 1
f32 t330 = __builtin_elementwise_fma(t315, t329, r27);  // warm 1
m477 = t330;  // warm 1
}
m481 = m477;  // warm 1
m482 = v205;  // warm 1
}
m487 = m481;  // warm 1
m488 = m482;  // warm 1
}
m494 = m487;  // warm 1
m495 = m488;  // warm 1
} else {
m494 = r27;
m495 = v200;
}
m501 = m494;
m502 = m495;
}
u64 v206 = self->mUnk20;
u64 v207 = At<u64>((void*)v206, 0xF0);
u64 v208 = (u64)(s32)At<u32>((void*)v206, 0xE8);
u64 m506;
u64 m511;
if ((u32)v208 == 0) {
m506 = v207;
goto tail41;
}
{
u64 t331 = (u64)(v208 << 2);
u64 l14 = v207;
u64 l15 = t331;
for (;;) {
u32 v209 = At<u32>((void*)l14, 0x0);
if (v209 == 0xA6893ABu) {
m506 = l14;
goto tail41;
} else {
u64 t332 = (u64)(l15 - 0x4ull);
if (l15 != 0x4ull) {
u64 nl14 = (u64)((u64)l14 + 0x4);
u64 nl15 = t332;
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
}
m511 = (u64)(u64)G_71013CE3C0;
goto tail42;
}
tail41:;
{
u64 t333 = (u64)(v207 + (v208 << 2));
u64 m507;
if (m506 == t333) {
m507 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v210 = At<u64>((void*)v206, 0xB0);
u64 t334 = (u64)(m506 - v207);
u64 t335 = (u64)(v210 + t334);
m507 = t335;
}
m511 = m507;
}
tail42:;
u32 v211 = At<u32>((void*)m511, 0x0);
f32 m525;
f32 m527;
f32 m528;
if ((u32)(v211 + 0x1u) == 0) {
goto tail43;  // warm 1
}
{
u64 t336 = (u64)((u64)v211 & 0x1FFFFull);
u64 t338 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t336];
u64 v212 = At<u64>((void*)t338, 0x0);
if (v212 == 0) {
goto tail43;  // warm 1
}
u32 v213 = At<u32>((void*)v212, 0x18);
if (v213 != v211) {
goto tail43;  // warm 1
}
u32 v214 = (u32)At<u8>((void*)v212, 0x1C);
u32 t339 = (u32)(v214 & 0x6u);
if (t339 != 0x2u) {
goto tail43;  // warm 1
}
u64 v215 = At<u64>((void*)v212, 0x0);
u64 v216 = At<u64>((void*)v215, 0x10);
u64 r28 = ((u64 (*)(u64, f32, f32, f32, f32))v216)(v212, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if ((u32)r28 != 0xA6893ABu) {
goto tail43;  // warm 1
}
u64 v217 = At<u64>((void*)v212, 0x0);
u64 v218 = At<u64>((void*)v217, 0x10);
u64 r29 = ((u64 (*)(u64))v218)(v212);
if ((u32)r29 != 0xA6893ABu) {
goto tail43;  // warm 1
}
u32 v219 = (u32)At<u8>((void*)v212, 0xCC);
f32 m515;
f32 m516;
f32 m517;
if (v219 == 0) {
m515 = 0.0f;
m516 = 1.0f;
m517 = 0.0f;
} else {
f32 v220 = At<f32>((void*)v212, 0xBC);
f32 v221 = At<f32>((void*)v212, 0xC0);
f32 v222 = At<f32>((void*)v212, 0xC4);
m515 = v220;
m516 = v221;
m517 = v222;
}
m525 = m515;
m527 = m516;
m528 = m517;
goto tail45;
}
tail43:;
{
m525 = 0.0f;
m527 = 1.0f;
m528 = 0.0f;
}
tail45:;
f32 t340 = m446 + m473;
f32 t341 = m392 + m419;
f32 t342 = t340 * 0.5f;
f32 t343 = t341 * 0.5f;
f32 t344 = t342 - t343;
f32 t345 = __builtin_elementwise_fma(t344, m501, t343);
f32 v223 = At<f32>((void*)r3, 0x24);
f32 t346 = t345 * v223;
f32 t347 = m525 * t346;
f32 t348 = m527 * t346;
f32 t349 = m528 * t346;
f32 t350 = __builtin_fabsf(t347);
f32 t351 = __builtin_fabsf(t348);
f32 t352 = __builtin_fabsf(t349);
if (!(((t350 < 1.1920928955078125e-07f) ? t351 < 1.1920928955078125e-07f : 0) ? t352 < 1.1920928955078125e-07f : 0)) {
f32 v224 = At<f32>((void*)r3, 0xB4);
f32 v225 = At<f32>((void*)r3, 0xB8);
f32 t353 = t348 + v225;
f32 v226 = At<f32>((void*)r3, 0xBC);
u64 v227 = At<u64>((void*)r3, 0x18);
u64 t354 = (u64)(v227 | 0x400ull);
f32 t355 = t347 + v224;
f32 t356 = t349 + v226;
At<u64>((void*)r3, 0x18) = t354;
At<f32>((void*)r3, 0xB8) = t353;
At<f32>((void*)r3, 0xB4) = t355;
At<f32>((void*)r3, 0xBC) = t356;
}
m545 = m502;
}
tail40:;
m552 = m545;
}
m559 = m552;
}
m566 = m559;
}
m572 = m566;
}
m578 = m572;
}
m584 = m578;
}
m590 = m584;
}
m596 = m590;
}
m601 = m596;
}
m606 = m601;
}
u64 v228 = self->mUnk20;
u64 v229 = At<u64>((void*)v228, 0xF0);
u64 v230 = (u64)(s32)At<u32>((void*)v228, 0xE8);
u64 m610;
u64 m615;
if ((u32)v230 == 0) {
m610 = v229;
goto tail46;
}
{
u64 t357 = (u64)(v230 << 2);
u64 l16 = v229;
u64 l17 = t357;
for (;;) {
u32 v231 = At<u32>((void*)l16, 0x0);
if (v231 == 0xAC126D56u) {
m610 = l16;
goto tail46;
} else {
u64 t358 = (u64)(l17 - 0x4ull);
if (l17 != 0x4ull) {
u64 nl16 = (u64)((u64)l16 + 0x4);
u64 nl17 = t358;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
m615 = (u64)(u64)G_71013CE3C0;
goto tail47;
}
tail46:;
{
u64 t359 = (u64)(v229 + (v230 << 2));
u64 m611;
if (m610 == t359) {
m611 = (u64)(u64)G_71013CE3C0;  // warm 1
} else {
u64 v232 = At<u64>((void*)v228, 0xB0);
u64 t360 = (u64)(m610 - v229);
u64 t361 = (u64)(v232 + t360);
m611 = t361;
}
m615 = m611;
}
tail47:;
u32 v233 = At<u32>((void*)m615, 0x0);
u64 v234 = At<u64>(frame, 0x18);
void* m624;
u64 m623;
if ((u32)(v233 + 0x1u) == 0) {
goto tail48;
}
{
u64 t362 = (u64)((u64)v233 & 0x1FFFFull);
u64 t364 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t362];
u64 v235 = At<u64>((void*)t364, 0x0);
if (v235 == 0) {
goto tail48;
}
u32 v236 = At<u32>((void*)v235, 0x18);
if (v236 != v233) {
goto tail48;
}
u32 v237 = (u32)At<u8>((void*)v235, 0x1C);
u32 t365 = (u32)(v237 & 0x6u);
if (t365 != 0x2u) {
goto tail48;
}
u64 v238 = At<u64>((void*)v235, 0x0);
u64 v239 = At<u64>((void*)v238, 0x10);
u64 r30 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v239)(v235, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
if ((u32)r30 != 0xAC126D56u) {
goto tail48;
}
u64 v240 = At<u64>((void*)v235, 0x0);
u64 v241 = At<u64>((void*)v240, 0x10);
u64 r31 = ((u64 (*)(u64))v241)(v235);
if ((u32)r31 != 0xAC126D56u) {
goto tail48;
}
u64 r32 = Fn_LargeChannelUser_FindLinkedChannel(v235, a1);
if (!(r32 != 0)) {
goto tail48;
}
u64 v242 = self->mUnk30;
m624 = (u8*)r32 + 0x2E0;
m623 = v242;
goto tail50;
}
tail48:;
{
u64 v243 = self->mUnk30;
m624 = (u8*)v243 + 0x238;
m623 = v243;
}
tail50:;
f32 v244 = At<f32>((void*)m624, 0x0);
f32 v245 = At<f32>((void*)m623, 0x38);
u64 v246 = self->mUnk78;
f32 t366 = v245 - v244;
f32 t367 = (t366 >= 0.0f) ? v245 : v244;
Fn_Init121CE2C(self, a1, v234, (u8*)v7 + 0x68, v246, t367, f0);
u64 v247 = self->mUnk30;
u64 v248 = self->mUnk88;
f32 v249 = At<f32>((void*)v247, 0x78);
f32 t368 = v249 - v244;
f32 t369 = (t368 >= 0.0f) ? v249 : v244;
return Fn_Init121CE2C(self, a1, m606, (u8*)v7 + 0x1B4, v248, t369, f0);
}
}
}
}
}
}
tail0:;
{
return m629;
}
}
