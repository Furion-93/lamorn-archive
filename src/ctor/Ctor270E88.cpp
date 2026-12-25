// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: gen_ctor draft (0x1F50 vs 0xF3C bytes); MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NONULL=1
// MP4_EQUIV_VCALL_ARITY=8:0 MP4_EQUIV_ARITY=0x71001707E8=2:0 equiv --real --no-step-in --max-insns 60000 --max-calls
// 800 over tools/synth/Ctor270E88.py REAL-EQUAL at 99 % / 98 %, 23 of 24 mutants caught; the other sets a flag in the
// frame that nothing reads.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
u64 x, y;
};

struct Floats2f {
f32 f0, f1;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710179F8C0[] __asm__("g_710179F8C0");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 Fn_71001707E8(void*, u64) __asm__("Fn_71001707E8");
void Fn_7100170DD0(void*, u64, u64, u64, void*, void*) __asm__("Fn_7100170DD0");
void Fn_710017316C(u64) __asm__("Fn_710017316C");
Floats4f Fn_71001E1E60(void*, void*, void*, u64, void*) __asm__("Fn_71001E1E60");
u64 Fn_71002682C8(u64, void*) __asm__("Fn_71002682C8");
Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
u64 Fn_710100335C(u64, u64) __asm__("Fn_710100335C");
u32 Fn_KeyFlagSet1CD6D4_Overlaps(u64, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");
Result Fn_LookAt12CDEC(u64, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj270E88 {
u8 mPad0[0x18];
u32 mUnk18;  // 0x18
u8 mPad1C[0x4];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u8 mPad38[0x5D0];
u64 mUnk608;  // 0x608
};

void Fn_7100270E88(Obj270E88* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100270E88");

// 0x7100270E88
void Fn_7100270E88(Obj270E88* self, u64 a1, u64 a2, u8* a3, u8* a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0xB70
alignas(16) u8 loc0[0xC0];
alignas(16) u8 locC0[0xA08];
At<u64>(loc0, 0x98) = a1;
u64 v0 = At<u64>(a3, 0x8);
u64 r0 = Fn_710100335C(a2, v0);
u64 v1 = self->mUnk608;
f32 m0;
if (v1 == 0) {
m0 = 0.0f;
} else {
f32 v2 = At<f32>((void*)v1, 0x468);
m0 = v2;
}
u64 v3 = At<u64>(a3, 0x8);
u64 m1158;
if (v3 == 0) {
m1158 = r0;
} else {
u64 v4 = At<u64>(loc0, 0x98);
f32 v5 = At<f32>(G_71013BEEAC, 0);
u64 t0 = (u64)(v3 << 3);
u64 v6 = At<u64>(a3, 0x0);
f32 m3;
f32 m1;
f32 m2;
f32 l0 = 0.0f;
u64 l1 = v6;
u64 l2 = t0;
for (;;) {
u64 v7 = At<u64>((void*)l1, 0x0);
f32 v8 = At<f32>((void*)v7, 0x2B8);
f32 t1 = __builtin_fabsf(v8);
f32 t2 = (t1 < v5) ? m0 : v8;
f32 t3 = (t2 < l0) ? l0 : t2;
u64 t4 = (u64)(l2 - 0x8ull);
if (l2 != 0x8ull) {
f32 nl0 = t3;
u64 nl1 = (u64)((u64)l1 + 0x8);
u64 nl2 = t4;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
m3 = t3;
m1 = t2;
m2 = t1;
break;
}
}
u64 m1127;
if (!(m3 > 0.0f)) {
m1127 = r0;
} else {
u64 v9 = At<u64>((void*)v4, 0x6F02B8);
At<f32>(loc0, 0xA4) = v5;
At<f32>(loc0, 0xA8) = m0;
u64 m13;
if (v9 == 0) {
u64 v10 = At<u64>(loc0, 0x98);  // cold
Fn_710017316C(v10);  // cold
u64 v11 = At<u64>((void*)v4, 0x6F02B8);  // cold
m13 = v11;  // cold
} else {
m13 = v9;
}
u32 v12 = (u32)At<u8>(a4, 0xC);
void* m16;
if (v12 != 0) {
m16 = a4;
} else {
u64 v13 = self->mUnk20;
u64 v14 = At<u64>((void*)v13, 0x38);
m16 = (u8*)v14 + 0x3C;
}
u32 v15 = At<u32>((void*)m16, 0x8);
At<u32>(locC0, 0xA00) = v15;
u64 v16 = At<u64>((void*)m16, 0x0);
At<u64>(locC0, 0x9F8) = v16;
f32 v17 = At<f32>(locC0, 0xA00);
f32 v18 = At<f32>(locC0, 0x9F8);
f32 v19 = At<f32>(locC0, 0x9FC);
f32 t5 = v19 - m3;
f32 t6 = m3 + v19;
f32 t7 = v18 - m3;
f32 t8 = v17 - m3;
f32 t9 = m3 + v18;
f32 t10 = m3 + v17;
At<f32>(locC0, 0x9E0) = t7;
At<f32>(locC0, 0x9E4) = t5;
At<f32>(locC0, 0x9E8) = t8;
At<f32>(locC0, 0x9EC) = t9;
At<f32>(locC0, 0x9F0) = t6;
At<f32>(locC0, 0x9F4) = t10;
u64 v20 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
__atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v21 = self->mUnk30;
u32 v22 = At<u32>((void*)v21, 0x5C4);
u64 v23 = At<u64>(G_7101822E08, 0);
At<u64>(loc0, 0x18) = a2;
u64 m239;
u64 m229;
u64 m235;
u64 m251;
u64 m237;
u64 m253;
u64 m273;
u64 m236;
u64 m252;
u64 m274;
u64 m301;
u64 m299;
u64 m328;
u64 m232;
u64 m248;
u64 m270;
u64 m297;
u64 m326;
u64 m238;
u64 m254;
u64 m276;
u64 m303;
u64 m332;
u64 m330;
void* m302;
u64 m331;
f32 m241;
f32 m290;
f32 m319;
f32 m242;
f32 m291;
f32 m320;
f32 m243;
f32 m292;
f32 m321;
f32 m244;
f32 m293;
f32 m322;
u64 m233;
u64 m249;
u64 m271;
u64 m298;
u64 m327;
if (v22 == 0x2u) {
u64 v24 = At<u64>((void*)v4, 0x6F0288);
u64 v25 = At<u64>((void*)v4, 0x6F0290);
new ((locC0 + 0xC8)) Result(Fn_71003B8780(v24, v25, (u8*)v21 + 0x4F8, self));
u64 v26 = At<u64>(locC0, 0xC8);
u64 v27 = At<u64>(G_7101822E08, 0);
u64 m43;
u64 m44;
f32 m35;
f32 m36;
f32 m37;
f32 m38;
u64 m42;
if (v26 != 0) {
u64 v28 = At<u64>(loc0, 0x98);
u32 m23;
u32 t20 = __atomic_sub_fetch((u32*)((u8*)v27 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m23 = t20;
f32 m24;
f32 m25;
f32 m26;
f32 m27;
if ((s32)m23 <= (s32)0x0u) {
u64 v29 = At<u64>((void*)v27, 0x0);  // cold
u64 v30 = At<u64>((void*)v29, 0x8);  // cold
Floats4f r3 = ((Floats4f (*)(u64))v30)(v27);  // cold
m24 = r3.f0;  // cold
m25 = r3.f1;  // cold
m26 = r3.f2;  // cold
m27 = r3.f3;  // cold
} else {
m24 = JUNK_S(0);
m25 = JUNK_S(1);
m26 = JUNK_S(2);
m27 = JUNK_S(3);
}
u64 v31 = At<u64>(locC0, 0xC8);
u64 v32 = At<u64>(locC0, 0xD0);
__atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m43 = v32;
m44 = v31;
m35 = m24;
m36 = m25;
m37 = m26;
m38 = m27;
m42 = v28;
} else {
u64 v33 = At<u64>(loc0, 0x98);
m43 = v27;
m44 = 0x0;
m35 = JUNK_S(0);
m36 = JUNK_S(1);
m37 = JUNK_S(2);
m38 = JUNK_S(3);
m42 = v33;
}
u64 v34 = At<u64>(locC0, 0xD8);
u64 v35 = At<u64>(G_7101822E08, 0);
u64 m67;
u64 m68;
f32 m60;
f32 m61;
f32 m62;
f32 m63;
if (v34 != 0) {
u32 m48;
u32 t28 = __atomic_sub_fetch((u32*)((u8*)v35 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m48 = t28;
f32 m49;
f32 m50;
f32 m51;
f32 m52;
if ((s32)m48 <= (s32)0x0u) {
u64 v36 = At<u64>((void*)v35, 0x0);  // cold
u64 v37 = At<u64>((void*)v36, 0x8);  // cold
Floats4f r4 = ((Floats4f (*)(u64))v37)(v35);  // cold
m49 = r4.f0;  // cold
m50 = r4.f1;  // cold
m51 = r4.f2;  // cold
m52 = r4.f3;  // cold
} else {
m49 = m35;
m50 = m36;
m51 = m37;
m52 = m38;
}
u64 v38 = At<u64>(locC0, 0xD8);
u64 v39 = At<u64>(locC0, 0xE0);
__atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m67 = v38;
m68 = v39;
m60 = m49;
m61 = m50;
m62 = m51;
m63 = m52;
} else {
m67 = 0x0;
m68 = v35;
m60 = m35;
m61 = m36;
m62 = m37;
m63 = m38;
}
u64 v40 = At<u64>(locC0, 0xE0);
u32 m72;
u32 t36 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m72 = t36;
f32 m73;
f32 m74;
f32 m75;
f32 m76;
if ((s32)m72 <= (s32)0x0u) {
u64 v41 = At<u64>(locC0, 0xE0);
u64 v42 = At<u64>((void*)v41, 0x0);
u64 v43 = At<u64>((void*)v42, 0x8);
Floats4f r5 = ((Floats4f (*)(u64))v43)(v41);
m73 = r5.f0;
m74 = r5.f1;
m75 = r5.f2;
m76 = r5.f3;
} else {
m73 = m60;
m74 = m61;
m75 = m62;
m76 = m63;
}
u64 v44 = At<u64>(locC0, 0xD0);
u32 m83;
u32 t40 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m83 = t40;
if (!((s32)m83 > (s32)0x0u)) {
u64 v45 = At<u64>(locC0, 0xD0);
u64 v46 = At<u64>((void*)v45, 0x0);
m239 = v46;
m229 = v45;
m235 = m43;
m237 = m44;
m236 = v23;
m232 = m67;
m238 = m68;
m233 = m42;
goto tail0;
}
m251 = m43;
m253 = m44;
m252 = v23;
m248 = m67;
m254 = m68;
m241 = m73;
m242 = m74;
m243 = m75;
m244 = m76;
m249 = m42;
goto tail1;
} else {
if (v22 != 0x1u) {
u64 v47 = At<u64>(loc0, 0x98);
m273 = v23;
m274 = v23;
m270 = 0x0;
m276 = v23;
m271 = v47;
goto tail2;
} else {
u64 v48 = self->mUnk20;
u64 v49 = At<u64>(loc0, 0x98);
u64 v50 = At<u64>((void*)v48, 0xF0);
u64 v51 = (u64)(s32)At<u32>((void*)v48, 0xE8);
u64 m87;
u64 m94;
if ((u32)v51 == 0) {
m87 = v50;
goto tail5;
}
{
u64 t43 = (u64)(v51 << 2);
u64 l3 = v50;
u64 l4 = t43;
for (;;) {
u32 v52 = At<u32>((void*)l3, 0x0);
if (v52 == 0x21C57D2Bu) {
m87 = l3;
goto tail5;
} else {
u64 t44 = (u64)(l4 - 0x4ull);
if (l4 != 0x4ull) {
u64 nl3 = (u64)((u64)l3 + 0x4);
u64 nl4 = t44;
l3 = nl3;
l4 = nl4;
continue;
} else {
break;
}
}
}
m94 = (u64)(u64)G_71013CE3C0;
goto tail6;
}
tail5:;
{
u64 t45 = (u64)&((f32*)(v50))[v51];
u64 m90;
if (m87 == t45) {
m90 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v53 = At<u64>((void*)v48, 0xB0);
u64 t46 = (u64)(m87 - v50);
u64 t47 = (u64)(v53 + t46);
m90 = t47;
}
m94 = m90;
}
tail6:;
u32 v54 = At<u32>((void*)m94, 0x0);
u64 m222;
u64 m221;
if ((u32)(v54 + 0x1u) == 0) {
goto tail7;  // cold
} else {
u64 t48 = (u64)((u64)v54 & 0x1FFFFull);
u64 t49 = (u64)&((Stride<16>*)(v49))[t48];
u64 t50 = (u64)((u8*)t49) + 0x570160ull;
u64 v55 = At<u64>((void*)t50, 0x0);
if (v55 == 0) {
goto tail7;  // cold
} else {
u32 v56 = At<u32>((void*)v55, 0x18);
if (v56 != v54) {
goto tail7;  // cold
} else {
u32 v57 = (u32)At<u8>((void*)v55, 0x1C);
u32 t51 = (u32)(v57 & 0x6u);
if (t51 != 0x2u) {
goto tail7;  // cold
} else {
u64 v58 = At<u64>((void*)v55, 0x0);
u64 v59 = At<u64>((void*)v58, 0x10);
u32 r6 = ((u32 (*)(u64, f32, f32, f32, f32, f32, f32))v59)(v55, t9, t6, t10, t7, t5, t8);
if (r6 != 0x21C57D2Bu) {
goto tail7;  // cold
} else {
u64 v60 = At<u64>((void*)v55, 0x0);
u64 v61 = At<u64>((void*)v60, 0x10);
u32 r7 = ((u32 (*)(u64))v61)(v55);
if (r7 != 0x21C57D2Bu) {
u64 v62 = At<u64>(G_7101822E08, 0);  // cold
u64 v63 = At<u64>(G_7101822E08, 0);  // cold
m222 = v62;  // cold
m221 = v63;  // cold
goto tail8;  // cold
} else {
u64 v64 = At<u64>((void*)v4, 0x6F02B8);
u64 v65 = At<u64>(G_7101822E08, 0);
u64 m132;
u64 m120;
u64 m130;
u64 m121;
u64 m131;
if (v64 == 0) {
m120 = v65;  // cold
m121 = 0x0;  // cold
goto tail14;  // cold
}
{
u32 v66 = At<u32>((void*)v55, 0x140);
u64 m114;
u64 m112;
u64 m113;
if ((u32)(v66 + 0x1u) == 0) {
goto tail15;  // cold
}
{
u64 t52 = (u64)((u64)v66 & 0x7FFull);
u64 t53 = (u64)&((u64*)(v64))[t52];
u64 v67 = At<u64>((void*)t53, 0x10);
if (v67 == 0) {
goto tail15;  // cold
}
u32 v68 = At<u32>((void*)v67, 0x0);
if (v68 != v66) {
goto tail15;  // cold
}
u64 v69 = At<u64>((void*)v67, 0x1A8);
u64 v70 = At<u64>((void*)v67, 0x1B0);
__atomic_add_fetch((u32*)((u8*)v70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v71 = At<u64>(G_7101822E08, 0);
if (v69 != 0) {
u32 m103;  // cold
u32 t59 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m103 = t59;  // cold
if ((s32)m103 <= (s32)0x0u) {  // cold
u64 v72 = At<u64>((void*)v71, 0x0);  // cold
u64 v73 = At<u64>((void*)v72, 0x8);  // cold
((void (*)(u64))v73)(v71);  // cold
}
m120 = v70;  // cold
m121 = v69;  // cold
goto tail14;  // cold
}
m114 = v70;
m112 = v71;
m113 = v69;
goto tail18;
}
tail15:;
{
u64 v74 = At<u64>(G_7101822E08, 0);
m120 = v74;
m121 = 0x0;
goto tail14;
}
tail18:;
m132 = m114;
m130 = m112;
m131 = m113;
goto tail19;
}
tail14:;
{
__atomic_add_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m132 = v65;
m130 = m120;
m131 = m121;
}
tail19:;
u32 m136;
u32 t67 = __atomic_sub_fetch((u32*)((u8*)m132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m136 = t67;
f32 m137;
f32 m138;
f32 m139;
f32 m140;
if ((s32)m136 <= (s32)0x0u) {
u64 v75 = At<u64>((void*)m132, 0x0);  // cold
u64 v76 = At<u64>((void*)v75, 0x8);  // cold
Floats4f r9 = ((Floats4f (*)(u64))v76)(m132);  // cold
m137 = r9.f0;  // cold
m138 = r9.f1;  // cold
m139 = r9.f2;  // cold
m140 = r9.f3;  // cold
} else {
m137 = JUNK_S(0);
m138 = JUNK_S(1);
m139 = JUNK_S(2);
m140 = JUNK_S(3);
}
u64 v77 = At<u64>((void*)v4, 0x6F02B8);
u64 v78 = At<u64>(G_7101822E08, 0);
u64 m175;
u64 m189;
u64 m174;
u64 m188;
u64 m190;
f32 m167;
f32 m181;
f32 m168;
f32 m182;
f32 m169;
f32 m183;
f32 m170;
f32 m184;
if (v77 == 0) {
m175 = v78;  // cold
m174 = 0x0;  // cold
m167 = m137;  // cold
m168 = m138;  // cold
m169 = m139;  // cold
m170 = m140;  // cold
goto tail20;  // cold
}
{
u32 v79 = At<u32>((void*)v55, 0x140);
u64 m163;
u64 m162;
u64 m164;
if ((u32)(v79 + 0x1u) == 0) {
goto tail21;  // cold
}
{
u64 t70 = (u64)((u64)v79 & 0x7FFull);
u64 t71 = (u64)&((u64*)(v77))[t70];
u64 v80 = At<u64>((void*)t71, 0x10);
if (v80 == 0) {
goto tail21;  // cold
}
u32 v81 = At<u32>((void*)v80, 0x0);
if (v81 != v79) {
goto tail21;  // cold
}
u64 v82 = At<u64>((void*)v80, 0x198);
u64 v83 = At<u64>((void*)v80, 0x1A0);
__atomic_add_fetch((u32*)((u8*)v83 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v84 = At<u64>(G_7101822E08, 0);
if (v82 != 0) {
u32 m149;  // cold
u32 t77 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
m149 = t77;  // cold
f32 m150;  // cold
f32 m151;  // cold
f32 m152;  // cold
f32 m153;  // cold
if ((s32)m149 <= (s32)0x0u) {  // cold
u64 v85 = At<u64>((void*)v84, 0x0);  // cold
u64 v86 = At<u64>((void*)v85, 0x8);  // cold
Floats4f r10 = ((Floats4f (*)(u64))v86)(v84);  // cold
m150 = r10.f0;  // cold
m151 = r10.f1;  // cold
m152 = r10.f2;  // cold
m153 = r10.f3;  // cold
} else {
m150 = m137;  // cold
m151 = m138;  // cold
m152 = m139;  // cold
m153 = m140;  // cold
}
m175 = v83;  // cold
m174 = v82;  // cold
m167 = m150;  // cold
m168 = m151;  // cold
m169 = m152;  // cold
m170 = m153;  // cold
goto tail20;  // cold
}
m163 = v83;
m162 = v82;
m164 = v84;
goto tail24;
}
tail21:;
{
u64 v87 = At<u64>(G_7101822E08, 0);
m175 = v87;
m174 = 0x0;
m167 = m137;
m168 = m138;
m169 = m139;
m170 = m140;
goto tail20;
}
tail24:;
m189 = m163;
m188 = m162;
m190 = m164;
m181 = m137;
m182 = m138;
m183 = m139;
m184 = m140;
goto tail25;
}
tail20:;
{
__atomic_add_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m189 = v78;
m188 = m174;
m190 = m175;
m181 = m167;
m182 = m168;
m183 = m169;
m184 = m170;
}
tail25:;
u64 v88 = At<u64>(G_7101822E08, 0);
u32 m194;
u32 t85 = __atomic_sub_fetch((u32*)((u8*)m189 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m194 = t85;
if ((s32)m194 <= (s32)0x0u) {
u64 v89 = At<u64>((void*)m189, 0x0);  // cold
m239 = v89;  // cold
m229 = m189;  // cold
m235 = m130;  // cold
m237 = m131;  // cold
m236 = v88;  // cold
m232 = m188;  // cold
m238 = m190;  // cold
m233 = v49;  // cold
goto tail0;  // cold
}
m251 = m130;
m253 = m131;
m252 = v88;
m248 = m188;
m254 = m190;
m241 = m181;
m242 = m182;
m243 = m183;
m244 = m184;
m249 = v49;
goto tail1;
}
}
}
}
}
}
tail7:;
{
u64 v90 = At<u64>(G_7101822E08, 0);
m222 = v90;
m221 = v23;
goto tail8;
}
tail8:;
{
m273 = m222;
m274 = m221;
m270 = 0x0;
m276 = m222;
m271 = v49;
goto tail2;
}
}
}
tail0:;
{
u64 v91 = At<u64>((void*)m239, 0x8);
Floats4f r11 = ((Floats4f (*)(u64))v91)(m229);
m251 = m235;
m253 = m237;
m252 = m236;
m248 = m232;
m254 = m238;
m241 = r11.f0;
m242 = r11.f1;
m243 = r11.f2;
m244 = r11.f3;
m249 = m233;
goto tail1;
}
tail1:;
{
if (!(m253 != 0)) {
m273 = m251;
m274 = m252;
m270 = m248;
m276 = m254;
m271 = m249;
goto tail2;
}
m328 = m251;
m326 = m248;
m332 = m254;
m330 = m252;
m331 = m253;
m319 = m241;
m320 = m242;
m321 = m243;
m322 = m244;
m327 = m249;
goto tail27;
}
tail2:;
{
u64 r12 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<void*>((void*)r12, 0x0) = G_710179F8C0;
At<u32>((void*)r12, 0x8) = 0x1;
At<void*>((void*)r12, 0x10) = G_710179FB90;
u32 m280;
u32 t89 = __atomic_sub_fetch((u32*)((u8*)m273 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m280 = t89;
f32 m281;
f32 m282;
f32 m283;
f32 m284;
if ((s32)m280 <= (s32)0x0u) {
u64 v92 = At<u64>((void*)m273, 0x0);  // cold
u64 v93 = At<u64>((void*)v92, 0x8);  // cold
Floats4f r13 = ((Floats4f (*)(u64))v93)(m273);  // cold
m281 = r13.f0;  // cold
m282 = r13.f1;  // cold
m283 = r13.f2;  // cold
m284 = r13.f3;  // cold
} else {
m281 = JUNK_S(0);
m282 = JUNK_S(1);
m283 = JUNK_S(2);
m284 = JUNK_S(3);
}
m301 = m274;
m299 = r12;
m297 = m270;
m303 = m276;
m302 = (u8*)r12 + 0x10;
m290 = m281;
m291 = m282;
m292 = m283;
m293 = m284;
m298 = m271;
goto tail3;
}
tail3:;
{
__atomic_add_fetch((u32*)((u8*)m301 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m309;
u32 t97 = __atomic_sub_fetch((u32*)((u8*)m301 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m309 = t97;
f32 m310;
f32 m311;
f32 m312;
f32 m313;
if ((s32)m309 <= (s32)0x0u) {
u64 v94 = At<u64>((void*)m301, 0x0);  // cold
u64 v95 = At<u64>((void*)v94, 0x8);  // cold
Floats4f r14 = ((Floats4f (*)(u64))v95)(m301);  // cold
m310 = r14.f0;  // cold
m311 = r14.f1;  // cold
m312 = r14.f2;  // cold
m313 = r14.f3;  // cold
} else {
m310 = m290;
m311 = m291;
m312 = m292;
m313 = m293;
}
m328 = m299;
m326 = m297;
m332 = m303;
m330 = m301;
m331 = (u64)(u64)m302;
m319 = m310;
m320 = m311;
m321 = m312;
m322 = m313;
m327 = m298;
goto tail27;
}
tail27:;
At<u64>(loc0, 0x20) = m328;
f32 m359;
f32 m360;
f32 m361;
f32 m362;
u64 m368;
u64 m366;
if (m326 != 0) {
m359 = m319;
m360 = m320;
m361 = m321;
m362 = m322;
m368 = m332;
m366 = m326;
} else {
u64 r15 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
At<void*>((void*)r15, 0x0) = G_710179F8C0;
At<u32>((void*)r15, 0x8) = 0x1;
At<void*>((void*)r15, 0x10) = G_710179FB90;
u32 m336;
u32 t101 = __atomic_sub_fetch((u32*)((u8*)m332 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m336 = t101;
f32 m337;
f32 m338;
f32 m339;
f32 m340;
if ((s32)m336 <= (s32)0x0u) {
u64 v96 = At<u64>((void*)m332, 0x0);  // cold
u64 v97 = At<u64>((void*)v96, 0x8);  // cold
Floats4f r16 = ((Floats4f (*)(u64))v97)(m332);  // cold
m337 = r16.f0;  // cold
m338 = r16.f1;  // cold
m339 = r16.f2;  // cold
m340 = r16.f3;  // cold
} else {
m337 = JUNK_S(0);
m338 = JUNK_S(1);
m339 = JUNK_S(2);
m340 = JUNK_S(3);
}
__atomic_add_fetch((u32*)((u8*)m330 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m349;
u32 t109 = __atomic_sub_fetch((u32*)((u8*)m330 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m349 = t109;
f32 m350;
f32 m351;
f32 m352;
f32 m353;
if ((s32)m349 <= (s32)0x0u) {
u64 v98 = At<u64>((void*)m330, 0x0);  // cold
u64 v99 = At<u64>((void*)v98, 0x8);  // cold
Floats4f r17 = ((Floats4f (*)(u64))v99)(m330);  // cold
m350 = r17.f0;  // cold
m351 = r17.f1;  // cold
m352 = r17.f2;  // cold
m353 = r17.f3;  // cold
} else {
m350 = m337;
m351 = m338;
m352 = m339;
m353 = m340;
}
m359 = m350;
m360 = m351;
m361 = m352;
m362 = m353;
m368 = r15;
m366 = (u64)((u64)r15 + 0x10);
}
At<u32>(locC0, 0x7DC) = 0x0;
At<u32>(locC0, 0xC8) = 0xFFFFFFFF;
Floats4f r18 = Fn_71001E1E60((u8*)m13 + 0x1E190, (locC0 + 0x9E0), (locC0 + 0xC8), m331, (locC0 + 0x7DC));
u32 v100 = self->mUnk18;
At<u32>(locC0, 0xC8) = v100;
u64 v101 = (u64)(s32)At<u32>(locC0, 0x7DC);
At<u32>(locC0, 0xCC) = (u32)v101;
f32 m371;
f32 m372;
f32 m373;
f32 m374;
if ((u32)v101 == 0) {
m371 = r18.f0;
m372 = r18.f1;
m373 = r18.f2;
m374 = r18.f3;
} else {
u64 t112 = (u64)(v101 << 2);
Floats4f r19 = Fn_memcpy((u64)(u64)(locC0 + 0xD0), (u64)(u64)(locC0 + 0x7E0), t112);
m371 = r19.f0;
m372 = r19.f1;
m373 = r19.f2;
m374 = r19.f3;
}
u64 v102 = At<u64>(locC0, 0x9E0);
u64 v103 = At<u64>(locC0, 0x9E8);
At<u64>(locC0, 0x2F8) = m366;
At<u64>(locC0, 0x300) = m368;
At<u64>(locC0, 0x2D0) = v102;
At<u64>(locC0, 0x2D8) = v103;
u64 v104 = At<u64>(locC0, 0x9F0);
u64 v105 = At<u64>(locC0, 0x9F8);
At<u64>(locC0, 0x2E0) = v104;
u32 v106 = At<u32>(locC0, 0xA00);
At<u64>(locC0, 0x2E8) = v105;
At<u32>(locC0, 0x2F0) = v106;
__atomic_add_fetch((u32*)((u8*)m368 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u32>(locC0, 0x318) = 0x0;
u64 v107 = At<u64>(G_71013BFA88, 0);
u32 v108 = At<u32>(G_71013BFA88, 0x8);
At<u32>(locC0, 0x328) = 0x0;
At<u64>(locC0, 0x338) = 0x0;
At<u64>(locC0, 0x340) = 0xFFFFFFFFFFFFFFFF;
At<u8>(locC0, 0x380) = 0x0;
At<u8>(locC0, 0x3B4) = 0x0;
At<u64>(locC0, 0x31C) = v107;
u32 v109 = At<u32>(G_71013CB294, 0);
At<u8>(locC0, 0x308) = 0x1;
At<void*>(locC0, 0x310) = (locC0 + 0xD0);
At<u32>(locC0, 0x324) = v108;
At<u64>(locC0, 0x3B8) = 0xFFFFFFFFFFFFFFFF;
At<u32>(locC0, 0x3C0) = 0x0;
At<u64>(locC0, 0x7D0) = 0x0;
At<u64>(locC0, 0x7C8) = 0x0;
At<u8>(locC0, 0xC4) = 0x0;
At<u32>(locC0, 0x32C) = v109;
At<u32>(locC0, 0x330) = v109;
At<u32>(locC0, 0x334) = v109;
u64 r20 = Fn_71001707E8((locC0 + 0xC8), m327);
u64 m954;
f32 m948;
f32 m949;
f32 m950;
f32 m951;
u64 m962;
if ((((u32)r20 >> 0) & 1) == 0) {
m954 = r20;
m948 = JUNK_S(4);
m949 = JUNK_S(5);
m950 = JUNK_S(6);
m951 = JUNK_S(7);
m962 = m368;
} else {
f32 t117 = m3 * m3;
At<void*>(loc0, 0x58) = (locC0 + 0x348);
f32 v110 = At<f32>(locC0, 0xA00);
At<void*>(loc0, 0x40) = (locC0 + 0x354);
At<void*>(loc0, 0x0) = (u8*)self + 0x650;
At<u32>(loc0, 0x50) = 0x0;
At<void*>(loc0, 0x28) = (locC0 + 0x8C);
At<void*>(loc0, 0x30) = (locC0 + 0x360);
f32 v111 = At<f32>(locC0, 0x9F8);
f32 v112 = At<f32>(locC0, 0x9FC);
f32 v113 = At<f32>(G_71013BE960, 0);
At<void*>(loc0, 0x8) = (locC0 + 0x74);
At<u64>(loc0, 0x10) = m368;
At<u32>(loc0, 0x94) = 0x0;
At<u32>(loc0, 0x3C) = 0x0;
At<f32>(loc0, 0xAC) = t117;
At<f32>(loc0, 0xB8) = v112;
At<f32>(loc0, 0xBC) = v111;
At<f32>(loc0, 0xB0) = v113;
At<f32>(loc0, 0xB4) = v110;
u64 m911;
u64 m913;
u64 m907;
f32 m901;
f32 m902;
f32 m903;
f32 m904;
f32 l5 = t117;
f32 l6 = v111;
f32 l7 = v112;
f32 l8 = v110;
f32 l9 = v113;
u64 l10 = 0x0;
u64 l11 = m327;
u64 l12 = 0x0;
u64 l13 = m13;
for (;;) {
f32 v114 = At<f32>(locC0, 0x318);
f32 v115 = At<f32>(loc0, 0xAC);
u64 m888;
f32 m857;
f32 m858;
f32 m869;
f32 m871;
f32 m872;
f32 m873;
f32 m874;
f32 m875;
u64 m890;
u64 m892;
if (!(v114 <= v115)) {
m888 = l11;
m857 = v115;
m858 = JUNK_S(1);
m869 = JUNK_S(2);
m871 = JUNK_S(3);
m872 = l6;
m873 = l7;
m874 = l8;
m875 = l9;
m890 = l12;
m892 = l13;
} else {
u32 v116 = At<u32>(a3, 0x8);
u32 t118 = (u32)(((u32)l12 == 0x0u) ? v116 : (u32)l13 + 1);
f32 v117 = At<f32>(loc0, 0xA4);
f32 v118 = At<f32>(loc0, 0xA8);
u64 m850;
f32 m819;
f32 m820;
f32 m831;
f32 m833;
f32 m834;
f32 m835;
f32 m836;
f32 m837;
u64 m852;
u64 m854;
if ((s32)t118 < (s32)0x1u) {
m850 = l11;
m819 = v115;
m820 = JUNK_S(1);
m831 = v118;
m833 = v117;
m834 = l6;
m835 = l7;
m836 = l8;
m837 = l9;
m852 = l12;
m854 = l13;
} else {
u64 m813;
f32 m782;
f32 m783;
f32 m794;
f32 m796;
f32 m797;
f32 m798;
f32 m799;
f32 m800;
u64 m814;
u64 m816;
f32 l14 = v115;
f32 l15 = v114;
f32 l16 = v118;
f32 l17 = v117;
f32 l18 = l6;
f32 l19 = l7;
f32 l20 = l8;
f32 l21 = l9;
u64 l22 = l10;
u64 l23 = l11;
u64 l24 = 0x0;
u64 l25 = l12;
u64 l26 = (u64)t118;
u64 l27 = l13;
for (;;) {
u64 v119 = At<u64>(a3, 0x0);
u64 t119 = (u64)&((u64*)(v119))[l24];
u64 v120 = At<u64>((void*)t119, 0x0);
f32 v121 = At<f32>((void*)v120, 0x2B8);
f32 t120 = __builtin_fabsf(v121);
f32 t121 = (t120 < l17) ? l16 : v121;
f32 t122 = t121 * t121;
u64 m778;
f32 m753;
f32 m757;
f32 m759;
f32 m760;
f32 m761;
f32 m762;
f32 m763;
u64 m772;
u64 m776;
u64 m777;
u64 m779;
f32 m745;
f32 m746;
if (!(l15 <= t122)) {
m778 = l26;
m753 = l15;
m757 = l16;
m759 = l17;
m760 = l18;
m761 = l19;
m762 = l20;
m763 = l21;
m772 = l22;
m776 = l23;
m777 = l25;
m779 = l27;
m745 = t122;
m746 = t120;
} else {
f32 v122 = At<f32>(locC0, 0x320);
f32 t123 = v122 * l19;
f32 v123 = At<f32>(locC0, 0x31C);
f32 v124 = At<f32>(locC0, 0x324);
f32 t124 = __builtin_elementwise_fma(v123, l18, t123);
u32 v125 = (u32)At<u8>(locC0, 0x380);
f32 t125 = __builtin_elementwise_fma(v124, l20, t124);
f32 v126 = At<f32>(locC0, 0x328);
u64 m741;
f32 m716;
f32 m720;
f32 m722;
f32 m723;
f32 m724;
f32 m725;
f32 m726;
u64 m735;
u64 m739;
u64 m740;
u64 m742;
f32 m708;
f32 m709;
if ((t125 >= v126) ? v125 == 0x0u : 1) {
m741 = l26;
m716 = l15;
m720 = l16;
m722 = l17;
m723 = l18;
m724 = l19;
m725 = l20;
m726 = l21;
m735 = l22;
m739 = l23;
m740 = l25;
m742 = l27;
m708 = t125;
m709 = v126;
} else {
f32 v127 = At<f32>(locC0, 0x354);
f32 v128 = At<f32>(locC0, 0x348);
f32 t126 = v127 - v128;
f32 v129 = At<f32>(locC0, 0x358);
f32 v130 = At<f32>(locC0, 0x34C);
f32 v131 = At<f32>(locC0, 0x350);
f32 t127 = v129 - v130;
f32 v132 = At<f32>(locC0, 0x35C);
f32 t128 = v132 - v131;
f32 v133 = At<f32>(locC0, 0x360);
f32 t129 = v133 - v128;
f32 v134 = At<f32>(locC0, 0x364);
f32 t130 = v134 - v130;
f32 v135 = At<f32>(locC0, 0x368);
f32 t131 = -(t129 * t127);
f32 t132 = v135 - v131;
f32 t133 = -(t130 * t128);
f32 t134 = __builtin_elementwise_fma(t127, t132, t133);
f32 t135 = -(t132 * t126);
f32 t136 = __builtin_elementwise_fma(t128, t129, t135);
f32 t137 = __builtin_elementwise_fma(t126, t130, t131);
u32 t138 = __builtin_bit_cast(u32, t134);
u32 t139 = (u32)(0x7F800000u & ~ t138);
u32 t140 = __builtin_bit_cast(u32, t136);
u32 t141 = (u32)(0x7F800000u & ~ t140);
u32 t142 = __builtin_bit_cast(u32, t137);
u32 t143 = (u32)(0x7F800000u & ~ t142);
u64 m704;
f32 m679;
f32 m683;
f32 m685;
f32 m686;
f32 m687;
f32 m688;
f32 m689;
u64 m698;
u64 m702;
u64 m703;
u64 m705;
f32 m671;
f32 m672;
if (((t139 != 0x0u) ? t141 != 0x0u : 0) ? t143 == 0x0u : 1) {
m704 = l26;
m679 = l15;
m683 = l16;
m685 = l17;
m686 = l18;
m687 = l19;
m688 = l20;
m689 = l21;
m698 = l22;
m702 = l23;
m703 = l25;
m705 = l27;
m671 = t135;
m672 = v128;
} else {
f32 t144 = t136 * t136;
f32 t145 = __builtin_elementwise_fma(t134, t134, t144);
f32 t146 = __builtin_elementwise_fma(t137, t137, t145);
u64 m667;
f32 m642;
f32 m646;
f32 m648;
f32 m649;
f32 m650;
f32 m651;
f32 m652;
u64 m661;
u64 m665;
u64 m666;
u64 m668;
f32 m634;
f32 m635;
if (!(t146 >= l21)) {
m667 = l26;
m642 = l15;
m646 = l16;
m648 = l17;
m649 = l18;
m650 = l19;
m651 = l20;
m652 = l21;
m661 = l22;
m665 = l23;
m666 = l25;
m668 = l27;
m634 = t146;
m635 = v128;
} else {
u32 v136 = At<u32>(locC0, 0x370);
u32 v137 = (u32)At<u8>((void*)v120, 0x2BD);
u64 m395;
u64 m397;
u64 m396;
f32 m530;
v4f m534;
v4f m533;
v4f m535;
f32 m445;
f32 m513;
f32 m529;
f32 m506;
f32 m522;
f32 m443;
f32 m511;
f32 m527;
f32 m507;
f32 m523;
f32 m444;
f32 m512;
f32 m528;
f32 m442;
f32 m510;
f32 m526;
f32 m457;
f32 m516;
f32 m536;
f32 m441;
f32 m509;
f32 m525;
f32 m458;
f32 m517;
f32 m537;
f32 m440;
f32 m508;
f32 m524;
u32 m540;
f32 m555;
u64 m542;
u64 m561;
u64 m630;
f32 m480;
f32 m571;
f32 m605;
f32 m575;
f32 m609;
f32 m577;
f32 m611;
f32 m578;
f32 m612;
f32 m579;
f32 m613;
f32 m614;
f32 m615;
u64 m399;
u64 m499;
u64 m590;
u64 m624;
u64 m436;
u64 m469;
u64 m503;
u64 m594;
u64 m628;
u64 m541;
u64 m560;
u64 m629;
u64 m543;
u64 m562;
u64 m631;
f32 m545;
f32 m472;
f32 m563;
f32 m597;
f32 m546;
f32 m473;
f32 m564;
f32 m598;
if (!(v137 == 0)) {
goto tail28;
}
{
u32 v138 = At<u32>(locC0, 0x37C);
u32 v139 = At<u32>((void*)v120, 0x14);
if ((u32)(v139 & v138) != 0) {
goto tail28;
}
m630 = l26;
m605 = l15;
m609 = l16;
m611 = l17;
m612 = l18;
m613 = l19;
m614 = l20;
m615 = l21;
m624 = l22;
m628 = l23;
m629 = l25;
m631 = l27;
m597 = t146;
m598 = v128;
goto tail37;
}
tail28:;
{
u32 v140 = (u32)At<u8>((void*)v120, 0x2BE);
if (v140 != 0) {
m436 = l23;
goto tail30;
}
if (!(v136 == 0x1344B4AAu)) {
u64 v141 = (u64)(s32)At<u32>((void*)v120, 0x18);
u64 v142 = At<u64>((void*)v120, 0xB8);
u64 m389;
u64 m391;
if ((s32)(u32)v141 < (s32)0x1u) {
m389 = v142;
m391 = l22;
} else {
u64 t147 = (u64)(v141 & 0x3FFFFFFFFFFFFFFFull);
u64 m383;
u64 m385;
u64 l28 = v142;
u64 l29 = t147;
u64 l30 = l22;
for (;;) {
u64 t148 = (u64)(l29 >> 1);
u64 t149 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l29 >> 1));
u64 t150 = (u64)(l29 + t149);
u64 t151 = (u64)&((f32*)(l28))[t148];
u32 v143 = At<u32>((void*)t151, 0x0);
u64 t152 = (u64)((v143 < v136) ? t150 : t148);
u64 t153 = (u64)((v143 < v136) ? (u64)((u64)t151 + 0x4) : l28);
if ((s64)t152 > (s64)0x0ull) {
u64 nl28 = t153;
u64 nl29 = t152;
u64 nl30 = t148;
l28 = nl28;
l29 = nl29;
l30 = nl30;
continue;
} else {
m383 = t153;
m385 = t148;
break;
}
}
m389 = m383;
m391 = m385;
}
m395 = v142;
m397 = v141;
m396 = m389;
m399 = m391;
goto tail29;
}
m630 = l26;
m605 = l15;
m609 = l16;
m611 = l17;
m612 = l18;
m613 = l19;
m614 = l20;
m615 = l21;
m624 = l22;
m628 = l23;
m629 = l25;
m631 = l27;
m597 = t146;
m598 = v128;
goto tail37;
}
tail29:;
{
u64 t154 = (u64)&((f32*)(m395))[m397];
f32 m412;
f32 m413;
f32 m414;
f32 m415;
f32 m416;
f32 m417;
u64 m420;
if (t154 == m396) {
m412 = l16;
m413 = l17;
m414 = l18;
m415 = l19;
m416 = l20;
m417 = l21;
m420 = l23;
} else {
u32 v144 = At<u32>((void*)m396, 0x0);
f32 m403;
f32 m404;
f32 m405;
f32 m406;
f32 m407;
f32 m408;
u64 m410;
if (v144 <= v136) {
u64 v145 = At<u64>((void*)v120, 0x100);
if (v145 == 0) {
u64 v146 = At<u64>(loc0, 0x98);
m480 = l15;
m499 = m399;
m503 = v146;
m472 = t146;
m473 = v128;
goto tail32;
}
u64 t155 = (u64)(m396 - m395);
f32 v147 = At<f32>(loc0, 0xA4);
f32 v148 = At<f32>(loc0, 0xA8);
u64 t156 = (u64)((s64)t155 >> 2);
f32 v149 = At<f32>(loc0, 0xB8);
f32 v150 = At<f32>(loc0, 0xBC);
f32 v151 = At<f32>(loc0, 0xB0);
f32 v152 = At<f32>(loc0, 0xB4);
u64 v153 = At<u64>(loc0, 0x98);
u64 t157 = (u64)((u8*)v145) + t156;
u32 v154 = (u32)At<u8>((void*)t157, 0x0);
if (!(v154 == 0)) {
m436 = v153;
goto tail30;
}
m403 = v148;
m404 = v147;
m405 = v150;
m406 = v149;
m407 = v152;
m408 = v151;
m410 = v153;
} else {
m403 = l16;
m404 = l17;
m405 = l18;
m406 = l19;
m407 = l20;
m408 = l21;
m410 = l23;
}
m412 = m403;
m413 = m404;
m414 = m405;
m415 = m406;
m416 = m407;
m417 = m408;
m420 = m410;
}
m630 = l26;
m605 = l15;
m609 = m412;
m611 = m413;
m612 = m414;
m613 = m415;
m614 = m416;
m615 = m417;
m624 = m399;
m628 = m420;
m629 = l25;
m631 = l27;
m597 = t146;
m598 = v128;
goto tail37;
}
tail30:;
{
u32 v155 = (u32)At<u8>((void*)v120, 0x2BF);
At<f32>(loc0, 0x54) = v128;
At<f32>(loc0, 0x90) = l15;
At<u64>(loc0, 0x80) = (u64)__builtin_bit_cast(u32, t134);
At<u64>(loc0, 0x88) = 0x0;
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, t137);
At<u64>(loc0, 0x68) = 0x0;
At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t136);
At<u64>(loc0, 0x78) = 0x0;
if (v155 == 0) {
u64 v156 = At<u64>(loc0, 0x0);
u32 r21 = Fn_KeyFlagSet1CD6D4_Overlaps(v156, (u8*)v120 + 0x120);
if (((r21 >> 0) & 1) == 0) {
f32 v157 = At<f32>(loc0, 0xA4);
f32 v158 = At<f32>(loc0, 0xA8);
f32 v159 = At<f32>(loc0, 0x90);
f32 v160 = At<f32>(loc0, 0xB8);
f32 v161 = At<f32>(loc0, 0xBC);
u64 v162 = At<u64>(loc0, 0x98);
m571 = v159;
m575 = v158;
m577 = v157;
m578 = v161;
m579 = v160;
m590 = 0x0;
m594 = v162;
m563 = t146;
m564 = v128;
goto tail36;
} else {
f32 v163 = At<f32>(locC0, 0x354);
f32 v164 = At<f32>(locC0, 0x348);
f32 t158 = v163 - v164;
f32 v165 = At<f32>(locC0, 0x358);
f32 v166 = At<f32>(locC0, 0x34C);
f32 v167 = At<f32>(locC0, 0x35C);
f32 v168 = At<f32>(locC0, 0x350);
f32 t159 = v165 - v166;
f32 t160 = v167 - v168;
At<f32>(loc0, 0x54) = v164;
f32 v169 = At<f32>(locC0, 0x360);
f32 t161 = v169 - v164;
f32 v170 = At<f32>(locC0, 0x364);
f32 t162 = v170 - v166;
f32 t163 = -(t162 * t160);
f32 v171 = At<f32>(locC0, 0x368);
f32 t164 = v171 - v168;
f32 t165 = __builtin_elementwise_fma(t159, t164, t163);
f32 t166 = -(t164 * t158);
f32 t167 = __builtin_elementwise_fma(t160, t161, t166);
u64 v172 = At<u64>(loc0, 0x98);
At<u64>(loc0, 0x70) = (u64)__builtin_bit_cast(u32, t167);
At<u64>(loc0, 0x78) = 0x0;
At<u64>(loc0, 0x80) = (u64)__builtin_bit_cast(u32, t165);
At<u64>(loc0, 0x88) = 0x0;
f32 t168 = -(t161 * t159);
f32 t169 = __builtin_elementwise_fma(t158, t162, t168);
At<u64>(loc0, 0x60) = (u64)__builtin_bit_cast(u32, t169);
At<u64>(loc0, 0x68) = 0x0;
m445 = t162;
m443 = t159;
m444 = v166;
m442 = t158;
m457 = t160;
m441 = v168;
m458 = t161;
m440 = t164;
m469 = v172;
goto tail31;
}
} else {
m445 = t130;
m443 = t127;
m444 = v130;
m442 = t126;
m457 = t128;
m441 = v131;
m458 = t129;
m440 = t132;
m469 = m436;
goto tail31;
}
}
tail31:;
{
u64 v173 = At<u64>(loc0, 0x58);
u64 v174 = At<u64>(loc0, 0x40);
At<u32>(locC0, 0x0) = 0x0;
u64 v175 = At<u64>(loc0, 0x30);
At<u32>(locC0, 0x40) = 0x0;
Fn_7100170DD0((locC0 + 0x9F8), v173, v174, v175, (locC0 + 0x0), (locC0 + 0x40));
f32 v176 = At<f32>(locC0, 0x40);
f32 v177 = At<f32>(locC0, 0x0);
u32 v178 = At<u32>(loc0, 0x94);
if (v178 == 0) {
m513 = m445;
m506 = v177;
m511 = m443;
m507 = v176;
m512 = m444;
m510 = m442;
m516 = m457;
m509 = m441;
m517 = m458;
m508 = m440;
goto tail33;
} else {
u64 t170 = (u64)(s32)(u32)l27;
if ((s64)l24 < (s64)t170) {
m513 = m445;
m506 = v177;
m511 = m443;
m507 = v176;
m512 = m444;
m510 = m442;
m516 = m457;
m509 = m441;
m517 = m458;
m508 = m440;
goto tail33;
} else {
f32 v179 = At<f32>(loc0, 0x90);
f32 v180 = At<f32>(loc0, 0x4C);
u64 v181 = At<u64>(loc0, 0x70);
u64 v182 = At<u64>(loc0, 0x78);
u64 v183 = At<u64>(loc0, 0x80);
u64 v184 = At<u64>(loc0, 0x88);
u64 v185 = At<u64>(loc0, 0x60);
u64 v186 = At<u64>(loc0, 0x68);
if (!(v179 < v180)) {
At<u32>(loc0, 0x94) = 0x1;
At<u32>(loc0, 0x50) = 0x1;
m480 = v179;
m499 = 0x0;
m503 = m469;
m472 = v177;
m473 = v176;
goto tail32;
} else {
u32 v187 = At<u32>(loc0, 0x3C);
m530 = v179;
m534 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v181), vcreate_u64(v182)));
m533 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v183), vcreate_u64(v184)));
m535 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v185), vcreate_u64(v186)));
m529 = m445;
m522 = v177;
m527 = m443;
m523 = v176;
m528 = m444;
m526 = m442;
m536 = m457;
m525 = m441;
m537 = m458;
m524 = m440;
m540 = v187;
m542 = l26;
m541 = l25;
m543 = l27;
goto tail34;
}
}
}
}
tail32:;
{
f32 v188 = At<f32>(loc0, 0xA4);
f32 v189 = At<f32>(loc0, 0xA8);
f32 v190 = At<f32>(loc0, 0xB8);
f32 v191 = At<f32>(loc0, 0xBC);
m571 = m480;
m575 = v189;
m577 = v188;
m578 = v191;
m579 = v190;
m590 = m499;
m594 = m503;
m563 = m472;
m564 = m473;
goto tail36;
}
tail33:;
{
u64 v192 = At<u64>(loc0, 0x70);
u64 v193 = At<u64>(loc0, 0x78);
u64 v194 = At<u64>(loc0, 0x80);
u64 v195 = At<u64>(loc0, 0x88);
u32 t171 = (u32)((u32)l24 + 0x1u);
At<u8>(locC0, 0xC4) = 0x0;
f32 v196 = At<f32>(loc0, 0x90);
u64 v197 = At<u64>(loc0, 0x60);
u64 v198 = At<u64>(loc0, 0x68);
m530 = v196;
m534 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v192), vcreate_u64(v193)));
m533 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v194), vcreate_u64(v195)));
m535 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198)));
m529 = m513;
m522 = m506;
m527 = m511;
m523 = m507;
m528 = m512;
m526 = m510;
m536 = m516;
m525 = m509;
m537 = m517;
m524 = m508;
m540 = 0x0;
m542 = (u64)t171;
m541 = 0x1;
m543 = (u64)(u32)l24;
goto tail34;
}
tail34:;
{
u64 v199 = At<u64>(loc0, 0x28);
u64 v200 = At<u64>(loc0, 0x58);
At<f32>(locC0, 0x70) = m530;
v4f t172 = vsetq_lane_f32(vgetq_lane_f32(m534, 0), m533, 1);
v4f t173 = vsetq_lane_f32(vgetq_lane_f32(m535, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t174 = vcombine_f32(vget_low_f32(vmulq_f32(t173, t173)), vdup_n_f32(0));
v4f t175 = vcombine_f32(vget_low_f32(vmulq_f32(t172, t172)), vdup_n_f32(0));
v4f t176 = vsetq_lane_f32(vgetq_lane_f32(m533, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t177 = vsetq_lane_f32(vgetq_lane_f32(m534, 0), t176, 1);
f32 t178 = m529 * m522;
v4f t179 = vcombine_f32(vget_low_f32(vaddq_f32(t174, t175)), vdup_n_f32(0));
v4f t180 = vsetq_lane_f32(vgetq_lane_f32(m535, 0), t177, 2);
f32 v201 = At<f32>(loc0, 0x54);
v4f t181 = vcombine_f32(vpadd_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
v4f t182 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t181)), vdup_n_f32(0));
v4f t183 = vcombine_f32(vget_low_f32(vmulq_f32(t182, t182)), vdup_n_f32(0));
v4f t184 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t181, t183)), vdup_n_f32(0));
v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t182, t184)), vdup_n_f32(0));
v4f t186 = vcombine_f32(vget_low_f32(vmulq_f32(t185, t185)), vdup_n_f32(0));
v4f t187 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t181, t186)), vdup_n_f32(0));
f32 t188 = m527 * m523;
f32 t189 = m528 + t188;
v4f t190 = vcombine_f32(vget_low_f32(vmulq_f32(t185, t187)), vdup_n_f32(0));
f32 t191 = m526 * m523;
f32 t192 = m536 * m523;
f32 t193 = m525 + t192;
v4f t194 = vmulxq_laneq_f32(t180, t190, 0);
f32 t195 = m537 * m522;
f32 t196 = m524 * m522;
f32 t197 = v201 + t191;
f32 t198 = t193 + t196;
f32 t199 = vgetq_lane_f32(t194, 1);
f32 t200 = t197 + t195;
f32 t201 = t189 + t178;
At<f32>(locC0, 0x80) = vgetq_lane_f32(t194, 0);
At<f32>(locC0, 0x7C) = t198;
f32 t202 = vgetq_lane_f32(t194, 2);
At<f32>(locC0, 0x74) = t200;
At<f32>(locC0, 0x78) = t201;
At<f32>(locC0, 0x84) = t199;
At<f32>(locC0, 0x88) = t202;
Floats2f r23 = ((Floats2f (*)(u64, u64, u64))Fn_memcpy)(v199, v200, 0x38);
At<u32>(loc0, 0x3C) = 0x1;
if (m540 != 0) {
At<f32>(loc0, 0x4C) = m530;
} else {
At<f32>(loc0, 0x4C) = m530;
At<u8>(locC0, 0xC4) = 0x1;
}
m555 = m530;
m561 = m542;
m560 = m541;
m562 = m543;
m545 = r23.f0;
m546 = r23.f1;
goto tail35;
}
tail35:;
{
f32 v202 = At<f32>(loc0, 0xA4);
f32 v203 = At<f32>(loc0, 0xA8);
f32 v204 = At<f32>(loc0, 0xB8);
f32 v205 = At<f32>(loc0, 0xBC);
At<u32>(loc0, 0x94) = 0x1;
f32 v206 = At<f32>(loc0, 0xB0);
f32 v207 = At<f32>(loc0, 0xB4);
At<u32>(loc0, 0x50) = 0x1;
u64 v208 = At<u64>(loc0, 0x98);
m630 = m561;
m605 = m555;
m609 = v203;
m611 = v202;
m612 = v205;
m613 = v204;
m614 = v207;
m615 = v206;
m624 = 0x0;
m628 = v208;
m629 = m560;
m631 = m562;
m597 = m545;
m598 = m546;
goto tail37;
}
tail36:;
{
f32 v209 = At<f32>(loc0, 0xB0);
f32 v210 = At<f32>(loc0, 0xB4);
m630 = l26;
m605 = m571;
m609 = m575;
m611 = m577;
m612 = m578;
m613 = m579;
m614 = v210;
m615 = v209;
m624 = m590;
m628 = m594;
m629 = l25;
m631 = l27;
m597 = m563;
m598 = m564;
goto tail37;
}
tail37:;
m667 = m630;
m642 = m605;
m646 = m609;
m648 = m611;
m649 = m612;
m650 = m613;
m651 = m614;
m652 = m615;
m661 = m624;
m665 = m628;
m666 = m629;
m668 = m631;
m634 = m597;
m635 = m598;
}
m704 = m667;
m679 = m642;
m683 = m646;
m685 = m648;
m686 = m649;
m687 = m650;
m688 = m651;
m689 = m652;
m698 = m661;
m702 = m665;
m703 = m666;
m705 = m668;
m671 = m634;
m672 = m635;
}
m741 = m704;
m716 = m679;
m720 = m683;
m722 = m685;
m723 = m686;
m724 = m687;
m725 = m688;
m726 = m689;
m735 = m698;
m739 = m702;
m740 = m703;
m742 = m705;
m708 = m671;
m709 = m672;
}
m778 = m741;
m753 = m716;
m757 = m720;
m759 = m722;
m760 = m723;
m761 = m724;
m762 = m725;
m763 = m726;
m772 = m735;
m776 = m739;
m777 = m740;
m779 = m742;
m745 = m708;
m746 = m709;
}
if ((s64)(u64)((u64)l24 + 0x1) < (s64)(u64)(s32)(u32)m778) {
f32 nl15 = m753;
f32 nl16 = m757;
f32 nl17 = m759;
f32 nl18 = m760;
f32 nl19 = m761;
f32 nl20 = m762;
f32 nl21 = m763;
u64 nl22 = m772;
u64 nl23 = m776;
u64 nl24 = (u64)((u64)l24 + 0x1);
u64 nl25 = m777;
u64 nl26 = m778;
u64 nl27 = m779;
l15 = nl15;
l16 = nl16;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
l23 = nl23;
l24 = nl24;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
} else {
m813 = m776;
m782 = m745;
m783 = m746;
m794 = m757;
m796 = m759;
m797 = m760;
m798 = m761;
m799 = m762;
m800 = m763;
m814 = m777;
m816 = m779;
break;
}
}
m850 = m813;
m819 = m782;
m820 = m783;
m831 = m794;
m833 = m796;
m834 = m797;
m835 = m798;
m836 = m799;
m837 = m800;
m852 = m814;
m854 = m816;
}
m888 = m850;
m857 = m819;
m858 = m820;
m869 = m831;
m871 = m833;
m872 = m834;
m873 = m835;
m874 = m836;
m875 = m837;
m890 = m852;
m892 = m854;
}
u64 r24 = Fn_71001707E8((locC0 + 0xC8), m888);
f32 v211 = At<f32>(loc0, 0xB0);
f32 v212 = At<f32>(loc0, 0xB4);
f32 v213 = At<f32>(loc0, 0xB8);
f32 v214 = At<f32>(loc0, 0xBC);
if ((((u32)r24 >> 0) & 1) != 0) {
f32 nl6 = v214;
f32 nl7 = v213;
f32 nl8 = v212;
f32 nl9 = v211;
u64 nl11 = m888;
u64 nl12 = m890;
u64 nl13 = m892;
l6 = nl6;
l7 = nl7;
l8 = nl8;
l9 = nl9;
l11 = nl11;
l12 = nl12;
l13 = nl13;
continue;
} else {
m911 = m890;
m913 = m892;
m907 = r24;
m901 = v214;
m902 = v213;
m903 = v212;
m904 = v211;
break;
}
}
u64 v215 = At<u64>(loc0, 0x10);
u64 m934;
f32 m930;
f32 m931;
f32 m932;
f32 m933;
if ((u32)m911 == 0) {
m934 = m907;
m930 = m901;
m931 = m902;
m932 = m903;
m933 = m904;
} else {
u32 v216 = At<u32>(loc0, 0x50);
u64 m922;
f32 m918;
f32 m919;
f32 m920;
f32 m921;
if (v216 == 0) {
m922 = m907;
m918 = m901;
m919 = m902;
m920 = m903;
m921 = m904;
} else {
f32 v217 = At<f32>(locC0, 0x74);
f32 v218 = At<f32>(locC0, 0x78);
f32 v219 = At<f32>(locC0, 0x80);
f32 t203 = v217 + v219;
f32 v220 = At<f32>(locC0, 0x84);
f32 v221 = At<f32>(locC0, 0x7C);
f32 v222 = At<f32>(locC0, 0x88);
f32 t204 = v218 + v220;
At<f32>(locC0, 0x0) = t203;
At<f32>(locC0, 0x4) = t204;
f32 t205 = v221 + v222;
u64 v223 = At<u64>(loc0, 0x8);
At<f32>(locC0, 0x8) = t205;
new ((locC0 + 0x40)) Result(Fn_LookAt12CDEC(v223, (locC0 + 0x0), G_71013BFA88, 1.9073486328125e-06f));
u64 v224 = At<u64>(a3, 0x0);
u64 t206 = (u64)&((u64*)(v224))[(u64)(s32)(u32)m913];
u64 v225 = At<u64>((void*)t206, 0x0);
At<u64>(locC0, 0x0) = v225;
At<u8>(locC0, 0x38) = 0x1;
Fn_memcpy((u64)(u64)(locC0 + 0x8), (u64)(u64)(locC0 + 0x40), 0x30);
u64 v226 = At<u64>(loc0, 0x18);
u64 r27 = Fn_71002682C8(v226, (locC0 + 0x0));
m922 = r27;
m918 = JUNK_S(4);
m919 = JUNK_S(5);
m920 = JUNK_S(6);
m921 = JUNK_S(7);
}
m934 = m922;
m930 = m918;
m931 = m919;
m932 = m920;
m933 = m921;
}
m954 = m934;
m948 = m930;
m949 = m931;
m950 = m932;
m951 = m933;
m962 = v215;
}
u64 v227 = At<u64>(locC0, 0x7D0);
u64 v228 = (u64)(s32)At<u32>(locC0, 0x7C8);
u64 m1031;
f32 m1026;
f32 m1027;
f32 m1028;
f32 m1029;
u64 m1059;
f32 m1054;
f32 m1055;
f32 m1056;
f32 m1057;
u64 m1015;
f32 m1010;
f32 m1011;
f32 m1012;
f32 m1013;
if ((u32)v228 != 0) {
u64 t207 = (u64)&((u64*)(v228))[v228];  // cold
u64 t208 = (u64)(t207 << 3);  // cold
u64 l31 = m954;  // cold
u64 l32 = (u64)((u64)v227 + 0x40);  // cold
u64 l33 = t208;  // cold
for (;;) {  // cold
u64 v229 = At<u64>((void*)l32, 0x0);  // cold
u64 m977;  // cold
if (v229 != 0) {  // cold
u64 v230 = At<u64>(G_710182C348, 0);  // cold
u64 t209 = (u64)(v229 - v230);  // cold
u64 v231 = At<u64>(G_710182C348, 0x10);  // cold
u64 t210 = (u64)(t209 >> 17);  // cold
u64 t211 = (u64)(t210 & 0x7FFFFFFFFFF8ull);  // cold
u64 t212 = (u64)((u8*)v231) + t211;  // cold
u64 v232 = At<u64>((void*)t212, 0x0);  // cold
u64 v233 = At<u64>(G_710182C348, 0x20);  // cold
u64 t213 = (u64)((v232 == 0x0ull) ? v233 : v232);  // cold
u64 m969;  // cold
if (t213 == 0) {  // cold
m969 = t213;  // cold
} else {
u64 v234 = At<u64>((void*)t213, 0x0);  // cold
u64 v235 = At<u64>((void*)v234, 0x30);  // cold
u64 r28 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v235)(t213, v229, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
m969 = r28;  // cold
}
m977 = m969;  // cold
} else {
m977 = l31;  // cold
}
u64 v236 = At<u64>((void*)l32, -0x10);  // cold
u64 m993;  // cold
if (v236 != 0) {  // cold
u64 v237 = At<u64>(G_710182C348, 0);  // cold
u64 t214 = (u64)(v236 - v237);  // cold
u64 v238 = At<u64>(G_710182C348, 0x10);  // cold
u64 t215 = (u64)(t214 >> 17);  // cold
u64 t216 = (u64)(t215 & 0x7FFFFFFFFFF8ull);  // cold
u64 t217 = (u64)((u8*)v238) + t216;  // cold
u64 v239 = At<u64>((void*)t217, 0x0);  // cold
u64 v240 = At<u64>(G_710182C348, 0x20);  // cold
u64 t218 = (u64)((v239 == 0x0ull) ? v240 : v239);  // cold
u64 m985;  // cold
if (t218 == 0) {  // cold
m985 = t218;  // cold
} else {
u64 v241 = At<u64>((void*)t218, 0x0);  // cold
u64 v242 = At<u64>((void*)v241, 0x30);  // cold
u64 r29 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v242)(t218, v236, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
m985 = r29;  // cold
}
m993 = m985;  // cold
} else {
m993 = m977;  // cold
}
u64 t219 = (u64)(l33 - 0x48ull);  // cold
if (l33 == 0x48ull) {  // cold
break;
} else {
u64 nl31 = m993;  // cold
u64 nl32 = (u64)((u64)l32 + 0x48);  // cold
u64 nl33 = t219;  // cold
l31 = nl31;  // cold
l32 = nl32;  // cold
l33 = nl33;  // cold
continue;
}
}
u64 v243 = At<u64>(locC0, 0x7D0);  // cold
if (!(v243 == 0)) {  // cold
m1031 = v243;  // cold
m1026 = JUNK_S(4);  // cold
m1027 = JUNK_S(5);  // cold
m1028 = JUNK_S(6);  // cold
m1029 = JUNK_S(7);  // cold
goto tail44;  // cold
}
m1015 = v243;  // cold
m1010 = JUNK_S(4);  // cold
m1011 = JUNK_S(5);  // cold
m1012 = JUNK_S(6);  // cold
m1013 = JUNK_S(7);  // cold
} else {
if (v227 != 0) {
m1031 = v227;  // cold
m1026 = m948;  // cold
m1027 = m949;  // cold
m1028 = m950;  // cold
m1029 = m951;  // cold
goto tail44;  // cold
}
m1015 = v227;
m1010 = m948;
m1011 = m949;
m1012 = m950;
m1013 = m951;
}
m1059 = m1015;
m1054 = m1010;
m1055 = m1011;
m1056 = m1012;
m1057 = m1013;
goto tail45;
tail44:;
{
u64 v244 = At<u64>(G_710182C348, 0x10);
u64 v245 = At<u64>(G_710182C348, 0);
u64 t220 = (u64)(m1031 - v245);
u64 t221 = (u64)(t220 >> 17);
u64 t222 = (u64)(t221 & 0x7FFFFFFFFFF8ull);
u64 t223 = (u64)((u8*)v244) + t222;
u64 v246 = At<u64>((void*)t223, 0x0);
u64 v247 = At<u64>(G_710182C348, 0x20);
u64 t224 = (u64)((v246 == 0x0ull) ? v247 : v246);
u64 m1047;
f32 m1042;
f32 m1043;
f32 m1044;
f32 m1045;
if (t224 == 0) {
m1047 = m1031;
m1042 = m1026;
m1043 = m1027;
m1044 = m1028;
m1045 = m1029;
} else {
u64 v248 = At<u64>((void*)t224, 0x0);
u64 v249 = At<u64>((void*)v248, 0x30);
Pair2 p30 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v249)(t224, m1031, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1026, m1027, m1028, m1029);
u64 r30 = p30.x;
u64 y30 = p30.y;
m1047 = y30;
m1042 = JUNK_S(4);
m1043 = JUNK_S(5);
m1044 = JUNK_S(6);
m1045 = JUNK_S(7);
}
m1059 = m1047;
m1054 = m1042;
m1055 = m1043;
m1056 = m1044;
m1057 = m1045;
}
tail45:;
u64 v250 = At<u64>(locC0, 0x300);
u32 m1067;
u32 t226 = __atomic_sub_fetch((u32*)((u8*)v250 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1067 = t226;
u64 m1077;
f32 m1072;
f32 m1073;
f32 m1074;
f32 m1075;
if ((s32)m1067 <= (s32)0x0u) {
u64 v251 = At<u64>(locC0, 0x300);  // cold
u64 v252 = At<u64>((void*)v251, 0x0);  // cold
u64 v253 = At<u64>((void*)v252, 0x8);  // cold
Pair2 p31 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v253)(v251, m1059, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1054, m1055, m1056, m1057);  // cold
u64 r31 = p31.x;  // cold
u64 y31 = p31.y;  // cold
m1077 = y31;  // cold
m1072 = JUNK_S(4);  // cold
m1073 = JUNK_S(5);  // cold
m1074 = JUNK_S(6);  // cold
m1075 = JUNK_S(7);  // cold
} else {
m1077 = m1059;
m1072 = m1054;
m1073 = m1055;
m1074 = m1056;
m1075 = m1057;
}
u32 m1081;
u32 t230 = __atomic_sub_fetch((u32*)((u8*)m368 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1081 = t230;
u64 m1092;
f32 m1087;
f32 m1088;
f32 m1089;
f32 m1090;
if ((s32)m1081 <= (s32)0x0u) {
u64 v254 = At<u64>((void*)m962, 0x0);  // cold
u64 v255 = At<u64>((void*)v254, 0x8);  // cold
Pair2 p32 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v255)(m962, m1077, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1072, m1073, m1074, m1075);  // cold
u64 r32 = p32.x;  // cold
u64 y32 = p32.y;  // cold
m1092 = y32;  // cold
m1087 = JUNK_S(4);  // cold
m1088 = JUNK_S(5);  // cold
m1089 = JUNK_S(6);  // cold
m1090 = JUNK_S(7);  // cold
} else {
m1092 = m1077;
m1087 = m1072;
m1088 = m1073;
m1089 = m1074;
m1090 = m1075;
}
u64 v256 = At<u64>(loc0, 0x20);
u32 m1097;
u32 t234 = __atomic_sub_fetch((u32*)((u8*)v256 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1097 = t234;
u64 m1106;
if ((s32)m1097 <= (s32)0x0u) {
u64 v257 = At<u64>((void*)v256, 0x0);  // cold
u64 v258 = At<u64>((void*)v257, 0x8);  // cold
u64 r33 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v258)(v256, m1092, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1087, m1088, m1089, m1090);  // cold
m1106 = r33;  // cold
} else {
m1106 = v256;
}
m1127 = m1106;
}
m1158 = m1127;
}
}
