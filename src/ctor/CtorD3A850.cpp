// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/CtorD3A850.py (480, 478 count), 88 % / 71 %
// covered; --mutate 24: 18 caught, the other 6 are not executed. Half of the states use strings with 0 references (the
// in-place paths need them: the function takes a reference before it compares with 1); without them 83 % / 64 %.
// Not reached: the paths where new[] returns the block that the string already has.
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100D3A850 --real --no-step-in --max-insns 30000 --max-calls 400
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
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
extern u8 G_71013BF886[] __asm__("g_71013BF886");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_7100856C28(u64, u64) __asm__("Fn_7100856C28");
f32 Fn_71008859C0(u64, u64) __asm__("Fn_71008859C0");
void Fn_7100B79510(u64) __asm__("Fn_7100B79510");
Result Fn_Init45ECB0(u64, u64, u64) __asm__("_Z10Init45ECB0P9Obj45ECB0mm") NOCAPTURE;
Result Fn_Init6029DC(void*, u64) __asm__("_Z10Init6029DCP9Obj6029DCPh") NOCAPTURE;
u64 Fn_Init6AC7E0(u64, u64) __asm__("_Z10Init6AC7E0P9Obj6AC7E0Phf");
Result Fn_Init6F2290(u64) __asm__("_Z10Init6F2290P9Obj6F2290") NOCAPTURE;
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjD3A850 {
u32 mUnk00;  // 0x00
u8 mPad4[0x4];
u64 mUnk08;  // 0x08
u64 mUnk10;  // 0x10
u64 mUnk18;  // 0x18
u64 mUnk20;  // 0x20
u64 mUnk28;  // 0x28
u64 mUnk30;  // 0x30
u64 mUnk38;  // 0x38
u64 mUnk40;  // 0x40
u64 mUnk48;  // 0x48
u8 mUnk50;  // 0x50
u8 mPad51[0x7];
u32 mUnk58;  // 0x58
u8 mPad5C[0x4];
u64 mUnk60;  // 0x60
u32 mUnk68;  // 0x68
u32 mUnk6C;  // 0x6C
u64 mUnk70;  // 0x70
u32 mUnk78;  // 0x78
u32 mUnk7C;  // 0x7C
u64 mUnk80;  // 0x80
u32 mUnk88;  // 0x88
u32 mUnk8C;  // 0x8C
u64 mUnk90;  // 0x90
u8 mPad98[0x10];
u64 mUnkA8;  // 0xA8
u64 mUnkB0;  // 0xB0
u64 mUnkB8;  // 0xB8
u64 mUnkC0;  // 0xC0
u8 mPadC8[0xC8];
u8 mUnk190;  // 0x190
};

u64 Fn_7100D3A850(ObjD3A850* self, u64 a1, f32 f0) __asm__("Fn_7100D3A850");

