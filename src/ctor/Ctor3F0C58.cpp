// build-flags: -Os
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor3F0C58.py), REAL: 260 states, no
// difference and no notes, 91 % / 91 % covered; mutants: 25 of 27 executed ones noticed; +0x22A8 is an immediate that
// the relocation writes again (no change at all), +0x1D58 skips clearing new items of a local list that only stubs
// get, behind a second pointer. gen_ctor JN draft, -Os. Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x10=1:0,0x18=1:0,0x30=2:0,0x38=3:0,0x60=1:0 tools/equiv.py 0x71003F0C58 --real
// --no-step-in --max-insns 60000 --max-calls 1500
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013A9ED3[] __asm__("g_71013A9ED3");  // "CRenderModel const*"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101783790[] __asm__("g_7101783790");
extern ENGINE_API u8 G_7101785998[] __asm__("g_7101785998");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_71000499B0(void*, u64) __asm__("Fn_71000499B0");
u64 Fn_71002760A0(u64, u64) __asm__("Fn_71002760A0");
u64 Fn_71002A6D10(u64) __asm__("Fn_71002A6D10");
u64 Fn_71003F2E8C(u64, void*, u64, void*) __asm__("Fn_71003F2E8C");
void Fn_71003F3B34(u64, u64) __asm__("Fn_71003F3B34");
u64 Fn_7100DC05F8(void*, u64) __asm__("Fn_7100DC05F8");
void Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
u64 Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_FillBytes(u64, u32, u64) __asm__("_Z9FillBytesPvjm");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init275F28(void*, u64) __asm__("_Z10Init275F28P9Obj275F28m");
u64 Fn_Init3F3AA4(u64, u64) __asm__("_Z10Init3F3AA4P9Obj3F3AA4Ph");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct Obj3F0C58 {
u8 mPad0[0x48];
u32 mUnk48;  // 0x48
u32 mUnk4C;  // 0x4C
u64 mUnk50;  // 0x50
u32 mUnk58;  // 0x58
u32 mUnk5C;  // 0x5C
u64 mUnk60;  // 0x60
u64 mUnk68;  // 0x68
u64 mUnk70;  // 0x70
u32 mUnk78;  // 0x78
u8 mPad7C[0x4];
u64 mUnk80;  // 0x80
u64 mUnk88;  // 0x88
u64 mUnk90;  // 0x90
u32 mUnk98;  // 0x98
u8 mPad9C[0x4];
u64 mUnkA0;  // 0xA0
u64 mUnkA8;  // 0xA8
u64 mUnkB0;  // 0xB0
u64 mUnkB8;  // 0xB8
u64 mUnkC0;  // 0xC0
u64 mUnkC8;  // 0xC8
u64 mUnkD0;  // 0xD0
u64 mUnkD8;  // 0xD8
u64 mUnkE0;  // 0xE0
u64 mUnkE8;  // 0xE8
u64 mUnkF0;  // 0xF0
u64 mUnkF8;  // 0xF8
u64 mUnk100;  // 0x100
u64 mUnk108;  // 0x108
u64 mUnk110;  // 0x110
u64 mUnk118;  // 0x118
u64 mUnk120;  // 0x120
u64 mUnk128;  // 0x128
u64 mUnk130;  // 0x130
u64 mUnk138;  // 0x138
u64 mUnk140;  // 0x140
u64 mUnk148;  // 0x148
u64 mUnk150;  // 0x150
u64 mUnk158;  // 0x158
u64 mUnk160;  // 0x160
u64 mUnk168;  // 0x168
u64 mUnk170;  // 0x170
u64 mUnk178;  // 0x178
u64 mUnk180;  // 0x180
u64 mUnk188;  // 0x188
u64 mUnk190;  // 0x190
u64 mUnk198;  // 0x198
u32 mUnk1A0;  // 0x1A0
u32 mUnk1A4;  // 0x1A4
u64 mUnk1A8;  // 0x1A8
u32 mUnk1B0;  // 0x1B0
u32 mUnk1B4;  // 0x1B4
u64 mUnk1B8;  // 0x1B8
u32 mUnk1C0;  // 0x1C0
u32 mUnk1C4;  // 0x1C4
u64 mUnk1C8;  // 0x1C8
u32 mUnk1D0;  // 0x1D0
u32 mUnk1D4;  // 0x1D4
u64 mUnk1D8;  // 0x1D8
u8 mPad1E0[0x8];
u64 mUnk1E8;  // 0x1E8
u64 mUnk1F0;  // 0x1F0
u64 mUnk1F8;  // 0x1F8
u64 mUnk200;  // 0x200
u32 mUnk208;  // 0x208
u8 mPad20C[0x4];
u64 mUnk210;  // 0x210
u8 mPad218[0x20];
u64 mUnk238;  // 0x238
u8 mPad240[0x18];
u8 mUnk258;  // 0x258
u8 mPad259[0xF];
u32 mUnk268;  // 0x268
u8 mPad26C[0x1A4];
u64 mUnk410;  // 0x410
u64 mUnk418;  // 0x418
};

u64 Fn_71003F0C58(Obj3F0C58* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u8* a8, u8* a9, u8* a10, u8* a11, u8* a12, u8* a13, u8* a14, u32 a15, u64 a16, u32 a17, u64 a18) __asm__("Fn_71003F0C58");

