// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_71002D9590(u64, u64, u64, u64, void*, void*) __asm__("Fn_71002D9590");
void Fn_7100842064(void*, u64) __asm__("Fn_7100842064");
u64 Fn_Free(u64, u64, u64) __asm__("_Z4FreePv");
f32 Fn_RandomUnit(u64) __asm__("_Z10RandomUnitPj");
u64 Fn_fn_71008420DC(void*, u64, u64) __asm__("fn_71008420DC");

struct Obj841644 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x18];
f32 mUnk28;  // 0x28
u8 mUnk2C;  // 0x2C
};

struct Ret841644 {
u64 mUnk00;  // 0x00
u8 mPad8[0x10];
};

Ret841644 Init841644(Obj841644* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6);

// 0x7100841644
Ret841644 Init841644(Obj841644* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6) {
alignas(16) u8 frame[0x1F0];
Ret841644 ret;
u64 v0 = self->mUnk08;
At<u64>(frame, 0x20) = a6;
f32 v1 = self->mUnk28;
At<u64>(frame, 0x178) = a1;
f32 v2 = At<f32>((void*)v0, 0x3C);
u64 m755;
if (v1 < v2) {
ret.mUnk00 = 0x0;
At<void*>(&ret, 0x8) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m755 = (u64)(u64)self;
} else {
u32 v3 = (u32)self->mUnk2C;
u32 v4 = At<u32>(a2, 0x0);
At<void*>(frame, 0x18) = self;
u64 m355;
u64 m353;
u64 m354;
u64 m749;
if (!(v3 != 0)) {
m355 = (u64)v4;
m353 = (u64)(u64)self;
m354 = a1;
goto tail0;
}
{
u64 m345;
if ((s32)v4 <= (s32)0x0u) {
At<u32>(frame, 0xA0) = 0x0;
goto tail1;
}
{
u64 m19;
f32 l0 = v1;
f32 l1 = v2;
u64 l2 = (u64)(u64)self;
u64 l3 = a1;
u64 l4 = 0x0;
u64 l5 = a6;
for (;;) {
u64 v5 = At<u64>(a2, 0x8);
u64 t4 = (u64)&((Stride<16>*)(v5))[l4];
u64 v6 = At<u64>((void*)t4, 0x0);
u64 v7 = At<u64>((void*)t4, 0x8);
ret.mUnk00 = v6;
At<u64>(&ret, 0x8) = v7;
__atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v8 = ret.mUnk00;
u64 m7;
u64 m8;
if (v8 == 0) {
m7 = l2;
m8 = l3;
goto tail2;
} else {
u64 v9 = At<u64>((void*)v8, 0x0);
u64 v10 = At<u64>((void*)v9, 0x110);
Pair2 p0 = ((Pair2 (*)(u64, f32, f32))v10)(v8, l0, l1);
u64 r0 = p0.x;
u64 y0 = p0.y;
u64 v11 = self->mUnk08;
u32 v12 = At<u32>((void*)r0, 0x0);
u32 v13 = At<u32>((void*)v11, 0x28);
if (v12 != v13) {
m7 = r0;
m8 = y0;
goto tail2;
} else {
u32 t9 = (u32)((u32)a3 >> ((u32)l4 & 31));
if (((t9 >> 0) & 1) == 0) {
m7 = r0;
m8 = y0;
goto tail2;
} else {
u64 m4;
if ((u32)a5 != 0) {
if ((u32)a5 != 0x1u) {
m7 = r0;
m8 = y0;
goto tail2;
} else {
u64 v14 = At<u64>((void*)v8, 0x0);
u64 v15 = At<u64>((void*)v14, 0x30);
m4 = v15;
goto tail5;
}
} else {
u64 v16 = At<u64>((void*)v8, 0x0);
u64 v17 = At<u64>((void*)v16, 0x28);
m4 = v17;
goto tail5;
}
tail5:;
{
u64 v18 = At<u64>(frame, 0x178);
u64 v19 = At<u64>(frame, 0x20);
Pair2 p1 = ((Pair2 (*)(u64, u64, void*, u64))m4)(v8, v18, a4, v19);
u64 r1 = p1.x;
u64 y1 = p1.y;
if ((((u32)r1 >> 0) & 1) != 0) {
self->mUnk2C = 0x0;
m19 = r1;
break;
} else {
m7 = r1;
m8 = y1;
goto tail2;
}
}
}
}
}
tail2:;
{
u64 v20 = At<u64>(&ret, 0x8);
u32 m10;
u32 t11 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m10 = t11;
u64 m13;
u64 m14;
if ((s32)m10 <= (s32)0x0u) {
u64 v21 = At<u64>(&ret, 0x8);
u64 v22 = At<u64>((void*)v21, 0x0);
u64 v23 = At<u64>((void*)v22, 0x8);
Pair2 p2 = ((Pair2 (*)(u64, f32, f32))v23)(v21, JUNK_S(0), JUNK_S(1));
u64 r2 = p2.x;
u64 y2 = p2.y;
m13 = r2;
m14 = y2;
} else {
m13 = m7;
m14 = m8;
}
u64 v24 = (u64)(s32)At<u32>(a2, 0x0);
if ((s64)(u64)((u64)l4 + 0x1) < (s64)v24) {
u64 nl2 = m13;
u64 nl3 = m14;
u64 nl4 = (u64)((u64)l4 + 0x1);
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
} else {
m355 = v24;
m353 = m13;
m354 = m14;
goto tail0;
}
}
}
m345 = m19;
goto tail9;
}
tail1:;
{
u64 v25 = At<u64>(a4, 0x0);
u64 v26 = At<u64>((void*)v25, 0x10);
u64 r3 = ((u64 (*)(void*, f32, f32))v26)(a4, v1, v2);
u64 v27 = At<u64>((void*)r3, 0xF0);
u64 v28 = (u64)(s32)At<u32>((void*)r3, 0xE8);
u64 m24;
u64 m29;
u64 m25;
u64 m31;
if ((u32)v28 == 0) {
u64 v29 = At<u64>(frame, 0x18);
m24 = v27;
m25 = v29;
goto tail10;
}
{
u64 v30 = At<u64>(frame, 0x18);
u64 t14 = (u64)(v28 << 2);
u64 l6 = v27;
u64 l7 = t14;
for (;;) {
u32 v31 = At<u32>((void*)l6, 0x0);
if (v31 == 0x949E5BBEu) {
m24 = l6;
m25 = v30;
goto tail10;
} else {
u64 t15 = (u64)(l7 - 0x4ull);
if (l7 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t15;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m29 = (u64)(u64)G_71013CE3C0;
m31 = v30;
goto tail11;
}
tail10:;
{
u64 t16 = (u64)&((f32*)(v27))[v28];
u64 m26;
if (m24 == t16) {
m26 = (u64)(u64)G_71013CE3C0;
} else {
u64 v32 = At<u64>((void*)r3, 0xB0);
u64 t17 = (u64)(m24 - v27);
u64 t18 = (u64)(v32 + t17);
m26 = t18;
}
m29 = m26;
m31 = m25;
}
tail11:;
u32 v33 = At<u32>((void*)m29, 0x0);
u64 m38;
u64 m34;
u64 m36;
if ((u32)(v33 + 0x1u) == 0) {
m34 = r3;
goto tail12;
}
{
u64 v34 = At<u64>(frame, 0x178);
u64 t19 = (u64)((u64)v33 & 0x1FFFFull);
u64 t20 = (u64)&((Stride<16>*)(v34))[t19];
u64 t21 = (u64)((u8*)t20) + 0x570160ull;
u64 v35 = At<u64>((void*)t21, 0x0);
if (v35 == 0) {
m34 = r3;
goto tail12;
}
u32 v36 = At<u32>((void*)v35, 0x18);
if (v36 != v33) {
m34 = r3;
goto tail12;
}
u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
u32 t22 = (u32)(v37 & 0x6u);
if (t22 != 0x2u) {
m34 = r3;
goto tail12;
}
u64 v38 = At<u64>((void*)v35, 0x0);
u64 v39 = At<u64>((void*)v38, 0x10);
u64 r4 = ((u64 (*)(u64))v39)(v35);
if ((u32)r4 != 0x949E5BBEu) {
m34 = r4;
goto tail12;
}
u64 v40 = At<u64>((void*)v35, 0x0);
u64 v41 = At<u64>((void*)v40, 0x10);
u64 r5 = ((u64 (*)(u64))v41)(v35);
if ((u32)r5 != 0x949E5BBEu) {
m34 = r5;
goto tail12;
}
m38 = v35;
m36 = r5;
goto tail14;
}
tail12:;
{
m38 = 0x0;
m36 = m34;
}
tail14:;
u64 v42 = At<u64>((void*)m31, 0x8);
u32 v43 = At<u32>(frame, 0xA0);
u32 v44 = (u32)At<u8>((void*)v42, 0x45);
u32 m187;
u64 m185;
u64 m330;
if (v44 == 0) {
m187 = v43;
m185 = m36;
goto tail15;
}
{
u64 m178;
if ((s32)v43 > (s32)0x1u) {
if (m38 == 0) {
goto tail16;
} else {
u32 v45 = At<u32>((void*)m38, 0x550);
if (v45 == 0) {
goto tail16;
} else {
u64 v46 = At<u64>((void*)m38, 0x588);
u64 t23 = (u64)(m38 - v46);
u64 t24 = (u64)(t23 + 0x584ull);
u64 t25 = (u64)(((s64)t24 > (s64)0x0ull) ? 0x0ull : 0xFFFFFFFFFFFFFFD0ull);
u64 t26 = (u64)((u8*)v46) + t25;
u64 v47 = At<u64>((void*)t26, 0x0);
u32 m42;
if ((s32)v45 < (s32)0x2u) {
m42 = 0x1;
} else {
u64 t27 = (u64)((s64)t24 >> 3);
u32 m39;
u64 l8 = 0x1;
for (;;) {
u64 t28 = (u64)(((s64)t27 > (s64)l8) ? l8 : (u64)((u64)l8 - 0x6));
u64 t29 = (u64)&((u64*)(v46))[t28];
u64 v48 = At<u64>((void*)t29, 0x0);
if (v48 != v47) {
m39 = (u32)l8;
break;
} else {
if ((u64)((u64)l8 + 0x1) != (u64)v45) {
l8 = (u64)((u64)l8 + 0x1);
continue;
} else {
m39 = v45;
break;
}
}
}
m42 = m39;
}
u32 v49 = At<u32>((void*)v42, 0x40);
if ((s32)m42 >= (s32)v49) {
u64 t30 = (u64)((u64)v43 << 4);
u64 l9 = 0x0;
for (;;) {
u64 t31 = (u64)((u64)(u64)((frame + 0xA0)) + l9);
u64 v50 = At<u64>((void*)t31, 0x8);
if (v50 == v47) {
u64 t32 = (u64)((u64)(u64)((frame + 0xA0)) + l9);
u64 t33 = (u64)(t32 + 0x8ull);
u64 t34 = (u64)(t32 + 0x18ull);
u64 r6 = Fn_fn_71008420DC((frame + 0xA0), t33, t34);
u32 v51 = At<u32>(frame, 0xA0);
m187 = v51;
m185 = r6;
goto tail15;
} else {
if (t30 != (u64)((u64)l9 + 0x10)) {
l9 = (u64)((u64)l9 + 0x10);
continue;
} else {
goto tail16;
}
}
}
} else {
goto tail16;
}
}
}
} else {
m187 = v43;
m185 = m36;
goto tail15;
}
tail16:;
{
u64 v52 = At<u64>(a4, 0x0);
u64 v53 = At<u64>((void*)v52, 0x10);
u64 r7 = ((u64 (*)(void*))v53)(a4);
u32 v54 = At<u32>((void*)m31, 0x18);
u64 v55 = At<u64>((void*)r7, 0x90);
u64 m160;
u64 m172;
if (!((s32)v54 >= (s32)0x1u)) {
m160 = r7;
goto tail21;
}
{
At<void*>(frame, 0x10) = &ret;
At<u64>(frame, 0x90) = 0x0;
At<u64>(frame, 0x98) = 0x0;
Fn_7100842064((frame + 0x90), (u64)v54);
u32 v56 = At<u32>((void*)m31, 0x18);
u64 m87;
f32 m84;
if (v56 == 0) {
m87 = 0x0;
m84 = 0.0f;
} else {
u64 v57 = At<u64>((void*)m31, 0x20);
u64 m81;
f32 m79;
f32 l10 = 0.0f;
u64 l11 = 0x949E5BBE;
u64 l12 = 0x0;
u64 l13 = v57;
u64 l14 = v57;
for (;;) {
u32 v58 = At<u32>(frame, 0xA0);
f32 m74;
u64 m75;
u64 m76;
if (v58 == 0) {
m74 = l10;
m75 = l11;
m76 = l12;
} else {
u64 t35 = (u64)(l13 - l14);
u64 t36 = (u64)(t35 >> 3);
u32 t37 = (u32)((u32)t36 * 0xAAAAAAABu);
u64 t38 = (u64)(s32)t37;
f32 m67;
u64 m71;
f32 l15 = l10;
u64 l16 = (u64)(u64)(frame + 0xA8);
u64 l17 = l12;
for (;;) {
u64 v59 = At<u64>((void*)l16, 0x0);
u64 v60 = At<u64>((void*)v59, 0x0);
u64 v61 = At<u64>((void*)v60, 0x110);
u64 r9 = ((u64 (*)(u64))v61)(v59);
u64 v62 = At<u64>((void*)l13, 0x0);
u32 v63 = At<u32>((void*)r9, 0x0);
u32 v64 = At<u32>((void*)v62, 0x0);
f32 m61;
u64 m64;
if (v63 == v64) {
u64 v65 = At<u64>(frame, 0x98);
u64 t39 = (u64)&((f32*)(v65))[t38];
u32 v66 = At<u32>((void*)t39, 0x0);
f32 m54;
if (((v66 >> 31) & 1) == 0) {
m54 = l15;
goto tail23;
} else {
u32 v67 = At<u32>((void*)l13, 0x8);
if (v67 == 0) {
m67 = l15;
m71 = l17;
break;
} else {
u64 v68 = At<u64>((void*)l13, 0x10);
u64 v69 = At<u64>((void*)v68, 0x8);
u64 m52;
u64 m51;
u64 m49;
if (v69 != 0) {
At<void*>(frame, 0x8) = (u8*)v68 + 0x10;
u64 l18 = v69;
for (;;) {
u64 v70 = At<u64>(a4, 0x0);
u64 v71 = At<u64>((void*)v70, 0x10);
u64 r10 = ((u64 (*)(void*))v71)(a4);
u64 v72 = At<u64>(frame, 0x20);
u64 v73 = At<u64>(frame, 0x178);
At<u8>(frame, 0x8C) = 0x0;
At<u8>(frame, 0x58) = 0x0;
u32 v74 = (u32)At<u8>((void*)v72, 0x48);
u64 v75 = At<u64>((void*)v72, 0x8);
u64 t40 = (u64)((v74 == 0x0u) ? 0x0ull : v75);
u64 r11 = Fn_71002D9590(v73, l18, r10, t40, (frame + 0x5C), (frame + 0x28));
u64 v76 = At<u64>((void*)l13, 0x10);
if ((((u32)r11 >> 0) & 1) != 0) {
u64 v77 = At<u64>(frame, 0x8);
u64 v78 = At<u64>(frame, 0x98);
m52 = (u64)((u64)v77 - 0x10);
m51 = v76;
m49 = v78;
goto tail24;
} else {
u64 v79 = (u64)(s32)At<u32>((void*)l13, 0x8);
u64 t41 = (u64)&((Stride<16>*)(v76))[v79];
u64 v80 = At<u64>(frame, 0x8);
if (v80 == t41) {
m67 = l15;
m71 = l17;
goto brk8;
} else {
u64 v81 = At<u64>(frame, 0x8);
u64 v82 = At<u64>((void*)v81, 0x8);
At<void*>(frame, 0x8) = (u8*)v81 + 0x10;
if (v82 != 0) {
l18 = v82;
continue;
} else {
u64 v83 = At<u64>(frame, 0x8);
u64 v84 = At<u64>(frame, 0x98);
m52 = (u64)((u64)v83 - 0x10);
m51 = v76;
m49 = v84;
goto tail24;
}
}
}
}
} else {
m52 = v68;
m51 = v68;
m49 = v65;
goto tail24;
}
tail24:;
{
u64 t42 = (u64)(m52 - m51);
u64 t43 = (u64)(t42 >> 4);
u64 t44 = (u64)&((f32*)(m49))[t38];
At<u32>((void*)t44, 0x0) = (u32)t43;
u64 v85 = At<u64>((void*)l13, 0x0);
u64 v86 = At<u64>((void*)v85, 0x30);
u64 t45 = (u64)(v86 + (u64)(s64)(s32)(u32)t43 * (u64)(s64)(s32)0x18u);
f32 v87 = At<f32>((void*)t45, 0x10);
f32 t46 = l15 + v87;
m54 = t46;
goto tail23;
}
}
}
tail23:;
{
u32 t47 = (u32)((u32)l17 + 0x1u);
m61 = m54;
m64 = (u64)t47;
goto tail22;
}
} else {
m61 = l15;
m64 = l17;
goto tail22;
}
tail22:;
{
u64 v88 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t48 = (u64)((u64)(u64)((frame + 0xA8)) + (v88 << 4));
if ((u64)((u64)l16 + 0x10) != t48) {
f32 nl15 = m61;
u64 nl16 = (u64)((u64)l16 + 0x10);
u64 nl17 = m64;
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
m67 = m61;
m71 = m64;
break;
}
}
}
brk8:;
m74 = m67;
m75 = t38;
m76 = m71;
}
u64 v89 = At<u64>(frame, 0x18);
u64 v90 = At<u64>((void*)v89, 0x20);
u64 v91 = (u64)(s32)At<u32>((void*)v89, 0x18);
u64 t49 = (u64)(v90 + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0x18u);
if ((u64)((u64)l13 + 0x18) != t49) {
f32 nl10 = m74;
u64 nl11 = m75;
u64 nl12 = m76;
u64 nl13 = (u64)((u64)l13 + 0x18);
u64 nl14 = v90;
l10 = nl10;
l11 = nl11;
l12 = nl12;
l13 = nl13;
l14 = nl14;
continue;
} else {
m81 = m76;
m79 = m74;
break;
}
}
m87 = m81;
m84 = m79;
}
u32 v92 = At<u32>(frame, 0xA0);
u64 m152;
if ((u32)m87 != v92) {
goto tail28;
}
{
f32 v93 = At<f32>(G_71013BEEAC, 0);
f32 t50 = __builtin_fabsf(m84);
u64 m96;
if (t50 < v93) {
ret.mUnk00 = 0x0;
At<void*>(&ret, 0x8) = G_7101825338;
goto tail29;
} else {
goto tail28;
}
tail29:;
{
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v94 = At<u64>(frame, 0x98);
u64 r12 = Fn_Free(v94, 0x0, 0x0);
m96 = r12;
}
m152 = m96;
goto tail31;
}
tail28:;
{
f32 r13 = Fn_RandomUnit(v55);
u64 v95 = At<u64>(frame, 0x18);
u32 v96 = At<u32>((void*)v95, 0x18);
u64 m141;
if (v96 == 0) {
goto tail32;
}
{
u64 v97 = At<u64>((void*)v95, 0x20);
f32 v98 = At<f32>(G_71013BEEAC, 0);
u32 v99 = At<u32>(frame, 0xA0);
f32 t55 = ((!(m84 > 1.0f)) ? (u32)m87 == v92 : 1) ? m84 : 1.0f;
f32 t56 = t55 * r13;
u64 m123;
f32 l19 = t55;
f32 l20 = t56;
u64 l21 = v97;
u64 l22 = (u64)v99;
u64 l23 = v97;
for (;;) {
u64 t57 = (u64)(l21 - l23);
u64 v100 = At<u64>(frame, 0x98);
u64 t58 = (u64)((s64)t57 >> 3);
u64 t59 = (u64)(t58 * 0xAAAAAAAAAAAAAAABull);
u64 t60 = (u64)((u64)((s64)(u64)(t59 << 32) >> 32) << 2);
u64 t61 = (u64)((u8*)v100) + t60;
u32 v101 = At<u32>((void*)t61, 0x0);
f32 m115;
u64 m116;
if (((v101 >> 31) & 1) != 0) {
m115 = l20;
m116 = l22;
goto tail33;
} else {
if ((u32)l22 == 0) {
m115 = l20;
m116 = l22;
goto tail33;
} else {
u64 t62 = (u64)(s32)(u32)t59;
f32 l24 = l19;
u64 l25 = 0x0;
for (;;) {
u64 t63 = (u64)((u64)(u64)((frame + 0xA0)) + l25);
u64 v102 = At<u64>((void*)t63, 0x8);
u64 v103 = At<u64>((void*)v102, 0x0);
u64 v104 = At<u64>((void*)v103, 0x110);
u64 r14 = ((u64 (*)(u64, f32, f32))v104)(v102, JUNK_S(0), l24);
u64 v105 = At<u64>((void*)l21, 0x0);
u32 v106 = At<u32>((void*)r14, 0x0);
u32 v107 = At<u32>((void*)v105, 0x0);
if (v106 != v107) {
u64 v108 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t64 = (u64)((u64)(u64)((frame + 0xA0)) + (u64)((u64)l25 + 0x10));
u64 t65 = (u64)(t64 + 0x8ull);
u64 t66 = (u64)((u64)(u64)((frame + 0xA8)) + (v108 << 4));
if (t65 != t66) {
f32 nl24 = 0.0f;
u64 nl25 = (u64)((u64)l25 + 0x10);
l24 = nl24;
l25 = nl25;
continue;
} else {
m115 = l20;
m116 = v108;
goto tail33;
}
} else {
u64 v109 = At<u64>(frame, 0x98);
u64 v110 = At<u64>((void*)v105, 0x30);
u64 t67 = (u64)&((f32*)(v109))[t62];
u64 v111 = (u64)(s32)At<u32>((void*)t67, 0x0);
u64 t68 = (u64)(v110 + (u64)(s64)(s32)(u32)v111 * (u64)(s64)(s32)0x18u);
f32 v112 = At<f32>((void*)t68, 0x10);
f32 t69 = __builtin_fabsf(v112);
f32 m100;
if (t69 < v98) {
m100 = t69;
goto tail35;
} else {
f32 t70 = __builtin_fabsf(l20 - v112);
if ((!(t70 < v98)) ? l20 < v112 : 1) {
u64 t71 = (u64)((u64)(u64)((frame + 0xA0)) + l25);
u64 v113 = At<u64>((void*)t71, 0x8);
u64 v114 = At<u64>((void*)t71, 0x10);
ret.mUnk00 = v113;
At<u64>(&ret, 0x8) = v114;
__atomic_add_fetch((u32*)((u8*)v114 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v115 = At<u64>(frame, 0x98);
u64 r15 = Fn_Free(v115, 0x0, 0x0);
m123 = r15;
goto brk11;
} else {
m100 = t70;
goto tail35;
}
}
tail35:;
{
u64 v116 = (u64)(s32)At<u32>(frame, 0xA0);
u64 m113;
if (l25 == (v116 << 4)) {
m113 = v116;
} else {
u64 t76 = (u64)(t63 + 0x8ull);
u64 m107;
f32 l26 = m100;
u64 l27 = t76;
for (;;) {
u64 v117 = At<u64>((void*)t76, 0x0);
u64 v118 = At<u64>((void*)v117, 0x0);
u64 v119 = At<u64>((void*)v118, 0x110);
u64 r16 = ((u64 (*)(u64, f32))v119)(v117, l26);
u64 v120 = At<u64>((void*)l21, 0x0);
u32 v121 = At<u32>((void*)r16, 0x0);
u32 v122 = At<u32>((void*)v120, 0x0);
u64 m103;
if (v121 != v122) {
m103 = (u64)((u64)l27 + 0x10);
} else {
Fn_fn_71008420DC((frame + 0xA0), l27, (u64)((u64)l27 + 0x10));
m103 = l27;
}
u64 v123 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t77 = (u64)((u64)(u64)((frame + 0xA8)) + (v123 << 4));
if (m103 != t77) {
l27 = m103;
continue;
} else {
m107 = v123;
break;
}
}
m113 = m107;
}
f32 t78 = l20 - v112;
m115 = t78;
m116 = m113;
goto tail33;
}
}
}
}
}
tail33:;
{
u64 v124 = At<u64>((void*)v95, 0x20);
u64 v125 = (u64)(s32)At<u32>((void*)v95, 0x18);
u64 t79 = (u64)(v124 + (u64)(s64)(s32)(u32)v125 * (u64)(s64)(s32)0x18u);
if ((u64)((u64)l21 + 0x18) != t79) {
f32 nl20 = m115;
u64 nl21 = (u64)((u64)l21 + 0x18);
u64 nl22 = m116;
u64 nl23 = v124;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
continue;
} else {
goto tail32;
}
}
}
brk11:;
m141 = m123;
goto tail38;
}
tail32:;
{
u64 v126 = At<u64>(frame, 0x98);
u64 r18 = Fn_Free(v126, JUNK_X(1), JUNK_X(2));
m160 = r18;
goto tail21;
}
tail38:;
m152 = m141;
}
tail31:;
m172 = m152;
goto tail39;
}
tail21:;
{
u32 v127 = At<u32>(frame, 0xA0);
if (v127 == 0) {
ret.mUnk00 = 0x0;
At<void*>(&ret, 0x8) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
} else {
u32 v128 = At<u32>((void*)v55, 0x0);
u32 t84 = (u32)(0x3039u + v128 * 0x41C64E6Du);
At<u32>((void*)v55, 0x0) = t84;
u32 t85 = (u32)(t84 >> 16);
u32 v129 = At<u32>(frame, 0xA0);
u32 t86 = (u32)(v129 == 0 ? 0 : ((s32)t85 == (u32)1 << 31 && (s32)v129 == -1) ? (s32)t85 : (s32)t85 / (s32)v129);
u32 t87 = (u32)(t85 - t86 * v129);
u64 t88 = (u64)((u64)(u64)((frame + 0xA0)) + ((u64)(u32)t87 << 4));
u64 v130 = At<u64>((void*)t88, 0x8);
u64 v131 = At<u64>((void*)t88, 0x10);
ret.mUnk00 = v130;
At<u64>(&ret, 0x8) = v131;
__atomic_add_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
m172 = m160;
}
tail39:;
m178 = m172;
}
m330 = m178;
goto tail40;
}
tail15:;
{
u64 m314;
u64 m323;
if (!(m187 != 0)) {
m314 = m185;
goto tail41;
}
{
u64 v132 = At<u64>(a4, 0x0);
u64 v133 = At<u64>((void*)v132, 0x10);
u64 r19 = ((u64 (*)(void*))v133)(a4);
u32 v134 = At<u32>((void*)m31, 0x18);
u64 v135 = At<u64>((void*)r19, 0x90);
u64 m301;
u64 m308;
if (!((s32)v134 >= (s32)0x1u)) {
m301 = r19;
goto tail42;
}
{
At<void*>(frame, 0x10) = &ret;
At<u64>(frame, 0x90) = 0x0;
At<u64>(frame, 0x98) = 0x0;
Fn_7100842064((frame + 0x90), (u64)v134);
u32 v136 = At<u32>((void*)m31, 0x18);
u64 m228;
f32 m225;
if (v136 == 0) {
m228 = 0x0;
m225 = 0.0f;
} else {
u64 v137 = At<u64>((void*)m31, 0x20);
u64 m222;
f32 m220;
f32 l28 = 0.0f;
u64 l29 = 0x949E5BBE;
u64 l30 = 0x0;
u64 l31 = v137;
u64 l32 = v137;
for (;;) {
u32 v138 = At<u32>(frame, 0xA0);
f32 m215;
u64 m216;
u64 m217;
if (v138 == 0) {
m215 = l28;
m216 = l29;
m217 = l30;
} else {
u64 t93 = (u64)(l31 - l32);
u64 t94 = (u64)(t93 >> 3);
u32 t95 = (u32)((u32)t94 * 0xAAAAAAABu);
u64 t96 = (u64)(s32)t95;
f32 m208;
u64 m212;
f32 l33 = l28;
u64 l34 = (u64)(u64)(frame + 0xA8);
u64 l35 = l30;
for (;;) {
u64 v139 = At<u64>((void*)l34, 0x0);
u64 v140 = At<u64>((void*)v139, 0x0);
u64 v141 = At<u64>((void*)v140, 0x110);
u64 r21 = ((u64 (*)(u64))v141)(v139);
u64 v142 = At<u64>((void*)l31, 0x0);
u32 v143 = At<u32>((void*)r21, 0x0);
u32 v144 = At<u32>((void*)v142, 0x0);
f32 m202;
u64 m205;
if (v143 == v144) {
u64 v145 = At<u64>(frame, 0x98);
u64 t97 = (u64)&((f32*)(v145))[t96];
u32 v146 = At<u32>((void*)t97, 0x0);
f32 m195;
if (((v146 >> 31) & 1) == 0) {
m195 = l33;
goto tail44;
} else {
u32 v147 = At<u32>((void*)l31, 0x8);
if (v147 == 0) {
m208 = l33;
m212 = l35;
break;
} else {
u64 v148 = At<u64>((void*)l31, 0x10);
u64 v149 = At<u64>((void*)v148, 0x8);
u64 m193;
u64 m192;
u64 m190;
if (v149 != 0) {
At<void*>(frame, 0x8) = (u8*)v148 + 0x10;
u64 l36 = v149;
for (;;) {
u64 v150 = At<u64>(a4, 0x0);
u64 v151 = At<u64>((void*)v150, 0x10);
u64 r22 = ((u64 (*)(void*))v151)(a4);
u64 v152 = At<u64>(frame, 0x20);
u64 v153 = At<u64>(frame, 0x178);
At<u8>(frame, 0x8C) = 0x0;
At<u8>(frame, 0x58) = 0x0;
u32 v154 = (u32)At<u8>((void*)v152, 0x48);
u64 v155 = At<u64>((void*)v152, 0x8);
u64 t98 = (u64)((v154 == 0x0u) ? 0x0ull : v155);
u64 r23 = Fn_71002D9590(v153, l36, r22, t98, (frame + 0x5C), (frame + 0x28));
u64 v156 = At<u64>((void*)l31, 0x10);
if ((((u32)r23 >> 0) & 1) != 0) {
u64 v157 = At<u64>(frame, 0x8);
u64 v158 = At<u64>(frame, 0x98);
m193 = (u64)((u64)v157 - 0x10);
m192 = v156;
m190 = v158;
goto tail45;
} else {
u64 v159 = (u64)(s32)At<u32>((void*)l31, 0x8);
u64 t99 = (u64)&((Stride<16>*)(v156))[v159];
u64 v160 = At<u64>(frame, 0x8);
if (v160 == t99) {
m208 = l33;
m212 = l35;
goto brk18;
} else {
u64 v161 = At<u64>(frame, 0x8);
u64 v162 = At<u64>((void*)v161, 0x8);
At<void*>(frame, 0x8) = (u8*)v161 + 0x10;
if (v162 != 0) {
l36 = v162;
continue;
} else {
u64 v163 = At<u64>(frame, 0x8);
u64 v164 = At<u64>(frame, 0x98);
m193 = (u64)((u64)v163 - 0x10);
m192 = v156;
m190 = v164;
goto tail45;
}
}
}
}
} else {
m193 = v148;
m192 = v148;
m190 = v145;
goto tail45;
}
tail45:;
{
u64 t100 = (u64)(m193 - m192);
u64 t101 = (u64)(t100 >> 4);
u64 t102 = (u64)&((f32*)(m190))[t96];
At<u32>((void*)t102, 0x0) = (u32)t101;
u64 v165 = At<u64>((void*)l31, 0x0);
u64 v166 = At<u64>((void*)v165, 0x30);
u64 t103 = (u64)(v166 + (u64)(s64)(s32)(u32)t101 * (u64)(s64)(s32)0x18u);
f32 v167 = At<f32>((void*)t103, 0x10);
f32 t104 = l33 + v167;
m195 = t104;
goto tail44;
}
}
}
tail44:;
{
u32 t105 = (u32)((u32)l35 + 0x1u);
m202 = m195;
m205 = (u64)t105;
goto tail43;
}
} else {
m202 = l33;
m205 = l35;
goto tail43;
}
tail43:;
{
u64 v168 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t106 = (u64)((u64)(u64)((frame + 0xA8)) + (v168 << 4));
if ((u64)((u64)l34 + 0x10) != t106) {
f32 nl33 = m202;
u64 nl34 = (u64)((u64)l34 + 0x10);
u64 nl35 = m205;
l33 = nl33;
l34 = nl34;
l35 = nl35;
continue;
} else {
m208 = m202;
m212 = m205;
break;
}
}
}
brk18:;
m215 = m208;
m216 = t96;
m217 = m212;
}
u64 v169 = At<u64>(frame, 0x18);
u64 v170 = At<u64>((void*)v169, 0x20);
u64 v171 = (u64)(s32)At<u32>((void*)v169, 0x18);
u64 t107 = (u64)(v170 + (u64)(s64)(s32)(u32)v171 * (u64)(s64)(s32)0x18u);
if ((u64)((u64)l31 + 0x18) != t107) {
f32 nl28 = m215;
u64 nl29 = m216;
u64 nl30 = m217;
u64 nl31 = (u64)((u64)l31 + 0x18);
u64 nl32 = v170;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m222 = m217;
m220 = m215;
break;
}
}
m228 = m222;
m225 = m220;
}
u32 v172 = At<u32>(frame, 0xA0);
u64 m293;
if ((u32)m228 != v172) {
goto tail49;
}
{
f32 v173 = At<f32>(G_71013BEEAC, 0);
f32 t108 = __builtin_fabsf(m225);
u64 m237;
if (t108 < v173) {
ret.mUnk00 = 0x0;
At<void*>(&ret, 0x8) = G_7101825338;
goto tail50;
} else {
goto tail49;
}
tail50:;
{
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v174 = At<u64>(frame, 0x98);
u64 r24 = Fn_Free(v174, 0x0, 0x0);
m237 = r24;
}
m293 = m237;
goto tail52;
}
tail49:;
{
f32 r25 = Fn_RandomUnit(v135);
u64 v175 = At<u64>(frame, 0x18);
u32 v176 = At<u32>((void*)v175, 0x18);
u64 m282;
if (v176 == 0) {
goto tail53;
}
{
u64 v177 = At<u64>((void*)v175, 0x20);
f32 v178 = At<f32>(G_71013BEEAC, 0);
u32 v179 = At<u32>(frame, 0xA0);
f32 t113 = ((!(m225 > 1.0f)) ? (u32)m228 == v172 : 1) ? m225 : 1.0f;
f32 t114 = t113 * r25;
u64 m264;
f32 l37 = t113;
f32 l38 = t114;
u64 l39 = v177;
u64 l40 = (u64)v179;
u64 l41 = v177;
for (;;) {
u64 t115 = (u64)(l39 - l41);
u64 v180 = At<u64>(frame, 0x98);
u64 t116 = (u64)((s64)t115 >> 3);
u64 t117 = (u64)(t116 * 0xAAAAAAAAAAAAAAABull);
u64 t118 = (u64)((u64)((s64)(u64)(t117 << 32) >> 32) << 2);
u64 t119 = (u64)((u8*)v180) + t118;
u32 v181 = At<u32>((void*)t119, 0x0);
f32 m256;
u64 m257;
if (((v181 >> 31) & 1) != 0) {
m256 = l38;
m257 = l40;
goto tail54;
} else {
if ((u32)l40 == 0) {
m256 = l38;
m257 = l40;
goto tail54;
} else {
u64 t120 = (u64)(s32)(u32)t117;
f32 l42 = l37;
u64 l43 = 0x0;
for (;;) {
u64 t121 = (u64)((u64)(u64)((frame + 0xA0)) + l43);
u64 v182 = At<u64>((void*)t121, 0x8);
u64 v183 = At<u64>((void*)v182, 0x0);
u64 v184 = At<u64>((void*)v183, 0x110);
u64 r26 = ((u64 (*)(u64, f32, f32))v184)(v182, JUNK_S(0), l42);
u64 v185 = At<u64>((void*)l39, 0x0);
u32 v186 = At<u32>((void*)r26, 0x0);
u32 v187 = At<u32>((void*)v185, 0x0);
if (v186 != v187) {
u64 v188 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t122 = (u64)((u64)(u64)((frame + 0xA0)) + (u64)((u64)l43 + 0x10));
u64 t123 = (u64)(t122 + 0x8ull);
u64 t124 = (u64)((u64)(u64)((frame + 0xA8)) + (v188 << 4));
if (t123 != t124) {
f32 nl42 = 0.0f;
u64 nl43 = (u64)((u64)l43 + 0x10);
l42 = nl42;
l43 = nl43;
continue;
} else {
m256 = l38;
m257 = v188;
goto tail54;
}
} else {
u64 v189 = At<u64>(frame, 0x98);
u64 v190 = At<u64>((void*)v185, 0x30);
u64 t125 = (u64)&((f32*)(v189))[t120];
u64 v191 = (u64)(s32)At<u32>((void*)t125, 0x0);
u64 t126 = (u64)(v190 + (u64)(s64)(s32)(u32)v191 * (u64)(s64)(s32)0x18u);
f32 v192 = At<f32>((void*)t126, 0x10);
f32 t127 = __builtin_fabsf(v192);
f32 m241;
if (t127 < v178) {
m241 = t127;
goto tail56;
} else {
f32 t128 = __builtin_fabsf(l38 - v192);
if ((!(t128 < v178)) ? l38 < v192 : 1) {
u64 t129 = (u64)((u64)(u64)((frame + 0xA0)) + l43);
u64 v193 = At<u64>((void*)t129, 0x8);
u64 v194 = At<u64>((void*)t129, 0x10);
ret.mUnk00 = v193;
At<u64>(&ret, 0x8) = v194;
__atomic_add_fetch((u32*)((u8*)v194 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v195 = At<u64>(frame, 0x98);
u64 r27 = Fn_Free(v195, 0x0, 0x0);
m264 = r27;
goto brk21;
} else {
m241 = t128;
goto tail56;
}
}
tail56:;
{
u64 v196 = (u64)(s32)At<u32>(frame, 0xA0);
u64 m254;
if (l43 == (v196 << 4)) {
m254 = v196;
} else {
u64 t134 = (u64)(t121 + 0x8ull);
u64 m248;
f32 l44 = m241;
u64 l45 = t134;
for (;;) {
u64 v197 = At<u64>((void*)t134, 0x0);
u64 v198 = At<u64>((void*)v197, 0x0);
u64 v199 = At<u64>((void*)v198, 0x110);
u64 r28 = ((u64 (*)(u64, f32))v199)(v197, l44);
u64 v200 = At<u64>((void*)l39, 0x0);
u32 v201 = At<u32>((void*)r28, 0x0);
u32 v202 = At<u32>((void*)v200, 0x0);
u64 m244;
if (v201 != v202) {
m244 = (u64)((u64)l45 + 0x10);
} else {
Fn_fn_71008420DC((frame + 0xA0), l45, (u64)((u64)l45 + 0x10));
m244 = l45;
}
u64 v203 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t135 = (u64)((u64)(u64)((frame + 0xA8)) + (v203 << 4));
if (m244 != t135) {
l45 = m244;
continue;
} else {
m248 = v203;
break;
}
}
m254 = m248;
}
f32 t136 = l38 - v192;
m256 = t136;
m257 = m254;
goto tail54;
}
}
}
}
}
tail54:;
{
u64 v204 = At<u64>((void*)v175, 0x20);
u64 v205 = (u64)(s32)At<u32>((void*)v175, 0x18);
u64 t137 = (u64)(v204 + (u64)(s64)(s32)(u32)v205 * (u64)(s64)(s32)0x18u);
if ((u64)((u64)l39 + 0x18) != t137) {
f32 nl38 = m256;
u64 nl39 = (u64)((u64)l39 + 0x18);
u64 nl40 = m257;
u64 nl41 = v204;
l38 = nl38;
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
goto tail53;
}
}
}
brk21:;
m282 = m264;
goto tail59;
}
tail53:;
{
u64 v206 = At<u64>(frame, 0x98);
u64 r30 = Fn_Free(v206, JUNK_X(1), JUNK_X(2));
m301 = r30;
goto tail42;
}
tail59:;
m293 = m282;
}
tail52:;
m308 = m293;
goto tail60;
}
tail42:;
{
u32 v207 = At<u32>(frame, 0xA0);
if (v207 == 0) {
m314 = m301;
goto tail41;
}
u32 v208 = At<u32>((void*)v135, 0x0);
u32 t138 = (u32)(0x3039u + v208 * 0x41C64E6Du);
At<u32>((void*)v135, 0x0) = t138;
u32 t139 = (u32)(t138 >> 16);
u32 v209 = At<u32>(frame, 0xA0);
u32 t140 = (u32)(v209 == 0 ? 0 : ((s32)t139 == (u32)1 << 31 && (s32)v209 == -1) ? (s32)t139 : (s32)t139 / (s32)v209);
u32 t141 = (u32)(t139 - t140 * v209);
u64 t142 = (u64)((u64)(u64)((frame + 0xA0)) + ((u64)(u32)t141 << 4));
u64 v210 = At<u64>((void*)t142, 0x8);
u64 v211 = At<u64>((void*)t142, 0x10);
ret.mUnk00 = v210;
At<u64>(&ret, 0x8) = v211;
__atomic_add_fetch((u32*)((u8*)v211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m308 = m301;
}
tail60:;
m323 = m308;
goto tail61;
}
tail41:;
{
ret.mUnk00 = 0x0;
At<void*>(&ret, 0x8) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m323 = m314;
}
tail61:;
m330 = m323;
}
tail40:;
u32 v212 = At<u32>(frame, 0xA0);
u64 m342;
if ((s32)v212 >= (s32)0x1u) {
u64 m340;
u64 l46 = m330;
u64 l47 = 0x0;
for (;;) {
u64 t151 = (u64)((u64)(u64)((frame + 0xA8)) + (l47 << 4));
u64 v213 = At<u64>((void*)t151, 0x8);
u32 m337;
u32 t153 = __atomic_sub_fetch((u32*)((u8*)v213 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m337 = t153;
u64 m339;
if ((s32)m337 <= (s32)0x0u) {
u64 v214 = At<u64>((void*)t151, 0x8);
u64 v215 = At<u64>((void*)v214, 0x0);
u64 v216 = At<u64>((void*)v215, 0x8);
u64 r31 = ((u64 (*)(u64, u64))v216)(v214, JUNK_X(1));
m339 = r31;
} else {
m339 = l46;
}
u64 v217 = (u64)(s32)At<u32>(frame, 0xA0);
if ((s64)(u64)((u64)l47 + 0x1) >= (s64)v217) {
m340 = m339;
break;
} else {
u64 nl46 = m339;
u64 nl47 = (u64)((u64)l47 + 0x1);
l46 = nl46;
l47 = nl47;
continue;
}
}
m342 = m340;
} else {
m342 = m330;
}
m345 = m342;
}
tail9:;
m749 = m345;
goto tail62;
}
tail0:;
{
At<u32>(frame, 0xA0) = 0x0;
if (!((s32)(u32)m355 < (s32)0x1u)) {
At<void*>(frame, 0x10) = (frame + 0xA8);
u64 l48 = m353;
u64 l49 = m354;
u64 l50 = 0x0;
u64 l51 = 0x80000000;
for (;;) {
u32 t156 = (u32)((u32)a3 >> ((u32)l50 & 31));
u64 m410;
u64 m411;
u64 m412;
if (((t156 >> 0) & 1) == 0) {
m410 = l48;
m411 = l49;
m412 = l51;
} else {
u64 v218 = At<u64>(a2, 0x8);
u64 t157 = (u64)&((Stride<16>*)(v218))[l50];
u64 v219 = At<u64>((void*)t157, 0x0);
u64 v220 = At<u64>((void*)t157, 0x8);
__atomic_add_fetch((u32*)((u8*)v220 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 m403;
u64 m404;
u64 m405;
if (v219 == 0) {
m403 = l48;
m404 = l49;
m405 = l51;
} else {
u64 v221 = At<u64>((void*)v219, 0x0);
u64 v222 = At<u64>((void*)v221, 0x108);
Pair2 p32 = ((Pair2 (*)(u64, f32, f32))v222)(v219, JUNK_S(0), JUNK_S(1));
u64 r32 = p32.x;
u64 y32 = p32.y;
u64 m400;
u64 m401;
u64 m402;
if (!((s32)(u32)r32 < (s32)(u32)l51)) {
goto tail63;
}
{
u64 v223 = At<u64>(frame, 0x18);
u64 v224 = At<u64>((void*)v223, 0x8);
u32 v225 = (u32)At<u8>((void*)v224, 0x44);
if (!(v225 != 0)) {
goto tail63;
}
m400 = r32;
m401 = y32;
m402 = l51;
goto tail64;
}
tail63:;
{
u64 m358;
u64 m393;
u64 m394;
u64 m395;
if (!((u32)a5 != 0)) {
u64 v228 = At<u64>((void*)v219, 0x0);
u64 v229 = At<u64>((void*)v228, 0x28);
m358 = v229;
goto tail65;
}
{
if (!((u32)a5 != 0x1u)) {
u64 v226 = At<u64>((void*)v219, 0x0);
u64 v227 = At<u64>((void*)v226, 0x30);
m358 = v227;
goto tail65;
}
m393 = r32;
m394 = y32;
m395 = l51;
goto tail66;
}
tail65:;
{
u64 v230 = At<u64>(frame, 0x178);
u64 v231 = At<u64>(frame, 0x20);
Pair2 p33 = ((Pair2 (*)(u64, u64, void*, u64))m358)(v219, v230, a4, v231);
u64 r33 = p33.x;
u64 y33 = p33.y;
u64 m386;
u64 m387;
u64 m388;
if ((((u32)r33 >> 0) & 1) != 0) {
u64 v232 = At<u64>(frame, 0x18);
u64 v233 = At<u64>((void*)v232, 0x8);
u32 v234 = (u32)At<u8>((void*)v233, 0x44);
u32 m379;
u64 m376;
u64 m377;
u64 m378;
if (v234 == 0) {
u32 v235 = At<u32>(frame, 0xA0);
m379 = v235;
m376 = r33;
m377 = y33;
m378 = l51;
} else {
u64 v236 = At<u64>((void*)v219, 0x0);
u64 v237 = At<u64>((void*)v236, 0x108);
Pair2 p34 = ((Pair2 (*)(u64))v237)(v219);
u64 r34 = p34.x;
u64 y34 = p34.y;
u32 v238 = At<u32>(frame, 0xA0);
u32 m371;
u64 m368;
u64 m369;
u64 m370;
if ((s32)(u32)r34 <= (s32)(u32)l51) {
m371 = v238;
m368 = r34;
m369 = y34;
m370 = l51;
} else {
if ((s32)v238 >= (s32)0x1u) {
u64 l52 = 0x0;
for (;;) {
u64 v239 = At<u64>(frame, 0x10);
u64 t162 = (u64)&((Stride<16>*)(v239))[l52];
u64 v240 = At<u64>((void*)t162, 0x8);
u32 m359;
u32 t164 = __atomic_sub_fetch((u32*)((u8*)v240 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m359 = t164;
if ((s32)m359 <= (s32)0x0u) {
u64 v241 = At<u64>((void*)t162, 0x8);
u64 v242 = At<u64>((void*)v241, 0x0);
u64 v243 = At<u64>((void*)v242, 0x8);
((void (*)(u64))v243)(v241);
}
u64 v244 = (u64)(s32)At<u32>(frame, 0xA0);
if ((s64)(u64)((u64)l52 + 0x1) >= (s64)v244) {
break;
} else {
l52 = (u64)((u64)l52 + 0x1);
continue;
}
}
}
At<u32>(frame, 0xA0) = 0x0;
u64 v245 = At<u64>((void*)v219, 0x0);
u64 v246 = At<u64>((void*)v245, 0x108);
Pair2 p36 = ((Pair2 (*)(u64))v246)(v219);
u64 r36 = p36.x;
u64 y36 = p36.y;
m371 = 0x0;
m368 = r36;
m369 = y36;
m370 = (u64)(u32)r36;
}
m379 = m371;
m376 = m368;
m377 = m369;
m378 = m370;
}
u64 v247 = At<u64>(a2, 0x8);
u64 t167 = (u64)&((Stride<16>*)(v247))[l50];
u64 v248 = At<u64>(frame, 0x10);
u64 t168 = (u64)&((Stride<16>*)(v248))[(u64)(s32)m379];
u64 v249 = At<u64>((void*)t167, 0x0);
At<u64>((void*)t168, 0x0) = v249;
u64 v250 = At<u64>((void*)t167, 0x8);
At<u64>((void*)t168, 0x8) = v250;
__atomic_add_fetch((u32*)((u8*)v250 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v251 = At<u32>(frame, 0xA0);
u32 t173 = (u32)(v251 + 0x1u);
At<u32>(frame, 0xA0) = t173;
m386 = m376;
m387 = m377;
m388 = m378;
} else {
m386 = r33;
m387 = y33;
m388 = l51;
}
m393 = m386;
m394 = m387;
m395 = m388;
}
tail66:;
m400 = m393;
m401 = m394;
m402 = m395;
}
tail64:;
m403 = m400;
m404 = m401;
m405 = m402;
}
u32 m406;
u32 t175 = __atomic_sub_fetch((u32*)((u8*)v220 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m406 = t175;
u64 m408;
u64 m409;
if ((s32)m406 <= (s32)0x0u) {
u64 v252 = At<u64>((void*)v220, 0x0);
u64 v253 = At<u64>((void*)v252, 0x8);
Pair2 p37 = ((Pair2 (*)(u64, f32, f32))v253)(v220, JUNK_S(0), JUNK_S(1));
u64 r37 = p37.x;
u64 y37 = p37.y;
m408 = r37;
m409 = y37;
} else {
m408 = m403;
m409 = m404;
}
m410 = m408;
m411 = m409;
m412 = m405;
}
u64 v254 = (u64)(s32)At<u32>(a2, 0x0);
if ((s64)(u64)((u64)l50 + 0x1) < (s64)v254) {
u64 nl48 = m410;
u64 nl49 = m411;
u64 nl50 = (u64)((u64)l50 + 0x1);
u64 nl51 = m412;
l48 = nl48;
l49 = nl49;
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
}
u64 v255 = At<u64>(a4, 0x0);
u64 v256 = At<u64>((void*)v255, 0x10);
u64 r38 = ((u64 (*)(void*, f32, f32))v256)(a4, JUNK_S(0), JUNK_S(1));
u64 v257 = At<u64>((void*)r38, 0xF0);
u64 v258 = (u64)(s32)At<u32>((void*)r38, 0xE8);
u64 m423;
u64 m428;
u64 m424;
u64 m430;
if ((u32)v258 == 0) {
u64 v259 = At<u64>(frame, 0x18);
m423 = v257;
m424 = v259;
goto tail67;
}
{
u64 v260 = At<u64>(frame, 0x18);
u64 t178 = (u64)(v258 << 2);
u64 l53 = v257;
u64 l54 = t178;
for (;;) {
u32 v261 = At<u32>((void*)l53, 0x0);
if (v261 == 0x949E5BBEu) {
m423 = l53;
m424 = v260;
goto tail67;
} else {
u64 t179 = (u64)(l54 - 0x4ull);
if (l54 != 0x4ull) {
u64 nl53 = (u64)((u64)l53 + 0x4);
u64 nl54 = t179;
l53 = nl53;
l54 = nl54;
continue;
} else {
break;
}
}
}
m428 = (u64)(u64)G_71013CE3C0;
m430 = v260;
goto tail68;
}
tail67:;
{
u64 t180 = (u64)&((f32*)(v257))[v258];
u64 m425;
if (m423 == t180) {
m425 = (u64)(u64)G_71013CE3C0;
} else {
u64 v262 = At<u64>((void*)r38, 0xB0);
u64 t181 = (u64)(m423 - v257);
u64 t182 = (u64)(v262 + t181);
m425 = t182;
}
m428 = m425;
m430 = m424;
}
tail68:;
u32 v263 = At<u32>((void*)m428, 0x0);
u64 m437;
u64 m433;
u64 m435;
if ((u32)(v263 + 0x1u) == 0) {
m433 = r38;
goto tail69;
}
{
u64 v264 = At<u64>(frame, 0x178);
u64 t183 = (u64)((u64)v263 & 0x1FFFFull);
u64 t184 = (u64)&((Stride<16>*)(v264))[t183];
u64 t185 = (u64)((u8*)t184) + 0x570160ull;
u64 v265 = At<u64>((void*)t185, 0x0);
if (v265 == 0) {
m433 = r38;
goto tail69;
}
u32 v266 = At<u32>((void*)v265, 0x18);
if (v266 != v263) {
m433 = r38;
goto tail69;
}
u32 v267 = (u32)At<u8>((void*)v265, 0x1C);
u32 t186 = (u32)(v267 & 0x6u);
if (t186 != 0x2u) {
m433 = r38;
goto tail69;
}
u64 v268 = At<u64>((void*)v265, 0x0);
u64 v269 = At<u64>((void*)v268, 0x10);
u64 r39 = ((u64 (*)(u64))v269)(v265);
if ((u32)r39 != 0x949E5BBEu) {
m433 = r39;
goto tail69;
}
u64 v270 = At<u64>((void*)v265, 0x0);
u64 v271 = At<u64>((void*)v270, 0x10);
u64 r40 = ((u64 (*)(u64))v271)(v265);
if ((u32)r40 != 0x949E5BBEu) {
m433 = r40;
goto tail69;
}
m437 = v265;
m435 = r40;
goto tail71;
}
tail69:;
{
m437 = 0x0;
m435 = m433;
}
tail71:;
u64 v272 = At<u64>((void*)m430, 0x8);
u32 v273 = At<u32>(frame, 0xA0);
u32 v274 = (u32)At<u8>((void*)v272, 0x45);
u32 m588;
u64 m586;
u64 m734;
if (v274 == 0) {
m588 = v273;
m586 = m435;
goto tail72;
}
{
u64 m579;
if ((s32)v273 > (s32)0x1u) {
if (m437 == 0) {
goto tail73;
} else {
u32 v275 = At<u32>((void*)m437, 0x550);
if (v275 == 0) {
goto tail73;
} else {
u64 v276 = At<u64>((void*)m437, 0x588);
u64 t187 = (u64)(m437 - v276);
u64 t188 = (u64)(t187 + 0x584ull);
u64 t189 = (u64)(((s64)t188 > (s64)0x0ull) ? 0x0ull : 0xFFFFFFFFFFFFFFD0ull);
u64 t190 = (u64)((u8*)v276) + t189;
u64 v277 = At<u64>((void*)t190, 0x0);
u32 m441;
if ((s32)v275 < (s32)0x2u) {
m441 = 0x1;
} else {
u64 t191 = (u64)((s64)t188 >> 3);
u32 m438;
u64 l55 = 0x1;
for (;;) {
u64 t192 = (u64)(((s64)t191 > (s64)l55) ? l55 : (u64)((u64)l55 - 0x6));
u64 t193 = (u64)&((u64*)(v276))[t192];
u64 v278 = At<u64>((void*)t193, 0x0);
if (v278 != v277) {
m438 = (u32)l55;
break;
} else {
if ((u64)((u64)l55 + 0x1) != (u64)v275) {
l55 = (u64)((u64)l55 + 0x1);
continue;
} else {
m438 = v275;
break;
}
}
}
m441 = m438;
}
u32 v279 = At<u32>((void*)v272, 0x40);
if ((s32)m441 >= (s32)v279) {
u64 t194 = (u64)((u64)v273 << 4);
u64 l56 = 0x0;
for (;;) {
u64 t195 = (u64)((u64)(u64)((frame + 0xA0)) + l56);
u64 v280 = At<u64>((void*)t195, 0x8);
if (v280 == v277) {
u64 t196 = (u64)((u64)(u64)((frame + 0xA0)) + l56);
u64 t197 = (u64)(t196 + 0x8ull);
u64 t198 = (u64)(t196 + 0x18ull);
u64 r41 = Fn_fn_71008420DC((frame + 0xA0), t197, t198);
u32 v281 = At<u32>(frame, 0xA0);
m588 = v281;
m586 = r41;
goto tail72;
} else {
if (t194 != (u64)((u64)l56 + 0x10)) {
l56 = (u64)((u64)l56 + 0x10);
continue;
} else {
goto tail73;
}
}
}
} else {
goto tail73;
}
}
}
} else {
m588 = v273;
m586 = m435;
goto tail72;
}
tail73:;
{
u64 v282 = At<u64>(a4, 0x0);
u64 v283 = At<u64>((void*)v282, 0x10);
u64 r42 = ((u64 (*)(void*))v283)(a4);
u32 v284 = At<u32>((void*)m430, 0x18);
u64 v285 = At<u64>((void*)r42, 0x90);
u64 m564;
u64 m560;
u64 m573;
if (!((s32)v284 >= (s32)0x1u)) {
m564 = (u64)(u64)&ret;
m560 = r42;
goto tail78;
}
{
At<void*>(frame, 0x10) = &ret;
At<u64>(frame, 0x90) = 0x0;
At<u64>(frame, 0x98) = 0x0;
Fn_7100842064((frame + 0x90), (u64)v284);
u32 v286 = At<u32>((void*)m430, 0x18);
u64 m486;
f32 m483;
if (v286 == 0) {
m486 = 0x0;
m483 = 0.0f;
} else {
u64 v287 = At<u64>((void*)m430, 0x20);
u64 m480;
f32 m478;
f32 l57 = 0.0f;
u64 l58 = 0x949E5BBE;
u64 l59 = 0x0;
u64 l60 = v287;
u64 l61 = v287;
for (;;) {
u32 v288 = At<u32>(frame, 0xA0);
f32 m473;
u64 m474;
u64 m475;
if (v288 == 0) {
m473 = l57;
m474 = l58;
m475 = l59;
} else {
u64 t199 = (u64)(l60 - l61);
u64 t200 = (u64)(t199 >> 3);
u32 t201 = (u32)((u32)t200 * 0xAAAAAAABu);
u64 t202 = (u64)(s32)t201;
f32 m466;
u64 m470;
f32 l62 = l57;
u64 l63 = (u64)(u64)(frame + 0xA8);
u64 l64 = l59;
for (;;) {
u64 v289 = At<u64>((void*)l63, 0x0);
u64 v290 = At<u64>((void*)v289, 0x0);
u64 v291 = At<u64>((void*)v290, 0x110);
u64 r44 = ((u64 (*)(u64))v291)(v289);
u64 v292 = At<u64>((void*)l60, 0x0);
u32 v293 = At<u32>((void*)r44, 0x0);
u32 v294 = At<u32>((void*)v292, 0x0);
f32 m460;
u64 m463;
if (v293 == v294) {
u64 v295 = At<u64>(frame, 0x98);
u64 t203 = (u64)&((f32*)(v295))[t202];
u32 v296 = At<u32>((void*)t203, 0x0);
f32 m453;
if (((v296 >> 31) & 1) == 0) {
m453 = l62;
goto tail80;
} else {
u32 v297 = At<u32>((void*)l60, 0x8);
if (v297 == 0) {
m466 = l62;
m470 = l64;
break;
} else {
u64 v298 = At<u64>((void*)l60, 0x10);
u64 v299 = At<u64>((void*)v298, 0x8);
u64 m451;
u64 m450;
u64 m448;
if (v299 != 0) {
At<void*>(frame, 0x8) = (u8*)v298 + 0x10;
u64 l65 = v299;
for (;;) {
u64 v300 = At<u64>(a4, 0x0);
u64 v301 = At<u64>((void*)v300, 0x10);
u64 r45 = ((u64 (*)(void*))v301)(a4);
u64 v302 = At<u64>(frame, 0x20);
u64 v303 = At<u64>(frame, 0x178);
At<u8>(frame, 0x8C) = 0x0;
At<u8>(frame, 0x58) = 0x0;
u32 v304 = (u32)At<u8>((void*)v302, 0x48);
u64 v305 = At<u64>((void*)v302, 0x8);
u64 t204 = (u64)((v304 == 0x0u) ? 0x0ull : v305);
u64 r46 = Fn_71002D9590(v303, l65, r45, t204, (frame + 0x5C), (frame + 0x28));
u64 v306 = At<u64>((void*)l60, 0x10);
if ((((u32)r46 >> 0) & 1) != 0) {
u64 v307 = At<u64>(frame, 0x8);
u64 v308 = At<u64>(frame, 0x98);
m451 = (u64)((u64)v307 - 0x10);
m450 = v306;
m448 = v308;
goto tail81;
} else {
u64 v309 = (u64)(s32)At<u32>((void*)l60, 0x8);
u64 t205 = (u64)&((Stride<16>*)(v306))[v309];
u64 v310 = At<u64>(frame, 0x8);
if (v310 == t205) {
m466 = l62;
m470 = l64;
goto brk39;
} else {
u64 v311 = At<u64>(frame, 0x8);
u64 v312 = At<u64>((void*)v311, 0x8);
At<void*>(frame, 0x8) = (u8*)v311 + 0x10;
if (v312 != 0) {
l65 = v312;
continue;
} else {
u64 v313 = At<u64>(frame, 0x8);
u64 v314 = At<u64>(frame, 0x98);
m451 = (u64)((u64)v313 - 0x10);
m450 = v306;
m448 = v314;
goto tail81;
}
}
}
}
} else {
m451 = v298;
m450 = v298;
m448 = v295;
goto tail81;
}
tail81:;
{
u64 t206 = (u64)(m451 - m450);
u64 t207 = (u64)(t206 >> 4);
u64 t208 = (u64)&((f32*)(m448))[t202];
At<u32>((void*)t208, 0x0) = (u32)t207;
u64 v315 = At<u64>((void*)l60, 0x0);
u64 v316 = At<u64>((void*)v315, 0x30);
u64 t209 = (u64)(v316 + (u64)(s64)(s32)(u32)t207 * (u64)(s64)(s32)0x18u);
f32 v317 = At<f32>((void*)t209, 0x10);
f32 t210 = l62 + v317;
m453 = t210;
goto tail80;
}
}
}
tail80:;
{
u32 t211 = (u32)((u32)l64 + 0x1u);
m460 = m453;
m463 = (u64)t211;
goto tail79;
}
} else {
m460 = l62;
m463 = l64;
goto tail79;
}
tail79:;
{
u64 v318 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t212 = (u64)((u64)(u64)((frame + 0xA8)) + (v318 << 4));
if ((u64)((u64)l63 + 0x10) != t212) {
f32 nl62 = m460;
u64 nl63 = (u64)((u64)l63 + 0x10);
u64 nl64 = m463;
l62 = nl62;
l63 = nl63;
l64 = nl64;
continue;
} else {
m466 = m460;
m470 = m463;
break;
}
}
}
brk39:;
m473 = m466;
m474 = t202;
m475 = m470;
}
u64 v319 = At<u64>(frame, 0x18);
u64 v320 = At<u64>((void*)v319, 0x20);
u64 v321 = (u64)(s32)At<u32>((void*)v319, 0x18);
u64 t213 = (u64)(v320 + (u64)(s64)(s32)(u32)v321 * (u64)(s64)(s32)0x18u);
if ((u64)((u64)l60 + 0x18) != t213) {
f32 nl57 = m473;
u64 nl58 = m474;
u64 nl59 = m475;
u64 nl60 = (u64)((u64)l60 + 0x18);
u64 nl61 = v320;
l57 = nl57;
l58 = nl58;
l59 = nl59;
l60 = nl60;
l61 = nl61;
continue;
} else {
m480 = m475;
m478 = m473;
break;
}
}
m486 = m480;
m483 = m478;
}
u32 v322 = At<u32>(frame, 0xA0);
u64 m552;
if ((u32)m486 != v322) {
goto tail85;
}
{
f32 v323 = At<f32>(G_71013BEEAC, 0);
f32 t214 = __builtin_fabsf(m483);
u64 m496;
if (t214 < v323) {
u64 v324 = At<u64>(frame, 0x10);
At<u64>((void*)v324, 0x0) = 0x0;
At<void*>((void*)v324, 0x8) = G_7101825338;
goto tail86;
} else {
goto tail85;
}
tail86:;
{
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v325 = At<u64>(frame, 0x98);
u64 r47 = Fn_Free(v325, 0x0, 0x0);
m496 = r47;
}
m552 = m496;
goto tail88;
}
tail85:;
{
f32 r48 = Fn_RandomUnit(v285);
u64 v326 = At<u64>(frame, 0x18);
u32 v327 = At<u32>((void*)v326, 0x18);
u64 m541;
if (v327 == 0) {
goto tail89;
}
{
u64 v328 = At<u64>((void*)v326, 0x20);
f32 v329 = At<f32>(G_71013BEEAC, 0);
u32 v330 = At<u32>(frame, 0xA0);
f32 t219 = ((!(m483 > 1.0f)) ? (u32)m486 == v322 : 1) ? m483 : 1.0f;
f32 t220 = t219 * r48;
u64 m523;
f32 l66 = t219;
f32 l67 = t220;
u64 l68 = v328;
u64 l69 = (u64)v330;
u64 l70 = v328;
for (;;) {
u64 t221 = (u64)(l68 - l70);
u64 v331 = At<u64>(frame, 0x98);
u64 t222 = (u64)((s64)t221 >> 3);
u64 t223 = (u64)(t222 * 0xAAAAAAAAAAAAAAABull);
u64 t224 = (u64)((u64)((s64)(u64)(t223 << 32) >> 32) << 2);
u64 t225 = (u64)((u8*)v331) + t224;
u32 v332 = At<u32>((void*)t225, 0x0);
f32 m515;
u64 m516;
if (((v332 >> 31) & 1) != 0) {
m515 = l67;
m516 = l69;
goto tail90;
} else {
if ((u32)l69 == 0) {
m515 = l67;
m516 = l69;
goto tail90;
} else {
u64 t226 = (u64)(s32)(u32)t223;
f32 l71 = l66;
u64 l72 = 0x0;
for (;;) {
u64 t227 = (u64)((u64)(u64)((frame + 0xA0)) + l72);
u64 v333 = At<u64>((void*)t227, 0x8);
u64 v334 = At<u64>((void*)v333, 0x0);
u64 v335 = At<u64>((void*)v334, 0x110);
u64 r49 = ((u64 (*)(u64, f32, f32))v335)(v333, JUNK_S(0), l71);
u64 v336 = At<u64>((void*)l68, 0x0);
u32 v337 = At<u32>((void*)r49, 0x0);
u32 v338 = At<u32>((void*)v336, 0x0);
if (v337 != v338) {
u64 v339 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t228 = (u64)((u64)(u64)((frame + 0xA0)) + (u64)((u64)l72 + 0x10));
u64 t229 = (u64)(t228 + 0x8ull);
u64 t230 = (u64)((u64)(u64)((frame + 0xA8)) + (v339 << 4));
if (t229 != t230) {
f32 nl71 = 0.0f;
u64 nl72 = (u64)((u64)l72 + 0x10);
l71 = nl71;
l72 = nl72;
continue;
} else {
m515 = l67;
m516 = v339;
goto tail90;
}
} else {
u64 v340 = At<u64>(frame, 0x98);
u64 v341 = At<u64>((void*)v336, 0x30);
u64 t231 = (u64)&((f32*)(v340))[t226];
u64 v342 = (u64)(s32)At<u32>((void*)t231, 0x0);
u64 t232 = (u64)(v341 + (u64)(s64)(s32)(u32)v342 * (u64)(s64)(s32)0x18u);
f32 v343 = At<f32>((void*)t232, 0x10);
f32 t233 = __builtin_fabsf(v343);
f32 m500;
if (t233 < v329) {
m500 = t233;
goto tail92;
} else {
f32 t234 = __builtin_fabsf(l67 - v343);
if ((!(t234 < v329)) ? l67 < v343 : 1) {
u64 v344 = At<u64>(frame, 0x10);
u64 t235 = (u64)((u64)(u64)((frame + 0xA0)) + l72);
u64 v345 = At<u64>((void*)t235, 0x8);
u64 v346 = At<u64>((void*)t235, 0x10);
At<u64>((void*)v344, 0x0) = v345;
At<u64>((void*)v344, 0x8) = v346;
__atomic_add_fetch((u32*)((u8*)v346 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v347 = At<u64>(frame, 0x98);
u64 r50 = Fn_Free(v347, 0x0, 0x0);
m523 = r50;
goto brk42;
} else {
m500 = t234;
goto tail92;
}
}
tail92:;
{
u64 v348 = (u64)(s32)At<u32>(frame, 0xA0);
u64 m513;
if (l72 == (v348 << 4)) {
m513 = v348;
} else {
u64 t240 = (u64)(t227 + 0x8ull);
u64 m507;
f32 l73 = m500;
u64 l74 = t240;
for (;;) {
u64 v349 = At<u64>((void*)t240, 0x0);
u64 v350 = At<u64>((void*)v349, 0x0);
u64 v351 = At<u64>((void*)v350, 0x110);
u64 r51 = ((u64 (*)(u64, f32))v351)(v349, l73);
u64 v352 = At<u64>((void*)l68, 0x0);
u32 v353 = At<u32>((void*)r51, 0x0);
u32 v354 = At<u32>((void*)v352, 0x0);
u64 m503;
if (v353 != v354) {
m503 = (u64)((u64)l74 + 0x10);
} else {
Fn_fn_71008420DC((frame + 0xA0), l74, (u64)((u64)l74 + 0x10));
m503 = l74;
}
u64 v355 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t241 = (u64)((u64)(u64)((frame + 0xA8)) + (v355 << 4));
if (m503 != t241) {
l74 = m503;
continue;
} else {
m507 = v355;
break;
}
}
m513 = m507;
}
f32 t242 = l67 - v343;
m515 = t242;
m516 = m513;
goto tail90;
}
}
}
}
}
tail90:;
{
u64 v356 = At<u64>((void*)v326, 0x20);
u64 v357 = (u64)(s32)At<u32>((void*)v326, 0x18);
u64 t243 = (u64)(v356 + (u64)(s64)(s32)(u32)v357 * (u64)(s64)(s32)0x18u);
if ((u64)((u64)l68 + 0x18) != t243) {
f32 nl67 = m515;
u64 nl68 = (u64)((u64)l68 + 0x18);
u64 nl69 = m516;
u64 nl70 = v356;
l67 = nl67;
l68 = nl68;
l69 = nl69;
l70 = nl70;
continue;
} else {
goto tail89;
}
}
}
brk42:;
m541 = m523;
goto tail95;
}
tail89:;
{
u64 v358 = At<u64>(frame, 0x98);
u64 r53 = Fn_Free(v358, JUNK_X(1), JUNK_X(2));
u64 v359 = At<u64>(frame, 0x10);
m564 = v359;
m560 = r53;
goto tail78;
}
tail95:;
m552 = m541;
}
tail88:;
m573 = m552;
goto tail96;
}
tail78:;
{
u32 v360 = At<u32>(frame, 0xA0);
if (v360 == 0) {
At<u64>((void*)m564, 0x0) = 0x0;
At<void*>((void*)m564, 0x8) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
} else {
u32 v361 = At<u32>((void*)v285, 0x0);
u32 t248 = (u32)(0x3039u + v361 * 0x41C64E6Du);
At<u32>((void*)v285, 0x0) = t248;
u32 t249 = (u32)(t248 >> 16);
u32 v362 = At<u32>(frame, 0xA0);
u32 t250 = (u32)(v362 == 0 ? 0 : ((s32)t249 == (u32)1 << 31 && (s32)v362 == -1) ? (s32)t249 : (s32)t249 / (s32)v362);
u32 t251 = (u32)(t249 - t250 * v362);
u64 t252 = (u64)((u64)(u64)((frame + 0xA0)) + ((u64)(u32)t251 << 4));
u64 v363 = At<u64>((void*)t252, 0x8);
u64 v364 = At<u64>((void*)t252, 0x10);
At<u64>((void*)m564, 0x0) = v363;
At<u64>((void*)m564, 0x8) = v364;
__atomic_add_fetch((u32*)((u8*)v364 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
m573 = m560;
}
tail96:;
m579 = m573;
}
m734 = m579;
goto tail97;
}
tail72:;
{
u64 m721;
u64 m717;
u64 m727;
if (!(m588 != 0)) {
m721 = (u64)(u64)&ret;
m717 = m586;
goto tail98;
}
{
u64 v365 = At<u64>(a4, 0x0);
u64 v366 = At<u64>((void*)v365, 0x10);
u64 r54 = ((u64 (*)(void*))v366)(a4);
u32 v367 = At<u32>((void*)m430, 0x18);
u64 v368 = At<u64>((void*)r54, 0x90);
u64 m707;
u64 m703;
u64 m711;
if (!((s32)v367 >= (s32)0x1u)) {
m707 = (u64)(u64)&ret;
m703 = r54;
goto tail99;
}
{
At<void*>(frame, 0x10) = &ret;
At<u64>(frame, 0x90) = 0x0;
At<u64>(frame, 0x98) = 0x0;
Fn_7100842064((frame + 0x90), (u64)v367);
u32 v369 = At<u32>((void*)m430, 0x18);
u64 m629;
f32 m626;
if (v369 == 0) {
m629 = 0x0;
m626 = 0.0f;
} else {
u64 v370 = At<u64>((void*)m430, 0x20);
u64 m623;
f32 m621;
f32 l75 = 0.0f;
u64 l76 = 0x949E5BBE;
u64 l77 = 0x0;
u64 l78 = v370;
u64 l79 = v370;
for (;;) {
u32 v371 = At<u32>(frame, 0xA0);
f32 m616;
u64 m617;
u64 m618;
if (v371 == 0) {
m616 = l75;
m617 = l76;
m618 = l77;
} else {
u64 t257 = (u64)(l78 - l79);
u64 t258 = (u64)(t257 >> 3);
u32 t259 = (u32)((u32)t258 * 0xAAAAAAABu);
u64 t260 = (u64)(s32)t259;
f32 m609;
u64 m613;
f32 l80 = l75;
u64 l81 = (u64)(u64)(frame + 0xA8);
u64 l82 = l77;
for (;;) {
u64 v372 = At<u64>((void*)l81, 0x0);
u64 v373 = At<u64>((void*)v372, 0x0);
u64 v374 = At<u64>((void*)v373, 0x110);
u64 r56 = ((u64 (*)(u64))v374)(v372);
u64 v375 = At<u64>((void*)l78, 0x0);
u32 v376 = At<u32>((void*)r56, 0x0);
u32 v377 = At<u32>((void*)v375, 0x0);
f32 m603;
u64 m606;
if (v376 == v377) {
u64 v378 = At<u64>(frame, 0x98);
u64 t261 = (u64)&((f32*)(v378))[t260];
u32 v379 = At<u32>((void*)t261, 0x0);
f32 m596;
if (((v379 >> 31) & 1) == 0) {
m596 = l80;
goto tail101;
} else {
u32 v380 = At<u32>((void*)l78, 0x8);
if (v380 == 0) {
m609 = l80;
m613 = l82;
break;
} else {
u64 v381 = At<u64>((void*)l78, 0x10);
u64 v382 = At<u64>((void*)v381, 0x8);
u64 m594;
u64 m593;
u64 m591;
if (v382 != 0) {
At<void*>(frame, 0x8) = (u8*)v381 + 0x10;
u64 l83 = v382;
for (;;) {
u64 v383 = At<u64>(a4, 0x0);
u64 v384 = At<u64>((void*)v383, 0x10);
u64 r57 = ((u64 (*)(void*))v384)(a4);
u64 v385 = At<u64>(frame, 0x20);
u64 v386 = At<u64>(frame, 0x178);
At<u8>(frame, 0x8C) = 0x0;
At<u8>(frame, 0x58) = 0x0;
u32 v387 = (u32)At<u8>((void*)v385, 0x48);
u64 v388 = At<u64>((void*)v385, 0x8);
u64 t262 = (u64)((v387 == 0x0u) ? 0x0ull : v388);
u64 r58 = Fn_71002D9590(v386, l83, r57, t262, (frame + 0x5C), (frame + 0x28));
u64 v389 = At<u64>((void*)l78, 0x10);
if ((((u32)r58 >> 0) & 1) != 0) {
u64 v390 = At<u64>(frame, 0x8);
u64 v391 = At<u64>(frame, 0x98);
m594 = (u64)((u64)v390 - 0x10);
m593 = v389;
m591 = v391;
goto tail102;
} else {
u64 v392 = (u64)(s32)At<u32>((void*)l78, 0x8);
u64 t263 = (u64)&((Stride<16>*)(v389))[v392];
u64 v393 = At<u64>(frame, 0x8);
if (v393 == t263) {
m609 = l80;
m613 = l82;
goto brk49;
} else {
u64 v394 = At<u64>(frame, 0x8);
u64 v395 = At<u64>((void*)v394, 0x8);
At<void*>(frame, 0x8) = (u8*)v394 + 0x10;
if (v395 != 0) {
l83 = v395;
continue;
} else {
u64 v396 = At<u64>(frame, 0x8);
u64 v397 = At<u64>(frame, 0x98);
m594 = (u64)((u64)v396 - 0x10);
m593 = v389;
m591 = v397;
goto tail102;
}
}
}
}
} else {
m594 = v381;
m593 = v381;
m591 = v378;
goto tail102;
}
tail102:;
{
u64 t264 = (u64)(m594 - m593);
u64 t265 = (u64)(t264 >> 4);
u64 t266 = (u64)&((f32*)(m591))[t260];
At<u32>((void*)t266, 0x0) = (u32)t265;
u64 v398 = At<u64>((void*)l78, 0x0);
u64 v399 = At<u64>((void*)v398, 0x30);
u64 t267 = (u64)(v399 + (u64)(s64)(s32)(u32)t265 * (u64)(s64)(s32)0x18u);
f32 v400 = At<f32>((void*)t267, 0x10);
f32 t268 = l80 + v400;
m596 = t268;
goto tail101;
}
}
}
tail101:;
{
u32 t269 = (u32)((u32)l82 + 0x1u);
m603 = m596;
m606 = (u64)t269;
goto tail100;
}
} else {
m603 = l80;
m606 = l82;
goto tail100;
}
tail100:;
{
u64 v401 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t270 = (u64)((u64)(u64)((frame + 0xA8)) + (v401 << 4));
if ((u64)((u64)l81 + 0x10) != t270) {
f32 nl80 = m603;
u64 nl81 = (u64)((u64)l81 + 0x10);
u64 nl82 = m606;
l80 = nl80;
l81 = nl81;
l82 = nl82;
continue;
} else {
m609 = m603;
m613 = m606;
break;
}
}
}
brk49:;
m616 = m609;
m617 = t260;
m618 = m613;
}
u64 v402 = At<u64>(frame, 0x18);
u64 v403 = At<u64>((void*)v402, 0x20);
u64 v404 = (u64)(s32)At<u32>((void*)v402, 0x18);
u64 t271 = (u64)(v403 + (u64)(s64)(s32)(u32)v404 * (u64)(s64)(s32)0x18u);
if ((u64)((u64)l78 + 0x18) != t271) {
f32 nl75 = m616;
u64 nl76 = m617;
u64 nl77 = m618;
u64 nl78 = (u64)((u64)l78 + 0x18);
u64 nl79 = v403;
l75 = nl75;
l76 = nl76;
l77 = nl77;
l78 = nl78;
l79 = nl79;
continue;
} else {
m623 = m618;
m621 = m616;
break;
}
}
m629 = m623;
m626 = m621;
}
u32 v405 = At<u32>(frame, 0xA0);
u64 m695;
if ((u32)m629 != v405) {
goto tail106;
}
{
f32 v406 = At<f32>(G_71013BEEAC, 0);
f32 t272 = __builtin_fabsf(m626);
u64 m639;
if (t272 < v406) {
u64 v407 = At<u64>(frame, 0x10);
At<u64>((void*)v407, 0x0) = 0x0;
At<void*>((void*)v407, 0x8) = G_7101825338;
goto tail107;
} else {
goto tail106;
}
tail107:;
{
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v408 = At<u64>(frame, 0x98);
u64 r59 = Fn_Free(v408, 0x0, 0x0);
m639 = r59;
}
m695 = m639;
goto tail109;
}
tail106:;
{
f32 r60 = Fn_RandomUnit(v368);
u64 v409 = At<u64>(frame, 0x18);
u32 v410 = At<u32>((void*)v409, 0x18);
u64 m684;
if (v410 == 0) {
goto tail110;
}
{
u64 v411 = At<u64>((void*)v409, 0x20);
f32 v412 = At<f32>(G_71013BEEAC, 0);
u32 v413 = At<u32>(frame, 0xA0);
f32 t277 = ((!(m626 > 1.0f)) ? (u32)m629 == v405 : 1) ? m626 : 1.0f;
f32 t278 = t277 * r60;
u64 m666;
f32 l84 = t277;
f32 l85 = t278;
u64 l86 = v411;
u64 l87 = (u64)v413;
u64 l88 = v411;
for (;;) {
u64 t279 = (u64)(l86 - l88);
u64 v414 = At<u64>(frame, 0x98);
u64 t280 = (u64)((s64)t279 >> 3);
u64 t281 = (u64)(t280 * 0xAAAAAAAAAAAAAAABull);
u64 t282 = (u64)((u64)((s64)(u64)(t281 << 32) >> 32) << 2);
u64 t283 = (u64)((u8*)v414) + t282;
u32 v415 = At<u32>((void*)t283, 0x0);
f32 m658;
u64 m659;
if (((v415 >> 31) & 1) != 0) {
m658 = l85;
m659 = l87;
goto tail111;
} else {
if ((u32)l87 == 0) {
m658 = l85;
m659 = l87;
goto tail111;
} else {
u64 t284 = (u64)(s32)(u32)t281;
f32 l89 = l84;
u64 l90 = 0x0;
for (;;) {
u64 t285 = (u64)((u64)(u64)((frame + 0xA0)) + l90);
u64 v416 = At<u64>((void*)t285, 0x8);
u64 v417 = At<u64>((void*)v416, 0x0);
u64 v418 = At<u64>((void*)v417, 0x110);
u64 r61 = ((u64 (*)(u64, f32, f32))v418)(v416, JUNK_S(0), l89);
u64 v419 = At<u64>((void*)l86, 0x0);
u32 v420 = At<u32>((void*)r61, 0x0);
u32 v421 = At<u32>((void*)v419, 0x0);
if (v420 != v421) {
u64 v422 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t286 = (u64)((u64)(u64)((frame + 0xA0)) + (u64)((u64)l90 + 0x10));
u64 t287 = (u64)(t286 + 0x8ull);
u64 t288 = (u64)((u64)(u64)((frame + 0xA8)) + (v422 << 4));
if (t287 != t288) {
f32 nl89 = 0.0f;
u64 nl90 = (u64)((u64)l90 + 0x10);
l89 = nl89;
l90 = nl90;
continue;
} else {
m658 = l85;
m659 = v422;
goto tail111;
}
} else {
u64 v423 = At<u64>(frame, 0x98);
u64 v424 = At<u64>((void*)v419, 0x30);
u64 t289 = (u64)&((f32*)(v423))[t284];
u64 v425 = (u64)(s32)At<u32>((void*)t289, 0x0);
u64 t290 = (u64)(v424 + (u64)(s64)(s32)(u32)v425 * (u64)(s64)(s32)0x18u);
f32 v426 = At<f32>((void*)t290, 0x10);
f32 t291 = __builtin_fabsf(v426);
f32 m643;
if (t291 < v412) {
m643 = t291;
goto tail113;
} else {
f32 t292 = __builtin_fabsf(l85 - v426);
if ((!(t292 < v412)) ? l85 < v426 : 1) {
u64 v427 = At<u64>(frame, 0x10);
u64 t293 = (u64)((u64)(u64)((frame + 0xA0)) + l90);
u64 v428 = At<u64>((void*)t293, 0x8);
u64 v429 = At<u64>((void*)t293, 0x10);
At<u64>((void*)v427, 0x0) = v428;
At<u64>((void*)v427, 0x8) = v429;
__atomic_add_fetch((u32*)((u8*)v429 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v430 = At<u64>(frame, 0x98);
u64 r62 = Fn_Free(v430, 0x0, 0x0);
m666 = r62;
goto brk52;
} else {
m643 = t292;
goto tail113;
}
}
tail113:;
{
u64 v431 = (u64)(s32)At<u32>(frame, 0xA0);
u64 m656;
if (l90 == (v431 << 4)) {
m656 = v431;
} else {
u64 t298 = (u64)(t285 + 0x8ull);
u64 m650;
f32 l91 = m643;
u64 l92 = t298;
for (;;) {
u64 v432 = At<u64>((void*)t298, 0x0);
u64 v433 = At<u64>((void*)v432, 0x0);
u64 v434 = At<u64>((void*)v433, 0x110);
u64 r63 = ((u64 (*)(u64, f32))v434)(v432, l91);
u64 v435 = At<u64>((void*)l86, 0x0);
u32 v436 = At<u32>((void*)r63, 0x0);
u32 v437 = At<u32>((void*)v435, 0x0);
u64 m646;
if (v436 != v437) {
m646 = (u64)((u64)l92 + 0x10);
} else {
Fn_fn_71008420DC((frame + 0xA0), l92, (u64)((u64)l92 + 0x10));
m646 = l92;
}
u64 v438 = (u64)(s32)At<u32>(frame, 0xA0);
u64 t299 = (u64)((u64)(u64)((frame + 0xA8)) + (v438 << 4));
if (m646 != t299) {
l92 = m646;
continue;
} else {
m650 = v438;
break;
}
}
m656 = m650;
}
f32 t300 = l85 - v426;
m658 = t300;
m659 = m656;
goto tail111;
}
}
}
}
}
tail111:;
{
u64 v439 = At<u64>((void*)v409, 0x20);
u64 v440 = (u64)(s32)At<u32>((void*)v409, 0x18);
u64 t301 = (u64)(v439 + (u64)(s64)(s32)(u32)v440 * (u64)(s64)(s32)0x18u);
if ((u64)((u64)l86 + 0x18) != t301) {
f32 nl85 = m658;
u64 nl86 = (u64)((u64)l86 + 0x18);
u64 nl87 = m659;
u64 nl88 = v439;
l85 = nl85;
l86 = nl86;
l87 = nl87;
l88 = nl88;
continue;
} else {
goto tail110;
}
}
}
brk52:;
m684 = m666;
goto tail116;
}
tail110:;
{
u64 v441 = At<u64>(frame, 0x98);
u64 r65 = Fn_Free(v441, JUNK_X(1), JUNK_X(2));
u64 v442 = At<u64>(frame, 0x10);
m707 = v442;
m703 = r65;
goto tail99;
}
tail116:;
m695 = m684;
}
tail109:;
m711 = m695;
goto tail117;
}
tail99:;
{
u32 v443 = At<u32>(frame, 0xA0);
if (v443 == 0) {
m721 = m707;
m717 = m703;
goto tail98;
}
u32 v444 = At<u32>((void*)v368, 0x0);
u32 t302 = (u32)(0x3039u + v444 * 0x41C64E6Du);
At<u32>((void*)v368, 0x0) = t302;
u32 t303 = (u32)(t302 >> 16);
u32 v445 = At<u32>(frame, 0xA0);
u32 t304 = (u32)(v445 == 0 ? 0 : ((s32)t303 == (u32)1 << 31 && (s32)v445 == -1) ? (s32)t303 : (s32)t303 / (s32)v445);
u32 t305 = (u32)(t303 - t304 * v445);
u64 t306 = (u64)((u64)(u64)((frame + 0xA0)) + ((u64)(u32)t305 << 4));
u64 v446 = At<u64>((void*)t306, 0x8);
u64 v447 = At<u64>((void*)t306, 0x10);
At<u64>((void*)m707, 0x0) = v446;
At<u64>((void*)m707, 0x8) = v447;
__atomic_add_fetch((u32*)((u8*)v447 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m711 = m703;
}
tail117:;
m727 = m711;
goto tail118;
}
tail98:;
{
At<u64>((void*)m721, 0x0) = 0x0;
At<void*>((void*)m721, 0x8) = G_7101825338;
__atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m727 = m717;
}
tail118:;
m734 = m727;
}
tail97:;
u32 v448 = At<u32>(frame, 0xA0);
u64 m746;
if ((s32)v448 >= (s32)0x1u) {
u64 m744;
u64 l93 = m734;
u64 l94 = 0x0;
for (;;) {
u64 t315 = (u64)((u64)(u64)((frame + 0xA8)) + (l94 << 4));
u64 v449 = At<u64>((void*)t315, 0x8);
u32 m741;
u32 t317 = __atomic_sub_fetch((u32*)((u8*)v449 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m741 = t317;
u64 m743;
if ((s32)m741 <= (s32)0x0u) {
u64 v450 = At<u64>((void*)t315, 0x8);
u64 v451 = At<u64>((void*)v450, 0x0);
u64 v452 = At<u64>((void*)v451, 0x8);
u64 r66 = ((u64 (*)(u64, u64))v452)(v450, JUNK_X(1));
m743 = r66;
} else {
m743 = l93;
}
u64 v453 = (u64)(s32)At<u32>(frame, 0xA0);
if ((s64)(u64)((u64)l94 + 0x1) >= (s64)v453) {
m744 = m743;
break;
} else {
u64 nl93 = m743;
u64 nl94 = (u64)((u64)l94 + 0x1);
l93 = nl93;
l94 = nl94;
continue;
}
}
m746 = m744;
} else {
m746 = m734;
}
m749 = m746;
}
tail62:;
m755 = m749;
}
return ret;
}