// 0x7100D3A850
u64 Fn_7100D3A850(ObjD3A850* self, u64 a1, f32 f0) {
// frame: entry sp - 0xC0
alignas(16) u8 loc0[0x38];
alignas(8) u8 loc38[0x28];
At<void*>(loc0, 0x20) = (u8*)self + 0xA0;
At<void*>(loc0, 0x28) = (u8*)self + 0x68;
At<void*>(loc0, 0x30) = (u8*)self + 0xC8;
At<void*>(loc0, 0x8) = (u8*)self + 0x78;
At<void*>(loc0, 0x10) = (u8*)self + 0x88;
u64 v0 = At<u64>(G_7101822E08, 0);
u64 m845;
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = a1;
u64 l3 = (u64)(u64)G_71013BF886;
u64 l4 = 0x2;
u64 l5 = 0x18;
for (;;) {
u32 v1 = self->mUnk00;
if (v1 > 0x5u) {
continue;
} else {
switch (v1) {
case 0:
{
u64 v2 = self->mUnk80;
At<u64>(self, 0x98) = 0x0;
u64 v3 = (u64)(s32)self->mUnk78;
u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)(u32)l5);
Fn_71008859C0(v2, t0);
u64 v4 = self->mUnk90;
self->mUnk78 = 0x0;
u64 v5 = (u64)(s32)self->mUnk88;
u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)(u32)l5);
Fn_71008859C0(v4, t1);
u64 v6 = self->mUnk70;
self->mUnk88 = 0x0;
u64 v7 = (u64)(s32)self->mUnk68;
u64 t2 = (u64)(v6 + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)(u32)l5);
f32 r2 = Fn_71008859C0(v6, t2);
u64 xj2_0 = JUNK_X(0);
u64 xj2_1 = JUNK_X(1);
self->mUnk68 = 0x0;
self->mUnk00 = 0x1;
u32 v8 = self->mUnk58;
u64 v9 = (u64)(s32)At<u32>(self, 0x9C);
if ((s32)v8 <= (s32)(u32)v9) {
self->mUnk00 = 0x5;
f32 nl0 = r2;
u64 nl1 = xj2_0;
u64 nl2 = xj2_1;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
u32 v10 = self->mUnk68;
u32 v11 = self->mUnk6C;
u64 v12 = self->mUnk60;
u32 m6;
u64 m4;
u64 m5;
if ((s32)v10 >= (s32)v11) {
u64 v13 = At<u64>(loc0, 0x28);
u32 t3 = (u32)(v11 << 1);
u32 t4 = (u32)((v11 == 0x0u) ? 0x4u : t3);
u64 t5 = (u64)(s32)t4;
Pair2 p3 = Fn_7100856C28(v13, t5);
u64 r3 = p3.x;
u64 y3 = p3.y;
u32 v14 = At<u32>((void*)v13, 0x0);
m6 = v14;
m4 = r3;
m5 = y3;
} else {
m6 = v10;
m4 = xj2_0;
m5 = xj2_1;
}
u64 v15 = self->mUnk70;
u64 t6 = (u64)(v12 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)(u32)l5);
u32 t7 = (u32)(m6 + 0x1u);
self->mUnk68 = t7;
u64 t8 = (u64)(v15 + (u64)(s64)(s32)m6 * (u64)(s64)(s32)(u32)l5);
u64 v16 = At<u64>((void*)t6, 0x0);
u64 t9 = (u64)(v12 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)(u32)l5);
At<u64>((void*)t8, 0x0) = v16;
u64 v17 = At<u64>((void*)t9, 0x8);
At<u64>((void*)t8, 0x8) = v17;
u64 v18 = At<u64>((void*)t9, 0x10);
At<u64>((void*)t8, 0x10) = v18;
if (!(v17 == 0)) {
__atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u32 v19 = At<u32>(self, 0x9C);
u32 t14 = (u32)(v19 + 0x1u);
u32 v20 = self->mUnk88;
At<u32>(self, 0x98) = v20;
At<u32>(self, 0x9C) = t14;
self->mUnk00 = (u32)l4;
u64 nl1 = m4;
u64 nl2 = m5;
l1 = nl1;
l2 = nl2;
continue;
}
}
case 1:
{
u32 v21 = self->mUnk58;
u64 v22 = (u64)(s32)At<u32>(self, 0x9C);
if ((s32)v21 <= (s32)(u32)v22) {
self->mUnk00 = 0x5;
continue;
} else {
u32 v23 = self->mUnk68;
u32 v24 = self->mUnk6C;
u64 v25 = self->mUnk60;
u32 m15;
u64 m13;
u64 m14;
if ((s32)v23 >= (s32)v24) {
u64 v26 = At<u64>(loc0, 0x28);
u32 t15 = (u32)(v24 << 1);
u32 t16 = (u32)((v24 == 0x0u) ? 0x4u : t15);
u64 t17 = (u64)(s32)t16;
Pair2 p4 = Fn_7100856C28(v26, t17);
u64 r4 = p4.x;
u64 y4 = p4.y;
u32 v27 = At<u32>((void*)v26, 0x0);
m15 = v27;
m13 = r4;
m14 = y4;
} else {
m15 = v23;
m13 = l1;
m14 = l2;
}
u64 v28 = self->mUnk70;
u64 t18 = (u64)(v25 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)(u32)l5);
u32 t19 = (u32)(m15 + 0x1u);
self->mUnk68 = t19;
u64 t20 = (u64)(v28 + (u64)(s64)(s32)m15 * (u64)(s64)(s32)(u32)l5);
u64 v29 = At<u64>((void*)t18, 0x0);
u64 t21 = (u64)(v25 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)(u32)l5);
At<u64>((void*)t20, 0x0) = v29;
u64 v30 = At<u64>((void*)t21, 0x8);
At<u64>((void*)t20, 0x8) = v30;
u64 v31 = At<u64>((void*)t21, 0x10);
At<u64>((void*)t20, 0x10) = v31;
if (!(v30 == 0)) {
__atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u32 v32 = At<u32>(self, 0x9C);
u32 t26 = (u32)(v32 + 0x1u);
u32 v33 = self->mUnk88;
At<u32>(self, 0x98) = v33;
At<u32>(self, 0x9C) = t26;
self->mUnk00 = (u32)l4;
u64 nl1 = m13;
u64 nl2 = m14;
l1 = nl1;
l2 = nl2;
continue;
}
}
case 3:
{
u64 v34 = self->mUnk18;
u64 m29;
if (v34 != 0) {
m29 = v34;
} else {
u64 v35 = At<u64>(self, 0x198);
u64 v36 = At<u64>(loc0, 0x20);
u64 v37 = At<u64>(loc0, 0x30);
new ((loc38 + 0x10)) Result(Fn_Init45ECB0(v36, v37, v35));
u64 v38 = self->mUnk18;
u64 v39 = At<u64>(loc38, 0x10);
if (!(v38 == v39)) {
u64 v40 = self->mUnk20;
u32 m22;
u32 t28 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m22 = t28;
if ((s32)m22 <= (s32)0x0u) {
u64 v41 = self->mUnk20;
u64 v42 = At<u64>((void*)v41, 0x0);
u64 v43 = At<u64>((void*)v42, 0x8);
((void (*)(u64))v43)(v41);
}
u64 v44 = At<u64>(loc38, 0x10);
u64 v45 = At<u64>(loc38, 0x18);
At<u64>(loc38, 0x10) = 0x0;
At<u64>(loc38, 0x18) = v0;
self->mUnk18 = v44;
self->mUnk20 = v45;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v46 = At<u64>(loc38, 0x18);
u32 m28;
u32 t36 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m28 = t36;
if ((s32)m28 <= (s32)0x0u) {
u64 v47 = At<u64>(loc38, 0x18);
u64 v48 = At<u64>((void*)v47, 0x0);
u64 v49 = At<u64>((void*)v48, 0x8);
((void (*)(u64))v49)(v47);
}
u64 v50 = self->mUnk18;
m29 = v50;
}
u64 v51 = At<u64>((void*)m29, 0x0);
u64 v52 = At<u64>((void*)v51, 0x18);
Pair2 p8 = ((Pair2 (*)(u64))v52)(m29);
u64 r8 = p8.x;
u64 y8 = p8.y;
if ((((u32)r8 >> 0) & 1) == 0) {
m845 = r8;
goto brk0;
} else {
u64 v53 = self->mUnkB8;
u64 v54 = self->mUnkA8;
u64 t39 = (u64)(v53 + v54);
u32 v55 = (u32)At<u8>((void*)t39, -0x1);
u64 m287;
u64 m285;
u64 m288;
u64 m284;
u64 m283;
if (v55 == 0x3Au) {
u64 v56 = self->mUnkB0;
if (!(v56 == 0)) {
__atomic_add_fetch((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v57 = At<u64>(loc0, 0x30);
u32 v58 = (u32)At<u8>((void*)v57, 0x0);
u64 m34;
if (v58 == 0) {
m34 = 0x0;
} else {
u64 l6 = 0x0;
for (;;) {
u64 t44 = (u64)((u8*)self + 0xC9) + l6;
u32 v59 = (u32)At<u8>((void*)t44, 0x0);
if (v59 != 0) {
l6 = (u64)((u64)l6 + 0x1);
continue;
} else {
break;
}
}
m34 = (u64)((u64)l6 + 0x1);
}
u64 t45 = (u64)(v53 + m34);
u64 t46 = (u64)(t45 + 0x1ull);
u64 m93;
u64 m94;
u64 m92;
u64 m91;
if (v56 == 0) {
u64 t47 = (u64)(t46 + 0x10ull);
Pair2 p9 = Fn__ZnamPKcPv(t47, G_71013B3A56, 0x0);
u64 r9 = p9.x;
u64 y9 = p9.y;
At<u64>((void*)r9, 0x0) = t46;
At<u32>((void*)r9, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l7 = v54;
u64 l8 = (u64)((u64)r9 + 0x10);
u64 l9 = v53;
for (;;) {
u32 v60 = (u32)At<u8>((void*)l7, 0x0);
u64 t48 = (u64)(l9 - 0x1ull);
At<u8>((void*)l8, 0x0) = (u8)v60;
if (l9 != 0x1ull) {
u64 nl7 = (u64)((u64)l7 + 0x1);
u64 nl8 = (u64)((u64)l8 + 0x1);
u64 nl9 = t48;
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
u64 t49 = (u64)((u8*)r9 + 0x10) + v53;
At<u8>((void*)t49, 0x0) = 0x0;
u64 m48;
u64 m47;
if (v56 == 0) {
m48 = y9;
m47 = r9;
} else {
u32 m42;
u32 t50 = __atomic_fetch_sub((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m42 = (u32)(t50 != 0x1u);
u64 m46;
u64 m45;
if (m42 != 0) {
m46 = y9;
m45 = r9;
} else {
u64 v61 = At<u64>(G_710182C348, 0x10);
u64 v62 = At<u64>(G_710182C348, 0);
u64 t54 = (u64)(v56 - v62);
u64 t55 = (u64)(t54 >> 17);
u64 t56 = (u64)(t55 & 0x7FFFFFFFFFF8ull);
u64 t57 = (u64)((u8*)v61) + t56;
u64 v63 = At<u64>((void*)t57, 0x0);
u64 v64 = At<u64>(G_710182C368, 0);
u64 t58 = (u64)((v63 == 0x0ull) ? v64 : v63);
u64 m44;
u64 m43;
if (t58 == 0) {
m44 = y9;
m43 = t58;
} else {
u64 v65 = At<u64>((void*)t58, 0x0);
u64 v66 = At<u64>((void*)v65, 0x30);
Pair2 p10 = ((Pair2 (*)(u64, u64))v66)(t58, v56);
u64 r10 = p10.x;
u64 y10 = p10.y;
m44 = y10;
m43 = r10;
}
m46 = m44;
m45 = m43;
}
m48 = m46;
m47 = m45;
}
m93 = (u64)((u64)r9 + 0x10);
m94 = r9;
m92 = m48;
m91 = m47;
} else {
u32 v67 = At<u32>((void*)v56, 0x8);
u64 v68 = At<u64>((void*)v56, 0x0);
u64 m89;
u64 m90;
u64 m88;
u64 m87;
if (v67 != 0x1u) {
u64 m51;
if (v68 >= t46) {
m51 = t46;
} else {
u64 t59 = (u64)((v68 > 0x8ull) ? v68 : 0x8ull);
u64 l10 = t59;
for (;;) {
u64 t60 = (u64)(l10 << 1);
if (l10 < t46) {
l10 = t60;
continue;
} else {
break;
}
}
m51 = l10;
}
Pair2 p11 = Fn__ZnamPKcPv((u64)((u64)m51 + 0x10), G_71013B3A56, 0x0);
u64 r11 = p11.x;
u64 y11 = p11.y;
At<u64>((void*)r11, 0x0) = m51;
At<u32>((void*)r11, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l11 = v54;
u64 l12 = (u64)((u64)r11 + 0x10);
u64 l13 = v53;
for (;;) {
u32 v69 = (u32)At<u8>((void*)l11, 0x0);
u64 t61 = (u64)(l13 - 0x1ull);
At<u8>((void*)l12, 0x0) = (u8)v69;
if (l13 != 0x1ull) {
u64 nl11 = (u64)((u64)l11 + 0x1);
u64 nl12 = (u64)((u64)l12 + 0x1);
u64 nl13 = t61;
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
} else {
break;
}
}
}
u64 t62 = (u64)((u8*)r11 + 0x10) + v53;
At<u8>((void*)t62, 0x0) = 0x0;
u64 m65;
u64 m64;
if (v56 == 0) {
m65 = y11;
m64 = r11;
} else {
u32 m59;
u32 t63 = __atomic_fetch_sub((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m59 = (u32)(t63 != 0x1u);
u64 m63;
u64 m62;
if (m59 != 0) {
m63 = y11;
m62 = r11;
} else {
u64 v70 = At<u64>(G_710182C348, 0x10);
u64 v71 = At<u64>(G_710182C348, 0);
u64 t67 = (u64)(v56 - v71);
u64 t68 = (u64)(t67 >> 17);
u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);
u64 t70 = (u64)((u8*)v70) + t69;
u64 v72 = At<u64>((void*)t70, 0x0);
u64 v73 = At<u64>(G_710182C368, 0);
u64 t71 = (u64)((v72 == 0x0ull) ? v73 : v72);
u64 m61;
u64 m60;
if (t71 == 0) {
m61 = y11;
m60 = t71;
} else {
u64 v74 = At<u64>((void*)t71, 0x0);
u64 v75 = At<u64>((void*)v74, 0x30);
Pair2 p12 = ((Pair2 (*)(u64, u64))v75)(t71, v56);
u64 r12 = p12.x;
u64 y12 = p12.y;
m61 = y12;
m60 = r12;
}
m63 = m61;
m62 = m60;
}
m65 = m63;
m64 = m62;
}
m89 = (u64)((u64)r11 + 0x10);
m90 = r11;
m88 = m65;
m87 = m64;
} else {
u64 m85;
u64 m86;
u64 m84;
u64 m83;
if (v68 < t46) {
u64 m68;
if (v68 >= t46) {
m68 = t46;
} else {
u64 t72 = (u64)((v68 > 0x8ull) ? v68 : 0x8ull);
u64 l14 = t72;
for (;;) {
u64 t73 = (u64)(l14 << 1);
if (l14 < t46) {
l14 = t73;
continue;
} else {
break;
}
}
m68 = l14;
}
Pair2 p13 = Fn__ZnamPKcPv((u64)((u64)m68 + 0x10), G_71013B3A56, 0x0);
u64 r13 = p13.x;
u64 y13 = p13.y;
At<u64>((void*)r13, 0x0) = m68;
At<u32>((void*)r13, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l15 = v54;
u64 l16 = (u64)((u64)r13 + 0x10);
u64 l17 = v53;
for (;;) {
u32 v76 = (u32)At<u8>((void*)l15, 0x0);
u64 t74 = (u64)(l17 - 0x1ull);
At<u8>((void*)l16, 0x0) = (u8)v76;
if (l17 != 0x1ull) {
u64 nl15 = (u64)((u64)l15 + 0x1);
u64 nl16 = (u64)((u64)l16 + 0x1);
u64 nl17 = t74;
l15 = nl15;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
u64 t75 = (u64)((u8*)r13 + 0x10) + v53;
At<u8>((void*)t75, 0x0) = 0x0;
u64 m82;
u64 m81;
if (v56 == 0) {
m82 = y13;
m81 = r13;
} else {
u32 m76;
u32 t76 = __atomic_fetch_sub((u32*)((u8*)v56 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m76 = (u32)(t76 != 0x1u);
u64 m80;
u64 m79;
if (m76 != 0) {
m80 = y13;
m79 = r13;
} else {
u64 v77 = At<u64>(G_710182C348, 0x10);
u64 v78 = At<u64>(G_710182C348, 0);
u64 t80 = (u64)(v56 - v78);
u64 t81 = (u64)(t80 >> 17);
u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);
u64 t83 = (u64)((u8*)v77) + t82;
u64 v79 = At<u64>((void*)t83, 0x0);
u64 v80 = At<u64>(G_710182C368, 0);
u64 t84 = (u64)((v79 == 0x0ull) ? v80 : v79);
u64 m78;
u64 m77;
if (t84 == 0) {
m78 = y13;
m77 = t84;
} else {
u64 v81 = At<u64>((void*)t84, 0x0);
u64 v82 = At<u64>((void*)v81, 0x30);
Pair2 p14 = ((Pair2 (*)(u64, u64))v82)(t84, v56);
u64 r14 = p14.x;
u64 y14 = p14.y;
m78 = y14;
m77 = r14;
}
m80 = m78;
m79 = m77;
}
m82 = m80;
m81 = m79;
}
m85 = (u64)((u64)r13 + 0x10);
m86 = r13;
m84 = m82;
m83 = m81;
} else {
m85 = v54;
m86 = v56;
m84 = y8;
m83 = r8;
}
m89 = m85;
m90 = m86;
m88 = m84;
m87 = m83;
}
m93 = m89;
m94 = m90;
m92 = m88;
m91 = m87;
}
if (!(m34 == 0)) {
u64 v83 = At<u64>(loc0, 0x30);
u64 t85 = (u64)(m93 + v53);
u64 l18 = m34;
u64 l19 = t85;
u64 l20 = v83;
for (;;) {
u32 v84 = (u32)At<u8>((void*)l20, 0x0);
u64 t86 = (u64)(l18 - 0x1ull);
At<u8>((void*)l19, 0x0) = (u8)v84;
if (l18 != 0x1ull) {
u64 nl18 = t86;
u64 nl19 = (u64)((u64)l19 + 0x1);
u64 nl20 = (u64)((u64)l20 + 0x1);
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
break;
}
}
}
u64 t87 = (u64)(m34 + v53);
m287 = m93;
m285 = t87;
m288 = m94;
m284 = m92;
m283 = m91;
} else {
u64 m281;
u64 m279;
u64 m282;
u64 m278;
u64 m277;
if (v55 != 0x2Fu) {
u64 v85 = self->mUnkB0;
u64 m154;
u64 m157;
u64 m155;
if (v85 != 0) {
__atomic_add_fetch((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v86 = At<u32>((void*)v85, 0x8);
u64 v87 = At<u64>((void*)v85, 0x0);
u64 m137;
u64 m140;
u64 m138;
if (v86 != 0x1u) {
u64 m101;
if (v87 >= (u64)((u64)v53 + 0x2)) {
m101 = (u64)((u64)v53 + 0x2);
} else {
u64 t92 = (u64)((v87 > 0x8ull) ? v87 : 0x8ull);
u64 l21 = t92;
for (;;) {
u64 t93 = (u64)(l21 << 1);
if (l21 < (u64)((u64)v53 + 0x2)) {
l21 = t93;
continue;
} else {
break;
}
}
m101 = l21;
}
Pair2 p15 = Fn__ZnamPKcPv((u64)((u64)m101 + 0x10), G_71013B3A56, 0x0);
u64 r15 = p15.x;
u64 y15 = p15.y;
At<u64>((void*)r15, 0x0) = m101;
At<u32>((void*)r15, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l22 = v54;
u64 l23 = (u64)((u64)r15 + 0x10);
u64 l24 = v53;
for (;;) {
u32 v88 = (u32)At<u8>((void*)l22, 0x0);
u64 t94 = (u64)(l24 - 0x1ull);
At<u8>((void*)l23, 0x0) = (u8)v88;
if (l24 != 0x1ull) {
u64 nl22 = (u64)((u64)l22 + 0x1);
u64 nl23 = (u64)((u64)l23 + 0x1);
u64 nl24 = t94;
l22 = nl22;
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
}
u64 t95 = (u64)((u8*)r15 + 0x10) + v53;
At<u8>((void*)t95, 0x0) = 0x0;
u64 m114;
if (v85 == 0) {
m114 = y15;
} else {
u32 m109;
u32 t96 = __atomic_fetch_sub((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m109 = (u32)(t96 != 0x1u);
u64 m112;
if (m109 != 0) {
m112 = y15;
} else {
u64 v89 = At<u64>(G_710182C348, 0x10);
u64 v90 = At<u64>(G_710182C348, 0);
u64 t100 = (u64)(v85 - v90);
u64 t101 = (u64)(t100 >> 17);
u64 t102 = (u64)(t101 & 0x7FFFFFFFFFF8ull);
u64 t103 = (u64)((u8*)v89) + t102;
u64 v91 = At<u64>((void*)t103, 0x0);
u64 v92 = At<u64>(G_710182C368, 0);
u64 t104 = (u64)((v91 == 0x0ull) ? v92 : v91);
u64 m111;
if (t104 == 0) {
m111 = y15;
} else {
u64 v93 = At<u64>((void*)t104, 0x0);
u64 v94 = At<u64>((void*)v93, 0x30);
Pair2 p16 = ((Pair2 (*)(u64, u64))v94)(t104, v85);
u64 r16 = p16.x;
u64 y16 = p16.y;
m111 = y16;
}
m112 = m111;
}
m114 = m112;
}
m137 = r15;
m140 = (u64)((u64)r15 + 0x10);
m138 = m114;
} else {
u64 m133;
u64 m136;
u64 m134;
if (v87 < (u64)((u64)v53 + 0x2)) {
u64 m118;
if (v87 >= (u64)((u64)v53 + 0x2)) {
m118 = (u64)((u64)v53 + 0x2);
} else {
u64 t105 = (u64)((v87 > 0x8ull) ? v87 : 0x8ull);
u64 l25 = t105;
for (;;) {
u64 t106 = (u64)(l25 << 1);
if (l25 < (u64)((u64)v53 + 0x2)) {
l25 = t106;
continue;
} else {
break;
}
}
m118 = l25;
}
Pair2 p17 = Fn__ZnamPKcPv((u64)((u64)m118 + 0x10), G_71013B3A56, 0x0);
u64 r17 = p17.x;
u64 y17 = p17.y;
At<u64>((void*)r17, 0x0) = m118;
At<u32>((void*)r17, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l26 = v54;
u64 l27 = (u64)((u64)r17 + 0x10);
u64 l28 = v53;
for (;;) {
u32 v95 = (u32)At<u8>((void*)l26, 0x0);
u64 t107 = (u64)(l28 - 0x1ull);
At<u8>((void*)l27, 0x0) = (u8)v95;
if (l28 != 0x1ull) {
u64 nl26 = (u64)((u64)l26 + 0x1);
u64 nl27 = (u64)((u64)l27 + 0x1);
u64 nl28 = t107;
l26 = nl26;
l27 = nl27;
l28 = nl28;
continue;
} else {
break;
}
}
}
u64 t108 = (u64)((u8*)r17 + 0x10) + v53;
At<u8>((void*)t108, 0x0) = 0x0;
u64 m131;
if (v85 == 0) {
m131 = y17;
} else {
u32 m126;
u32 t109 = __atomic_fetch_sub((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m126 = (u32)(t109 != 0x1u);
u64 m129;
if (m126 != 0) {
m129 = y17;
} else {
u64 v96 = At<u64>(G_710182C348, 0x10);
u64 v97 = At<u64>(G_710182C348, 0);
u64 t113 = (u64)(v85 - v97);
u64 t114 = (u64)(t113 >> 17);
u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
u64 t116 = (u64)((u8*)v96) + t115;
u64 v98 = At<u64>((void*)t116, 0x0);
u64 v99 = At<u64>(G_710182C368, 0);
u64 t117 = (u64)((v98 == 0x0ull) ? v99 : v98);
u64 m128;
if (t117 == 0) {
m128 = y17;
} else {
u64 v100 = At<u64>((void*)t117, 0x0);
u64 v101 = At<u64>((void*)v100, 0x30);
Pair2 p18 = ((Pair2 (*)(u64, u64))v101)(t117, v85);
u64 r18 = p18.x;
u64 y18 = p18.y;
m128 = y18;
}
m129 = m128;
}
m131 = m129;
}
m133 = r17;
m136 = (u64)((u64)r17 + 0x10);
m134 = m131;
} else {
m133 = v85;
m136 = v54;
m134 = y8;
}
m137 = m133;
m140 = m136;
m138 = m134;
}
m154 = m137;
m157 = m140;
m155 = m138;
} else {
Pair2 p19 = Fn__ZnamPKcPv((u64)((u64)v53 + 0x12), G_71013B3A56, 0x0);
u64 r19 = p19.x;
u64 y19 = p19.y;
At<void*>((void*)r19, 0x0) = (u8*)v53 + 0x2;
At<u32>((void*)r19, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l29 = v54;
u64 l30 = (u64)((u64)r19 + 0x10);
u64 l31 = v53;
for (;;) {
u32 v102 = (u32)At<u8>((void*)l29, 0x0);
u64 t118 = (u64)(l31 - 0x1ull);
At<u8>((void*)l30, 0x0) = (u8)v102;
if (l31 != 0x1ull) {
u64 nl29 = (u64)((u64)l29 + 0x1);
u64 nl30 = (u64)((u64)l30 + 0x1);
u64 nl31 = t118;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
}
u64 t119 = (u64)((u8*)r19 + 0x10) + v53;
At<u8>((void*)t119, 0x0) = 0x0;
u64 m152;
if (v85 == 0) {
m152 = y19;
} else {
u32 m147;
u32 t120 = __atomic_fetch_sub((u32*)((u8*)v85 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m147 = (u32)(t120 != 0x1u);
u64 m150;
if (m147 != 0) {
m150 = y19;
} else {
u64 v103 = At<u64>(G_710182C348, 0x10);
u64 v104 = At<u64>(G_710182C348, 0);
u64 t124 = (u64)(v85 - v104);
u64 t125 = (u64)(t124 >> 17);
u64 t126 = (u64)(t125 & 0x7FFFFFFFFFF8ull);
u64 t127 = (u64)((u8*)v103) + t126;
u64 v105 = At<u64>((void*)t127, 0x0);
u64 v106 = At<u64>(G_710182C368, 0);
u64 t128 = (u64)((v105 == 0x0ull) ? v106 : v105);
u64 m149;
if (t128 == 0) {
m149 = y19;
} else {
u64 v107 = At<u64>((void*)t128, 0x0);
u64 v108 = At<u64>((void*)v107, 0x30);
Pair2 p20 = ((Pair2 (*)(u64, u64))v108)(t128, v85);
u64 r20 = p20.x;
u64 y20 = p20.y;
m149 = y20;
}
m150 = m149;
}
m152 = m150;
}
m154 = r19;
m157 = (u64)((u64)r19 + 0x10);
m155 = m152;
}
u64 t129 = (u64)((u8*)m157) + v53;
At<u16>((void*)t129, 0x0) = 0x2F;
__atomic_add_fetch((u32*)((u8*)m154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v109 = At<u64>(loc0, 0x30);
u32 v110 = (u32)At<u8>((void*)v109, 0x0);
u64 m161;
if (v110 == 0) {
m161 = 0x0;
} else {
u64 l32 = 0x0;
for (;;) {
u64 t134 = (u64)((u8*)self + 0xC9) + l32;
u32 v111 = (u32)At<u8>((void*)t134, 0x0);
if (v111 != 0) {
l32 = (u64)((u64)l32 + 0x1);
continue;
} else {
break;
}
}
m161 = (u64)((u64)l32 + 0x1);
}
u32 v112 = At<u32>((void*)m154, 0x8);
u64 t135 = (u64)(v53 + m161);
At<u64>(loc0, 0x18) = m154;
u64 v113 = At<u64>((void*)m154, 0x0);
u64 t136 = (u64)(t135 + 0x2ull);
u64 m206;
u64 m204;
u64 m207;
u64 m203;
u64 m202;
if (v112 != 0x1u) {
At<void*>(loc0, 0x0) = (u8*)v53 + 0x1;
u64 m166;
if (v113 >= t136) {
m166 = t136;
} else {
u64 t137 = (u64)((v113 > 0x8ull) ? v113 : 0x8ull);
u64 l33 = t137;
for (;;) {
u64 t138 = (u64)(l33 << 1);
if (l33 < t136) {
l33 = t138;
continue;
} else {
break;
}
}
m166 = l33;
}
u64 r21 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)((u64)((u64)m166 + 0x10), G_71013B3A56, 0x0);
u64 v114 = At<u64>(loc0, 0x0);
At<u64>((void*)r21, 0x0) = m166;
At<u32>((void*)r21, 0x8) = 0x1;
if (!(v114 == 0)) {
u64 l34 = m157;
u64 l35 = (u64)((u64)r21 + 0x10);
u64 l36 = v114;
for (;;) {
u32 v115 = (u32)At<u8>((void*)l34, 0x0);
u64 t139 = (u64)(l36 - 0x1ull);
At<u8>((void*)l35, 0x0) = (u8)v115;
if (l36 != 0x1ull) {
u64 nl34 = (u64)((u64)l34 + 0x1);
u64 nl35 = (u64)((u64)l35 + 0x1);
u64 nl36 = t139;
l34 = nl34;
l35 = nl35;
l36 = nl36;
continue;
} else {
break;
}
}
}
u64 v116 = At<u64>(loc0, 0x18);
u64 t140 = (u64)((u8*)r21 + 0x10) + v114;
At<u8>((void*)t140, 0x0) = 0x0;
u32 m174;
u32 t141 = __atomic_fetch_sub((u32*)((u8*)m154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m174 = (u32)(t141 == 0x1u);
u64 m179;
u64 m178;
u64 m177;
if (m174 != 0) {
u64 v117 = At<u64>(G_710182C348, 0x10);
u64 v118 = At<u64>(G_710182C348, 0);
u64 t145 = (u64)(v116 - v118);
u64 t146 = (u64)(t145 >> 17);
u64 t147 = (u64)(t146 & 0x7FFFFFFFFFF8ull);
u64 t148 = (u64)((u8*)v117) + t147;
u64 v119 = At<u64>((void*)t148, 0x0);
u64 v120 = At<u64>(G_710182C368, 0);
u64 t149 = (u64)((v119 == 0x0ull) ? v120 : v119);
u64 m176;
u64 m175;
if (t149 == 0) {
m176 = v116;
m175 = t149;
} else {
u64 v121 = At<u64>((void*)t149, 0x0);
u64 v122 = At<u64>((void*)v121, 0x30);
Pair2 p22 = ((Pair2 (*)(u64, u64))v122)(t149, v116);
u64 r22 = p22.x;
u64 y22 = p22.y;
m176 = y22;
m175 = r22;
}
u64 v123 = At<u64>(loc0, 0x0);
m179 = v123;
m178 = m176;
m177 = m175;
} else {
m179 = v114;
m178 = v116;
m177 = r21;
}
m206 = (u64)((u64)r21 + 0x10);
m204 = m179;
m207 = r21;
m203 = m178;
m202 = m177;
} else {
u64 m200;
u64 m198;
u64 m201;
u64 m197;
u64 m196;
if (v113 < t136) {
At<void*>(loc0, 0x0) = (u8*)v53 + 0x1;
u64 m182;
if (v113 >= t136) {
m182 = t136;
} else {
u64 t150 = (u64)((v113 > 0x8ull) ? v113 : 0x8ull);
u64 l37 = t150;
for (;;) {
u64 t151 = (u64)(l37 << 1);
if (l37 < t136) {
l37 = t151;
continue;
} else {
break;
}
}
m182 = l37;
}
u64 r23 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)((u64)((u64)m182 + 0x10), G_71013B3A56, 0x0);
u64 v124 = At<u64>(loc0, 0x0);
At<u64>((void*)r23, 0x0) = m182;
At<u32>((void*)r23, 0x8) = 0x1;
if (!(v124 == 0)) {
u64 l38 = m157;
u64 l39 = (u64)((u64)r23 + 0x10);
u64 l40 = v124;
for (;;) {
u32 v125 = (u32)At<u8>((void*)l38, 0x0);
u64 t152 = (u64)(l40 - 0x1ull);
At<u8>((void*)l39, 0x0) = (u8)v125;
if (l40 != 0x1ull) {
u64 nl38 = (u64)((u64)l38 + 0x1);
u64 nl39 = (u64)((u64)l39 + 0x1);
u64 nl40 = t152;
l38 = nl38;
l39 = nl39;
l40 = nl40;
continue;
} else {
break;
}
}
}
u64 v126 = At<u64>(loc0, 0x18);
u64 t153 = (u64)((u8*)r23 + 0x10) + v124;
At<u8>((void*)t153, 0x0) = 0x0;
u32 m190;
u32 t154 = __atomic_fetch_sub((u32*)((u8*)m154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m190 = (u32)(t154 == 0x1u);
u64 m195;
u64 m194;
u64 m193;
if (m190 != 0) {
u64 v127 = At<u64>(G_710182C348, 0x10);
u64 v128 = At<u64>(G_710182C348, 0);
u64 t158 = (u64)(v126 - v128);
u64 t159 = (u64)(t158 >> 17);
u64 t160 = (u64)(t159 & 0x7FFFFFFFFFF8ull);
u64 t161 = (u64)((u8*)v127) + t160;
u64 v129 = At<u64>((void*)t161, 0x0);
u64 v130 = At<u64>(G_710182C368, 0);
u64 t162 = (u64)((v129 == 0x0ull) ? v130 : v129);
u64 m192;
u64 m191;
if (t162 == 0) {
m192 = v126;
m191 = t162;
} else {
u64 v131 = At<u64>((void*)t162, 0x0);
u64 v132 = At<u64>((void*)v131, 0x30);
Pair2 p24 = ((Pair2 (*)(u64, u64))v132)(t162, v126);
u64 r24 = p24.x;
u64 y24 = p24.y;
m192 = y24;
m191 = r24;
}
u64 v133 = At<u64>(loc0, 0x0);
m195 = v133;
m194 = m192;
m193 = m191;
} else {
m195 = v124;
m194 = v126;
m193 = r23;
}
m200 = (u64)((u64)r23 + 0x10);
m198 = m195;
m201 = r23;
m197 = m194;
m196 = m193;
} else {
m200 = m157;
m198 = (u64)((u64)v53 + 0x1);
m201 = m154;
m197 = m155;
m196 = m154;
}
m206 = m200;
m204 = m198;
m207 = m201;
m203 = m197;
m202 = m196;
}
if (!(m161 == 0)) {
u64 v134 = At<u64>(loc0, 0x30);
u64 t163 = (u64)(m206 + m204);
u64 l41 = m161;
u64 l42 = t163;
u64 l43 = v134;
for (;;) {
u32 v135 = (u32)At<u8>((void*)l43, 0x0);
u64 t164 = (u64)(l41 - 0x1ull);
At<u8>((void*)l42, 0x0) = (u8)v135;
if (l41 != 0x1ull) {
u64 nl41 = t164;
u64 nl42 = (u64)((u64)l42 + 0x1);
u64 nl43 = (u64)((u64)l43 + 0x1);
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
} else {
break;
}
}
}
u64 t165 = (u64)(m161 + m204);
m281 = m206;
m279 = t165;
m282 = m207;
m278 = m203;
m277 = m202;
} else {
u64 v136 = self->mUnkB0;
if (!(v136 == 0)) {
__atomic_add_fetch((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v137 = At<u64>(loc0, 0x30);
u32 v138 = (u32)At<u8>((void*)v137, 0x0);
u64 m214;
if (v138 == 0) {
m214 = 0x0;
} else {
u64 l44 = 0x0;
for (;;) {
u64 t170 = (u64)((u8*)self + 0xC9) + l44;
u32 v139 = (u32)At<u8>((void*)t170, 0x0);
if (v139 != 0) {
l44 = (u64)((u64)l44 + 0x1);
continue;
} else {
break;
}
}
m214 = (u64)((u64)l44 + 0x1);
}
u64 t171 = (u64)(v53 + m214);
u64 t172 = (u64)(t171 + 0x1ull);
u64 m273;
u64 m274;
u64 m272;
u64 m271;
if (v136 == 0) {
u64 t173 = (u64)(t172 + 0x10ull);
Pair2 p25 = Fn__ZnamPKcPv(t173, G_71013B3A56, 0x0);
u64 r25 = p25.x;
u64 y25 = p25.y;
At<u64>((void*)r25, 0x0) = t172;
At<u32>((void*)r25, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l45 = v54;
u64 l46 = (u64)((u64)r25 + 0x10);
u64 l47 = v53;
for (;;) {
u32 v140 = (u32)At<u8>((void*)l45, 0x0);
u64 t174 = (u64)(l47 - 0x1ull);
At<u8>((void*)l46, 0x0) = (u8)v140;
if (l47 != 0x1ull) {
u64 nl45 = (u64)((u64)l45 + 0x1);
u64 nl46 = (u64)((u64)l46 + 0x1);
u64 nl47 = t174;
l45 = nl45;
l46 = nl46;
l47 = nl47;
continue;
} else {
break;
}
}
}
u64 t175 = (u64)((u8*)r25 + 0x10) + v53;
At<u8>((void*)t175, 0x0) = 0x0;
u64 m228;
u64 m227;
if (v136 == 0) {
m228 = y25;
m227 = r25;
} else {
u32 m222;
u32 t176 = __atomic_fetch_sub((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m222 = (u32)(t176 != 0x1u);
u64 m226;
u64 m225;
if (m222 != 0) {
m226 = y25;
m225 = r25;
} else {
u64 v141 = At<u64>(G_710182C348, 0x10);
u64 v142 = At<u64>(G_710182C348, 0);
u64 t180 = (u64)(v136 - v142);
u64 t181 = (u64)(t180 >> 17);
u64 t182 = (u64)(t181 & 0x7FFFFFFFFFF8ull);
u64 t183 = (u64)((u8*)v141) + t182;
u64 v143 = At<u64>((void*)t183, 0x0);
u64 v144 = At<u64>(G_710182C368, 0);
u64 t184 = (u64)((v143 == 0x0ull) ? v144 : v143);
u64 m224;
u64 m223;
if (t184 == 0) {
m224 = y25;
m223 = t184;
} else {
u64 v145 = At<u64>((void*)t184, 0x0);
u64 v146 = At<u64>((void*)v145, 0x30);
Pair2 p26 = ((Pair2 (*)(u64, u64))v146)(t184, v136);
u64 r26 = p26.x;
u64 y26 = p26.y;
m224 = y26;
m223 = r26;
}
m226 = m224;
m225 = m223;
}
m228 = m226;
m227 = m225;
}
m273 = (u64)((u64)r25 + 0x10);
m274 = r25;
m272 = m228;
m271 = m227;
} else {
u32 v147 = At<u32>((void*)v136, 0x8);
u64 v148 = At<u64>((void*)v136, 0x0);
u64 m269;
u64 m270;
u64 m268;
u64 m267;
if (v147 != 0x1u) {
u64 m231;
if (v148 >= t172) {
m231 = t172;
} else {
u64 t185 = (u64)((v148 > 0x8ull) ? v148 : 0x8ull);
u64 l48 = t185;
for (;;) {
u64 t186 = (u64)(l48 << 1);
if (l48 < t172) {
l48 = t186;
continue;
} else {
break;
}
}
m231 = l48;
}
Pair2 p27 = Fn__ZnamPKcPv((u64)((u64)m231 + 0x10), G_71013B3A56, 0x0);
u64 r27 = p27.x;
u64 y27 = p27.y;
At<u64>((void*)r27, 0x0) = m231;
At<u32>((void*)r27, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l49 = v54;
u64 l50 = (u64)((u64)r27 + 0x10);
u64 l51 = v53;
for (;;) {
u32 v149 = (u32)At<u8>((void*)l49, 0x0);
u64 t187 = (u64)(l51 - 0x1ull);
At<u8>((void*)l50, 0x0) = (u8)v149;
if (l51 != 0x1ull) {
u64 nl49 = (u64)((u64)l49 + 0x1);
u64 nl50 = (u64)((u64)l50 + 0x1);
u64 nl51 = t187;
l49 = nl49;
l50 = nl50;
l51 = nl51;
continue;
} else {
break;
}
}
}
u64 t188 = (u64)((u8*)r27 + 0x10) + v53;
At<u8>((void*)t188, 0x0) = 0x0;
u64 m245;
u64 m244;
if (v136 == 0) {
m245 = y27;
m244 = r27;
} else {
u32 m239;
u32 t189 = __atomic_fetch_sub((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m239 = (u32)(t189 != 0x1u);
u64 m243;
u64 m242;
if (m239 != 0) {
m243 = y27;
m242 = r27;
} else {
u64 v150 = At<u64>(G_710182C348, 0x10);
u64 v151 = At<u64>(G_710182C348, 0);
u64 t193 = (u64)(v136 - v151);
u64 t194 = (u64)(t193 >> 17);
u64 t195 = (u64)(t194 & 0x7FFFFFFFFFF8ull);
u64 t196 = (u64)((u8*)v150) + t195;
u64 v152 = At<u64>((void*)t196, 0x0);
u64 v153 = At<u64>(G_710182C368, 0);
u64 t197 = (u64)((v152 == 0x0ull) ? v153 : v152);
u64 m241;
u64 m240;
if (t197 == 0) {
m241 = y27;
m240 = t197;
} else {
u64 v154 = At<u64>((void*)t197, 0x0);
u64 v155 = At<u64>((void*)v154, 0x30);
Pair2 p28 = ((Pair2 (*)(u64, u64))v155)(t197, v136);
u64 r28 = p28.x;
u64 y28 = p28.y;
m241 = y28;
m240 = r28;
}
m243 = m241;
m242 = m240;
}
m245 = m243;
m244 = m242;
}
m269 = (u64)((u64)r27 + 0x10);
m270 = r27;
m268 = m245;
m267 = m244;
} else {
u64 m265;
u64 m266;
u64 m264;
u64 m263;
if (v148 < t172) {
u64 m248;
if (v148 >= t172) {
m248 = t172;
} else {
u64 t198 = (u64)((v148 > 0x8ull) ? v148 : 0x8ull);
u64 l52 = t198;
for (;;) {
u64 t199 = (u64)(l52 << 1);
if (l52 < t172) {
l52 = t199;
continue;
} else {
break;
}
}
m248 = l52;
}
Pair2 p29 = Fn__ZnamPKcPv((u64)((u64)m248 + 0x10), G_71013B3A56, 0x0);
u64 r29 = p29.x;
u64 y29 = p29.y;
At<u64>((void*)r29, 0x0) = m248;
At<u32>((void*)r29, 0x8) = 0x1;
if (!(v53 == 0)) {
u64 l53 = v54;
u64 l54 = (u64)((u64)r29 + 0x10);
u64 l55 = v53;
for (;;) {
u32 v156 = (u32)At<u8>((void*)l53, 0x0);
u64 t200 = (u64)(l55 - 0x1ull);
At<u8>((void*)l54, 0x0) = (u8)v156;
if (l55 != 0x1ull) {
u64 nl53 = (u64)((u64)l53 + 0x1);
u64 nl54 = (u64)((u64)l54 + 0x1);
u64 nl55 = t200;
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
} else {
break;
}
}
}
u64 t201 = (u64)((u8*)r29 + 0x10) + v53;
At<u8>((void*)t201, 0x0) = 0x0;
u64 m262;
u64 m261;
if (v136 == 0) {
m262 = y29;
m261 = r29;
} else {
u32 m256;
u32 t202 = __atomic_fetch_sub((u32*)((u8*)v136 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m256 = (u32)(t202 != 0x1u);
u64 m260;
u64 m259;
if (m256 != 0) {
m260 = y29;
m259 = r29;
} else {
u64 v157 = At<u64>(G_710182C348, 0x10);
u64 v158 = At<u64>(G_710182C348, 0);
u64 t206 = (u64)(v136 - v158);
u64 t207 = (u64)(t206 >> 17);
u64 t208 = (u64)(t207 & 0x7FFFFFFFFFF8ull);
u64 t209 = (u64)((u8*)v157) + t208;
u64 v159 = At<u64>((void*)t209, 0x0);
u64 v160 = At<u64>(G_710182C368, 0);
u64 t210 = (u64)((v159 == 0x0ull) ? v160 : v159);
u64 m258;
u64 m257;
if (t210 == 0) {
m258 = y29;
m257 = t210;
} else {
u64 v161 = At<u64>((void*)t210, 0x0);
u64 v162 = At<u64>((void*)v161, 0x30);
Pair2 p30 = ((Pair2 (*)(u64, u64))v162)(t210, v136);
u64 r30 = p30.x;
u64 y30 = p30.y;
m258 = y30;
m257 = r30;
}
m260 = m258;
m259 = m257;
}
m262 = m260;
m261 = m259;
}
m265 = (u64)((u64)r29 + 0x10);
m266 = r29;
m264 = m262;
m263 = m261;
} else {
m265 = v54;
m266 = v136;
m264 = y8;
m263 = r8;
}
m269 = m265;
m270 = m266;
m268 = m264;
m267 = m263;
}
m273 = m269;
m274 = m270;
m272 = m268;
m271 = m267;
}
if (!(m214 == 0)) {
u64 v163 = At<u64>(loc0, 0x30);
u64 t211 = (u64)(m273 + v53);
u64 l56 = m214;
u64 l57 = t211;
u64 l58 = v163;
for (;;) {
u32 v164 = (u32)At<u8>((void*)l58, 0x0);
u64 t212 = (u64)(l56 - 0x1ull);
At<u8>((void*)l57, 0x0) = (u8)v164;
if (l56 != 0x1ull) {
u64 nl56 = t212;
u64 nl57 = (u64)((u64)l57 + 0x1);
u64 nl58 = (u64)((u64)l58 + 0x1);
l56 = nl56;
l57 = nl57;
l58 = nl58;
continue;
} else {
break;
}
}
}
u64 t213 = (u64)(m214 + v53);
m281 = m273;
m279 = t213;
m282 = m274;
m278 = m272;
m277 = m271;
}
m287 = m281;
m285 = m279;
m288 = m282;
m284 = m278;
m283 = m277;
}
u64 t214 = (u64)(m287 + m285);
At<u8>((void*)t214, 0x0) = 0x0;
u64 m301;
u64 m300;
if (v55 == 0x2Fu) {
m301 = m284;
m300 = m283;
} else {
u64 m299;
u64 m298;
if (v55 == 0x3Au) {
m299 = m284;
m298 = m283;
} else {
u64 v165 = At<u64>(loc0, 0x18);
u64 m297;
u64 m296;
if (v165 != 0) {
u64 v166 = At<u64>(loc0, 0x18);
u32 m291;
u32 t215 = __atomic_fetch_sub((u32*)((u8*)v166 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m291 = (u32)(t215 != 0x1u);
u64 m295;
u64 m294;
if (m291 != 0) {
m295 = m284;
m294 = m283;
} else {
u64 v167 = At<u64>(loc0, 0x18);
u64 v168 = At<u64>(G_710182C348, 0x10);
u64 v169 = At<u64>(G_710182C348, 0);
u64 t219 = (u64)(v167 - v169);
u64 t220 = (u64)(t219 >> 17);
u64 t221 = (u64)(t220 & 0x7FFFFFFFFFF8ull);
u64 t222 = (u64)((u8*)v168) + t221;
u64 v170 = At<u64>((void*)t222, 0x0);
u64 v171 = At<u64>(G_710182C368, 0);
u64 t223 = (u64)((v170 == 0x0ull) ? v171 : v170);
u64 m293;
u64 m292;
if (t223 == 0) {
m293 = m284;
m292 = t223;
} else {
u64 v172 = At<u64>((void*)t223, 0x0);
u64 v173 = At<u64>(loc0, 0x18);
u64 v174 = At<u64>((void*)v172, 0x30);
Pair2 p31 = ((Pair2 (*)(u64, u64))v174)(t223, v173);
u64 r31 = p31.x;
u64 y31 = p31.y;
m293 = y31;
m292 = r31;
}
m295 = m293;
m294 = m292;
}
m297 = m295;
m296 = m294;
} else {
m297 = m284;
m296 = m283;
}
m299 = m297;
m298 = m296;
}
m301 = m299;
m300 = m298;
}
u32 v175 = (u32)self->mUnk190;
u64 m332;
u64 m331;
if (v175 == 0) {
u64 v176 = (u64)(s32)self->mUnk68;
u64 v177 = (u64)(s32)self->mUnk6C;
u64 m305;
u64 m306;
u64 m304;
u64 m303;
if ((u64)((u64)v176 + 0x1) > v177) {
u32 t224 = (u32)((u32)v177 << 1);
u32 t225 = (u32)((t224 > 0x1u) ? t224 : 0x0u + 1);
u64 t226 = (u64)(s32)t225;
u64 l59 = t226;
for (;;) {
u64 t227 = (u64)(l59 << 1);
if (l59 < (u64)((u64)v176 + 0x1)) {
l59 = t227;
continue;
} else {
break;
}
}
u64 v178 = At<u64>(loc0, 0x28);
Pair2 p32 = Fn_7100856C28(v178, l59);
u64 r32 = p32.x;
u64 y32 = p32.y;
u32 v179 = self->mUnk68;
u32 v180 = self->mUnk6C;
m305 = (u64)v179;
m306 = (u64)v180;
m304 = y32;
m303 = r32;
} else {
m305 = v176;
m306 = v177;
m304 = m301;
m303 = m300;
}
u64 m310;
u64 m308;
u64 m307;
if ((s32)(u32)m305 >= (s32)(u32)m306) {
u64 v181 = At<u64>(loc0, 0x28);
u32 t228 = (u32)((u32)m306 << 1);
u32 t229 = (u32)(((u32)m306 == 0x0u) ? 0x4u : t228);
u64 t230 = (u64)(s32)t229;
Pair2 p33 = Fn_7100856C28(v181, t230);
u64 r33 = p33.x;
u64 y33 = p33.y;
u32 v182 = At<u32>((void*)v181, 0x0);
m310 = (u64)v182;
m308 = y33;
m307 = r33;
} else {
m310 = m305;
m308 = m304;
m307 = m303;
}
u64 v183 = self->mUnk70;
u32 t231 = (u32)((u32)m310 + 0x1u);
self->mUnk68 = t231;
u64 t232 = (u64)(v183 + (u64)(s64)(s32)(u32)m310 * (u64)(s64)(s32)0x18u);
At<u64>((void*)t232, 0x10) = m285;
At<u64>((void*)t232, 0x0) = m287;
At<u64>((void*)t232, 0x8) = m288;
__atomic_add_fetch((u32*)((u8*)m288 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v184 = (u64)(s32)self->mUnk78;
u64 v185 = (u64)(s32)self->mUnk7C;
u64 m316;
u64 m317;
u64 m315;
u64 m314;
if ((u64)((u64)v184 + 0x1) > v185) {
u32 t237 = (u32)((u32)v185 << 1);
u32 t238 = (u32)((t237 > 0x1u) ? t237 : 0x0u + 1);
u64 t239 = (u64)(s32)t238;
u64 l60 = t239;
for (;;) {
u64 t240 = (u64)(l60 << 1);
if (l60 < (u64)((u64)v184 + 0x1)) {
l60 = t240;
continue;
} else {
break;
}
}
u64 v186 = At<u64>(loc0, 0x8);
Pair2 p34 = Fn_7100856C28(v186, l60);
u64 r34 = p34.x;
u64 y34 = p34.y;
u32 v187 = self->mUnk78;
u32 v188 = self->mUnk7C;
m316 = (u64)v187;
m317 = (u64)v188;
m315 = y34;
m314 = r34;
} else {
m316 = v184;
m317 = v185;
m315 = m308;
m314 = m307;
}
u64 m321;
u64 m319;
u64 m318;
if ((s32)(u32)m316 >= (s32)(u32)m317) {
u64 v189 = At<u64>(loc0, 0x8);
u32 t241 = (u32)((u32)m317 << 1);
u32 t242 = (u32)(((u32)m317 == 0x0u) ? 0x4u : t241);
u64 t243 = (u64)(s32)t242;
Pair2 p35 = Fn_7100856C28(v189, t243);
u64 r35 = p35.x;
u64 y35 = p35.y;
u32 v190 = At<u32>((void*)v189, 0x0);
m321 = (u64)v190;
m319 = y35;
m318 = r35;
} else {
m321 = m316;
m319 = m315;
m318 = m314;
}
u64 v191 = self->mUnk80;
u32 t244 = (u32)((u32)m321 + 0x1u);
self->mUnk78 = t244;
u64 t245 = (u64)(v191 + (u64)(s64)(s32)(u32)m321 * (u64)(s64)(s32)0x18u);
At<u64>((void*)t245, 0x0) = m287;
At<u64>((void*)t245, 0x8) = m288;
At<u64>((void*)t245, 0x10) = m285;
m332 = m319;
m331 = m318;
} else {
u64 v192 = (u64)(s32)self->mUnk88;
u64 v193 = (u64)(s32)self->mUnk8C;
u64 m325;
u64 m326;
u64 m324;
u64 m323;
if ((u64)((u64)v192 + 0x1) > v193) {
u32 t246 = (u32)((u32)v193 << 1);
u32 t247 = (u32)((t246 > 0x1u) ? t246 : 0x0u + 1);
u64 t248 = (u64)(s32)t247;
u64 l61 = t248;
for (;;) {
u64 t249 = (u64)(l61 << 1);
if (l61 < (u64)((u64)v192 + 0x1)) {
l61 = t249;
continue;
} else {
break;
}
}
u64 v194 = At<u64>(loc0, 0x10);
Pair2 p36 = Fn_7100856C28(v194, l61);
u64 r36 = p36.x;
u64 y36 = p36.y;
u32 v195 = self->mUnk88;
u32 v196 = self->mUnk8C;
m325 = (u64)v195;
m326 = (u64)v196;
m324 = y36;
m323 = r36;
} else {
m325 = v192;
m326 = v193;
m324 = m301;
m323 = m300;
}
u64 m330;
u64 m328;
u64 m327;
if ((s32)(u32)m325 >= (s32)(u32)m326) {
u64 v197 = At<u64>(loc0, 0x10);
u32 t250 = (u32)((u32)m326 << 1);
u32 t251 = (u32)(((u32)m326 == 0x0u) ? 0x4u : t250);
u64 t252 = (u64)(s32)t251;
Pair2 p37 = Fn_7100856C28(v197, t252);
u64 r37 = p37.x;
u64 y37 = p37.y;
u32 v198 = At<u32>((void*)v197, 0x0);
m330 = (u64)v198;
m328 = y37;
m327 = r37;
} else {
m330 = m325;
m328 = m324;
m327 = m323;
}
u64 v199 = self->mUnk90;
u32 t253 = (u32)((u32)m330 + 0x1u);
self->mUnk88 = t253;
u64 t254 = (u64)(v199 + (u64)(s64)(s32)(u32)m330 * (u64)(s64)(s32)0x18u);
At<u64>((void*)t254, 0x10) = m285;
At<u64>((void*)t254, 0x0) = m287;
At<u64>((void*)t254, 0x8) = m288;
m332 = m328;
m331 = m327;
}
__atomic_add_fetch((u32*)((u8*)m288 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v200 = At<u64>(self, 0x198);
u64 v201 = self->mUnkC0;
At<void*>(self, 0x198) = (u8*)v200 + 0x1;
if (!((u64)((u64)v200 + 0x1) < v201)) {
self->mUnk00 = 0x4;
}
u64 v202 = self->mUnk20;
u32 m341;
u32 t260 = __atomic_sub_fetch((u32*)((u8*)v202 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m341 = t260;
u64 m342;
u64 m343;
if ((s32)m341 <= (s32)0x0u) {
u64 v203 = self->mUnk20;
u64 v204 = At<u64>((void*)v203, 0x0);
u64 v205 = At<u64>((void*)v204, 0x8);
Pair2 p38 = ((Pair2 (*)(u64, u64))v205)(v203, m332);
u64 r38 = p38.x;
u64 y38 = p38.y;
m342 = r38;
m343 = y38;
} else {
m342 = m331;
m343 = m332;
}
self->mUnk18 = 0x0;
self->mUnk20 = v0;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m348;
u32 t267 = __atomic_fetch_sub((u32*)((u8*)m288 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m348 = (u32)(t267 != 0x1u);
if (m348 != 0) {
u64 nl1 = m342;
u64 nl2 = m343;
u64 nl3 = (u64)(u64)G_71013BF886;
u64 nl4 = 0x2;
u64 nl5 = 0x18;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
u64 v206 = At<u64>(G_710182C348, 0x10);
u64 v207 = At<u64>(G_710182C348, 0);
u64 t271 = (u64)(m288 - v207);
u64 t272 = (u64)(t271 >> 17);
u64 t273 = (u64)(t272 & 0x7FFFFFFFFFF8ull);
u64 t274 = (u64)((u8*)v206) + t273;
u64 v208 = At<u64>((void*)t274, 0x0);
u64 v209 = At<u64>(G_710182C368, 0);
u64 t275 = (u64)((v208 == 0x0ull) ? v209 : v208);
if (t275 == 0) {
u64 nl1 = t275;
u64 nl2 = m343;
u64 nl3 = (u64)(u64)G_71013BF886;
u64 nl4 = 0x2;
u64 nl5 = 0x18;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
u64 v210 = At<u64>((void*)t275, 0x0);
u64 v211 = At<u64>((void*)v210, 0x30);
f32 r39 = ((f32 (*)(u64, u64))v211)(t275, m288);
u64 xj39_0 = JUNK_X(0);
u64 xj39_1 = JUNK_X(1);
f32 nl0 = r39;
u64 nl1 = xj39_0;
u64 nl2 = xj39_1;
u64 nl3 = (u64)(u64)G_71013BF886;
u64 nl4 = 0x2;
u64 nl5 = 0x18;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
}
}
}
}
case 2:
{
u64 v212 = self->mUnk08;
u64 m367;
if (v212 != 0) {
m367 = v212;
} else {
u64 v213 = self->mUnk70;
u64 v214 = (u64)(s32)self->mUnk68;
u64 t276 = (u64)(v213 + (u64)(s64)(s32)(u32)v214 * (u64)(s64)(s32)(u32)l5);
u64 v215 = At<u64>((void*)t276, -0x18);
At<u64>(loc38, 0x10) = v215;
u64 v216 = At<u64>((void*)t276, -0x10);
At<u64>(loc38, 0x18) = v216;
u64 v217 = At<u64>((void*)t276, -0x8);
At<u64>(loc38, 0x20) = v217;
if (!(v216 == 0)) {
__atomic_add_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v218 = At<u64>(loc0, 0x28);
Fn_7100B79510(v218);
u64 v219 = At<u64>(loc0, 0x20);
At<u64>(self, 0x198) = 0x0;
new ((loc38 + 0x0)) Result(Fn_Init6029DC((loc38 + 0x10), v219));
u64 v220 = self->mUnk08;
u64 v221 = At<u64>(loc38, 0x0);
if (!(v220 == v221)) {
u64 v222 = self->mUnk10;
u32 m354;
u32 t282 = __atomic_sub_fetch((u32*)((u8*)v222 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m354 = t282;
if ((s32)m354 <= (s32)0x0u) {
u64 v223 = self->mUnk10;
u64 v224 = At<u64>((void*)v223, 0x0);
u64 v225 = At<u64>((void*)v224, 0x8);
((void (*)(u64))v225)(v223);
}
u64 v226 = At<u64>(loc38, 0x0);
u64 v227 = At<u64>(loc38, 0x8);
At<u64>(loc38, 0x0) = 0x0;
At<u64>(loc38, 0x8) = v0;
self->mUnk08 = v226;
self->mUnk10 = v227;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v228 = At<u64>(loc38, 0x8);
u32 m360;
u32 t290 = __atomic_sub_fetch((u32*)((u8*)v228 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m360 = t290;
if ((s32)m360 <= (s32)0x0u) {
u64 v229 = At<u64>(loc38, 0x8);
u64 v230 = At<u64>((void*)v229, 0x0);
u64 v231 = At<u64>((void*)v230, 0x8);
((void (*)(u64))v231)(v229);
}
u64 v232 = At<u64>(loc38, 0x18);
if (v232 != 0) {
u32 m363;
u32 t293 = __atomic_fetch_sub((u32*)((u8*)v232 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m363 = (u32)(t293 != 0x1u);
if (!(m363 != 0)) {
u64 v233 = At<u64>(loc38, 0x18);
if (!(v233 == 0)) {
u64 v234 = At<u64>(G_710182C348, 0x10);
u64 v235 = At<u64>(G_710182C348, 0);
u64 t297 = (u64)(v233 - v235);
u64 t298 = (u64)(t297 >> 17);
u64 t299 = (u64)(t298 & 0x7FFFFFFFFFF8ull);
u64 t300 = (u64)((u8*)v234) + t299;
u64 v236 = At<u64>((void*)t300, 0x0);
u64 v237 = At<u64>(G_710182C368, 0);
u64 t301 = (u64)((v236 == 0x0ull) ? v237 : v236);
if (!(t301 == 0)) {
u64 v238 = At<u64>((void*)t301, 0x0);
u64 v239 = At<u64>((void*)v238, 0x30);
((void (*)(u64, u64))v239)(t301, v233);
}
}
}
}
u64 v240 = self->mUnk08;
m367 = v240;
}
u64 v241 = At<u64>((void*)m367, 0x0);
u64 v242 = At<u64>((void*)v241, 0x18);
Pair2 p45 = ((Pair2 (*)(u64, u64))v242)(m367, JUNK_X(1));
u64 r45 = p45.x;
u64 y45 = p45.y;
if ((((u32)r45 >> 0) & 1) == 0) {
m845 = r45;
goto brk0;
} else {
u64 v243 = At<u64>(self, 0x198);
u64 v244 = self->mUnkC0;
if (v243 >= v244) {
self->mUnk00 = 0x4;
f32 nl0 = 0.0f;
u64 nl1 = r45;
u64 nl2 = y45;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
self->mUnk00 = 0x3;
f32 nl0 = 0.0f;
u64 nl1 = r45;
u64 nl2 = y45;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
case 4:
{
u64 v245 = self->mUnk28;
u64 m380;
if (v245 != 0) {
m380 = v245;
} else {
u64 v246 = At<u64>(loc0, 0x20);
new ((loc38 + 0x10)) Result(Fn_Init6F2290(v246));
u64 v247 = self->mUnk28;
u64 v248 = At<u64>(loc38, 0x10);
if (!(v247 == v248)) {
u64 v249 = self->mUnk30;
u32 m369;
u32 t303 = __atomic_sub_fetch((u32*)((u8*)v249 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m369 = t303;
if ((s32)m369 <= (s32)0x0u) {
u64 v250 = self->mUnk30;
u64 v251 = At<u64>((void*)v250, 0x0);
u64 v252 = At<u64>((void*)v251, 0x8);
((void (*)(u64))v252)(v250);
}
u64 v253 = At<u64>(loc38, 0x10);
u64 v254 = At<u64>(loc38, 0x18);
At<u64>(loc38, 0x10) = 0x0;
At<u64>(loc38, 0x18) = v0;
self->mUnk28 = v253;
self->mUnk30 = v254;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v255 = At<u64>(loc38, 0x18);
u32 m375;
u32 t311 = __atomic_sub_fetch((u32*)((u8*)v255 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m375 = t311;
if ((s32)m375 <= (s32)0x0u) {
u64 v256 = At<u64>(loc38, 0x18);
u64 v257 = At<u64>((void*)v256, 0x0);
u64 v258 = At<u64>((void*)v257, 0x8);
((void (*)(u64))v258)(v256);
}
u64 v259 = self->mUnk10;
u32 m377;
u32 t315 = __atomic_sub_fetch((u32*)((u8*)v259 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m377 = t315;
if ((s32)m377 <= (s32)0x0u) {
u64 v260 = self->mUnk10;
u64 v261 = At<u64>((void*)v260, 0x0);
u64 v262 = At<u64>((void*)v261, 0x8);
((void (*)(u64))v262)(v260);
}
self->mUnk08 = 0x0;
self->mUnk10 = v0;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v263 = self->mUnk28;
m380 = v263;
}
u64 v264 = At<u64>((void*)m380, 0x0);
u64 v265 = At<u64>((void*)v264, 0x18);
Pair2 p50 = ((Pair2 (*)(u64))v265)(m380);
u64 r50 = p50.x;
u64 y50 = p50.y;
if ((((u32)r50 >> 0) & 1) == 0) {
m845 = r50;
goto brk0;
} else {
u64 v266 = self->mUnk30;
u32 m383;
u32 t323 = __atomic_sub_fetch((u32*)((u8*)v266 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m383 = t323;
u64 m388;
u64 m389;
if ((s32)m383 <= (s32)0x0u) {
u64 v267 = self->mUnk30;
u64 v268 = At<u64>((void*)v267, 0x0);
u64 v269 = At<u64>((void*)v268, 0x8);
Pair2 p51 = ((Pair2 (*)(u64))v269)(v267);
u64 r51 = p51.x;
u64 y51 = p51.y;
m388 = r51;
m389 = y51;
} else {
m388 = r50;
m389 = y50;
}
self->mUnk28 = 0x0;
self->mUnk30 = v0;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v270 = At<u64>(loc0, 0x28);
u32 v271 = At<u32>((void*)v270, 0x0);
if (v271 == 0) {
self->mUnk00 = 0x1;
u64 v272 = self->mUnk10;
u32 m393;
u32 t331 = __atomic_sub_fetch((u32*)((u8*)v272 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m393 = t331;
u64 m398;
if ((s32)m393 <= (s32)0x0u) {
u64 v273 = self->mUnk10;  // cold
u64 v274 = At<u64>((void*)v273, 0x0);  // cold
u64 v275 = At<u64>((void*)v274, 0x8);  // cold
u64 r52 = ((u64 (*)(u64))v275)(v273);  // cold
m398 = r52;  // cold
} else {
m398 = m388;
}
self->mUnk08 = 0x0;
self->mUnk10 = v0;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v276 = self->mUnk20;
u32 m403;
u32 t339 = __atomic_sub_fetch((u32*)((u8*)v276 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m403 = t339;
u64 m408;
if ((s32)m403 <= (s32)0x0u) {
u64 v277 = self->mUnk20;  // warm 1
u64 v278 = At<u64>((void*)v277, 0x0);  // warm 1
u64 v279 = At<u64>((void*)v278, 0x8);  // warm 1
u64 r53 = ((u64 (*)(u64))v279)(v277);  // warm 1
m408 = r53;  // warm 1
} else {
m408 = m398;
}
self->mUnk18 = 0x0;
self->mUnk20 = v0;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v280 = self->mUnk30;
u32 m413;
u32 t347 = __atomic_sub_fetch((u32*)((u8*)v280 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m413 = t347;
u64 m418;
if ((s32)m413 <= (s32)0x0u) {
u64 v281 = self->mUnk30;  // warm 2
u64 v282 = At<u64>((void*)v281, 0x0);  // warm 2
u64 v283 = At<u64>((void*)v282, 0x8);  // warm 2
u64 r54 = ((u64 (*)(u64))v283)(v281);  // warm 2
m418 = r54;  // warm 2
} else {
m418 = m408;
}
self->mUnk28 = 0x0;
self->mUnk30 = v0;
__atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v284 = (u32)self->mUnk50;
u64 m434;
u64 m435;
if (v284 == 0) {
u64 v285 = self->mUnk60;
u64 v286 = (u64)(s32)At<u32>(self, 0x9C);
u64 t354 = (u64)(v285 + (u64)(s64)(s32)(u32)v286 * (u64)(s64)(s32)0x18u);
u64 v287 = At<u64>((void*)t354, -0x18);
u64 v288 = At<u64>((void*)t354, -0x10);
u64 v289 = At<u64>((void*)t354, -0x8);
if (v288 == 0) {
At<u64>(loc0, 0x28) = 0x0;
} else {
__atomic_add_fetch((u32*)((u8*)v288 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(loc0, 0x28) = v288;
}
m434 = v287;
m435 = v289;
} else {
u64 v290 = self->mUnk38;
u64 v291 = self->mUnk40;
u64 v292 = self->mUnk48;
if (v291 != 0) {
__atomic_add_fetch((u32*)((u8*)v291 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(loc0, 0x28) = v291;
} else {
At<u64>(loc0, 0x28) = 0x0;
}
m434 = v290;
m435 = v292;
}
u64 v293 = (u64)(s32)self->mUnk78;
At<u64>(loc0, 0x30) = m434;
u64 m660;
u64 m661;
if ((u32)v293 == 0) {
m660 = m418;
m661 = m434;
} else {
u64 v294 = self->mUnk80;
u64 t363 = (u64)(v294 + (u64)(s64)(s32)(u32)v293 * (u64)(s64)(s32)0x18u);
u64 m657;
u64 m658;
u64 l62 = m418;
u64 l63 = m434;
u64 l64 = v294;
for (;;) {
u64 v295 = At<u64>((void*)l64, 0x10);
u64 m567;
u64 m565;
u64 m566;
if (v295 < m435) {
m567 = v295;
m565 = l62;
m566 = l63;
} else {
u64 m438;
if (m435 < v295) {
m438 = m435;
} else {
m438 = v295;
}
u64 m563;
u64 m564;
if (m438 == 0) {
u64 m483;
u64 m484;
if (0x0ull != m438) {
m483 = l62;
m484 = l63;
} else {
u64 m481;
u64 m482;
if (m438 != m435) {
m481 = l62;
m482 = l63;
} else {
u64 m439;
if (m435 >= v295) {
m439 = v295;
} else {
m439 = m435;
}
u64 t364 = (u64)(v295 - m439);
u64 t365 = (u64)(t364 + 0x11ull);
u64 r55 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t365, G_71013B3A56, 0x0);
u64 t366 = (u64)(v295 - m439);
u64 t367 = (u64)(t366 + 0x1ull);
At<u64>((void*)r55, 0x0) = t367;
At<u32>((void*)r55, 0x8) = 0x1;
u64 m440;
if (v295 == m439) {
m440 = 0x0;
} else {
u64 t368 = (u64)(v295 - m438);
u64 l65 = 0x0;
for (;;) {
u64 v296 = At<u64>((void*)l64, 0x0);
u64 t369 = (u64)(v296 + m438);
u64 t370 = (u64)((u8*)t369) + l65;
u32 v297 = (u32)At<u8>((void*)t370, 0x0);
u64 t371 = (u64)((u8*)r55 + 0x10) + l65;
At<u8>((void*)t371, 0x0) = (u8)v297;
if (t368 != (u64)((u64)l65 + 0x1)) {
l65 = (u64)((u64)l65 + 0x1);
continue;
} else {
break;
}
}
m440 = (u64)((u64)l65 + 0x1);
}
u64 t372 = (u64)((u8*)r55 + 0x10) + m440;
At<u8>((void*)t372, 0x0) = 0x0;
u64 v298 = At<u64>((void*)l64, 0x8);
u64 m471;
if (v298 == 0) {
u64 m451;
if (v298 != 0) {
u32 m444;
u32 t373 = __atomic_fetch_sub((u32*)((u8*)v298 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m444 = (u32)(t373 != 0x1u);
u64 m449;
if (m444 != 0) {
m449 = r55;
} else {
u64 v299 = At<u64>((void*)l64, 0x8);
u64 m447;
if (v299 == 0) {
m447 = r55;
} else {
u64 v300 = At<u64>(G_710182C348, 0x10);
u64 v301 = At<u64>(G_710182C348, 0);
u64 t377 = (u64)(v299 - v301);
u64 t378 = (u64)(t377 >> 17);
u64 t379 = (u64)(t378 & 0x7FFFFFFFFFF8ull);
u64 t380 = (u64)((u8*)v300) + t379;
u64 v302 = At<u64>((void*)t380, 0x0);
u64 v303 = At<u64>(G_710182C368, 0);
u64 t381 = (u64)((v302 == 0x0ull) ? v303 : v302);
u64 m445;
if (t381 == 0) {
m445 = t381;
} else {
u64 v304 = At<u64>((void*)t381, 0x0);
u64 v305 = At<u64>((void*)v304, 0x30);
u64 r56 = ((u64 (*)(u64, u64))v305)(t381, v299);
m445 = r56;
}
m447 = m445;
}
m449 = m447;
}
m451 = m449;
} else {
m451 = r55;
}
At<void*>((void*)l64, 0x0) = (u8*)r55 + 0x10;
At<u64>((void*)l64, 0x8) = r55;
At<u64>((void*)l64, 0x10) = t366;
__atomic_add_fetch((u32*)((u8*)r55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m471 = m451;
} else {
u64 m468;
if (v298 == r55) {
At<void*>((void*)l64, 0x0) = (u8*)r55 + 0x10;
At<u64>((void*)l64, 0x10) = t366;
m468 = r55;
} else {
u64 m464;
if (v298 != 0) {
u32 m457;
u32 t386 = __atomic_fetch_sub((u32*)((u8*)v298 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m457 = (u32)(t386 != 0x1u);
u64 m462;
if (m457 != 0) {
m462 = r55;
} else {
u64 v306 = At<u64>((void*)l64, 0x8);
u64 m460;
if (v306 == 0) {
m460 = r55;
} else {
u64 v307 = At<u64>(G_710182C348, 0x10);
u64 v308 = At<u64>(G_710182C348, 0);
u64 t390 = (u64)(v306 - v308);
u64 t391 = (u64)(t390 >> 17);
u64 t392 = (u64)(t391 & 0x7FFFFFFFFFF8ull);
u64 t393 = (u64)((u8*)v307) + t392;
u64 v309 = At<u64>((void*)t393, 0x0);
u64 v310 = At<u64>(G_710182C368, 0);
u64 t394 = (u64)((v309 == 0x0ull) ? v310 : v309);
u64 m458;
if (t394 == 0) {
m458 = t394;
} else {
u64 v311 = At<u64>((void*)t394, 0x0);
u64 v312 = At<u64>((void*)v311, 0x30);
u64 r57 = ((u64 (*)(u64, u64))v312)(t394, v306);
m458 = r57;
}
m460 = m458;
}
m462 = m460;
}
m464 = m462;
} else {
m464 = r55;
}
At<void*>((void*)l64, 0x0) = (u8*)r55 + 0x10;
At<u64>((void*)l64, 0x8) = r55;
At<u64>((void*)l64, 0x10) = t366;
__atomic_add_fetch((u32*)((u8*)r55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m468 = m464;
}
m471 = m468;
}
u64 v313 = At<u64>(loc0, 0x30);
u32 m476;
u32 t399 = __atomic_fetch_sub((u32*)((u8*)r55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m476 = (u32)(t399 == 0x1u);
u64 m479;
if (m476 != 0) {
u64 v314 = At<u64>(G_710182C348, 0x10);
u64 v315 = At<u64>(G_710182C348, 0);
u64 t403 = (u64)(r55 - v315);
u64 t404 = (u64)(t403 >> 17);
u64 t405 = (u64)(t404 & 0x7FFFFFFFFFF8ull);
u64 t406 = (u64)((u8*)v314) + t405;
u64 v316 = At<u64>((void*)t406, 0x0);
u64 v317 = At<u64>(G_710182C368, 0);
u64 t407 = (u64)((v316 == 0x0ull) ? v317 : v316);
u64 m477;
if (t407 == 0) {
m477 = t407;
} else {
u64 v318 = At<u64>((void*)t407, 0x0);
u64 v319 = At<u64>((void*)v318, 0x30);
u64 r58 = ((u64 (*)(u64, u64))v319)(t407, r55);
m477 = r58;
}
m479 = m477;
} else {
m479 = m471;
}
m481 = m479;
m482 = v313;
}
m483 = m481;
m484 = m482;
}
m563 = m483;
m564 = m484;
} else {
u64 v320 = At<u64>((void*)l64, 0x0);
u64 m561;
u64 m562;
u64 l66 = 0x0;
for (;;) {
if (m435 == l66) {
if (m435 != m438) {
m561 = l62;
m562 = l63;
break;
} else {
if (m438 != m435) {
m561 = l62;
m562 = l63;
break;
} else {
u64 m485;
if (m435 >= v295) {
m485 = v295;
} else {
m485 = m435;
}
u64 t408 = (u64)(v295 - m485);
u64 t409 = (u64)(t408 + 0x11ull);
u64 r59 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t409, G_71013B3A56, 0x0);
u64 t410 = (u64)(v295 - m485);
u64 t411 = (u64)(t410 + 0x1ull);
At<u64>((void*)r59, 0x0) = t411;
At<u32>((void*)r59, 0x8) = 0x1;
u64 m486;
if (v295 == m485) {
m486 = 0x0;
} else {
u64 t412 = (u64)(v295 - m438);
u64 l67 = 0x0;
for (;;) {
u64 v321 = At<u64>((void*)l64, 0x0);
u64 t413 = (u64)(v321 + m438);
u64 t414 = (u64)((u8*)t413) + l67;
u32 v322 = (u32)At<u8>((void*)t414, 0x0);
u64 t415 = (u64)((u8*)r59 + 0x10) + l67;
At<u8>((void*)t415, 0x0) = (u8)v322;
if (t412 != (u64)((u64)l67 + 0x1)) {
l67 = (u64)((u64)l67 + 0x1);
continue;
} else {
break;
}
}
m486 = (u64)((u64)l67 + 0x1);
}
u64 t416 = (u64)((u8*)r59 + 0x10) + m486;
At<u8>((void*)t416, 0x0) = 0x0;
u64 v323 = At<u64>((void*)l64, 0x8);
u64 m517;
if (v323 == 0) {
u64 m497;
if (v323 != 0) {
u32 m490;
u32 t417 = __atomic_fetch_sub((u32*)((u8*)v323 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m490 = (u32)(t417 != 0x1u);
u64 m495;
if (m490 != 0) {
m495 = r59;
} else {
u64 v324 = At<u64>((void*)l64, 0x8);
u64 m493;
if (v324 == 0) {
m493 = r59;
} else {
u64 v325 = At<u64>(G_710182C348, 0x10);
u64 v326 = At<u64>(G_710182C348, 0);
u64 t421 = (u64)(v324 - v326);
u64 t422 = (u64)(t421 >> 17);
u64 t423 = (u64)(t422 & 0x7FFFFFFFFFF8ull);
u64 t424 = (u64)((u8*)v325) + t423;
u64 v327 = At<u64>((void*)t424, 0x0);
u64 v328 = At<u64>(G_710182C368, 0);
u64 t425 = (u64)((v327 == 0x0ull) ? v328 : v327);
u64 m491;
if (t425 == 0) {
m491 = t425;
} else {
u64 v329 = At<u64>((void*)t425, 0x0);
u64 v330 = At<u64>((void*)v329, 0x30);
u64 r60 = ((u64 (*)(u64, u64))v330)(t425, v324);
m491 = r60;
}
m493 = m491;
}
m495 = m493;
}
m497 = m495;
} else {
m497 = r59;
}
At<void*>((void*)l64, 0x0) = (u8*)r59 + 0x10;
At<u64>((void*)l64, 0x8) = r59;
At<u64>((void*)l64, 0x10) = t410;
__atomic_add_fetch((u32*)((u8*)r59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m517 = m497;
} else {
u64 m514;
if (v323 == r59) {
At<void*>((void*)l64, 0x0) = (u8*)r59 + 0x10;
At<u64>((void*)l64, 0x10) = t410;
m514 = r59;
} else {
u64 m510;
if (v323 != 0) {
u32 m503;
u32 t430 = __atomic_fetch_sub((u32*)((u8*)v323 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m503 = (u32)(t430 != 0x1u);
u64 m508;
if (m503 != 0) {
m508 = r59;
} else {
u64 v331 = At<u64>((void*)l64, 0x8);
u64 m506;
if (v331 == 0) {
m506 = r59;
} else {
u64 v332 = At<u64>(G_710182C348, 0x10);
u64 v333 = At<u64>(G_710182C348, 0);
u64 t434 = (u64)(v331 - v333);
u64 t435 = (u64)(t434 >> 17);
u64 t436 = (u64)(t435 & 0x7FFFFFFFFFF8ull);
u64 t437 = (u64)((u8*)v332) + t436;
u64 v334 = At<u64>((void*)t437, 0x0);
u64 v335 = At<u64>(G_710182C368, 0);
u64 t438 = (u64)((v334 == 0x0ull) ? v335 : v334);
u64 m504;
if (t438 == 0) {
m504 = t438;
} else {
u64 v336 = At<u64>((void*)t438, 0x0);
u64 v337 = At<u64>((void*)v336, 0x30);
u64 r61 = ((u64 (*)(u64, u64))v337)(t438, v331);
m504 = r61;
}
m506 = m504;
}
m508 = m506;
}
m510 = m508;
} else {
m510 = r59;
}
At<void*>((void*)l64, 0x0) = (u8*)r59 + 0x10;
At<u64>((void*)l64, 0x8) = r59;
At<u64>((void*)l64, 0x10) = t410;
__atomic_add_fetch((u32*)((u8*)r59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m514 = m510;
}
m517 = m514;
}
u64 v338 = At<u64>(loc0, 0x30);
u32 m522;
u32 t443 = __atomic_fetch_sub((u32*)((u8*)r59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m522 = (u32)(t443 == 0x1u);
if (m522 != 0) {
u64 v339 = At<u64>(G_710182C348, 0x10);
u64 v340 = At<u64>(G_710182C348, 0);
u64 t447 = (u64)(r59 - v340);
u64 t448 = (u64)(t447 >> 17);
u64 t449 = (u64)(t448 & 0x7FFFFFFFFFF8ull);
u64 t450 = (u64)((u8*)v339) + t449;
u64 v341 = At<u64>((void*)t450, 0x0);
u64 v342 = At<u64>(G_710182C368, 0);
u64 t451 = (u64)((v341 == 0x0ull) ? v342 : v341);
if (t451 == 0) {
m561 = t451;
m562 = v338;
break;
} else {
u64 v343 = At<u64>((void*)t451, 0x0);
u64 v344 = At<u64>((void*)v343, 0x30);
u64 r62 = ((u64 (*)(u64, u64))v344)(t451, r59);
m561 = r62;
m562 = v338;
break;
}
} else {
m561 = m517;
m562 = v338;
break;
}
}
}
} else {
u64 t452 = (u64)((u8*)v320) + l66;
u32 v345 = (u32)At<u8>((void*)t452, 0x0);
u64 t453 = (u64)((u8*)l63) + l66;
u32 v346 = (u32)At<u8>((void*)t453, 0x0);
if (v345 != v346) {
m561 = l62;
m562 = l63;
break;
} else {
if (m438 != (u64)((u64)l66 + 0x1)) {
l66 = (u64)((u64)l66 + 0x1);
continue;
} else {
if (m438 != m435) {
m561 = l62;
m562 = l63;
break;
} else {
u64 m523;
if (m435 >= v295) {
m523 = v295;
} else {
m523 = m435;
}
u64 t454 = (u64)(v295 - m523);
u64 t455 = (u64)(t454 + 0x11ull);
u64 r63 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t455, G_71013B3A56, 0x0);
u64 t456 = (u64)(v295 - m523);
u64 t457 = (u64)(t456 + 0x1ull);
At<u64>((void*)r63, 0x0) = t457;
At<u32>((void*)r63, 0x8) = 0x1;
u64 m524;
if (v295 == m523) {
m524 = 0x0;
} else {
u64 t458 = (u64)(v295 - m438);
u64 l68 = 0x0;
for (;;) {
u64 v347 = At<u64>((void*)l64, 0x0);
u64 t459 = (u64)(v347 + m438);
u64 t460 = (u64)((u8*)t459) + l68;
u32 v348 = (u32)At<u8>((void*)t460, 0x0);
u64 t461 = (u64)((u8*)r63 + 0x10) + l68;
At<u8>((void*)t461, 0x0) = (u8)v348;
if (t458 != (u64)((u64)l68 + 0x1)) {
l68 = (u64)((u64)l68 + 0x1);
continue;
} else {
break;
}
}
m524 = (u64)((u64)l68 + 0x1);
}
u64 t462 = (u64)((u8*)r63 + 0x10) + m524;
At<u8>((void*)t462, 0x0) = 0x0;
u64 v349 = At<u64>((void*)l64, 0x8);
u64 m555;
if (v349 == 0) {
u64 m535;
if (v349 != 0) {
u32 m528;
u32 t463 = __atomic_fetch_sub((u32*)((u8*)v349 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m528 = (u32)(t463 != 0x1u);
u64 m533;
if (m528 != 0) {
m533 = r63;
} else {
u64 v350 = At<u64>((void*)l64, 0x8);
u64 m531;
if (v350 == 0) {
m531 = r63;
} else {
u64 v351 = At<u64>(G_710182C348, 0x10);
u64 v352 = At<u64>(G_710182C348, 0);
u64 t467 = (u64)(v350 - v352);
u64 t468 = (u64)(t467 >> 17);
u64 t469 = (u64)(t468 & 0x7FFFFFFFFFF8ull);
u64 t470 = (u64)((u8*)v351) + t469;
u64 v353 = At<u64>((void*)t470, 0x0);
u64 v354 = At<u64>(G_710182C368, 0);
u64 t471 = (u64)((v353 == 0x0ull) ? v354 : v353);
u64 m529;
if (t471 == 0) {
m529 = t471;
} else {
u64 v355 = At<u64>((void*)t471, 0x0);
u64 v356 = At<u64>((void*)v355, 0x30);
u64 r64 = ((u64 (*)(u64, u64))v356)(t471, v350);
m529 = r64;
}
m531 = m529;
}
m533 = m531;
}
m535 = m533;
} else {
m535 = r63;
}
At<void*>((void*)l64, 0x0) = (u8*)r63 + 0x10;
At<u64>((void*)l64, 0x8) = r63;
At<u64>((void*)l64, 0x10) = t456;
__atomic_add_fetch((u32*)((u8*)r63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m555 = m535;
} else {
u64 m552;
if (v349 == r63) {
At<void*>((void*)l64, 0x0) = (u8*)r63 + 0x10;
At<u64>((void*)l64, 0x10) = t456;
m552 = r63;
} else {
u64 m548;
if (v349 != 0) {
u32 m541;
u32 t476 = __atomic_fetch_sub((u32*)((u8*)v349 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m541 = (u32)(t476 != 0x1u);
u64 m546;
if (m541 != 0) {
m546 = r63;
} else {
u64 v357 = At<u64>((void*)l64, 0x8);
u64 m544;
if (v357 == 0) {
m544 = r63;
} else {
u64 v358 = At<u64>(G_710182C348, 0x10);
u64 v359 = At<u64>(G_710182C348, 0);
u64 t480 = (u64)(v357 - v359);
u64 t481 = (u64)(t480 >> 17);
u64 t482 = (u64)(t481 & 0x7FFFFFFFFFF8ull);
u64 t483 = (u64)((u8*)v358) + t482;
u64 v360 = At<u64>((void*)t483, 0x0);
u64 v361 = At<u64>(G_710182C368, 0);
u64 t484 = (u64)((v360 == 0x0ull) ? v361 : v360);
u64 m542;
if (t484 == 0) {
m542 = t484;
} else {
u64 v362 = At<u64>((void*)t484, 0x0);
u64 v363 = At<u64>((void*)v362, 0x30);
u64 r65 = ((u64 (*)(u64, u64))v363)(t484, v357);
m542 = r65;
}
m544 = m542;
}
m546 = m544;
}
m548 = m546;
} else {
m548 = r63;
}
At<void*>((void*)l64, 0x0) = (u8*)r63 + 0x10;
At<u64>((void*)l64, 0x8) = r63;
At<u64>((void*)l64, 0x10) = t456;
__atomic_add_fetch((u32*)((u8*)r63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m552 = m548;
}
m555 = m552;
}
u64 v364 = At<u64>(loc0, 0x30);
u32 m560;
u32 t489 = __atomic_fetch_sub((u32*)((u8*)r63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m560 = (u32)(t489 == 0x1u);
if (m560 != 0) {
u64 v365 = At<u64>(G_710182C348, 0x10);
u64 v366 = At<u64>(G_710182C348, 0);
u64 t493 = (u64)(r63 - v366);
u64 t494 = (u64)(t493 >> 17);
u64 t495 = (u64)(t494 & 0x7FFFFFFFFFF8ull);
u64 t496 = (u64)((u8*)v365) + t495;
u64 v367 = At<u64>((void*)t496, 0x0);
u64 v368 = At<u64>(G_710182C368, 0);
u64 t497 = (u64)((v367 == 0x0ull) ? v368 : v367);
if (t497 == 0) {
m561 = t497;
m562 = v364;
break;
} else {
u64 v369 = At<u64>((void*)t497, 0x0);
u64 v370 = At<u64>((void*)v369, 0x30);
u64 r66 = ((u64 (*)(u64, u64))v370)(t497, r63);
m561 = r66;
m562 = v364;
break;
}
} else {
m561 = m555;
m562 = v364;
break;
}
}
}
}
}
}
m563 = m561;
m564 = m562;
}
u64 v371 = At<u64>((void*)l64, 0x10);
m567 = v371;
m565 = m563;
m566 = m564;
}
u64 m656;
if (m567 == 0) {
m656 = m565;
} else {
u64 v372 = At<u64>((void*)l64, 0x0);
u32 v373 = (u32)At<u8>((void*)v372, 0x0);
u64 m655;
if (v373 != 0x2Fu) {
u64 m611;
if (v373 == 0x5Cu) {
u64 r67 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)((u64)((u64)m567 + 0x10), G_71013B3A56, 0x0);
u64 t498 = (u64)(m567 - 0x1ull);
At<u64>((void*)r67, 0x0) = m567;
At<u32>((void*)r67, 0x8) = 0x1;
u64 m569;
if (m567 == 0x1ull) {
m569 = 0x0;
} else {
u64 l69 = 0x0;
for (;;) {
u64 v374 = At<u64>((void*)l64, 0x0);
u64 t499 = (u64)(v374 + l69);
u32 v375 = (u32)At<u8>((void*)t499, 0x1);
u64 t500 = (u64)((u8*)r67 + 0x10) + l69;
At<u8>((void*)t500, 0x0) = (u8)v375;
if (t498 != (u64)((u64)l69 + 0x1)) {
l69 = (u64)((u64)l69 + 0x1);
continue;
} else {
break;
}
}
m569 = (u64)((u64)l69 + 0x1);
}
u64 t501 = (u64)((u8*)r67 + 0x10) + m569;
At<u8>((void*)t501, 0x0) = 0x0;
u64 v376 = At<u64>((void*)l64, 0x8);
u64 m600;
if (v376 == 0) {
u64 m579;
if (v376 != 0) {
u32 m572;
u32 t502 = __atomic_fetch_sub((u32*)((u8*)v376 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m572 = (u32)(t502 != 0x1u);
u64 m577;
if (m572 != 0) {
m577 = r67;
} else {
u64 v377 = At<u64>((void*)l64, 0x8);
u64 m575;
if (v377 == 0) {
m575 = r67;
} else {
u64 v378 = At<u64>(G_710182C348, 0x10);
u64 v379 = At<u64>(G_710182C348, 0);
u64 t506 = (u64)(v377 - v379);
u64 t507 = (u64)(t506 >> 17);
u64 t508 = (u64)(t507 & 0x7FFFFFFFFFF8ull);
u64 t509 = (u64)((u8*)v378) + t508;
u64 v380 = At<u64>((void*)t509, 0x0);
u64 v381 = At<u64>(G_710182C368, 0);
u64 t510 = (u64)((v380 == 0x0ull) ? v381 : v380);
u64 m573;
if (t510 == 0) {
m573 = t510;
} else {
u64 v382 = At<u64>((void*)t510, 0x0);
u64 v383 = At<u64>((void*)v382, 0x30);
u64 r68 = ((u64 (*)(u64, u64))v383)(t510, v377);
m573 = r68;
}
m575 = m573;
}
m577 = m575;
}
m579 = m577;
} else {
m579 = r67;
}
At<void*>((void*)l64, 0x0) = (u8*)r67 + 0x10;
At<u64>((void*)l64, 0x8) = r67;
At<u64>((void*)l64, 0x10) = t498;
__atomic_add_fetch((u32*)((u8*)r67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m600 = m579;
} else {
u64 m596;
if (v376 == r67) {
At<void*>((void*)l64, 0x0) = (u8*)r67 + 0x10;
At<u64>((void*)l64, 0x10) = t498;
m596 = r67;
} else {
u64 m592;
if (v376 != 0) {
u32 m585;
u32 t515 = __atomic_fetch_sub((u32*)((u8*)v376 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m585 = (u32)(t515 != 0x1u);
u64 m590;
if (m585 != 0) {
m590 = r67;
} else {
u64 v384 = At<u64>((void*)l64, 0x8);
u64 m588;
if (v384 == 0) {
m588 = r67;
} else {
u64 v385 = At<u64>(G_710182C348, 0x10);
u64 v386 = At<u64>(G_710182C348, 0);
u64 t519 = (u64)(v384 - v386);
u64 t520 = (u64)(t519 >> 17);
u64 t521 = (u64)(t520 & 0x7FFFFFFFFFF8ull);
u64 t522 = (u64)((u8*)v385) + t521;
u64 v387 = At<u64>((void*)t522, 0x0);
u64 v388 = At<u64>(G_710182C368, 0);
u64 t523 = (u64)((v387 == 0x0ull) ? v388 : v387);
u64 m586;
if (t523 == 0) {
m586 = t523;
} else {
u64 v389 = At<u64>((void*)t523, 0x0);
u64 v390 = At<u64>((void*)v389, 0x30);
u64 r69 = ((u64 (*)(u64, u64))v390)(t523, v384);
m586 = r69;
}
m588 = m586;
}
m590 = m588;
}
m592 = m590;
} else {
m592 = r67;
}
At<void*>((void*)l64, 0x0) = (u8*)r67 + 0x10;
At<u64>((void*)l64, 0x8) = r67;
At<u64>((void*)l64, 0x10) = t498;
__atomic_add_fetch((u32*)((u8*)r67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m596 = m592;
}
m600 = m596;
}
u32 m606;
u32 t528 = __atomic_fetch_sub((u32*)((u8*)r67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m606 = (u32)(t528 == 0x1u);
u64 m609;
if (m606 != 0) {
u64 v391 = At<u64>(G_710182C348, 0x10);
u64 v392 = At<u64>(G_710182C348, 0);
u64 t532 = (u64)(r67 - v392);
u64 t533 = (u64)(t532 >> 17);
u64 t534 = (u64)(t533 & 0x7FFFFFFFFFF8ull);
u64 t535 = (u64)((u8*)v391) + t534;
u64 v393 = At<u64>((void*)t535, 0x0);
u64 v394 = At<u64>(G_710182C368, 0);
u64 t536 = (u64)((v393 == 0x0ull) ? v394 : v393);
u64 m607;
if (t536 == 0) {
m607 = t536;
} else {
u64 v395 = At<u64>((void*)t536, 0x0);
u64 v396 = At<u64>((void*)v395, 0x30);
u64 r70 = ((u64 (*)(u64, u64))v396)(t536, r67);
m607 = r70;
}
m609 = m607;
} else {
m609 = m600;
}
m611 = m609;
} else {
m611 = m565;
}
m655 = m611;
} else {
u64 r71 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)((u64)((u64)m567 + 0x10), G_71013B3A56, 0x0);
u64 t537 = (u64)(m567 - 0x1ull);
At<u64>((void*)r71, 0x0) = m567;
At<u32>((void*)r71, 0x8) = 0x1;
u64 m613;
if (m567 == 0x1ull) {
m613 = 0x0;
} else {
u64 l70 = 0x0;
for (;;) {
u64 v397 = At<u64>((void*)l64, 0x0);
u64 t538 = (u64)(v397 + l70);
u32 v398 = (u32)At<u8>((void*)t538, 0x1);
u64 t539 = (u64)((u8*)r71 + 0x10) + l70;
At<u8>((void*)t539, 0x0) = (u8)v398;
if (t537 != (u64)((u64)l70 + 0x1)) {
l70 = (u64)((u64)l70 + 0x1);
continue;
} else {
break;
}
}
m613 = (u64)((u64)l70 + 0x1);
}
u64 t540 = (u64)((u8*)r71 + 0x10) + m613;
At<u8>((void*)t540, 0x0) = 0x0;
u64 v399 = At<u64>((void*)l64, 0x8);
u64 m644;
if (v399 == 0) {
u64 m623;
if (v399 != 0) {
u32 m616;
u32 t541 = __atomic_fetch_sub((u32*)((u8*)v399 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m616 = (u32)(t541 != 0x1u);
u64 m621;
if (m616 != 0) {
m621 = r71;
} else {
u64 v400 = At<u64>((void*)l64, 0x8);
u64 m619;
if (v400 == 0) {
m619 = r71;
} else {
u64 v401 = At<u64>(G_710182C348, 0x10);
u64 v402 = At<u64>(G_710182C348, 0);
u64 t545 = (u64)(v400 - v402);
u64 t546 = (u64)(t545 >> 17);
u64 t547 = (u64)(t546 & 0x7FFFFFFFFFF8ull);
u64 t548 = (u64)((u8*)v401) + t547;
u64 v403 = At<u64>((void*)t548, 0x0);
u64 v404 = At<u64>(G_710182C368, 0);
u64 t549 = (u64)((v403 == 0x0ull) ? v404 : v403);
u64 m617;
if (t549 == 0) {
m617 = t549;
} else {
u64 v405 = At<u64>((void*)t549, 0x0);
u64 v406 = At<u64>((void*)v405, 0x30);
u64 r72 = ((u64 (*)(u64, u64))v406)(t549, v400);
m617 = r72;
}
m619 = m617;
}
m621 = m619;
}
m623 = m621;
} else {
m623 = r71;
}
At<void*>((void*)l64, 0x0) = (u8*)r71 + 0x10;
At<u64>((void*)l64, 0x8) = r71;
At<u64>((void*)l64, 0x10) = t537;
__atomic_add_fetch((u32*)((u8*)r71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m644 = m623;
} else {
u64 m640;
if (v399 == r71) {
At<void*>((void*)l64, 0x0) = (u8*)r71 + 0x10;
At<u64>((void*)l64, 0x10) = t537;
m640 = r71;
} else {
u64 m636;
if (v399 != 0) {
u32 m629;
u32 t554 = __atomic_fetch_sub((u32*)((u8*)v399 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m629 = (u32)(t554 != 0x1u);
u64 m634;
if (m629 != 0) {
m634 = r71;
} else {
u64 v407 = At<u64>((void*)l64, 0x8);
u64 m632;
if (v407 == 0) {
m632 = r71;
} else {
u64 v408 = At<u64>(G_710182C348, 0x10);
u64 v409 = At<u64>(G_710182C348, 0);
u64 t558 = (u64)(v407 - v409);
u64 t559 = (u64)(t558 >> 17);
u64 t560 = (u64)(t559 & 0x7FFFFFFFFFF8ull);
u64 t561 = (u64)((u8*)v408) + t560;
u64 v410 = At<u64>((void*)t561, 0x0);
u64 v411 = At<u64>(G_710182C368, 0);
u64 t562 = (u64)((v410 == 0x0ull) ? v411 : v410);
u64 m630;
if (t562 == 0) {
m630 = t562;
} else {
u64 v412 = At<u64>((void*)t562, 0x0);
u64 v413 = At<u64>((void*)v412, 0x30);
u64 r73 = ((u64 (*)(u64, u64))v413)(t562, v407);
m630 = r73;
}
m632 = m630;
}
m634 = m632;
}
m636 = m634;
} else {
m636 = r71;
}
At<void*>((void*)l64, 0x0) = (u8*)r71 + 0x10;
At<u64>((void*)l64, 0x8) = r71;
At<u64>((void*)l64, 0x10) = t537;
__atomic_add_fetch((u32*)((u8*)r71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m640 = m636;
}
m644 = m640;
}
u32 m650;
u32 t567 = __atomic_fetch_sub((u32*)((u8*)r71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m650 = (u32)(t567 == 0x1u);
u64 m653;
if (m650 != 0) {
u64 v414 = At<u64>(G_710182C348, 0x10);
u64 v415 = At<u64>(G_710182C348, 0);
u64 t571 = (u64)(r71 - v415);
u64 t572 = (u64)(t571 >> 17);
u64 t573 = (u64)(t572 & 0x7FFFFFFFFFF8ull);
u64 t574 = (u64)((u8*)v414) + t573;
u64 v416 = At<u64>((void*)t574, 0x0);
u64 v417 = At<u64>(G_710182C368, 0);
u64 t575 = (u64)((v416 == 0x0ull) ? v417 : v416);
u64 m651;
if (t575 == 0) {
m651 = t575;
} else {
u64 v418 = At<u64>((void*)t575, 0x0);
u64 v419 = At<u64>((void*)v418, 0x30);
u64 r74 = ((u64 (*)(u64, u64))v419)(t575, r71);
m651 = r74;
}
m653 = m651;
} else {
m653 = m644;
}
m655 = m653;
}
m656 = m655;
}
if ((u64)((u64)l64 + 0x18) != t363) {
u64 nl62 = m656;
u64 nl63 = m566;
u64 nl64 = (u64)((u64)l64 + 0x18);
l62 = nl62;
l63 = nl63;
l64 = nl64;
continue;
} else {
m657 = m656;
m658 = m566;
break;
}
}
m660 = m657;
m661 = m658;
}
u32 v420 = self->mUnk88;
u64 v421 = (u64)(s32)At<u32>(self, 0x98);
u64 m839;
if (v420 == (u32)v421) {
m839 = m660;
} else {
u64 m838;
u64 l71 = m660;
u64 l72 = m661;
u64 l73 = v421;
for (;;) {
u64 v422 = self->mUnk90;
u64 t576 = (u64)(v422 + l73 * 0x18ull);
u64 v423 = At<u64>((void*)t576, 0x10);
u64 m770;
u64 m768;
u64 m769;
if (v423 < m435) {
m770 = v423;
m768 = l71;
m769 = l72;
} else {
u64 t577 = (u64)((m435 >= v423) ? v423 : m435);
u64 m764;
u64 m765;
if (t577 == 0) {
u64 m700;
u64 m701;
if (0x0ull != t577) {
m700 = l71;
m701 = l72;
} else {
u64 m696;
u64 m697;
if (t577 != m435) {
m696 = l71;
m697 = l72;
} else {
u64 m664;
if (m435 >= v423) {
m664 = v423;
} else {
m664 = m435;
}
u64 t578 = (u64)(v423 - m664);
u64 t579 = (u64)(t578 + 0x11ull);
u64 r75 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t579, G_71013B3A56, 0x0);
u64 t580 = (u64)(v423 - m664);
u64 t581 = (u64)(t580 + 0x1ull);
At<u64>((void*)r75, 0x0) = t581;
At<u32>((void*)r75, 0x8) = 0x1;
u64 m665;
if (v423 == m664) {
m665 = 0x0;
} else {
u64 t582 = (u64)(v423 - t577);
u64 l74 = 0x0;
for (;;) {
u64 v424 = At<u64>((void*)t576, 0x0);
u64 t583 = (u64)(v424 + t577);
u64 t584 = (u64)((u8*)t583) + l74;
u32 v425 = (u32)At<u8>((void*)t584, 0x0);
u64 t585 = (u64)((u8*)r75 + 0x10) + l74;
At<u8>((void*)t585, 0x0) = (u8)v425;
if (t582 != (u64)((u64)l74 + 0x1)) {
l74 = (u64)((u64)l74 + 0x1);
continue;
} else {
break;
}
}
m665 = (u64)((u64)l74 + 0x1);
}
u64 t586 = (u64)((u8*)r75 + 0x10) + m665;
At<u8>((void*)t586, 0x0) = 0x0;
u64 t587 = (u64)(v422 + l73 * 0x18ull);
u64 t588 = (u64)(v422 + l73 * 0x18ull);
u64 t589 = (u64)(t588 + 0x10ull);
u64 v426 = At<u64>((void*)t587, 0x8);
u64 m684;
if ((v426 != 0x0ull) ? v426 == r75 : 0) {
At<void*>((void*)t576, 0x0) = (u8*)r75 + 0x10;
At<u64>((void*)t589, 0x0) = t580;
m684 = r75;
} else {
u64 m681;
u64 m679;
if (v426 != 0) {
u32 m669;
u32 t590 = __atomic_fetch_sub((u32*)((u8*)v426 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m669 = (u32)(t590 != 0x1u);
u64 m678;
u64 m676;
if (m669 != 0) {
m678 = t580;
m676 = r75;
} else {
u64 v427 = At<u64>((void*)t587, 0x8);
u64 m675;
u64 m673;
if (v427 == 0) {
m675 = t580;
m673 = r75;
} else {
u64 v428 = At<u64>(G_710182C348, 0x10);
u64 v429 = At<u64>(G_710182C348, 0);
u64 t594 = (u64)(v427 - v429);
u64 t595 = (u64)(t594 >> 17);
u64 t596 = (u64)(t595 & 0x7FFFFFFFFFF8ull);
u64 t597 = (u64)((u8*)v428) + t596;
u64 v430 = At<u64>((void*)t597, 0x0);
u64 v431 = At<u64>(G_710182C368, 0);
u64 t598 = (u64)((v430 == 0x0ull) ? v431 : v430);
u64 m672;
u64 m670;
if (t598 == 0) {
m672 = t580;
m670 = t598;
} else {
u64 v432 = At<u64>((void*)t598, 0x0);
At<u64>(loc0, 0x20) = t580;
u64 v433 = At<u64>((void*)v432, 0x30);
u64 r76 = ((u64 (*)(u64, u64))v433)(t598, v427);
u64 v434 = At<u64>(loc0, 0x20);
m672 = v434;
m670 = r76;
}
m675 = m672;
m673 = m670;
}
m678 = m675;
m676 = m673;
}
m681 = m678;
m679 = m676;
} else {
m681 = t580;
m679 = r75;
}
At<u64>((void*)t587, 0x8) = r75;
At<void*>((void*)t576, 0x0) = (u8*)r75 + 0x10;
At<u64>((void*)t589, 0x0) = m681;
__atomic_add_fetch((u32*)((u8*)r75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m684 = m679;
}
u64 v435 = At<u64>(loc0, 0x30);
u32 m691;
u32 t603 = __atomic_fetch_sub((u32*)((u8*)r75 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m691 = (u32)(t603 == 0x1u);
u64 m694;
if (m691 != 0) {
u64 v436 = At<u64>(G_710182C348, 0x10);
u64 v437 = At<u64>(G_710182C348, 0);
u64 t607 = (u64)(r75 - v437);
u64 t608 = (u64)(t607 >> 17);
u64 t609 = (u64)(t608 & 0x7FFFFFFFFFF8ull);
u64 t610 = (u64)((u8*)v436) + t609;
u64 v438 = At<u64>((void*)t610, 0x0);
u64 v439 = At<u64>(G_710182C368, 0);
u64 t611 = (u64)((v438 == 0x0ull) ? v439 : v438);
u64 m692;
if (t611 == 0) {
m692 = t611;
} else {
u64 v440 = At<u64>((void*)t611, 0x0);
u64 v441 = At<u64>((void*)v440, 0x30);
u64 r77 = ((u64 (*)(u64, u64))v441)(t611, r75);
m692 = r77;
}
m694 = m692;
} else {
m694 = m684;
}
m696 = m694;
m697 = v435;
}
m700 = m696;
m701 = m697;
}
m764 = m700;
m765 = m701;
} else {
u64 v442 = At<u64>((void*)t576, 0x0);
u64 m760;
u64 m761;
u64 l75 = 0x0;
for (;;) {
if (m435 == l75) {
if (m435 != t577) {
m760 = l71;
m761 = l72;
break;
} else {
if (t577 != m435) {
m760 = l71;
m761 = l72;
break;
} else {
u64 m704;
if (m435 >= v423) {
m704 = v423;
} else {
m704 = m435;
}
u64 t612 = (u64)(v423 - m704);
u64 t613 = (u64)(t612 + 0x11ull);
u64 r78 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t613, G_71013B3A56, 0x0);
u64 t614 = (u64)(v423 - m704);
u64 t615 = (u64)(t614 + 0x1ull);
At<u64>((void*)r78, 0x0) = t615;
At<u32>((void*)r78, 0x8) = 0x1;
u64 m705;
if (v423 == m704) {
m705 = 0x0;
} else {
u64 t616 = (u64)(v423 - t577);
u64 l76 = 0x0;
for (;;) {
u64 v443 = At<u64>((void*)t576, 0x0);
u64 t617 = (u64)(v443 + t577);
u64 t618 = (u64)((u8*)t617) + l76;
u32 v444 = (u32)At<u8>((void*)t618, 0x0);
u64 t619 = (u64)((u8*)r78 + 0x10) + l76;
At<u8>((void*)t619, 0x0) = (u8)v444;
if (t616 != (u64)((u64)l76 + 0x1)) {
l76 = (u64)((u64)l76 + 0x1);
continue;
} else {
break;
}
}
m705 = (u64)((u64)l76 + 0x1);
}
u64 t620 = (u64)((u8*)r78 + 0x10) + m705;
At<u8>((void*)t620, 0x0) = 0x0;
u64 t621 = (u64)(v422 + l73 * 0x18ull);
u64 t622 = (u64)(v422 + l73 * 0x18ull);
u64 t623 = (u64)(t622 + 0x10ull);
u64 v445 = At<u64>((void*)t621, 0x8);
u64 m724;
if ((v445 != 0x0ull) ? v445 == r78 : 0) {
At<void*>((void*)t576, 0x0) = (u8*)r78 + 0x10;
At<u64>((void*)t623, 0x0) = t614;
m724 = r78;
} else {
u64 m721;
u64 m719;
if (v445 != 0) {
u32 m709;
u32 t624 = __atomic_fetch_sub((u32*)((u8*)v445 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m709 = (u32)(t624 != 0x1u);
u64 m718;
u64 m716;
if (m709 != 0) {
m718 = t614;
m716 = r78;
} else {
u64 v446 = At<u64>((void*)t621, 0x8);
u64 m715;
u64 m713;
if (v446 == 0) {
m715 = t614;
m713 = r78;
} else {
u64 v447 = At<u64>(G_710182C348, 0x10);
u64 v448 = At<u64>(G_710182C348, 0);
u64 t628 = (u64)(v446 - v448);
u64 t629 = (u64)(t628 >> 17);
u64 t630 = (u64)(t629 & 0x7FFFFFFFFFF8ull);
u64 t631 = (u64)((u8*)v447) + t630;
u64 v449 = At<u64>((void*)t631, 0x0);
u64 v450 = At<u64>(G_710182C368, 0);
u64 t632 = (u64)((v449 == 0x0ull) ? v450 : v449);
u64 m712;
u64 m710;
if (t632 == 0) {
m712 = t614;
m710 = t632;
} else {
u64 v451 = At<u64>((void*)t632, 0x0);
At<u64>(loc0, 0x20) = t614;
u64 v452 = At<u64>((void*)v451, 0x30);
u64 r79 = ((u64 (*)(u64, u64))v452)(t632, v446);
u64 v453 = At<u64>(loc0, 0x20);
m712 = v453;
m710 = r79;
}
m715 = m712;
m713 = m710;
}
m718 = m715;
m716 = m713;
}
m721 = m718;
m719 = m716;
} else {
m721 = t614;
m719 = r78;
}
At<u64>((void*)t621, 0x8) = r78;
At<void*>((void*)t576, 0x0) = (u8*)r78 + 0x10;
At<u64>((void*)t623, 0x0) = m721;
__atomic_add_fetch((u32*)((u8*)r78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m724 = m719;
}
u64 v454 = At<u64>(loc0, 0x30);
u32 m731;
u32 t637 = __atomic_fetch_sub((u32*)((u8*)r78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m731 = (u32)(t637 == 0x1u);
if (m731 != 0) {
u64 v455 = At<u64>(G_710182C348, 0x10);
u64 v456 = At<u64>(G_710182C348, 0);
u64 t641 = (u64)(r78 - v456);
u64 t642 = (u64)(t641 >> 17);
u64 t643 = (u64)(t642 & 0x7FFFFFFFFFF8ull);
u64 t644 = (u64)((u8*)v455) + t643;
u64 v457 = At<u64>((void*)t644, 0x0);
u64 v458 = At<u64>(G_710182C368, 0);
u64 t645 = (u64)((v457 == 0x0ull) ? v458 : v457);
if (t645 == 0) {
m760 = t645;
m761 = v454;
break;
} else {
u64 v459 = At<u64>((void*)t645, 0x0);
u64 v460 = At<u64>((void*)v459, 0x30);
u64 r80 = ((u64 (*)(u64, u64))v460)(t645, r78);
m760 = r80;
m761 = v454;
break;
}
} else {
m760 = m724;
m761 = v454;
break;
}
}
}
} else {
u64 t646 = (u64)((u8*)v442) + l75;
u32 v461 = (u32)At<u8>((void*)t646, 0x0);
u64 t647 = (u64)((u8*)l72) + l75;
u32 v462 = (u32)At<u8>((void*)t647, 0x0);
if (v461 != v462) {
m760 = l71;
m761 = l72;
break;
} else {
if (t577 != (u64)((u64)l75 + 0x1)) {
l75 = (u64)((u64)l75 + 0x1);
continue;
} else {
if (t577 != m435) {
m760 = l71;
m761 = l72;
break;
} else {
u64 m732;
if (m435 >= v423) {
m732 = v423;
} else {
m732 = m435;
}
u64 t648 = (u64)(v423 - m732);
u64 t649 = (u64)(t648 + 0x11ull);
u64 r81 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t649, G_71013B3A56, 0x0);
u64 t650 = (u64)(v423 - m732);
u64 t651 = (u64)(t650 + 0x1ull);
At<u64>((void*)r81, 0x0) = t651;
At<u32>((void*)r81, 0x8) = 0x1;
u64 m733;
if (v423 == m732) {
m733 = 0x0;
} else {
u64 t652 = (u64)(v423 - t577);
u64 l77 = 0x0;
for (;;) {
u64 v463 = At<u64>((void*)t576, 0x0);
u64 t653 = (u64)(v463 + t577);
u64 t654 = (u64)((u8*)t653) + l77;
u32 v464 = (u32)At<u8>((void*)t654, 0x0);
u64 t655 = (u64)((u8*)r81 + 0x10) + l77;
At<u8>((void*)t655, 0x0) = (u8)v464;
if (t652 != (u64)((u64)l77 + 0x1)) {
l77 = (u64)((u64)l77 + 0x1);
continue;
} else {
break;
}
}
m733 = (u64)((u64)l77 + 0x1);
}
u64 t656 = (u64)((u8*)r81 + 0x10) + m733;
At<u8>((void*)t656, 0x0) = 0x0;
u64 t657 = (u64)(v422 + l73 * 0x18ull);
u64 t658 = (u64)(v422 + l73 * 0x18ull);
u64 t659 = (u64)(t658 + 0x10ull);
u64 v465 = At<u64>((void*)t657, 0x8);
u64 m752;
if ((v465 != 0x0ull) ? v465 == r81 : 0) {
At<void*>((void*)t576, 0x0) = (u8*)r81 + 0x10;
At<u64>((void*)t659, 0x0) = t650;
m752 = r81;
} else {
u64 m749;
u64 m747;
if (v465 != 0) {
u32 m737;
u32 t660 = __atomic_fetch_sub((u32*)((u8*)v465 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m737 = (u32)(t660 != 0x1u);
u64 m746;
u64 m744;
if (m737 != 0) {
m746 = t650;
m744 = r81;
} else {
u64 v466 = At<u64>((void*)t657, 0x8);
u64 m743;
u64 m741;
if (v466 == 0) {
m743 = t650;
m741 = r81;
} else {
u64 v467 = At<u64>(G_710182C348, 0x10);
u64 v468 = At<u64>(G_710182C348, 0);
u64 t664 = (u64)(v466 - v468);
u64 t665 = (u64)(t664 >> 17);
u64 t666 = (u64)(t665 & 0x7FFFFFFFFFF8ull);
u64 t667 = (u64)((u8*)v467) + t666;
u64 v469 = At<u64>((void*)t667, 0x0);
u64 v470 = At<u64>(G_710182C368, 0);
u64 t668 = (u64)((v469 == 0x0ull) ? v470 : v469);
u64 m740;
u64 m738;
if (t668 == 0) {
m740 = t650;
m738 = t668;
} else {
u64 v471 = At<u64>((void*)t668, 0x0);
At<u64>(loc0, 0x20) = t650;
u64 v472 = At<u64>((void*)v471, 0x30);
u64 r82 = ((u64 (*)(u64, u64))v472)(t668, v466);
u64 v473 = At<u64>(loc0, 0x20);
m740 = v473;
m738 = r82;
}
m743 = m740;
m741 = m738;
}
m746 = m743;
m744 = m741;
}
m749 = m746;
m747 = m744;
} else {
m749 = t650;
m747 = r81;
}
At<u64>((void*)t657, 0x8) = r81;
At<void*>((void*)t576, 0x0) = (u8*)r81 + 0x10;
At<u64>((void*)t659, 0x0) = m749;
__atomic_add_fetch((u32*)((u8*)r81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m752 = m747;
}
u64 v474 = At<u64>(loc0, 0x30);
u32 m759;
u32 t673 = __atomic_fetch_sub((u32*)((u8*)r81 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m759 = (u32)(t673 == 0x1u);
if (m759 != 0) {
u64 v475 = At<u64>(G_710182C348, 0x10);
u64 v476 = At<u64>(G_710182C348, 0);
u64 t677 = (u64)(r81 - v476);
u64 t678 = (u64)(t677 >> 17);
u64 t679 = (u64)(t678 & 0x7FFFFFFFFFF8ull);
u64 t680 = (u64)((u8*)v475) + t679;
u64 v477 = At<u64>((void*)t680, 0x0);
u64 v478 = At<u64>(G_710182C368, 0);
u64 t681 = (u64)((v477 == 0x0ull) ? v478 : v477);
if (t681 == 0) {
m760 = t681;
m761 = v474;
break;
} else {
u64 v479 = At<u64>((void*)t681, 0x0);
u64 v480 = At<u64>((void*)v479, 0x30);
u64 r83 = ((u64 (*)(u64, u64))v480)(t681, r81);
m760 = r83;
m761 = v474;
break;
}
} else {
m760 = m752;
m761 = v474;
break;
}
}
}
}
}
}
m764 = m760;
m765 = m761;
}
u64 v481 = At<u64>((void*)t576, 0x10);
m770 = v481;
m768 = m764;
m769 = m765;
}
u64 m829;
u64 m831;
if (m770 == 0) {
m829 = m768;
m831 = m769;
} else {
u64 v482 = At<u64>((void*)t576, 0x0);
u32 v483 = (u32)At<u8>((void*)v482, 0x0);
u64 m825;
u64 m827;
if (v483 != 0x2Fu) {
u64 m796;
u64 m798;
if (v483 == 0x5Cu) {
u64 r84 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)((u64)((u64)m770 + 0x10), G_71013B3A56, 0x0);
u64 t682 = (u64)(m770 - 0x1ull);
At<u64>((void*)r84, 0x0) = m770;
At<u32>((void*)r84, 0x8) = 0x1;
u64 m771;
if (m770 == 0x1ull) {
m771 = 0x0;
} else {
u64 l78 = 0x0;
for (;;) {
u64 v484 = At<u64>((void*)t576, 0x0);
u64 t683 = (u64)(v484 + l78);
u32 v485 = (u32)At<u8>((void*)t683, 0x1);
u64 t684 = (u64)((u8*)r84 + 0x10) + l78;
At<u8>((void*)t684, 0x0) = (u8)v485;
if (t682 != (u64)((u64)l78 + 0x1)) {
l78 = (u64)((u64)l78 + 0x1);
continue;
} else {
break;
}
}
m771 = (u64)((u64)l78 + 0x1);
}
u64 t685 = (u64)((u8*)r84 + 0x10) + m771;
At<u8>((void*)t685, 0x0) = 0x0;
u64 t686 = (u64)(v422 + l73 * 0x18ull);
u64 t687 = (u64)(v422 + l73 * 0x18ull);
u64 t688 = (u64)(t687 + 0x10ull);
u64 v486 = At<u64>((void*)t686, 0x8);
u64 m785;
if ((v486 != 0x0ull) ? v486 == r84 : 0) {
At<void*>((void*)t576, 0x0) = (u8*)r84 + 0x10;
At<u64>((void*)t688, 0x0) = t682;
m785 = r84;
} else {
u64 m781;
if (v486 != 0) {
u32 m774;
u32 t689 = __atomic_fetch_sub((u32*)((u8*)v486 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m774 = (u32)(t689 != 0x1u);
u64 m779;
if (m774 != 0) {
m779 = r84;
} else {
u64 v487 = At<u64>((void*)t686, 0x8);
u64 m777;
if (v487 == 0) {
m777 = r84;
} else {
u64 v488 = At<u64>(G_710182C348, 0x10);
u64 v489 = At<u64>(G_710182C348, 0);
u64 t693 = (u64)(v487 - v489);
u64 t694 = (u64)(t693 >> 17);
u64 t695 = (u64)(t694 & 0x7FFFFFFFFFF8ull);
u64 t696 = (u64)((u8*)v488) + t695;
u64 v490 = At<u64>((void*)t696, 0x0);
u64 v491 = At<u64>(G_710182C368, 0);
u64 t697 = (u64)((v490 == 0x0ull) ? v491 : v490);
u64 m775;
if (t697 == 0) {
m775 = t697;
} else {
u64 v492 = At<u64>((void*)t697, 0x0);
u64 v493 = At<u64>((void*)v492, 0x30);
u64 r85 = ((u64 (*)(u64, u64))v493)(t697, v487);
m775 = r85;
}
m777 = m775;
}
m779 = m777;
}
m781 = m779;
} else {
m781 = r84;
}
At<u64>((void*)t686, 0x8) = r84;
At<void*>((void*)t576, 0x0) = (u8*)r84 + 0x10;
At<u64>((void*)t688, 0x0) = t682;
__atomic_add_fetch((u32*)((u8*)r84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m785 = m781;
}
u32 m791;
u32 t702 = __atomic_fetch_sub((u32*)((u8*)r84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m791 = (u32)(t702 == 0x1u);
u64 v494 = At<u64>(loc0, 0x30);
u64 m794;
if (m791 != 0) {
u64 v495 = At<u64>(G_710182C348, 0x10);
u64 v496 = At<u64>(G_710182C348, 0);
u64 t706 = (u64)(r84 - v496);
u64 t707 = (u64)(t706 >> 17);
u64 t708 = (u64)(t707 & 0x7FFFFFFFFFF8ull);
u64 t709 = (u64)((u8*)v495) + t708;
u64 v497 = At<u64>((void*)t709, 0x0);
u64 v498 = At<u64>(G_710182C368, 0);
u64 t710 = (u64)((v497 == 0x0ull) ? v498 : v497);
u64 m792;
if (t710 == 0) {
m792 = t710;
} else {
u64 v499 = At<u64>((void*)t710, 0x0);
u64 v500 = At<u64>((void*)v499, 0x30);
u64 r86 = ((u64 (*)(u64, u64))v500)(t710, r84);
m792 = r86;
}
m794 = m792;
} else {
m794 = m785;
}
m796 = m794;
m798 = v494;
} else {
m796 = m768;
m798 = m769;
}
m825 = m796;
m827 = m798;
} else {
u64 r87 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)((u64)((u64)m770 + 0x10), G_71013B3A56, 0x0);
u64 t711 = (u64)(m770 - 0x1ull);
At<u64>((void*)r87, 0x0) = m770;
At<u32>((void*)r87, 0x8) = 0x1;
u64 m800;
if (m770 == 0x1ull) {
m800 = 0x0;
} else {
u64 l79 = 0x0;
for (;;) {
u64 v501 = At<u64>((void*)t576, 0x0);
u64 t712 = (u64)(v501 + l79);
u32 v502 = (u32)At<u8>((void*)t712, 0x1);
u64 t713 = (u64)((u8*)r87 + 0x10) + l79;
At<u8>((void*)t713, 0x0) = (u8)v502;
if (t711 != (u64)((u64)l79 + 0x1)) {
l79 = (u64)((u64)l79 + 0x1);
continue;
} else {
break;
}
}
m800 = (u64)((u64)l79 + 0x1);
}
u64 t714 = (u64)((u8*)r87 + 0x10) + m800;
At<u8>((void*)t714, 0x0) = 0x0;
u64 t715 = (u64)(v422 + l73 * 0x18ull);
u64 t716 = (u64)(v422 + l73 * 0x18ull);
u64 t717 = (u64)(t716 + 0x10ull);
u64 v503 = At<u64>((void*)t715, 0x8);
u64 m814;
if ((v503 != 0x0ull) ? v503 == r87 : 0) {
At<void*>((void*)t576, 0x0) = (u8*)r87 + 0x10;
At<u64>((void*)t717, 0x0) = t711;
m814 = r87;
} else {
u64 m810;
if (v503 != 0) {
u32 m803;
u32 t718 = __atomic_fetch_sub((u32*)((u8*)v503 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m803 = (u32)(t718 != 0x1u);
u64 m808;
if (m803 != 0) {
m808 = r87;
} else {
u64 v504 = At<u64>((void*)t715, 0x8);
u64 m806;
if (v504 == 0) {
m806 = r87;
} else {
u64 v505 = At<u64>(G_710182C348, 0x10);
u64 v506 = At<u64>(G_710182C348, 0);
u64 t722 = (u64)(v504 - v506);
u64 t723 = (u64)(t722 >> 17);
u64 t724 = (u64)(t723 & 0x7FFFFFFFFFF8ull);
u64 t725 = (u64)((u8*)v505) + t724;
u64 v507 = At<u64>((void*)t725, 0x0);
u64 v508 = At<u64>(G_710182C368, 0);
u64 t726 = (u64)((v507 == 0x0ull) ? v508 : v507);
u64 m804;
if (t726 == 0) {
m804 = t726;
} else {
u64 v509 = At<u64>((void*)t726, 0x0);
u64 v510 = At<u64>((void*)v509, 0x30);
u64 r88 = ((u64 (*)(u64, u64))v510)(t726, v504);
m804 = r88;
}
m806 = m804;
}
m808 = m806;
}
m810 = m808;
} else {
m810 = r87;
}
At<u64>((void*)t715, 0x8) = r87;
At<void*>((void*)t576, 0x0) = (u8*)r87 + 0x10;
At<u64>((void*)t717, 0x0) = t711;
__atomic_add_fetch((u32*)((u8*)r87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m814 = m810;
}
u32 m820;
u32 t731 = __atomic_fetch_sub((u32*)((u8*)r87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m820 = (u32)(t731 == 0x1u);
u64 v511 = At<u64>(loc0, 0x30);
u64 m823;
if (m820 != 0) {
u64 v512 = At<u64>(G_710182C348, 0x10);
u64 v513 = At<u64>(G_710182C348, 0);
u64 t735 = (u64)(r87 - v513);
u64 t736 = (u64)(t735 >> 17);
u64 t737 = (u64)(t736 & 0x7FFFFFFFFFF8ull);
u64 t738 = (u64)((u8*)v512) + t737;
u64 v514 = At<u64>((void*)t738, 0x0);
u64 v515 = At<u64>(G_710182C368, 0);
u64 t739 = (u64)((v514 == 0x0ull) ? v515 : v514);
u64 m821;
if (t739 == 0) {
m821 = t739;
} else {
u64 v516 = At<u64>((void*)t739, 0x0);
u64 v517 = At<u64>((void*)v516, 0x30);
u64 r89 = ((u64 (*)(u64, u64))v517)(t739, r87);
m821 = r89;
}
m823 = m821;
} else {
m823 = m814;
}
m825 = m823;
m827 = v511;
}
m829 = m825;
m831 = m827;
}
u64 v518 = At<u64>(loc0, 0x10);
u64 v519 = (u64)(s32)At<u32>((void*)v518, 0x0);
if ((u32)v519 != (u32)(u64)((u64)l73 + 0x1)) {
u64 nl71 = m829;
u64 nl72 = m831;
u64 nl73 = (u64)((u64)l73 + 0x1);
l71 = nl71;
l72 = nl72;
l73 = nl73;
continue;
} else {
m838 = v519;
break;
}
}
u64 v520 = (u64)(s32)At<u32>(self, 0x98);
u64 v521 = self->mUnk90;
u64 t740 = (u64)(v521 + (u64)(s64)(s32)(u32)v520 * (u64)(s64)(s32)0x18u);
u64 t741 = (u64)(v521 + (u64)(s64)(s32)(u32)m838 * (u64)(s64)(s32)0x18u);
u64 r90 = Fn_Init6AC7E0(t740, t741);
m839 = r90;
}
u64 v522 = At<u64>(loc0, 0x28);
if (v522 != 0) {
u32 m844;  // warm 3
u32 t742 = __atomic_fetch_sub((u32*)((u8*)v522 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 3
m844 = (u32)(t742 != 0x1u);  // warm 3
if (m844 != 0) {  // warm 3
m845 = m839;  // warm 3
goto brk0;  // warm 3
} else {
u64 v523 = At<u64>(G_710182C348, 0x10);  // warm 4
u64 v524 = At<u64>(G_710182C348, 0);  // warm 4
u64 t746 = (u64)(v522 - v524);  // warm 4
u64 t747 = (u64)(t746 >> 17);  // warm 4
u64 t748 = (u64)(t747 & 0x7FFFFFFFFFF8ull);  // warm 4
u64 t749 = (u64)((u8*)v523) + t748;  // warm 4
u64 v525 = At<u64>((void*)t749, 0x0);  // warm 4
u64 v526 = At<u64>(G_710182C368, 0);  // warm 4
u64 t750 = (u64)((v525 == 0x0ull) ? v526 : v525);  // warm 4
if (t750 == 0) {  // warm 4
m845 = t750;  // warm 4
goto brk0;  // warm 4
} else {
u64 v527 = At<u64>((void*)t750, 0x0);  // warm 5
u64 v528 = At<u64>((void*)v527, 0x30);  // warm 5
u64 r91 = ((u64 (*)(u64, u64))v528)(t750, v522);  // warm 5
m845 = r91;  // warm 5
goto brk0;  // warm 5
}
}
} else {
m845 = m839;
goto brk0;
}
} else {
self->mUnk00 = (u32)l4;
u64 nl1 = m388;
u64 nl2 = m389;
l1 = nl1;
l2 = nl2;
continue;
}
}
}
case 5:
{
m845 = l1;
goto brk0;
}
}
}
}
brk0:;
return m845;
}