// 0x71003F0C58
u64 Fn_71003F0C58(Obj3F0C58* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u8* a8, u8* a9, u8* a10, u8* a11, u8* a12, u8* a13, u8* a14, u32 a15, u64 a16, u32 a17, u64 a18) {
// frame: entry sp - 0x320
alignas(8) u8 loc8[0x70];
alignas(8) u8 loc78[0x2A8];
At<u64>(loc8, 0x30) = a4;
At<u64>(loc8, 0x38) = a5;
At<u64>(loc8, 0x28) = a3;
u64 v0 = At<u64>(a13, 0x0);
At<u64>(loc8, 0x58) = a7;
At<u64>(loc8, 0x48) = a6;
self->mUnkA0 = v0;
u64 v1 = At<u64>(a13, 0x8);
u64 t0 = (u64)(v1 & 0xFFFFFFFFull);
self->mUnk98 = (u32)v1;
u64 t1 = (u64)((u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x30u);
u64 t2 = (u64)(t1 + 0x3Full);
u64 t3 = (u64)(t2 & 0x7FFFFFFFC0ull);
u64 r0 = Fn_AllocTagged(t3, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v2 = self->mUnk138;
if (!((u8*)v2 == (u8*)r0)) {
self->mUnk138 = r0;
if (!(v2 == 0)) {
u64 v3 = At<u64>(G_710182C348, 0x10);
u64 v4 = At<u64>(G_710182C348, 0);
u64 t4 = (u64)(v2 - v4);
u64 t5 = (u64)(t4 >> 17);
u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);
u64 t7 = (u64)((u8*)v3) + t6;
u64 v5 = At<u64>((void*)t7, 0x0);
u64 v6 = At<u64>(G_710182C348, 0x20);
u64 t8 = (u64)((v5 == 0x0ull) ? v6 : v5);
if (!(t8 == 0)) {
u64 v7 = At<u64>((void*)t8, 0x0);
u64 v8 = At<u64>((void*)v7, 0x30);
((void (*)(u64, u64))v8)(t8, v2);
}
}
}
u32 v9 = self->mUnk98;
u64 t9 = (u64)((u64)(u64)(u32)v9 * (u64)(u64)(u32)0x18u);
u64 t10 = (u64)(t9 + 0x3Full);
u64 t11 = (u64)(t10 & 0x3FFFFFFFC0ull);
u64 r2 = Fn_AllocTagged(t11, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v10 = self->mUnk148;
if (v10 != r2) {
self->mUnk148 = r2;
if (!(v10 == 0)) {
u64 v11 = At<u64>(G_710182C348, 0x10);
u64 v12 = At<u64>(G_710182C348, 0);
u64 t12 = (u64)(v10 - v12);
u64 t13 = (u64)(t12 >> 17);
u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
u64 t15 = (u64)((u8*)v11) + t14;
u64 v13 = At<u64>((void*)t15, 0x0);
u64 v14 = At<u64>(G_710182C348, 0x20);
u64 t16 = (u64)((v13 == 0x0ull) ? v14 : v13);
if (!(t16 == 0)) {
u64 v15 = At<u64>((void*)t16, 0x0);
u64 v16 = At<u64>((void*)v15, 0x30);
((void (*)(u64, u64))v16)(t16, v10);
}
}
}
u32 v17 = self->mUnk98;
u64 t17 = (u64)((u64)(u64)(u32)v17 * (u64)(u64)(u32)0xCu);
u64 t18 = (u64)(t17 + 0x3Full);
u64 t19 = (u64)(t18 & 0x1FFFFFFFC0ull);
u64 r4 = Fn_AllocTagged(t19, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v18 = self->mUnk150;
if (!(v18 == r4)) {
self->mUnk150 = r4;
if (!(v18 == 0)) {
u64 v19 = At<u64>(G_710182C348, 0x10);
u64 v20 = At<u64>(G_710182C348, 0);
u64 t20 = (u64)(v18 - v20);
u64 t21 = (u64)(t20 >> 17);
u64 t22 = (u64)(t21 & 0x7FFFFFFFFFF8ull);
u64 t23 = (u64)((u8*)v19) + t22;
u64 v21 = At<u64>((void*)t23, 0x0);
u64 v22 = At<u64>(G_710182C348, 0x20);
u64 t24 = (u64)((v21 == 0x0ull) ? v22 : v21);
if (!(t24 == 0)) {
u64 v23 = At<u64>((void*)t24, 0x0);
u64 v24 = At<u64>((void*)v23, 0x30);
((void (*)(u64, u64))v24)(t24, v18);
}
}
}
u32 v25 = self->mUnk98;
u64 t25 = (u64)((u64)v25 << 2);
u64 t26 = (u64)(t25 + 0x3Full);
u64 t27 = (u64)(t26 & 0x7FFFFFFC0ull);
u64 r6 = Fn_AllocTagged(t27, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v26 = self->mUnk158;
if (!(v26 == r6)) {
self->mUnk158 = r6;
if (!(v26 == 0)) {
u64 v27 = At<u64>(G_710182C348, 0x10);
u64 v28 = At<u64>(G_710182C348, 0);
u64 t28 = (u64)(v26 - v28);
u64 t29 = (u64)(t28 >> 17);
u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
u64 t31 = (u64)((u8*)v27) + t30;
u64 v29 = At<u64>((void*)t31, 0x0);
u64 v30 = At<u64>(G_710182C348, 0x20);
u64 t32 = (u64)((v29 == 0x0ull) ? v30 : v29);
if (!(t32 == 0)) {
u64 v31 = At<u64>((void*)t32, 0x0);
u64 v32 = At<u64>((void*)v31, 0x30);
((void (*)(u64, u64))v32)(t32, v26);
}
}
}
u32 v33 = self->mUnk98;
u64 t33 = (u64)((u64)v33 << 2);
u64 t34 = (u64)(t33 + 0x3Full);
u64 t35 = (u64)(t34 & 0x7FFFFFFC0ull);
u64 r8 = Fn_AllocTagged(t35, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v34 = self->mUnk160;
if (!(v34 == r8)) {
self->mUnk160 = r8;
if (!(v34 == 0)) {
u64 v35 = At<u64>(G_710182C348, 0x10);
u64 v36 = At<u64>(G_710182C348, 0);
u64 t36 = (u64)(v34 - v36);
u64 t37 = (u64)(t36 >> 17);
u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
u64 t39 = (u64)((u8*)v35) + t38;
u64 v37 = At<u64>((void*)t39, 0x0);
u64 v38 = At<u64>(G_710182C348, 0x20);
u64 t40 = (u64)((v37 == 0x0ull) ? v38 : v37);
if (!(t40 == 0)) {
u64 v39 = At<u64>((void*)t40, 0x0);
u64 v40 = At<u64>((void*)v39, 0x30);
((void (*)(u64, u64))v40)(t40, v34);
}
}
}
u32 v41 = self->mUnk98;
u32 t41 = (u32)(v41 + 0x7u);
u32 t42 = (u32)(t41 >> 3);
u32 t43 = (u32)(t42 + 0x3Fu);
u32 t44 = (u32)(t43 & 0x3FFFFFC0u);
u64 r10 = Fn_AllocTagged((u64)t44, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v42 = self->mUnk190;
if (v42 != r10) {
self->mUnk190 = r10;
if (!(v42 == 0)) {
u64 v43 = At<u64>(G_710182C348, 0x10);
u64 v44 = At<u64>(G_710182C348, 0);
u64 t45 = (u64)(v42 - v44);
u64 t46 = (u64)(t45 >> 17);
u64 t47 = (u64)(t46 & 0x7FFFFFFFFFF8ull);
u64 t48 = (u64)((u8*)v43) + t47;
u64 v45 = At<u64>((void*)t48, 0x0);
u64 v46 = At<u64>(G_710182C348, 0x20);
u64 t49 = (u64)((v45 == 0x0ull) ? v46 : v45);
if (!(t49 == 0)) {
u64 v47 = At<u64>((void*)t49, 0x0);
u64 v48 = At<u64>((void*)v47, 0x30);
((void (*)(u64, u64))v48)(t49, v42);
}
}
}
u32 v49 = self->mUnk98;
u32 t50 = (u32)(v49 + 0x7u);
u32 t51 = (u32)(t50 >> 3);
u32 t52 = (u32)(t51 + 0x3Fu);
u32 t53 = (u32)(t52 & 0x3FFFFFC0u);
u64 r12 = Fn_AllocTagged((u64)t53, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v50 = self->mUnk198;
if (v50 != r12) {
self->mUnk198 = r12;
if (!(v50 == 0)) {
u64 v51 = At<u64>(G_710182C348, 0x10);
u64 v52 = At<u64>(G_710182C348, 0);
u64 t54 = (u64)(v50 - v52);
u64 t55 = (u64)(t54 >> 17);
u64 t56 = (u64)(t55 & 0x7FFFFFFFFFF8ull);
u64 t57 = (u64)((u8*)v51) + t56;
u64 v53 = At<u64>((void*)t57, 0x0);
u64 v54 = At<u64>(G_710182C348, 0x20);
u64 t58 = (u64)((v53 == 0x0ull) ? v54 : v53);
if (!(t58 == 0)) {
u64 v55 = At<u64>((void*)t58, 0x0);
u64 v56 = At<u64>((void*)v55, 0x30);
((void (*)(u64, u64))v56)(t58, v50);
}
}
}
u32 v57 = self->mUnk98;
u32 t59 = (u32)(v57 + 0x7u);
u32 t60 = (u32)(t59 >> 3);
u32 t61 = (u32)(t60 + 0x3Fu);
u32 t62 = (u32)(t61 & 0x3FFFFFC0u);
u64 r14 = Fn_AllocTagged((u64)t62, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v58 = self->mUnk68;
if (v58 != r14) {
self->mUnk68 = r14;
if (!(v58 == 0)) {
u64 v59 = At<u64>(G_710182C348, 0x10);
u64 v60 = At<u64>(G_710182C348, 0);
u64 t63 = (u64)(v58 - v60);
u64 t64 = (u64)(t63 >> 17);
u64 t65 = (u64)(t64 & 0x7FFFFFFFFFF8ull);
u64 t66 = (u64)((u8*)v59) + t65;
u64 v61 = At<u64>((void*)t66, 0x0);
u64 v62 = At<u64>(G_710182C348, 0x20);
u64 t67 = (u64)((v61 == 0x0ull) ? v62 : v61);
if (!(t67 == 0)) {
u64 v63 = At<u64>((void*)t67, 0x0);
u64 v64 = At<u64>((void*)v63, 0x30);
((void (*)(u64, u64))v64)(t67, v58);
}
}
}
u32 v65 = self->mUnk98;
u32 t68 = (u32)(v65 + 0x7u);
u32 t69 = (u32)(t68 >> 3);
u32 t70 = (u32)(t69 + 0x3Fu);
u32 t71 = (u32)(t70 & 0x3FFFFFC0u);
u64 r16 = Fn_AllocTagged((u64)t71, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v66 = self->mUnk70;
if (v66 != r16) {
self->mUnk70 = r16;
if (!(v66 == 0)) {
u64 v67 = At<u64>(G_710182C348, 0x10);
u64 v68 = At<u64>(G_710182C348, 0);
u64 t72 = (u64)(v66 - v68);
u64 t73 = (u64)(t72 >> 17);
u64 t74 = (u64)(t73 & 0x7FFFFFFFFFF8ull);
u64 t75 = (u64)((u8*)v67) + t74;
u64 v69 = At<u64>((void*)t75, 0x0);
u64 v70 = At<u64>(G_710182C348, 0x20);
u64 t76 = (u64)((v69 == 0x0ull) ? v70 : v69);
if (!(t76 == 0)) {
u64 v71 = At<u64>((void*)t76, 0x0);
u64 v72 = At<u64>((void*)v71, 0x30);
((void (*)(u64, u64))v72)(t76, v66);
}
}
}
u32 v73 = self->mUnk98;
u64 t77 = (u64)((u64)v73 + ((u64)(u32)v73 << 1));
u64 v74 = (u64)(s32)self->mUnk1D0;
u32 m71;
if (t77 == v74) {
m71 = v73;
} else {
if (!(t77 <= v74)) {
u64 v75 = (u64)(s32)self->mUnk1D4;
u64 m64;
if (t77 <= v75) {
m64 = v74;
} else {
u64 t78 = (u64)((u64)v73 + ((u64)v73 << 1));
u64 t79 = (u64)(t78 << 2);
u64 r18 = Fn__ZnamPKcPv(t79, G_71013B3A56, 0x0);
u64 v76 = (u64)(s32)self->mUnk1D0;
u64 v77 = self->mUnk1D8;
u64 m56;
if ((u32)v76 != 0) {
u64 t80 = (u64)(v76 << 2);
u64 l0 = v77;
u64 l1 = t80;
u64 l2 = r18;
for (;;) {
u32 v78 = At<u32>((void*)l0, 0x0);
u64 t81 = (u64)(l1 - 0x4ull);
At<u32>((void*)l2, 0x0) = v78;
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t81;
u64 nl2 = (u64)((u64)l2 + 0x4);
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
break;
}
}
u64 v79 = self->mUnk1D8;
m56 = v79;
} else {
m56 = v77;
}
if (m56 != 0) {
u64 v80 = At<u64>(G_710182C348, 0x10);
u64 v81 = At<u64>(G_710182C348, 0);
u64 t82 = (u64)(m56 - v81);
u64 t83 = (u64)(t82 >> 17);
u64 t84 = (u64)(t83 & 0x7FFFFFFFFFF8ull);
u64 t85 = (u64)((u8*)v80) + t84;
u64 v82 = At<u64>((void*)t85, 0x0);
u64 v83 = At<u64>(G_710182C348, 0x20);
u64 t86 = (u64)((v82 == 0x0ull) ? v83 : v82);
if (!(t86 == 0)) {
u64 v84 = At<u64>((void*)t86, 0x0);
u64 v85 = At<u64>((void*)v84, 0x30);
((void (*)(u64, u64))v85)(t86, m56);
}
}
u64 v86 = (u64)(s32)self->mUnk1D0;
self->mUnk1D8 = r18;
self->mUnk1D4 = (u32)t77;
m64 = v86;
}
u64 t87 = (u64)(t77 - m64);
if (!((s64)t87 < (s64)0x1ull)) {
u64 v87 = self->mUnk1D8;
u64 t88 = (u64)(t87 << 2);
u64 t89 = (u64)&((f32*)(v87))[m64];
Fn_memset(t89, 0x0, t88);
}
}
u32 v88 = self->mUnk98;
self->mUnk1D0 = (u32)t77;
m71 = v88;
}
u32 t90 = (__atomic_store_n((u32*)((u8*)self + 0x1E0), 0x0, __ATOMIC_RELEASE), 0u);
u64 v89 = (u64)(s32)self->mUnk1A0;
u64 v90 = At<u64>(a9, 0x0);
u32 m92;
if ((u64)m71 == v89) {
m92 = m71;
} else {
if (!((u64)m71 <= v89)) {
u64 v91 = (u64)(s32)self->mUnk1A4;
u64 m83;
u64 m82;
if ((u64)m71 <= v91) {
u64 v92 = self->mUnk1A8;
m83 = v89;
m82 = v92;
} else {
u64 t91 = (u64)((u64)m71 << 2);
u64 r21 = Fn__ZnamPKcPv(t91, G_71013B3A56, 0x0);
u64 v93 = (u64)(s32)self->mUnk1A0;
u64 v94 = self->mUnk1A8;
u64 m74;
if ((u32)v93 != 0) {
u64 t92 = (u64)(v93 << 2);
u64 l3 = v94;
u64 l4 = t92;
u64 l5 = r21;
for (;;) {
u32 v95 = At<u32>((void*)l3, 0x0);
u64 t93 = (u64)(l4 - 0x4ull);
At<u32>((void*)l5, 0x0) = v95;
if (l4 != 0x4ull) {
u64 nl3 = (u64)((u64)l3 + 0x4);
u64 nl4 = t93;
u64 nl5 = (u64)((u64)l5 + 0x4);
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
u64 v96 = self->mUnk1A8;
m74 = v96;
} else {
m74 = v94;
}
if (m74 != 0) {
u64 v97 = At<u64>(G_710182C348, 0x10);
u64 v98 = At<u64>(G_710182C348, 0);
u64 t94 = (u64)(m74 - v98);
u64 t95 = (u64)(t94 >> 17);
u64 t96 = (u64)(t95 & 0x7FFFFFFFFFF8ull);
u64 t97 = (u64)((u8*)v97) + t96;
u64 v99 = At<u64>((void*)t97, 0x0);
u64 v100 = At<u64>(G_710182C348, 0x20);
u64 t98 = (u64)((v99 == 0x0ull) ? v100 : v99);
if (!(t98 == 0)) {
u64 v101 = At<u64>((void*)t98, 0x0);
u64 v102 = At<u64>((void*)v101, 0x30);
((void (*)(u64, u64))v102)(t98, m74);
}
}
u64 v103 = (u64)(s32)self->mUnk1A0;
self->mUnk1A8 = r21;
self->mUnk1A4 = m71;
m83 = v103;
m82 = r21;
}
u64 t99 = (u64)((u64)m71 - m83);
if (!((s64)t99 < (s64)0x1ull)) {
u64 t100 = (u64)&((f32*)(m82))[m83];
u64 l6 = t100;
u64 l7 = t99;
for (;;) {
u64 t101 = (u64)(l7 - 0x1ull);
At<u32>((void*)l6, 0x0) = 0xFFFF;
if (l7 != 0x1ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t101;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
}
self->mUnk1A0 = m71;
u32 v104 = self->mUnk98;
m92 = v104;
}
u32 m99;
if (m92 == 0) {
m99 = m92;
} else {
u32 m98;
u64 l8 = 0x0;
u64 l9 = 0x3;
for (;;) {
u64 v105 = self->mUnk1A8;
u64 t102 = (u64)((l8 >> 3) & 0x1FFFFFFF);
u32 t103 = (u32)((u32)l8 & 0x7u);
u64 t104 = (u64)((u8*)v90) + t102;
u32 v106 = (u32)At<u8>((void*)t104, 0x0);
u64 t105 = (u64)((u8*)v105) + l9;
u32 v107 = (u32)At<u8>((void*)t105, 0x0);
u32 t106 = (u32)(v106 >> (t103 & 31));
u32 t107 = (u32)(v107 & 0xFEu);
u32 t108 = (u32)((t107 & ~(u32)0x1) | ((t106 >> 0) & 0x1));
u64 t109 = (u64)((u8*)v105) + l9;
At<u8>((void*)t109, 0x0) = (u8)t108;
u32 v108 = self->mUnk98;
if ((u64)((u64)l8 + 0x1) < (u64)v108) {
u64 nl8 = (u64)((u64)l8 + 0x1);
u64 nl9 = (u64)((u64)l9 + 0x4);
l8 = nl8;
l9 = nl9;
continue;
} else {
m98 = v108;
break;
}
}
m99 = m98;
}
u64 v109 = (u64)(s32)self->mUnk1B0;
u32 m121;
if (v109 == (u64)(u32)m99) {
m121 = m99;
} else {
if (!(v109 >= (u64)m99)) {
u64 v110 = (u64)(s32)self->mUnk1B4;
u64 m112;
u64 m111;
if (v110 >= (u64)m99) {
u64 v111 = self->mUnk1B8;
m112 = v109;
m111 = v111;
} else {
u64 t110 = (u64)((u64)m99 << 2);
u64 r23 = Fn__ZnamPKcPv(t110, G_71013B3A56, 0x0);
u64 v112 = (u64)(s32)self->mUnk1B0;
u64 v113 = self->mUnk1B8;
u64 m103;
if ((u32)v112 != 0) {
u64 t111 = (u64)(v112 << 2);
u64 l10 = v113;
u64 l11 = t111;
u64 l12 = r23;
for (;;) {
u32 v114 = At<u32>((void*)l10, 0x0);
u64 t112 = (u64)(l11 - 0x4ull);
At<u32>((void*)l12, 0x0) = v114;
if (l11 != 0x4ull) {
u64 nl10 = (u64)((u64)l10 + 0x4);
u64 nl11 = t112;
u64 nl12 = (u64)((u64)l12 + 0x4);
l10 = nl10;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
u64 v115 = self->mUnk1B8;
m103 = v115;
} else {
m103 = v113;
}
if (m103 != 0) {
u64 v116 = At<u64>(G_710182C348, 0x10);
u64 v117 = At<u64>(G_710182C348, 0);
u64 t113 = (u64)(m103 - v117);
u64 t114 = (u64)(t113 >> 17);
u64 t115 = (u64)(t114 & 0x7FFFFFFFFFF8ull);
u64 t116 = (u64)((u8*)v116) + t115;
u64 v118 = At<u64>((void*)t116, 0x0);
u64 v119 = At<u64>(G_710182C348, 0x20);
u64 t117 = (u64)((v118 == 0x0ull) ? v119 : v118);
if (!(t117 == 0)) {
u64 v120 = At<u64>((void*)t117, 0x0);
u64 v121 = At<u64>((void*)v120, 0x30);
((void (*)(u64, u64))v121)(t117, m103);
}
}
u64 v122 = (u64)(s32)self->mUnk1B0;
self->mUnk1B8 = r23;
self->mUnk1B4 = m99;
m112 = v122;
m111 = r23;
}
u64 t118 = (u64)((u64)m99 - m112);
if (!((s64)t118 < (s64)0x1ull)) {
u64 t119 = (u64)&((f32*)(m111))[m112];
u64 l13 = t119;
u64 l14 = t118;
for (;;) {
u64 t120 = (u64)(l14 - 0x1ull);
At<u32>((void*)l13, 0x0) = 0xFFFF;
if (l14 != 0x1ull) {
u64 nl13 = (u64)((u64)l13 + 0x4);
u64 nl14 = t120;
l13 = nl13;
l14 = nl14;
continue;
} else {
break;
}
}
}
}
self->mUnk1B0 = m99;
u32 v123 = self->mUnk98;
m121 = v123;
}
u32 m129;
if (m121 == 0) {
m129 = m121;
} else {
u32 m128;
u64 l15 = 0x0;
u64 l16 = 0x3;
for (;;) {
u64 v124 = self->mUnk1B8;
u64 t121 = (u64)((l15 >> 3) & 0x1FFFFFFF);
u32 t122 = (u32)((u32)l15 & 0x7u);
u64 t123 = (u64)((u8*)v90) + t121;
u32 v125 = (u32)At<u8>((void*)t123, 0x0);
u64 t124 = (u64)((u8*)v124) + l16;
u32 v126 = (u32)At<u8>((void*)t124, 0x0);
u32 t125 = (u32)(v125 >> (t122 & 31));
u32 t126 = (u32)(v126 & 0xFEu);
u32 t127 = (u32)((t126 & ~(u32)0x1) | ((t125 >> 0) & 0x1));
u64 t128 = (u64)((u8*)v124) + l16;
At<u8>((void*)t128, 0x0) = (u8)t127;
u32 v127 = self->mUnk98;
if ((u64)((u64)l15 + 0x1) < (u64)v127) {
u64 nl15 = (u64)((u64)l15 + 0x1);
u64 nl16 = (u64)((u64)l16 + 0x4);
l15 = nl15;
l16 = nl16;
continue;
} else {
m128 = v127;
break;
}
}
m129 = m128;
}
u64 v128 = (u64)(s32)self->mUnk1C0;
u32 m151;
if (v128 == (u64)(u32)m129) {
m151 = m129;
} else {
if (!(v128 >= (u64)m129)) {
u64 v129 = (u64)(s32)self->mUnk1C4;
u64 m142;
u64 m141;
if (v129 >= (u64)m129) {
u64 v130 = self->mUnk1C8;
m142 = v128;
m141 = v130;
} else {
u64 t129 = (u64)((u64)m129 << 2);
u64 r25 = Fn__ZnamPKcPv(t129, G_71013B3A56, 0x0);
u64 v131 = (u64)(s32)self->mUnk1C0;
u64 v132 = self->mUnk1C8;
u64 m133;
if ((u32)v131 != 0) {
u64 t130 = (u64)(v131 << 2);
u64 l17 = v132;
u64 l18 = t130;
u64 l19 = r25;
for (;;) {
u32 v133 = At<u32>((void*)l17, 0x0);
u64 t131 = (u64)(l18 - 0x4ull);
At<u32>((void*)l19, 0x0) = v133;
if (l18 != 0x4ull) {
u64 nl17 = (u64)((u64)l17 + 0x4);
u64 nl18 = t131;
u64 nl19 = (u64)((u64)l19 + 0x4);
l17 = nl17;
l18 = nl18;
l19 = nl19;
continue;
} else {
break;
}
}
u64 v134 = self->mUnk1C8;
m133 = v134;
} else {
m133 = v132;
}
if (m133 != 0) {
u64 v135 = At<u64>(G_710182C348, 0x10);
u64 v136 = At<u64>(G_710182C348, 0);
u64 t132 = (u64)(m133 - v136);
u64 t133 = (u64)(t132 >> 17);
u64 t134 = (u64)(t133 & 0x7FFFFFFFFFF8ull);
u64 t135 = (u64)((u8*)v135) + t134;
u64 v137 = At<u64>((void*)t135, 0x0);
u64 v138 = At<u64>(G_710182C348, 0x20);
u64 t136 = (u64)((v137 == 0x0ull) ? v138 : v137);
if (!(t136 == 0)) {
u64 v139 = At<u64>((void*)t136, 0x0);
u64 v140 = At<u64>((void*)v139, 0x30);
((void (*)(u64, u64))v140)(t136, m133);
}
}
u64 v141 = (u64)(s32)self->mUnk1C0;
self->mUnk1C8 = r25;
self->mUnk1C4 = m129;
m142 = v141;
m141 = r25;
}
u64 t137 = (u64)((u64)m129 - m142);
if (!((s64)t137 < (s64)0x1ull)) {
u64 t138 = (u64)&((f32*)(m141))[m142];
u64 l20 = t138;
u64 l21 = t137;
for (;;) {
u64 t139 = (u64)(l21 - 0x1ull);
At<u32>((void*)l20, 0x0) = 0xFFFF;
if (l21 != 0x1ull) {
u64 nl20 = (u64)((u64)l20 + 0x4);
u64 nl21 = t139;
l20 = nl20;
l21 = nl21;
continue;
} else {
break;
}
}
}
}
self->mUnk1C0 = m129;
u32 v142 = self->mUnk98;
m151 = v142;
}
u32 m156;
if (m151 == 0) {
m156 = 0x0;
} else {
u32 m154;
u64 l22 = 0x0;
u64 l23 = 0x3;
for (;;) {
u64 v143 = self->mUnk1C8;
u64 t140 = (u64)((u8*)v143) + l23;
u32 v144 = (u32)At<u8>((void*)t140, 0x0);
u32 t141 = (u32)(v144 & 0xFEu);
u64 t142 = (u64)((u8*)v143) + l23;
At<u8>((void*)t142, 0x0) = (u8)t141;
u32 v145 = self->mUnk98;
if ((u64)((u64)l22 + 0x1) < (u64)v145) {
u64 nl22 = (u64)((u64)l22 + 0x1);
u64 nl23 = (u64)((u64)l23 + 0x4);
l22 = nl22;
l23 = nl23;
continue;
} else {
m154 = v145;
break;
}
}
m156 = m154;
}
u32 t143 = (u32)(m156 + 0x7u);
u32 t144 = (u32)(t143 >> 3);
u32 t145 = (u32)(t144 + 0x3Fu);
u32 t146 = (u32)(t145 & 0x3FFFFFC0u);
u64 r27 = Fn_AllocTagged((u64)t146, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v146 = self->mUnk180;
u64 m162;
if (v146 != r27) {
self->mUnk180 = r27;
u64 m160;
if (v146 == 0) {
m160 = r27;
} else {
u64 v147 = At<u64>(G_710182C348, 0x10);
u64 v148 = At<u64>(G_710182C348, 0);
u64 t147 = (u64)(v146 - v148);
u64 t148 = (u64)(t147 >> 17);
u64 t149 = (u64)(t148 & 0x7FFFFFFFFFF8ull);
u64 t150 = (u64)((u8*)v147) + t149;
u64 v149 = At<u64>((void*)t150, 0x0);
u64 v150 = At<u64>(G_710182C348, 0x20);
u64 t151 = (u64)((v149 == 0x0ull) ? v150 : v149);
u64 m158;
if (t151 == 0) {
m158 = r27;
} else {
u64 v151 = At<u64>((void*)t151, 0x0);
u64 v152 = At<u64>((void*)v151, 0x30);
((void (*)(u64, u64))v152)(t151, v146);
u64 v153 = self->mUnk180;
m158 = v153;
}
m160 = m158;
}
m162 = m160;
} else {
m162 = r27;
}
u32 v154 = self->mUnk98;
u32 t152 = (u32)(v154 + 0x7u);
u32 t153 = (u32)(t152 >> 3);
u32 t154 = (u32)(t153 + 0x1Fu);
u32 t155 = (u32)(t154 & 0x3FFFFFE0u);
Fn_memset(m162, 0x0, (u64)t155);
if ((u32)(u32)(u64)a17 == 0x1u) {
u32 v155 = self->mUnk98;
u32 t156 = (u32)(v155 + 0x7u);
u32 t157 = (u32)(t156 >> 3);
u32 t158 = (u32)(t157 + 0x3Fu);
u32 t159 = (u32)(t158 & 0x3FFFFFC0u);
u64 r30 = Fn_AllocTagged((u64)t159, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v156 = self->mUnk188;
u64 m168;
if (v156 != r30) {
self->mUnk188 = r30;
u64 m166;
if (v156 == 0) {
m166 = r30;
} else {
u64 v157 = At<u64>(G_710182C348, 0x10);
u64 v158 = At<u64>(G_710182C348, 0);
u64 t160 = (u64)(v156 - v158);
u64 t161 = (u64)(t160 >> 17);
u64 t162 = (u64)(t161 & 0x7FFFFFFFFFF8ull);
u64 t163 = (u64)((u8*)v157) + t162;
u64 v159 = At<u64>((void*)t163, 0x0);
u64 v160 = At<u64>(G_710182C348, 0x20);
u64 t164 = (u64)((v159 == 0x0ull) ? v160 : v159);
u64 m164;
if (t164 == 0) {
m164 = r30;
} else {
u64 v161 = At<u64>((void*)t164, 0x0);
u64 v162 = At<u64>((void*)v161, 0x30);
((void (*)(u64, u64))v162)(t164, v156);
u64 v163 = self->mUnk188;
m164 = v163;
}
m166 = m164;
}
m168 = m166;
} else {
m168 = r30;
}
u32 v164 = self->mUnk98;
u32 t165 = (u32)(v164 + 0x7u);
u32 t166 = (u32)(t165 >> 3);
u32 t167 = (u32)(t166 + 0x1Fu);
u32 t168 = (u32)(t167 & 0x3FFFFFE0u);
Fn_FillBytes(m168, 0xFF, (u64)t168);
}
u32 v165 = self->mUnk98;
u32 t169 = (u32)(v165 + 0x7u);
u32 t170 = (u32)(t169 >> 3);
u32 t171 = (u32)(t170 + 0x3Fu);
u32 t172 = (u32)(t171 & 0x3FFFFFC0u);
u64 r33 = Fn_AllocTagged((u64)t172, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v166 = self->mUnk168;
u64 m180;
if (v166 != r33) {
self->mUnk168 = r33;
u64 m178;
if (v166 == 0) {
m178 = r33;
} else {
u64 v167 = At<u64>(G_710182C348, 0x10);
u64 v168 = At<u64>(G_710182C348, 0);
u64 t173 = (u64)(v166 - v168);
u64 t174 = (u64)(t173 >> 17);
u64 t175 = (u64)(t174 & 0x7FFFFFFFFFF8ull);
u64 t176 = (u64)((u8*)v167) + t175;
u64 v169 = At<u64>((void*)t176, 0x0);
u64 v170 = At<u64>(G_710182C348, 0x20);
u64 t177 = (u64)((v169 == 0x0ull) ? v170 : v169);
u64 m176;
if (t177 == 0) {
m176 = r33;
} else {
u64 v171 = At<u64>((void*)t177, 0x0);
u64 v172 = At<u64>((void*)v171, 0x30);
((void (*)(u64, u64))v172)(t177, v166);
u64 v173 = self->mUnk168;
m176 = v173;
}
m178 = m176;
}
m180 = m178;
} else {
m180 = r33;
}
u32 v174 = self->mUnk98;
u32 t178 = (u32)(v174 + 0x7u);
u32 t179 = (u32)(t178 >> 3);
u32 t180 = (u32)(t179 + 0x1Fu);
u32 t181 = (u32)(t180 & 0x3FFFFFE0u);
Fn_memset(m180, 0x0, (u64)t181);
u32 v175 = self->mUnk98;
u32 t182 = (u32)(v175 + 0x7u);
u32 t183 = (u32)(t182 >> 3);
u32 t184 = (u32)(t183 + 0x3Fu);
u32 t185 = (u32)(t184 & 0x3FFFFFC0u);
u64 r36 = Fn_AllocTagged((u64)t185, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v176 = self->mUnk170;
u64 m186;
if (v176 != r36) {
self->mUnk170 = r36;
u64 m184;
if (v176 == 0) {
m184 = r36;
} else {
u64 v177 = At<u64>(G_710182C348, 0x10);
u64 v178 = At<u64>(G_710182C348, 0);
u64 t186 = (u64)(v176 - v178);
u64 t187 = (u64)(t186 >> 17);
u64 t188 = (u64)(t187 & 0x7FFFFFFFFFF8ull);
u64 t189 = (u64)((u8*)v177) + t188;
u64 v179 = At<u64>((void*)t189, 0x0);
u64 v180 = At<u64>(G_710182C348, 0x20);
u64 t190 = (u64)((v179 == 0x0ull) ? v180 : v179);
u64 m182;
if (t190 == 0) {
m182 = r36;
} else {
u64 v181 = At<u64>((void*)t190, 0x0);
u64 v182 = At<u64>((void*)v181, 0x30);
((void (*)(u64, u64))v182)(t190, v176);
u64 v183 = self->mUnk170;
m182 = v183;
}
m184 = m182;
}
m186 = m184;
} else {
m186 = r36;
}
u32 v184 = self->mUnk98;
u32 t191 = (u32)(v184 + 0x7u);
u32 t192 = (u32)(t191 >> 3);
u32 t193 = (u32)(t192 + 0x1Fu);
u32 t194 = (u32)(t193 & 0x3FFFFFE0u);
Fn_memset(m186, 0x0, (u64)t194);
u32 v185 = self->mUnk98;
u32 t195 = (u32)(v185 + 0x7u);
u32 t196 = (u32)(t195 >> 3);
u32 t197 = (u32)(t196 + 0x3Fu);
u32 t198 = (u32)(t197 & 0x3FFFFFC0u);
u64 r39 = Fn_AllocTagged((u64)t198, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v186 = self->mUnk178;
u64 m192;
if (v186 != r39) {
self->mUnk178 = r39;
u64 m190;
if (v186 == 0) {
m190 = r39;
} else {
u64 v187 = At<u64>(G_710182C348, 0x10);
u64 v188 = At<u64>(G_710182C348, 0);
u64 t199 = (u64)(v186 - v188);
u64 t200 = (u64)(t199 >> 17);
u64 t201 = (u64)(t200 & 0x7FFFFFFFFFF8ull);
u64 t202 = (u64)((u8*)v187) + t201;
u64 v189 = At<u64>((void*)t202, 0x0);
u64 v190 = At<u64>(G_710182C348, 0x20);
u64 t203 = (u64)((v189 == 0x0ull) ? v190 : v189);
u64 m188;
if (t203 == 0) {
m188 = r39;
} else {
u64 v191 = At<u64>((void*)t203, 0x0);
u64 v192 = At<u64>((void*)v191, 0x30);
((void (*)(u64, u64))v192)(t203, v186);
u64 v193 = self->mUnk178;
m188 = v193;
}
m190 = m188;
}
m192 = m190;
} else {
m192 = r39;
}
u32 v194 = self->mUnk98;
u32 t204 = (u32)(v194 + 0x7u);
u32 t205 = (u32)(t204 >> 3);
u32 t206 = (u32)(t205 + 0x1Fu);
u32 t207 = (u32)(t206 & 0x3FFFFFE0u);
Fn_memset(m192, 0x0, (u64)t207);
u32 v195 = self->mUnk98;
u64 t208 = (u64)((u64)v195 + 0x3Full);
u64 t209 = (u64)(t208 & 0x1FFFFFFC0ull);
u64 r42 = Fn_AllocTagged(t209, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v196 = self->mUnk1F0;
if (v196 != r42) {
self->mUnk1F0 = r42;
if (!(v196 == 0)) {
u64 v197 = At<u64>(G_710182C348, 0x10);
u64 v198 = At<u64>(G_710182C348, 0);
u64 t210 = (u64)(v196 - v198);
u64 t211 = (u64)(t210 >> 17);
u64 t212 = (u64)(t211 & 0x7FFFFFFFFFF8ull);
u64 t213 = (u64)((u8*)v197) + t212;
u64 v199 = At<u64>((void*)t213, 0x0);
u64 v200 = At<u64>(G_710182C348, 0x20);
u64 t214 = (u64)((v199 == 0x0ull) ? v200 : v199);
if (!(t214 == 0)) {
u64 v201 = At<u64>((void*)t214, 0x0);
u64 v202 = At<u64>((void*)v201, 0x30);
((void (*)(u64, u64))v202)(t214, v196);
}
}
}
u32 v203 = self->mUnk98;
u64 t215 = (u64)((u64)v203 + 0x3Full);
u64 t216 = (u64)(t215 & 0x1FFFFFFC0ull);
u64 r44 = Fn_AllocTagged(t216, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v204 = self->mUnk1F8;
if (v204 != r44) {
self->mUnk1F8 = r44;
if (!(v204 == 0)) {
u64 v205 = At<u64>(G_710182C348, 0x10);
u64 v206 = At<u64>(G_710182C348, 0);
u64 t217 = (u64)(v204 - v206);
u64 t218 = (u64)(t217 >> 17);
u64 t219 = (u64)(t218 & 0x7FFFFFFFFFF8ull);
u64 t220 = (u64)((u8*)v205) + t219;
u64 v207 = At<u64>((void*)t220, 0x0);
u64 v208 = At<u64>(G_710182C348, 0x20);
u64 t221 = (u64)((v207 == 0x0ull) ? v208 : v207);
if (!(t221 == 0)) {
u64 v209 = At<u64>((void*)t221, 0x0);
u64 v210 = At<u64>((void*)v209, 0x30);
((void (*)(u64, u64))v210)(t221, v204);
}
}
}
u32 v211 = self->mUnk98;
u64 t222 = (u64)((u64)v211 + 0x3Full);
u64 t223 = (u64)(t222 & 0x1FFFFFFC0ull);
u64 r46 = Fn_AllocTagged(t223, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v212 = self->mUnk200;
if (v212 != r46) {
self->mUnk200 = r46;
if (!(v212 == 0)) {
u64 v213 = At<u64>(G_710182C348, 0x10);
u64 v214 = At<u64>(G_710182C348, 0);
u64 t224 = (u64)(v212 - v214);
u64 t225 = (u64)(t224 >> 17);
u64 t226 = (u64)(t225 & 0x7FFFFFFFFFF8ull);
u64 t227 = (u64)((u8*)v213) + t226;
u64 v215 = At<u64>((void*)t227, 0x0);
u64 v216 = At<u64>(G_710182C348, 0x20);
u64 t228 = (u64)((v215 == 0x0ull) ? v216 : v215);
if (!(t228 == 0)) {
u64 v217 = At<u64>((void*)t228, 0x0);
u64 v218 = At<u64>((void*)v217, 0x30);
((void (*)(u64, u64))v218)(t228, v212);
}
}
}
u32 v219 = self->mUnk98;
u32 t229 = (u32)(v219 + 0x7u);
u32 t230 = (u32)(t229 >> 3);
u32 t231 = (u32)(t230 + 0x3Fu);
u32 t232 = (u32)(t231 & 0x3FFFFFC0u);
u64 r48 = Fn_AllocTagged((u64)t232, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v220 = self->mUnk140;
u64 m216;
if (v220 != r48) {
self->mUnk140 = r48;
u64 m214;
if (v220 == 0) {
m214 = r48;
} else {
u64 v221 = At<u64>(G_710182C348, 0x10);
u64 v222 = At<u64>(G_710182C348, 0);
u64 t233 = (u64)(v220 - v222);
u64 t234 = (u64)(t233 >> 17);
u64 t235 = (u64)(t234 & 0x7FFFFFFFFFF8ull);
u64 t236 = (u64)((u8*)v221) + t235;
u64 v223 = At<u64>((void*)t236, 0x0);
u64 v224 = At<u64>(G_710182C348, 0x20);
u64 t237 = (u64)((v223 == 0x0ull) ? v224 : v223);
u64 m212;
if (t237 == 0) {
m212 = r48;
} else {
u64 v225 = At<u64>((void*)t237, 0x0);
u64 v226 = At<u64>((void*)v225, 0x30);
((void (*)(u64, u64))v226)(t237, v220);
u64 v227 = self->mUnk140;
m212 = v227;
}
m214 = m212;
}
m216 = m214;
} else {
m216 = r48;
}
u32 v228 = self->mUnk98;
u32 t238 = (u32)(v228 + 0x7u);
u32 t239 = (u32)(t238 >> 3);
u32 t240 = (u32)(t239 + 0x1Fu);
u32 t241 = (u32)(t240 & 0x3FFFFFE0u);
Fn_memset(m216, 0x0, (u64)t241);
u64 v229 = At<u64>(a1, 0x8);
self->mUnk78 = (u32)v229;
u64 t242 = (u64)((v229 & 0xFFFFFFFF) << 3);
u64 r51 = Fn_AllocTagged(t242, 0x0, 0x1, 0x8, G_71013B3A56, G_71013A9ED3);
u64 v230 = self->mUnk80;
if (!(v230 == r51)) {
self->mUnk80 = r51;
if (!(v230 == 0)) {
u64 v231 = At<u64>(G_710182C348, 0x10);
u64 v232 = At<u64>(G_710182C348, 0);
u64 t243 = (u64)(v230 - v232);
u64 t244 = (u64)(t243 >> 17);
u64 t245 = (u64)(t244 & 0x7FFFFFFFFFF8ull);
u64 t246 = (u64)((u8*)v231) + t245;
u64 v233 = At<u64>((void*)t246, 0x0);
u64 v234 = At<u64>(G_710182C348, 0x20);
u64 t247 = (u64)((v233 == 0x0ull) ? v234 : v233);
if (!(t247 == 0)) {
u64 v235 = At<u64>((void*)t247, 0x0);
u64 v236 = At<u64>((void*)v235, 0x30);
((void (*)(u64, u64))v236)(t247, v230);
}
}
}
u32 v237 = self->mUnk78;
u64 t248 = (u64)((u64)v237 << 3);
u64 t249 = (u64)(t248 + 0x3Full);
u64 t250 = (u64)(t249 & 0xFFFFFFFC0ull);
u64 r53 = Fn_AllocTagged(t250, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v238 = self->mUnk1E8;
u64 m228;
if (v238 == r53) {
m228 = r53;
} else {
self->mUnk1E8 = r53;
u64 m226;
if (v238 == 0) {
m226 = r53;
} else {
u64 v239 = At<u64>(G_710182C348, 0x10);
u64 v240 = At<u64>(G_710182C348, 0);
u64 t251 = (u64)(v238 - v240);
u64 t252 = (u64)(t251 >> 17);
u64 t253 = (u64)(t252 & 0x7FFFFFFFFFF8ull);
u64 t254 = (u64)((u8*)v239) + t253;
u64 v241 = At<u64>((void*)t254, 0x0);
u64 v242 = At<u64>(G_710182C348, 0x20);
u64 t255 = (u64)((v241 == 0x0ull) ? v242 : v241);
u64 m224;
if (t255 == 0) {
m224 = t255;
} else {
u64 v243 = At<u64>((void*)t255, 0x0);
u64 v244 = At<u64>((void*)v243, 0x30);
u64 r54 = ((u64 (*)(u64, u64))v244)(t255, v238);
m224 = r54;
}
m226 = m224;
}
m228 = m226;
}
u64 v245 = At<u64>(a2, 0x0);
u64 v246 = At<u64>(a2, 0x8);
self->mUnk88 = v245;
self->mUnk90 = v246;
u64 v247 = At<u64>(loc8, 0x28);
u64 v248 = At<u64>((void*)v247, 0x0);
u64 v249 = At<u64>((void*)v247, 0x8);
self->mUnkA8 = v248;
self->mUnkB0 = v249;
u64 v250 = At<u64>(loc8, 0x30);
u64 v251 = At<u64>((void*)v250, 0x0);
u64 v252 = At<u64>((void*)v250, 0x8);
self->mUnkB8 = v251;
self->mUnkC0 = v252;
u64 v253 = At<u64>(loc8, 0x38);
u64 v254 = At<u64>((void*)v253, 0x0);
u64 v255 = At<u64>((void*)v253, 0x8);
self->mUnkC8 = v254;
self->mUnkD0 = v255;
u64 v256 = At<u64>(a10, 0x0);
u64 v257 = At<u64>(a10, 0x8);
self->mUnkD8 = v256;
self->mUnkE0 = v257;
u64 v258 = At<u64>(a8, 0x0);
u64 v259 = At<u64>(a8, 0x8);
self->mUnk108 = v258;
self->mUnk110 = v259;
u64 v260 = At<u64>(loc8, 0x48);
u64 v261 = At<u64>((void*)v260, 0x0);
u64 v262 = At<u64>((void*)v260, 0x8);
self->mUnkE8 = v261;
self->mUnkF0 = v262;
u64 v263 = At<u64>(loc8, 0x58);
u64 v264 = At<u64>((void*)v263, 0x0);
u64 v265 = At<u64>((void*)v263, 0x8);
self->mUnkF8 = v264;
self->mUnk100 = v265;
u64 v266 = At<u64>(a11, 0x0);
u64 v267 = At<u64>(a11, 0x8);
self->mUnk118 = v266;
self->mUnk120 = v267;
u64 v268 = At<u64>(a12, 0x0);
u64 v269 = At<u64>(a12, 0x8);
self->mUnk128 = v268;
self->mUnk130 = v269;
u64 v270 = At<u64>(a14, 0x0);
u64 v271 = At<u64>(a14, 0x8);
self->mUnk208 = (u32)(u32)(u64)a15;
self->mUnk210 = a16;
self->mUnk410 = v270;
u32 v272 = self->mUnk78;
self->mUnk418 = v271;
u32 m243;
if (v272 == 0) {
m243 = 0x0;
} else {
u32 m236;
u64 l24 = m228;
u64 l25 = 0x0;
u64 l26 = 0x0;
u64 l27 = 0x0;
for (;;) {
u64 v273 = At<u64>(a1, 0x0);
u64 t256 = (u64)(v273 + l25);
Fn_AssetRef_C1ERKS_((loc78 + 0x38), t256);
u64 r56 = Fn_AssetRef_Get((loc78 + 0x38));
u64 v274 = At<u64>((void*)r56, 0x8);
At<u64>(loc78, 0x48) = v274;
u64 v275 = self->mUnk80;
u64 t257 = (u64)&((u64*)(v275))[l26];
At<u64>((void*)t257, 0x0) = v274;
u64 v276 = self->mUnk1E8;
u64 t258 = (u64)&((u64*)(v276))[l26];
At<u64>((void*)t258, 0x0) = 0xFFFFFFFF;
u32 v277 = At<u32>((void*)v274, 0x0);
u32 t259 = (u32)((v277 > (u32)l27) ? v277 : (u32)l27);
u64 r57 = Fn_7100019F00((loc78 + 0x38));
u32 v278 = self->mUnk78;
if ((u64)((u64)l26 + 0x1) < (u64)v278) {
u64 nl24 = r57;
u64 nl25 = (u64)((u64)l25 + 0x10);
u64 nl26 = (u64)((u64)l26 + 0x1);
u64 nl27 = (u64)t259;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
} else {
m236 = t259;
break;
}
}
m243 = m236;
}
u32 v279 = self->mUnk98;
u32 t260 = (u32)(v279 + 0x7u);
u64 v280 = self->mUnk68;
u32 t261 = (u32)(t260 >> 3);
u32 t262 = (u32)(t261 + 0x1Fu);
u32 t263 = (u32)(t262 & 0x3FFFFFE0u);
Fn_memset(v280, 0x0, (u64)t263);
u32 v281 = self->mUnk98;
u32 t264 = (u32)(v281 + 0x7u);
u64 v282 = self->mUnk70;
u32 t265 = (u32)(t264 >> 3);
u32 t266 = (u32)(t265 + 0x1Fu);
u32 t267 = (u32)(t266 & 0x3FFFFFE0u);
Fn_memset(v282, 0x0, (u64)t267);
u64 v283 = (u64)(s32)self->mUnk48;
if (!((u32)v283 == 0)) {
u64 v284 = self->mUnk50;
u64 t268 = (u64)(v283 << 7);
u64 t269 = (u64)(t268 - (v283 << 3));
u64 l28 = t269;
u64 l29 = v284;
for (;;) {
Fn_71002A6D10(l29);
u64 t270 = (u64)(l28 - 0x78ull);
if (l28 != 0x78ull) {
u64 nl28 = t270;
u64 nl29 = (u64)((u64)l29 + 0x78);
l28 = nl28;
l29 = nl29;
continue;
} else {
break;
}
}
}
u32 v285 = self->mUnk98;
self->mUnk48 = 0x0;
u64 v286 = (u64)(s32)self->mUnk4C;
if (!(v286 >= (u64)v285)) {
u64 t271 = (u64)((u64)v285 << 7);
u64 t272 = (u64)(t271 - ((u64)v285 << 3));
u64 r61 = Fn__ZnamPKcPv(t272, G_71013B3A56, 0x0);
u64 v287 = self->mUnk50;
u64 v288 = (u64)(s32)self->mUnk48;
u64 m284;
if ((u32)v288 != 0) {
u64 t273 = (u64)(v288 << 7);
u64 t274 = (u64)(t273 - (v288 << 3));
u64 m264;
u64 l30 = v287;
u64 l31 = r61;
u64 l32 = t274;
for (;;) {
u64 r62 = Fn_Init3F3AA4(l31, l30);
u64 t275 = (u64)(l32 - 0x78ull);
if (l32 != 0x78ull) {
u64 nl30 = (u64)((u64)l30 + 0x78);
u64 nl31 = (u64)((u64)l31 + 0x78);
u64 nl32 = t275;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m264 = r62;
break;
}
}
u64 v289 = self->mUnk50;
u64 v290 = (u64)(s32)self->mUnk48;
u64 m280;
if ((u32)v290 == 0) {
m280 = v289;
} else {
u64 t276 = (u64)(v290 << 7);
u64 t277 = (u64)(t276 - (v290 << 3));
u64 l33 = m264;
u64 l34 = v289;
u64 l35 = t277;
for (;;) {
u64 r63 = Fn_71002A6D10(l34);
u64 t278 = (u64)(l35 - 0x78ull);
if (l35 != 0x78ull) {
u64 nl33 = r63;
u64 nl34 = (u64)((u64)l34 + 0x78);
u64 nl35 = t278;
l33 = nl33;
l34 = nl34;
l35 = nl35;
continue;
} else {
break;
}
}
u64 v291 = self->mUnk50;
m280 = v291;
}
m284 = m280;
} else {
m284 = v287;
}
if (m284 != 0) {
u64 v292 = At<u64>(G_710182C348, 0x10);
u64 v293 = At<u64>(G_710182C348, 0);
u64 t279 = (u64)(m284 - v293);
u64 t280 = (u64)(t279 >> 17);
u64 t281 = (u64)(t280 & 0x7FFFFFFFFFF8ull);
u64 t282 = (u64)((u8*)v292) + t281;
u64 v294 = At<u64>((void*)t282, 0x0);
u64 v295 = At<u64>(G_710182C348, 0x20);
u64 t283 = (u64)((v294 == 0x0ull) ? v295 : v294);
if (!(t283 == 0)) {
u64 v296 = At<u64>((void*)t283, 0x0);
u64 v297 = At<u64>((void*)v296, 0x30);
((void (*)(u64, u64))v297)(t283, m284);
}
}
self->mUnk50 = r61;
self->mUnk4C = v285;
}
self->mUnk258 = 0x0;
u64 v298 = At<u64>(G_71013C2E70, 0);
u64 v299 = At<u64>(G_71013C2E70, 0x8);
u64 v300 = At<u64>(G_71013C2E70, 0x10);
At<u32>(loc78, 0x38) = 0x0;
At<u8>(loc78, 0x3C) = 0x0;
At<u32>(loc78, 0x40) = 0x0;
At<u64>(loc78, 0x208) = 0x0;
At<u64>(loc78, 0x210) = 0x0;
At<u64>(self, 0x250) = v300;
At<u64>(self, 0x240) = v298;
At<u64>(self, 0x248) = v299;
At<void*>(loc8, 0x10) = (loc78 + 0x48);
At<void*>(loc78, 0x218) = (loc78 + 0x48);
Fn_AllocFlagsScope_C1Et((loc78 + 0x20), 0x100);
Fn_Init275F28((loc78 + 0x38), (u64)m243);
u32 v301 = (u32)At<u8>(loc78, 0x3C);
if (v301 != 0) {
u64 v302 = (u64)(s32)At<u32>(loc78, 0x20C);
u64 m308;
if (v302 < (u64)m243) {
u64 t284 = (u64)((u64)m243 << 6);
u64 t285 = (u64)(t284 - ((u64)m243 << 3));
u64 r67 = Fn_AllocTagged(t285, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v303 = At<u64>(loc78, 0x210);
u64 v304 = (u64)(s32)At<u32>(loc78, 0x208);
u64 m300;
if ((u32)v304 != 0) {
u64 t286 = (u64)(v303 + (u64)(s64)(s32)(u32)v304 * (u64)(s64)(s32)0x38u);
u64 l36 = v303;
u64 l37 = r67;
for (;;) {
u64 v305 = (u64)(s32)At<u32>((void*)l36, 0x0);
At<u32>((void*)l37, 0x0) = (u32)v305;
if (!((s32)(u32)v305 < (s32)0x1u)) {
u64 t287 = (u64)(-v305);
u64 l38 = 0x1;
for (;;) {
u64 t288 = (u64)&((u64*)(l36))[l38];
u64 v306 = At<u64>((void*)t288, 0x0);
u64 t289 = (u64)&((u64*)(l37))[l38];
At<u64>((void*)t289, 0x0) = v306;
u64 t290 = (u64)(t287 + (u64)((u64)l38 + 0x1));
if (t290 != 0x1ull) {
l38 = (u64)((u64)l38 + 0x1);
continue;
} else {
break;
}
}
}
At<u32>((void*)l36, 0x0) = 0x0;
if ((u64)((u64)l36 + 0x38) != t286) {
u64 nl36 = (u64)((u64)l36 + 0x38);
u64 nl37 = (u64)((u64)l37 + 0x38);
l36 = nl36;
l37 = nl37;
continue;
} else {
break;
}
}
u64 v307 = At<u64>(loc78, 0x210);
m300 = v307;
} else {
m300 = v303;
}
Fn_Free(m300);
At<u64>(loc78, 0x210) = r67;
At<u32>(loc78, 0x20C) = m243;
m308 = r67;
} else {
u64 v308 = At<u64>(loc78, 0x210);
m308 = v308;
}
At<u64>(loc78, 0x218) = m308;
}
u64 r69 = Fn_AllocFlagsScope_D1Ev((loc78 + 0x20));
u32 v309 = self->mUnk98;
u64 m603;
if (v309 == 0) {
self->mUnk58 = 0x0;
m603 = r69;
} else {
At<void*>(loc8, 0x8) = (u8*)self + 0x48;
At<void*>(loc8, 0x0) = (loc78 + 0x208);
At<u32>(loc78, 0x230) = 0x0;
At<void*>(loc8, 0x28) = (u8*)self + 0x8;
At<u64>(loc8, 0x30) = a18;
At<void*>(loc8, 0x20) = (G_7101783790 + 0x10);
At<void*>(loc8, 0x18) = (G_7101785998 + 0x10);
u32 m524;
u64 m513;
u64 l39 = (u64)((u64)self + 0x48);
u64 l40 = 0x0;
u64 l41 = (u64)(u64)a14;
u64 l42 = 0x78;
for (;;) {
u64 v310 = self->mUnkE8;
u64 t291 = (u64)&((u16*)(l40))[l40];
u64 v311 = self->mUnk80;
u64 t292 = (u64)((l40 >> 3) & 0x1FFFFFFF);
u64 v312 = self->mUnkA0;
u64 t293 = (u64)&((u16*)(v310))[l40];
u32 v313 = (u32)At<u16>((void*)t293, 0x0);
u64 t294 = (u64)&((Stride<16>*)(v312))[t291];
u64 t295 = (u64)&((u64*)(v311))[(u64)v313];
u64 v314 = At<u64>((void*)t295, 0x0);
u64 v315 = self->mUnk1E8;
u64 t296 = (u64)((u64)v313 << 3);
u64 t297 = (u64)((u8*)v315) + t296;
u32 v316 = At<u32>((void*)t297, 0x0);
u32 t298 = (u32)((v316 < (u32)l40) ? v316 : (u32)l40);
u64 t299 = (u64)((u8*)v315) + t296;
At<u32>((void*)t299, 0x0) = t298;
u64 v317 = self->mUnk1E8;
u64 t300 = (u64)&((u64*)(v317))[(u64)v313];
u32 v318 = At<u32>((void*)t300, 0x4);
u32 t301 = (u32)(((u32)(u64)((u64)l40 + 0x1) > v318) ? (u32)(u64)((u64)l40 + 0x1) : v318);
At<u32>((void*)t300, 0x4) = t301;
u64 v319 = At<u64>(loc8, 0x30);
u64 v320 = At<u64>((void*)t294, 0x20);
u64 v321 = At<u64>((void*)t294, 0x28);
u64 v322 = At<u64>((void*)t294, 0x0);
u64 v323 = At<u64>((void*)t294, 0x8);
u64 v324 = At<u64>((void*)t294, 0x10);
u64 v325 = At<u64>((void*)t294, 0x18);
u64 v326 = At<u64>((void*)v319, 0x0);
u64 v327 = At<u64>((void*)v319, 0x8);
u64 v328 = At<u64>((void*)v319, 0x10);
u64 v329 = At<u64>((void*)v319, 0x18);
v4f t302 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v322), vcreate_u64(v323))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v326), vcreate_u64(v327))), 0);
v4f t303 = vfmaq_laneq_f32(t302, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v324), vcreate_u64(v325))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v326), vcreate_u64(v327))), 1);
v4f t304 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v326), vcreate_u64(v327))), 3);
v4f t305 = vsetq_lane_f32(vgetq_lane_f32(t304, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t306 = vfmaq_laneq_f32(t303, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v320), vcreate_u64(v321))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v326), vcreate_u64(v327))), 2);
v4f t307 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v322), vcreate_u64(v323))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329))), 0);
v4f t308 = vfmaq_laneq_f32(t307, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v324), vcreate_u64(v325))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329))), 1);
v4f t309 = vfmaq_laneq_f32(t308, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v320), vcreate_u64(v321))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329))), 2);
v4f t310 = vaddq_f32(t305, t306);
v4f t311 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v328), vcreate_u64(v329))), 3);
v4f t312 = vsetq_lane_f32(vgetq_lane_f32(t311, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
v4f t313 = vaddq_f32(t312, t309);
u64 v330 = At<u64>((void*)v319, 0x20);
u64 v331 = At<u64>((void*)v319, 0x28);
u64 v332 = self->mUnk138;
u64 t314 = (u64)&((Stride<16>*)(v332))[t291];
v4f t315 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v322), vcreate_u64(v323))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v330), vcreate_u64(v331))), 0);
v4f t316 = vfmaq_laneq_f32(t315, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v324), vcreate_u64(v325))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v330), vcreate_u64(v331))), 1);
v4f t317 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v330), vcreate_u64(v331))), 3);
v4f t318 = vfmaq_laneq_f32(t316, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v320), vcreate_u64(v321))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v330), vcreate_u64(v331))), 2);
v4f t319 = vsetq_lane_f32(vgetq_lane_f32(t317, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
At<u64>((void*)t314, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t310), 0);
At<u64>((void*)t314, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t310), 1);
At<u64>((void*)t314, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t313), 0);
At<u64>((void*)t314, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t313), 1);
At<u64>(loc8, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t313), 0);
At<u64>(loc8, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t313), 1);
v4f t320 = vaddq_f32(t319, t318);
At<u64>((void*)t314, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t320), 0);
At<u64>((void*)t314, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t320), 1);
At<u64>(loc8, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t320), 0);
At<u64>(loc8, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t320), 1);
At<u64>(loc8, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t310), 0);
At<u64>(loc8, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t310), 1);
f32 v333 = At<f32>((void*)t294, 0x20);
f32 v334 = At<f32>((void*)t294, 0x24);
f32 v335 = At<f32>((void*)t294, 0x28);
f32 v336 = At<f32>((void*)t294, 0x10);
f32 v337 = At<f32>((void*)t294, 0x14);
f32 v338 = At<f32>((void*)t294, 0x18);
u64 v339 = self->mUnk140;
f32 v340 = At<f32>((void*)t294, 0x0);
f32 v341 = At<f32>((void*)t294, 0x4);
f32 t321 = -(v338 * v334);
f32 t322 = __builtin_elementwise_fma(v337, v335, t321);
f32 t323 = -(v336 * v335);
f32 t324 = __builtin_elementwise_fma(v338, v333, t323);
f32 t325 = -(v337 * v333);
f32 t326 = __builtin_elementwise_fma(v336, v334, t325);
f32 v342 = At<f32>((void*)t294, 0x8);
u32 t327 = (u32)((u32)l40 & 0x7u);
u32 t328 = (u32)(0x1u << (t327 & 31));
f32 t329 = v341 * t324;
f32 t330 = __builtin_elementwise_fma(v340, t322, t329);
u64 t331 = (u64)((u8*)v339) + t292;
u32 v343 = (u32)At<u8>((void*)t331, 0x0);
u32 t332 = (u32)(v343 & ~ t328);
u32 t333 = (u32)(v343 | t328);
f32 t334 = __builtin_elementwise_fma(v342, t326, t330);
u32 t335 = (u32)((t334 < 0.0f) ? t333 : t332);
u64 t336 = (u64)((u8*)v339) + t292;
At<u8>((void*)t336, 0x0) = (u8)t335;
u32 v344 = At<u32>((void*)v314, 0x80);
f64 v345 = At<f64>((void*)v314, 0x78);
u64 t337 = (u64)((u64)v344 | 0x3F80000000000000ull);
f64 t338 = __builtin_bit_cast(f64, t337);
u32 v346 = At<u32>((void*)v314, 0x8C);
u64 t339 = (u64)((u64)v346 | 0x3F80000000000000ull);
f64 t340 = __builtin_bit_cast(f64, t339);
v4f t341 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t338, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v345, vdupq_n_f64(0), 0))), 1));
f64 v347 = At<f64>((void*)v314, 0x84);
u64 v348 = self->mUnk148;
u64 t342 = (u64)&((u64*)(v348))[t291];
v4f t343 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t340, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v347, vdupq_n_f64(0), 0))), 1));
v4f t344 = vmulq_f32(t310, t341);
v4f t345 = vmulq_f32(t310, t343);
v4f t346 = vmulq_f32(t313, t343);
v4f t347 = vmulq_f32(t320, t343);
v4f t348 = vminq_f32(t344, t345);
v4f t349 = vmaxq_f32(t344, t345);
v4f t350 = vextq_f32(t348, t348, 2);
v4f t351 = vextq_f32(t349, t349, 2);
v4f t352 = vcombine_f32(vget_low_f32(vaddq_f32(t350, t348)), vdup_n_f32(0));
v4f t353 = vcombine_f32(vget_low_f32(vaddq_f32(t351, t349)), vdup_n_f32(0));
v4f t354 = vmulq_f32(t313, t341);
v4f t355 = vcombine_f32(vpadd_f32(vget_low_f32(t352), vget_low_f32(t352)), vdup_n_f32(0));
v4f t356 = vminq_f32(t354, t346);
v4f t357 = vcombine_f32(vpadd_f32(vget_low_f32(t353), vget_low_f32(t353)), vdup_n_f32(0));
v4f t358 = vmaxq_f32(t354, t346);
v4f t359 = vextq_f32(t358, t358, 2);
v4f t360 = vmulq_f32(t320, t341);
v4f t361 = vextq_f32(t356, t356, 2);
v4f t362 = vcombine_f32(vget_low_f32(vaddq_f32(t359, t358)), vdup_n_f32(0));
v4f t363 = vminq_f32(t360, t347);
v4f t364 = vmaxq_f32(t360, t347);
v4f t365 = vcombine_f32(vget_low_f32(vaddq_f32(t361, t356)), vdup_n_f32(0));
v4f t366 = vextq_f32(t363, t363, 2);
v4f t367 = vcombine_f32(vpadd_f32(vget_low_f32(t365), vget_low_f32(t365)), vdup_n_f32(0));
v4f t368 = vcombine_f32(vpadd_f32(vget_low_f32(t362), vget_low_f32(t362)), vdup_n_f32(0));
v4f t369 = vcombine_f32(vget_low_f32(vaddq_f32(t366, t363)), vdup_n_f32(0));
v4f t370 = vextq_f32(t364, t364, 2);
v4f t371 = vcombine_f32(vzip1_f32(vget_low_f32(t355), vget_low_f32(t367)), vdup_n_f32(0));
v4f t372 = vcombine_f32(vzip1_f32(vget_low_f32(t357), vget_low_f32(t368)), vdup_n_f32(0));
v4f t373 = vcombine_f32(vget_low_f32(vaddq_f32(t370, t364)), vdup_n_f32(0));
v4f t374 = vcombine_f32(vpadd_f32(vget_low_f32(t369), vget_low_f32(t369)), vdup_n_f32(0));
At<f64>((void*)t342, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t371), 0);
At<f64>((void*)t342, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t372), 0);
v4f t375 = vcombine_f32(vpadd_f32(vget_low_f32(t373), vget_low_f32(t373)), vdup_n_f32(0));
At<f32>((void*)t342, 0x8) = vgetq_lane_f32(t374, 0);
At<f32>((void*)t342, 0x14) = vgetq_lane_f32(t375, 0);
u64 v349 = self->mUnk148;
u64 v350 = self->mUnk150;
u64 t376 = (u64)&((u64*)(v349))[t291];
f32 v351 = At<f32>((void*)t376, 0x0);
f32 v352 = At<f32>((void*)t376, 0x4);
f32 v353 = At<f32>((void*)t376, 0x8);
f32 v354 = At<f32>((void*)t376, 0xC);
f32 t377 = v351 + v354;
f32 v355 = At<f32>((void*)t376, 0x10);
f32 v356 = At<f32>((void*)t376, 0x14);
u64 t378 = (u64)(v350 + l40 * 0xCull);
f32 t379 = v352 + v355;
f32 t380 = v353 + v356;
f32 t381 = t377 * 0.5f;
f32 t382 = t379 * 0.5f;
f32 t383 = t380 * 0.5f;
At<f32>((void*)t378, 0x0) = t381;
At<f32>((void*)t378, 0x4) = t382;
At<f32>((void*)t378, 0x8) = t383;
u64 v357 = At<u64>((void*)v314, 0x50);
u64 v358 = At<u64>((void*)v357, 0x0);
u64 v359 = At<u64>((void*)v358, 0x60);
u64 r70 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v359)(v357, 0x25, t381, t382, t383, v353, v356, vgetq_lane_f32(t367, 0), vgetq_lane_f32(t370, 0), vgetq_lane_f32(t356, 0));
v4f t384 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 m324;
if ((((u32)r70 >> 0) & 1) != 0) {
m324 = 1.0f;
} else {
u64 v360 = At<u64>(loc8, 0x38);
u64 v361 = At<u64>(loc8, 0x40);
u64 v362 = At<u64>(loc8, 0x48);
u64 v363 = At<u64>(loc8, 0x50);
u64 v364 = At<u64>(loc8, 0x58);
u64 v365 = At<u64>(loc8, 0x60);
v4f t385 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v360), vcreate_u64(v361))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v360), vcreate_u64(v361))));
f32 t386 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v364), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v364), vcreate_u64(v365))), 0), vgetq_lane_f32(t385, 0));
f32 t387 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v362), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v362), vcreate_u64(v363))), 0), t386);
f32 m316;
if (!(t387 > 0.0f)) {
m316 = 0.0f;
} else {
f64 v366 = At<f64>(G_71013BF2E0, 0);
v4f t388 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t387, vdupq_n_f32(0), 0), 0), t384, 0);
v4f t389 = vcombine_f32(vget_low_f32(vmaxq_f32(t388, vreinterpretq_f32_f64(vsetq_lane_f64(v366, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t390 = vcombine_f32(vrsqrte_f32(vget_low_f32(t389)), vdup_n_f32(0));
v4f t391 = vcombine_f32(vmul_f32(vget_low_f32(t390), vget_low_f32(t390)), vdup_n_f32(0));
v4f t392 = vcombine_f32(vrsqrts_f32(vget_low_f32(t389), vget_low_f32(t391)), vdup_n_f32(0));
v4f t393 = vcombine_f32(vmul_f32(vget_low_f32(t390), vget_low_f32(t392)), vdup_n_f32(0));
v4f t394 = vcombine_f32(vmul_f32(vget_low_f32(t393), vget_low_f32(t393)), vdup_n_f32(0));
v4f t395 = vcombine_f32(vrsqrts_f32(vget_low_f32(t389), vget_low_f32(t394)), vdup_n_f32(0));
v4f t396 = vcombine_f32(vmul_f32(vget_low_f32(t393), vget_low_f32(t395)), vdup_n_f32(0));
f32 t397 = t387 * vgetq_lane_f32(t396, 0);
m316 = t397;
}
f32 t398 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v364), vcreate_u64(v365))), 1);
f32 t399 = vgetq_lane_f32(t385, 1);
f32 t400 = __builtin_elementwise_fma(t398, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v364), vcreate_u64(v365))), 1), t399);
f32 t401 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v362), vcreate_u64(v363))), 1);
f32 t402 = __builtin_elementwise_fma(t401, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v362), vcreate_u64(v363))), 1), t400);
f32 m317;
if (!(t402 > 0.0f)) {
m317 = 0.0f;
} else {
f64 v367 = At<f64>(G_71013BF2E0, 0);
v4f t403 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t402, vdupq_n_f32(0), 0), 0), t384, 0);
v4f t404 = vcombine_f32(vget_low_f32(vmaxq_f32(t403, vreinterpretq_f32_f64(vsetq_lane_f64(v367, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t405 = vcombine_f32(vrsqrte_f32(vget_low_f32(t404)), vdup_n_f32(0));
v4f t406 = vcombine_f32(vmul_f32(vget_low_f32(t405), vget_low_f32(t405)), vdup_n_f32(0));
v4f t407 = vcombine_f32(vrsqrts_f32(vget_low_f32(t404), vget_low_f32(t406)), vdup_n_f32(0));
v4f t408 = vcombine_f32(vmul_f32(vget_low_f32(t405), vget_low_f32(t407)), vdup_n_f32(0));
v4f t409 = vcombine_f32(vmul_f32(vget_low_f32(t408), vget_low_f32(t408)), vdup_n_f32(0));
v4f t410 = vcombine_f32(vrsqrts_f32(vget_low_f32(t404), vget_low_f32(t409)), vdup_n_f32(0));
v4f t411 = vcombine_f32(vmul_f32(vget_low_f32(t408), vget_low_f32(t410)), vdup_n_f32(0));
f32 t412 = t402 * vgetq_lane_f32(t411, 0);
m317 = t412;
}
f32 t413 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v364), vcreate_u64(v365))), 2);
f32 t414 = vgetq_lane_f32(t385, 2);
f32 t415 = __builtin_elementwise_fma(t413, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v364), vcreate_u64(v365))), 2), t414);
f32 t416 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v362), vcreate_u64(v363))), 2);
f32 t417 = __builtin_elementwise_fma(t416, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v362), vcreate_u64(v363))), 2), t415);
f32 m320;
if (!(t417 > 0.0f)) {
m320 = 0.0f;
} else {
f64 v368 = At<f64>(G_71013BF2E0, 0);
v4f t418 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t417, vdupq_n_f32(0), 0), 0), t384, 0);
v4f t419 = vcombine_f32(vget_low_f32(vmaxq_f32(t418, vreinterpretq_f32_f64(vsetq_lane_f64(v368, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t420 = vcombine_f32(vrsqrte_f32(vget_low_f32(t419)), vdup_n_f32(0));
v4f t421 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t420)), vdup_n_f32(0));
v4f t422 = vcombine_f32(vrsqrts_f32(vget_low_f32(t419), vget_low_f32(t421)), vdup_n_f32(0));
v4f t423 = vcombine_f32(vmul_f32(vget_low_f32(t420), vget_low_f32(t422)), vdup_n_f32(0));
v4f t424 = vcombine_f32(vmul_f32(vget_low_f32(t423), vget_low_f32(t423)), vdup_n_f32(0));
v4f t425 = vcombine_f32(vrsqrts_f32(vget_low_f32(t419), vget_low_f32(t424)), vdup_n_f32(0));
v4f t426 = vcombine_f32(vmul_f32(vget_low_f32(t423), vget_low_f32(t425)), vdup_n_f32(0));
f32 t427 = t417 * vgetq_lane_f32(t426, 0);
m320 = t427;
}
f32 t428 = (m317 < m316) ? m316 : m317;
f32 t429 = (m320 < t428) ? t428 : m320;
f32 t430 = t429 * t429;
m324 = t430;
}
f32 t431 = __builtin_fmaxf(m324, 1.1920928955078125e-07f);
u64 v369 = self->mUnk160;
v4f t432 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t431, vdupq_n_f32(0), 0), 0), t384, 0);
v4f t433 = vcombine_f32(vrecpe_f32(vget_low_f32(t432)), vdup_n_f32(0));
v4f t434 = vcombine_f32(vrecps_f32(vget_low_f32(t433), vget_low_f32(t432)), vdup_n_f32(0));
v4f t435 = vcombine_f32(vmul_f32(vget_low_f32(t433), vget_low_f32(t434)), vdup_n_f32(0));
v4f t436 = vcombine_f32(vrecps_f32(vget_low_f32(t435), vget_low_f32(t432)), vdup_n_f32(0));
v4f t437 = vcombine_f32(vmul_f32(vget_low_f32(t435), vget_low_f32(t436)), vdup_n_f32(0));
u64 t438 = (u64)&((f32*)(v369))[l40];
At<f32>((void*)t438, 0x0) = vgetq_lane_f32(t437, 0);
u64 v370 = self->mUnk148;
f64 v371 = At<f64>(self, 0x24C);
u64 v372 = At<u64>(self, 0x240);
u64 v373 = At<u64>(self, 0x248);
u64 t439 = (u64)(v370 + l40 * 0x18ull);
u32 v374 = At<u32>(self, 0x254);
f64 t440 = __builtin_bit_cast(f64, (u64)v374);
u32 v375 = At<u32>((void*)t439, 0x8);
f64 v376 = At<f64>((void*)t439, 0x0);
f64 t441 = __builtin_bit_cast(f64, (u64)v375);
v4f t442 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t440, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v371, vdupq_n_f64(0), 0))), 1));
v4f t443 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v371, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v376, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t444 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t440, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t441, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t445 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t441, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v376, vdupq_n_f64(0), 0))), 1));
At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t443), 0);
v4f t446 = vsetq_lane_f32(0.0f, t444, 1);
v4f t447 = vmaxq_f32(t442, t445);
At<f32>(self, 0x254) = vgetq_lane_f32(t447, 2);
v4f t448 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v372), vcreate_u64(v373))), t445);
At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t448), 0);
At<f32>(self, 0x248) = vgetq_lane_f32(t448, 2);
v4f t449 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t446), 0), vreinterpretq_u64_f32(t443), 1));
f64 v377 = At<f64>((void*)t439, 0xC);
u32 v378 = At<u32>((void*)t439, 0x14);
f64 t450 = __builtin_bit_cast(f64, (u64)v378);
v4f t451 = vcombine_f32(vget_low_f32(vmaxq_f32(t443, vreinterpretq_f32_f64(vsetq_lane_f64(v377, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t452 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t450, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v377, vdupq_n_f64(0), 0))), 1));
u64 v379 = At<u64>(self, 0x240);
u64 v380 = At<u64>(self, 0x248);
At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t451), 0);
v4f t453 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v379), vcreate_u64(v380))), t452);
At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t453), 0);
v4f t454 = vmaxq_f32(t449, t452);
At<f32>(self, 0x248) = vgetq_lane_f32(t453, 2);
At<f32>(self, 0x254) = vgetq_lane_f32(t454, 2);
u32 v381 = (u32)self->mUnk258;
u64 v382 = At<u64>((void*)v314, 0x50);
At<u32>(loc78, 0x38) = 0x0;
u32 v383 = (u32)At<u8>((void*)v382, 0x9);
At<u32>(loc78, 0x40) = 0x0;
At<u32>(loc78, 0x208) = 0x0;
u32 t455 = (u32)(v381 | v383);
self->mUnk258 = (u8)t455;
u32 v384 = (u32)At<u8>(loc78, 0x3C);
u32 v385 = At<u32>((void*)v314, 0x0);
u32 m377;
u64 m376;
u64 m409;
u64 m375;
u64 m408;
if (v384 != 0) {
m377 = 0x0;
m376 = l42;
m375 = l41;
goto tail0;
}
{
u32 m358;
u64 m357;
u64 m370;
u64 m356;
u64 m369;
if (v385 >= 0x9u) {
At<u8>(loc78, 0x3C) = 0x1;
u64 v386 = (u64)(s32)At<u32>(loc78, 0x20C);
u64 m351;
u64 m350;
if (v386 < (u64)v385) {
u64 t456 = (u64)((u64)v385 << 6);
u64 t457 = (u64)(t456 - ((u64)v385 << 3));
u64 r71 = Fn_AllocTagged(t457, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v387 = At<u64>(loc78, 0x210);
u64 v388 = (u64)(s32)At<u32>(loc78, 0x208);
u64 m330;
u64 m331;
if ((u32)v388 != 0) {
u64 t458 = (u64)(v387 + (u64)(s64)(s32)(u32)v388 * (u64)(s64)(s32)0x38u);
u64 l43 = v387;
u64 l44 = r71;
for (;;) {
u64 v389 = (u64)(s32)At<u32>((void*)l43, 0x0);
At<u32>((void*)l44, 0x0) = (u32)v389;
if (!((s32)(u32)v389 < (s32)0x1u)) {
u64 t459 = (u64)(-v389);
u64 l45 = 0x1;
for (;;) {
u64 t460 = (u64)&((u64*)(l43))[l45];
u64 v390 = At<u64>((void*)t460, 0x0);
u64 t461 = (u64)&((u64*)(l44))[l45];
At<u64>((void*)t461, 0x0) = v390;
u64 t462 = (u64)(t459 + (u64)((u64)l45 + 0x1));
if (t462 != 0x1ull) {
l45 = (u64)((u64)l45 + 0x1);
continue;
} else {
break;
}
}
}
At<u32>((void*)l43, 0x0) = 0x0;
if ((u64)((u64)l43 + 0x38) != t458) {
u64 nl43 = (u64)((u64)l43 + 0x38);
u64 nl44 = (u64)((u64)l44 + 0x38);
l43 = nl43;
l44 = nl44;
continue;
} else {
break;
}
}
u64 v391 = At<u64>(loc78, 0x210);
m330 = v391;
m331 = 0x78;
} else {
m330 = v387;
m331 = l42;
}
u64 m335;
if (m330 != 0) {
u64 v392 = At<u64>(G_710182C348, 0x10);
u64 v393 = At<u64>(G_710182C348, 0);
u64 t463 = (u64)(m330 - v393);
u64 t464 = (u64)(t463 >> 17);
u64 t465 = (u64)(t464 & 0x7FFFFFFFFFF8ull);
u64 t466 = (u64)((u8*)v392) + t465;
u64 v394 = At<u64>((void*)t466, 0x0);
u64 v395 = At<u64>(G_710182C348, 0x20);
u64 t467 = (u64)((v394 == 0x0ull) ? v395 : v394);
u64 m333;
if (t467 == 0) {
m333 = t467;
} else {
u64 v396 = At<u64>((void*)t467, 0x0);
u64 v397 = At<u64>((void*)v396, 0x30);
u64 r72 = ((u64 (*)(u64, u64))v397)(t467, m330);
m333 = r72;
}
m335 = m333;
} else {
m335 = r71;
}
u64 v398 = (u64)(s32)At<u32>(loc78, 0x40);
At<u64>(loc78, 0x210) = r71;
At<u32>(loc78, 0x20C) = v385;
u64 m347;
if ((u32)v398 != 0) {
u64 v399 = At<u64>(loc8, 0x10);
u64 t468 = (u64)(v398 << 6);
u64 t469 = (u64)(t468 - (v398 << 3));
u64 l46 = m335;
u64 l47 = t469;
u64 l48 = v399;
for (;;) {
u64 v400 = At<u64>(loc8, 0x0);
u64 r73 = Fn_71002760A0(v400, l48);
u64 t470 = (u64)(l47 - 0x38ull);
if (l47 == 0x38ull) {
break;
} else {
u64 nl46 = r73;
u64 nl47 = t470;
u64 nl48 = (u64)((u64)l48 + 0x38);
l46 = nl46;
l47 = nl47;
l48 = nl48;
continue;
}
}
m347 = (u64)((u64)l48 + 0x38);
} else {
m347 = l41;
}
u32 v401 = (u32)At<u8>(loc78, 0x3C);
u64 v402 = At<u64>(loc78, 0x210);
At<u64>(loc78, 0x218) = v402;
if (v401 != 0) {
m351 = m331;
m350 = m347;
goto tail2;
} else {
u32 v403 = At<u32>(loc78, 0x40);
m358 = v403;
m357 = m331;
m356 = m347;
goto tail1;
}
} else {
u64 v404 = At<u64>(loc78, 0x210);
At<u64>(loc78, 0x218) = v404;
m351 = l42;
m350 = l41;
goto tail2;
}
tail2:;
{
u32 v405 = At<u32>(loc78, 0x208);
m377 = v405;
m376 = m351;
m375 = m350;
goto tail0;
}
} else {
m358 = 0x0;
m357 = l42;
m356 = l41;
goto tail1;
}
tail1:;
{
if (!((u64)v385 == (u64)(s32)m358)) {
u64 t471 = (u64)(s32)m358;
u64 t472 = (u64)((u64)v385 - t471);
if (!((u64)v385 < t471)) {
if (!((s64)t472 < (s64)0x1ull)) {
u64 v406 = At<u64>(loc8, 0x10);
u64 t473 = (u64)(v406 + (u64)(s64)(s32)(u32)t471 * (u64)(s64)(s32)0x38u);
u64 l49 = t472;
u64 l50 = t473;
for (;;) {
u64 t474 = (u64)(l49 - 0x1ull);
At<u32>((void*)l50, 0x0) = 0x0;
if (l49 != 0x1ull) {
u64 nl49 = t474;
u64 nl50 = (u64)((u64)l50 + 0x38);
l49 = nl49;
l50 = nl50;
continue;
} else {
break;
}
}
}
}
At<u32>(loc78, 0x40) = v385;
}
m370 = m357;
m369 = m356;
}
m409 = m370;
m408 = m369;
goto tail5;
}
tail0:;
{
u64 t475 = (u64)(s32)m377;
u64 m403;
if (t475 == (u64)v385) {
m403 = m376;
} else {
u64 m398;
if (t475 >= (u64)v385) {
m398 = m376;
} else {
u64 v407 = (u64)(s32)At<u32>(loc78, 0x20C);
u64 m392;
u64 m391;
if (v407 < (u64)v385) {
u64 t476 = (u64)((u64)v385 << 6);
u64 t477 = (u64)(t476 - ((u64)v385 << 3));
u64 r74 = Fn_AllocTagged(t477, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v408 = (u64)(s32)At<u32>(loc78, 0x208);
u64 v409 = At<u64>(loc78, 0x210);
u64 m382;
u64 m383;
if ((u32)v408 != 0) {
u64 t478 = (u64)(v409 + (u64)(s64)(s32)(u32)v408 * (u64)(s64)(s32)0x38u);
u64 l51 = v409;
u64 l52 = r74;
for (;;) {
u64 v410 = (u64)(s32)At<u32>((void*)l51, 0x0);
At<u32>((void*)l52, 0x0) = (u32)v410;
if (!((s32)(u32)v410 < (s32)0x1u)) {
u64 t479 = (u64)(-v410);
u64 l53 = 0x1;
for (;;) {
u64 t480 = (u64)&((u64*)(l51))[l53];
u64 v411 = At<u64>((void*)t480, 0x0);
u64 t481 = (u64)&((u64*)(l52))[l53];
At<u64>((void*)t481, 0x0) = v411;
u64 t482 = (u64)(t479 + (u64)((u64)l53 + 0x1));
if (t482 != 0x1ull) {
l53 = (u64)((u64)l53 + 0x1);
continue;
} else {
break;
}
}
}
At<u32>((void*)l51, 0x0) = 0x0;
if ((u64)((u64)l51 + 0x38) != t478) {
u64 nl51 = (u64)((u64)l51 + 0x38);
u64 nl52 = (u64)((u64)l52 + 0x38);
l51 = nl51;
l52 = nl52;
continue;
} else {
break;
}
}
u64 v412 = At<u64>(loc78, 0x210);
m382 = v412;
m383 = 0x78;
} else {
m382 = v409;
m383 = m376;
}
if (m382 != 0) {
u64 v413 = At<u64>(G_710182C348, 0x10);
u64 v414 = At<u64>(G_710182C348, 0);
u64 t483 = (u64)(m382 - v414);
u64 t484 = (u64)(t483 >> 17);
u64 t485 = (u64)(t484 & 0x7FFFFFFFFFF8ull);
u64 t486 = (u64)((u8*)v413) + t485;
u64 v415 = At<u64>((void*)t486, 0x0);
u64 v416 = At<u64>(G_710182C348, 0x20);
u64 t487 = (u64)((v415 == 0x0ull) ? v416 : v415);
if (!(t487 == 0)) {
u64 v417 = At<u64>((void*)t487, 0x0);
u64 v418 = At<u64>((void*)v417, 0x30);
((void (*)(u64, u64))v418)(t487, m382);
}
}
u64 v419 = (u64)(s32)At<u32>(loc78, 0x208);
At<u64>(loc78, 0x210) = r74;
At<u32>(loc78, 0x20C) = v385;
m392 = v419;
m391 = m383;
} else {
m392 = t475;
m391 = m376;
}
u64 t488 = (u64)((u64)v385 - m392);
if (!((s64)t488 < (s64)0x1ull)) {
u64 v420 = At<u64>(loc78, 0x210);
u64 t489 = (u64)(v420 + (u64)(s64)(s32)(u32)m392 * (u64)(s64)(s32)0x38u);
u64 l54 = t489;
u64 l55 = t488;
for (;;) {
u64 t490 = (u64)(l55 - 0x1ull);
At<u32>((void*)l54, 0x0) = 0x0;
if (l55 != 0x1ull) {
u64 nl54 = (u64)((u64)l54 + 0x38);
u64 nl55 = t490;
l54 = nl54;
l55 = nl55;
continue;
} else {
break;
}
}
}
m398 = m391;
}
At<u32>(loc78, 0x208) = v385;
m403 = m398;
}
u64 v421 = At<u64>(loc78, 0x210);
At<u64>(loc78, 0x218) = v421;
m409 = m403;
m408 = m375;
}
tail5:;
u64 v422 = At<u64>(loc8, 0x20);
u64 t491 = (u64)(s32)v385;
At<u32>(loc78, 0x38) = v385;
u64 v423 = At<u64>(loc8, 0x28);
At<u64>(loc78, 0x30) = v314;
u64 v424 = At<u64>(loc78, 0x218);
At<u64>(loc78, 0x20) = v422;
At<u64>(loc78, 0x28) = v423;
u32 v425 = self->mUnk48;
u32 v426 = self->mUnk4C;
At<u64>(loc78, 0x10) = v424;
At<u64>(loc78, 0x18) = t491;
u32 m414;
if ((s32)v425 >= (s32)v426) {
u64 v427 = At<u64>(loc8, 0x8);
u32 t492 = (u32)(v426 << 1);
u32 t493 = (u32)((v426 == 0x0u) ? 0x4u : t492);
u64 t494 = (u64)(s32)t493;
Fn_71003F3B34(v427, t494);
u32 v428 = At<u32>((void*)v427, 0x0);
m414 = v428;
} else {
m414 = v425;
}
u64 v429 = self->mUnk50;
u32 t495 = (u32)(m414 + 0x1u);
self->mUnk48 = t495;
u64 t496 = (u64)(v429 + (u64)(s64)(s32)m414 * (u64)(s64)(s32)(u32)m409);
At<u8>((void*)t496, 0x0) = 0x0;
Fn_memset((u64)((u64)t496 + 0x8), 0x0, 0x70);
u64 v430 = self->mUnk50;
u64 v431 = (u64)(s32)self->mUnk48;
u64 t497 = (u64)(v430 + (u64)(s64)(s32)(u32)v431 * (u64)(s64)(s32)(u32)m409);
u64 t498 = (u64)(t497 - 0x78ull);
u64 r78 = Fn_71003F2E8C(t498, (loc78 + 0x20), v314, (loc78 + 0x10));
u64 v432 = At<u64>(loc8, 0x18);
At<u8>(loc78, 0x234) = 0x0;
At<u64>(loc78, 0x0) = v432;
At<u16>(loc78, 0x8) = 0x101;
u64 v433 = (u64)(s32)At<u32>((void*)t497, -0x60);
u64 m456;
u64 m452;
u64 m455;
if ((u32)v433 != 0) {
u64 v434 = At<u64>((void*)t497, -0x58);
u64 t499 = (u64)(v433 << 3);
u64 m419;
u64 m421;
u64 l56 = v434;
u64 l57 = t499;
for (;;) {
u64 v435 = At<u64>((void*)l56, 0x0);
u64 v436 = At<u64>((void*)v435, 0x0);
u64 v437 = At<u64>((void*)v436, 0x38);
u64 r79 = ((u64 (*)(u64, void*, void*))v437)(v435, (loc78 + 0x0), (loc78 + 0x234));
u64 t500 = (u64)(l57 - 0x8ull);
if (l57 != 0x8ull) {
u64 nl56 = (u64)((u64)l56 + 0x8);
u64 nl57 = t500;
l56 = nl56;
l57 = nl57;
continue;
} else {
m419 = r79;
m421 = t500;
break;
}
}
u32 v438 = (u32)At<u8>(loc78, 0x234);
u64 m447;
u64 m443;
u64 m446;
if (((v438 >> 0) & 1) == 0) {
m447 = m409;
m443 = m419;
m446 = m421;
} else {
u64 v439 = (u64)(s32)At<u32>((void*)t498, 0x18);
u32 m437;
u64 m434;
if ((u32)v439 != 0) {
u64 v440 = At<u64>((void*)t498, 0x20);
u64 t501 = (u64)(v439 << 3);
u32 m429;
u64 m426;
u64 l58 = m419;
u64 l59 = t501;
u64 l60 = 0x0;
u64 l61 = v440;
for (;;) {
u64 v441 = At<u64>((void*)l61, 0x0);
u64 v442 = At<u64>((void*)v441, 0x0);
u64 v443 = At<u64>((void*)v442, 0x18);
u64 r80 = ((u64 (*)(u64))v443)(v441);
u32 t502 = (u32)((u32)r80 | (u32)l60);
u64 t503 = (u64)(l59 - 0x8ull);
if (l59 == 0x8ull) {
m429 = t502;
m426 = r80;
break;
} else {
u64 nl58 = r80;
u64 nl59 = t503;
u64 nl60 = (u64)t502;
u64 nl61 = (u64)((u64)l61 + 0x8);
l58 = nl58;
l59 = nl59;
l60 = nl60;
l61 = nl61;
continue;
}
}
m437 = m429;
m434 = m426;
} else {
m437 = 0x0;
m434 = m419;
}
At<u8>((void*)t498, 0x0) = (u8)m437;
m447 = 0x78;
m443 = m434;
m446 = (u64)m437;
}
m456 = m447;
m452 = m443;
m455 = m446;
} else {
m456 = m409;
m452 = r78;
m455 = m408;
}
u64 v444 = self->mUnk50;
u64 v445 = (u64)(s32)self->mUnk48;
u64 t504 = (u64)(v444 + (u64)(s64)(s32)(u32)v445 * (u64)(s64)(s32)(u32)m456);
u64 v446 = (u64)(s32)At<u32>((void*)t504, -0x60);
u64 m478;
u64 m473;
u64 m477;
if ((u32)v446 != 0) {
u64 v447 = At<u64>((void*)t504, -0x58);
u64 t505 = (u64)(t504 - 0x78ull);
u64 t506 = (u64)(v446 << 3);
u32 m463;
u64 m461;
u64 l62 = m452;
u64 l63 = v447;
u64 l64 = 0x0;
u64 l65 = t506;
for (;;) {
u64 v448 = At<u64>((void*)l63, 0x0);
u64 v449 = At<u64>((void*)v448, 0x0);
u64 v450 = At<u64>((void*)v449, 0x10);
u64 r81 = ((u64 (*)(u64))v450)(v448);
u32 t507 = (u32)((u32)r81 | (u32)l64);
u64 t508 = (u64)(l65 - 0x8ull);
if (l65 != 0x8ull) {
u64 nl62 = r81;
u64 nl63 = (u64)((u64)l63 + 0x8);
u64 nl64 = (u64)t507;
u64 nl65 = t508;
l62 = nl62;
l63 = nl63;
l64 = nl64;
l65 = nl65;
continue;
} else {
m463 = t507;
m461 = r81;
break;
}
}
if (!(((m463 >> 0) & 1) == 0)) {
u64 v451 = (u64)(s32)At<u32>((void*)t505, 0x18);
u32 m467;
if ((u32)v451 == 0) {
goto tail6;
}
{
u64 v452 = At<u64>((void*)t505, 0x20);
u64 t509 = (u64)(v451 << 3);
u64 l66 = v452;
u64 l67 = t509;
for (;;) {
u64 v453 = At<u64>((void*)l66, 0x0);
u32 v454 = At<u32>((void*)v453, 0x8);
if (v454 != 0x444E4957u) {
break;
} else {
u64 t510 = (u64)(l67 - 0x8ull);
if (l67 != 0x8ull) {
u64 nl66 = (u64)((u64)l66 + 0x8);
u64 nl67 = t510;
l66 = nl66;
l67 = nl67;
continue;
} else {
goto tail6;
}
}
}
m467 = 0x1;
goto tail7;
}
tail6:;
{
m467 = 0x0;
}
tail7:;
u32 v455 = At<u32>(loc78, 0x230);
u32 t511 = (u32)(m467 + v455);
At<u32>(loc78, 0x230) = t511;
}
m478 = 0x78;
m473 = m461;
m477 = (u64)m463;
} else {
m478 = m456;
m473 = m452;
m477 = m455;
}
u64 v456 = self->mUnk50;
u64 v457 = (u64)(s32)self->mUnk48;
u64 t512 = (u64)(v456 + (u64)(s64)(s32)(u32)v457 * (u64)(s64)(s32)(u32)m478);
u64 v458 = (u64)(s32)At<u32>((void*)t512, -0x60);
u32 m494;
u64 m495;
u64 m491;
if ((u32)v458 != 0) {
u64 v459 = At<u64>((void*)t512, -0x58);
u64 t513 = (u64)(v458 << 3);
u32 m486;
u64 m483;
u64 l68 = m473;
u64 l69 = t513;
u64 l70 = 0x0;
u64 l71 = v459;
for (;;) {
u64 v460 = At<u64>((void*)l71, 0x0);
u64 v461 = At<u64>((void*)v460, 0x0);
u64 v462 = At<u64>((void*)v461, 0x10);
u64 r82 = ((u64 (*)(u64))v462)(v460);
u32 t514 = (u32)((u32)r82 | (u32)l70);
u64 t515 = (u64)(l69 - 0x8ull);
if (l69 == 0x8ull) {
m486 = t514;
m483 = r82;
break;
} else {
u64 nl68 = r82;
u64 nl69 = t515;
u64 nl70 = (u64)t514;
u64 nl71 = (u64)((u64)l71 + 0x8);
l68 = nl68;
l69 = nl69;
l70 = nl70;
l71 = nl71;
continue;
}
}
m494 = m486;
m495 = (u64)((u64)l71 + 0x8);
m491 = m483;
} else {
m494 = 0x0;
m495 = m477;
m491 = m473;
}
u64 v463 = self->mUnk70;
u32 t516 = (u32)(~t328);
u64 t517 = (u64)((u8*)v463) + t292;
u32 v464 = (u32)At<u8>((void*)t517, 0x0);
u32 t518 = (u32)(v464 & t516);
u32 t519 = (u32)(v464 | t328);
u32 t520 = (u32)(((u32)(m494 & 0x2u) == 0) ? t518 : t519);
u64 t521 = (u64)((u8*)v463) + t292;
At<u8>((void*)t521, 0x0) = (u8)t520;
u64 v465 = self->mUnk68;
u64 t522 = (u64)((u8*)v465) + t292;
u32 v466 = (u32)At<u8>((void*)t522, 0x0);
u32 t523 = (u32)(v466 & t516);
u32 t524 = (u32)(v466 | t328);
u32 t525 = (u32)(((u32)(m494 & 0x4u) == 0) ? t523 : t524);
u64 t526 = (u64)((u8*)v465) + t292;
At<u8>((void*)t526, 0x0) = (u8)t525;
u64 v467 = self->mUnkD8;
u32 v468 = At<u32>((void*)v314, 0x10);
u64 t527 = (u64)((u8*)v467) + t292;
u32 v469 = (u32)At<u8>((void*)t527, 0x0);
u64 m505;
u64 m507;
if (v468 == 0) {
m505 = 0x0;
goto tail8;
}
{
u64 v470 = self->mUnk50;
u64 v471 = (u64)(s32)self->mUnk48;
u64 t528 = (u64)(v470 + (u64)(s64)(s32)(u32)v471 * (u64)(s64)(s32)(u32)m478);
u64 v472 = At<u64>((void*)v314, 0x18);
u64 t529 = (u64)(t528 - 0x78ull);
u64 m501;
u64 m503;
u64 l72 = (u64)v468;
u64 l73 = 0x0;
u64 l74 = (u64)((u64)v472 + 0x18);
u64 l75 = 0x0;
for (;;) {
u64 v473 = At<u64>((void*)l74, 0x0);
u64 m497;
u64 m499;
if (v473 == 0) {
m497 = l73;
m499 = l75;
} else {
u64 t530 = (u64)(v473 + l73);
u32 v474 = (u32)At<u8>((void*)t529, 0x0);
u64 m496;
if (((v474 >> 0) & 1) != 0) {
u32 t531 = (u32)((u32)l75 | 0x8u);
m496 = (u64)t531;
} else {
m496 = l75;
}
m497 = t530;
m499 = m496;
}
u64 t532 = (u64)(l72 - 0x1ull);
if (l72 != 0x1ull) {
u64 nl72 = t532;
u64 nl73 = m497;
u64 nl74 = (u64)((u64)l74 + 0x60);
u64 nl75 = m499;
l72 = nl72;
l73 = nl73;
l74 = nl74;
l75 = nl75;
continue;
} else {
m501 = m497;
m503 = m499;
break;
}
}
if (m501 == 0) {
m505 = m503;
goto tail8;
}
m507 = m503;
goto tail9;
}
tail8:;
{
u32 t533 = (u32)((u32)m505 | 0x80u);
m507 = (u64)t533;
}
tail9:;
u32 t534 = (u32)(t328 & v469);
u64 m508;
if (t534 != 0) {
m508 = 0x1;
} else {
m508 = m507;
}
u64 v475 = self->mUnk168;
u64 t535 = (u64)((u8*)v475) + t292;
u32 v476 = (u32)At<u8>((void*)t535, 0x0);
u32 t536 = (u32)(v476 & t516);
u32 t537 = (u32)(v476 | t328);
u32 t538 = (u32)(((u32)m508 == 0x0u) ? t537 : t536);
u64 t539 = (u64)((u8*)v475) + t292;
At<u8>((void*)t539, 0x0) = (u8)t538;
u64 v477 = self->mUnk170;
u64 t540 = (u64)((u8*)v477) + t292;
u32 v478 = (u32)At<u8>((void*)t540, 0x0);
u32 t541 = (u32)(v478 & t516);
u32 t542 = (u32)(v478 | t328);
u32 t543 = (u32)(((u32)m508 == 0x0u) ? t542 : t541);
u64 t544 = (u64)((u8*)v477) + t292;
At<u8>((void*)t544, 0x0) = (u8)t543;
u64 v479 = self->mUnk178;
u64 t545 = (u64)((u8*)v479) + t292;
u32 v480 = (u32)At<u8>((void*)t545, 0x0);
u32 t546 = (u32)(v480 & t516);
u32 t547 = (u32)(v480 | t328);
u32 t548 = (u32)(((u32)m508 == 0x0u) ? t547 : t546);
u64 t549 = (u64)((u8*)v479) + t292;
At<u8>((void*)t549, 0x0) = (u8)t548;
u32 v481 = self->mUnk98;
if ((u64)((u64)l40 + 0x1) < (u64)v481) {
u64 nl39 = t292;
u64 nl40 = (u64)((u64)l40 + 0x1);
u64 nl41 = m495;
u64 nl42 = m478;
l39 = nl39;
l40 = nl40;
l41 = nl41;
l42 = nl42;
continue;
} else {
m524 = v481;
m513 = m491;
break;
}
}
u32 v482 = At<u32>(loc78, 0x230);
self->mUnk58 = 0x0;
u64 m597;
if (v482 != 0) {
u64 v483 = (u64)(s32)self->mUnk5C;
u32 m540;
u64 m536;
if (v483 >= (u64)(u32)v482) {
m540 = m524;
m536 = m513;
} else {
u64 t550 = (u64)((u64)v482 << 4);
u64 r83 = Fn__ZnamPKcPv(t550, G_71013B3A56, 0x0);
u64 v484 = self->mUnk60;
u64 v485 = (u64)(s32)self->mUnk58;
u64 m529;
u32 m530;
if ((u32)v485 != 0) {
u64 t551 = (u64)(v485 << 4);
u64 l76 = v484;
u64 l77 = t551;
u64 l78 = r83;
for (;;) {
u64 v486 = At<u64>((void*)l76, 0x0);
u64 v487 = At<u64>((void*)l76, 0x8);
u64 t552 = (u64)(l77 - 0x10ull);
At<u64>((void*)l78, 0x0) = v486;
At<u64>((void*)l78, 0x8) = v487;
if (l77 != 0x10ull) {
u64 nl76 = (u64)((u64)l76 + 0x10);
u64 nl77 = t552;
u64 nl78 = (u64)((u64)l78 + 0x10);
l76 = nl76;
l77 = nl77;
l78 = nl78;
continue;
} else {
break;
}
}
u64 v488 = self->mUnk60;
u32 v489 = At<u32>(loc78, 0x230);
m529 = v488;
m530 = v489;
} else {
m529 = v484;
m530 = v482;
}
u64 m534;
if (m529 != 0) {
u64 v490 = At<u64>(G_710182C348, 0x10);
u64 v491 = At<u64>(G_710182C348, 0);
u64 t553 = (u64)(m529 - v491);
u64 t554 = (u64)(t553 >> 17);
u64 t555 = (u64)(t554 & 0x7FFFFFFFFFF8ull);
u64 t556 = (u64)((u8*)v490) + t555;
u64 v492 = At<u64>((void*)t556, 0x0);
u64 v493 = At<u64>(G_710182C348, 0x20);
u64 t557 = (u64)((v492 == 0x0ull) ? v493 : v492);
u64 m532;
if (t557 == 0) {
m532 = t557;
} else {
u64 v494 = At<u64>((void*)t557, 0x0);
u64 v495 = At<u64>((void*)v494, 0x30);
u64 r84 = ((u64 (*)(u64, u64))v495)(t557, m529);
m532 = r84;
}
m534 = m532;
} else {
m534 = r83;
}
u32 v496 = self->mUnk98;
self->mUnk60 = r83;
self->mUnk5C = m530;
m540 = v496;
m536 = m534;
}
u64 m591;
if (m540 == 0) {
m591 = m536;
} else {
u64 m587;
u64 l79 = m536;
u64 l80 = 0x0;
u64 l81 = (u64)((u64)l40 + 0x1);
for (;;) {
u64 v497 = self->mUnk50;
u64 t558 = (u64)(v497 + l80 * 0x78ull);
u64 v498 = (u64)(s32)At<u32>((void*)t558, 0x18);
u64 m584;
u64 m586;
if ((u32)v498 != 0) {
u64 v499 = At<u64>((void*)t558, 0x20);
u64 t559 = (u64)(v498 << 3);
u32 m547;
u64 m545;
u64 m548;
u64 l82 = l79;
u64 l83 = 0x0;
u64 l84 = v499;
u64 l85 = t559;
for (;;) {
u64 v500 = At<u64>((void*)l84, 0x0);
u64 v501 = At<u64>((void*)v500, 0x0);
u64 v502 = At<u64>((void*)v501, 0x10);
u64 r85 = ((u64 (*)(u64, u64))v502)(v500, JUNK_X(1));
u32 t560 = (u32)((u32)r85 | (u32)l83);
u64 t561 = (u64)(l85 - 0x8ull);
if (l85 != 0x8ull) {
u64 nl82 = r85;
u64 nl83 = (u64)t560;
u64 nl84 = (u64)((u64)l84 + 0x8);
u64 nl85 = t561;
l82 = nl82;
l83 = nl83;
l84 = nl84;
l85 = nl85;
continue;
} else {
m547 = t560;
m545 = r85;
m548 = t561;
break;
}
}
u64 m580;
if (((m547 >> 0) & 1) == 0) {
m580 = m545;
} else {
u64 v503 = (u64)(s32)At<u32>((void*)t558, 0x18);
u64 m571;
if ((u32)v503 == 0) {
m571 = m545;
} else {
u64 v504 = At<u64>((void*)t558, 0x20);
u64 t562 = (u64)(v503 << 3);
u64 m560;
u64 l86 = v504;
u64 l87 = t562;
for (;;) {
u64 v505 = At<u64>((void*)l86, 0x0);
u32 v506 = At<u32>((void*)v505, 0x8);
if (v506 != 0x444E4957u) {
u32 v507 = self->mUnk58;
u32 v508 = self->mUnk5C;
u64 v509 = self->mUnk50;
u32 m555;
u64 m553;
if ((s32)v507 >= (s32)v508) {
u32 t563 = (u32)(v508 << 1);
u32 t564 = (u32)((v508 == 0x0u) ? 0x4u : t563);
u64 t565 = (u64)(s32)t564;
u64 r86 = Fn_7100DC05F8((u8*)self + 0x58, t565);
u32 v510 = self->mUnk58;
m555 = v510;
m553 = r86;
} else {
m555 = v507;
m553 = m545;
}
u64 v511 = self->mUnk60;
u64 t566 = (u64)(v509 + l80 * 0x78ull);
u32 t567 = (u32)(m555 + 0x1u);
self->mUnk58 = t567;
u64 t568 = (u64)&((Stride<16>*)(v511))[(u64)(s32)m555];
At<u64>((void*)t568, 0x0) = t566;
At<u32>((void*)t568, 0x8) = (u32)l80;
m560 = m553;
break;
} else {
u64 t569 = (u64)(l87 - 0x8ull);
if (l87 != 0x8ull) {
u64 nl86 = (u64)((u64)l86 + 0x8);
u64 nl87 = t569;
l86 = nl86;
l87 = nl87;
continue;
} else {
m560 = m545;
break;
}
}
}
m571 = m560;
}
m580 = m571;
}
m584 = m580;
m586 = m548;
} else {
m584 = l79;
m586 = l81;
}
u32 v512 = self->mUnk98;
if ((u64)((u64)l80 + 0x1) < (u64)v512) {
u64 nl79 = m584;
u64 nl80 = (u64)((u64)l80 + 0x1);
u64 nl81 = m586;
l79 = nl79;
l80 = nl80;
l81 = nl81;
continue;
} else {
m587 = m584;
break;
}
}
m591 = m587;
}
m597 = m591;
} else {
m597 = m513;
}
m603 = m597;
}
u32 v513 = self->mUnk268;
if ((s32)v513 >= (s32)0x1u) {
u64 l88 = m603;
u64 l89 = 0x0;
u64 l90 = (u64)((u64)self + 0x280);
for (;;) {
u64 v514 = At<u64>((void*)l90, 0x18);
u64 m614;
if (v514 != 0) {
u64 v515 = At<u64>(G_710182C348, 0x10);
u64 v516 = At<u64>(G_710182C348, 0);
u64 t570 = (u64)(v514 - v516);
u64 t571 = (u64)(t570 >> 17);
u64 t572 = (u64)(t571 & 0x7FFFFFFFFFF8ull);
u64 t573 = (u64)((u8*)v515) + t572;
u64 v517 = At<u64>((void*)t573, 0x0);
u64 v518 = At<u64>(G_710182C348, 0x20);
u64 t574 = (u64)((v517 == 0x0ull) ? v518 : v517);
u64 m612;
if (t574 == 0) {
m612 = t574;
} else {
u64 v519 = At<u64>((void*)t574, 0x0);
u64 v520 = At<u64>((void*)v519, 0x30);
u64 r87 = ((u64 (*)(u64, u64))v520)(t574, v514);
m612 = r87;
}
m614 = m612;
} else {
m614 = l88;
}
u64 v521 = At<u64>((void*)l90, 0x0);
u64 m618;
if (v521 != 0) {
u64 v522 = At<u64>(G_710182C348, 0x10);
u64 v523 = At<u64>(G_710182C348, 0);
u64 t575 = (u64)(v521 - v523);
u64 t576 = (u64)(t575 >> 17);
u64 t577 = (u64)(t576 & 0x7FFFFFFFFFF8ull);
u64 t578 = (u64)((u8*)v522) + t577;
u64 v524 = At<u64>((void*)t578, 0x0);
u64 v525 = At<u64>(G_710182C348, 0x20);
u64 t579 = (u64)((v524 == 0x0ull) ? v525 : v524);
u64 m616;
if (t579 == 0) {
m616 = t579;
} else {
u64 v526 = At<u64>((void*)t579, 0x0);
u64 v527 = At<u64>((void*)v526, 0x30);
u64 r88 = ((u64 (*)(u64, u64))v527)(t579, v521);
m616 = r88;
}
m618 = m616;
} else {
m618 = m614;
}
u64 v528 = (u64)(s32)self->mUnk268;
if ((s64)(u64)((u64)l89 + 0x1) >= (s64)v528) {
break;
} else {
u64 nl88 = m618;
u64 nl89 = (u64)((u64)l89 + 0x1);
u64 nl90 = (u64)((u64)l90 + 0xD0);
l88 = nl88;
l89 = nl89;
l90 = nl90;
continue;
}
}
}
self->mUnk268 = 0x0;
Fn_71000499B0(self, JUNK_X(1));
u32 v529 = self->mUnk98;
u64 t580 = (u64)((u64)v529 << 2);
u64 t581 = (u64)(t580 + 0x3Full);
u64 t582 = (u64)(t581 & 0x7FFFFFFC0ull);
u64 r90 = Fn_AllocTagged(t582, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
u64 v530 = self->mUnk238;
u64 m631;
if (v530 == r90) {
m631 = r90;
} else {
self->mUnk238 = r90;
u64 m629;
if (v530 == 0) {
m629 = r90;
} else {
u64 v531 = At<u64>(G_710182C348, 0x10);
u64 v532 = At<u64>(G_710182C348, 0);
u64 t583 = (u64)(v530 - v532);
u64 t584 = (u64)(t583 >> 17);
u64 t585 = (u64)(t584 & 0x7FFFFFFFFFF8ull);
u64 t586 = (u64)((u8*)v531) + t585;
u64 v533 = At<u64>((void*)t586, 0x0);
u64 v534 = At<u64>(G_710182C348, 0x20);
u64 t587 = (u64)((v533 == 0x0ull) ? v534 : v533);
u64 m627;
if (t587 == 0) {
m627 = r90;
} else {
u64 v535 = At<u64>((void*)t587, 0x0);
u64 v536 = At<u64>((void*)v535, 0x30);
((void (*)(u64, u64))v536)(t587, v530);
u64 v537 = self->mUnk238;
m627 = v537;
}
m629 = m627;
}
m631 = m629;
}
u32 v538 = self->mUnk98;
u64 t588 = (u64)((u64)v538 << 2);
u64 m643;
u64 m645;
u64 m648;
if (!(v538 > 0x7u)) {
m643 = m631;
m645 = t588;
goto tail10;
}
{
u32 t589 = (u32)((u32)t588 | (u32)m631);
u64 m638;
if ((u64)((u64)t589 & 0x1Full) == 0) {
u64 t590 = (u64)(-((u64)v538 << 2));
u64 l91 = m631;
u64 l92 = t590;
for (;;) {
At<u64>((void*)l91, 0x10) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)l91, 0x18) = 0xFFFFFFFFFFFFFFFF;
u64 t591 = (u64)(l92 + 0x20ull);
At<u64>((void*)l91, 0x0) = 0xFFFFFFFFFFFFFFFF;
At<u64>((void*)l91, 0x8) = 0xFFFFFFFFFFFFFFFF;
if ((u64)(l92 + 0x20ull) != 0) {
u64 nl91 = (u64)((u64)l91 + 0x20);
u64 nl92 = t591;
l91 = nl91;
l92 = nl92;
continue;
} else {
break;
}
}
m638 = (u64)((u64)l91 + 0x20);
} else {
u64 t592 = (u64)((u64)((u64)m631 + 0x1F) & 0xFFFFFFFFFFFFFFE0ull);
u64 t593 = (u64)(t592 - m631);
u64 m634;
if (t592 == m631) {
m634 = m631;
} else {
u64 r92 = Fn_memset(m631, 0xFF, t593);
m634 = r92;
}
u64 t594 = (u64)(t588 - t593);
u64 t595 = (u64)(t594 & 0xFFFFFFFFFFFFFFE0ull);
u64 m636;
if ((u64)(t594 & 0xFFFFFFFFFFFFFFE0ull) == 0) {
m636 = m634;
} else {
u64 t596 = (u64)(t594 & 0xFFFFFFFFFFFFFFE0ull);
u64 r93 = Fn_memset(t592, 0xFF, t596);
m636 = r93;
}
u64 t597 = (u64)(t594 & 0x1Full);
if (!((u64)(t594 & 0x1Full) == 0)) {
u64 t598 = (u64)(t595 + t592);
m643 = t598;
m645 = t597;
goto tail10;
}
m638 = m636;
}
m648 = m638;
goto tail11;
}
tail10:;
{
u64 r94 = Fn_memset(m643, 0xFF, m645);
m648 = r94;
}
tail11:;
u64 v539 = At<u64>(loc78, 0x210);
u64 m655;
if (v539 != 0) {
u64 v540 = At<u64>(G_710182C348, 0x10);
u64 v541 = At<u64>(G_710182C348, 0);
u64 t599 = (u64)(v539 - v541);
u64 t600 = (u64)(t599 >> 17);
u64 t601 = (u64)(t600 & 0x7FFFFFFFFFF8ull);
u64 t602 = (u64)((u8*)v540) + t601;
u64 v542 = At<u64>((void*)t602, 0x0);
u64 v543 = At<u64>(G_710182C348, 0x20);
u64 t603 = (u64)((v542 == 0x0ull) ? v543 : v542);
u64 m653;
if (t603 == 0) {
m653 = t603;
} else {
u64 v544 = At<u64>((void*)t603, 0x0);
u64 v545 = At<u64>((void*)v544, 0x30);
u64 r95 = ((u64 (*)(u64, u64, u64))v545)(t603, v539, JUNK_X(2));
m653 = r95;
}
m655 = m653;
} else {
m655 = m648;
}
return m655;
}
