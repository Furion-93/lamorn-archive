// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv (tools/synth/Stream3F83D0.py, INMEM=1 and INMEM=0): REAL-EQUAL, 62 % together; 9 of 9 break tests caught.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_7100BB5558[] __asm__("g_7100BB5558");
extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71017BB440[] __asm__("g_71017BB440");
extern u8 G_71017BB460[] __asm__("g_71017BB460");
extern u8 G_71017BB480[] __asm__("g_71017BB480");
extern u8 G_71017BB4A0[] __asm__("g_71017BB4A0");
extern u8 G_71017BB4C0[] __asm__("g_71017BB4C0");
extern u8 G_71017BB4E0[] __asm__("g_71017BB4E0");
extern u8 G_71017BB500[] __asm__("g_71017BB500");
extern u8 G_71017BB520[] __asm__("g_71017BB520");
extern u8 G_71017BC500[] __asm__("g_71017BC500");
extern u8 G_71017BD4C0[] __asm__("g_71017BD4C0");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(u64, f32, f32, f32, f32) __asm__("Fn_7100019F00");
void Fn_71000AC830(u64, f32, f32, f32, f32) __asm__("Fn_71000AC830");
void Fn_71000FE854(void*, void*, f32, f32, f32, f32) __asm__("Fn_71000FE854");
Floats4f Fn_7100144F8C(void*, void*, f32, f32, f32, f32) __asm__("Fn_7100144F8C");
Floats4f Fn_710036D114(void*, void*, f32, f32, f32, f32) __asm__("Fn_710036D114");
Floats4f Fn_71003FA2D8(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71003FA2D8");
Pair2 Fn_71003FA638(void*, void*, f32, f32, f32, f32) __asm__("Fn_71003FA638");
Floats4f Fn_71003FAFBC(u64, u64, f32, f32, f32, f32) __asm__("Fn_71003FAFBC");
Floats4f Fn_71003FB2A4(u64, u64, f32, f32, f32, f32) __asm__("Fn_71003FB2A4");
Floats4f Fn_71003FB418(u64, u64, f32, f32, f32, f32) __asm__("Fn_71003FB418");
Floats4f Fn_71003FB58C(u64, u64, f32, f32, f32, f32) __asm__("Fn_71003FB58C");
Floats4f Fn_71003FB700(u64, u64, f32, f32, f32, f32) __asm__("Fn_71003FB700");
Pair2 Fn_71003FB874(void*, u64, f32, f32, f32, f32) __asm__("Fn_71003FB874");
void Fn_71003FC174(u64, u64, f32, f32, f32, f32) __asm__("Fn_71003FC174");
Floats4f Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void Fn_AssetRef_aSERKS_(u64, void*) __asm__("_ZN8AssetRefaSERKS_");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_GetThreadAllocFlagsOutline(f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z26GetThreadAllocFlagsOutlinev");
Pair2 Fn_Init3FAA9C(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init3FAA9CP9Obj3FAA9CPhmmmmmmffffffff");
Floats4f Fn_Init3FAC50(void*, void*) __asm__("_Z10Init3FAC50P9Obj3FAC50Ph");
Floats4f Fn_Init3FAE54(u64, u64) __asm__("_Z10Init3FAE54P9Obj3FAE54m");
Floats4f Fn_Init3FB130(u64, u64) __asm__("_Z10Init3FB130P9Obj3FB130m");
Floats4f Fn_ReadLongSkipBlock(void*, void*) __asm__("_Z17ReadLongSkipBlockPjR12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj3F83D0 {
u8 mData[1];
};

struct Ret3F83D0 {
u8 mUnk00;  // 0x00
u8 mPad1[0x7];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
};

Ret3F83D0 Init3F83D0(Obj3F83D0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71003F83D0
Ret3F83D0 Init3F83D0(Obj3F83D0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 frame[0x160];
Ret3F83D0 ret;
At<void*>(frame, 0x10) = self;
At<void*>(frame, 0x48) = &ret;
u64 r0 = Fn_GetThreadAllocFlagsOutline(f0, f1, f2, f3, f4, f5, f6, f7);
u32 t0 = (u32)((u32)r0 | 0x400u);
Floats4f r1 = Fn_AllocFlagsScope_C1Et((frame + 0xCE), (u64)t0);
Floats4f r2 = Fn_710036D114((frame + 0xA0), a1, r1.f0, r1.f1, r1.f2, r1.f3);
Fn_71000FE854((frame + 0x80), a1, r2.f0, r2.f1, r2.f2, r2.f3);
u64 r4 = Fn__ZnwmPKcPv(0x140, G_71013B3A56, 0x0);
At<void*>(frame, 0x70) = (u8*)r4 + 0x8;
At<u8>((void*)r4, 0x0) = 0x0;
u64 r5 = Fn_memset((u8*)r4 + 0x8, 0x0, 0x138);
u32 v0 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
u32 m6;
u64 m4;
if (v0 == 0) {
u64 r6 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u32 v1 = At<u32>(frame, 0x118);  // cold
m6 = v1;  // cold
m4 = r6;  // cold
} else {
u64 v2 = At<u64>(a1, 0x20);
u64 v3 = At<u64>(a1, 0x8);
u64 t1 = (u64)((u8*)v2) + v3;
u32 v4 = At<u32>((void*)t1, 0x0);
At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
u64 v5 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
m6 = v4;
m4 = r5;
}
u32 v6 = At<u32>(a1, 0x38);
u32 m9;
if (v6 == 0) {
u32 t2 = (u32)__builtin_bswap32(m6);  // cold
m9 = t2;  // cold
} else {
m9 = m6;
}
u32 v7 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
u32 m18;
u32 m17;
u64 m14;
if (v7 == 0) {
u64 r7 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u32 v8 = At<u32>(frame, 0x118);  // cold
u32 v9 = At<u32>(a1, 0x38);  // cold
m18 = v9;  // cold
m17 = v8;  // cold
m14 = r7;  // cold
} else {
u64 v10 = At<u64>(a1, 0x20);
u64 v11 = At<u64>(a1, 0x8);
u64 t3 = (u64)((u8*)v10) + v11;
u32 v12 = At<u32>((void*)t3, 0x0);
At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
u64 v13 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
m18 = v6;
m17 = v12;
m14 = m4;
}
u32 m20;
if (m18 == 0) {
u32 t4 = (u32)__builtin_bswap32(m17);  // cold
m20 = t4;  // cold
} else {
m20 = m17;
}
u32 v14 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
At<u64>(frame, 0x78) = (u64)m20;
u32 m30;
u32 m29;
u64 m28;
u64 m25;
if (v14 == 0) {
u64 r8 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u64 v15 = At<u64>(frame, 0x78);  // cold
u32 v16 = At<u32>(frame, 0x118);  // cold
u32 v17 = At<u32>(a1, 0x38);  // cold
m30 = v17;  // cold
m29 = v16;  // cold
m28 = v15;  // cold
m25 = r8;  // cold
} else {
u64 v18 = At<u64>(a1, 0x20);
u64 v19 = At<u64>(a1, 0x8);
u64 t5 = (u64)((u8*)v18) + v19;
u32 v20 = At<u32>((void*)t5, 0x0);
At<void*>(a1, 0x8) = (u8*)v19 + 0x4;
u64 v21 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v21 + 0x4;
m30 = m18;
m29 = v20;
m28 = (u64)m20;
m25 = m14;
}
u32 m32;
if (m30 == 0) {
u32 t6 = (u32)__builtin_bswap32(m29);  // cold
m32 = t6;  // cold
} else {
m32 = m29;
}
u32 v22 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
u32 m42;
u32 m41;
u64 m40;
u64 m37;
if (v22 == 0) {
u64 r9 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u64 v23 = At<u64>(frame, 0x78);  // cold
u32 v24 = At<u32>(frame, 0x118);  // cold
u32 v25 = At<u32>(a1, 0x38);  // cold
m42 = v25;  // cold
m41 = v24;  // cold
m40 = v23;  // cold
m37 = r9;  // cold
} else {
u64 v26 = At<u64>(a1, 0x20);
u64 v27 = At<u64>(a1, 0x8);
u64 t7 = (u64)((u8*)v26) + v27;
u32 v28 = At<u32>((void*)t7, 0x0);
At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
u64 v29 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
m42 = m30;
m41 = v28;
m40 = m28;
m37 = m25;
}
u32 m44;
if (m42 == 0) {
u32 t8 = (u32)__builtin_bswap32(m41);  // cold
m44 = t8;  // cold
} else {
m44 = m41;
}
u32 v30 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
u32 m54;
u32 m53;
u64 m52;
u64 m49;
if (v30 == 0) {
u64 r10 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u64 v31 = At<u64>(frame, 0x78);  // cold
u32 v32 = At<u32>(frame, 0x118);  // cold
u32 v33 = At<u32>(a1, 0x38);  // cold
m54 = v33;  // cold
m53 = v32;  // cold
m52 = v31;  // cold
m49 = r10;  // cold
} else {
u64 v34 = At<u64>(a1, 0x20);
u64 v35 = At<u64>(a1, 0x8);
u64 t9 = (u64)((u8*)v34) + v35;
u32 v36 = At<u32>((void*)t9, 0x0);
At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
u64 v37 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v37 + 0x4;
m54 = m42;
m53 = v36;
m52 = m40;
m49 = m37;
}
u32 m56;
if (m54 == 0) {
u32 t10 = (u32)__builtin_bswap32(m53);  // cold
m56 = t10;  // cold
} else {
m56 = m53;
}
u32 v38 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
u32 m66;
u32 m65;
u64 m64;
u64 m61;
if (v38 == 0) {
u64 r11 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u64 v39 = At<u64>(frame, 0x78);  // cold
u32 v40 = At<u32>(frame, 0x118);  // cold
u32 v41 = At<u32>(a1, 0x38);  // cold
m66 = v41;  // cold
m65 = v40;  // cold
m64 = v39;  // cold
m61 = r11;  // cold
} else {
u64 v42 = At<u64>(a1, 0x20);
u64 v43 = At<u64>(a1, 0x8);
u64 t11 = (u64)((u8*)v42) + v43;
u32 v44 = At<u32>((void*)t11, 0x0);
At<void*>(a1, 0x8) = (u8*)v43 + 0x4;
u64 v45 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v45 + 0x4;
m66 = m54;
m65 = v44;
m64 = m52;
m61 = m49;
}
u32 m68;
if (m66 == 0) {
u32 t12 = (u32)__builtin_bswap32(m65);  // cold
m68 = t12;  // cold
} else {
m68 = m65;
}
u32 v46 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
u32 m78;
u32 m77;
u64 m76;
u64 m73;
if (v46 == 0) {
u64 r12 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u64 v47 = At<u64>(frame, 0x78);  // cold
u32 v48 = At<u32>(frame, 0x118);  // cold
u32 v49 = At<u32>(a1, 0x38);  // cold
m78 = v49;  // cold
m77 = v48;  // cold
m76 = v47;  // cold
m73 = r12;  // cold
} else {
u64 v50 = At<u64>(a1, 0x20);
u64 v51 = At<u64>(a1, 0x8);
u64 t13 = (u64)((u8*)v50) + v51;
u32 v52 = At<u32>((void*)t13, 0x0);
At<void*>(a1, 0x8) = (u8*)v51 + 0x4;
u64 v53 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v53 + 0x4;
m78 = m66;
m77 = v52;
m76 = m64;
m73 = m61;
}
u32 m80;
if (m78 == 0) {
u32 t14 = (u32)__builtin_bswap32(m77);  // cold
m80 = t14;  // cold
} else {
m80 = m77;
}
u32 v54 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
u32 m90;
u32 m89;
u64 m88;
u64 m85;
if (v54 == 0) {
u64 r13 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u64 v55 = At<u64>(frame, 0x78);  // cold
u32 v56 = At<u32>(frame, 0x118);  // cold
u32 v57 = At<u32>(a1, 0x38);  // cold
m90 = v57;  // cold
m89 = v56;  // cold
m88 = v55;  // cold
m85 = r13;  // cold
} else {
u64 v58 = At<u64>(a1, 0x20);
u64 v59 = At<u64>(a1, 0x8);
u64 t15 = (u64)((u8*)v58) + v59;
u32 v60 = At<u32>((void*)t15, 0x0);
At<void*>(a1, 0x8) = (u8*)v59 + 0x4;
u64 v61 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v61 + 0x4;
m90 = m78;
m89 = v60;
m88 = m76;
m85 = m73;
}
u32 m92;
if (m90 == 0) {
u32 t16 = (u32)__builtin_bswap32(m89);  // cold
m92 = t16;  // cold
} else {
m92 = m89;
}
u64 t17 = (u64)(s32)m9;
At<u64>(frame, 0x20) = t17;
u64 m94;
u32 m95;
if (m9 != 0) {
u64 v62 = At<u64>(frame, 0x20);  // cold
u64 t18 = (u64)((u64)(s64)(s32)(u32)v62 * (u64)(s64)(s32)0x68u);  // cold
m94 = t18;  // cold
m95 = 0x8;  // cold
} else {
m94 = 0x0;
m95 = 0x1;
}
u64 m97;
u32 m98;
if ((u32)m88 != 0) {
u64 t19 = (u64)((u64)((s64)(u64)(m88 << 32) >> 32) << 7);  // cold
u64 t20 = (u64)(t19 - ((u64)(s32)(u32)m88 << 4));  // cold
u64 t21 = (u64)(m94 + t20);  // cold
m97 = t21;  // cold
m98 = 0x8;  // cold
} else {
m97 = m94;
m98 = m95;
}
u64 m101;
u32 m102;
if (m32 != 0) {
u64 t22 = (u64)((u64)(s64)(s32)m32 * (u64)(s64)(s32)0x58u);  // cold
u64 t23 = (u64)((u64)((u64)m97 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
u64 t24 = (u64)(t23 + t22);  // cold
m101 = t24;  // cold
m102 = 0x8;  // cold
} else {
m101 = m97;
m102 = m98;
}
u64 m105;
u32 m106;
if (m44 != 0) {
u64 t25 = (u64)((u64)((s64)(u64)((u64)m44 << 32) >> 32) << 7);  // cold
u64 t26 = (u64)((u64)((u64)m101 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
u64 t27 = (u64)(t26 + t25);  // cold
m105 = t27;  // cold
m106 = 0x8;  // cold
} else {
m105 = m101;
m106 = m102;
}
u64 m109;
u32 m110;
if (m56 != 0) {
u64 t28 = (u64)((u64)(s64)(s32)m56 * (u64)(s64)(s32)0x58u);  // cold
u64 t29 = (u64)((u64)((u64)m105 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
u64 t30 = (u64)(t29 + t28);  // cold
m109 = t30;  // cold
m110 = 0x8;  // cold
} else {
m109 = m105;
m110 = m106;
}
u64 m113;
u32 m114;
if (m68 != 0) {
u64 t31 = (u64)((u64)(s64)(s32)m68 * (u64)(s64)(s32)0x58u);  // cold
u64 t32 = (u64)((u64)((u64)m109 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
u64 t33 = (u64)(t32 + t31);  // cold
m113 = t33;  // cold
m114 = 0x8;  // cold
} else {
m113 = m109;
m114 = m110;
}
u32 m119;
u64 m118;
if (m80 != 0) {
u64 t34 = (u64)((u64)(s64)(s32)m80 * (u64)(s64)(s32)0x58u);  // cold
u64 t35 = (u64)((u64)((u64)m113 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
u64 t36 = (u64)(t35 + t34);  // cold
m119 = 0x8;  // cold
m118 = t36;  // cold
} else {
m119 = m114;
m118 = m113;
}
u64 t37 = (u64)((u64)(s64)(s32)m92 * (u64)(s64)(s32)0xCu);
At<u64>(frame, 0x18) = t37;
u64 m122;
u64 m121;
if (m92 != 0) {
u64 v63 = At<u64>(frame, 0x18);  // cold
u64 t38 = (u64)(((u64)m119 > 0x4ull) ? (u64)m119 : 0x4ull);  // cold
u64 t39 = (u64)((u64)((u64)m118 + 0x3) & 0xFFFFFFFFFFFFFFFCull);  // cold
u64 t40 = (u64)(t39 + v63);  // cold
m122 = t38;  // cold
m121 = t40;  // cold
} else {
m122 = (u64)m119;
m121 = m118;
}
u32 v64 = (u32)At<u8>(a1, 0x29);
At<u64>(frame, 0x30) = (u64)m56;
At<u64>(frame, 0x38) = (u64)m80;
At<u64>(frame, 0x58) = (u64)m68;
At<u32>(frame, 0x118) = 0x0;
u32 m135;
u32 m133;
u64 m128;
u64 m134;
if (v64 == 0) {
u64 r14 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u32 v65 = At<u32>(frame, 0x118);  // cold
u32 v66 = At<u32>(a1, 0x38);  // cold
m135 = v66;  // cold
m133 = v65;  // cold
m128 = r14;  // cold
m134 = m122;  // cold
} else {
u64 v67 = At<u64>(a1, 0x20);
u64 v68 = At<u64>(a1, 0x8);
u64 t41 = (u64)((u8*)v67) + v68;
u32 v69 = At<u32>((void*)t41, 0x0);
At<void*>(a1, 0x8) = (u8*)v68 + 0x4;
u64 v70 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v70 + 0x4;
m135 = m90;
m133 = v69;
m128 = m85;
m134 = m122;
}
At<void*>(frame, 0x68) = (u8*)r4 + 0xE0;
u32 m137;
if (m135 == 0) {
u32 t42 = (u32)__builtin_bswap32(m133);  // cold
m137 = t42;  // cold
} else {
m137 = m133;
}
At<u64>(frame, 0x28) = (u64)m32;
At<u64>(frame, 0x60) = (u64)m44;
At<u32>(frame, 0x50) = m92;
u64 m230;
u64 m252;
u64 m233;
u64 m255;
if ((s32)m137 < (s32)0x1u) {
m230 = m121;
m233 = m134;
goto tail0;
}
{
u64 m210;
u64 m208;
u64 m211;
u64 l0 = m128;
u64 l1 = 0x0;
u64 l2 = 0x0;
u64 l3 = m121;
u64 l4 = 0x0;
u64 l5 = m134;
u64 l6 = (u64)m135;
for (;;) {
u32 v71 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
u32 m148;
u64 m147;
u64 m145;
u64 m142;
if (v71 == 0) {
u64 r15 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u32 v72 = At<u32>(frame, 0x118);  // cold
u32 v73 = At<u32>(a1, 0x38);  // cold
m148 = v72;  // cold
m147 = (u64)v73;  // cold
m145 = 0x0;  // cold
m142 = r15;  // cold
} else {
u64 v74 = At<u64>(a1, 0x20);
u64 v75 = At<u64>(a1, 0x8);
u64 t43 = (u64)((u8*)v74) + v75;
u32 v76 = At<u32>((void*)t43, 0x0);
At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
u64 v77 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
m148 = v76;
m147 = l6;
m145 = l1;
m142 = l0;
}
u32 t44 = (u32)__builtin_bswap32(m148);
At<u32>(frame, 0x118) = 0x0;
u32 t45 = (u32)(((u32)m147 != 0x0u) ? m148 : t44);
u32 v78 = (u32)At<u8>(a1, 0x29);
u32 m159;
u64 m158;
u64 m156;
u64 m157;
u64 m153;
if (v78 == 0) {
At<u64>(frame, 0x40) = l5;  // cold
u64 r16 = Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
u64 v79 = At<u64>(frame, 0x40);  // cold
u32 v80 = At<u32>(frame, 0x118);  // cold
u32 v81 = At<u32>(a1, 0x38);  // cold
m159 = v80;  // cold
m158 = (u64)v81;  // cold
m156 = 0x0;  // cold
m157 = v79;  // cold
m153 = r16;  // cold
} else {
u64 v82 = At<u64>(a1, 0x20);
u64 v83 = At<u64>(a1, 0x8);
u64 t46 = (u64)((u8*)v82) + v83;
u32 v84 = At<u32>((void*)t46, 0x0);
At<void*>(a1, 0x8) = (u8*)v83 + 0x4;
u64 v85 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v85 + 0x4;
m159 = v84;
m158 = m147;
m156 = m145;
m157 = l5;
m153 = m142;
}
u32 t47 = (u32)__builtin_bswap32(m159);
u32 t48 = (u32)(((u32)m158 != 0x0u) ? m159 : t47);
u64 m160;
u64 m162;
u64 l7 = (u64)(u64)G_71017BC500;
u64 l8 = 0x7E;
u64 l9 = m156;
for (;;) {
u64 t49 = (u64)(l8 >> 1);
u64 t50 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l8 >> 1));
u64 t51 = (u64)(l8 + t50);
u64 t52 = (u64)(l7 + (t49 << 5));
u32 v86 = At<u32>((void*)t52, 0x0);
u64 t53 = (u64)((v86 < t45) ? t51 : t49);
u64 t54 = (u64)((v86 < t45) ? (u64)((u64)t52 + 0x20) : l7);
if ((s64)t53 > (s64)0x0ull) {
u64 nl7 = t54;
u64 nl8 = t53;
u64 nl9 = t49;
l7 = nl7;
l8 = nl8;
l9 = nl9;
continue;
} else {
m160 = t54;
m162 = t49;
break;
}
}
u64 m188;
u64 m192;
u64 m193;
u64 m194;
if (m160 == (u64)(u64)G_71017BD4C0) {
m188 = m162;
m192 = l3;
m193 = l4;
m194 = m157;
} else {
u32 v87 = At<u32>((void*)m160, 0x0);
u64 m179;
u64 m183;
u64 m184;
u64 m185;
if ((v87 <= t45) ? (s32)t48 >= (s32)0x1u : 0) {
u64 v88 = At<u64>((void*)m160, 0x10);
u64 m171;
u64 m175;
u64 m176;
if (v88 != 0) {
u64 v89 = At<u64>((void*)m160, 0x8);  // cold
u64 t55 = (u64)(-v89);  // cold
u64 m168;  // cold
u64 m169;  // cold
u64 l10 = (u64)t48;  // cold
u64 l11 = l3;  // cold
u64 l12 = m157;  // cold
for (;;) {  // cold
u64 t56 = (u64)((u64)((u64)v89 - 0x1) + l11);  // cold
u64 t57 = (u64)(t56 & t55);  // cold
u64 t58 = (u64)((l12 > v89) ? l12 : v89);  // cold
u32 t59 = (u32)((u32)l10 - 0x1u);  // cold
u64 t60 = (u64)(t57 + v88);  // cold
if ((u32)l10 != 0x1u) {  // cold
u64 nl10 = (u64)t59;  // cold
u64 nl11 = t60;  // cold
u64 nl12 = t58;  // cold
l10 = nl10;  // cold
l11 = nl11;  // cold
l12 = nl12;  // cold
continue;
} else {
m168 = t60;  // cold
m169 = t58;  // cold
break;
}
}
m171 = t55;  // cold
m175 = m168;  // cold
m176 = m169;  // cold
} else {
m171 = m162;
m175 = l3;
m176 = m157;
}
u32 t61 = (u32)(t48 + (u32)l4);
m179 = m171;
m183 = m175;
m184 = (u64)t61;
m185 = m176;
} else {
m179 = m162;
m183 = l3;
m184 = l4;
m185 = m157;
}
m188 = m179;
m192 = m183;
m193 = m184;
m194 = m185;
}
u32 t62 = (u32)((u32)l2 + 0x1u);
if (t62 != m137) {
u64 nl0 = m153;
u64 nl1 = m188;
u64 nl2 = (u64)t62;
u64 nl3 = m192;
u64 nl4 = m193;
u64 nl5 = m194;
u64 nl6 = m158;
l0 = nl0;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
l6 = nl6;
continue;
} else {
m210 = m193;
m208 = m192;
m211 = m194;
break;
}
}
if (!((u32)m210 != 0)) {
m230 = m208;
m233 = m211;
goto tail0;
}
u64 t63 = (u64)(s32)(u32)m210;
u64 t64 = (u64)((u64)((u64)m208 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
At<u64>(frame, 0x40) = t63;
u64 t65 = (u64)(t64 + (u64)(s64)(s32)(u32)m210 * (u64)(s64)(s32)0x18u);
u64 t66 = (u64)((m211 > 0x8ull) ? m211 : 0x8ull);
m252 = t65;
m255 = t66;
goto tail1;
}
tail0:;
{
At<u64>(frame, 0x40) = 0x0;
m252 = m230;
m255 = m233;
}
tail1:;
u64 r17 = Fn_AllocTagged(m252, 0x2, 0x1, m255, G_71013B3A56, G_710139F555);
u32 v90 = (u32)At<u8>((void*)r4, 0x0);
u64 v91 = At<u64>(frame, 0x68);
u32 t67 = (u32)((r17 != 0x0ull) ? 1 : 0);
u64 m278;
f32 m274;
f32 m275;
f32 m276;
f32 m277;
if (v90 != 0) {
u64 v92 = At<u64>(frame, 0x70);  // cold
u64 v93 = At<u64>((void*)v92, 0x0);  // cold
u64 m270;  // cold
f32 m266;  // cold
f32 m267;  // cold
f32 m268;  // cold
f32 m269;  // cold
if (v93 == 0) {  // cold
m270 = r17;  // cold
m266 = JUNK_S(0);  // cold
m267 = JUNK_S(1);  // cold
m268 = JUNK_S(2);  // cold
m269 = JUNK_S(3);  // cold
} else {
u64 v94 = At<u64>(G_710182C348, 0x10);  // cold
u64 v95 = At<u64>(G_710182C348, 0);  // cold
u64 t68 = (u64)(v93 - v95);  // cold
u64 t69 = (u64)(t68 >> 17);  // cold
u64 t70 = (u64)(t69 & 0x7FFFFFFFFFF8ull);  // cold
u64 t71 = (u64)((u8*)v94) + t70;  // cold
u64 v96 = At<u64>((void*)t71, 0x0);  // cold
u64 v97 = At<u64>(G_710182C348, 0x20);  // cold
u64 t72 = (u64)((v96 == 0x0ull) ? v97 : v96);  // cold
u64 m262;  // cold
f32 m258;  // cold
f32 m259;  // cold
f32 m260;  // cold
f32 m261;  // cold
if (t72 == 0) {  // cold
m262 = t72;  // cold
m258 = JUNK_S(0);  // cold
m259 = JUNK_S(1);  // cold
m260 = JUNK_S(2);  // cold
m261 = JUNK_S(3);  // cold
} else {
u64 v98 = At<u64>((void*)t72, 0x0);  // cold
u64 v99 = At<u64>((void*)v98, 0x30);  // cold
Floats4f r18 = ((Floats4f (*)(u64, u64))v99)(t72, v93);  // cold
u64 xj18_0 = JUNK_X(0);  // cold
m262 = xj18_0;  // cold
m258 = r18.f0;  // cold
m259 = r18.f1;  // cold
m260 = r18.f2;  // cold
m261 = r18.f3;  // cold
}
m270 = m262;  // cold
m266 = m258;  // cold
m267 = m259;  // cold
m268 = m260;  // cold
m269 = m261;  // cold
}
m278 = m270;  // cold
m274 = m266;  // cold
m275 = m267;  // cold
m276 = m268;  // cold
m277 = m269;  // cold
} else {
m278 = r17;
m274 = JUNK_S(0);
m275 = JUNK_S(1);
m276 = JUNK_S(2);
m277 = JUNK_S(3);
}
u64 v100 = At<u64>(frame, 0x78);
At<u8>((void*)r4, 0x0) = (u8)t67;
At<u64>((void*)r4, 0x8) = r17;
At<u64>((void*)r4, 0x10) = m252;
u64 t73 = (u64)(s32)(u32)v100;
At<u64>((void*)r4, 0x18) = 0x0;
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
At<void*>(frame, 0x8) = (u8*)r4 + 0x40;
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
u64 m330;
f32 m324;
f32 m325;
f32 m326;
f32 m327;
if ((u64)((u64)r4 + 0x40) == (u64)(u64)((frame + 0x118))) {
m330 = (u64)((u64)r4 + 0x40);
m324 = m274;
m325 = m275;
m326 = m276;
m327 = m277;
} else {
u64 v101 = At<u64>((void*)r4, 0x58);
u64 v102 = (u64)(s32)At<u32>((void*)r4, 0x50);
u64 m293;
u64 m294;
f32 m288;
f32 m289;
f32 m290;
f32 m291;
if ((u32)v102 != 0) {
u64 t74 = (u64)((u64)(s64)(s32)(u32)v102 * (u64)(s64)(s32)0x68u);  // cold
f32 m282;  // cold
f32 m283;  // cold
f32 m284;  // cold
f32 m285;  // cold
u64 l13 = m278;  // cold
u64 l14 = v101;  // cold
u64 l15 = t74;  // cold
u64 l16 = v101;  // cold
for (;;) {  // cold
u64 v103 = At<u64>((void*)l16, 0x0);  // cold
u64 v104 = At<u64>((void*)v103, 0x0);  // cold
Floats4f r19 = ((Floats4f (*)(u64, u64))v104)(l14, l14);  // cold
u64 xj19_0 = JUNK_X(0);  // cold
u64 t75 = (u64)(l15 - 0x68ull);  // cold
if (l15 != 0x68ull) {  // cold
u64 nl13 = xj19_0;  // cold
u64 nl14 = (u64)((u64)l16 + 0x68);  // cold
u64 nl15 = t75;  // cold
u64 nl16 = (u64)((u64)l16 + 0x68);  // cold
l13 = nl13;  // cold
l14 = nl14;  // cold
l15 = nl15;  // cold
l16 = nl16;  // cold
continue;
} else {
m282 = r19.f0;  // cold
m283 = r19.f1;  // cold
m284 = r19.f2;  // cold
m285 = r19.f3;  // cold
break;
}
}
u64 v105 = At<u64>((void*)r4, 0x58);  // cold
u64 v106 = At<u64>(frame, 0x8);  // cold
m293 = v105;  // cold
m294 = v106;  // cold
m288 = m282;  // cold
m289 = m283;  // cold
m290 = m284;  // cold
m291 = m285;  // cold
} else {
m293 = v101;
m294 = (u64)((u64)r4 + 0x40);
m288 = m274;
m289 = m275;
m290 = m276;
m291 = m277;
}
At<u32>((void*)r4, 0x50) = 0x0;
f32 m314;
f32 m315;
f32 m316;
f32 m317;
if (m293 == 0) {
m314 = m288;
m315 = m289;
m316 = m290;
m317 = m291;
} else {
u64 v107 = At<u64>((void*)r4, 0x48);
f32 m306;
f32 m307;
f32 m308;
f32 m309;
if (v107 != m293) {
u64 v108 = At<u64>(G_710182C348, 0x10);  // cold
u64 v109 = At<u64>(G_710182C348, 0);  // cold
u64 t76 = (u64)(m293 - v109);  // cold
u64 t77 = (u64)(t76 >> 17);  // cold
u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);  // cold
u64 t79 = (u64)((u8*)v108) + t78;  // cold
u64 v110 = At<u64>((void*)t79, 0x0);  // cold
u64 v111 = At<u64>(G_710182C348, 0x20);  // cold
u64 t80 = (u64)((v110 == 0x0ull) ? v111 : v110);  // cold
f32 m298;  // cold
f32 m299;  // cold
f32 m300;  // cold
f32 m301;  // cold
if (t80 == 0) {  // cold
m298 = m288;  // cold
m299 = m289;  // cold
m300 = m290;  // cold
m301 = m291;  // cold
} else {
u64 v112 = At<u64>((void*)t80, 0x0);  // cold
u64 v113 = At<u64>((void*)v112, 0x30);  // cold
Floats4f r20 = ((Floats4f (*)(u64, u64))v113)(t80, m293);  // cold
m298 = r20.f0;  // cold
m299 = r20.f1;  // cold
m300 = r20.f2;  // cold
m301 = r20.f3;  // cold
}
m306 = m298;  // cold
m307 = m299;  // cold
m308 = m300;  // cold
m309 = m301;  // cold
} else {
m306 = m288;
m307 = m289;
m308 = m290;
m309 = m291;
}
m314 = m306;
m315 = m307;
m316 = m308;
m317 = m309;
}
u64 v114 = At<u64>(frame, 0x118);
u64 v115 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0x40) = v114;
At<u64>((void*)r4, 0x48) = 0x0;
if (v115 != 0) {
if (v115 == (u64)(u64)((frame + 0x118))) {  // cold
At<u64>((void*)r4, 0x48) = m294;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);  // cold
At<u64>((void*)r4, 0x48) = v115;  // cold
}
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
}
u32 v116 = At<u32>(frame, 0x128);
u32 v117 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0x50) = v116;
At<u32>((void*)r4, 0x54) = v117;
u64 v118 = At<u64>(frame, 0x130);
At<u64>((void*)r4, 0x58) = v118;
m330 = m294;
m324 = m314;
m325 = m315;
m326 = m316;
m327 = m317;
}
At<void*>(frame, 0x70) = (u8*)r4 + 0x80;
u64 v119 = At<u64>(frame, 0x20);
u64 v120 = At<u64>(frame, 0x28);
u64 t81 = (u64)(s32)(u32)v120;
Fn_71003FAFBC(m330, v119, m324, m325, m326, m327);
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
if (!((u64)((u64)r4 + 0x60) == (u64)(u64)((frame + 0x118)))) {
u64 v121 = At<u64>((void*)r4, 0x78);
u64 v122 = (u64)(s32)At<u32>((void*)r4, 0x70);
u64 m345;
if ((u32)v122 == 0) {
m345 = v121;
} else {
u64 t82 = (u64)(v122 << 7);
u64 t83 = (u64)(t82 - (v122 << 4));
u64 l17 = v121;
u64 l18 = t83;
u64 l19 = v121;
for (;;) {
u64 v123 = At<u64>((void*)l19, 0x0);
u64 v124 = At<u64>((void*)v123, 0x0);
((void (*)(u64, u64))v124)(l17, l17);
u64 t84 = (u64)(l18 - 0x70ull);
if (l18 != 0x70ull) {
u64 nl17 = (u64)((u64)l19 + 0x70);
u64 nl18 = t84;
u64 nl19 = (u64)((u64)l19 + 0x70);
l17 = nl17;
l18 = nl18;
l19 = nl19;
continue;
} else {
break;
}
}
u64 v125 = At<u64>((void*)r4, 0x78);
m345 = v125;
}
At<u32>((void*)r4, 0x70) = 0x0;
if (!(m345 == 0)) {
u64 v126 = At<u64>((void*)r4, 0x68);
if (v126 != m345) {
u64 v127 = At<u64>(G_710182C348, 0x10);  // cold
u64 v128 = At<u64>(G_710182C348, 0);  // cold
u64 t85 = (u64)(m345 - v128);  // cold
u64 t86 = (u64)(t85 >> 17);  // cold
u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);  // cold
u64 t88 = (u64)((u8*)v127) + t87;  // cold
u64 v129 = At<u64>((void*)t88, 0x0);  // cold
u64 v130 = At<u64>(G_710182C348, 0x20);  // cold
u64 t89 = (u64)((v129 == 0x0ull) ? v130 : v129);  // cold
if (!(t89 == 0)) {  // cold
u64 v131 = At<u64>((void*)t89, 0x0);  // cold
u64 v132 = At<u64>((void*)v131, 0x30);  // cold
((void (*)(u64, u64))v132)(t89, m345);  // cold
}
}
}
u64 v133 = At<u64>(frame, 0x118);
u64 v134 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0x60) = v133;
At<u64>((void*)r4, 0x68) = 0x0;
if (v134 != 0) {
if (v134 == (u64)(u64)((frame + 0x118))) {  // cold
At<void*>((void*)r4, 0x68) = (u8*)r4 + 0x60;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);  // cold
At<u64>((void*)r4, 0x68) = v134;  // cold
}
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
}
u32 v135 = At<u32>(frame, 0x128);
u32 v136 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0x70) = v135;
At<u32>((void*)r4, 0x74) = v136;
u64 v137 = At<u64>(frame, 0x130);
At<u64>((void*)r4, 0x78) = v137;
}
At<void*>(frame, 0x78) = (u8*)r4 + 0xA0;
u64 v138 = At<u64>(frame, 0x60);
At<void*>(frame, 0x28) = (u8*)r4 + 0x60;
u64 t90 = (u64)(s32)(u32)v138;
Floats4f r24 = Fn_Init3FB130((u64)((u64)r4 + 0x60), t73);
u64 v139 = At<u64>(frame, 0x70);
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
f32 m427;
f32 m428;
f32 m429;
f32 m430;
if (v139 == (u64)(u64)((frame + 0x118))) {
m427 = r24.f0;
m428 = r24.f1;
m429 = r24.f2;
m430 = r24.f3;
} else {
u64 v140 = At<u64>((void*)r4, 0x98);
u64 v141 = (u64)(s32)At<u32>((void*)r4, 0x90);
u64 m396;
f32 m391;
f32 m392;
f32 m393;
f32 m394;
if ((u32)v141 == 0) {
m396 = v140;
m391 = r24.f0;
m392 = r24.f1;
m393 = r24.f2;
m394 = r24.f3;
} else {
u64 t91 = (u64)((u64)(s64)(s32)(u32)v141 * (u64)(s64)(s32)0x58u);
f32 m385;
f32 m386;
f32 m387;
f32 m388;
u64 l20 = v140;
u64 l21 = t91;
u64 l22 = v140;
for (;;) {
u64 v142 = At<u64>((void*)l22, 0x0);
u64 v143 = At<u64>((void*)v142, 0x0);
Floats4f r25 = ((Floats4f (*)(u64, u64))v143)(l20, l20);
u64 t92 = (u64)(l21 - 0x58ull);
if (l21 != 0x58ull) {
u64 nl20 = (u64)((u64)l22 + 0x58);
u64 nl21 = t92;
u64 nl22 = (u64)((u64)l22 + 0x58);
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m385 = r25.f0;
m386 = r25.f1;
m387 = r25.f2;
m388 = r25.f3;
break;
}
}
u64 v144 = At<u64>((void*)r4, 0x98);
m396 = v144;
m391 = m385;
m392 = m386;
m393 = m387;
m394 = m388;
}
At<u32>((void*)r4, 0x90) = 0x0;
f32 m416;
f32 m417;
f32 m418;
f32 m419;
if (m396 == 0) {
m416 = m391;
m417 = m392;
m418 = m393;
m419 = m394;
} else {
u64 v145 = At<u64>((void*)r4, 0x88);
f32 m408;
f32 m409;
f32 m410;
f32 m411;
if (v145 != m396) {
u64 v146 = At<u64>(G_710182C348, 0x10);  // cold
u64 v147 = At<u64>(G_710182C348, 0);  // cold
u64 t93 = (u64)(m396 - v147);  // cold
u64 t94 = (u64)(t93 >> 17);  // cold
u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);  // cold
u64 t96 = (u64)((u8*)v146) + t95;  // cold
u64 v148 = At<u64>((void*)t96, 0x0);  // cold
u64 v149 = At<u64>(G_710182C348, 0x20);  // cold
u64 t97 = (u64)((v148 == 0x0ull) ? v149 : v148);  // cold
f32 m400;  // cold
f32 m401;  // cold
f32 m402;  // cold
f32 m403;  // cold
if (t97 == 0) {  // cold
m400 = m391;  // cold
m401 = m392;  // cold
m402 = m393;  // cold
m403 = m394;  // cold
} else {
u64 v150 = At<u64>((void*)t97, 0x0);  // cold
u64 v151 = At<u64>((void*)v150, 0x30);  // cold
Floats4f r26 = ((Floats4f (*)(u64, u64))v151)(t97, m396);  // cold
m400 = r26.f0;  // cold
m401 = r26.f1;  // cold
m402 = r26.f2;  // cold
m403 = r26.f3;  // cold
}
m408 = m400;  // cold
m409 = m401;  // cold
m410 = m402;  // cold
m411 = m403;  // cold
} else {
m408 = m391;
m409 = m392;
m410 = m393;
m411 = m394;
}
m416 = m408;
m417 = m409;
m418 = m410;
m419 = m411;
}
u64 v152 = At<u64>(frame, 0x118);
u64 v153 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0x80) = v152;
At<u64>((void*)r4, 0x88) = 0x0;
if (v153 != 0) {
u64 m424;  // cold
if (v153 == (u64)(u64)((frame + 0x118))) {  // cold
u64 v154 = At<u64>(frame, 0x70);  // cold
m424 = v154;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);  // cold
m424 = v153;  // cold
}
At<u64>((void*)r4, 0x88) = m424;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
}
u32 v155 = At<u32>(frame, 0x128);
u32 v156 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0x90) = v155;
At<u32>((void*)r4, 0x94) = v156;
u64 v157 = At<u64>(frame, 0x130);
At<u64>((void*)r4, 0x98) = v157;
m427 = m416;
m428 = m417;
m429 = m418;
m430 = m419;
}
u64 v158 = At<u64>(frame, 0x70);
At<void*>(frame, 0x60) = (u8*)r4 + 0xC0;
u64 v159 = At<u64>(frame, 0x30);
u64 t98 = (u64)(s32)(u32)v159;
Fn_71003FB2A4(v158, t81, m427, m428, m429, m430);
u64 v160 = At<u64>(frame, 0x78);
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
u64 v161 = At<u64>(frame, 0x58);
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
if (!(v160 == (u64)(u64)((frame + 0x118)))) {
u64 v162 = At<u64>((void*)r4, 0xB8);
u64 v163 = (u64)(s32)At<u32>((void*)r4, 0xB0);
u64 m448;
if ((u32)v163 != 0) {
u64 t99 = (u64)(v163 << 7);  // cold
u64 l23 = v162;  // cold
u64 l24 = t99;  // cold
u64 l25 = v162;  // cold
for (;;) {  // cold
u64 v164 = At<u64>((void*)l25, 0x0);  // cold
u64 v165 = At<u64>((void*)v164, 0x0);  // cold
((void (*)(u64, u64))v165)(l23, l23);  // cold
u64 t100 = (u64)(l24 - 0x80ull);  // cold
if (l24 != 0x80ull) {  // cold
u64 nl23 = (u64)((u64)l25 + 0x80);  // cold
u64 nl24 = t100;  // cold
u64 nl25 = (u64)((u64)l25 + 0x80);  // cold
l23 = nl23;  // cold
l24 = nl24;  // cold
l25 = nl25;  // cold
continue;
} else {
break;
}
}
u64 v166 = At<u64>((void*)r4, 0xB8);  // cold
m448 = v166;  // cold
} else {
m448 = v162;
}
At<u32>((void*)r4, 0xB0) = 0x0;
if (!(m448 == 0)) {
u64 v167 = At<u64>((void*)r4, 0xA8);
if (v167 != m448) {
u64 v168 = At<u64>(G_710182C348, 0x10);  // cold
u64 v169 = At<u64>(G_710182C348, 0);  // cold
u64 t101 = (u64)(m448 - v169);  // cold
u64 t102 = (u64)(t101 >> 17);  // cold
u64 t103 = (u64)(t102 & 0x7FFFFFFFFFF8ull);  // cold
u64 t104 = (u64)((u8*)v168) + t103;  // cold
u64 v170 = At<u64>((void*)t104, 0x0);  // cold
u64 v171 = At<u64>(G_710182C348, 0x20);  // cold
u64 t105 = (u64)((v170 == 0x0ull) ? v171 : v170);  // cold
if (!(t105 == 0)) {  // cold
u64 v172 = At<u64>((void*)t105, 0x0);  // cold
u64 v173 = At<u64>((void*)v172, 0x30);  // cold
((void (*)(u64, u64))v173)(t105, m448);  // cold
}
}
}
u64 v174 = At<u64>(frame, 0x118);
u64 v175 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0xA0) = v174;
At<u64>((void*)r4, 0xA8) = 0x0;
if (v175 != 0) {
u64 m476;  // cold
if (v175 == (u64)(u64)((frame + 0x118))) {  // cold
u64 v176 = At<u64>(frame, 0x78);  // cold
m476 = v176;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);  // cold
m476 = v175;  // cold
}
At<u64>((void*)r4, 0xA8) = m476;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
}
u32 v177 = At<u32>(frame, 0x128);
u32 v178 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0xB0) = v177;
At<u32>((void*)r4, 0xB4) = v178;
u64 v179 = At<u64>(frame, 0x130);
At<u64>((void*)r4, 0xB8) = v179;
}
u64 v180 = At<u64>(frame, 0x78);
u64 t106 = (u64)(s32)(u32)v161;
Floats4f r30 = Fn_Init3FAE54(v180, t90);
u64 v181 = At<u64>(frame, 0x60);
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
f32 m530;
f32 m531;
f32 m532;
f32 m533;
if (v181 == (u64)(u64)((frame + 0x118))) {
m530 = r30.f0;
m531 = r30.f1;
m532 = r30.f2;
m533 = r30.f3;
} else {
u64 v182 = At<u64>((void*)r4, 0xD8);
u64 v183 = (u64)(s32)At<u32>((void*)r4, 0xD0);
u64 m500;
f32 m495;
f32 m496;
f32 m497;
f32 m498;
if ((u32)v183 != 0) {
u64 t107 = (u64)((u64)(s64)(s32)(u32)v183 * (u64)(s64)(s32)0x58u);  // cold
f32 m489;  // cold
f32 m490;  // cold
f32 m491;  // cold
f32 m492;  // cold
u64 l26 = v182;  // cold
u64 l27 = t107;  // cold
u64 l28 = v182;  // cold
for (;;) {  // cold
u64 v184 = At<u64>((void*)l28, 0x0);  // cold
u64 v185 = At<u64>((void*)v184, 0x0);  // cold
Floats4f r31 = ((Floats4f (*)(u64, u64))v185)(l26, l26);  // cold
u64 t108 = (u64)(l27 - 0x58ull);  // cold
if (l27 != 0x58ull) {  // cold
u64 nl26 = (u64)((u64)l28 + 0x58);  // cold
u64 nl27 = t108;  // cold
u64 nl28 = (u64)((u64)l28 + 0x58);  // cold
l26 = nl26;  // cold
l27 = nl27;  // cold
l28 = nl28;  // cold
continue;
} else {
m489 = r31.f0;  // cold
m490 = r31.f1;  // cold
m491 = r31.f2;  // cold
m492 = r31.f3;  // cold
break;
}
}
u64 v186 = At<u64>((void*)r4, 0xD8);  // cold
m500 = v186;  // cold
m495 = m489;  // cold
m496 = m490;  // cold
m497 = m491;  // cold
m498 = m492;  // cold
} else {
m500 = v182;
m495 = r30.f0;
m496 = r30.f1;
m497 = r30.f2;
m498 = r30.f3;
}
At<u32>((void*)r4, 0xD0) = 0x0;
f32 m520;
f32 m521;
f32 m522;
f32 m523;
if (m500 == 0) {
m520 = m495;
m521 = m496;
m522 = m497;
m523 = m498;
} else {
u64 v187 = At<u64>((void*)r4, 0xC8);
f32 m512;
f32 m513;
f32 m514;
f32 m515;
if (v187 != m500) {
u64 v188 = At<u64>(G_710182C348, 0x10);  // cold
u64 v189 = At<u64>(G_710182C348, 0);  // cold
u64 t109 = (u64)(m500 - v189);  // cold
u64 t110 = (u64)(t109 >> 17);  // cold
u64 t111 = (u64)(t110 & 0x7FFFFFFFFFF8ull);  // cold
u64 t112 = (u64)((u8*)v188) + t111;  // cold
u64 v190 = At<u64>((void*)t112, 0x0);  // cold
u64 v191 = At<u64>(G_710182C348, 0x20);  // cold
u64 t113 = (u64)((v190 == 0x0ull) ? v191 : v190);  // cold
f32 m504;  // cold
f32 m505;  // cold
f32 m506;  // cold
f32 m507;  // cold
if (t113 == 0) {  // cold
m504 = m495;  // cold
m505 = m496;  // cold
m506 = m497;  // cold
m507 = m498;  // cold
} else {
u64 v192 = At<u64>((void*)t113, 0x0);  // cold
u64 v193 = At<u64>((void*)v192, 0x30);  // cold
Floats4f r32 = ((Floats4f (*)(u64, u64))v193)(t113, m500);  // cold
m504 = r32.f0;  // cold
m505 = r32.f1;  // cold
m506 = r32.f2;  // cold
m507 = r32.f3;  // cold
}
m512 = m504;  // cold
m513 = m505;  // cold
m514 = m506;  // cold
m515 = m507;  // cold
} else {
m512 = m495;
m513 = m496;
m514 = m497;
m515 = m498;
}
m520 = m512;
m521 = m513;
m522 = m514;
m523 = m515;
}
u64 v194 = At<u64>(frame, 0x118);
u64 v195 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0xC0) = v194;
At<u64>((void*)r4, 0xC8) = 0x0;
if (v195 != 0) {
if (v195 == (u64)(u64)((frame + 0x118))) {  // cold
At<u64>((void*)r4, 0xC8) = v181;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);  // cold
At<u64>((void*)r4, 0xC8) = v195;  // cold
}
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
}
u32 v196 = At<u32>(frame, 0x128);
u32 v197 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0xD0) = v196;
At<u32>((void*)r4, 0xD4) = v197;
u64 v198 = At<u64>(frame, 0x130);
At<u64>((void*)r4, 0xD8) = v198;
m530 = m520;
m531 = m521;
m532 = m522;
m533 = m523;
}
At<void*>(frame, 0x58) = (u8*)r4 + 0x100;
u64 v199 = At<u64>(frame, 0x38);
u64 t114 = (u64)(s32)(u32)v199;
Floats4f r33 = Fn_71003FB418(v181, t98, m530, m531, m532, m533);
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
f32 m581;
f32 m582;
f32 m583;
f32 m584;
if (v91 == (u64)(u64)((frame + 0x118))) {
m581 = r33.f0;
m582 = r33.f1;
m583 = r33.f2;
m584 = r33.f3;
} else {
u64 v200 = At<u64>((void*)r4, 0xF8);
u64 v201 = (u64)(s32)At<u32>((void*)r4, 0xF0);
u64 m551;
f32 m546;
f32 m547;
f32 m548;
f32 m549;
if ((u32)v201 != 0) {
u64 t115 = (u64)((u64)(s64)(s32)(u32)v201 * (u64)(s64)(s32)0x58u);  // cold
f32 m540;  // cold
f32 m541;  // cold
f32 m542;  // cold
f32 m543;  // cold
u64 l29 = v200;  // cold
u64 l30 = t115;  // cold
u64 l31 = v200;  // cold
for (;;) {  // cold
u64 v202 = At<u64>((void*)l31, 0x0);  // cold
u64 v203 = At<u64>((void*)v202, 0x0);  // cold
Floats4f r34 = ((Floats4f (*)(u64, u64))v203)(l29, l29);  // cold
u64 t116 = (u64)(l30 - 0x58ull);  // cold
if (l30 != 0x58ull) {  // cold
u64 nl29 = (u64)((u64)l31 + 0x58);  // cold
u64 nl30 = t116;  // cold
u64 nl31 = (u64)((u64)l31 + 0x58);  // cold
l29 = nl29;  // cold
l30 = nl30;  // cold
l31 = nl31;  // cold
continue;
} else {
m540 = r34.f0;  // cold
m541 = r34.f1;  // cold
m542 = r34.f2;  // cold
m543 = r34.f3;  // cold
break;
}
}
u64 v204 = At<u64>((void*)r4, 0xF8);  // cold
m551 = v204;  // cold
m546 = m540;  // cold
m547 = m541;  // cold
m548 = m542;  // cold
m549 = m543;  // cold
} else {
m551 = v200;
m546 = r33.f0;
m547 = r33.f1;
m548 = r33.f2;
m549 = r33.f3;
}
At<u32>((void*)r4, 0xF0) = 0x0;
f32 m571;
f32 m572;
f32 m573;
f32 m574;
if (m551 == 0) {
m571 = m546;
m572 = m547;
m573 = m548;
m574 = m549;
} else {
u64 v205 = At<u64>((void*)r4, 0xE8);
f32 m563;
f32 m564;
f32 m565;
f32 m566;
if (v205 != m551) {
u64 v206 = At<u64>(G_710182C348, 0x10);  // cold
u64 v207 = At<u64>(G_710182C348, 0);  // cold
u64 t117 = (u64)(m551 - v207);  // cold
u64 t118 = (u64)(t117 >> 17);  // cold
u64 t119 = (u64)(t118 & 0x7FFFFFFFFFF8ull);  // cold
u64 t120 = (u64)((u8*)v206) + t119;  // cold
u64 v208 = At<u64>((void*)t120, 0x0);  // cold
u64 v209 = At<u64>(G_710182C348, 0x20);  // cold
u64 t121 = (u64)((v208 == 0x0ull) ? v209 : v208);  // cold
f32 m555;  // cold
f32 m556;  // cold
f32 m557;  // cold
f32 m558;  // cold
if (t121 == 0) {  // cold
m555 = m546;  // cold
m556 = m547;  // cold
m557 = m548;  // cold
m558 = m549;  // cold
} else {
u64 v210 = At<u64>((void*)t121, 0x0);  // cold
u64 v211 = At<u64>((void*)v210, 0x30);  // cold
Floats4f r35 = ((Floats4f (*)(u64, u64))v211)(t121, m551);  // cold
m555 = r35.f0;  // cold
m556 = r35.f1;  // cold
m557 = r35.f2;  // cold
m558 = r35.f3;  // cold
}
m563 = m555;  // cold
m564 = m556;  // cold
m565 = m557;  // cold
m566 = m558;  // cold
} else {
m563 = m546;
m564 = m547;
m565 = m548;
m566 = m549;
}
m571 = m563;
m572 = m564;
m573 = m565;
m574 = m566;
}
u64 v212 = At<u64>(frame, 0x118);
u64 v213 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0xE0) = v212;
At<u64>((void*)r4, 0xE8) = 0x0;
if (v213 != 0) {
if (v213 == (u64)(u64)((frame + 0x118))) {  // cold
At<u64>((void*)r4, 0xE8) = v91;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);  // cold
At<u64>((void*)r4, 0xE8) = v213;  // cold
}
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
}
u32 v214 = At<u32>(frame, 0x128);
u32 v215 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0xF0) = v214;
At<u32>((void*)r4, 0xF4) = v215;
u64 v216 = At<u64>(frame, 0x130);
At<u64>((void*)r4, 0xF8) = v216;
m581 = m571;
m582 = m572;
m583 = m573;
m584 = m574;
}
Floats4f r36 = Fn_71003FB58C(v91, t106, m581, m582, m583, m584);
u64 v217 = At<u64>(frame, 0x58);
u32 v218 = At<u32>(frame, 0x50);
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
f32 m632;
f32 m633;
f32 m634;
f32 m635;
if (v217 == (u64)(u64)((frame + 0x118))) {
m632 = r36.f0;
m633 = r36.f1;
m634 = r36.f2;
m635 = r36.f3;
} else {
u64 v219 = At<u64>((void*)r4, 0x118);
u64 v220 = (u64)(s32)At<u32>((void*)r4, 0x110);
u64 m602;
f32 m597;
f32 m598;
f32 m599;
f32 m600;
if ((u32)v220 != 0) {
u64 t122 = (u64)((u64)(s64)(s32)(u32)v220 * (u64)(s64)(s32)0x58u);  // cold
f32 m591;  // cold
f32 m592;  // cold
f32 m593;  // cold
f32 m594;  // cold
u64 l32 = v219;  // cold
u64 l33 = t122;  // cold
u64 l34 = v219;  // cold
for (;;) {  // cold
u64 v221 = At<u64>((void*)l34, 0x0);  // cold
u64 v222 = At<u64>((void*)v221, 0x0);  // cold
Floats4f r37 = ((Floats4f (*)(u64, u64))v222)(l32, l32);  // cold
u64 t123 = (u64)(l33 - 0x58ull);  // cold
if (l33 != 0x58ull) {  // cold
u64 nl32 = (u64)((u64)l34 + 0x58);  // cold
u64 nl33 = t123;  // cold
u64 nl34 = (u64)((u64)l34 + 0x58);  // cold
l32 = nl32;  // cold
l33 = nl33;  // cold
l34 = nl34;  // cold
continue;
} else {
m591 = r37.f0;  // cold
m592 = r37.f1;  // cold
m593 = r37.f2;  // cold
m594 = r37.f3;  // cold
break;
}
}
u64 v223 = At<u64>((void*)r4, 0x118);  // cold
m602 = v223;  // cold
m597 = m591;  // cold
m598 = m592;  // cold
m599 = m593;  // cold
m600 = m594;  // cold
} else {
m602 = v219;
m597 = r36.f0;
m598 = r36.f1;
m599 = r36.f2;
m600 = r36.f3;
}
At<u32>((void*)r4, 0x110) = 0x0;
f32 m622;
f32 m623;
f32 m624;
f32 m625;
if (m602 == 0) {
m622 = m597;
m623 = m598;
m624 = m599;
m625 = m600;
} else {
u64 v224 = At<u64>((void*)r4, 0x108);
f32 m614;
f32 m615;
f32 m616;
f32 m617;
if (v224 != m602) {
u64 v225 = At<u64>(G_710182C348, 0x10);  // cold
u64 v226 = At<u64>(G_710182C348, 0);  // cold
u64 t124 = (u64)(m602 - v226);  // cold
u64 t125 = (u64)(t124 >> 17);  // cold
u64 t126 = (u64)(t125 & 0x7FFFFFFFFFF8ull);  // cold
u64 t127 = (u64)((u8*)v225) + t126;  // cold
u64 v227 = At<u64>((void*)t127, 0x0);  // cold
u64 v228 = At<u64>(G_710182C348, 0x20);  // cold
u64 t128 = (u64)((v227 == 0x0ull) ? v228 : v227);  // cold
f32 m606;  // cold
f32 m607;  // cold
f32 m608;  // cold
f32 m609;  // cold
if (t128 == 0) {  // cold
m606 = m597;  // cold
m607 = m598;  // cold
m608 = m599;  // cold
m609 = m600;  // cold
} else {
u64 v229 = At<u64>((void*)t128, 0x0);  // cold
u64 v230 = At<u64>((void*)v229, 0x30);  // cold
Floats4f r38 = ((Floats4f (*)(u64, u64))v230)(t128, m602);  // cold
m606 = r38.f0;  // cold
m607 = r38.f1;  // cold
m608 = r38.f2;  // cold
m609 = r38.f3;  // cold
}
m614 = m606;  // cold
m615 = m607;  // cold
m616 = m608;  // cold
m617 = m609;  // cold
} else {
m614 = m597;
m615 = m598;
m616 = m599;
m617 = m600;
}
m622 = m614;
m623 = m615;
m624 = m616;
m625 = m617;
}
u64 v231 = At<u64>(frame, 0x118);
u64 v232 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0x100) = v231;
At<u64>((void*)r4, 0x108) = 0x0;
if (v232 != 0) {
if (v232 == (u64)(u64)((frame + 0x118))) {  // cold
At<u64>((void*)r4, 0x108) = v217;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);  // cold
At<u64>((void*)r4, 0x108) = v232;  // cold
}
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
}
u32 v233 = At<u32>(frame, 0x128);
u32 v234 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0x110) = v233;
u64 v235 = At<u64>(frame, 0x130);
At<u32>((void*)r4, 0x114) = v234;
At<u64>((void*)r4, 0x118) = v235;
m632 = m622;
m633 = m623;
m634 = m624;
m635 = m625;
}
Floats4f r39 = Fn_71003FB700(v217, t114, m632, m633, m634, m635);
u64 xj39_0 = JUNK_X(0);
u64 xj39_1 = JUNK_X(1);
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
u32 m667;
u64 m665;
u64 m666;
f32 m661;
f32 m662;
f32 m663;
f32 m664;
if ((u64)((u64)r4 + 0x120) == (u64)(u64)((frame + 0x118))) {
u32 v236 = At<u32>((void*)r4, 0x134);  // cold
m667 = v236;  // cold
m665 = xj39_0;  // cold
m666 = xj39_1;  // cold
m661 = r39.f0;  // cold
m662 = r39.f1;  // cold
m663 = r39.f2;  // cold
m664 = r39.f3;  // cold
} else {
u64 v237 = At<u64>((void*)r4, 0x138);
At<u32>((void*)r4, 0x130) = 0x0;
u64 m642;
u64 m649;
u64 m657;
u64 m650;
u64 m658;
f32 m645;
f32 m653;
f32 m646;
f32 m654;
f32 m647;
f32 m655;
f32 m648;
f32 m656;
if (v237 == 0) {
m642 = xj39_0;
goto tail2;
}
{
u64 v238 = At<u64>((void*)r4, 0x128);
if (!(v238 != v237)) {
m642 = xj39_0;
goto tail2;
}
u64 v239 = At<u64>(G_710182C348, 0x10);
u64 v240 = At<u64>(G_710182C348, 0);
u64 t129 = (u64)(v237 - v240);
u64 t130 = (u64)(t129 >> 17);
u64 t131 = (u64)(t130 & 0x7FFFFFFFFFF8ull);
u64 t132 = (u64)((u8*)v239) + t131;
u64 v241 = At<u64>((void*)t132, 0x0);
u64 v242 = At<u64>(G_710182C348, 0x20);
u64 t133 = (u64)((v241 == 0x0ull) ? v242 : v241);
if (t133 == 0) {
m642 = t133;
goto tail2;
}
u64 v243 = At<u64>((void*)t133, 0x0);
u64 v244 = At<u64>((void*)v243, 0x30);
Floats4f r40 = ((Floats4f (*)(u64, u64))v244)(t133, v237);
u64 xj40_0 = JUNK_X(0);
u64 xj40_1 = JUNK_X(1);
u64 v245 = At<u64>(frame, 0x118);
u64 v246 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0x120) = v245;
At<u64>((void*)r4, 0x128) = 0x0;
if (v246 == 0) {
m649 = xj40_0;
m650 = xj40_1;
m645 = r40.f0;
m646 = r40.f1;
m647 = r40.f2;
m648 = r40.f3;
goto tail3;
}
if (v246 == (u64)(u64)((frame + 0x118))) {
At<void*>((void*)r4, 0x128) = (u8*)r4 + 0x120;
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
At<u64>((void*)r4, 0x128) = v246;
}
m657 = xj40_0;
m658 = xj40_1;
m653 = r40.f0;
m654 = r40.f1;
m655 = r40.f2;
m656 = r40.f3;
goto tail5;
}
tail2:;
{
At<u64>((void*)r4, 0x120) = r4;
At<u64>((void*)r4, 0x128) = 0x0;
m649 = m642;
m650 = v237;
m645 = r39.f0;
m646 = r39.f1;
m647 = r39.f2;
m648 = r39.f3;
goto tail3;
}
tail3:;
{
At<void*>(frame, 0x120) = (frame + 0x118);
m657 = m649;
m658 = m650;
m653 = m645;
m654 = m646;
m655 = m647;
m656 = m648;
goto tail5;
}
tail5:;
u32 v247 = At<u32>(frame, 0x128);
u32 v248 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0x130) = v247;
u64 v249 = At<u64>(frame, 0x130);
At<u32>((void*)r4, 0x134) = v248;
At<u64>((void*)r4, 0x138) = v249;
m667 = v248;
m665 = m657;
m666 = m658;
m661 = m653;
m662 = m654;
m663 = m655;
m664 = m656;
}
u64 m727;
u64 m728;
f32 m723;
f32 m724;
f32 m725;
f32 m726;
if (m667 < v218) {
u64 v250 = At<u64>((void*)r4, 0x128);  // cold
u64 m681;  // cold
u64 m677;  // cold
f32 m673;  // cold
f32 m674;  // cold
f32 m675;  // cold
f32 m676;  // cold
if (v250 != 0) {  // cold
goto tail6;  // cold
}
{
u64 v251 = At<u64>((void*)r4, 0x120);  // cold
if (v251 == 0) {  // cold
goto tail6;  // cold
}
u64 v252 = At<u64>((void*)v251, 0x10);  // cold
u64 v253 = At<u64>((void*)v251, 0x18);  // cold
u64 t134 = (u64)(v252 - v253);  // cold
u64 v254 = At<u64>(frame, 0x18);  // cold
if (t134 < v254) {  // cold
goto tail6;  // cold
}
u64 v255 = At<u64>((void*)v251, 0x8);  // cold
u64 t135 = (u64)(v255 + v253);  // cold
u64 t136 = (u64)(t135 + 0x3ull);  // cold
u64 t137 = (u64)(v253 - t135);  // cold
u64 v256 = At<u64>(frame, 0x18);  // cold
u64 t138 = (u64)(t136 & 0xFFFFFFFFFFFFFFFCull);  // cold
u64 t139 = (u64)(t137 + v256);  // cold
u64 t140 = (u64)(t139 + t138);  // cold
At<u64>((void*)v251, 0x18) = t140;  // cold
At<u64>((void*)r4, 0x128) = t138;  // cold
m681 = t138;  // cold
m677 = m665;  // cold
m673 = m661;  // cold
m674 = m662;  // cold
m675 = m663;  // cold
m676 = m664;  // cold
goto tail8;  // cold
}
tail6:;
{
u64 v257 = At<u64>(frame, 0x18);  // cold
u64 r41 = Fn__ZnamPKcPv(v257, G_71013B3A56, 0x0);  // cold
m681 = r41;  // cold
m677 = r41;  // cold
m673 = JUNK_S(0);  // cold
m674 = JUNK_S(1);  // cold
m675 = JUNK_S(2);  // cold
m676 = JUNK_S(3);  // cold
}
tail8:;
u64 v258 = At<u64>((void*)r4, 0x138);  // cold
u64 v259 = (u64)(s32)At<u32>((void*)r4, 0x130);  // cold
u64 m687;  // cold
u32 m690;  // cold
if ((u32)v259 != 0) {  // cold
u64 t141 = (u64)&((u16*)(v259))[v259];  // cold
u64 t142 = (u64)(t141 << 2);  // cold
u64 l35 = v258;  // cold
u64 l36 = t142;  // cold
u64 l37 = m681;  // cold
for (;;) {  // cold
u64 v260 = At<u64>((void*)l35, 0x0);  // cold
u64 t143 = (u64)(l36 - 0xCull);  // cold
u32 v261 = At<u32>((void*)l35, 0x8);  // cold
At<u32>((void*)l37, 0x8) = v261;  // cold
At<u64>((void*)l37, 0x0) = v260;  // cold
if (l36 != 0xCull) {  // cold
u64 nl35 = (u64)((u64)l35 + 0xC);  // cold
u64 nl36 = t143;  // cold
u64 nl37 = (u64)((u64)l37 + 0xC);  // cold
l35 = nl35;  // cold
l36 = nl36;  // cold
l37 = nl37;  // cold
continue;
} else {
break;
}
}
u64 v262 = At<u64>((void*)r4, 0x138);  // cold
u32 v263 = At<u32>(frame, 0x50);  // cold
m687 = v262;  // cold
m690 = v263;  // cold
} else {
m687 = v258;  // cold
m690 = v218;  // cold
}
u64 v264 = At<u64>((void*)r4, 0x128);  // cold
u64 m717;  // cold
u64 m718;  // cold
f32 m713;  // cold
f32 m714;  // cold
f32 m715;  // cold
f32 m716;  // cold
if (v264 != m687) {  // cold
u64 m707;  // cold
u64 m708;  // cold
f32 m703;  // cold
f32 m704;  // cold
f32 m705;  // cold
f32 m706;  // cold
if (m687 == 0) {  // cold
m707 = m677;  // cold
m708 = m687;  // cold
m703 = m673;  // cold
m704 = m674;  // cold
m705 = m675;  // cold
m706 = m676;  // cold
} else {
u64 v265 = At<u64>(G_710182C348, 0x10);  // cold
u64 v266 = At<u64>(G_710182C348, 0);  // cold
u64 t144 = (u64)(m687 - v266);  // cold
u64 t145 = (u64)(t144 >> 17);  // cold
u64 t146 = (u64)(t145 & 0x7FFFFFFFFFF8ull);  // cold
u64 t147 = (u64)((u8*)v265) + t146;  // cold
u64 v267 = At<u64>((void*)t147, 0x0);  // cold
u64 v268 = At<u64>(G_710182C348, 0x20);  // cold
u64 t148 = (u64)((v267 == 0x0ull) ? v268 : v267);  // cold
u64 m697;  // cold
u64 m698;  // cold
f32 m693;  // cold
f32 m694;  // cold
f32 m695;  // cold
f32 m696;  // cold
if (t148 == 0) {  // cold
m697 = t148;  // cold
m698 = m687;  // cold
m693 = m673;  // cold
m694 = m674;  // cold
m695 = m675;  // cold
m696 = m676;  // cold
} else {
u64 v269 = At<u64>((void*)t148, 0x0);  // cold
u64 v270 = At<u64>((void*)v269, 0x30);  // cold
Floats4f r42 = ((Floats4f (*)(u64, u64))v270)(t148, m687);  // cold
u64 xj42_0 = JUNK_X(0);  // cold
u64 xj42_1 = JUNK_X(1);  // cold
m697 = xj42_0;  // cold
m698 = xj42_1;  // cold
m693 = r42.f0;  // cold
m694 = r42.f1;  // cold
m695 = r42.f2;  // cold
m696 = r42.f3;  // cold
}
m707 = m697;  // cold
m708 = m698;  // cold
m703 = m693;  // cold
m704 = m694;  // cold
m705 = m695;  // cold
m706 = m696;  // cold
}
m717 = m707;  // cold
m718 = m708;  // cold
m713 = m703;  // cold
m714 = m704;  // cold
m715 = m705;  // cold
m716 = m706;  // cold
} else {
At<void*>((void*)r4, 0x128) = (u8*)r4 + 0x120;  // cold
m717 = m677;  // cold
m718 = m687;  // cold
m713 = m673;  // cold
m714 = m674;  // cold
m715 = m675;  // cold
m716 = m676;  // cold
}
At<u64>((void*)r4, 0x138) = m681;  // cold
At<u32>((void*)r4, 0x134) = m690;  // cold
m727 = m717;  // cold
m728 = m718;  // cold
m723 = m713;  // cold
m724 = m714;  // cold
m725 = m715;  // cold
m726 = m716;  // cold
} else {
m727 = m665;
m728 = m666;
m723 = m661;
m724 = m662;
m725 = m663;
m726 = m664;
}
At<u64>(frame, 0x118) = r4;
At<u64>(frame, 0x120) = 0x0;
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = (frame + 0xD0);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
f32 m814;
f32 m815;
f32 m816;
f32 m817;
if ((u64)((u64)r4 + 0x20) == (u64)(u64)((frame + 0x118))) {
m814 = m723;
m815 = m724;
m816 = m725;
m817 = m726;
} else {
u64 v271 = At<u64>((void*)r4, 0x38);
u64 v272 = (u64)(s32)At<u32>((void*)r4, 0x30);
u64 m777;
f32 m768;
f32 m769;
f32 m770;
f32 m771;
if ((u32)v272 == 0) {
m777 = v271;
m768 = m723;
m769 = m724;
m770 = m725;
m771 = m726;
} else {
u64 t149 = (u64)(v272 + (v272 << 1));
u64 t150 = (u64)(t149 << 3);
f32 m759;
f32 m760;
f32 m761;
f32 m762;
u64 l38 = m727;
u64 l39 = m728;
u64 l40 = t150;
u64 l41 = v271;
for (;;) {
u64 v273 = At<u64>((void*)l41, 0x10);
u64 v274 = At<u64>((void*)v273, 0x0);
u64 v275 = At<u64>((void*)v274, 0x0);
Floats4f r43 = ((Floats4f (*)(u64, u64))v275)(v273, l39);
u64 xj43_0 = JUNK_X(0);
u64 v276 = At<u64>((void*)l41, 0x8);
u64 v277 = At<u64>((void*)l41, 0x10);
u64 m755;
u64 m756;
f32 m751;
f32 m752;
f32 m753;
f32 m754;
if (v276 != v277) {
u64 m747;
u64 m748;
f32 m743;
f32 m744;
f32 m745;
f32 m746;
if (v277 == 0) {
m747 = xj43_0;
m748 = v277;
m743 = r43.f0;
m744 = r43.f1;
m745 = r43.f2;
m746 = r43.f3;
} else {
u64 v278 = At<u64>(G_710182C348, 0);
u64 t151 = (u64)(v277 - v278);
u64 v279 = At<u64>(G_710182C348, 0x10);
u64 t152 = (u64)(t151 >> 17);
u64 t153 = (u64)(t152 & 0x7FFFFFFFFFF8ull);
u64 t154 = (u64)((u8*)v279) + t153;
u64 v280 = At<u64>((void*)t154, 0x0);
u64 v281 = At<u64>(G_710182C348, 0x20);
u64 t155 = (u64)((v280 == 0x0ull) ? v281 : v280);
u64 m739;
u64 m740;
f32 m735;
f32 m736;
f32 m737;
f32 m738;
if (t155 == 0) {
m739 = t155;
m740 = v277;
m735 = r43.f0;
m736 = r43.f1;
m737 = r43.f2;
m738 = r43.f3;
} else {
u64 v282 = At<u64>((void*)t155, 0x0);
u64 v283 = At<u64>((void*)v282, 0x30);
Floats4f r44 = ((Floats4f (*)(u64, u64))v283)(t155, v277);
u64 xj44_0 = JUNK_X(0);
u64 xj44_1 = JUNK_X(1);
m739 = xj44_0;
m740 = xj44_1;
m735 = r44.f0;
m736 = r44.f1;
m737 = r44.f2;
m738 = r44.f3;
}
m747 = m739;
m748 = m740;
m743 = m735;
m744 = m736;
m745 = m737;
m746 = m738;
}
m755 = m747;
m756 = m748;
m751 = m743;
m752 = m744;
m753 = m745;
m754 = m746;
} else {
At<u64>((void*)l41, 0x8) = l41;
m755 = xj43_0;
m756 = v277;
m751 = r43.f0;
m752 = r43.f1;
m753 = r43.f2;
m754 = r43.f3;
}
u64 t156 = (u64)(l40 - 0x18ull);
if (l40 != 0x18ull) {
u64 nl38 = m755;
u64 nl39 = m756;
u64 nl40 = t156;
u64 nl41 = (u64)((u64)l41 + 0x18);
l38 = nl38;
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
m759 = m751;
m760 = m752;
m761 = m753;
m762 = m754;
break;
}
}
u64 v284 = At<u64>((void*)r4, 0x38);
m777 = v284;
m768 = m759;
m769 = m760;
m770 = m761;
m771 = m762;
}
At<u32>((void*)r4, 0x30) = 0x0;
f32 m802;
f32 m803;
f32 m804;
f32 m805;
if (m777 == 0) {
m802 = m768;
m803 = m769;
m804 = m770;
m805 = m771;
} else {
u64 v285 = At<u64>((void*)r4, 0x28);
f32 m792;
f32 m793;
f32 m794;
f32 m795;
if (v285 != m777) {
u64 v286 = At<u64>(G_710182C348, 0x10);  // cold
u64 v287 = At<u64>(G_710182C348, 0);  // cold
u64 t157 = (u64)(m777 - v287);  // cold
u64 t158 = (u64)(t157 >> 17);  // cold
u64 t159 = (u64)(t158 & 0x7FFFFFFFFFF8ull);  // cold
u64 t160 = (u64)((u8*)v286) + t159;  // cold
u64 v288 = At<u64>((void*)t160, 0x0);  // cold
u64 v289 = At<u64>(G_710182C348, 0x20);  // cold
u64 t161 = (u64)((v288 == 0x0ull) ? v289 : v288);  // cold
f32 m782;  // cold
f32 m783;  // cold
f32 m784;  // cold
f32 m785;  // cold
if (t161 == 0) {  // cold
m782 = m768;  // cold
m783 = m769;  // cold
m784 = m770;  // cold
m785 = m771;  // cold
} else {
u64 v290 = At<u64>((void*)t161, 0x0);  // cold
u64 v291 = At<u64>((void*)v290, 0x30);  // cold
Floats4f r45 = ((Floats4f (*)(u64, u64))v291)(t161, m777);  // cold
m782 = r45.f0;  // cold
m783 = r45.f1;  // cold
m784 = r45.f2;  // cold
m785 = r45.f3;  // cold
}
m792 = m782;  // cold
m793 = m783;  // cold
m794 = m784;  // cold
m795 = m785;  // cold
} else {
m792 = m768;
m793 = m769;
m794 = m770;
m795 = m771;
}
m802 = m792;
m803 = m793;
m804 = m794;
m805 = m795;
}
u64 v292 = At<u64>(frame, 0x118);
u64 v293 = At<u64>(frame, 0x120);
At<u64>((void*)r4, 0x20) = v292;
At<u64>((void*)r4, 0x28) = 0x0;
if (v293 != 0) {
if (v293 == (u64)(u64)((frame + 0x118))) {  // cold
At<void*>((void*)r4, 0x28) = (u8*)r4 + 0x20;  // cold
} else {
At<void*>(frame, 0x120) = (frame + 0x118);  // cold
At<u64>((void*)r4, 0x28) = v293;  // cold
}
} else {
At<void*>(frame, 0x120) = (frame + 0x118);
}
u32 v294 = At<u32>(frame, 0x128);
u32 v295 = At<u32>(frame, 0x12C);
At<u32>((void*)r4, 0x30) = v294;
At<u32>((void*)r4, 0x34) = v295;
u64 v296 = At<u64>(frame, 0x130);
At<u64>((void*)r4, 0x38) = v296;
m814 = m802;
m815 = m803;
m816 = m804;
m817 = m805;
}
u64 v297 = At<u64>(frame, 0x40);
At<void*>(frame, 0x50) = (u8*)r4 + 0x120;
Pair2 p46 = Fn_71003FB874((u8*)r4 + 0x20, v297, m814, m815, m816, m817);
u64 r46 = p46.x;
u64 y46 = p46.y;
u32 v298 = At<u32>((void*)r4, 0x54);
u64 m964;
if ((s32)v298 < (s32)0x1u) {
m964 = y46;
} else {
u64 m951;
u64 l42 = y46;
u64 l43 = 0x0;
u64 l44 = 0x100000000;
u64 l45 = (u64)v298;
for (;;) {
u32 v299 = At<u32>((void*)r4, 0x50);
u32 m834;
f32 m828;
f32 m829;
f32 m830;
f32 m831;
if ((s32)v299 >= (s32)(u32)l45) {
u64 v300 = At<u64>(frame, 0x8);  // cold
u32 t162 = (u32)((u32)l45 << 1);  // cold
u32 t163 = (u32)(((u32)l45 == 0x0u) ? 0x4u : t162);  // cold
u64 t164 = (u64)(s32)t163;  // cold
Floats4f r47 = Fn_71003FAFBC(v300, t164, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
u32 v301 = At<u32>((void*)r4, 0x50);  // cold
m834 = v301;  // cold
m828 = r47.f0;  // cold
m829 = r47.f1;  // cold
m830 = r47.f2;  // cold
m831 = r47.f3;  // cold
} else {
m834 = v299;
m828 = JUNK_S(0);
m829 = JUNK_S(1);
m830 = JUNK_S(2);
m831 = JUNK_S(3);
}
u32 t165 = (u32)(m834 + 0x1u);
At<u32>((void*)r4, 0x50) = t165;
u64 v302 = At<u64>((void*)r4, 0x58);
u64 t166 = (u64)(v302 + (u64)(s64)(s32)m834 * (u64)(s64)(s32)0x68u);
At<u64>((void*)t166, 0x30) = l44;
At<u64>((void*)t166, 0x10) = 0x0;
At<u64>((void*)t166, 0x18) = 0x0;
At<u32>((void*)t166, 0x38) = (u32)l43;
At<u64>((void*)t166, 0x20) = 0x0;
At<u64>((void*)t166, 0x28) = 0x0;
At<u64>((void*)t166, 0x60) = 0x0;
At<u64>((void*)t166, 0x40) = 0x0;
At<u64>((void*)t166, 0x48) = 0x0;
At<void*>((void*)t166, 0x0) = G_71017BB460;
At<void*>((void*)t166, 0x8) = G_71013BF994;
At<u64>((void*)t166, 0x50) = 0x0;
At<u64>((void*)t166, 0x58) = 0x0;
u64 v303 = At<u64>((void*)r4, 0x58);
u64 v304 = (u64)(s32)At<u32>((void*)r4, 0x50);
u64 t167 = (u64)(v303 + (u64)(s64)(s32)(u32)v304 * (u64)(s64)(s32)0x68u);
u64 t168 = (u64)(t167 - 0x68ull);
At<u64>(frame, 0x118) = r4;
At<void*>(frame, 0x120) = G_7100BB5558;
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
Fn_71003FA2D8(t168, a1, (frame + 0x118), m828, m829, m830, m831);
At<u64>(frame, 0xD0) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
Floats4f r49 = Fn_Init3FAC50((frame + 0xD0), a1);
u64 t169 = (u64)(t167 - 0x10ull);
Pair2 p50 = Fn_Init3FAA9C(t169, (frame + 0xD0), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), r49.f0, r49.f1, r49.f2, r49.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r50 = p50.x;
u64 y50 = p50.y;
u64 v305 = At<u64>(frame, 0xD8);
u64 v306 = (u64)(s32)At<u32>(frame, 0xD0);
u64 m924;
u64 m922;
u64 m927;
if ((u32)v306 == 0) {
m924 = v305;
m922 = y50;
m927 = l44;
} else {
u64 t170 = (u64)(v305 + (v306 << 4));
u64 m912;
u64 m915;
u64 l46 = y50;
u64 l47 = v305;
u64 l48 = l44;
for (;;) {
u64 v307 = At<u64>((void*)l47, 0x8);
u64 v308 = (u64)(s32)At<u32>((void*)l47, 0x0);
u64 m887;
u64 m885;
u64 m888;
if ((u32)v308 != 0) {
u64 t171 = (u64)(v307 + (u64)(s64)(s32)(u32)v308 * (u64)(s64)(s32)0x38u);
u64 m877;
u64 l49 = l46;
u64 l50 = v307;
for (;;) {
u64 v309 = At<u64>((void*)l50, 0x20);
u64 m850;
if (v309 != 0) {
u32 m837;
u32 t172 = __atomic_fetch_sub((u32*)((u8*)v309 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m837 = (u32)(t172 != 0x1u);
u64 m842;
if (m837 != 0) {
m842 = l49;
} else {
u64 v310 = At<u64>((void*)l50, 0x20);
Pair2 p51 = Fn_Free(v310);
u64 r51 = p51.x;
u64 y51 = p51.y;
m842 = y51;
}
m850 = m842;
} else {
m850 = l49;
}
u64 v311 = At<u64>((void*)l50, 0x8);
u64 m869;
if (v311 != 0) {
u32 m856;
u32 t176 = __atomic_fetch_sub((u32*)((u8*)v311 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m856 = (u32)(t176 != 0x1u);
u64 m861;
if (m856 != 0) {
m861 = m850;
} else {
u64 v312 = At<u64>((void*)l50, 0x8);
Pair2 p52 = Fn_Free(v312);
u64 r52 = p52.x;
u64 y52 = p52.y;
m861 = y52;
}
m869 = m861;
} else {
m869 = m850;
}
if ((u64)((u64)l50 + 0x38) == t171) {
m877 = m869;
break;
} else {
u64 nl49 = m869;
u64 nl50 = (u64)((u64)l50 + 0x38);
l49 = nl49;
l50 = nl50;
continue;
}
}
u64 v313 = At<u64>((void*)l47, 0x8);
m887 = v313;
m885 = m877;
m888 = 0x100000000;
} else {
m887 = v307;
m885 = l46;
m888 = l48;
}
u64 m904;
if (m887 != 0) {
u64 v314 = At<u64>(G_710182C348, 0x10);
u64 v315 = At<u64>(G_710182C348, 0);
u64 t180 = (u64)(m887 - v315);
u64 t181 = (u64)(t180 >> 17);
u64 t182 = (u64)(t181 & 0x7FFFFFFFFFF8ull);
u64 t183 = (u64)((u8*)v314) + t182;
u64 v316 = At<u64>((void*)t183, 0x0);
u64 v317 = At<u64>(G_710182C348, 0x20);
u64 t184 = (u64)((v316 == 0x0ull) ? v317 : v316);
u64 m896;
if (t184 == 0) {
m896 = m885;
} else {
u64 v318 = At<u64>((void*)t184, 0x0);
u64 v319 = At<u64>((void*)v318, 0x30);
Pair2 p53 = ((Pair2 (*)(u64, u64))v319)(t184, m887);
u64 r53 = p53.x;
u64 y53 = p53.y;
m896 = y53;
}
m904 = m896;
} else {
m904 = m885;
}
if ((u64)((u64)l47 + 0x10) != t170) {
u64 nl46 = m904;
u64 nl47 = (u64)((u64)l47 + 0x10);
u64 nl48 = m888;
l46 = nl46;
l47 = nl47;
l48 = nl48;
continue;
} else {
m912 = m904;
m915 = m888;
break;
}
}
u64 v320 = At<u64>(frame, 0xD8);
m924 = v320;
m922 = m912;
m927 = m915;
}
u64 m943;
if (m924 != 0) {
u64 v321 = At<u64>(G_710182C348, 0x10);
u64 v322 = At<u64>(G_710182C348, 0);
u64 t185 = (u64)(m924 - v322);
u64 t186 = (u64)(t185 >> 17);
u64 t187 = (u64)(t186 & 0x7FFFFFFFFFF8ull);
u64 t188 = (u64)((u8*)v321) + t187;
u64 v323 = At<u64>((void*)t188, 0x0);
u64 v324 = At<u64>(G_710182C348, 0x20);
u64 t189 = (u64)((v323 == 0x0ull) ? v324 : v323);
u64 m935;
if (t189 == 0) {
m935 = m922;
} else {
u64 v325 = At<u64>((void*)t189, 0x0);
u64 v326 = At<u64>((void*)v325, 0x30);
Pair2 p54 = ((Pair2 (*)(u64, u64))v326)(t189, m924);
u64 r54 = p54.x;
u64 y54 = p54.y;
m935 = y54;
}
m943 = m935;
} else {
m943 = m922;
}
u32 v327 = At<u32>((void*)r4, 0x54);
u32 t190 = (u32)((u32)l43 + 0x1u);
if ((s32)t190 < (s32)v327) {
u64 nl42 = m943;
u64 nl43 = (u64)t190;
u64 nl44 = m927;
u64 nl45 = (u64)v327;
l42 = nl42;
l43 = nl43;
l44 = nl44;
l45 = nl45;
continue;
} else {
m951 = m943;
break;
}
}
m964 = m951;
}
u32 v328 = At<u32>((void*)r4, 0x74);
u64 m1128;
if ((s32)v328 < (s32)0x1u) {
m1128 = m964;
} else {
u64 m1113;
u64 l51 = m964;
u64 l52 = 0x0;
u64 l53 = (u64)v328;
for (;;) {
u32 v329 = At<u32>((void*)r4, 0x70);
u32 m982;
f32 m976;
f32 m977;
f32 m978;
f32 m979;
if ((s32)v329 >= (s32)(u32)l53) {
u64 v330 = At<u64>(frame, 0x28);  // cold
u32 t191 = (u32)((u32)l53 << 1);  // cold
u32 t192 = (u32)(((u32)l53 == 0x0u) ? 0x4u : t191);  // cold
u64 t193 = (u64)(s32)t192;  // cold
Floats4f r55 = Fn_Init3FB130(v330, t193);  // cold
u32 v331 = At<u32>((void*)r4, 0x70);  // cold
m982 = v331;  // cold
m976 = r55.f0;  // cold
m977 = r55.f1;  // cold
m978 = r55.f2;  // cold
m979 = r55.f3;  // cold
} else {
m982 = v329;
m976 = JUNK_S(0);
m977 = JUNK_S(1);
m978 = JUNK_S(2);
m979 = JUNK_S(3);
}
u64 v332 = At<u64>((void*)r4, 0x78);
u32 t194 = (u32)(m982 + 0x1u);
At<u32>((void*)r4, 0x70) = t194;
u64 t195 = (u64)(v332 + (u64)(s64)(s32)m982 * (u64)(s64)(s32)0x70u);
At<u64>((void*)t195, 0x30) = 0x200000000;
At<u64>((void*)t195, 0x10) = 0x0;
At<u64>((void*)t195, 0x18) = 0x0;
At<u32>((void*)t195, 0x38) = (u32)l52;
At<u64>((void*)t195, 0x20) = 0x0;
At<u64>((void*)t195, 0x28) = 0x0;
At<u64>((void*)t195, 0x50) = 0x0;
At<u64>((void*)t195, 0x40) = 0x0;
At<u64>((void*)t195, 0x48) = 0x0;
At<u64>((void*)t195, 0x60) = 0x0;
At<u64>((void*)t195, 0x68) = 0x0;
At<void*>((void*)t195, 0x0) = G_71017BB440;
At<void*>((void*)t195, 0x8) = G_71013BF994;
u32 v333 = (u32)At<u8>((void*)t195, 0x58);
u32 t196 = (u32)(v333 & 0xFEu);
At<u8>((void*)t195, 0x58) = (u8)t196;
u64 v334 = (u64)(s32)At<u32>((void*)r4, 0x70);
u64 v335 = At<u64>((void*)r4, 0x78);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
u64 t197 = (u64)(v335 + (u64)((u64)v334 - 0x1) * 0x70ull);
At<u64>(frame, 0x118) = r4;
At<void*>(frame, 0x120) = G_7100BB5558;
Floats4f r56 = Fn_71003FA2D8(t197, a1, (frame + 0x118), m976, m977, m978, m979);
u32 v336 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0xD0) = 0x0;
u32 m989;
f32 m983;
f32 m984;
f32 m985;
f32 m986;
if (v336 == 0) {
Floats4f r57 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0xD0), 0x1, 0x0);  // cold
u32 v337 = (u32)At<u8>(frame, 0xD0);  // cold
m989 = v337;  // cold
m983 = r57.f0;  // cold
m984 = r57.f1;  // cold
m985 = r57.f2;  // cold
m986 = r57.f3;  // cold
} else {
u64 v338 = At<u64>(a1, 0x20);
u64 v339 = At<u64>(a1, 0x8);
u64 t198 = (u64)((u8*)v338) + v339;
u32 v340 = (u32)At<u8>((void*)t198, 0x0);
At<void*>(a1, 0x8) = (u8*)v339 + 0x1;
u64 v341 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v341 + 0x1;
m989 = v340;
m983 = r56.f0;
m984 = r56.f1;
m985 = r56.f2;
m986 = r56.f3;
}
u64 t199 = (u64)(v335 + (u64)((u64)v334 - 0x1) * 0x70ull);
u32 t200 = (u32)((m989 != 0x0u) ? 1 : 0);
u32 v342 = (u32)At<u8>((void*)t199, 0x58);
u32 t201 = (u32)(v342 & 0xFEu);
u32 t202 = (u32)(t201 | t200);
At<u8>((void*)t199, 0x58) = (u8)t202;
At<u64>(frame, 0xD0) = 0x0;
At<u64>(frame, 0xD8) = 0x0;
Pair2 p58 = Fn_71003FA638((frame + 0xD0), a1, m983, m984, m985, m986);
u64 r58 = p58.x;
u64 y58 = p58.y;
u64 v343 = At<u64>((void*)t199, 0x68);
u64 v344 = (u64)(s32)At<u32>((void*)t199, 0x60);
u64 m1087;
u64 m1084;
if ((u32)v344 != 0) {
u64 t203 = (u64)(v343 + (u64)(s64)(s32)(u32)v344 * (u64)(s64)(s32)0x38u);
u64 m1075;
u64 l54 = y58;
u64 l55 = t203;
u64 l56 = v343;
for (;;) {
u64 v345 = At<u64>((void*)l56, 0x20);
u64 m1028;
u64 m1026;
if (v345 != 0) {
u32 m993;
u32 t204 = __atomic_fetch_sub((u32*)((u8*)v345 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m993 = (u32)(t204 != 0x1u);
u64 m1019;
u64 m1017;
if (m993 != 0) {
m1019 = l55;
m1017 = l54;
} else {
u64 v346 = At<u64>((void*)l56, 0x20);
u64 m1010;
u64 m1008;
if (v346 == 0) {
m1010 = l55;
m1008 = v346;
} else {
u64 v347 = At<u64>(G_710182C348, 0x10);
u64 v348 = At<u64>(G_710182C348, 0);
u64 t208 = (u64)(v346 - v348);
u64 t209 = (u64)(t208 >> 17);
u64 t210 = (u64)(t209 & 0x7FFFFFFFFFF8ull);
u64 t211 = (u64)((u8*)v347) + t210;
u64 v349 = At<u64>((void*)t211, 0x0);
u64 v350 = At<u64>(G_710182C348, 0x20);
u64 t212 = (u64)((v349 == 0x0ull) ? v350 : v349);
u64 m1001;
u64 m999;
if (t212 == 0) {
m1001 = l55;
m999 = v346;
} else {
u64 v351 = At<u64>((void*)t212, 0x0);
At<u64>(frame, 0x40) = l55;
u64 v352 = At<u64>((void*)v351, 0x30);
Pair2 p59 = ((Pair2 (*)(u64, u64))v352)(t212, v346);
u64 r59 = p59.x;
u64 y59 = p59.y;
u64 v353 = At<u64>(frame, 0x40);
m1001 = v353;
m999 = y59;
}
m1010 = m1001;
m1008 = m999;
}
m1019 = m1010;
m1017 = m1008;
}
m1028 = m1019;
m1026 = m1017;
} else {
m1028 = l55;
m1026 = l54;
}
u64 v354 = At<u64>((void*)l56, 0x8);
u64 m1068;
u64 m1066;
if (v354 != 0) {
u32 m1033;
u32 t213 = __atomic_fetch_sub((u32*)((u8*)v354 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1033 = (u32)(t213 != 0x1u);
u64 m1059;
u64 m1057;
if (m1033 != 0) {
m1059 = m1028;
m1057 = m1026;
} else {
u64 v355 = At<u64>((void*)l56, 0x8);
u64 m1050;
u64 m1048;
if (v355 == 0) {
m1050 = m1028;
m1048 = v355;
} else {
u64 v356 = At<u64>(G_710182C348, 0x10);
u64 v357 = At<u64>(G_710182C348, 0);
u64 t217 = (u64)(v355 - v357);
u64 t218 = (u64)(t217 >> 17);
u64 t219 = (u64)(t218 & 0x7FFFFFFFFFF8ull);
u64 t220 = (u64)((u8*)v356) + t219;
u64 v358 = At<u64>((void*)t220, 0x0);
u64 v359 = At<u64>(G_710182C348, 0x20);
u64 t221 = (u64)((v358 == 0x0ull) ? v359 : v358);
u64 m1041;
u64 m1039;
if (t221 == 0) {
m1041 = m1028;
m1039 = v355;
} else {
u64 v360 = At<u64>((void*)t221, 0x0);
At<u64>(frame, 0x40) = m1028;
u64 v361 = At<u64>((void*)v360, 0x30);
Pair2 p60 = ((Pair2 (*)(u64, u64))v361)(t221, v355);
u64 r60 = p60.x;
u64 y60 = p60.y;
u64 v362 = At<u64>(frame, 0x40);
m1041 = v362;
m1039 = y60;
}
m1050 = m1041;
m1048 = m1039;
}
m1059 = m1050;
m1057 = m1048;
}
m1068 = m1059;
m1066 = m1057;
} else {
m1068 = m1028;
m1066 = m1026;
}
if ((u64)((u64)l56 + 0x38) == m1068) {
m1075 = m1066;
break;
} else {
u64 nl54 = m1066;
u64 nl55 = m1068;
u64 nl56 = (u64)((u64)l56 + 0x38);
l54 = nl54;
l55 = nl55;
l56 = nl56;
continue;
}
}
u64 v363 = At<u64>((void*)t199, 0x68);
m1087 = v363;
m1084 = m1075;
} else {
m1087 = v343;
m1084 = y58;
}
At<u32>((void*)t199, 0x60) = 0x0;
u64 m1104;
if (m1087 != 0) {
u64 v364 = At<u64>(G_710182C348, 0x10);
u64 v365 = At<u64>(G_710182C348, 0);
u64 t222 = (u64)(m1087 - v365);
u64 t223 = (u64)(t222 >> 17);
u64 t224 = (u64)(t223 & 0x7FFFFFFFFFF8ull);
u64 t225 = (u64)((u8*)v364) + t224;
u64 v366 = At<u64>((void*)t225, 0x0);
u64 v367 = At<u64>(G_710182C348, 0x20);
u64 t226 = (u64)((v366 == 0x0ull) ? v367 : v366);
u64 m1095;
if (t226 == 0) {
m1095 = m1084;
} else {
u64 v368 = At<u64>((void*)t226, 0x0);
u64 v369 = At<u64>((void*)v368, 0x30);
Pair2 p61 = ((Pair2 (*)(u64, u64))v369)(t226, m1087);
u64 r61 = p61.x;
u64 y61 = p61.y;
m1095 = y61;
}
m1104 = m1095;
} else {
m1104 = m1084;
}
u32 v370 = At<u32>(frame, 0xD0);
u64 t227 = (u64)(v335 + (u64)((u64)v334 - 0x1) * 0x70ull);
u32 t228 = (u32)((u32)l52 + 0x1u);
At<u32>((void*)t199, 0x60) = v370;
u32 v371 = At<u32>(frame, 0xD4);
At<u32>((void*)t227, 0x64) = v371;
u64 v372 = At<u64>(frame, 0xD8);
At<u64>((void*)t199, 0x68) = v372;
u32 v373 = At<u32>((void*)r4, 0x74);
if ((s32)t228 < (s32)v373) {
u64 nl51 = m1104;
u64 nl52 = (u64)t228;
u64 nl53 = (u64)v373;
l51 = nl51;
l52 = nl52;
l53 = nl53;
continue;
} else {
m1113 = m1104;
break;
}
}
m1128 = m1113;
}
u32 v374 = At<u32>((void*)r4, 0x94);
u64 m1160;
if ((s32)v374 < (s32)0x1u) {
m1160 = m1128;
} else {
u64 m1153;
u64 l57 = m1128;
u64 l58 = 0x0;
u64 l59 = (u64)v374;
for (;;) {
u32 v375 = At<u32>((void*)r4, 0x90);
u32 m1147;
f32 m1141;
f32 m1142;
f32 m1143;
f32 m1144;
if ((s32)v375 >= (s32)(u32)l59) {
u64 v376 = At<u64>(frame, 0x70);  // cold
u32 t229 = (u32)((u32)l59 << 1);  // cold
u32 t230 = (u32)(((u32)l59 == 0x0u) ? 0x4u : t229);  // cold
u64 t231 = (u64)(s32)t230;  // cold
Floats4f r62 = Fn_71003FB2A4(v376, t231, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
u32 v377 = At<u32>((void*)r4, 0x90);  // cold
m1147 = v377;  // cold
m1141 = r62.f0;  // cold
m1142 = r62.f1;  // cold
m1143 = r62.f2;  // cold
m1144 = r62.f3;  // cold
} else {
m1147 = v375;
m1141 = JUNK_S(0);
m1142 = JUNK_S(1);
m1143 = JUNK_S(2);
m1144 = JUNK_S(3);
}
u32 t232 = (u32)(m1147 + 0x1u);
At<u32>((void*)r4, 0x90) = t232;
u64 v378 = At<u64>((void*)r4, 0x98);
u64 t233 = (u64)(v378 + (u64)(s64)(s32)m1147 * (u64)(s64)(s32)0x58u);
At<u64>((void*)t233, 0x30) = 0x300000000;
At<u64>((void*)t233, 0x10) = 0x0;
At<u64>((void*)t233, 0x18) = 0x0;
At<u32>((void*)t233, 0x38) = (u32)l58;
At<u64>((void*)t233, 0x20) = 0x0;
At<u64>((void*)t233, 0x28) = 0x0;
At<u64>((void*)t233, 0x50) = 0x0;
At<u64>((void*)t233, 0x40) = 0x0;
At<u64>((void*)t233, 0x48) = 0x0;
At<void*>((void*)t233, 0x0) = G_71017BB480;
At<void*>((void*)t233, 0x8) = G_71013BF994;
u64 v379 = At<u64>((void*)r4, 0x98);
u64 v380 = (u64)(s32)At<u32>((void*)r4, 0x90);
u64 t234 = (u64)(v379 + (u64)(s64)(s32)(u32)v380 * (u64)(s64)(s32)0x58u);
u64 t235 = (u64)(t234 - 0x58ull);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
At<u64>(frame, 0x118) = r4;
At<void*>(frame, 0x120) = G_7100BB5558;
Pair2 p63 = ((Pair2 (*)(u64, void*, void*))Fn_71003FA2D8)(t235, a1, (frame + 0x118));
u64 r63 = p63.x;
u64 y63 = p63.y;
u32 v381 = At<u32>((void*)r4, 0x94);
u32 t236 = (u32)((u32)l58 + 0x1u);
if ((s32)t236 < (s32)v381) {
u64 nl57 = y63;
u64 nl58 = (u64)t236;
u64 nl59 = (u64)v381;
l57 = nl57;
l58 = nl58;
l59 = nl59;
continue;
} else {
m1153 = y63;
break;
}
}
m1160 = m1153;
}
u32 v382 = At<u32>((void*)r4, 0xB4);
u64 m1364;
u64 m1372;
if ((s32)v382 < (s32)0x1u) {
m1364 = m1160;
m1372 = 0x58;
} else {
u64 v383 = At<u64>(frame, 0x10);
At<void*>(frame, 0x70) = (u8*)v383 + 0x14;
u64 t237 = (u64)((u64)(u64)((frame + 0x118)) | 0x4ull);
u64 m1351;
u64 m1357;
u64 l60 = m1160;
u64 l61 = 0x0;
u64 l62 = 0x58;
u64 l63 = (u64)v382;
for (;;) {
u32 v384 = At<u32>((void*)r4, 0xB0);
u32 m1175;
f32 m1169;
f32 m1170;
f32 m1171;
f32 m1172;
if ((s32)v384 >= (s32)(u32)l63) {
u64 v385 = At<u64>(frame, 0x78);  // cold
u32 t238 = (u32)((u32)l63 << 1);  // cold
u32 t239 = (u32)(((u32)l63 == 0x0u) ? 0x4u : t238);  // cold
u64 t240 = (u64)(s32)t239;  // cold
Floats4f r64 = Fn_Init3FAE54(v385, t240);  // cold
u32 v386 = At<u32>((void*)r4, 0xB0);  // cold
m1175 = v386;  // cold
m1169 = r64.f0;  // cold
m1170 = r64.f1;  // cold
m1171 = r64.f2;  // cold
m1172 = r64.f3;  // cold
} else {
m1175 = v384;
m1169 = JUNK_S(0);
m1170 = JUNK_S(1);
m1171 = JUNK_S(2);
m1172 = JUNK_S(3);
}
u32 t241 = (u32)(m1175 + 0x1u);
u64 t242 = (u64)(s32)m1175;
At<u32>((void*)r4, 0xB0) = t241;
u64 v387 = At<u64>((void*)r4, 0xB8);
u64 t243 = (u64)(v387 + (t242 << 7));
At<u64>((void*)t243, 0x30) = 0x400000000;
At<u64>((void*)t243, 0x10) = 0x0;
At<u64>((void*)t243, 0x18) = 0x0;
At<u64>((void*)t243, 0x20) = 0x0;
At<u64>((void*)t243, 0x28) = 0x0;
At<u32>((void*)t243, 0x38) = (u32)l61;
At<u64>((void*)t243, 0x40) = 0x0;
At<u64>((void*)t243, 0x48) = 0x0;
At<u64>((void*)t243, 0x50) = 0x0;
At<u8>((void*)t243, 0x68) = 0x0;
At<u64>((void*)t243, 0x70) = 0x0;
At<u64>((void*)t243, 0x78) = 0x0;
At<void*>((void*)t243, 0x0) = G_71017BB500;
At<void*>((void*)t243, 0x8) = G_71013BF994;
u64 v388 = (u64)(s32)At<u32>((void*)r4, 0xB0);
u64 v389 = At<u64>((void*)r4, 0xB8);
u64 t244 = (u64)(v389 + ((u64)((u64)v388 - 0x1) << 7));
At<u64>(frame, 0xD0) = r4;
At<void*>(frame, 0xD8) = G_7100BB5558;
At<u64>(frame, 0xE0) = 0x0;
At<u64>(frame, 0xE8) = 0x0;
Floats4f r65 = Fn_71003FA2D8(t244, a1, (frame + 0xD0), m1169, m1170, m1171, m1172);
Floats4f r66 = Fn_7100144F8C((frame + 0x108), a1, r65.f0, r65.f1, r65.f2, r65.f3);
u64 v390 = At<u64>(frame, 0x108);
u64 v391 = At<u64>(frame, 0x110);
u64 t245 = (u64)(v390 | v391);
f32 m1176;
f32 m1177;
f32 m1178;
f32 m1179;
if (t245 == 0) {
At<u8>(frame, 0x100) = 0x0;  // cold
m1176 = r66.f0;  // cold
m1177 = r66.f1;  // cold
m1178 = r66.f2;  // cold
m1179 = r66.f3;  // cold
} else {
At<u64>(frame, 0x140) = 0x0;
u64 v392 = At<u64>(G_7101874E00, 0);
At<u32>(frame, 0x118) = 0x46534D43;
u64 v393 = At<u64>(frame, 0x108);
u64 v394 = At<u64>(frame, 0x110);
At<u64>((void*)t237, 0x0) = v393;
At<u64>((void*)t237, 0x8) = v394;
u64 v395 = At<u64>(frame, 0x70);
u64 v396 = At<u64>((void*)v395, 0x0);
u64 v397 = At<u64>((void*)v395, 0x8);
At<u64>(frame, 0x12C) = v396;
At<u64>(frame, 0x134) = v397;
u64 v398 = At<u64>((void*)v392, 0x0);
u64 v399 = At<u64>((void*)v398, 0x20);
new ((frame + 0x148)) Result(((Result (*)(u64, void*))v399)(v392, (frame + 0x118)));
At<u8>(frame, 0x100) = 0x1;
Floats4f r68 = Fn_AssetRef_C1ERKS_((frame + 0xF0), (frame + 0x148));
Floats4f r69 = Fn_7100019F00((u64)(u64)(frame + 0x148), r68.f0, r68.f1, r68.f2, r68.f3);
m1176 = r69.f0;
m1177 = r69.f1;
m1178 = r69.f2;
m1179 = r69.f3;
}
u64 t246 = (u64)(t244 + 0x58ull);
f32 m1209;
f32 m1210;
f32 m1211;
f32 m1212;
u64 m1216;
if (t246 == (u64)(u64)((frame + 0xF0))) {
m1209 = m1176;
m1210 = m1177;
m1211 = m1178;
m1212 = m1179;
m1216 = l62;
} else {
u32 v400 = (u32)At<u8>(frame, 0x100);
u32 v401 = (u32)At<u8>((void*)t244, 0x68);
f32 m1200;
f32 m1201;
f32 m1202;
f32 m1203;
u64 m1206;
if (v400 == 0) {
f32 m1184;  // cold
f32 m1185;  // cold
f32 m1186;  // cold
f32 m1187;  // cold
if (v401 == 0) {  // cold
m1184 = m1176;  // cold
m1185 = m1177;  // cold
m1186 = m1178;  // cold
m1187 = m1179;  // cold
} else {
Floats4f r70 = Fn_7100019F00(t246, m1176, m1177, m1178, m1179);  // cold
m1184 = r70.f0;  // cold
m1185 = r70.f1;  // cold
m1186 = r70.f2;  // cold
m1187 = r70.f3;  // cold
}
At<u8>((void*)t244, 0x68) = 0x0;  // cold
m1200 = m1184;  // cold
m1201 = m1185;  // cold
m1202 = m1186;  // cold
m1203 = m1187;  // cold
m1206 = 0x58;  // cold
} else {
f32 m1192;
f32 m1193;
f32 m1194;
f32 m1195;
if (v401 != 0) {
Fn_AssetRef_aSERKS_(t246, (frame + 0xF0));  // cold
m1192 = JUNK_S(0);  // cold
m1193 = JUNK_S(1);  // cold
m1194 = JUNK_S(2);  // cold
m1195 = JUNK_S(3);  // cold
} else {
u64 v402 = At<u64>(frame, 0xF0);
At<u64>(frame, 0xF0) = 0x0;
At<u64>((void*)t246, 0x0) = v402;
u32 v403 = (u32)At<u8>(frame, 0xF8);
At<u8>(frame, 0xF8) = 0x0;
At<u8>((void*)t244, 0x60) = (u8)v403;
At<u8>((void*)t244, 0x68) = 0x1;
m1192 = m1176;
m1193 = m1177;
m1194 = m1178;
m1195 = m1179;
}
m1200 = m1192;
m1201 = m1193;
m1202 = m1194;
m1203 = m1195;
m1206 = l62;
}
m1209 = m1200;
m1210 = m1201;
m1211 = m1202;
m1212 = m1203;
m1216 = m1206;
}
u32 v404 = (u32)At<u8>(frame, 0x100);
f32 m1219;
f32 m1220;
f32 m1221;
f32 m1222;
if (v404 == 0) {
m1219 = m1209;
m1220 = m1210;
m1221 = m1211;
m1222 = m1212;
} else {
Floats4f r72 = Fn_7100019F00((u64)(u64)(frame + 0xF0), m1209, m1210, m1211, m1212);
m1219 = r72.f0;
m1220 = r72.f1;
m1221 = r72.f2;
m1222 = r72.f3;
}
u32 v405 = (u32)At<u8>((void*)t244, 0x60);
if (!(v405 != 0)) {
u64 v406 = At<u64>((void*)t246, 0x0);
Fn_71000AC830(v406, m1219, m1220, m1221, m1222);
At<u8>((void*)t244, 0x60) = 0x1;
}
At<u64>(frame, 0x118) = 0x0;
At<u64>(frame, 0x120) = 0x0;
Floats4f r74 = Fn_Init3FAC50((frame + 0x118), a1);
u64 t247 = (u64)(t244 + 0x70ull);
Pair2 p75 = Fn_Init3FAA9C(t247, (frame + 0x118), JUNK_X(2), JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), r74.f0, r74.f1, r74.f2, r74.f3, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r75 = p75.x;
u64 y75 = p75.y;
u64 v407 = At<u64>(frame, 0x120);
u64 v408 = (u64)(s32)At<u32>(frame, 0x118);
u64 m1324;
u64 m1322;
u64 m1327;
if ((u32)v408 == 0) {
m1324 = v407;
m1322 = y75;
m1327 = m1216;
} else {
u64 t248 = (u64)(v407 + (v408 << 4));
u64 m1312;
u64 m1315;
u64 l64 = y75;
u64 l65 = v407;
u64 l66 = m1216;
for (;;) {
u64 v409 = At<u64>((void*)l65, 0x8);
u64 v410 = (u64)(s32)At<u32>((void*)l65, 0x0);
u64 m1287;
u64 m1285;
u64 m1288;
if ((u32)v410 != 0) {
u64 t249 = (u64)(v409 + (u64)(s64)(s32)(u32)v410 * (u64)(s64)(s32)0x38u);
u64 m1277;
u64 l67 = l64;
u64 l68 = v409;
for (;;) {
u64 v411 = At<u64>((void*)l68, 0x20);
u64 m1250;
if (v411 != 0) {
u32 m1237;
u32 t250 = __atomic_fetch_sub((u32*)((u8*)v411 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1237 = (u32)(t250 != 0x1u);
u64 m1242;
if (m1237 != 0) {
m1242 = l67;
} else {
u64 v412 = At<u64>((void*)l68, 0x20);
Pair2 p76 = Fn_Free(v412);
u64 r76 = p76.x;
u64 y76 = p76.y;
m1242 = y76;
}
m1250 = m1242;
} else {
m1250 = l67;
}
u64 v413 = At<u64>((void*)l68, 0x8);
u64 m1269;
if (v413 != 0) {
u32 m1256;
u32 t254 = __atomic_fetch_sub((u32*)((u8*)v413 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1256 = (u32)(t254 != 0x1u);
u64 m1261;
if (m1256 != 0) {
m1261 = m1250;
} else {
u64 v414 = At<u64>((void*)l68, 0x8);
Pair2 p77 = Fn_Free(v414);
u64 r77 = p77.x;
u64 y77 = p77.y;
m1261 = y77;
}
m1269 = m1261;
} else {
m1269 = m1250;
}
if ((u64)((u64)l68 + 0x38) == t249) {
m1277 = m1269;
break;
} else {
u64 nl67 = m1269;
u64 nl68 = (u64)((u64)l68 + 0x38);
l67 = nl67;
l68 = nl68;
continue;
}
}
u64 v415 = At<u64>((void*)l65, 0x8);
m1287 = v415;
m1285 = m1277;
m1288 = 0x58;
} else {
m1287 = v409;
m1285 = l64;
m1288 = l66;
}
u64 m1304;
if (m1287 != 0) {
u64 v416 = At<u64>(G_710182C348, 0x10);
u64 v417 = At<u64>(G_710182C348, 0);
u64 t258 = (u64)(m1287 - v417);
u64 t259 = (u64)(t258 >> 17);
u64 t260 = (u64)(t259 & 0x7FFFFFFFFFF8ull);
u64 t261 = (u64)((u8*)v416) + t260;
u64 v418 = At<u64>((void*)t261, 0x0);
u64 v419 = At<u64>(G_710182C348, 0x20);
u64 t262 = (u64)((v418 == 0x0ull) ? v419 : v418);
u64 m1296;
if (t262 == 0) {
m1296 = m1285;
} else {
u64 v420 = At<u64>((void*)t262, 0x0);
u64 v421 = At<u64>((void*)v420, 0x30);
Pair2 p78 = ((Pair2 (*)(u64, u64))v421)(t262, m1287);
u64 r78 = p78.x;
u64 y78 = p78.y;
m1296 = y78;
}
m1304 = m1296;
} else {
m1304 = m1285;
}
if ((u64)((u64)l65 + 0x10) != t248) {
u64 nl64 = m1304;
u64 nl65 = (u64)((u64)l65 + 0x10);
u64 nl66 = m1288;
l64 = nl64;
l65 = nl65;
l66 = nl66;
continue;
} else {
m1312 = m1304;
m1315 = m1288;
break;
}
}
u64 v422 = At<u64>(frame, 0x120);
m1324 = v422;
m1322 = m1312;
m1327 = m1315;
}
u64 m1343;
if (m1324 != 0) {
u64 v423 = At<u64>(G_710182C348, 0x10);
u64 v424 = At<u64>(G_710182C348, 0);
u64 t263 = (u64)(m1324 - v424);
u64 t264 = (u64)(t263 >> 17);
u64 t265 = (u64)(t264 & 0x7FFFFFFFFFF8ull);
u64 t266 = (u64)((u8*)v423) + t265;
u64 v425 = At<u64>((void*)t266, 0x0);
u64 v426 = At<u64>(G_710182C348, 0x20);
u64 t267 = (u64)((v425 == 0x0ull) ? v426 : v425);
u64 m1335;
if (t267 == 0) {
m1335 = m1322;
} else {
u64 v427 = At<u64>((void*)t267, 0x0);
u64 v428 = At<u64>((void*)v427, 0x30);
Pair2 p79 = ((Pair2 (*)(u64, u64))v428)(t267, m1324);
u64 r79 = p79.x;
u64 y79 = p79.y;
m1335 = y79;
}
m1343 = m1335;
} else {
m1343 = m1322;
}
u32 v429 = At<u32>((void*)r4, 0xB4);
u32 t268 = (u32)((u32)l61 + 0x1u);
if ((s32)t268 < (s32)v429) {
u64 nl60 = m1343;
u64 nl61 = (u64)t268;
u64 nl62 = m1327;
u64 nl63 = (u64)v429;
l60 = nl60;
l61 = nl61;
l62 = nl62;
l63 = nl63;
continue;
} else {
m1351 = m1343;
m1357 = m1327;
break;
}
}
m1364 = m1351;
m1372 = m1357;
}
u32 v430 = At<u32>((void*)r4, 0xD4);
u64 m1396;
if ((s32)v430 < (s32)0x1u) {
m1396 = m1364;
} else {
u64 m1389;
u64 l69 = m1364;
u64 l70 = 0x0;
u64 l71 = (u64)v430;
for (;;) {
u32 v431 = At<u32>((void*)r4, 0xD0);
u32 m1383;
f32 m1377;
f32 m1378;
f32 m1379;
f32 m1380;
if ((s32)v431 >= (s32)(u32)l71) {
u64 v432 = At<u64>(frame, 0x60);  // cold
u32 t269 = (u32)((u32)l71 << 1);  // cold
u32 t270 = (u32)(((u32)l71 == 0x0u) ? 0x4u : t269);  // cold
u64 t271 = (u64)(s32)t270;  // cold
Floats4f r80 = Fn_71003FB418(v432, t271, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
u32 v433 = At<u32>((void*)r4, 0xD0);  // cold
m1383 = v433;  // cold
m1377 = r80.f0;  // cold
m1378 = r80.f1;  // cold
m1379 = r80.f2;  // cold
m1380 = r80.f3;  // cold
} else {
m1383 = v431;
m1377 = JUNK_S(0);
m1378 = JUNK_S(1);
m1379 = JUNK_S(2);
m1380 = JUNK_S(3);
}
u32 t272 = (u32)(m1383 + 0x1u);
At<u32>((void*)r4, 0xD0) = t272;
u64 v434 = At<u64>((void*)r4, 0xD8);
u64 t273 = (u64)(v434 + (u64)(s64)(s32)m1383 * (u64)(s64)(s32)(u32)m1372);
At<u64>((void*)t273, 0x30) = 0x500000000;
At<u64>((void*)t273, 0x10) = 0x0;
At<u64>((void*)t273, 0x18) = 0x0;
At<u32>((void*)t273, 0x38) = (u32)l70;
At<u64>((void*)t273, 0x20) = 0x0;
At<u64>((void*)t273, 0x28) = 0x0;
At<u64>((void*)t273, 0x50) = 0x0;
At<u64>((void*)t273, 0x40) = 0x0;
At<u64>((void*)t273, 0x48) = 0x0;
At<void*>((void*)t273, 0x0) = G_71017BB4A0;
At<void*>((void*)t273, 0x8) = G_71013BF994;
u64 v435 = At<u64>((void*)r4, 0xD8);
u64 v436 = (u64)(s32)At<u32>((void*)r4, 0xD0);
u64 t274 = (u64)(v435 + (u64)(s64)(s32)(u32)v436 * (u64)(s64)(s32)(u32)m1372);
u64 t275 = (u64)(t274 - 0x58ull);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
At<u64>(frame, 0x118) = r4;
At<void*>(frame, 0x120) = G_7100BB5558;
Pair2 p81 = ((Pair2 (*)(u64, void*, void*))Fn_71003FA2D8)(t275, a1, (frame + 0x118));
u64 r81 = p81.x;
u64 y81 = p81.y;
u32 v437 = At<u32>((void*)r4, 0xD4);
u32 t276 = (u32)((u32)l70 + 0x1u);
if ((s32)t276 < (s32)v437) {
u64 nl69 = y81;
u64 nl70 = (u64)t276;
u64 nl71 = (u64)v437;
l69 = nl69;
l70 = nl70;
l71 = nl71;
continue;
} else {
m1389 = y81;
break;
}
}
m1396 = m1389;
}
u32 v438 = At<u32>((void*)r4, 0xF4);
u64 m1424;
if ((s32)v438 < (s32)0x1u) {
m1424 = m1396;
} else {
u64 m1417;
u64 l72 = m1396;
u64 l73 = 0x0;
u64 l74 = (u64)v438;
for (;;) {
u32 v439 = At<u32>((void*)r4, 0xF0);
u32 m1411;
f32 m1405;
f32 m1406;
f32 m1407;
f32 m1408;
if ((s32)v439 >= (s32)(u32)l74) {
u64 v440 = At<u64>(frame, 0x68);  // cold
u32 t277 = (u32)((u32)l74 << 1);  // cold
u32 t278 = (u32)(((u32)l74 == 0x0u) ? 0x4u : t277);  // cold
u64 t279 = (u64)(s32)t278;  // cold
Floats4f r82 = Fn_71003FB58C(v440, t279, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
u32 v441 = At<u32>((void*)r4, 0xF0);  // cold
m1411 = v441;  // cold
m1405 = r82.f0;  // cold
m1406 = r82.f1;  // cold
m1407 = r82.f2;  // cold
m1408 = r82.f3;  // cold
} else {
m1411 = v439;
m1405 = JUNK_S(0);
m1406 = JUNK_S(1);
m1407 = JUNK_S(2);
m1408 = JUNK_S(3);
}
u32 t280 = (u32)(m1411 + 0x1u);
At<u32>((void*)r4, 0xF0) = t280;
u64 v442 = At<u64>((void*)r4, 0xF8);
u64 t281 = (u64)(v442 + (u64)(s64)(s32)m1411 * (u64)(s64)(s32)(u32)m1372);
At<u64>((void*)t281, 0x30) = 0x600000000;
At<u64>((void*)t281, 0x10) = 0x0;
At<u64>((void*)t281, 0x18) = 0x0;
At<u32>((void*)t281, 0x38) = (u32)l73;
At<u64>((void*)t281, 0x20) = 0x0;
At<u64>((void*)t281, 0x28) = 0x0;
At<u64>((void*)t281, 0x50) = 0x0;
At<u64>((void*)t281, 0x40) = 0x0;
At<u64>((void*)t281, 0x48) = 0x0;
At<void*>((void*)t281, 0x0) = G_71017BB4C0;
At<void*>((void*)t281, 0x8) = G_71013BF994;
u64 v443 = At<u64>((void*)r4, 0xF8);
u64 v444 = (u64)(s32)At<u32>((void*)r4, 0xF0);
u64 t282 = (u64)(v443 + (u64)(s64)(s32)(u32)v444 * (u64)(s64)(s32)(u32)m1372);
u64 t283 = (u64)(t282 - 0x58ull);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
At<u64>(frame, 0x118) = r4;
At<void*>(frame, 0x120) = G_7100BB5558;
Pair2 p83 = ((Pair2 (*)(u64, void*, void*))Fn_71003FA2D8)(t283, a1, (frame + 0x118));
u64 r83 = p83.x;
u64 y83 = p83.y;
u32 v445 = At<u32>((void*)r4, 0xF4);
u32 t284 = (u32)((u32)l73 + 0x1u);
if ((s32)t284 < (s32)v445) {
u64 nl72 = y83;
u64 nl73 = (u64)t284;
u64 nl74 = (u64)v445;
l72 = nl72;
l73 = nl73;
l74 = nl74;
continue;
} else {
m1417 = y83;
break;
}
}
m1424 = m1417;
}
u32 v446 = At<u32>((void*)r4, 0x114);
if (!((s32)v446 < (s32)0x1u)) {
u64 l75 = m1424;
u64 l76 = 0x0;
u64 l77 = (u64)v446;
for (;;) {
u32 v447 = At<u32>((void*)r4, 0x110);
u32 m1439;
f32 m1433;
f32 m1434;
f32 m1435;
f32 m1436;
if ((s32)v447 >= (s32)(u32)l77) {
u64 v448 = At<u64>(frame, 0x58);  // cold
u32 t285 = (u32)((u32)l77 << 1);  // cold
u32 t286 = (u32)(((u32)l77 == 0x0u) ? 0x4u : t285);  // cold
u64 t287 = (u64)(s32)t286;  // cold
Floats4f r84 = Fn_71003FB700(v448, t287, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
u32 v449 = At<u32>((void*)r4, 0x110);  // cold
m1439 = v449;  // cold
m1433 = r84.f0;  // cold
m1434 = r84.f1;  // cold
m1435 = r84.f2;  // cold
m1436 = r84.f3;  // cold
} else {
m1439 = v447;
m1433 = JUNK_S(0);
m1434 = JUNK_S(1);
m1435 = JUNK_S(2);
m1436 = JUNK_S(3);
}
u32 t288 = (u32)(m1439 + 0x1u);
At<u32>((void*)r4, 0x110) = t288;
u64 v450 = At<u64>((void*)r4, 0x118);
u64 t289 = (u64)(v450 + (u64)(s64)(s32)m1439 * (u64)(s64)(s32)(u32)m1372);
At<u64>((void*)t289, 0x30) = 0x800000000;
At<u64>((void*)t289, 0x10) = 0x0;
At<u64>((void*)t289, 0x18) = 0x0;
At<u32>((void*)t289, 0x38) = (u32)l76;
At<u64>((void*)t289, 0x20) = 0x0;
At<u64>((void*)t289, 0x28) = 0x0;
At<u64>((void*)t289, 0x50) = 0x0;
At<u64>((void*)t289, 0x40) = 0x0;
At<u64>((void*)t289, 0x48) = 0x0;
At<void*>((void*)t289, 0x0) = G_71017BB4E0;
At<void*>((void*)t289, 0x8) = G_71013BF994;
u64 v451 = At<u64>((void*)r4, 0x118);
u64 v452 = (u64)(s32)At<u32>((void*)r4, 0x110);
u64 t290 = (u64)(v451 + (u64)(s64)(s32)(u32)v452 * (u64)(s64)(s32)(u32)m1372);
u64 t291 = (u64)(t290 - 0x58ull);
At<u64>(frame, 0x128) = 0x0;
At<u64>(frame, 0x130) = 0x0;
At<u64>(frame, 0x118) = r4;
At<void*>(frame, 0x120) = G_7100BB5558;
Pair2 p85 = ((Pair2 (*)(u64, void*, void*))Fn_71003FA2D8)(t291, a1, (frame + 0x118));
u64 r85 = p85.x;
u64 y85 = p85.y;
u32 v453 = At<u32>((void*)r4, 0x114);
u32 t292 = (u32)((u32)l76 + 0x1u);
if ((s32)t292 < (s32)v453) {
u64 nl75 = y85;
u64 nl76 = (u64)t292;
u64 nl77 = (u64)v453;
l75 = nl75;
l76 = nl76;
l77 = nl77;
continue;
} else {
break;
}
}
}
u32 v454 = At<u32>((void*)r4, 0x134);
if (!((s32)v454 < (s32)0x1u)) {
u64 l78 = 0x0;
for (;;) {
u32 v455 = (u32)At<u8>(a1, 0x29);
At<u32>(frame, 0x118) = 0x0;
if (v455 == 0) {
Fn_CInputStream_Read(a1, (frame + 0x118), 0x4, 0x0);  // cold
} else {
u64 v456 = At<u64>(a1, 0x8);
At<void*>(a1, 0x8) = (u8*)v456 + 0x4;
u64 v457 = At<u64>(a1, 0x30);
At<void*>(a1, 0x30) = (u8*)v457 + 0x4;
}
Floats4f r87 = Fn_ReadLongSkipBlock((frame + 0xD0), a1);
u32 v458 = (u32)At<u8>(a1, 0x29);
At<u8>(frame, 0x118) = 0x0;
u64 m1476;
u64 m1477;
u64 m1473;
u32 m1487;
f32 m1467;
f32 m1478;
f32 m1468;
f32 m1479;
f32 m1469;
f32 m1480;
f32 m1470;
f32 m1481;
u32 m1475;
u32 m1486;
if (!(v458 == 0)) {
u64 v465 = At<u64>(a1, 0x20);
u64 v466 = At<u64>(a1, 0x8);
u64 v467 = At<u64>(a1, 0x30);
u64 t294 = (u64)((u8*)v465) + v466;
u32 v468 = (u32)At<u8>((void*)t294, 0x0);
At<u32>(frame, 0x118) = 0x0;
At<void*>(a1, 0x8) = (u8*)v466 + 0x1;
At<void*>(a1, 0x30) = (u8*)v467 + 0x1;
u32 t295 = (u32)((v468 != 0x0u) ? 1 : 0);
m1476 = v465;
m1477 = (u64)((u64)v466 + 0x1);
m1473 = (u64)((u64)v467 + 0x1);
m1467 = r87.f0;
m1468 = r87.f1;
m1469 = r87.f2;
m1470 = r87.f3;
m1475 = t295;
goto tail9;
}
{
Floats4f r88 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x118), 0x1, 0x0);
u32 v459 = (u32)At<u8>(frame, 0x118);
At<u32>(frame, 0x118) = 0x0;
u32 v460 = (u32)At<u8>(a1, 0x29);
u32 t293 = (u32)((v459 != 0x0u) ? 1 : 0);
if (v460 != 0) {
u64 v461 = At<u64>(a1, 0x20);
u64 v462 = At<u64>(a1, 0x8);
u64 v463 = At<u64>(a1, 0x30);
m1476 = v461;
m1477 = v462;
m1473 = v463;
m1467 = r88.f0;
m1468 = r88.f1;
m1469 = r88.f2;
m1470 = r88.f3;
m1475 = t293;
goto tail9;
}
Floats4f r89 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(a1, (frame + 0x118), 0x4, 0x0);
u32 v464 = At<u32>(frame, 0x118);
m1487 = v464;
m1478 = r89.f0;
m1479 = r89.f1;
m1480 = r89.f2;
m1481 = r89.f3;
m1486 = t293;
goto tail10;
}
tail9:;
{
u64 t296 = (u64)((u8*)m1476) + m1477;
u32 v469 = At<u32>((void*)t296, 0x0);
At<void*>(a1, 0x8) = (u8*)m1477 + 0x4;
At<void*>(a1, 0x30) = (u8*)m1473 + 0x4;
m1487 = v469;
m1478 = m1467;
m1479 = m1468;
m1480 = m1469;
m1481 = m1470;
m1486 = m1475;
}
tail10:;
u32 v470 = At<u32>(a1, 0x38);
u32 m1490;
if (v470 == 0) {
u32 t297 = (u32)__builtin_bswap32(m1487);  // cold
m1490 = t297;  // cold
} else {
m1490 = m1487;
}
u32 v471 = At<u32>((void*)r4, 0x130);
u32 v472 = At<u32>((void*)r4, 0x134);
u32 m1499;
if ((s32)v471 >= (s32)v472) {
u64 v473 = At<u64>(frame, 0x50);  // warm 1
u32 t298 = (u32)(v472 << 1);  // warm 1
u32 t299 = (u32)((v472 == 0x0u) ? 0x4u : t298);  // warm 1
u64 t300 = (u64)(s32)t299;  // warm 1
Fn_71003FC174(v473, t300, m1478, m1479, m1480, m1481);  // warm 1
u32 v474 = At<u32>((void*)r4, 0x130);  // warm 1
m1499 = v474;  // warm 1
} else {
m1499 = v471;
}
u64 v475 = At<u64>((void*)r4, 0x138);
u32 t301 = (u32)(m1499 + 0x1u);
u32 t302 = (u32)((u32)l78 + 0x1u);
At<u32>((void*)r4, 0x130) = t301;
u64 t303 = (u64)(v475 + (u64)(s64)(s32)m1499 * (u64)(s64)(s32)0xCu);
u32 v476 = At<u32>(frame, 0xD0);
At<u8>((void*)t303, 0x4) = (u8)m1486;
At<u32>((void*)t303, 0x8) = m1490;
At<u32>((void*)t303, 0x0) = v476;
u32 v477 = At<u32>((void*)r4, 0x134);
if ((s32)t302 < (s32)v477) {
l78 = (u64)t302;
continue;
} else {
break;
}
}
}
u64 r91 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
At<void*>((void*)r91, 0x0) = G_71017BB520;
At<u64>((void*)r91, 0x8) = r4;
ret.mUnk08 = r91;
ret.mUnk00 = 0x1;
Fn_AllocFlagsScope_D1Ev((frame + 0xCE));
return ret;
}
