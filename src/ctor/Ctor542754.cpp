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

struct Floats2f {
f32 f0, f1;
};

struct Floats3f {
f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_71001A15E4(u64, void*, u64, u64, u64, u64, u64, u64, f32, u64, u64, u64) __asm__("Fn_71001A15E4") NOCAPTURE;
void Fn_710024B83C(u64, u64, void*, u64, u64) __asm__("Fn_710024B83C") NOCAPTURE;
u64 Fn_7100543B08(u64) __asm__("Fn_7100543B08");
u64 Fn_7100543B70(void*, u64) __asm__("Fn_7100543B70");
u64 Fn_7100543CB0(u64, u64, void*) __asm__("Fn_7100543CB0");
u64 Fn_7100B663C0(u64, u64, u64, void*) __asm__("Fn_7100B663C0") NOCAPTURE;
u64 Fn_FindEntity713DF4(u64, u64) __asm__("_Z16FindEntity713DF4RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedPart2DBCD0(u64, u64) __asm__("_Z20FindLinkedPart2DBCD0P11ObjectTablePK8ParamSet");
u64 Fn_HandleOwner172AB0_Resolve(u64, u64) __asm__("_ZN17HandleOwner172AB07ResolveEP11EntityWorld");
u64 Fn_Init543C40(u64, void*) __asm__("_Z10Init543C40P9Obj543C40Phffff") NOCAPTURE;
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64, u64, u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
u64 Fn_LocalPoint2BFAFC_Update(u64, void*) __asm__("_ZN16LocalPoint2BFAFC6UpdateEPKf") NOCAPTURE;
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj542754 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
u32 mUnk18;  // 0x18
};

u64 Get542754(Obj542754* self, u8* a1);

// 0x7100542754
u64 Get542754(Obj542754* self, u8* a1) {
alignas(16) u8 loc0[0xAC];
alignas(4) u8 locAC[0x14];
u32 v0 = self->mUnk18;
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
u64 v1 = At<u64>((void*)t2, 0x0);
u64 v2 = At<u64>((void*)v1, 0x0);
u64 v3 = At<u64>((void*)v2, 0x10);
((void (*)(u64))v3)(v1);
u32 v4 = At<u32>((void*)v1, 0xDC);
u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
u64 v5 = At<u64>((void*)t5, 0x0);
u64 v6 = At<u64>((void*)v5, 0x0);
u64 v7 = At<u64>((void*)v6, 0x10);
u64 r1 = ((u64 (*)(u64))v7)(v5);
u64 v8 = At<u64>((void*)v5, 0xA8);
u32 v9 = (u32)At<u8>((void*)v8, 0xD13);
if (v9 != 0) {
goto tail0;
} else {
u32 v10 = (u32)At<u8>((void*)v8, 0xD14);
if (v10 != 0) {
goto tail0;
} else {
goto tail1;
}
tail1:;
{
u64 v11 = self->mUnk08;
u32 v12 = (u32)At<u8>((void*)v11, 0x1EB);
if (v12 == 0) {
return r1;
} else {
return Fn_7100543B70(a1, v5);
}
}
}
tail0:;
{
u32 v13 = self->mUnk18;
u64 t6 = (u64)((u64)v13 & 0x1FFFFull);
u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
u64 v14 = At<u64>((void*)t8, 0x0);
u64 v15 = At<u64>((void*)v14, 0x0);
u64 v16 = At<u64>((void*)v15, 0x10);
u64 r3 = ((u64 (*)(u64))v16)(v14);
u32 v17 = (u32)At<u8>((void*)v14, 0x35C);
u64 m553;
if (v17 != 0) {
u64 v18 = self->mUnk08;
u32 v19 = (u32)At<u8>((void*)v18, 0x1EB);
if (v19 == 0) {
m553 = r3;
goto tail4;
} else {
return Fn_7100543B70(a1, v5);
}
} else {
u32 v20 = self->mUnk18;
u64 t9 = (u64)((u64)v20 & 0x1FFFFull);
u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
u64 v21 = At<u64>((void*)t11, 0x0);
u64 v22 = At<u64>((void*)v21, 0x0);
u64 v23 = At<u64>((void*)v22, 0x10);
((void (*)(u64))v23)(v21);
u32 v24 = At<u32>((void*)v21, 0xDC);
u64 t12 = (u64)((u64)v24 & 0x1FFFFull);
u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
u64 v25 = At<u64>((void*)t14, 0x0);
u64 v26 = At<u64>((void*)v25, 0x0);
u64 v27 = At<u64>((void*)v26, 0x10);
u64 r6 = ((u64 (*)(u64))v27)(v25);
u64 v28 = At<u64>((void*)v25, 0x30);
At<u64>(loc0, 0x28) = v25;
u64 v29 = At<u64>((void*)v25, 0xA8);
f32 v30 = At<f32>((void*)v28, 0x98);
u32 v31 = At<u32>((void*)v29, 0x18);
At<f32>(loc0, 0x5C) = v30;
f32 t15 = (!(v30 >= 0.0f)) ? 1.0f : 0.5f;
At<f32>(loc0, 0x4C) = t15;
At<void*>(loc0, 0xA0) = (u8*)v29 + 0x18;
u64 m549;
if ((s32)v31 < (s32)0x2u) {
m549 = r6;
} else {
u32 v32 = (u32)At<u8>((void*)v29, 0xBE0);
u64 m545;
if (((v32 >> 1) & 1) == 0) {
m545 = r6;
} else {
f32 v33 = At<f32>((void*)v28, 0x94);
At<f32>(loc0, 0x3C) = v33;
u32 v34 = (u32)At<u8>((void*)v29, 0xD13);
At<u64>(loc0, 0x88) = v29;
u32 m18;
u64 m15;
f32 m9;
u64 m13;
u64 m541;
if (!(v34 == 0)) {
m18 = v31;
m15 = v29;
m9 = v33;
m13 = r6;
goto tail5;
}
{
u32 v35 = (u32)At<u8>((void*)v29, 0xD14);
u64 m4;
if (v35 == 0) {
m4 = r6;
} else {
u64 m1;
f32 l0 = v33;
u64 l1 = 0x0;
u64 l2 = (u64)((u64)v29 + 0x20);
for (;;) {
u64 r7 = Fn_7100543B08(l2);
if (r7 == 0) {
goto tail6;
} else {
f32 v36 = At<f32>((void*)l2, 0xC);
f32 v37 = At<f32>((void*)l2, 0x10);
f32 v38 = At<f32>((void*)r7, 0x60);
f32 v39 = At<f32>((void*)r7, 0x64);
f32 t16 = v37 - v39;
f32 v40 = At<f32>((void*)r7, 0x68);
f32 t17 = v36 - v38;
f32 v41 = At<f32>((void*)l2, 0x14);
f32 t18 = v41 - v40;
f32 v42 = At<f32>((void*)r7, 0x4C);
f32 v43 = At<f32>((void*)r7, 0x50);
f32 t19 = t16 * v43;
f32 v44 = At<f32>((void*)r7, 0x54);
f32 t20 = __builtin_elementwise_fma(t17, v42, t19);
f32 t21 = __builtin_elementwise_fma(t18, v44, t20);
if (t21 > 0.75f) {
u64 v45 = At<u64>(loc0, 0xA0);
u64 v46 = At<u64>(loc0, 0x88);
u32 v47 = At<u32>((void*)v45, 0x0);
m18 = v47;
m15 = v46;
m9 = t21;
m13 = r7;
goto tail5;
} else {
goto tail6;
}
}
tail6:;
{
u64 v48 = At<u64>(loc0, 0xA0);
u64 v49 = (u64)(s32)At<u32>((void*)v48, 0x0);
if ((s64)(u64)((u64)l1 + 0x1) < (s64)v49) {
u64 nl1 = (u64)((u64)l1 + 0x1);
u64 nl2 = (u64)((u64)l2 + 0x58);
l1 = nl1;
l2 = nl2;
continue;
} else {
m1 = r7;
break;
}
}
}
m4 = m1;
}
m541 = m4;
goto tail8;
}
tail5:;
{
At<void*>(loc0, 0x20) = a1;
u64 m112;
u64 m109;
u64 m110;
f32 m107;
u32 m111;
if ((s32)m18 > (s32)0x2u) {
u64 t22 = (u64)((u64)((u64)m15 - 0x38) + (u64)(u64)(u32)m18 * (u64)(u64)(u32)0x58u);
u64 m34;
u64 m37;
u64 m32;
u64 m35;
if ((u64)((u64)m15 + 0x78) >= t22) {
m34 = m15;
m37 = (u64)m18;
m32 = m13;
m35 = 0x58;
} else {
u64 v50 = At<u64>(loc0, 0xA0);
u64 m27;
u64 m30;
u64 m25;
u64 m28;
f32 l3 = m9;
u64 l4 = m13;
u64 l5 = (u64)((u64)m15 + 0x78);
u64 l6 = m15;
u64 l7 = 0x58;
u64 l8 = (u64)m18;
for (;;) {
u32 v51 = At<u32>((void*)l5, -0x50);
u32 v52 = At<u32>((void*)l5, 0x8);
u32 v53 = At<u32>((void*)l5, 0x60);
u64 m24;
u64 m22;
u64 m23;
u64 m19;
u64 m21;
if ((v52 != v51) ? v51 == v53 : 0) {
u64 r8 = Fn_7100543CB0(v50, l5, (u8*)l5 + 0x58);
u64 v54 = At<u64>(loc0, 0x88);
u32 v55 = At<u32>((void*)v50, 0x0);
m24 = (u64)v55;
m22 = 0x58;
m23 = r8;
m19 = r8;
m21 = v54;
} else {
m24 = l8;
m22 = l7;
m23 = (u64)((u64)l5 + 0x58);
m19 = l4;
m21 = l6;
}
u64 t23 = (u64)((u64)((u64)m15 - 0x38) + (u64)(s64)(s32)(u32)m24 * (u64)(s64)(s32)(u32)m22);
if (m23 < t23) {
u64 nl4 = m19;
u64 nl5 = m23;
u64 nl6 = m21;
u64 nl7 = m22;
u64 nl8 = m24;
l4 = nl4;
l5 = nl5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
} else {
m27 = m21;
m30 = m24;
m25 = m19;
m28 = m22;
break;
}
}
m34 = m27;
m37 = m30;
m32 = m25;
m35 = m28;
}
f32 v56 = At<f32>(loc0, 0x5C);
f32 v57 = At<f32>((void*)m34, 0xBA8);
u32 t24 = (u32)((!(v56 < 0.0f)) ? 1 : 0);
u64 m104;
u64 m101;
u64 m102;
u32 m103;
if (!(v56 < 0.0f)) {
m104 = m37;
m101 = m34;
m102 = m35;
m103 = t24;
} else {
u64 m97;
u64 m94;
u64 m95;
u32 m96;
if ((s32)(u32)m37 < (s32)0x3u) {
m97 = m37;
m94 = m34;
m95 = m35;
m96 = t24;
} else {
u64 m90;
u64 m86;
u64 m87;
f32 l9 = v56;
u64 l10 = m32;
u64 l11 = m34;
u64 l12 = m35;
u64 l13 = (u64)t24;
u64 l14 = m37;
u64 l15 = 0x0;
for (;;) {
u64 t25 = (u64)((u64)((u64)m34 + 0x20) + (u64)(s64)(s32)(u32)l15 * (u64)(s64)(s32)(u32)l12);
u64 t26 = (u64)(s32)(u32)l15;
u32 v58 = At<u32>((void*)t25, 0x48);
u64 m81;
u32 m82;
u64 m78;
u64 m79;
u64 m80;
if ((u32)(v58 + 0x1u) != 0) {
goto tail9;
}
{
u64 t27 = (u64)((u64)((u64)m34 + 0x20) + (u64)(s64)(s32)(u32)t26 * (u64)(s64)(s32)(u32)l12);
u32 v59 = At<u32>((void*)t27, 0x40);
u32 t28 = (u32)(0x1u << (v59 & 31));
u32 t29 = (u32)(t28 & 0x32u);
if (!((v59 <= 0x5u) ? t29 == 0x0u : 1)) {
goto tail9;
}
u32 t30 = (u32)((u32)t26 + 0x1u);
m81 = l14;
m82 = t30;
m78 = l10;
m79 = l11;
m80 = l12;
goto tail10;
}
tail9:;
{
u64 t31 = (u64)(t26 + 0x1ull);
u64 t32 = (u64)((u64)((u64)m34 + 0x20) + t31 * l12);
Floats3f r9 = Fn_LocalPoint2BAD3C_WorldPoint(t25, JUNK_X(1), JUNK_X(2));
Floats3f r10 = Fn_LocalPoint2BAD3C_WorldPoint(t32, 0x0, 0x0);
At<f32>(locAC, 0x0) = r10.f0;
At<f32>(locAC, 0x8) = r10.f2;
u32 m76;
u64 m72;
u64 m74;
u64 m75;
if ((u32)t26 == 0) {
At<f32>(locAC, 0x4) = r9.f1;
u64 r11 = Fn_LocalPoint2BFAFC_Update(t32, (locAC + 0x0));
u64 v60 = At<u64>(loc0, 0x88);
m76 = 0x2;
m72 = r11;
m74 = v60;
m75 = l12;
} else {
u64 t33 = (u64)((u64)((u64)m34 + 0x20) + (u64)(s64)(s32)(u32)t26 * (u64)(s64)(s32)(u32)l12);
u64 t34 = (u64)(t33 - 0x58ull);
Floats2f r12 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t34, 0x0, 0x0);
u64 r13 = Fn_7100543B08(t25);
f32 m40;
u64 m41;
if (r13 == 0) {
m40 = v57;
m41 = r13;
} else {
u64 r14 = Fn_7100543B08(t25);
f32 v61 = At<f32>((void*)r14, 0x44);
m40 = v61;
m41 = r14;
}
u64 v62 = At<u64>(loc0, 0x88);
f32 t35 = r9.f1 + m40;
u64 t36 = (u64)((u64)((u64)m34 + 0x20) + (u64)(s64)(s32)(u32)t26 * (u64)(s64)(s32)0x58u);
f32 v63 = At<f32>((void*)v62, 0xBA8);
u32 v64 = At<u32>((void*)t36, 0x8);
f32 t37 = t35 - v63;
f32 t38 = r12.f1 - t37;
f32 t39 = (t38 >= 0.0f) ? t37 : r12.f1;
if (!((u32)(v64 + 0x1u) == 0)) {
u64 v65 = At<u64>((void*)t25, 0x0);
u64 v66 = (u64)(s32)At<u32>((void*)v65, 0x0);
if (!((u32)v66 == 0)) {
u64 v67 = At<u64>((void*)v65, 0x8);
u64 t40 = (u64)(v66 << 3);
u64 l16 = v67;
u64 l17 = t40;
for (;;) {
u64 v68 = At<u64>((void*)l16, 0x0);
u64 t41 = (u64)(v68 + 0x235F0ull);
u32 v69 = At<u32>((void*)t41, 0x34);
if (v69 == v64) {
f32 v70 = At<f32>((void*)t41, 0x8);
f32 v71 = At<f32>((void*)t41, 0xC);
u64 t42 = (u64)((u64)((u64)m34 + 0x20) + (u64)(s64)(s32)(u32)t26 * (u64)(s64)(s32)0x58u);
f32 v72 = At<f32>((void*)t41, 0x18);
f32 v73 = At<f32>((void*)t41, 0x1C);
f32 t43 = r9.f0 - v71;
f32 v74 = At<f32>((void*)t41, 0x0);
f32 v75 = At<f32>((void*)t41, 0x4);
f32 t44 = t39 - v73;
f32 v76 = At<f32>((void*)t41, 0x10);
f32 v77 = At<f32>((void*)t41, 0x14);
f32 t45 = t44 * v76;
f32 v78 = At<f32>((void*)t41, 0x28);
f32 v79 = At<f32>((void*)t41, 0x2C);
f32 t46 = r9.f2 - v79;
f32 t47 = __builtin_elementwise_fma(v74, t43, t45);
f32 t48 = t44 * v77;
f32 t49 = __builtin_elementwise_fma(v75, t43, t48);
f32 t50 = t44 * v72;
f32 t51 = __builtin_elementwise_fma(v70, t43, t50);
f32 v80 = At<f32>((void*)t41, 0x20);
f32 v81 = At<f32>((void*)t41, 0x24);
f32 t52 = __builtin_elementwise_fma(v81, t46, t49);
f32 t53 = __builtin_elementwise_fma(v80, t46, t47);
At<f32>((void*)t42, 0xC) = t53;
At<f32>((void*)t42, 0x10) = t52;
f32 t54 = __builtin_elementwise_fma(v78, t46, t51);
At<f32>((void*)t42, 0x14) = t54;
break;
} else {
u64 t55 = (u64)(l17 - 0x8ull);
if (l17 != 0x8ull) {
u64 nl16 = (u64)((u64)l16 + 0x8);
u64 nl17 = t55;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
}
}
u64 t56 = (u64)((u64)((u64)m34 + 0x20) + t31 * 0x58ull);
u32 v82 = At<u32>((void*)t56, 0x8);
if (!((u32)(v82 + 0x1u) == 0)) {
u64 v83 = At<u64>((void*)t32, 0x0);
u64 v84 = (u64)(s32)At<u32>((void*)v83, 0x0);
if (!((u32)v84 == 0)) {
f32 t57 = r10.f1 - r9.f1;
u64 v85 = At<u64>((void*)v83, 0x8);
u64 t58 = (u64)(v84 << 3);
f32 t59 = t57 + t39;
u64 l18 = v85;
u64 l19 = t58;
for (;;) {
u64 v86 = At<u64>((void*)l18, 0x0);
u64 t60 = (u64)(v86 + 0x235F0ull);
u32 v87 = At<u32>((void*)t60, 0x34);
if (v87 == v82) {
f32 v88 = At<f32>((void*)t60, 0x8);
f32 v89 = At<f32>((void*)t60, 0xC);
u64 t61 = (u64)((u64)((u64)m34 + 0x20) + t31 * 0x58ull);
f32 v90 = At<f32>((void*)t60, 0x18);
f32 v91 = At<f32>((void*)t60, 0x1C);
f32 t62 = r10.f0 - v89;
f32 v92 = At<f32>((void*)t60, 0x28);
f32 v93 = At<f32>((void*)t60, 0x2C);
f32 t63 = t59 - v91;
f32 v94 = At<f32>((void*)t60, 0x0);
f32 v95 = At<f32>((void*)t60, 0x4);
f32 t64 = r10.f2 - v93;
f32 v96 = At<f32>((void*)t60, 0x10);
f32 v97 = At<f32>((void*)t60, 0x14);
f32 t65 = t63 * v96;
f32 t66 = __builtin_elementwise_fma(v94, t62, t65);
f32 t67 = t63 * v97;
f32 t68 = __builtin_elementwise_fma(v95, t62, t67);
f32 t69 = t63 * v90;
f32 t70 = __builtin_elementwise_fma(v88, t62, t69);
f32 t71 = __builtin_elementwise_fma(v92, t64, t70);
f32 v98 = At<f32>((void*)t60, 0x20);
f32 v99 = At<f32>((void*)t60, 0x24);
f32 t72 = __builtin_elementwise_fma(v99, t64, t68);
f32 t73 = __builtin_elementwise_fma(v98, t64, t66);
At<f32>((void*)t61, 0x10) = t72;
At<f32>((void*)t61, 0x14) = t71;
At<f32>((void*)t61, 0xC) = t73;
break;
} else {
u64 t74 = (u64)(l19 - 0x8ull);
if (l19 != 0x8ull) {
u64 nl18 = (u64)((u64)l18 + 0x8);
u64 nl19 = t74;
l18 = nl18;
l19 = nl19;
continue;
} else {
break;
}
}
}
}
}
u32 t75 = (u32)((u32)t26 + 0x2u);
m76 = t75;
m72 = m41;
m74 = v62;
m75 = 0x58;
}
u64 v100 = At<u64>(loc0, 0xA0);
u32 v101 = At<u32>((void*)v100, 0x0);
m81 = (u64)v101;
m82 = m76;
m78 = m72;
m79 = m74;
m80 = m75;
}
tail10:;
u32 t76 = (u32)((u32)m81 - 0x1u);
if ((s32)m82 < (s32)t76) {
u64 nl10 = m78;
u64 nl11 = m79;
u64 nl12 = m80;
u64 nl13 = t26;
u64 nl14 = m81;
u64 nl15 = (u64)m82;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
m90 = m81;
m86 = m79;
m87 = m80;
break;
}
}
m97 = m90;
m94 = m86;
m95 = m87;
m96 = 0x0;
}
m104 = m97;
m101 = m94;
m102 = m95;
m103 = m96;
}
m112 = m104;
m109 = m101;
m110 = m102;
m107 = v57;
m111 = m103;
} else {
f32 v102 = At<f32>(loc0, 0x5C);
f32 v103 = At<f32>((void*)m15, 0xBA8);
u32 t77 = (u32)((!(v102 < 0.0f)) ? 1 : 0);
m112 = (u64)m18;
m109 = m15;
m110 = 0x58;
m107 = v103;
m111 = t77;
}
u32 t78 = (u32)((u32)m112 - 0x1u);
u64 t79 = (u64)((u64)((u64)m109 + 0x20) + (u64)(s64)(s32)t78 * (u64)(s64)(s32)(u32)m110);
Floats3f r15 = Fn_LocalPoint2BAD3C_WorldPoint(t79, JUNK_X(1), JUNK_X(2));
Floats3f r16 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)m109 + 0x20), 0x0, 0x0);
u64 xj16_0 = JUNK_X(0);
f32 t80 = r15.f0 - r16.f0;
f32 t81 = r15.f2 - r16.f2;
f32 t82 = t80 * t80;
f32 t83 = __builtin_elementwise_fma(t81, t81, t82);
v4f t84 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 0);
At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t84), 1);
f32 m113;
if (!(t83 > 0.0f)) {
m113 = 0.0f;
} else {
v4f t85 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), t84, 0);
f64 v104 = G_71013BF2E0;
v4f t86 = vcombine_f32(vget_low_f32(vmaxq_f32(t85, vreinterpretq_f32_f64(vsetq_lane_f64(v104, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t87 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t86)), vdup_n_f32(0));
v4f t88 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t87)), vdup_n_f32(0));
v4f t89 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t86, t88)), vdup_n_f32(0));
v4f t90 = vcombine_f32(vget_low_f32(vmulq_f32(t87, t89)), vdup_n_f32(0));
v4f t91 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t90)), vdup_n_f32(0));
v4f t92 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t86, t91)), vdup_n_f32(0));
v4f t93 = vcombine_f32(vget_low_f32(vmulq_f32(t90, t92)), vdup_n_f32(0));
f32 t94 = t83 * vgetq_lane_f32(t93, 0);
m113 = t94;
}
f32 t95 = r15.f1 - r16.f1;
At<f32>(loc0, 0x50) = t95;
At<f32>(loc0, 0x54) = m113;
f32 t96 = __builtin_fabsf(m113);
u64 v105 = At<u64>(loc0, 0x88);
u64 v106 = At<u64>((void*)v105, 0x0);
At<u64>(loc0, 0x98) = v106;
At<f32>(loc0, 0x30) = t96;
f32 v107 = G_71013BEEAC;
u32 v108 = At<u32>((void*)v105, 0x18);
At<f32>(loc0, 0x94) = v107;
At<f32>(loc0, 0x58) = m107;
u32 t97 = (u32)((!(t96 < v107)) ? m111 : 0x0u + 1);
At<u32>(loc0, 0x34) = t97;
u64 m266;
u64 m264;
u64 m262;
u64 m382;
u64 m381;
f32 m380;
u64 m383;
u64 m384;
if (((t97 >> 0) & 1) != 0) {
m266 = (u64)v108;
m264 = v105;
m262 = xj16_0;
goto tail11;
}
{
u32 m142;
u64 m141;
u64 m139;
u64 m254;
u64 m253;
f32 m252;
u64 m255;
u64 m258;
if ((s32)v108 >= (s32)0x3u) {
Floats3f r17 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)m109 + 0x20), 0x0, 0x0);
u64 xj17_0 = JUNK_X(0);
u64 v109 = At<u64>(loc0, 0xA0);
u32 v110 = At<u32>((void*)v109, 0x0);
if ((s32)v110 < (s32)0x3u) {
u64 v111 = At<u64>(loc0, 0x88);
m142 = v110;
m141 = v111;
m139 = xj17_0;
goto tail12;
} else {
f64 v112 = G_71013BF2E0;
u64 m133;
u64 m130;
u64 l20 = 0x1;
for (;;) {
u64 t98 = (u64)((u64)((u64)m109 + 0x20) + l20 * 0x58ull);
Floats3f r18 = Fn_LocalPoint2BAD3C_WorldPoint(t98, 0x0, 0x0);
u64 v113 = At<u64>(loc0, 0x98);
u32 v114 = At<u32>((void*)t98, 0x8);
u64 v115 = At<u64>((void*)v113, 0x8);
u64 v116 = At<u64>((void*)v115, 0x0);
u64 t99 = (u64)((u8*)v116) + 0x23624ull;
u32 v117 = At<u32>((void*)t99, 0x0);
u64 m120;
if (v117 == v114) {
m120 = v116;
} else {
u64 v118 = At<u64>(loc0, 0x98);
u64 v119 = (u64)(s32)At<u32>((void*)v118, 0x0);
u64 t100 = (u64)(v119 << 3);
u64 t101 = (u64)(t100 - 0x8ull);
u64 m117;
u64 l21 = (u64)((u64)v115 + 0x8);
u64 l22 = t101;
for (;;) {
u64 v120 = At<u64>((void*)l21, 0x0);
u64 t102 = (u64)((u8*)v120) + 0x23624ull;
u32 v121 = At<u32>((void*)t102, 0x0);
if (v121 != v114) {
u64 nl21 = (u64)((u64)l21 + 0x8);
u64 nl22 = (u64)((u64)l22 - 0x8);
l21 = nl21;
l22 = nl22;
continue;
} else {
m117 = v120;
break;
}
}
m120 = m117;
}
f32 t103 = r18.f0 - r17.f0;
f32 t104 = r18.f1 - r17.f1;
u64 t105 = (u64)((u8*)m120) + 0x2360Cull;
f32 v122 = At<f32>((void*)t105, 0x0);
f32 t106 = r18.f2 - r17.f2;
f32 t107 = t103 * t103;
f32 t108 = __builtin_elementwise_fma(t104, t104, t107);
f32 t109 = __builtin_elementwise_fma(t106, t106, t108);
f32 m122;
if (!(t109 > 0.0f)) {
m122 = 0.0f;
} else {
u64 v123 = At<u64>(loc0, 0x60);
u64 v124 = At<u64>(loc0, 0x68);
v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t109, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v123), vcreate_u64(v124))), 0);
v4f t111 = vcombine_f32(vget_low_f32(vmaxq_f32(t110, vreinterpretq_f32_f64(vsetq_lane_f64(v112, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t112 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t111)), vdup_n_f32(0));
v4f t113 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t112)), vdup_n_f32(0));
v4f t114 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t111, t113)), vdup_n_f32(0));
v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t112, t114)), vdup_n_f32(0));
v4f t116 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t115)), vdup_n_f32(0));
v4f t117 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t111, t116)), vdup_n_f32(0));
v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t115, t117)), vdup_n_f32(0));
f32 t119 = t109 * vgetq_lane_f32(t118, 0);
m122 = t119;
}
u64 r19 = Fn_7100543B08(t98);
if (!(r19 == 0)) {
f32 v125 = At<f32>((void*)r19, 0x50);
u64 t120 = (u64)((u64)((u64)m109 + 0x20) + l20 * 0x58ull);
f32 t121 = __builtin_fabsf(v125);
f32 v126 = At<f32>(loc0, 0x94);
u64 t122 = (u64)(t120 + 0xCull);
f32 m125;
if (t121 < v126) {
f32 v127 = At<f32>((void*)r19, 0x64);
m125 = v127;
} else {
f32 v128 = At<f32>((void*)t122, 0x4);
f32 v129 = At<f32>((void*)t122, 0x8);
f32 v130 = At<f32>((void*)t122, 0x0);
f32 v131 = At<f32>((void*)r19, 0x60);
f32 v132 = At<f32>((void*)r19, 0x64);
f32 t123 = v130 - v131;
f32 t124 = v128 - v132;
f32 v133 = At<f32>((void*)r19, 0x68);
u32 v134 = (u32)At<u8>((void*)r19, 0x40);
f32 t125 = ((u32)(v134 & 0x8u) == 0) ? v125 : 1.0f;
f32 t126 = v129 - v133;
f32 v135 = At<f32>((void*)r19, 0x4C);
f32 t127 = v125 * t124;
f32 t128 = __builtin_elementwise_fma(t123, v135, t127);
f32 v136 = At<f32>((void*)r19, 0x54);
f32 t129 = __builtin_elementwise_fma(t126, v136, t128);
f32 t130 = t129 / t125;
f32 t131 = v128 - t130;
m125 = t131;
}
f32 v137 = At<f32>(loc0, 0x50);
f32 v138 = At<f32>(loc0, 0x54);
f32 t132 = m122 / v138;
f32 t133 = __builtin_elementwise_fma(t132, v137, r17.f1);
f32 t134 = __builtin_elementwise_fma(m107, 0.5f, m125);
f32 v139 = At<f32>((void*)r19, 0x44);
f32 t135 = t133 - v122;
f32 t136 = t134 + v139;
f32 t137 = t134 - t135;
f32 t138 = t136 - m107;
f32 t139 = (t137 >= 0.0f) ? t134 : t135;
f32 t140 = t139 - t138;
f32 t141 = (t140 >= 0.0f) ? t138 : t139;
At<f32>((void*)t122, 0x4) = t141;
}
u64 v140 = At<u64>(loc0, 0xA0);
u64 v141 = (u64)(s32)At<u32>((void*)v140, 0x0);
if ((s64)(u64)((u64)l20 + 0x1) < (s64)(u64)((u64)v141 - 0x1)) {
l20 = (u64)((u64)l20 + 0x1);
continue;
} else {
m133 = v141;
m130 = r19;
break;
}
}
u64 v142 = At<u64>(loc0, 0x88);
m266 = m133;
m264 = v142;
m262 = m130;
goto tail11;
}
} else {
m142 = v108;
m141 = v105;
m139 = xj16_0;
goto tail12;
}
tail12:;
{
f64 v143 = G_71013BF2E0;
u32 t142 = (u32)(0x20u - m142);
At<void*>(loc0, 0x78) = (u8*)m141 + 0xBF4;
At<void*>(loc0, 0x80) = (u8*)m141 + 0xBF0;
At<f64>(loc0, 0x40) = v143;
u64 m245;
u64 m244;
f32 m243;
u64 m246;
u64 m249;
f64 l23 = v143;
f32 l24 = 5.0f;
f32 l25 = m107;
u64 l26 = m139;
u64 l27 = m141;
u64 l28 = 0x58;
u64 l29 = (u64)t142;
u64 l30 = 0x0;
u64 l31 = (u64)(u64)G_71013BF000;
for (;;) {
u64 v144 = At<u64>(loc0, 0xA0);
u32 v145 = At<u32>((void*)v144, 0x0);
u32 t143 = (u32)(v145 - 0x1u);
if ((u32)l30 == t143) {
m245 = l27;
m244 = l26;
m243 = l25;
m246 = l28;
m249 = l31;
break;
} else {
u64 t144 = (u64)((u64)((u64)m109 + 0x20) + (u64)(s64)(s32)(u32)l30 * (u64)(s64)(s32)(u32)l28);
u64 t145 = (u64)(s32)(u32)l30;
u64 t146 = (u64)(t145 + 0x1ull);
u32 v146 = At<u32>((void*)t144, 0x60);
u32 v147 = At<u32>((void*)t144, 0x8);
u64 m238;
u64 m237;
f64 m232;
f32 m233;
u64 m234;
u64 m235;
u64 m236;
u64 m241;
if (v147 != v146) {
m238 = l29;
m237 = t146;
m232 = l23;
m233 = l25;
m234 = l26;
m235 = l27;
m236 = l28;
m241 = l31;
} else {
u64 t147 = (u64)((u64)((u64)m109 + 0x20) + (u64)(s64)(s32)(u32)t145 * (u64)(s64)(s32)(u32)l28);
u32 v148 = At<u32>((void*)t147, 0x40);
u64 m228;
u64 m227;
f64 m222;
f32 m223;
u64 m224;
u64 m225;
u64 m226;
u64 m231;
if (v148 != 0) {
m228 = l29;
m227 = t146;
m222 = l23;
m223 = l25;
m224 = l26;
m225 = l27;
m226 = l28;
m231 = l31;
} else {
u64 t148 = (u64)((u64)((u64)m109 + 0x20) + t146 * l28);
u32 v149 = At<u32>((void*)t148, 0x40);
u64 m218;
u64 m217;
f64 m212;
f32 m213;
u64 m214;
u64 m215;
u64 m216;
u64 m221;
if (v149 != 0) {
m218 = l29;
m217 = t146;
m212 = l23;
m213 = l25;
m214 = l26;
m215 = l27;
m216 = l28;
m221 = l31;
} else {
u64 t149 = (u64)(t144 + 0x58ull);
Floats3f r20 = Fn_LocalPoint2BAD3C_WorldPoint(t149, 0x0, 0x0);
Floats3f r21 = Fn_LocalPoint2BAD3C_WorldPoint(t144, 0x0, 0x0);
u64 xj21_0 = JUNK_X(0);
f32 t150 = r20.f0 - r21.f0;
f32 t151 = r20.f2 - r21.f2;
f32 t152 = t150 * t150;
f32 t153 = __builtin_elementwise_fma(t151, t151, t152);
f32 m143;
if (!(t153 > 0.0f)) {
m143 = 0.0f;
} else {
u64 v150 = At<u64>(loc0, 0x60);
u64 v151 = At<u64>(loc0, 0x68);
v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t153, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v150), vcreate_u64(v151))), 0);
v4f t155 = vcombine_f32(vget_low_f32(vmaxq_f32(t154, vreinterpretq_f32_f64(vsetq_lane_f64(l23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t156 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t155)), vdup_n_f32(0));
v4f t157 = vcombine_f32(vget_low_f32(vmulq_f32(t156, t156)), vdup_n_f32(0));
v4f t158 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t155, t157)), vdup_n_f32(0));
v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t156, t158)), vdup_n_f32(0));
v4f t160 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t159)), vdup_n_f32(0));
v4f t161 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t155, t160)), vdup_n_f32(0));
v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t159, t161)), vdup_n_f32(0));
f32 t163 = t153 * vgetq_lane_f32(t162, 0);
m143 = t163;
}
f32 t164 = m143 / l24;
f32 t165 = __builtin_ceilf(t164);
u64 m195;
u64 m209;
u64 m208;
f64 m188;
f64 m199;
f32 m202;
u64 m192;
u64 m205;
u64 m194;
u64 m207;
if (t165 <= 1.0f) {
u64 v152 = At<u64>(loc0, 0x88);
m195 = l29;
m188 = l23;
m192 = xj21_0;
m194 = v152;
goto tail15;
}
{
u32 t166 = (u32)(t165 != t165 ? 0 : t165 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t165 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t165);
u32 t167 = (u32)(t166 - 0x1u);
u32 t168 = (u32)(((s32)t167 < (s32)(u32)l29) ? t167 : (u32)l29);
Floats3f r22 = Fn_LocalPoint2BAD3C_WorldPoint(t144, 0x0, 0x0);
u64 xj22_0 = JUNK_X(0);
u32 v153 = At<u32>((void*)t144, 0x8);
u64 m156;
u64 m155;
if ((u32)(v153 + 0x1u) == 0) {
u64 v154 = At<u64>(loc0, 0x88);
m156 = 0x0;
m155 = v154;
} else {
u64 v155 = At<u64>(loc0, 0x88);
u64 v156 = At<u64>((void*)v155, 0x0);
u64 v157 = (u64)(s32)At<u32>((void*)v156, 0x0);
u64 m153;
if ((u32)v157 == 0) {
goto tail16;
}
{
u64 v158 = At<u64>((void*)v156, 0x8);
u64 t169 = (u64)(v157 << 3);
u64 m148;
u64 l32 = t169;
u64 l33 = v158;
for (;;) {
u64 v159 = At<u64>((void*)l33, 0x0);
u64 t170 = (u64)((u8*)v159) + 0x23624ull;
u32 v160 = At<u32>((void*)t170, 0x0);
if (v160 == v153) {
m148 = v159;
break;
} else {
u64 t171 = (u64)(l32 - 0x8ull);
if (l32 != 0x8ull) {
u64 nl32 = t171;
u64 nl33 = (u64)((u64)l33 + 0x8);
l32 = nl32;
l33 = nl33;
continue;
} else {
goto tail16;
}
}
}
m153 = m148;
goto tail17;
}
tail16:;
{
m153 = 0x0;
}
tail17:;
m156 = m153;
m155 = v155;
}
u32 t172 = (u32)((u32)l29 - t168);
if ((s32)t168 < (s32)0x1u) {
f64 v161 = At<f64>(loc0, 0x40);
m195 = (u64)t172;
m188 = v161;
m192 = xj22_0;
m194 = m155;
goto tail15;
}
u32 t173 = (u32)(t168 + 0x1u);
f32 t174 = r20.f1 - r21.f1;
f32 t175 = (f32)(s32)t173;
At<u32>(loc0, 0x38) = t172;
u64 t176 = (u64)(m156 + 0x235F0ull);
f32 t177 = 1.0f / t175;
f32 t178 = t150 * t177;
f32 t179 = t174 * t177;
f32 t180 = t151 * t177;
f32 v162 = At<f32>(loc0, 0x58);
u64 m184;
u64 m180;
u64 m182;
f32 l34 = t177;
f32 l35 = r22.f1;
f32 l36 = r22.f2;
f32 l37 = r22.f0;
u64 l38 = m155;
u64 l39 = 0x0;
u64 l40 = l30;
for (;;) {
f32 t181 = t178 + l37;
f32 t182 = t179 + l35;
u32 v163 = At<u32>((void*)l38, 0xBE0);
f32 v164 = At<f32>((void*)t176, 0x8);
f32 v165 = At<f32>((void*)t176, 0xC);
f32 t183 = t180 + l36;
f32 v166 = At<f32>((void*)t176, 0x18);
f32 v167 = At<f32>((void*)t176, 0x1C);
f32 v168 = At<f32>((void*)t176, 0x0);
f32 v169 = At<f32>((void*)t176, 0x4);
f32 v170 = At<f32>((void*)t176, 0x10);
f32 v171 = At<f32>((void*)t176, 0x14);
f32 t184 = t181 - v165;
f32 t185 = t182 - v167;
u32 v172 = At<u32>((void*)l38, 0xBE4);
u32 v173 = (u32)At<u8>((void*)l38, 0xD13);
f32 t186 = t185 * v170;
f32 t187 = __builtin_elementwise_fma(v168, t184, t186);
f32 t188 = t185 * v171;
f32 t189 = __builtin_elementwise_fma(v169, t184, t188);
f32 t190 = t185 * v166;
f32 t191 = __builtin_elementwise_fma(v164, t184, t190);
f32 v174 = At<f32>((void*)t176, 0x28);
f32 v175 = At<f32>((void*)t176, 0x2C);
f32 t192 = t183 - v175;
f32 v176 = At<f32>((void*)t176, 0x20);
f32 v177 = At<f32>((void*)t176, 0x24);
f32 t193 = __builtin_elementwise_fma(v176, t192, t187);
f32 t194 = __builtin_elementwise_fma(v177, t192, t189);
u64 v178 = At<u64>(loc0, 0x78);
u64 v179 = At<u64>(loc0, 0x80);
At<f32>(locAC, 0x0) = t193;
At<f32>(locAC, 0x4) = t194;
f32 t195 = __builtin_elementwise_fma(v174, t192, t191);
At<f32>(locAC, 0x8) = t195;
At<u32>(loc0, 0x10) = 0x0;
At<u32>(loc0, 0x8) = 0x0;
At<u32>(loc0, 0x0) = 0x1;
u64 r23 = Fn_71001A15E4(m156, (locAC + 0x0), (u64)v163, (u64)v172, (u64)v173, v179, v178, 0x0, l24, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
u64 m173;
u64 m175;
u64 m174;
u64 m176;
if (r23 == 0) {
u64 v180 = At<u64>(loc0, 0x88);
m173 = v180;
m174 = l40;
goto tail18;
}
{
f32 v181 = At<f32>((void*)t176, 0x8);
f32 v182 = At<f32>((void*)t176, 0xC);
f32 t196 = t181 - v182;
f32 v183 = At<f32>((void*)t176, 0x18);
f32 v184 = At<f32>((void*)t176, 0x1C);
f32 t197 = t182 - v184;
f32 v185 = At<f32>((void*)t176, 0x28);
f32 v186 = At<f32>((void*)t176, 0x2C);
f32 t198 = t183 - v186;
f32 v187 = At<f32>((void*)t176, 0x10);
f32 v188 = At<f32>((void*)t176, 0x14);
f32 t199 = t197 * v188;
f32 v189 = At<f32>((void*)t176, 0x0);
f32 v190 = At<f32>((void*)t176, 0x4);
f32 t200 = __builtin_elementwise_fma(v190, t196, t199);
f32 t201 = t197 * v183;
f32 t202 = __builtin_elementwise_fma(v181, t196, t201);
f32 t203 = t197 * v187;
f32 t204 = __builtin_elementwise_fma(v189, t196, t203);
f32 v191 = At<f32>((void*)t176, 0x20);
f32 v192 = At<f32>((void*)t176, 0x24);
f32 v193 = At<f32>((void*)r23, 0x50);
f32 v194 = At<f32>(loc0, 0x94);
f32 t205 = __builtin_elementwise_fma(v185, t198, t202);
f32 t206 = __builtin_elementwise_fma(v192, t198, t200);
f32 t207 = __builtin_elementwise_fma(v191, t198, t204);
f32 t208 = __builtin_fabsf(v193);
f32 m158;
if (t208 < v194) {
f32 v195 = At<f32>((void*)r23, 0x64);
m158 = v195;
} else {
f32 v196 = At<f32>((void*)r23, 0x60);
f32 v197 = At<f32>((void*)r23, 0x64);
u32 v198 = (u32)At<u8>((void*)r23, 0x40);
f32 t209 = t206 - v197;
f32 v199 = At<f32>((void*)r23, 0x68);
f32 v200 = At<f32>((void*)r23, 0x4C);
f32 t210 = t207 - v196;
f32 t211 = ((u32)(v198 & 0x8u) == 0) ? v193 : 1.0f;
f32 t212 = t205 - v199;
f32 t213 = v193 * t209;
f32 t214 = __builtin_elementwise_fma(t210, v200, t213);
f32 v201 = At<f32>((void*)r23, 0x54);
f32 t215 = __builtin_elementwise_fma(t212, v201, t214);
f32 t216 = t215 / t211;
f32 t217 = t206 - t216;
m158 = t217;
}
f32 t218 = t206 - m158;
u64 v202 = At<u64>(loc0, 0x88);
u64 t219 = (u64)(s32)(u32)l40;
u64 t220 = (u64)(t219 + 0x1ull);
f32 t221 = (t218 >= 0.0f) ? t206 : m158;
if (((s64)(s32)(u32)l40 + (s64)(s32)0x1u) < 0) {
goto tail19;
}
{
u64 v203 = At<u64>(loc0, 0xA0);
u32 v204 = At<u32>((void*)v203, 0x0);
if ((s32)v204 <= (s32)(u32)l40) {
goto tail19;
}
u32 v205 = At<u32>((void*)r23, 0x58);
u64 t222 = (u64)((u64)((u64)m109 + 0x20) + t220 * 0x58ull);
u64 v206 = At<u64>((void*)v202, 0x0);
u32 v207 = At<u32>((void*)t144, 0x8);
if (!(v204 == (u32)t220)) {
u64 t223 = (u64)((u64)((u64)m109 + 0x20) + (u64)(u64)(u32)v204 * (u64)(u64)(u32)0x58u);
u64 l41 = t223;
for (;;) {
u64 v208 = At<u64>((void*)l41, -0x58);
u64 v209 = At<u64>((void*)l41, -0x50);
u64 v210 = At<u64>((void*)l41, -0x48);
At<u64>((void*)l41, 0x0) = v208;
At<u64>((void*)l41, 0x8) = v209;
u32 v211 = (u32)At<u8>((void*)l41, -0x34);
At<u64>((void*)l41, 0x10) = v210;
At<u8>((void*)l41, 0x24) = (u8)v211;
if (!(v211 == 0)) {
u64 v212 = At<u64>((void*)l41, -0x40);
At<u64>((void*)l41, 0x18) = v212;
u32 v213 = At<u32>((void*)l41, -0x38);
At<u32>((void*)l41, 0x20) = v213;
}
u32 v214 = (u32)At<u8>((void*)l41, -0x24);
At<u8>((void*)l41, 0x34) = (u8)v214;
if (!(v214 == 0)) {
u64 v215 = At<u64>((void*)l41, -0x30);
At<u64>((void*)l41, 0x28) = v215;
u32 v216 = At<u32>((void*)l41, -0x28);
At<u32>((void*)l41, 0x30) = v216;
}
u64 v217 = At<u64>((void*)l41, -0x20);
u64 v218 = At<u64>((void*)l41, -0x18);
At<u64>((void*)l41, 0x38) = v217;
At<u64>((void*)l41, 0x40) = v218;
u64 v219 = At<u64>((void*)l41, -0x10);
At<u64>((void*)l41, 0x48) = v219;
u32 v220 = (u32)At<u8>((void*)l41, -0x8);
At<u8>((void*)l41, 0x50) = (u8)v220;
if ((u64)((u64)l41 - 0x58) != t222) {
l41 = (u64)((u64)l41 - 0x58);
continue;
} else {
break;
}
}
}
At<u64>((void*)t222, 0x0) = v206;
At<u32>((void*)t222, 0x8) = v207;
At<f32>((void*)t222, 0xC) = t207;
At<f32>((void*)t222, 0x10) = t221;
At<f32>((void*)t222, 0x14) = t205;
u64 t224 = (u64)((u64)((u64)m109 + 0x20) + t220 * 0x58ull);
At<u32>((void*)t224, 0x38) = 0xFFFFFFFF;
At<u32>((void*)t224, 0x3C) = v205;
At<u8>((void*)t224, 0x24) = 0x0;
At<u8>((void*)t224, 0x34) = 0x0;
At<u8>((void*)t224, 0x50) = 0x0;
At<u64>((void*)t224, 0x40) = 0xFFFFFFFF00000000;
At<u64>((void*)t224, 0x48) = 0xFFFFFFFF;
u64 v221 = At<u64>(loc0, 0xA0);
u32 v222 = At<u32>((void*)v221, 0x0);
u32 t225 = (u32)(v222 + 0x1u);
At<u32>((void*)v221, 0x0) = t225;
goto tail20;
}
tail19:;
{
m173 = v202;
m174 = (u64)(u32)t220;
goto tail18;
}
tail20:;
m175 = v202;
m176 = (u64)(u32)t220;
goto tail21;
}
tail18:;
{
m175 = m173;
m176 = m174;
}
tail21:;
u32 t226 = (u32)((u32)l39 + 0x1u);
if (t226 != t168) {
f32 nl35 = t182;
f32 nl36 = t183;
f32 nl37 = t181;
u64 nl38 = m175;
u64 nl39 = (u64)t226;
u64 nl40 = m176;
l35 = nl35;
l36 = nl36;
l37 = nl37;
l38 = nl38;
l39 = nl39;
l40 = nl40;
continue;
} else {
m184 = m176;
m180 = r23;
m182 = m175;
break;
}
}
f64 v223 = At<f64>(loc0, 0x40);
u32 t227 = (u32)((u32)m184 + 0x1u);
u32 v224 = At<u32>(loc0, 0x38);
m209 = (u64)v224;
m208 = (u64)t227;
m199 = v223;
m202 = v162;
m205 = m180;
m207 = m182;
goto tail22;
}
tail15:;
{
f32 v225 = At<f32>(loc0, 0x58);
m209 = m195;
m208 = t146;
m199 = m188;
m202 = v225;
m205 = m192;
m207 = m194;
}
tail22:;
m218 = m209;
m217 = m208;
m212 = m199;
m213 = m202;
m214 = m205;
m215 = m207;
m216 = 0x58;
m221 = (u64)(u64)G_71013BF000;
}
m228 = m218;
m227 = m217;
m222 = m212;
m223 = m213;
m224 = m214;
m225 = m215;
m226 = m216;
m231 = m221;
}
m238 = m228;
m237 = m227;
m232 = m222;
m233 = m223;
m234 = m224;
m235 = m225;
m236 = m226;
m241 = m231;
}
if ((s32)(u32)m238 > (s32)0x0u) {
f64 nl23 = m232;
f32 nl25 = m233;
u64 nl26 = m234;
u64 nl27 = m235;
u64 nl28 = m236;
u64 nl29 = m238;
u64 nl30 = (u64)(u32)m237;
u64 nl31 = m241;
l23 = nl23;
l25 = nl25;
l26 = nl26;
l27 = nl27;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
m245 = m235;
m244 = m234;
m243 = m233;
m246 = m236;
m249 = m241;
break;
}
}
}
m254 = m245;
m253 = m244;
m252 = m243;
m255 = m246;
m258 = m249;
}
m382 = m254;
m381 = m253;
m380 = m252;
m383 = m255;
m384 = m258;
goto tail23;
}
tail11:;
{
u64 m377;
u64 m376;
f32 m375;
u64 m378;
u64 m379;
if ((s32)(u32)m266 <= (s32)0x1Fu) {
f64 v226 = G_71013BF2E0;
u32 t228 = (u32)(0x20u - (u32)m266);
At<void*>(loc0, 0x78) = (u8*)m264 + 0xBF4;
At<void*>(loc0, 0x80) = (u8*)m264 + 0xBF0;
At<f64>(loc0, 0x40) = v226;
u64 m370;
u64 m369;
f32 m368;
u64 m371;
u64 m374;
f64 l42 = v226;
f32 l43 = 5.0f;
f32 l44 = m107;
u64 l45 = m262;
u64 l46 = m264;
u64 l47 = 0x58;
u64 l48 = (u64)t228;
u64 l49 = 0x0;
u64 l50 = (u64)(u64)G_71013BF000;
for (;;) {
u64 v227 = At<u64>(loc0, 0xA0);
u32 v228 = At<u32>((void*)v227, 0x0);
u32 t229 = (u32)(v228 - 0x1u);
if ((u32)l49 == t229) {
m370 = l46;
m369 = l45;
m368 = l44;
m371 = l47;
m374 = l50;
break;
} else {
u64 t230 = (u64)((u64)((u64)m109 + 0x20) + (u64)(s64)(s32)(u32)l49 * (u64)(s64)(s32)(u32)l47);
u64 t231 = (u64)(s32)(u32)l49;
u64 t232 = (u64)(t231 + 0x1ull);
u32 v229 = At<u32>((void*)t230, 0x60);
u32 v230 = At<u32>((void*)t230, 0x8);
u64 m363;
u64 m362;
f64 m357;
f32 m358;
u64 m359;
u64 m360;
u64 m361;
u64 m366;
if (v230 != v229) {
m363 = l48;
m362 = t232;
m357 = l42;
m358 = l44;
m359 = l45;
m360 = l46;
m361 = l47;
m366 = l50;
} else {
u64 t233 = (u64)((u64)((u64)m109 + 0x20) + (u64)(s64)(s32)(u32)t231 * (u64)(s64)(s32)(u32)l47);
u32 v231 = At<u32>((void*)t233, 0x40);
u64 m353;
u64 m352;
f64 m347;
f32 m348;
u64 m349;
u64 m350;
u64 m351;
u64 m356;
if (v231 != 0) {
m353 = l48;
m352 = t232;
m347 = l42;
m348 = l44;
m349 = l45;
m350 = l46;
m351 = l47;
m356 = l50;
} else {
u64 t234 = (u64)((u64)((u64)m109 + 0x20) + t232 * l47);
u32 v232 = At<u32>((void*)t234, 0x40);
u64 m343;
u64 m342;
f64 m337;
f32 m338;
u64 m339;
u64 m340;
u64 m341;
u64 m346;
if (v232 != 0) {
m343 = l48;
m342 = t232;
m337 = l42;
m338 = l44;
m339 = l45;
m340 = l46;
m341 = l47;
m346 = l50;
} else {
u64 t235 = (u64)(t230 + 0x58ull);
Floats3f r24 = Fn_LocalPoint2BAD3C_WorldPoint(t235, 0x0, 0x0);
Floats3f r25 = Fn_LocalPoint2BAD3C_WorldPoint(t230, 0x0, 0x0);
u64 xj25_0 = JUNK_X(0);
f32 t236 = r24.f0 - r25.f0;
f32 t237 = r24.f2 - r25.f2;
f32 t238 = t236 * t236;
f32 t239 = __builtin_elementwise_fma(t237, t237, t238);
f32 m268;
if (!(t239 > 0.0f)) {
m268 = 0.0f;
} else {
u64 v233 = At<u64>(loc0, 0x60);
u64 v234 = At<u64>(loc0, 0x68);
v4f t240 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t239, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v233), vcreate_u64(v234))), 0);
v4f t241 = vcombine_f32(vget_low_f32(vmaxq_f32(t240, vreinterpretq_f32_f64(vsetq_lane_f64(l42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t242 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t241)), vdup_n_f32(0));
v4f t243 = vcombine_f32(vget_low_f32(vmulq_f32(t242, t242)), vdup_n_f32(0));
v4f t244 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t241, t243)), vdup_n_f32(0));
v4f t245 = vcombine_f32(vget_low_f32(vmulq_f32(t242, t244)), vdup_n_f32(0));
v4f t246 = vcombine_f32(vget_low_f32(vmulq_f32(t245, t245)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t241, t246)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vget_low_f32(vmulq_f32(t245, t247)), vdup_n_f32(0));
f32 t249 = t239 * vgetq_lane_f32(t248, 0);
m268 = t249;
}
f32 t250 = m268 / l43;
f32 t251 = __builtin_ceilf(t250);
u64 m320;
u64 m334;
u64 m333;
f64 m313;
f64 m324;
f32 m327;
u64 m317;
u64 m330;
u64 m319;
u64 m332;
if (t251 <= 1.0f) {
u64 v235 = At<u64>(loc0, 0x88);
m320 = l48;
m313 = l42;
m317 = xj25_0;
m319 = v235;
goto tail24;
}
{
u32 t252 = (u32)(t251 != t251 ? 0 : t251 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t251 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t251);
u32 t253 = (u32)(t252 - 0x1u);
u32 t254 = (u32)(((s32)t253 < (s32)(u32)l48) ? t253 : (u32)l48);
Floats3f r26 = Fn_LocalPoint2BAD3C_WorldPoint(t230, 0x0, 0x0);
u64 xj26_0 = JUNK_X(0);
u32 v236 = At<u32>((void*)t230, 0x8);
u64 m281;
u64 m280;
if ((u32)(v236 + 0x1u) == 0) {
u64 v237 = At<u64>(loc0, 0x88);
m281 = 0x0;
m280 = v237;
} else {
u64 v238 = At<u64>(loc0, 0x88);
u64 v239 = At<u64>((void*)v238, 0x0);
u64 v240 = (u64)(s32)At<u32>((void*)v239, 0x0);
u64 m278;
if ((u32)v240 == 0) {
goto tail25;
}
{
u64 v241 = At<u64>((void*)v239, 0x8);
u64 t255 = (u64)(v240 << 3);
u64 m273;
u64 l51 = t255;
u64 l52 = v241;
for (;;) {
u64 v242 = At<u64>((void*)l52, 0x0);
u64 t256 = (u64)((u8*)v242) + 0x23624ull;
u32 v243 = At<u32>((void*)t256, 0x0);
if (v243 == v236) {
m273 = v242;
break;
} else {
u64 t257 = (u64)(l51 - 0x8ull);
if (l51 != 0x8ull) {
u64 nl51 = t257;
u64 nl52 = (u64)((u64)l52 + 0x8);
l51 = nl51;
l52 = nl52;
continue;
} else {
goto tail25;
}
}
}
m278 = m273;
goto tail26;
}
tail25:;
{
m278 = 0x0;
}
tail26:;
m281 = m278;
m280 = v238;
}
u32 t258 = (u32)((u32)l48 - t254);
if ((s32)t254 < (s32)0x1u) {
f64 v244 = At<f64>(loc0, 0x40);
m320 = (u64)t258;
m313 = v244;
m317 = xj26_0;
m319 = m280;
goto tail24;
}
u32 t259 = (u32)(t254 + 0x1u);
f32 t260 = r24.f1 - r25.f1;
f32 t261 = (f32)(s32)t259;
At<u32>(loc0, 0x38) = t258;
u64 t262 = (u64)(m281 + 0x235F0ull);
f32 t263 = 1.0f / t261;
f32 t264 = t236 * t263;
f32 t265 = t260 * t263;
f32 t266 = t237 * t263;
f32 v245 = At<f32>(loc0, 0x58);
u64 m309;
u64 m305;
u64 m307;
f32 l53 = t263;
f32 l54 = r26.f1;
f32 l55 = r26.f2;
f32 l56 = r26.f0;
u64 l57 = m280;
u64 l58 = 0x0;
u64 l59 = l49;
for (;;) {
f32 t267 = t264 + l56;
f32 t268 = t265 + l54;
u32 v246 = At<u32>((void*)l57, 0xBE0);
f32 v247 = At<f32>((void*)t262, 0x8);
f32 v248 = At<f32>((void*)t262, 0xC);
f32 t269 = t266 + l55;
f32 v249 = At<f32>((void*)t262, 0x18);
f32 v250 = At<f32>((void*)t262, 0x1C);
f32 v251 = At<f32>((void*)t262, 0x0);
f32 v252 = At<f32>((void*)t262, 0x4);
f32 v253 = At<f32>((void*)t262, 0x10);
f32 v254 = At<f32>((void*)t262, 0x14);
f32 t270 = t267 - v248;
f32 t271 = t268 - v250;
u32 v255 = At<u32>((void*)l57, 0xBE4);
u32 v256 = (u32)At<u8>((void*)l57, 0xD13);
f32 t272 = t271 * v253;
f32 t273 = __builtin_elementwise_fma(v251, t270, t272);
f32 t274 = t271 * v254;
f32 t275 = __builtin_elementwise_fma(v252, t270, t274);
f32 t276 = t271 * v249;
f32 t277 = __builtin_elementwise_fma(v247, t270, t276);
f32 v257 = At<f32>((void*)t262, 0x28);
f32 v258 = At<f32>((void*)t262, 0x2C);
f32 t278 = t269 - v258;
f32 v259 = At<f32>((void*)t262, 0x20);
f32 v260 = At<f32>((void*)t262, 0x24);
f32 t279 = __builtin_elementwise_fma(v259, t278, t273);
f32 t280 = __builtin_elementwise_fma(v260, t278, t275);
u64 v261 = At<u64>(loc0, 0x78);
u64 v262 = At<u64>(loc0, 0x80);
At<f32>(locAC, 0x0) = t279;
At<f32>(locAC, 0x4) = t280;
f32 t281 = __builtin_elementwise_fma(v257, t278, t277);
At<f32>(locAC, 0x8) = t281;
At<u32>(loc0, 0x10) = 0x0;
At<u32>(loc0, 0x8) = 0x0;
At<u32>(loc0, 0x0) = 0x1;
u64 r27 = Fn_71001A15E4(m281, (locAC + 0x0), (u64)v246, (u64)v255, (u64)v256, v262, v261, 0x0, l43, (u64)At<u32>(loc0, 0x0), (u64)At<u32>(loc0, 0x8), (u64)At<u32>(loc0, 0x10));
u64 m298;
u64 m300;
u64 m299;
u64 m301;
if (r27 == 0) {
u64 v263 = At<u64>(loc0, 0x88);
m298 = v263;
m299 = l59;
goto tail27;
}
{
f32 v264 = At<f32>((void*)t262, 0x8);
f32 v265 = At<f32>((void*)t262, 0xC);
f32 t282 = t267 - v265;
f32 v266 = At<f32>((void*)t262, 0x18);
f32 v267 = At<f32>((void*)t262, 0x1C);
f32 t283 = t268 - v267;
f32 v268 = At<f32>((void*)t262, 0x28);
f32 v269 = At<f32>((void*)t262, 0x2C);
f32 t284 = t269 - v269;
f32 v270 = At<f32>((void*)t262, 0x10);
f32 v271 = At<f32>((void*)t262, 0x14);
f32 t285 = t283 * v271;
f32 v272 = At<f32>((void*)t262, 0x0);
f32 v273 = At<f32>((void*)t262, 0x4);
f32 t286 = __builtin_elementwise_fma(v273, t282, t285);
f32 t287 = t283 * v266;
f32 t288 = __builtin_elementwise_fma(v264, t282, t287);
f32 t289 = t283 * v270;
f32 t290 = __builtin_elementwise_fma(v272, t282, t289);
f32 v274 = At<f32>((void*)t262, 0x20);
f32 v275 = At<f32>((void*)t262, 0x24);
f32 v276 = At<f32>((void*)r27, 0x50);
f32 v277 = At<f32>(loc0, 0x94);
f32 t291 = __builtin_elementwise_fma(v268, t284, t288);
f32 t292 = __builtin_elementwise_fma(v275, t284, t286);
f32 t293 = __builtin_elementwise_fma(v274, t284, t290);
f32 t294 = __builtin_fabsf(v276);
f32 m283;
if (t294 < v277) {
f32 v278 = At<f32>((void*)r27, 0x64);
m283 = v278;
} else {
f32 v279 = At<f32>((void*)r27, 0x60);
f32 v280 = At<f32>((void*)r27, 0x64);
u32 v281 = (u32)At<u8>((void*)r27, 0x40);
f32 t295 = t292 - v280;
f32 v282 = At<f32>((void*)r27, 0x68);
f32 v283 = At<f32>((void*)r27, 0x4C);
f32 t296 = t293 - v279;
f32 t297 = ((u32)(v281 & 0x8u) == 0) ? v276 : 1.0f;
f32 t298 = t291 - v282;
f32 t299 = v276 * t295;
f32 t300 = __builtin_elementwise_fma(t296, v283, t299);
f32 v284 = At<f32>((void*)r27, 0x54);
f32 t301 = __builtin_elementwise_fma(t298, v284, t300);
f32 t302 = t301 / t297;
f32 t303 = t292 - t302;
m283 = t303;
}
f32 t304 = t292 - m283;
u64 v285 = At<u64>(loc0, 0x88);
u64 t305 = (u64)(s32)(u32)l59;
u64 t306 = (u64)(t305 + 0x1ull);
f32 t307 = (t304 >= 0.0f) ? t292 : m283;
if (((s64)(s32)(u32)l59 + (s64)(s32)0x1u) < 0) {
goto tail28;
}
{
u64 v286 = At<u64>(loc0, 0xA0);
u32 v287 = At<u32>((void*)v286, 0x0);
if ((s32)v287 <= (s32)(u32)l59) {
goto tail28;
}
u32 v288 = At<u32>((void*)r27, 0x58);
u64 t308 = (u64)((u64)((u64)m109 + 0x20) + t306 * 0x58ull);
u64 v289 = At<u64>((void*)v285, 0x0);
u32 v290 = At<u32>((void*)t230, 0x8);
if (!(v287 == (u32)t306)) {
u64 t309 = (u64)((u64)((u64)m109 + 0x20) + (u64)(u64)(u32)v287 * (u64)(u64)(u32)0x58u);
u64 l60 = t309;
for (;;) {
u64 v291 = At<u64>((void*)l60, -0x58);
u64 v292 = At<u64>((void*)l60, -0x50);
u64 v293 = At<u64>((void*)l60, -0x48);
At<u64>((void*)l60, 0x0) = v291;
At<u64>((void*)l60, 0x8) = v292;
u32 v294 = (u32)At<u8>((void*)l60, -0x34);
At<u64>((void*)l60, 0x10) = v293;
At<u8>((void*)l60, 0x24) = (u8)v294;
if (!(v294 == 0)) {
u64 v295 = At<u64>((void*)l60, -0x40);
At<u64>((void*)l60, 0x18) = v295;
u32 v296 = At<u32>((void*)l60, -0x38);
At<u32>((void*)l60, 0x20) = v296;
}
u32 v297 = (u32)At<u8>((void*)l60, -0x24);
At<u8>((void*)l60, 0x34) = (u8)v297;
if (!(v297 == 0)) {
u64 v298 = At<u64>((void*)l60, -0x30);
At<u64>((void*)l60, 0x28) = v298;
u32 v299 = At<u32>((void*)l60, -0x28);
At<u32>((void*)l60, 0x30) = v299;
}
u64 v300 = At<u64>((void*)l60, -0x20);
u64 v301 = At<u64>((void*)l60, -0x18);
At<u64>((void*)l60, 0x38) = v300;
At<u64>((void*)l60, 0x40) = v301;
u64 v302 = At<u64>((void*)l60, -0x10);
At<u64>((void*)l60, 0x48) = v302;
u32 v303 = (u32)At<u8>((void*)l60, -0x8);
At<u8>((void*)l60, 0x50) = (u8)v303;
if ((u64)((u64)l60 - 0x58) != t308) {
l60 = (u64)((u64)l60 - 0x58);
continue;
} else {
break;
}
}
}
At<u64>((void*)t308, 0x0) = v289;
At<u32>((void*)t308, 0x8) = v290;
At<f32>((void*)t308, 0xC) = t293;
At<f32>((void*)t308, 0x10) = t307;
At<f32>((void*)t308, 0x14) = t291;
u64 t310 = (u64)((u64)((u64)m109 + 0x20) + t306 * 0x58ull);
At<u32>((void*)t310, 0x38) = 0xFFFFFFFF;
At<u32>((void*)t310, 0x3C) = v288;
At<u8>((void*)t310, 0x24) = 0x0;
At<u8>((void*)t310, 0x34) = 0x0;
At<u8>((void*)t310, 0x50) = 0x0;
At<u64>((void*)t310, 0x40) = 0xFFFFFFFF00000000;
At<u64>((void*)t310, 0x48) = 0xFFFFFFFF;
u64 v304 = At<u64>(loc0, 0xA0);
u32 v305 = At<u32>((void*)v304, 0x0);
u32 t311 = (u32)(v305 + 0x1u);
At<u32>((void*)v304, 0x0) = t311;
goto tail29;
}
tail28:;
{
m298 = v285;
m299 = (u64)(u32)t306;
goto tail27;
}
tail29:;
m300 = v285;
m301 = (u64)(u32)t306;
goto tail30;
}
tail27:;
{
m300 = m298;
m301 = m299;
}
tail30:;
u32 t312 = (u32)((u32)l58 + 0x1u);
if (t312 != t254) {
f32 nl54 = t268;
f32 nl55 = t269;
f32 nl56 = t267;
u64 nl57 = m300;
u64 nl58 = (u64)t312;
u64 nl59 = m301;
l54 = nl54;
l55 = nl55;
l56 = nl56;
l57 = nl57;
l58 = nl58;
l59 = nl59;
continue;
} else {
m309 = m301;
m305 = r27;
m307 = m300;
break;
}
}
f64 v306 = At<f64>(loc0, 0x40);
u32 t313 = (u32)((u32)m309 + 0x1u);
u32 v307 = At<u32>(loc0, 0x38);
m334 = (u64)v307;
m333 = (u64)t313;
m324 = v306;
m327 = v245;
m330 = m305;
m332 = m307;
goto tail31;
}
tail24:;
{
f32 v308 = At<f32>(loc0, 0x58);
m334 = m320;
m333 = t232;
m324 = m313;
m327 = v308;
m330 = m317;
m332 = m319;
}
tail31:;
m343 = m334;
m342 = m333;
m337 = m324;
m338 = m327;
m339 = m330;
m340 = m332;
m341 = 0x58;
m346 = (u64)(u64)G_71013BF000;
}
m353 = m343;
m352 = m342;
m347 = m337;
m348 = m338;
m349 = m339;
m350 = m340;
m351 = m341;
m356 = m346;
}
m363 = m353;
m362 = m352;
m357 = m347;
m358 = m348;
m359 = m349;
m360 = m350;
m361 = m351;
m366 = m356;
}
if ((s32)(u32)m363 > (s32)0x0u) {
f64 nl42 = m357;
f32 nl44 = m358;
u64 nl45 = m359;
u64 nl46 = m360;
u64 nl47 = m361;
u64 nl48 = m363;
u64 nl49 = (u64)(u32)m362;
u64 nl50 = m366;
l42 = nl42;
l44 = nl44;
l45 = nl45;
l46 = nl46;
l47 = nl47;
l48 = nl48;
l49 = nl49;
l50 = nl50;
continue;
} else {
m370 = m360;
m369 = m359;
m368 = m358;
m371 = m361;
m374 = m366;
break;
}
}
}
m377 = m370;
m376 = m369;
m375 = m368;
m378 = m371;
m379 = m374;
} else {
m377 = m264;
m376 = m262;
m375 = m107;
m378 = 0x58;
m379 = (u64)(u64)G_71013BF000;
}
m382 = m377;
m381 = m376;
m380 = m375;
m383 = m378;
m384 = m379;
}
tail23:;
u32 v309 = At<u32>(loc0, 0x34);
u64 m406;
u64 m404;
u64 m405;
u64 m403;
if (v309 != 0) {
u64 v310 = At<u64>(loc0, 0xA0);
u32 v311 = At<u32>((void*)v310, 0x0);
m406 = (u64)v311;
m404 = m382;
m405 = m383;
m403 = m381;
} else {
u64 v312 = self->mUnk08;
u32 v313 = (u32)At<u8>((void*)v312, 0x1E7);
u64 v314 = At<u64>(loc0, 0xA0);
u32 v315 = At<u32>((void*)v314, 0x0);
u64 m401;
u64 m399;
u64 m400;
u64 m398;
if ((v313 != 0x0u) ? (s32)v315 >= (s32)0x3u : 0) {
u64 t314 = (u64)((u64)((u64)m382 - 0x38) + (u64)(u64)(u32)v315 * (u64)(u64)(u32)0x58u);
u64 m396;
u64 m393;
u64 m394;
u64 m392;
if ((u64)((u64)m382 + 0x78) >= t314) {
m396 = (u64)v315;
m393 = m382;
m394 = m383;
m392 = m381;
} else {
u64 m390;
u64 m389;
u64 m388;
u64 l61 = m381;
u64 l62 = (u64)((u64)m382 + 0x78);
for (;;) {
u32 v316 = At<u32>((void*)l62, 0x40);
u64 m387;
if (v316 != 0) {
m387 = l61;
} else {
u64 r28 = Fn_7100543B08(l62);
u64 m385;
if (r28 == 0) {
m385 = r28;
} else {
u64 v317 = At<u64>(loc0, 0x28);
f32 v318 = At<f32>((void*)r28, 0x44);
f32 t315 = v318 - m380;
u64 v319 = At<u64>((void*)v317, 0x20);
f32 v320 = At<f32>((void*)l62, 0x14);
f32 v321 = At<f32>((void*)l62, 0xC);
f32 v322 = At<f32>((void*)l62, 0x10);
u64 v323 = At<u64>((void*)v319, 0x90);
u64 v324 = self->mUnk08;
f32 v325 = At<f32>((void*)v324, 0x190);
f32 v326 = At<f32>((void*)v324, 0x194);
f32 r29 = Fn_RandomRangeF(v323, v325, v326);
f32 t316 = v322 + r29;
At<f32>(locAC, 0x8) = v320;
f32 t317 = m380 - t316;
f32 t318 = (t317 >= 0.0f) ? m380 : t316;
f32 t319 = t318 - t315;
f32 t320 = (t319 >= 0.0f) ? t315 : t318;
At<f32>(locAC, 0x0) = v321;
At<f32>(locAC, 0x4) = t320;
u64 r30 = Fn_Init543C40(r28, (locAC + 0x0));
f32 v327 = At<f32>(locAC, 0x4);
At<f32>((void*)l62, 0x14) = v320;
f32 t321 = t320 - v327;
f32 t322 = (t321 >= 0.0f) ? t320 : v327;
At<f32>((void*)l62, 0xC) = v321;
At<f32>((void*)l62, 0x10) = t322;
m385 = r30;
}
m387 = m385;
}
u64 v328 = At<u64>(loc0, 0xA0);
u64 v329 = At<u64>(loc0, 0x88);
u64 v330 = (u64)(s32)At<u32>((void*)v328, 0x0);
u64 t323 = (u64)((u64)((u64)m382 - 0x38) + (u64)(s64)(s32)(u32)v330 * (u64)(s64)(s32)0x58u);
if ((u64)((u64)l62 + 0x58) < t323) {
u64 nl61 = m387;
u64 nl62 = (u64)((u64)l62 + 0x58);
l61 = nl61;
l62 = nl62;
continue;
} else {
m390 = v330;
m389 = v329;
m388 = m387;
break;
}
}
m396 = m390;
m393 = m389;
m394 = 0x58;
m392 = m388;
}
m401 = m396;
m399 = m393;
m400 = m394;
m398 = m392;
} else {
m401 = (u64)v315;
m399 = m382;
m400 = m383;
m398 = m381;
}
m406 = m401;
m404 = m399;
m405 = m400;
m403 = m398;
}
f32 v331 = At<f32>(loc0, 0x3C);
u64 m427;
u64 m426;
u64 m425;
u64 m424;
if (v331 == -1.0f) {
m427 = m406;
m426 = m405;
m425 = m404;
m424 = m403;
} else {
u64 m423;
u64 m422;
u64 m421;
u64 m420;
if ((s32)(u32)m406 >= (s32)0x3u) {
u64 t324 = (u64)((u64)((u64)m404 - 0x38) + (u64)(u64)(u32)(u32)m406 * (u64)(u64)(u32)(u32)m405);
u64 m418;
u64 m416;
u64 m415;
u64 m414;
if ((u64)((u64)m404 + 0x78) >= t324) {
m418 = m406;
m416 = m405;
m415 = m404;
m414 = m403;
} else {
u64 m412;
u64 m411;
u64 m410;
f32 l63 = -1.0f;
u64 l64 = m403;
u64 l65 = (u64)((u64)m404 + 0x78);
for (;;) {
u32 v332 = At<u32>((void*)l65, 0x40);
u64 m409;
if (v332 != 0) {
m409 = l64;
} else {
u64 r31 = Fn_7100543B08(l65);
u64 m407;
if (r31 == 0) {
m407 = r31;
} else {
f32 v333 = At<f32>((void*)r31, 0x44);
f32 v334 = At<f32>(loc0, 0x3C);
f32 t325 = v333 - v334;
f32 v335 = At<f32>((void*)l65, 0x14);
f32 v336 = At<f32>((void*)l65, 0xC);
f32 v337 = At<f32>((void*)l65, 0x10);
At<f32>(locAC, 0x8) = v335;
f32 t326 = (t325 >= 0.0f) ? v334 : v333;
f32 t327 = m380 - v337;
f32 t328 = t326 - m380;
f32 t329 = (t327 >= 0.0f) ? m380 : v337;
f32 t330 = t329 - t328;
f32 t331 = (t330 >= 0.0f) ? t328 : t329;
At<f32>(locAC, 0x0) = v336;
At<f32>(locAC, 0x4) = t331;
u64 r32 = Fn_Init543C40(r31, (locAC + 0x0));
f32 v338 = At<f32>(locAC, 0x4);
At<f32>((void*)l65, 0x14) = v335;
f32 t332 = t331 - v338;
f32 t333 = (t332 >= 0.0f) ? t331 : v338;
At<f32>((void*)l65, 0xC) = v336;
At<f32>((void*)l65, 0x10) = t333;
m407 = r32;
}
m409 = m407;
}
u64 v339 = At<u64>(loc0, 0xA0);
u64 v340 = At<u64>(loc0, 0x88);
u64 v341 = (u64)(s32)At<u32>((void*)v339, 0x0);
u64 t334 = (u64)((u64)((u64)m404 - 0x38) + (u64)(s64)(s32)(u32)v341 * (u64)(s64)(s32)0x58u);
if ((u64)((u64)l65 + 0x58) < t334) {
u64 nl64 = m409;
u64 nl65 = (u64)((u64)l65 + 0x58);
l64 = nl64;
l65 = nl65;
continue;
} else {
m412 = v341;
m411 = v340;
m410 = m409;
break;
}
}
m418 = m412;
m416 = 0x58;
m415 = m411;
m414 = m410;
}
m423 = m418;
m422 = m416;
m421 = m415;
m420 = m414;
} else {
m423 = m406;
m422 = m405;
m421 = m404;
m420 = m403;
}
m427 = m423;
m426 = m422;
m425 = m421;
m424 = m420;
}
f32 v342 = At<f32>(loc0, 0x5C);
u64 m452;
u64 m450;
u64 m451;
f32 m448;
u64 m449;
if (!(v342 >= 0.0f)) {
m452 = m427;
m450 = m425;
m451 = m384;
m448 = m380;
m449 = m424;
} else {
f32 v343 = At<f32>(loc0, 0x30);
f32 v344 = At<f32>(loc0, 0x94);
u64 m446;
u64 m444;
u64 m445;
f32 m442;
u64 m443;
if (!(v343 < v344)) {
u32 t335 = (u32)((u32)m427 - 0x1u);
u64 t336 = (u64)((u64)((u64)m109 + 0x20) + (u64)(s64)(s32)t335 * (u64)(s64)(s32)(u32)m426);
Floats3f r33 = Fn_LocalPoint2BAD3C_WorldPoint(t336, 0x0, 0x0);
u32 v345 = self->mUnk18;
At<f32>(locAC, 0x0) = r33.f0;
At<f32>(locAC, 0x4) = r33.f1;
At<f32>(locAC, 0x8) = r33.f2;
u64 t337 = (u64)((u64)v345 & 0x1FFFFull);
u64 t339 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t337];
u64 v346 = At<u64>((void*)t339, 0x0);
u64 v347 = At<u64>((void*)v346, 0x0);
u64 v348 = At<u64>((void*)v347, 0x10);
((void (*)(u64))v348)(v346);
u64 v349 = At<u64>(loc0, 0x20);
u64 v350 = At<u64>((void*)v346, 0x20);
u64 r35 = Fn_FindLinkedPart2DBCD0(v349, v350);
u64 m438;
u64 m437;
u64 m439;
f32 m434;
if (r35 == 0) {
goto tail32;
}
{
u32 v351 = self->mUnk18;
u64 t340 = (u64)((u64)v351 & 0x1FFFFull);
u64 t342 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t340];
u64 v352 = At<u64>((void*)t342, 0x0);
u64 v353 = At<u64>((void*)v352, 0x0);
u64 v354 = At<u64>((void*)v353, 0x10);
((void (*)(u64))v354)(v352);
u64 v355 = At<u64>((void*)v352, 0x20);
u64 r37 = Fn_FindEntity713DF4(v355, v349);
if (!(r37 != 0)) {
goto tail32;
}
u32 v356 = (u32)At<u8>((void*)r37, 0x5CD);
u64 m431;
u64 m430;
if (v356 == 0) {
m431 = 0x0;
m430 = 0x0;
} else {
u64 v357 = At<u64>(loc0, 0x20);
u64 r38 = Fn_7100B663C0(r37, v357, r35, (locAC + 0x0));
u64 t343 = (u64)(r38 & 0xFF00000000ull);
u64 t344 = (u64)(r38 & 0xFFFFFFFFull);
m431 = t343;
m430 = t344;
}
f32 v358 = At<f32>(loc0, 0x58);
m438 = m431;
m437 = m430;
m439 = (u64)(u64)G_71013BF000;
m434 = v358;
goto tail33;
}
tail32:;
{
m438 = 0x0;
m437 = 0x0;
m439 = m384;
m434 = m380;
}
tail33:;
u32 v359 = self->mUnk18;
u64 t345 = (u64)((u64)v359 & 0x1FFFFull);
u64 t347 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t345];
u64 v360 = At<u64>((void*)t347, 0x0);
u64 v361 = At<u64>((void*)v360, 0x0);
u64 v362 = At<u64>((void*)v361, 0x10);
((void (*)(u64))v362)(v360);
u64 v363 = At<u64>(loc0, 0x20);
u64 r40 = Fn_HandleOwner172AB0_Resolve(v360, v363);
u64 t348 = (u64)(m438 | m437);
Fn_710024B83C(r40, v363, (locAC + 0x0), r35, t348);
u64 r42 = Fn_LocalPoint2BFAFC_Update(t336, (locAC + 0x0));
u64 v364 = At<u64>(loc0, 0xA0);
u64 v365 = At<u64>(loc0, 0x88);
u32 v366 = At<u32>((void*)v364, 0x0);
m446 = (u64)v366;
m444 = v365;
m445 = m439;
m442 = m434;
m443 = r42;
} else {
m446 = m427;
m444 = m425;
m445 = m384;
m442 = m380;
m443 = m424;
}
m452 = m446;
m450 = m444;
m451 = m445;
m448 = m442;
m449 = m443;
}
u64 m538;
if ((s32)(u32)m452 < (s32)0x3u) {
m538 = m449;
} else {
u64 v367 = self->mUnk08;
f32 v368 = At<f32>(loc0, 0x5C);
f32 v369 = At<f32>((void*)v367, 0x1D0);
f32 v370 = At<f32>((void*)m450, 0xBD8);
u32 t349 = (u32)((v368 >= 0.0f) ? 1 : 0);
f32 t350 = 1.0f - v369;
f32 t351 = 1.0f - v370;
f32 t352 = v370 * t350;
f32 v371 = At<f32>(loc0, 0x4C);
f32 t353 = t350 * t351;
f32 t354 = 1.0f - v371;
At<f32>(loc0, 0x78) = t354;
f64 v372 = At<f64>((void*)m451, 0x2E0);
At<f64>(loc0, 0x40) = v372;
u64 m531;
f64 l66 = v372;
f32 l67 = m448;
u64 l68 = m449;
u64 l69 = (u64)t349;
for (;;) {
u64 m528;
u64 m527;
f32 m522;
u64 m523;
if ((((u32)l69 >> 0) & 1) != 0) {
u64 m472;
f32 m469;
u64 m470;
f64 l70 = l66;
f32 l71 = l67;
u64 l72 = l68;
u64 l73 = 0x1;
for (;;) {
u64 t355 = (u64)((u64)((u64)m109 + 0x20) + l73 * 0x58ull);
u64 r43 = Fn_7100543B08(t355);
u64 m457;
f32 m456;
f32 m466;
u64 m467;
if (!(r43 == 0)) {
m457 = r43;
m456 = l71;
goto tail34;
}
{
u64 t356 = (u64)((u64)((u64)m109 + 0x20) + l73 * 0x58ull);
u64 t357 = (u64)(t356 - 0x58ull);
u64 r44 = Fn_7100543B08(t357);
if (r44 != 0) {
m457 = r44;
m456 = l71;
goto tail34;
}
u64 v373 = At<u64>(loc0, 0xA0);
u64 v374 = (u64)(s32)At<u32>((void*)v373, 0x0);
f32 m453;
u64 m454;
if ((s64)(u64)((u64)l73 + 0x1) >= (s64)(u64)((u64)v374 - 0x1)) {
f32 v375 = At<f32>(loc0, 0x58);
m453 = v375;
m454 = r44;
} else {
u64 t358 = (u64)((u64)((u64)m109 + 0x20) + (u64)((u64)l73 + 0x1) * 0x58ull);
u64 r45 = Fn_7100543B08(t358);
f32 v376 = At<f32>(loc0, 0x58);
if (!(r45 == 0)) {
m457 = r45;
m456 = v376;
goto tail34;
}
m453 = v376;
m454 = r45;
}
m466 = m453;
m467 = m454;
goto tail36;
}
tail34:;
{
u64 t359 = (u64)((u64)((u64)m109 + 0x20) + l73 * 0x58ull);
f32 v377 = At<f32>((void*)m457, 0x50);
f32 v378 = At<f32>(loc0, 0x94);
f32 t360 = __builtin_fabsf(v377);
u64 v379 = At<u64>(loc0, 0x88);
f32 v380 = At<f32>((void*)t359, 0xC);
f32 v381 = At<f32>((void*)t359, 0x10);
f32 v382 = At<f32>((void*)t359, 0x14);
f32 m459;
if (t360 < v378) {
f32 v383 = At<f32>((void*)m457, 0x64);
m459 = v383;
} else {
f32 v384 = At<f32>((void*)m457, 0x60);
f32 v385 = At<f32>((void*)m457, 0x64);
u32 v386 = (u32)At<u8>((void*)m457, 0x40);
f32 t361 = v381 - v385;
f32 v387 = At<f32>((void*)m457, 0x68);
f32 v388 = At<f32>((void*)m457, 0x4C);
f32 t362 = v380 - v384;
f32 t363 = ((u32)(v386 & 0x8u) == 0) ? v377 : 1.0f;
f32 t364 = v382 - v387;
f32 t365 = v377 * t361;
f32 t366 = __builtin_elementwise_fma(t362, v388, t365);
f32 v389 = At<f32>((void*)m457, 0x54);
f32 t367 = __builtin_elementwise_fma(t364, v389, t366);
f32 t368 = t367 / t363;
f32 t369 = v381 - t368;
m459 = t369;
}
f32 v390 = At<f32>((void*)v379, 0x2C);
f32 v391 = At<f32>((void*)v379, 0x30);
f32 t370 = v390 - v380;
f32 v392 = At<f32>((void*)v379, 0x34);
f32 t371 = v391 - v381;
f32 t372 = v392 - v382;
f32 t373 = t370 * t370;
f32 t374 = __builtin_elementwise_fma(t371, t371, t373);
f32 t375 = __builtin_elementwise_fma(t372, t372, t374);
f32 m462;
if (!(t375 > 0.0f)) {
m462 = 0.0f;
} else {
u64 v393 = At<u64>(loc0, 0x60);
u64 v394 = At<u64>(loc0, 0x68);
f64 v395 = At<f64>(loc0, 0x40);
v4f t376 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t375, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v393), vcreate_u64(v394))), 0);
v4f t377 = vcombine_f32(vget_low_f32(vmaxq_f32(t376, vreinterpretq_f32_f64(vsetq_lane_f64(v395, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t378 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t377)), vdup_n_f32(0));
v4f t379 = vcombine_f32(vget_low_f32(vmulq_f32(t378, t378)), vdup_n_f32(0));
v4f t380 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t377, t379)), vdup_n_f32(0));
v4f t381 = vcombine_f32(vget_low_f32(vmulq_f32(t378, t380)), vdup_n_f32(0));
v4f t382 = vcombine_f32(vget_low_f32(vmulq_f32(t381, t381)), vdup_n_f32(0));
v4f t383 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t377, t382)), vdup_n_f32(0));
v4f t384 = vcombine_f32(vget_low_f32(vmulq_f32(t381, t383)), vdup_n_f32(0));
f32 t385 = t375 * vgetq_lane_f32(t384, 0);
m462 = t385;
}
f32 v396 = At<f32>((void*)m457, 0x44);
f32 t386 = m456 + m459;
f32 v397 = At<f32>(loc0, 0x94);
f32 t387 = m459 + v396;
f32 v398 = At<f32>(loc0, 0x54);
f32 t388 = m462 / v398;
f32 v399 = At<f32>(loc0, 0x30);
f32 t389 = t387 - m456;
f32 t390 = (v399 < v397) ? 1.0f : t388;
f32 v400 = At<f32>(loc0, 0x50);
f32 t391 = __builtin_elementwise_fma(t390, v400, v391);
f32 v401 = At<f32>(loc0, 0x5C);
f32 t392 = v401 + v381;
f32 v402 = At<f32>(loc0, 0x4C);
f32 t393 = v402 * t391;
f32 v403 = At<f32>(loc0, 0x78);
f32 t394 = __builtin_elementwise_fma(v403, t392, t393);
f32 t395 = t386 - t394;
f32 t396 = (t395 >= 0.0f) ? t386 : t394;
f32 t397 = t396 - t389;
f32 t398 = (t397 >= 0.0f) ? t389 : t396;
At<f32>((void*)t359, 0x10) = t398;
m466 = m456;
m467 = m457;
}
tail36:;
u64 v404 = At<u64>(loc0, 0xA0);
u64 v405 = (u64)(s32)At<u32>((void*)v404, 0x0);
if ((s64)(u64)((u64)l73 + 0x1) < (s64)(u64)((u64)v405 - 0x1)) {
f32 nl71 = m466;
u64 nl72 = m467;
u64 nl73 = (u64)((u64)l73 + 0x1);
l71 = nl71;
l72 = nl72;
l73 = nl73;
continue;
} else {
m472 = v405;
m469 = m466;
m470 = m467;
break;
}
}
m528 = m472;
m527 = l69;
m522 = m469;
m523 = m470;
} else {
At<u32>(loc0, 0x80) = (u32)l69;
u64 m520;
f32 m515;
u64 m516;
f64 l74 = l66;
f32 l75 = l67;
u64 l76 = l68;
u64 l77 = 0x1;
for (;;) {
u64 t399 = (u64)((u64)((u64)m109 + 0x20) + l77 * 0x58ull);
u64 r46 = Fn_7100543B08(t399);
u64 m478;
f32 m477;
f32 m511;
u64 m512;
if (!(r46 == 0)) {
m478 = r46;
m477 = l75;
goto tail37;
}
{
u64 t400 = (u64)((u64)((u64)m109 + 0x20) + (u64)((u64)l77 - 0x1) * 0x58ull);
u64 r47 = Fn_7100543B08(t400);
if (r47 != 0) {
m478 = r47;
m477 = l75;
goto tail37;
}
u64 v406 = At<u64>(loc0, 0xA0);
u64 v407 = (u64)(s32)At<u32>((void*)v406, 0x0);
f32 m474;
u64 m475;
if ((s64)(u64)((u64)l77 + 0x1) >= (s64)(u64)((u64)v407 - 0x1)) {
f32 v408 = At<f32>(loc0, 0x58);
m474 = v408;
m475 = r47;
} else {
u64 t401 = (u64)((u64)((u64)m109 + 0x20) + (u64)((u64)l77 + 0x1) * 0x58ull);
u64 r48 = Fn_7100543B08(t401);
f32 v409 = At<f32>(loc0, 0x58);
if (!(r48 == 0)) {
m478 = r48;
m477 = v409;
goto tail37;
}
m474 = v409;
m475 = r48;
}
m511 = m474;
m512 = m475;
goto tail39;
}
tail37:;
{
u64 v410 = At<u64>(loc0, 0x98);
u64 t402 = (u64)((u64)((u64)m109 + 0x20) + l77 * 0x58ull);
u64 v411 = At<u64>((void*)v410, 0x8);
f32 v412 = At<f32>((void*)t402, 0xC);
u64 v413 = At<u64>((void*)v411, 0x0);
u32 v414 = At<u32>((void*)t402, 0x8);
u64 t403 = (u64)((u8*)v413) + 0x23624ull;
u32 v415 = At<u32>((void*)t403, 0x0);
u64 m484;
if (v415 == v414) {
m484 = v413;
} else {
u64 v416 = At<u64>(loc0, 0x98);
u64 v417 = (u64)(s32)At<u32>((void*)v416, 0x0);
u64 t404 = (u64)(v417 << 3);
u64 t405 = (u64)(t404 - 0x8ull);
u64 m481;
u64 l78 = (u64)((u64)v411 + 0x8);
u64 l79 = t405;
for (;;) {
u64 v418 = At<u64>((void*)l78, 0x0);
u64 t406 = (u64)((u8*)v418) + 0x23624ull;
u32 v419 = At<u32>((void*)t406, 0x0);
if (v419 != v414) {
u64 nl78 = (u64)((u64)l78 + 0x8);
u64 nl79 = (u64)((u64)l79 - 0x8);
l78 = nl78;
l79 = nl79;
continue;
} else {
m481 = v418;
break;
}
}
m484 = m481;
}
f32 v420 = At<f32>((void*)m478, 0x50);
f32 t407 = __builtin_fabsf(v420);
f32 v421 = At<f32>(loc0, 0x94);
f32 m485;
if (t407 < v421) {
f32 v422 = At<f32>((void*)m478, 0x64);
m485 = v422;
} else {
f32 v423 = At<f32>((void*)t402, 0x10);
f32 v424 = At<f32>((void*)t402, 0x14);
f32 v425 = At<f32>((void*)m478, 0x60);
f32 v426 = At<f32>((void*)m478, 0x64);
f32 t408 = v412 - v425;
f32 t409 = v423 - v426;
f32 v427 = At<f32>((void*)m478, 0x68);
u32 v428 = (u32)At<u8>((void*)m478, 0x40);
f32 t410 = ((u32)(v428 & 0x8u) == 0) ? v420 : 1.0f;
f32 t411 = v424 - v427;
f32 v429 = At<f32>((void*)m478, 0x4C);
f32 t412 = v420 * t409;
f32 v430 = At<f32>((void*)m478, 0x54);
f32 t413 = __builtin_elementwise_fma(t408, v429, t412);
f32 t414 = __builtin_elementwise_fma(t411, v430, t413);
f32 t415 = t414 / t410;
f32 t416 = v423 - t415;
m485 = t416;
}
f32 v431 = At<f32>((void*)m478, 0x44);
f32 t417 = m477 + m485;
u64 t418 = (u64)((u64)((u64)m109 + 0x20) + (u64)((u64)l77 - 0x1) * 0x58ull);
u64 t419 = (u64)((u8*)m484) + 0x2360Cull;
f32 v432 = At<f32>((void*)t419, 0x0);
u64 t420 = (u64)((u64)((u64)m109 + 0x20) + (u64)((u64)l77 + 0x1) * 0x58ull);
f32 t421 = m485 + v431;
f32 t422 = t421 - m477;
Floats2f r49 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t418, 0x0, 0x0);
Floats2f r50 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t399, 0x0, 0x0);
f32 t423 = v369 * r50.f1;
f32 t424 = __builtin_elementwise_fma(t353, r49.f1, t423);
Floats2f r51 = ((Floats2f (*)(u64, u64, u64))Fn_LocalPoint2BAD3C_WorldPoint)(t420, 0x0, 0x0);
f32 t425 = __builtin_elementwise_fma(t352, r51.f1, t424);
Floats3f r52 = Fn_LocalPoint2BAD3C_WorldPoint(t399, 0x0, 0x0);
u64 xj52_0 = JUNK_X(0);
f32 t426 = v432 + t417;
f32 t427 = v432 + t422;
u32 v433 = At<u32>((void*)t402, 0x8);
f32 t428 = t426 - t425;
f32 t429 = (t428 >= 0.0f) ? t426 : t425;
f32 t430 = t429 - t427;
f32 t431 = (t430 >= 0.0f) ? t427 : t429;
if (!((u32)(v433 + 0x1u) == 0)) {
u64 v434 = At<u64>((void*)t399, 0x0);
u64 v435 = (u64)(s32)At<u32>((void*)v434, 0x0);
if (!((u32)v435 == 0)) {
u64 v436 = At<u64>((void*)v434, 0x8);
u64 t432 = (u64)(v435 << 3);
u64 l80 = v436;
u64 l81 = t432;
for (;;) {
u64 v437 = At<u64>((void*)l80, 0x0);
u64 t433 = (u64)(v437 + 0x235F0ull);
u32 v438 = At<u32>((void*)t433, 0x34);
if (v438 == v433) {
f32 v439 = At<f32>((void*)t433, 0x8);
f32 v440 = At<f32>((void*)t433, 0xC);
f32 t434 = r52.f0 - v440;
f32 v441 = At<f32>((void*)t433, 0x18);
f32 v442 = At<f32>((void*)t433, 0x1C);
f32 t435 = t431 - v442;
f32 v443 = At<f32>((void*)t433, 0x28);
f32 v444 = At<f32>((void*)t433, 0x2C);
f32 t436 = r52.f2 - v444;
f32 v445 = At<f32>((void*)t433, 0x0);
f32 v446 = At<f32>((void*)t433, 0x4);
f32 t437 = t435 * v441;
f32 v447 = At<f32>((void*)t433, 0x10);
f32 v448 = At<f32>((void*)t433, 0x14);
f32 t438 = t435 * v447;
f32 t439 = __builtin_elementwise_fma(v445, t434, t438);
f32 t440 = t435 * v448;
f32 t441 = __builtin_elementwise_fma(v446, t434, t440);
f32 v449 = At<f32>((void*)t433, 0x20);
f32 v450 = At<f32>((void*)t433, 0x24);
f32 t442 = __builtin_elementwise_fma(v439, t434, t437);
u64 t443 = (u64)((u64)((u64)m109 + 0x20) + l77 * 0x58ull);
f32 t444 = __builtin_elementwise_fma(v443, t436, t442);
f32 t445 = __builtin_elementwise_fma(v449, t436, t439);
f32 t446 = __builtin_elementwise_fma(v450, t436, t441);
At<f32>((void*)t402, 0xC) = t445;
At<f32>((void*)t443, 0x10) = t446;
At<f32>((void*)t443, 0x14) = t444;
break;
} else {
u64 t447 = (u64)(l81 - 0x8ull);
if (l81 != 0x8ull) {
u64 nl80 = (u64)((u64)l80 + 0x8);
u64 nl81 = t447;
l80 = nl80;
l81 = nl81;
continue;
} else {
break;
}
}
}
}
}
m511 = m477;
m512 = xj52_0;
}
tail39:;
u64 v451 = At<u64>(loc0, 0xA0);
u64 v452 = (u64)(s32)At<u32>((void*)v451, 0x0);
if ((s64)(u64)((u64)l77 + 0x1) < (s64)(u64)((u64)v452 - 0x1)) {
f32 nl75 = m511;
u64 nl76 = m512;
u64 nl77 = (u64)((u64)l77 + 0x1);
l75 = nl75;
l76 = nl76;
l77 = nl77;
continue;
} else {
m520 = v452;
m515 = m511;
m516 = m512;
break;
}
}
u32 v453 = At<u32>(loc0, 0x80);
m528 = m520;
m527 = (u64)v453;
m522 = m515;
m523 = m516;
}
u32 t448 = (u32)(((s32)(u32)m528 > (s32)0x3u) ? 1 : 0);
u32 t449 = (u32)((u32)m527 & t448);
if (((t449 >> 0) & 1) == 0) {
m531 = m523;
break;
} else {
f32 nl67 = m522;
u64 nl68 = m523;
u64 nl69 = 0x0;
l67 = nl67;
l68 = nl68;
l69 = nl69;
continue;
}
}
m538 = m531;
}
m541 = m538;
}
tail8:;
m545 = m541;
}
m549 = m545;
}
m553 = m549;
goto tail4;
}
tail4:;
{
return m553;
}
}
}
