// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100277ED0(void*, void*, void*) __asm__("Fn_7100277ED0");
u32 Fn_71005BC1A0(u64, u64, u64, void*, u32, u32) __asm__("Fn_71005BC1A0");
u32 Fn_710066B31C(u64) __asm__("Fn_710066B31C");
Result Fn_710081C8C0(u64, void*) __asm__("Fn_710081C8C0");
void Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
u64 Fn_SharedPtrArray5B3490_D1Ev(void*) __asm__("_ZN20SharedPtrArray5B3490D1Ev");

struct Obj81C094 {
u8 mPad0[0x18];
u32 mUnk18;  // 0x18
};

u64 Fn_710081C094(Obj81C094* self, u8* a1, u8* a2) __asm__("Fn_710081C094");

// 0x710081C094
u64 Fn_710081C094(Obj81C094* self, u8* a1, u8* a2) {
alignas(4) u8 loc4[0x2C];
alignas(16) u8 loc30[0x10];
u64 v0 = At<u64>(a2, 0x0);
void* m3;
u64 m1;
u32 m4;
if (v0 == 0) {
goto tail0;
}
{
u32 v1 = At<u32>((void*)v0, 0x8);
if (v1 != 0x5AA162C2u) {
goto tail0;
}
u32 v2 = At<u32>((void*)v0, 0xC);
u32 v3 = self->mUnk18;
At<u32>(loc30, 0x0) = v3;
At<u32>(loc30, 0x4) = v2;
u64 r0 = Fn_7100277ED0(a1, (loc30 + 0x0), (loc30 + 0x4));
u32 m0;
if ((u64)(r0 & 0xFF00000000ull) == 0) {
u32 v4 = At<u32>((void*)v0, 0xC);  // cold
m0 = v4;  // cold
} else {
f32 t0 = __builtin_bit_cast(f32, (u32)r0);
u32 t1 = (u32)(t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0);
m0 = t1;
}
m3 = self;
m1 = r0;
m4 = m0;
goto tail1;
}
tail0:;
{
m3 = self;
m1 = (u64)(u64)self;
m4 = 0x7FFFFFFF;
}
tail1:;
u32 v5 = At<u32>((void*)m3, 0x94);
u64 m9;
u64 m5;
u64 m7;
if ((u32)(v5 + 0x1u) == 0) {
m5 = m1;
goto tail2;
}
{
u64 t2 = (u64)((u64)v5 & 0x1FFFFull);
u64 t3 = (u64)((Stride<16>*)(u64)a1 + t2);
u64 t4 = (u64)((u8*)t3) + 0x570160ull;
u64 v6 = At<u64>((void*)t4, 0x0);
if (v6 == 0) {
m5 = m1;
goto tail2;
}
u32 v7 = At<u32>((void*)v6, 0x18);
if (v7 != v5) {
m5 = m1;
goto tail2;
}
u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
u32 t5 = (u32)(v8 & 0x6u);
if (t5 != 0x2u) {
m5 = m1;
goto tail2;
}
u64 v9 = At<u64>((void*)v6, 0x0);
u64 v10 = At<u64>((void*)v9, 0x10);
u64 r1 = ((u64 (*)(u64, f32))v10)(v6, JUNK_S(0));
if ((u32)r1 != 0x949E5BBEu) {
m5 = r1;
goto tail2;
}
m9 = v6;
m7 = r1;
goto tail4;
}
tail2:;
{
m9 = 0x0;
m7 = m5;
}
tail4:;
u32 v11 = At<u32>((void*)m9, 0x1E0);
u64 m10;
if (v11 != 0) {
u32 t6 = (u32)(v11 - 0x1u);
u64 v12 = At<u64>((void*)m9, 0x390);
u64 t7 = (u64)((u64)(s64)(s32)t6 * (u64)(s64)(s32)0x28u);
u64 t8 = (u64)((u8*)v12) + t7;
u64 v13 = At<u64>((void*)t8, 0x0);
m10 = v13;
} else {
m10 = 0x0;
}
u64 m529;
u64 l0 = m7;
u64 l1 = m10;
for (;;) {
if (l1 == 0) {
m529 = l0;
break;
} else {
u64 v14 = At<u64>((void*)l1, 0x0);
u64 v15 = At<u64>((void*)v14, 0x10);
u32 r2 = ((u32 (*)(u64, f32))v15)(l1, JUNK_S(0));
u64 m271;
if (r2 == 0xE720399Cu) {
u64 v16 = At<u64>((void*)l1, 0x8);
u64 v17 = At<u64>((void*)l1, 0x18);
new ((loc30 + 0x0)) Result(Fn_710081C8C0(v17, (u8*)v16 + 0x8));
u64 v18 = At<u64>(loc30, 0x0);
u64 v19 = At<u64>(loc30, 0x8);
u32 m13;
u32 t10 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m13 = t10;
if ((s32)m13 <= (s32)0x0u) {
u64 v20 = At<u64>(loc30, 0x8);  // warm 1
u64 v21 = At<u64>((void*)v20, 0x0);  // warm 1
u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
((void (*)(u64))v22)(v20);  // warm 1
}
m271 = v18;
goto tail5;
} else {
u64 v23 = At<u64>((void*)l1, 0x0);
u64 v24 = At<u64>((void*)v23, 0x10);
u32 r5 = ((u32 (*)(u64))v24)(l1);
if (r5 != 0x3FF09494u) {
u64 v25 = At<u64>((void*)l1, 0x0);
u64 v26 = At<u64>((void*)v25, 0x10);
u64 r6 = ((u64 (*)(u64))v26)(l1);
if ((u32)r6 != 0xA17046EFu) {
m529 = r6;
break;
} else {
u32 v27 = At<u32>((void*)m3, 0xCC);
if ((s32)v27 < (s32)m4) {
u64 v28 = At<u64>((void*)m3, 0x20);
At<u32>(loc4, 0x0) = m4;
u64 v29 = At<u64>((void*)l1, 0x8);
At<u64>(loc30, 0x0) = 0x0;
At<u64>(loc30, 0x8) = 0x0;
u64 v30 = At<u64>((void*)v28, 0x90);
u32 r7 = Fn_710066B31C(v30);
u32 v31 = At<u32>((void*)m3, 0xB0);
if (!((s32)v31 < (s32)0x1u)) {
At<u64>(loc4, 0x14) = v29;
At<void*>(loc4, 0x4) = (u8*)m3 + 0xA0;
At<u64>(loc4, 0xC) = (u64)(u64)a1;
u32 t13 = (u32)(v31 == 0 ? 0 : ((s32)r7 == (u32)1 << 31 && (s32)v31 == -1) ? (s32)r7 : (s32)r7 / (s32)v31);
At<void*>(loc4, 0x24) = (u8*)a1 + 0x570160;
u32 t14 = (u32)(r7 - t13 * v31);
f32 l2 = r6;
u64 l3 = (u64)((u64)a1 + 0x570160);
u64 l4 = 0x0;
u64 l5 = (u64)t14;
u64 l6 = v29;
for (;;) {
u64 v32 = At<u64>((void*)m3, 0xB8);
u64 t15 = (u64)&((f32*)(v32))[(u64)(s32)(u32)l5];
u32 v33 = At<u32>((void*)t15, 0x0);
u64 m258;
u64 m259;
if ((u32)(v33 + 0x1u) == 0) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u64 t16 = (u64)((u64)v33 & 0x1FFFFull);
u64 t17 = (u64)(t16 << 4);
u64 t18 = (u64)((u8*)l3) + t17;
u64 v34 = At<u64>((void*)t18, 0x0);
if (v34 == 0) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u32 v35 = At<u32>((void*)v34, 0x18);
if (v35 != v33) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
u32 t19 = (u32)(v36 & 0x6u);
if (t19 != 0x2u) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u64 v37 = At<u64>((void*)v34, 0x20);
if (v37 == 0) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u64 v38 = At<u64>((void*)v37, 0xF0);
u64 v39 = (u64)(s32)At<u32>((void*)v37, 0xE8);
u64 m14;
u64 m18;
if ((u32)v39 == 0) {
m14 = v38;  // warm 1
goto tail11;  // warm 1
} else {
u64 t20 = (u64)(v39 << 2);
u64 l7 = v38;
u64 l8 = t20;
for (;;) {
u32 v40 = At<u32>((void*)l7, 0x0);
if (v40 == 0xB1A28758u) {
m14 = l7;
goto tail11;
} else {
u64 t21 = (u64)(l8 - 0x4ull);
if (l8 != 0x4ull) {
u64 nl7 = (u64)((u64)l7 + 0x4);
u64 nl8 = t21;
l7 = nl7;
l8 = nl8;
continue;
} else {
goto tail12;
}
}
}
}
tail11:;
{
u64 t22 = (u64)&((f32*)(v38))[v39];
if (m14 == t22) {
goto tail12;
}
u64 v41 = At<u64>((void*)v37, 0xB0);
u64 t23 = (u64)(m14 - v38);
u64 t24 = (u64)(v41 + t23);
m18 = t24;
goto tail13;
}
tail12:;
{
m18 = (u64)(u64)G_71013CE3C0;
goto tail13;
}
tail13:;
u32 v42 = At<u32>((void*)m18, 0x0);
u64 m23;
u64 m24;
u64 m22;
u64 m31;
u64 m35;
u64 m37;
u64 m36;
u64 m42;
u64 m77;
u64 m78;
u64 m97;
u64 m72;
u64 m92;
u64 m74;
u64 m94;
u64 m106;
u64 m104;
u64 m102;
u64 m107;
void* m76;
void* m96;
void* m166;
void* m171;
u64 m164;
u64 m169;
u64 m176;
u64 m75;
u64 m95;
u64 m165;
u64 m170;
u64 m177;
u64 m186;
u64 m167;
u64 m174;
u64 m183;
u64 m105;
u64 m73;
u64 m93;
u64 m163;
u64 m168;
u64 m175;
u64 m184;
u64 m187;
if ((u32)(v42 + 0x1u) == 0) {
goto tail14;
} else {
u64 t25 = (u64)((u64)v42 & 0x1FFFFull);
u64 t26 = (u64)(t25 << 4);
u64 t27 = (u64)((u8*)l3) + t26;
u64 v43 = At<u64>((void*)t27, 0x0);
if (v43 == 0) {
goto tail14;
} else {
u32 v44 = At<u32>((void*)v43, 0x18);
if (v44 != v42) {
goto tail14;
} else {
u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
u32 t28 = (u32)(v45 & 0x6u);
if (t28 != 0x2u) {
goto tail14;
} else {
u64 v46 = At<u64>((void*)v43, 0x0);
u64 v47 = At<u64>((void*)v46, 0x10);
u32 r8 = ((u32 (*)(u64))v47)(v43);
if (r8 != 0xB1A28758u) {
goto tail14;
} else {
u64 v48 = At<u64>((void*)v43, 0x0);
u64 v49 = At<u64>((void*)v48, 0x10);
u32 r9 = ((u32 (*)(u64))v49)(v43);
if (r9 != 0xB1A28758u) {
goto tail14;
} else {
u32 v50 = (u32)At<u8>((void*)v43, 0x124);
if (v50 == 0) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
goto tail14;
}
}
}
}
}
}
}
tail14:;
{
u64 v51 = At<u64>((void*)v37, 0xF0);
u64 v52 = (u64)(s32)At<u32>((void*)v37, 0xE8);
if ((u32)v52 == 0) {
m23 = v51;  // warm 1
m24 = v52;  // warm 1
m22 = v51;  // warm 1
goto tail15;  // warm 1
} else {
u64 t29 = (u64)(v52 << 2);
u64 l9 = v51;
u64 l10 = t29;
for (;;) {
u32 v53 = At<u32>((void*)l9, 0x0);
if (v53 == 0x949E5BBEu) {
m23 = v51;
m24 = v52;
m22 = l9;
goto tail15;
} else {
u64 t30 = (u64)(l10 - 0x4ull);
if (l10 != 0x4ull) {
u64 nl9 = (u64)((u64)l9 + 0x4);
u64 nl10 = t30;
l9 = nl9;
l10 = nl10;
continue;
} else {
goto tail16;
}
}
}
}
}
tail15:;
{
u64 t31 = (u64)&((f32*)(m23))[m24];
if (m22 == t31) {
goto tail16;
}
u64 v54 = At<u64>((void*)v37, 0xB0);
u64 t32 = (u64)(m22 - m23);
u64 t33 = (u64)(v54 + t32);
m31 = t33;
goto tail17;
}
tail16:;
{
m31 = (u64)(u64)G_71013CE3C0;
goto tail17;
}
tail17:;
{
u32 v55 = At<u32>((void*)m31, 0x0);
if ((u32)(v55 + 0x1u) == 0) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u64 t34 = (u64)((u64)v55 & 0x1FFFFull);
u64 t35 = (u64)(t34 << 4);
u64 t36 = (u64)((u8*)l3) + t35;
u64 v56 = At<u64>((void*)t36, 0x0);
if (v56 == 0) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u32 v57 = At<u32>((void*)v56, 0x18);
if (v57 != v55) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u32 v58 = (u32)At<u8>((void*)v56, 0x1C);
u32 t37 = (u32)(v58 & 0x6u);
if (t37 != 0x2u) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u64 v59 = At<u64>((void*)v56, 0x0);
u64 v60 = At<u64>((void*)v59, 0x10);
u32 r10 = ((u32 (*)(u64))v60)(v56);
if (r10 != 0x949E5BBEu) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u32 v61 = (u32)At<u8>((void*)v56, 0x5CD);
if (v61 != 0) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u32 v62 = (u32)At<u8>((void*)v37, 0x1C);
u32 t38 = (u32)(v62 & 0xF8u);
if (t38 != 0xD8u) {
m258 = l3;
m259 = l6;
goto tail6;
} else {
u64 v63 = (u64)(s32)At<u32>(loc30, 0x0);
if (!((u32)v63 == 0)) {
u64 v64 = At<u64>(loc30, 0x8);
u64 t39 = (u64)&((Stride<16>*)(v64))[v63];
u64 l11 = v64;
for (;;) {
u64 v65 = At<u64>((void*)l11, 0x8);
u32 m34;
u32 t41 = __atomic_sub_fetch((u32*)((u8*)v65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m34 = t41;
if ((s32)m34 <= (s32)0x0u) {
u64 v66 = At<u64>((void*)l11, 0x8);  // warm 1
u64 v67 = At<u64>((void*)v66, 0x0);  // warm 1
u64 v68 = At<u64>((void*)v67, 0x8);  // warm 1
((void (*)(u64))v68)(v66);  // warm 1
}
m35 = l11;
m37 = t39;
m36 = v56;
goto tail18;
}
}
m42 = v56;
goto tail19;
}
}
}
}
}
}
}
}
tail18:;
{
if ((u64)((u64)m35 + 0x10) != m37) {
u64 l12 = (u64)((u64)m35 + 0x10);
for (;;) {
u64 v69 = At<u64>((void*)l12, 0x8);
u32 m39;
u32 t45 = __atomic_sub_fetch((u32*)((u8*)v69 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m39 = t45;
if ((s32)m39 <= (s32)0x0u) {
u64 v70 = At<u64>((void*)l12, 0x8);  // warm 1
u64 v71 = At<u64>((void*)v70, 0x0);  // warm 1
u64 v72 = At<u64>((void*)v71, 0x8);  // warm 1
((void (*)(u64))v72)(v70);  // warm 1
}
if ((u64)((u64)l12 + 0x10) != m37) {
l12 = (u64)((u64)l12 + 0x10);
continue;
} else {
break;
}
}
}
m42 = m36;
goto tail19;
}
tail19:;
{
u64 v73 = (u64)(s32)At<u32>((void*)l6, 0x178);
At<u32>(loc30, 0x0) = 0x0;
u64 v74 = At<u64>(loc4, 0x24);
if ((u32)v73 == 0) {
m258 = v74;
m259 = l6;
goto tail6;
} else {
u64 v75 = At<u64>((void*)l6, 0x180);
u64 t48 = (u64)(v75 + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0x14u);
At<u64>(loc4, 0x1C) = t48;
u64 l13 = v74;
u64 l14 = v75;
for (;;) {
u32 v76 = At<u32>((void*)l14, 0x0);
u64 v77 = At<u64>(G_7101822E08, 0);
if (v76 == 0x1344B4AAu) {
m171 = (u8*)v77 + 0x8;  // warm 1
m169 = (u64)(u64)G_7101825338;  // warm 1
m170 = l14;  // warm 1
m167 = l13;  // warm 1
m168 = m42;  // warm 1
goto tail24;  // warm 1
}
u64 v78 = (u64)(s32)At<u32>((void*)m42, 0xF0);
if ((u32)v78 == 0) {
m166 = (u8*)v77 + 0x8;  // warm 1
m164 = (u64)(u64)G_7101825338;  // warm 1
m165 = l14;  // warm 1
m163 = m42;  // warm 1
goto tail23;  // warm 1
}
u64 v79 = At<u64>((void*)m42, 0xF8);
u64 t49 = (u64)(v78 << 4);
u64 m62;
u64 m61;
u64 l15 = t49;
u64 l16 = v79;
for (;;) {
u64 v80 = At<u64>((void*)l16, 0x0);
u64 v81 = At<u64>((void*)v80, 0x0);
u64 v82 = At<u64>((void*)v81, 0x10);
u64 r13 = ((u64 (*)(u64))v82)(v80);
if ((u32)r13 == 0xE720399Cu) {
m106 = l16;
m104 = l15;
m102 = r13;
m107 = l14;
m105 = m42;
goto tail22;
} else {
u64 v83 = At<u64>((void*)l16, 0x0);
u64 v84 = At<u64>((void*)v83, 0x0);
u64 v85 = At<u64>((void*)v84, 0x110);
u64 r14 = ((u64 (*)(u64))v85)(v83);
u32 v86 = At<u32>((void*)r14, 0x0);
u32 v87 = At<u32>((void*)l14, 0x0);
if (v86 == v87) {
u64 v88 = At<u64>((void*)l16, 0x0);
u64 v89 = At<u64>((void*)l16, 0x8);
__atomic_add_fetch((u32*)((u8*)v89 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (v88 == 0) {
u64 v90 = At<u64>(loc4, 0x24);  // warm 1
m62 = v89;  // warm 1
m61 = v90;  // warm 1
break;
} else {
u64 v91 = (u64)(s32)At<u32>(loc30, 0x0);
u64 v92 = (u64)(s32)At<u32>(loc30, 0x4);
u64 m53;
u64 m54;
if ((u64)((u64)v91 + 0x1) <= v92) {
m53 = v91;
m54 = v92;
} else {
u32 t54 = (u32)((u32)v92 << 1);
u32 t55 = (u32)((t54 > 0x1u) ? t54 : 0x0u + 1);
u64 t56 = (u64)(s32)t55;
u64 l17 = t56;
for (;;) {
u64 t57 = (u64)(l17 << 1);
if (l17 < (u64)((u64)v91 + 0x1)) {
l17 = t57;
continue;
} else {
break;
}
}
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), l17);
u32 v93 = At<u32>(loc30, 0x0);
u32 v94 = At<u32>(loc30, 0x4);
m53 = (u64)v93;
m54 = (u64)v94;
}
m77 = m53;
m78 = m54;
m72 = v88;
m74 = v89;
m76 = (u8*)v89 + 0x8;
m75 = l14;
m73 = m42;
goto tail20;
}
} else {
m106 = l16;
m104 = l15;
m102 = r14;
m107 = l14;
m105 = m42;
goto tail22;
}
}
}
m176 = m62;
m177 = l14;
m174 = m61;
m175 = m42;
goto tail25;
}
}
}
tail20:;
{
u64 m85;
if ((s32)(u32)m77 >= (s32)(u32)m78) {
u32 t58 = (u32)((u32)m78 << 1);  // warm 1
u32 t59 = (u32)(((u32)m78 == 0x0u) ? 0x4u : t58);  // warm 1
u64 t60 = (u64)(s32)t59;  // warm 1
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), t60);  // warm 1
u32 v95 = At<u32>(loc30, 0x0);  // warm 1
m85 = (u64)v95;  // warm 1
} else {
m85 = m77;
}
m97 = m85;
m92 = m72;
m94 = m74;
m96 = m76;
m95 = m75;
m93 = m73;
goto tail21;
}
tail21:;
{
u64 v96 = At<u64>(loc30, 0x8);
u32 t61 = (u32)((u32)m97 + 0x1u);
At<u32>(loc30, 0x0) = t61;
u64 t62 = (u64)&((Stride<16>*)(v96))[(u64)(s32)(u32)m97];
At<u64>((void*)t62, 0x0) = m92;
At<u64>((void*)t62, 0x8) = m94;
m166 = m96;
m164 = m94;
m165 = m95;
m163 = m93;
goto tail23;
}
tail22:;
{
u64 t63 = (u64)(m104 - 0x10ull);
u64 m158;
u64 m157;
if (!(m104 != 0x10ull)) {
goto tail41;
}
{
u64 m139;
u64 m138;
u64 l18 = m102;
u64 l19 = t63;
u64 l20 = (u64)((u64)m106 + 0x10);
for (;;) {
u64 v97 = At<u64>((void*)l20, 0x0);
u64 v98 = At<u64>((void*)v97, 0x0);
u64 v99 = At<u64>((void*)v98, 0x10);
u64 r17 = ((u64 (*)(u64))v99)(v97);
u64 m130;
if ((u32)r17 == 0xE720399Cu) {
m130 = r17;
goto tail42;
} else {
u64 v100 = At<u64>((void*)l20, 0x0);
u64 v101 = At<u64>((void*)v100, 0x0);
u64 v102 = At<u64>((void*)v101, 0x110);
u64 r18 = ((u64 (*)(u64))v102)(v100);
u32 v103 = At<u32>((void*)r18, 0x0);
u32 v104 = At<u32>((void*)m107, 0x0);
if (v103 == v104) {
u64 v105 = At<u64>((void*)l20, 0x0);
u64 v106 = At<u64>((void*)l20, 0x8);
__atomic_add_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (v105 == 0) {
u64 v107 = At<u64>(loc4, 0x24);  // warm 1
m139 = v106;  // warm 1
m138 = v107;  // warm 1
break;
} else {
u64 v108 = (u64)(s32)At<u32>(loc30, 0x0);
u64 v109 = (u64)(s32)At<u32>(loc30, 0x4);
u64 m117;
u64 m118;
if ((u64)((u64)v108 + 0x1) <= v109) {
m117 = v108;
m118 = v109;
} else {
u32 t68 = (u32)((u32)v109 << 1);
u32 t69 = (u32)((t68 > 0x1u) ? t68 : 0x0u + 1);
u64 t70 = (u64)(s32)t69;
u64 l21 = t70;
for (;;) {
u64 t71 = (u64)(l21 << 1);
if (l21 < (u64)((u64)v108 + 0x1)) {
l21 = t71;
continue;
} else {
break;
}
}
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), l21);
u32 v110 = At<u32>(loc30, 0x0);
u32 v111 = At<u32>(loc30, 0x4);
m117 = (u64)v110;
m118 = (u64)v111;
}
u64 m125;
if ((s32)(u32)m117 >= (s32)(u32)m118) {
u32 t72 = (u32)((u32)m118 << 1);  // warm 1
u32 t73 = (u32)(((u32)m118 == 0x0u) ? 0x4u : t72);  // warm 1
u64 t74 = (u64)(s32)t73;  // warm 1
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), t74);  // warm 1
u32 v112 = At<u32>(loc30, 0x0);  // warm 1
m125 = (u64)v112;  // warm 1
} else {
m125 = m117;
}
u64 v113 = At<u64>(loc30, 0x8);
u32 t75 = (u32)((u32)m125 + 0x1u);
At<u32>(loc30, 0x0) = t75;
u64 t76 = (u64)&((Stride<16>*)(v113))[(u64)(s32)(u32)m125];
At<u64>((void*)t76, 0x0) = v105;
At<u64>((void*)t76, 0x8) = v106;
m166 = (u8*)v106 + 0x8;
m164 = v106;
m165 = m107;
m163 = m105;
goto tail23;
}
} else {
m130 = r18;
goto tail42;
}
}
tail42:;
{
u64 t77 = (u64)(l19 - 0x10ull);
if (l19 != 0x10ull) {
u64 nl18 = m130;
u64 nl19 = t77;
u64 nl20 = (u64)((u64)l20 + 0x10);
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
goto tail41;
}
}
}
m158 = m139;
m157 = m138;
goto tail44;
}
tail41:;
{
m166 = (G_7101825338 + 0x8);
m164 = (u64)(u64)G_7101825338;
m165 = m107;
m163 = m105;
goto tail23;
}
tail44:;
m176 = m158;
m177 = m107;
m174 = m157;
m175 = m105;
goto tail25;
}
tail23:;
{
u64 v114 = At<u64>(loc4, 0x24);
m171 = m166;
m169 = m164;
m170 = m165;
m167 = v114;
m168 = m163;
goto tail24;
}
tail24:;
{
__atomic_add_fetch((u32*)((u8*)m171), 0x1u, __ATOMIC_ACQ_REL);
m176 = m169;
m177 = m170;
m174 = m167;
m175 = m168;
goto tail25;
}
tail25:;
{
u64 v115 = At<u64>(loc4, 0x14);
u32 m182;
u32 t83 = __atomic_sub_fetch((u32*)((u8*)m176 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m182 = t83;
if ((s32)m182 <= (s32)0x0u) {
u64 v116 = At<u64>((void*)m176, 0x0);  // warm 1
u64 v117 = At<u64>((void*)v116, 0x8);  // warm 1
((void (*)(u64))v117)(m176);  // warm 1
}
m186 = m177;
m183 = m174;
m184 = m175;
m187 = v115;
goto tail26;
}
tail26:;
{
u64 v118 = At<u64>(loc4, 0x1C);
u64 m253;
u64 m256;
if ((u64)((u64)m186 + 0x14) != v118) {
u64 m249;
u64 m251;
u64 l22 = m183;
u64 l23 = (u64)((u64)m186 + 0x14);
for (;;) {
u32 v119 = At<u32>((void*)l23, 0x0);
u64 v120 = At<u64>(G_7101822E08, 0);
void* m239;
u64 m238;
u64 m243;
u64 m237;
u64 m242;
if (v119 == 0x1344B4AAu) {
m239 = (u8*)v120 + 0x8;  // warm 1
m238 = (u64)(u64)G_7101825338;  // warm 1
m237 = l22;  // warm 1
goto tail45;  // warm 1
}
{
u64 v121 = (u64)(s32)At<u32>((void*)m184, 0xF0);
void* m225;
u64 m233;
u64 m224;
u64 m232;
if ((u32)v121 == 0) {
m225 = (u8*)v120 + 0x8;  // warm 1
m224 = (u64)(u64)G_7101825338;  // warm 1
goto tail46;  // warm 1
}
{
u64 v122 = At<u64>((void*)m184, 0xF8);
u64 t86 = (u64)(v121 << 4);
u64 m219;
u64 m218;
u64 l24 = t86;
u64 l25 = v122;
for (;;) {
u64 v123 = At<u64>((void*)l25, 0x0);
u64 v124 = At<u64>((void*)v123, 0x0);
u64 v125 = At<u64>((void*)v124, 0x10);
u32 r22 = ((u32 (*)(u64))v125)(v123);
if (r22 == 0xE720399Cu) {
goto tail47;
} else {
u64 v126 = At<u64>((void*)l25, 0x0);
u64 v127 = At<u64>((void*)v126, 0x0);
u64 v128 = At<u64>((void*)v127, 0x110);
u64 r23 = ((u64 (*)(u64))v128)(v126);
u32 v129 = At<u32>((void*)r23, 0x0);
u32 v130 = At<u32>((void*)l23, 0x0);
if (v129 == v130) {
u64 v131 = At<u64>((void*)l25, 0x0);
u64 v132 = At<u64>((void*)l25, 0x8);
__atomic_add_fetch((u32*)((u8*)v132 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (v131 == 0) {
u64 v133 = At<u64>(loc4, 0x24);  // warm 1
m219 = v132;  // warm 1
m218 = v133;  // warm 1
break;
} else {
u64 v134 = (u64)(s32)At<u32>(loc30, 0x0);
u64 v135 = (u64)(s32)At<u32>(loc30, 0x4);
u64 m197;
u64 m198;
if ((u64)((u64)v134 + 0x1) <= v135) {
m197 = v134;
m198 = v135;
} else {
u32 t91 = (u32)((u32)v135 << 1);
u32 t92 = (u32)((t91 > 0x1u) ? t91 : 0x0u + 1);
u64 t93 = (u64)(s32)t92;
u64 l26 = t93;
for (;;) {
u64 t94 = (u64)(l26 << 1);
if (l26 < (u64)((u64)v134 + 0x1)) {
l26 = t94;
continue;
} else {
break;
}
}
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), l26);
u32 v136 = At<u32>(loc30, 0x0);
u32 v137 = At<u32>(loc30, 0x4);
m197 = (u64)v136;
m198 = (u64)v137;
}
u64 m205;
if ((s32)(u32)m197 >= (s32)(u32)m198) {
u32 t95 = (u32)((u32)m198 << 1);  // warm 1
u32 t96 = (u32)(((u32)m198 == 0x0u) ? 0x4u : t95);  // warm 1
u64 t97 = (u64)(s32)t96;  // warm 1
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), t97);  // warm 1
u32 v138 = At<u32>(loc30, 0x0);  // warm 1
m205 = (u64)v138;  // warm 1
} else {
m205 = m197;
}
u64 v139 = At<u64>(loc30, 0x8);
u32 t98 = (u32)((u32)m205 + 0x1u);
At<u32>(loc30, 0x0) = t98;
u64 t99 = (u64)&((Stride<16>*)(v139))[(u64)(s32)(u32)m205];
At<u64>((void*)t99, 0x0) = v131;
At<u64>((void*)t99, 0x8) = v132;
m225 = (u8*)v132 + 0x8;
m224 = v132;
goto tail46;
}
} else {
goto tail47;
}
}
tail47:;
{
u64 t100 = (u64)(l24 - 0x10ull);
if (l24 != 0x10ull) {
u64 nl24 = t100;
u64 nl25 = (u64)((u64)l25 + 0x10);
l24 = nl24;
l25 = nl25;
continue;
} else {
m225 = (G_7101825338 + 0x8);
m224 = (u64)(u64)G_7101825338;
goto tail46;
}
}
}
m233 = m219;
m232 = m218;
goto tail49;
}
tail46:;
{
u64 v140 = At<u64>(loc4, 0x24);
m239 = m225;
m238 = m224;
m237 = v140;
goto tail45;
}
tail49:;
m243 = m233;
m242 = m232;
goto tail50;
}
tail45:;
{
__atomic_add_fetch((u32*)((u8*)m239), 0x1u, __ATOMIC_ACQ_REL);
m243 = m238;
m242 = m237;
}
tail50:;
u64 v141 = At<u64>(loc4, 0x14);
u32 m248;
u32 t106 = __atomic_sub_fetch((u32*)((u8*)m243 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m248 = t106;
if ((s32)m248 <= (s32)0x0u) {
u64 v142 = At<u64>((void*)m243, 0x0);  // warm 1
u64 v143 = At<u64>((void*)v142, 0x8);  // warm 1
((void (*)(u64))v143)(m243);  // warm 1
}
u64 v144 = At<u64>(loc4, 0x1C);
if ((u64)((u64)l23 + 0x14) != v144) {
u64 nl22 = m242;
u64 nl23 = (u64)((u64)l23 + 0x14);
l22 = nl22;
l23 = nl23;
continue;
} else {
m249 = m242;
m251 = v141;
break;
}
}
m253 = m249;
m256 = m251;
} else {
m253 = m183;
m256 = m187;
}
u32 v145 = At<u32>(loc30, 0x0);
u64 v146 = At<u64>(loc4, 0xC);
if (v145 == 0) {
m258 = m253;
m259 = m256;
goto tail6;
} else {
u64 v147 = At<u64>(loc4, 0x4);
u32 r27 = Fn_71005BC1A0(m184, v146, v147, (loc30 + 0x0), 0xFFFFFFFF, 0x0);
if (((r27 >> 0) & 1) != 0) {
u32 v148 = At<u32>((void*)m3, 0xCC);  // warm 1
u32 t109 = (u32)(v148 + 0x1u);  // warm 1
u32 v149 = At<u32>(loc4, 0x0);  // warm 1
At<u32>((void*)m3, 0xCC) = t109;  // warm 1
if ((s32)t109 >= (s32)v149) {  // warm 1
break;
} else {
m258 = m253;  // warm 1
m259 = m256;  // warm 1
goto tail6;  // warm 1
}
} else {
m258 = m253;
m259 = m256;
goto tail6;
}
}
}
}
}
}
}
}
tail6:;
{
u32 v150 = At<u32>((void*)m3, 0xB0);
u32 t110 = (u32)((u32)l5 + 0x1u);
u32 t111 = (u32)((u32)l4 + 0x1u);
u32 t112 = (u32)(v150 == 0 ? 0 : ((s32)t110 == (u32)1 << 31 && (s32)v150 == -1) ? (s32)t110 : (s32)t110 / (s32)v150);
u32 t113 = (u32)(t110 - t112 * v150);
if ((s32)t111 < (s32)v150) {
u64 nl3 = m258;
u64 nl4 = (u64)t111;
u64 nl5 = (u64)t113;
u64 nl6 = m259;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
} else {
break;
}
}
}
}
u64 r28 = Fn_SharedPtrArray5B3490_D1Ev((loc30 + 0x0));
m529 = r28;
break;
} else {
m529 = r6;
break;
}
}
} else {
u64 v151 = At<u64>((void*)l1, 0xB0);
m271 = v151;
goto tail5;
}
}
tail5:;
{
if (m271 != 0) {
l1 = m271;
continue;
} else {
u64 v152 = At<u64>((void*)l1, 0x0);
u64 v153 = At<u64>((void*)v152, 0x10);
u64 r29 = ((u64 (*)(u64))v153)(l1);
if ((u32)r29 != 0xA17046EFu) {
m529 = r29;
break;
} else {
u32 v154 = At<u32>((void*)m3, 0xCC);
if ((s32)v154 < (s32)m4) {
u64 v155 = At<u64>((void*)m3, 0x20);
At<u32>(loc4, 0x0) = m4;
u64 v156 = At<u64>((void*)l1, 0x8);
At<u64>(loc30, 0x0) = 0x0;
At<u64>(loc30, 0x8) = 0x0;
u64 v157 = At<u64>((void*)v155, 0x90);
u32 r30 = Fn_710066B31C(v157);
u32 v158 = At<u32>((void*)m3, 0xB0);
if (!((s32)v158 < (s32)0x1u)) {
At<u64>(loc4, 0x14) = v156;
At<void*>(loc4, 0x4) = (u8*)m3 + 0xA0;
At<void*>(loc4, 0xC) = a1;
u32 t114 = (u32)(v158 == 0 ? 0 : ((s32)r30 == (u32)1 << 31 && (s32)v158 == -1) ? (s32)r30 : (s32)r30 / (s32)v158);
At<void*>(loc4, 0x24) = (u8*)a1 + 0x570160;
u32 t115 = (u32)(r30 - t114 * v158);
f32 l27 = r29;
u64 l28 = (u64)((u64)a1 + 0x570160);
u64 l29 = 0x0;
u64 l30 = (u64)t115;
u64 l31 = v156;
for (;;) {
u64 v159 = At<u64>((void*)m3, 0xB8);
u64 t116 = (u64)&((f32*)(v159))[(u64)(s32)(u32)l30];
u32 v160 = At<u32>((void*)t116, 0x0);
u64 m516;
u64 m517;
if ((u32)(v160 + 0x1u) == 0) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u64 t117 = (u64)((u64)v160 & 0x1FFFFull);
u64 t118 = (u64)(t117 << 4);
u64 t119 = (u64)((u8*)l28) + t118;
u64 v161 = At<u64>((void*)t119, 0x0);
if (v161 == 0) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u32 v162 = At<u32>((void*)v161, 0x18);
if (v162 != v160) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u32 v163 = (u32)At<u8>((void*)v161, 0x1C);
u32 t120 = (u32)(v163 & 0x6u);
if (t120 != 0x2u) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u64 v164 = At<u64>((void*)v161, 0x20);
if (v164 == 0) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u64 v165 = At<u64>((void*)v164, 0xF0);
u64 v166 = (u64)(s32)At<u32>((void*)v164, 0xE8);
u64 m272;
u64 m276;
if ((u32)v166 == 0) {
m272 = v165;  // warm 1
goto tail60;  // warm 1
} else {
u64 t121 = (u64)(v166 << 2);
u64 l32 = v165;
u64 l33 = t121;
for (;;) {
u32 v167 = At<u32>((void*)l32, 0x0);
if (v167 == 0xB1A28758u) {
m272 = l32;
goto tail60;
} else {
u64 t122 = (u64)(l33 - 0x4ull);
if (l33 != 0x4ull) {
u64 nl32 = (u64)((u64)l32 + 0x4);
u64 nl33 = t122;
l32 = nl32;
l33 = nl33;
continue;
} else {
goto tail61;
}
}
}
}
tail60:;
{
u64 t123 = (u64)&((f32*)(v165))[v166];
if (m272 == t123) {
goto tail61;
}
u64 v168 = At<u64>((void*)v164, 0xB0);
u64 t124 = (u64)(m272 - v165);
u64 t125 = (u64)(v168 + t124);
m276 = t125;
goto tail62;
}
tail61:;
{
m276 = (u64)(u64)G_71013CE3C0;
goto tail62;
}
tail62:;
u32 v169 = At<u32>((void*)m276, 0x0);
u64 m281;
u64 m282;
u64 m280;
u64 m289;
u64 m293;
u64 m295;
u64 m294;
u64 m300;
u64 m335;
u64 m336;
u64 m355;
u64 m330;
u64 m350;
u64 m332;
u64 m352;
u64 m364;
u64 m362;
u64 m360;
u64 m365;
void* m334;
void* m354;
void* m424;
void* m429;
u64 m422;
u64 m427;
u64 m434;
u64 m333;
u64 m353;
u64 m423;
u64 m428;
u64 m435;
u64 m444;
u64 m425;
u64 m432;
u64 m441;
u64 m363;
u64 m331;
u64 m351;
u64 m421;
u64 m426;
u64 m433;
u64 m442;
u64 m445;
if ((u32)(v169 + 0x1u) == 0) {
goto tail63;
} else {
u64 t126 = (u64)((u64)v169 & 0x1FFFFull);
u64 t127 = (u64)(t126 << 4);
u64 t128 = (u64)((u8*)l28) + t127;
u64 v170 = At<u64>((void*)t128, 0x0);
if (v170 == 0) {
goto tail63;
} else {
u32 v171 = At<u32>((void*)v170, 0x18);
if (v171 != v169) {
goto tail63;
} else {
u32 v172 = (u32)At<u8>((void*)v170, 0x1C);
u32 t129 = (u32)(v172 & 0x6u);
if (t129 != 0x2u) {
goto tail63;
} else {
u64 v173 = At<u64>((void*)v170, 0x0);
u64 v174 = At<u64>((void*)v173, 0x10);
u32 r31 = ((u32 (*)(u64))v174)(v170);
if (r31 != 0xB1A28758u) {
goto tail63;
} else {
u64 v175 = At<u64>((void*)v170, 0x0);
u64 v176 = At<u64>((void*)v175, 0x10);
u32 r32 = ((u32 (*)(u64))v176)(v170);
if (r32 != 0xB1A28758u) {
goto tail63;
} else {
u32 v177 = (u32)At<u8>((void*)v170, 0x124);
if (v177 == 0) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
goto tail63;
}
}
}
}
}
}
}
tail63:;
{
u64 v178 = At<u64>((void*)v164, 0xF0);
u64 v179 = (u64)(s32)At<u32>((void*)v164, 0xE8);
if ((u32)v179 == 0) {
m281 = v178;  // warm 1
m282 = v179;  // warm 1
m280 = v178;  // warm 1
goto tail64;  // warm 1
} else {
u64 t130 = (u64)(v179 << 2);
u64 l34 = v178;
u64 l35 = t130;
for (;;) {
u32 v180 = At<u32>((void*)l34, 0x0);
if (v180 == 0x949E5BBEu) {
m281 = v178;
m282 = v179;
m280 = l34;
goto tail64;
} else {
u64 t131 = (u64)(l35 - 0x4ull);
if (l35 != 0x4ull) {
u64 nl34 = (u64)((u64)l34 + 0x4);
u64 nl35 = t131;
l34 = nl34;
l35 = nl35;
continue;
} else {
goto tail65;
}
}
}
}
}
tail64:;
{
u64 t132 = (u64)&((f32*)(m281))[m282];
if (m280 == t132) {
goto tail65;
}
u64 v181 = At<u64>((void*)v164, 0xB0);
u64 t133 = (u64)(m280 - m281);
u64 t134 = (u64)(v181 + t133);
m289 = t134;
goto tail66;
}
tail65:;
{
m289 = (u64)(u64)G_71013CE3C0;
goto tail66;
}
tail66:;
{
u32 v182 = At<u32>((void*)m289, 0x0);
if ((u32)(v182 + 0x1u) == 0) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u64 t135 = (u64)((u64)v182 & 0x1FFFFull);
u64 t136 = (u64)(t135 << 4);
u64 t137 = (u64)((u8*)l28) + t136;
u64 v183 = At<u64>((void*)t137, 0x0);
if (v183 == 0) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u32 v184 = At<u32>((void*)v183, 0x18);
if (v184 != v182) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u32 v185 = (u32)At<u8>((void*)v183, 0x1C);
u32 t138 = (u32)(v185 & 0x6u);
if (t138 != 0x2u) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u64 v186 = At<u64>((void*)v183, 0x0);
u64 v187 = At<u64>((void*)v186, 0x10);
u32 r33 = ((u32 (*)(u64))v187)(v183);
if (r33 != 0x949E5BBEu) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u32 v188 = (u32)At<u8>((void*)v183, 0x5CD);
if (v188 != 0) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u32 v189 = (u32)At<u8>((void*)v164, 0x1C);
u32 t139 = (u32)(v189 & 0xF8u);
if (t139 != 0xD8u) {
m516 = l28;
m517 = l31;
goto tail55;
} else {
u64 v190 = (u64)(s32)At<u32>(loc30, 0x0);
if (!((u32)v190 == 0)) {
u64 v191 = At<u64>(loc30, 0x8);
u64 t140 = (u64)&((Stride<16>*)(v191))[v190];
u64 l36 = v191;
for (;;) {
u64 v192 = At<u64>((void*)l36, 0x8);
u32 m292;
u32 t142 = __atomic_sub_fetch((u32*)((u8*)v192 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m292 = t142;
if ((s32)m292 <= (s32)0x0u) {
u64 v193 = At<u64>((void*)l36, 0x8);  // warm 1
u64 v194 = At<u64>((void*)v193, 0x0);  // warm 1
u64 v195 = At<u64>((void*)v194, 0x8);  // warm 1
((void (*)(u64))v195)(v193);  // warm 1
}
m293 = l36;
m295 = t140;
m294 = v183;
goto tail67;
}
}
m300 = v183;
goto tail68;
}
}
}
}
}
}
}
}
tail67:;
{
if ((u64)((u64)m293 + 0x10) != m295) {
u64 l37 = (u64)((u64)m293 + 0x10);
for (;;) {
u64 v196 = At<u64>((void*)l37, 0x8);
u32 m297;
u32 t146 = __atomic_sub_fetch((u32*)((u8*)v196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m297 = t146;
if ((s32)m297 <= (s32)0x0u) {
u64 v197 = At<u64>((void*)l37, 0x8);  // warm 1
u64 v198 = At<u64>((void*)v197, 0x0);  // warm 1
u64 v199 = At<u64>((void*)v198, 0x8);  // warm 1
((void (*)(u64))v199)(v197);  // warm 1
}
if ((u64)((u64)l37 + 0x10) != m295) {
l37 = (u64)((u64)l37 + 0x10);
continue;
} else {
break;
}
}
}
m300 = m294;
goto tail68;
}
tail68:;
{
u64 v200 = (u64)(s32)At<u32>((void*)l31, 0x178);
At<u32>(loc30, 0x0) = 0x0;
u64 v201 = At<u64>(loc4, 0x24);
if ((u32)v200 == 0) {
m516 = v201;
m517 = l31;
goto tail55;
} else {
u64 v202 = At<u64>((void*)l31, 0x180);
u64 t149 = (u64)(v202 + (u64)(s64)(s32)(u32)v200 * (u64)(s64)(s32)0x14u);
At<u64>(loc4, 0x1C) = t149;
u64 l38 = v201;
u64 l39 = v202;
for (;;) {
u32 v203 = At<u32>((void*)l39, 0x0);
u64 v204 = At<u64>(G_7101822E08, 0);
if (v203 == 0x1344B4AAu) {
m429 = (u8*)v204 + 0x8;  // warm 1
m427 = (u64)(u64)G_7101825338;  // warm 1
m428 = l39;  // warm 1
m425 = l38;  // warm 1
m426 = m300;  // warm 1
goto tail73;  // warm 1
}
u64 v205 = (u64)(s32)At<u32>((void*)m300, 0xF0);
if ((u32)v205 == 0) {
m424 = (u8*)v204 + 0x8;  // warm 1
m422 = (u64)(u64)G_7101825338;  // warm 1
m423 = l39;  // warm 1
m421 = m300;  // warm 1
goto tail72;  // warm 1
}
u64 v206 = At<u64>((void*)m300, 0xF8);
u64 t150 = (u64)(v205 << 4);
u64 m320;
u64 m319;
u64 l40 = t150;
u64 l41 = v206;
for (;;) {
u64 v207 = At<u64>((void*)l41, 0x0);
u64 v208 = At<u64>((void*)v207, 0x0);
u64 v209 = At<u64>((void*)v208, 0x10);
u64 r36 = ((u64 (*)(u64))v209)(v207);
if ((u32)r36 == 0xE720399Cu) {
m364 = l41;
m362 = l40;
m360 = r36;
m365 = l39;
m363 = m300;
goto tail71;
} else {
u64 v210 = At<u64>((void*)l41, 0x0);
u64 v211 = At<u64>((void*)v210, 0x0);
u64 v212 = At<u64>((void*)v211, 0x110);
u64 r37 = ((u64 (*)(u64))v212)(v210);
u32 v213 = At<u32>((void*)r37, 0x0);
u32 v214 = At<u32>((void*)l39, 0x0);
if (v213 == v214) {
u64 v215 = At<u64>((void*)l41, 0x0);
u64 v216 = At<u64>((void*)l41, 0x8);
__atomic_add_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (v215 == 0) {
u64 v217 = At<u64>(loc4, 0x24);  // warm 1
m320 = v216;  // warm 1
m319 = v217;  // warm 1
break;
} else {
u64 v218 = (u64)(s32)At<u32>(loc30, 0x0);
u64 v219 = (u64)(s32)At<u32>(loc30, 0x4);
u64 m311;
u64 m312;
if ((u64)((u64)v218 + 0x1) <= v219) {
m311 = v218;
m312 = v219;
} else {
u32 t155 = (u32)((u32)v219 << 1);
u32 t156 = (u32)((t155 > 0x1u) ? t155 : 0x0u + 1);
u64 t157 = (u64)(s32)t156;
u64 l42 = t157;
for (;;) {
u64 t158 = (u64)(l42 << 1);
if (l42 < (u64)((u64)v218 + 0x1)) {
l42 = t158;
continue;
} else {
break;
}
}
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), l42);
u32 v220 = At<u32>(loc30, 0x0);
u32 v221 = At<u32>(loc30, 0x4);
m311 = (u64)v220;
m312 = (u64)v221;
}
m335 = m311;
m336 = m312;
m330 = v215;
m332 = v216;
m334 = (u8*)v216 + 0x8;
m333 = l39;
m331 = m300;
goto tail69;
}
} else {
m364 = l41;
m362 = l40;
m360 = r37;
m365 = l39;
m363 = m300;
goto tail71;
}
}
}
m434 = m320;
m435 = l39;
m432 = m319;
m433 = m300;
goto tail74;
}
}
}
tail69:;
{
u64 m343;
if ((s32)(u32)m335 >= (s32)(u32)m336) {
u32 t159 = (u32)((u32)m336 << 1);  // warm 1
u32 t160 = (u32)(((u32)m336 == 0x0u) ? 0x4u : t159);  // warm 1
u64 t161 = (u64)(s32)t160;  // warm 1
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), t161);  // warm 1
u32 v222 = At<u32>(loc30, 0x0);  // warm 1
m343 = (u64)v222;  // warm 1
} else {
m343 = m335;
}
m355 = m343;
m350 = m330;
m352 = m332;
m354 = m334;
m353 = m333;
m351 = m331;
goto tail70;
}
tail70:;
{
u64 v223 = At<u64>(loc30, 0x8);
u32 t162 = (u32)((u32)m355 + 0x1u);
At<u32>(loc30, 0x0) = t162;
u64 t163 = (u64)&((Stride<16>*)(v223))[(u64)(s32)(u32)m355];
At<u64>((void*)t163, 0x0) = m350;
At<u64>((void*)t163, 0x8) = m352;
m424 = m354;
m422 = m352;
m423 = m353;
m421 = m351;
goto tail72;
}
tail71:;
{
u64 t164 = (u64)(m362 - 0x10ull);
u64 m416;
u64 m415;
if (!(m362 != 0x10ull)) {
goto tail90;
}
{
u64 m397;
u64 m396;
u64 l43 = m360;
u64 l44 = t164;
u64 l45 = (u64)((u64)m364 + 0x10);
for (;;) {
u64 v224 = At<u64>((void*)l45, 0x0);
u64 v225 = At<u64>((void*)v224, 0x0);
u64 v226 = At<u64>((void*)v225, 0x10);
u64 r40 = ((u64 (*)(u64))v226)(v224);
u64 m388;
if ((u32)r40 == 0xE720399Cu) {
m388 = r40;
goto tail91;
} else {
u64 v227 = At<u64>((void*)l45, 0x0);
u64 v228 = At<u64>((void*)v227, 0x0);
u64 v229 = At<u64>((void*)v228, 0x110);
u64 r41 = ((u64 (*)(u64))v229)(v227);
u32 v230 = At<u32>((void*)r41, 0x0);
u32 v231 = At<u32>((void*)m365, 0x0);
if (v230 == v231) {
u64 v232 = At<u64>((void*)l45, 0x0);
u64 v233 = At<u64>((void*)l45, 0x8);
__atomic_add_fetch((u32*)((u8*)v233 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (v232 == 0) {
u64 v234 = At<u64>(loc4, 0x24);  // warm 1
m397 = v233;  // warm 1
m396 = v234;  // warm 1
break;
} else {
u64 v235 = (u64)(s32)At<u32>(loc30, 0x0);
u64 v236 = (u64)(s32)At<u32>(loc30, 0x4);
u64 m375;
u64 m376;
if ((u64)((u64)v235 + 0x1) <= v236) {
m375 = v235;
m376 = v236;
} else {
u32 t169 = (u32)((u32)v236 << 1);
u32 t170 = (u32)((t169 > 0x1u) ? t169 : 0x0u + 1);
u64 t171 = (u64)(s32)t170;
u64 l46 = t171;
for (;;) {
u64 t172 = (u64)(l46 << 1);
if (l46 < (u64)((u64)v235 + 0x1)) {
l46 = t172;
continue;
} else {
break;
}
}
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), l46);
u32 v237 = At<u32>(loc30, 0x0);
u32 v238 = At<u32>(loc30, 0x4);
m375 = (u64)v237;
m376 = (u64)v238;
}
u64 m383;
if ((s32)(u32)m375 >= (s32)(u32)m376) {
u32 t173 = (u32)((u32)m376 << 1);  // warm 1
u32 t174 = (u32)(((u32)m376 == 0x0u) ? 0x4u : t173);  // warm 1
u64 t175 = (u64)(s32)t174;  // warm 1
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), t175);  // warm 1
u32 v239 = At<u32>(loc30, 0x0);  // warm 1
m383 = (u64)v239;  // warm 1
} else {
m383 = m375;
}
u64 v240 = At<u64>(loc30, 0x8);
u32 t176 = (u32)((u32)m383 + 0x1u);
At<u32>(loc30, 0x0) = t176;
u64 t177 = (u64)&((Stride<16>*)(v240))[(u64)(s32)(u32)m383];
At<u64>((void*)t177, 0x0) = v232;
At<u64>((void*)t177, 0x8) = v233;
m424 = (u8*)v233 + 0x8;
m422 = v233;
m423 = m365;
m421 = m363;
goto tail72;
}
} else {
m388 = r41;
goto tail91;
}
}
tail91:;
{
u64 t178 = (u64)(l44 - 0x10ull);
if (l44 != 0x10ull) {
u64 nl43 = m388;
u64 nl44 = t178;
u64 nl45 = (u64)((u64)l45 + 0x10);
l43 = nl43;
l44 = nl44;
l45 = nl45;
continue;
} else {
goto tail90;
}
}
}
m416 = m397;
m415 = m396;
goto tail93;
}
tail90:;
{
m424 = (G_7101825338 + 0x8);
m422 = (u64)(u64)G_7101825338;
m423 = m365;
m421 = m363;
goto tail72;
}
tail93:;
m434 = m416;
m435 = m365;
m432 = m415;
m433 = m363;
goto tail74;
}
tail72:;
{
u64 v241 = At<u64>(loc4, 0x24);
m429 = m424;
m427 = m422;
m428 = m423;
m425 = v241;
m426 = m421;
goto tail73;
}
tail73:;
{
__atomic_add_fetch((u32*)((u8*)m429), 0x1u, __ATOMIC_ACQ_REL);
m434 = m427;
m435 = m428;
m432 = m425;
m433 = m426;
goto tail74;
}
tail74:;
{
u64 v242 = At<u64>(loc4, 0x14);
u32 m440;
u32 t184 = __atomic_sub_fetch((u32*)((u8*)m434 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m440 = t184;
if ((s32)m440 <= (s32)0x0u) {
u64 v243 = At<u64>((void*)m434, 0x0);  // warm 1
u64 v244 = At<u64>((void*)v243, 0x8);  // warm 1
((void (*)(u64))v244)(m434);  // warm 1
}
m444 = m435;
m441 = m432;
m442 = m433;
m445 = v242;
goto tail75;
}
tail75:;
{
u64 v245 = At<u64>(loc4, 0x1C);
u64 m511;
u64 m514;
if ((u64)((u64)m444 + 0x14) != v245) {
u64 m507;
u64 m509;
u64 l47 = m441;
u64 l48 = (u64)((u64)m444 + 0x14);
for (;;) {
u32 v246 = At<u32>((void*)l48, 0x0);
u64 v247 = At<u64>(G_7101822E08, 0);
void* m497;
u64 m496;
u64 m501;
u64 m495;
u64 m500;
if (v246 == 0x1344B4AAu) {
m497 = (u8*)v247 + 0x8;  // warm 1
m496 = (u64)(u64)G_7101825338;  // warm 1
m495 = l47;  // warm 1
goto tail94;  // warm 1
}
{
u64 v248 = (u64)(s32)At<u32>((void*)m442, 0xF0);
void* m483;
u64 m491;
u64 m482;
u64 m490;
if ((u32)v248 == 0) {
m483 = (u8*)v247 + 0x8;  // warm 1
m482 = (u64)(u64)G_7101825338;  // warm 1
goto tail95;  // warm 1
}
{
u64 v249 = At<u64>((void*)m442, 0xF8);
u64 t187 = (u64)(v248 << 4);
u64 m477;
u64 m476;
u64 l49 = t187;
u64 l50 = v249;
for (;;) {
u64 v250 = At<u64>((void*)l50, 0x0);
u64 v251 = At<u64>((void*)v250, 0x0);
u64 v252 = At<u64>((void*)v251, 0x10);
u32 r45 = ((u32 (*)(u64))v252)(v250);
if (r45 == 0xE720399Cu) {
goto tail96;
} else {
u64 v253 = At<u64>((void*)l50, 0x0);
u64 v254 = At<u64>((void*)v253, 0x0);
u64 v255 = At<u64>((void*)v254, 0x110);
u64 r46 = ((u64 (*)(u64))v255)(v253);
u32 v256 = At<u32>((void*)r46, 0x0);
u32 v257 = At<u32>((void*)l48, 0x0);
if (v256 == v257) {
u64 v258 = At<u64>((void*)l50, 0x0);
u64 v259 = At<u64>((void*)l50, 0x8);
__atomic_add_fetch((u32*)((u8*)v259 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (v258 == 0) {
u64 v260 = At<u64>(loc4, 0x24);  // warm 1
m477 = v259;  // warm 1
m476 = v260;  // warm 1
break;
} else {
u64 v261 = (u64)(s32)At<u32>(loc30, 0x0);
u64 v262 = (u64)(s32)At<u32>(loc30, 0x4);
u64 m455;
u64 m456;
if ((u64)((u64)v261 + 0x1) <= v262) {
m455 = v261;
m456 = v262;
} else {
u32 t192 = (u32)((u32)v262 << 1);
u32 t193 = (u32)((t192 > 0x1u) ? t192 : 0x0u + 1);
u64 t194 = (u64)(s32)t193;
u64 l51 = t194;
for (;;) {
u64 t195 = (u64)(l51 << 1);
if (l51 < (u64)((u64)v261 + 0x1)) {
l51 = t195;
continue;
} else {
break;
}
}
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), l51);
u32 v263 = At<u32>(loc30, 0x0);
u32 v264 = At<u32>(loc30, 0x4);
m455 = (u64)v263;
m456 = (u64)v264;
}
u64 m463;
if ((s32)(u32)m455 >= (s32)(u32)m456) {
u32 t196 = (u32)((u32)m456 << 1);  // warm 1
u32 t197 = (u32)(((u32)m456 == 0x0u) ? 0x4u : t196);  // warm 1
u64 t198 = (u64)(s32)t197;  // warm 1
Fn_ReserveHeapSharedInline81C730((loc30 + 0x0), t198);  // warm 1
u32 v265 = At<u32>(loc30, 0x0);  // warm 1
m463 = (u64)v265;  // warm 1
} else {
m463 = m455;
}
u64 v266 = At<u64>(loc30, 0x8);
u32 t199 = (u32)((u32)m463 + 0x1u);
At<u32>(loc30, 0x0) = t199;
u64 t200 = (u64)&((Stride<16>*)(v266))[(u64)(s32)(u32)m463];
At<u64>((void*)t200, 0x0) = v258;
At<u64>((void*)t200, 0x8) = v259;
m483 = (u8*)v259 + 0x8;
m482 = v259;
goto tail95;
}
} else {
goto tail96;
}
}
tail96:;
{
u64 t201 = (u64)(l49 - 0x10ull);
if (l49 != 0x10ull) {
u64 nl49 = t201;
u64 nl50 = (u64)((u64)l50 + 0x10);
l49 = nl49;
l50 = nl50;
continue;
} else {
m483 = (G_7101825338 + 0x8);
m482 = (u64)(u64)G_7101825338;
goto tail95;
}
}
}
m491 = m477;
m490 = m476;
goto tail98;
}
tail95:;
{
u64 v267 = At<u64>(loc4, 0x24);
m497 = m483;
m496 = m482;
m495 = v267;
goto tail94;
}
tail98:;
m501 = m491;
m500 = m490;
goto tail99;
}
tail94:;
{
__atomic_add_fetch((u32*)((u8*)m497), 0x1u, __ATOMIC_ACQ_REL);
m501 = m496;
m500 = m495;
}
tail99:;
u64 v268 = At<u64>(loc4, 0x14);
u32 m506;
u32 t207 = __atomic_sub_fetch((u32*)((u8*)m501 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m506 = t207;
if ((s32)m506 <= (s32)0x0u) {
u64 v269 = At<u64>((void*)m501, 0x0);  // warm 1
u64 v270 = At<u64>((void*)v269, 0x8);  // warm 1
((void (*)(u64))v270)(m501);  // warm 1
}
u64 v271 = At<u64>(loc4, 0x1C);
if ((u64)((u64)l48 + 0x14) != v271) {
u64 nl47 = m500;
u64 nl48 = (u64)((u64)l48 + 0x14);
l47 = nl47;
l48 = nl48;
continue;
} else {
m507 = m500;
m509 = v268;
break;
}
}
m511 = m507;
m514 = m509;
} else {
m511 = m441;
m514 = m445;
}
u32 v272 = At<u32>(loc30, 0x0);
u64 v273 = At<u64>(loc4, 0xC);
if (v272 == 0) {
m516 = m511;
m517 = m514;
goto tail55;
} else {
u64 v274 = At<u64>(loc4, 0x4);
u32 r50 = Fn_71005BC1A0(m442, v273, v274, (loc30 + 0x0), 0xFFFFFFFF, 0x0);
if (((r50 >> 0) & 1) != 0) {
u32 v275 = At<u32>((void*)m3, 0xCC);  // warm 1
u32 t210 = (u32)(v275 + 0x1u);  // warm 1
u32 v276 = At<u32>(loc4, 0x0);  // warm 1
At<u32>((void*)m3, 0xCC) = t210;  // warm 1
if ((s32)t210 >= (s32)v276) {  // warm 1
break;
} else {
m516 = m511;  // warm 1
m517 = m514;  // warm 1
goto tail55;  // warm 1
}
} else {
m516 = m511;
m517 = m514;
goto tail55;
}
}
}
}
}
}
}
}
tail55:;
{
u32 v277 = At<u32>((void*)m3, 0xB0);
u32 t211 = (u32)((u32)l30 + 0x1u);
u32 t212 = (u32)((u32)l29 + 0x1u);
u32 t213 = (u32)(v277 == 0 ? 0 : ((s32)t211 == (u32)1 << 31 && (s32)v277 == -1) ? (s32)t211 : (s32)t211 / (s32)v277);
u32 t214 = (u32)(t211 - t213 * v277);
if ((s32)t212 < (s32)v277) {
u64 nl28 = m516;
u64 nl29 = (u64)t212;
u64 nl30 = (u64)t214;
u64 nl31 = m517;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
}
}
u64 r51 = Fn_SharedPtrArray5B3490_D1Ev((loc30 + 0x0));
m529 = r51;
break;
} else {
m529 = r29;
break;
}
}
}
}
}
}
return m529;
}
