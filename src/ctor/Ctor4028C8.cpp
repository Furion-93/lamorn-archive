// build-flags: -Os
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor4028C8.py), REAL: 700 states, no
// difference and no notes, 93 % / 93 % covered; mutants: 20 of 21 executed ones noticed (17 differ, 3 weak); the other
// one (+0x2134) moves the address of a local inside a block that only stubs read. The two ARITY entries are checked:
// both callees load their float registers before any use. gen_ctor JN draft, -Os. Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:1,0x8=1:0,0x10=1:0,0x30=2:0,0x90=1:0
// MP4_EQUIV_ARITY=0x7100365000=3:0,0x7100780E90=4:0 tools/equiv.py 0x71004028C8 --real --no-step-in --max-insns 60000
// --max-calls 1500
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
void Fn_71000A79A0(u64) __asm__("Fn_71000A79A0");
bool Fn_71000F43E0(void*, u64, void*) __asm__("Fn_71000F43E0");
u64 Fn_710011C7A4(u64, u64, u64) __asm__("Fn_710011C7A4");
void Fn_7100195C98(void*, void*) __asm__("Fn_7100195C98");
void Fn_7100195E98(void*) __asm__("Fn_7100195E98");
void Fn_71001E4C1C(u64, u64) __asm__("Fn_71001E4C1C");
u64 Fn_71002456E8(u64, u64, u64, void*, void*, void*, u64) __asm__("Fn_71002456E8");
u64 Fn_7100278A6C(u64, u64, u64, u64, u64, f32, f32, f32) __asm__("Fn_7100278A6C");
Floats3f Fn_7100365000(void*, u64, void*) __asm__("Fn_7100365000");
Floats3f Fn_710038E680(u64, void*) __asm__("Fn_710038E680");
Floats3f Fn_710038E750(u64, void*) __asm__("Fn_710038E750");
void Fn_7100448A58(u64, u64) __asm__("Fn_7100448A58");
Result Fn_710091DE28(u64, u64, void*) __asm__("Fn_710091DE28");
void Fn_710094DF2C(u64, u64) __asm__("Fn_710094DF2C");
void Fn_7100B71C00(void*, u64, void*) __asm__("Fn_7100B71C00");
void Fn_7100F477C0(u64) __asm__("Fn_7100F477C0");
void Fn_7100F47B30(u64, u64, u64) __asm__("Fn_7100F47B30");
Floats3f Fn_7101031930(void*, u64, void*) __asm__("Fn_7101031930");
u64 Fn_7101032170(void*, u64, void*) __asm__("Fn_7101032170");
u32 Fn_Get1031AB0(u64, u64) __asm__("_Z10Get1031AB0P10Obj1031AB0Ph");
u64 Fn_InitBE9BC4(void*, u64) __asm__("_Z10InitBE9BC4P9ObjBE9BC4Ph");
Pair2 Fn_IsDerived0D9714(u64, void*, void*) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
Floats3f Fn_ProjectPoint1B2110(u64, u64, void*, u64, u64) __asm__("_Z18ProjectPoint1B2110P10View1B2110PvPK11Vec3f1B2110i");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 Fn_acosf(f32) __asm__("acosf");
u64 Fn_fn_7100584BE0(u64, u64, u64, u64) __asm__("fn_7100584BE0");
void Fn_fn_7100780E90(u64, u64, u64, u64) __asm__("fn_7100780E90");
Result Fn_fn_7100BE9930(u64, u64, u64, f32) __asm__("fn_7100BE9930");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj4028C8 {
u8 mPad0[0x20];
u64 mUnk20;  // 0x20
u8 mPad28[0x58];
u32 mUnk80;  // 0x80
u8 mPad84[0x34];
u32 mUnkB8;  // 0xB8
u8 mPadBC[0x64];
u8 mUnk120;  // 0x120
};

void Fn_71004028C8(Obj4028C8* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6, u64 a7) __asm__("Fn_71004028C8");

// 0x71004028C8
void Fn_71004028C8(Obj4028C8* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6, u64 a7) {
// frame: entry sp - 0x710
alignas(16) u8 frame[0x670];
At<u32>(a4, 0x0) = 0x0;
At<u32>(a4, 0x8) = 0x0;
At<u32>(a4, 0x590) = 0x0;
At<u32>(a5, 0x0) = 0x0;
At<u32>(a5, 0x8) = 0x0;
At<u32>(a5, 0x590) = 0x0;
At<u32>(a6, 0x0) = 0x0;
At<u32>(a6, 0x8) = 0x0;
At<u32>(a6, 0x590) = 0x0;
u32 v0 = self->mUnk80;
At<void*>(frame, 0x190) = (u8*)a1 + 0x6F0178;
At<void*>(frame, 0x198) = a1;
u64 v1 = At<u64>(a1, 0x6F0298);
u64 v2 = At<u64>((void*)v1, 0x8);
u32 v3 = (u32)At<u8>((void*)v2, 0x134);
u64 v4 = At<u64>((void*)v2, 0x190);
if (!(((v3 == 0x0u) ? v4 == 0x0ull : 0) ? v0 == 0x0u : 1)) {
u32 v5 = self->mUnkB8;
At<u64>(frame, 0x80) = a2;
At<void*>(frame, 0x98) = a6;
if (!((u32)(v5 + 0x1u) == 0)) {
u64 v6 = self->mUnk20;
u32 v7 = At<u32>((void*)v6, 0xF8);
if (v7 == 0) {
goto tail0;
}
{
u64 v8 = At<u64>((void*)v6, 0x120);
u64 v9 = At<u64>((void*)v8, 0x0);
if (v9 == 0) {
goto tail0;
} else {
goto tail1;
}
tail1:;
{
u64 v10 = At<u64>((void*)v9, 0x0);
u64 v11 = At<u64>((void*)v10, 0x90);
u64 r0 = ((u64 (*)(u64))v11)(v9);
if (!(r0 == 0)) {
Fn_71000A79A0(r0);
}
}
goto tail3;
}
tail0:;
{
u64 v12 = At<u64>((void*)v6, 0xD0);
u64 v13 = (u64)(s32)At<u32>((void*)v6, 0xC8);
u64 m8;
u64 m13;
if ((u32)v13 == 0) {
m8 = v12;
goto tail4;
}
{
u64 t0 = (u64)(v13 << 2);
u64 l0 = v12;
u64 l1 = t0;
for (;;) {
u32 v14 = At<u32>((void*)l0, 0x0);
if (v14 == 0xDF31EC16u) {
m8 = l0;
goto tail4;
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
m13 = (u64)(u64)G_71013CE3C0;
goto tail5;
}
tail4:;
{
u64 t2 = (u64)&((f32*)(v12))[v13];
u64 m9;
if (m8 != t2) {
u64 v15 = At<u64>((void*)v6, 0xB0);
u64 t3 = (u64)(m8 - v12);
u64 t4 = (u64)(v15 + t3);
m9 = t4;
} else {
m9 = (u64)(u64)G_71013CE3C0;
}
m13 = m9;
}
tail5:;
u32 v16 = At<u32>((void*)m13, 0x0);
if (!((u32)(v16 + 0x1u) == 0)) {
u64 v17 = At<u64>(frame, 0x198);
u64 t5 = (u64)((u64)v16 & 0x1FFFFull);
u64 t6 = (u64)&((Stride<16>*)(v17))[t5];
u64 t7 = (u64)((u8*)t6) + 0x570160ull;
u64 v18 = At<u64>((void*)t7, 0x0);
if (!(v18 == 0)) {
u32 v19 = At<u32>((void*)v18, 0x18);
if (!(v19 != v16)) {
u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
u32 t8 = (u32)(v20 & 0x6u);
if (!(t8 != 0x2u)) {
u64 v21 = At<u64>((void*)v18, 0x0);
u64 v22 = At<u64>((void*)v21, 0x10);
u32 r2 = ((u32 (*)(u64))v22)(v18);
if (!(r2 != 0xDF31EC16u)) {
u64 v23 = At<u64>((void*)v18, 0x148);
if (v23 != 0) {
u64 v24 = At<u64>((void*)v23, 0x0);
u64 v25 = At<u64>((void*)v24, 0x90);
u64 r3 = ((u64 (*)(u64))v25)(v23);
if (!(r3 == 0)) {
Fn_71000A79A0(r3);
}
}
}
}
}
}
}
}
tail3:;
}
u32 v26 = (u32)self->mUnk120;
if (v26 == 0) {
u64 v27 = self->mUnk20;
u64 v28 = At<u64>((void*)v27, 0x38);
Fn_memcpy((u64)(u64)(frame + 0x618), v28, 0x30);
u32 v29 = self->mUnkB8;
if (!((u32)(v29 + 0x1u) == 0)) {
u32 v30 = At<u32>((void*)v27, 0xF8);
if (v30 == 0) {
goto tail6;
}
{
u64 v31 = At<u64>((void*)v27, 0x120);
u64 v32 = At<u64>((void*)v31, 0x0);
if (v32 == 0) {
goto tail6;
} else {
goto tail7;
}
tail7:;
{
u64 v33 = At<u64>((void*)v32, 0x0);
u64 v34 = At<u64>((void*)v33, 0x90);
u64 r6 = ((u64 (*)(u64))v34)(v32);
if (!(r6 == 0)) {
u32 v35 = self->mUnkB8;
new ((frame + 0x618)) Result(Fn_NodeMatrixA7714(r6, (u64)v35));
}
}
goto tail9;
}
tail6:;
{
u64 v36 = At<u64>((void*)v27, 0xD0);
u64 v37 = (u64)(s32)At<u32>((void*)v27, 0xC8);
u64 m39;
u64 m43;
if ((u32)v37 == 0) {
m39 = v36;
goto tail10;
}
{
u64 t9 = (u64)(v37 << 2);
u64 l2 = v36;
u64 l3 = t9;
for (;;) {
u32 v38 = At<u32>((void*)l2, 0x0);
if (v38 == 0xDF31EC16u) {
m39 = l2;
goto tail10;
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
m43 = (u64)(u64)G_71013CE3C0;
goto tail11;
}
tail10:;
{
u64 t11 = (u64)&((f32*)(v36))[v37];
u64 m40;
if (m39 != t11) {
u64 v39 = At<u64>((void*)v27, 0xB0);
u64 t12 = (u64)(m39 - v36);
u64 t13 = (u64)(v39 + t12);
m40 = t13;
} else {
m40 = (u64)(u64)G_71013CE3C0;
}
m43 = m40;
}
tail11:;
u32 v40 = At<u32>((void*)m43, 0x0);
if (!((u32)(v40 + 0x1u) == 0)) {
u64 v41 = At<u64>(frame, 0x198);
u64 t14 = (u64)((u64)v40 & 0x1FFFFull);
u64 t15 = (u64)&((Stride<16>*)(v41))[t14];
u64 t16 = (u64)((u8*)t15) + 0x570160ull;
u64 v42 = At<u64>((void*)t16, 0x0);
if (!(v42 == 0)) {
u32 v43 = At<u32>((void*)v42, 0x18);
if (!(v43 != v40)) {
u32 v44 = (u32)At<u8>((void*)v42, 0x1C);
u32 t17 = (u32)(v44 & 0x6u);
if (!(t17 != 0x2u)) {
u64 v45 = At<u64>((void*)v42, 0x0);
u64 v46 = At<u64>((void*)v45, 0x10);
u32 r8 = ((u32 (*)(u64))v46)(v42);
if (!(r8 != 0xDF31EC16u)) {
u64 v47 = At<u64>((void*)v42, 0x148);
if (v47 != 0) {
u64 v48 = At<u64>((void*)v47, 0x0);
u64 v49 = At<u64>((void*)v48, 0x90);
u64 r9 = ((u64 (*)(u64))v49)(v47);
if (!(r9 == 0)) {
u32 v50 = self->mUnkB8;
new ((frame + 0x618)) Result(Fn_NodeMatrixA7714(r9, (u64)v50));
}
}
}
}
}
}
}
}
tail9:;
}
} else {
Fn_memcpy((u64)(u64)(frame + 0x618), (u64)((u64)self + 0xF0), 0x30);
}
f32 v51 = At<f32>(frame, 0x620);
f32 v52 = At<f32>(frame, 0x624);
f32 v53 = At<f32>(frame, 0x630);
f32 v54 = At<f32>(frame, 0x634);
u64 v55 = At<u64>(frame, 0x198);
At<u32>(frame, 0x3E0) = 0x0;
At<u8>(frame, 0x3E4) = 0x0;
At<u32>(frame, 0x3E8) = 0x0;
At<f32>(frame, 0x60C) = v52;
At<f32>(frame, 0x610) = v54;
f32 v56 = At<f32>(frame, 0x640);
f32 v57 = At<f32>(frame, 0x644);
At<u64>(frame, 0x5F0) = 0x0;
At<u64>(frame, 0x5F8) = 0x0;
At<void*>(frame, 0x600) = (frame + 0x3EC);
At<void*>(frame, 0x188) = self;
At<f32>(frame, 0x614) = v57;
Fn_7100B71C00(self, v55, (frame + 0x3E0));
u64 v58 = At<u64>(frame, 0x190);
At<u64>(frame, 0xD8) = a7;
u64 v59 = At<u64>((void*)v58, 0x0);
u64 v60 = (u64)(s32)At<u32>((void*)v59, 0x280);
if (!((u32)v60 == 0)) {
u64 v61 = At<u64>((void*)v59, 0x288);
u64 t18 = (u64)&((Stride<16>*)(v61))[v60];
u64 t19 = (u64)(v60 << 4);
u64 l4 = v61;
u64 l5 = t19;
for (;;) {
u64 v62 = At<u64>((void*)l4, 0x0);
if (v62 == 0) {
goto tail12;
} else {
u64 v63 = At<u64>((void*)v62, 0x10);
if (v63 != 0) {
u64 l6 = l4;
u64 l7 = v63;
u64 l8 = (u64)((u64)v62 + 0x10);
for (;;) {
u64 t20 = (u64)((l7 != 0x0ull) ? (u64)((u64)l7 + 0x438) : l8);
u64 v64 = At<u64>((void*)t20, 0x0);
u64 m56;
u32 m57;
u64 m54;
u64 m55;
if (v64 != 0) {
m56 = v64;
m57 = 0x0;
m54 = l6;
m55 = l8;
} else {
u64 m52;
u32 m53;
u64 m50;
u64 m51;
u64 l9 = l6;
for (;;) {
if ((u64)((u64)l9 + 0x10) == t18) {
m52 = 0x0;
m53 = 0x1;
m50 = t18;
m51 = l8;
break;
} else {
u64 v65 = At<u64>((void*)l9, 0x10);
if (v65 == 0) {
l9 = (u64)((u64)l9 + 0x10);
continue;
} else {
u64 v66 = At<u64>((void*)v65, 0x10);
if (v66 == 0) {
l9 = (u64)((u64)l9 + 0x10);
continue;
} else {
m52 = v66;
m53 = 0x0;
m50 = (u64)((u64)l9 + 0x10);
m51 = (u64)((u64)v65 + 0x10);
break;
}
}
}
}
m56 = m52;
m57 = m53;
m54 = m50;
m55 = m51;
}
Fn_7100195E98((frame + 0x3E0));
Fn_7100195C98((frame + 0x3E0), (u8*)l7 + 0x18);
if (m57 != 0) {
break;
} else {
u64 nl6 = m54;
u64 nl7 = m56;
u64 nl8 = m55;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
}
}
break;
} else {
goto tail12;
}
}
tail12:;
{
u64 t21 = (u64)(l5 - 0x10ull);
if (l5 != 0x10ull) {
u64 nl4 = (u64)((u64)l4 + 0x10);
u64 nl5 = t21;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
}
u64 v67 = At<u64>(frame, 0x188);
u64 v68 = At<u64>(frame, 0x198);
u64 v69 = At<u64>((void*)v67, 0x20);
u32 r15 = Fn_Get1031AB0(v68, v69);
u64 v70 = At<u64>((void*)v67, 0x30);
At<u32>(frame, 0x1C) = r15;
At<u8>(frame, 0x3DC) = 0x0;
u64 v71 = At<u64>(frame, 0x80);
u32 v72 = (u32)At<u8>((void*)v70, 0x132);
At<f32>(frame, 0xB4) = v51;
At<f32>(frame, 0x138) = v53;
At<f32>(frame, 0x13C) = v56;
u64 m92;
f32 m89;
f32 m90;
u64 m91;
if (v72 == 0) {
m92 = v67;
m89 = v53;
m90 = v51;
m91 = v71;
} else {
u64 v73 = At<u64>(frame, 0x198);
new ((frame + 0x240)) Result(Fn_710091DE28(v67, v73, (frame + 0x618)));
u32 v74 = (u32)At<u8>(frame, 0x3DC);
u32 v75 = At<u32>(frame, 0x240);
At<u32>(frame, 0x310) = v75;
u64 m87;
f32 m84;
f32 m85;
u64 m86;
if (v74 != 0) {
if (!(v75 == 0)) {
u64 t22 = (u64)(s32)v75;
u64 t23 = (u64)(t22 << 4);
Fn_memcpy((u64)(u64)(frame + 0x314), (u64)(u64)(frame + 0x244), t23);
}
u32 v76 = At<u32>(frame, 0x2A4);
At<u32>(frame, 0x240) = 0x0;
At<u32>(frame, 0x374) = v76;
if (!(v76 == 0)) {
u64 t24 = (u64)(0xFFFFFFFFFFFFFFF4ull + (u64)(s64)(s32)v76 * (u64)(s64)(s32)0xCu);
u64 t25 = (u64)(((unsigned __int128)(u64)t24 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
u64 t26 = (u64)(t25 >> 3);
u64 t27 = (u64)(0xCull + t26 * 0xCull);
Fn_memcpy((u64)(u64)(frame + 0x378), (u64)(u64)(frame + 0x2A8), t27);
}
f32 v77 = At<f32>(frame, 0xB4);
At<u32>(frame, 0x2A4) = 0x0;
f32 v78 = At<f32>(frame, 0x138);
u32 v79 = (u32)At<u8>(frame, 0x308);
At<u8>(frame, 0x3D8) = (u8)v79;
u64 v80 = At<u64>(frame, 0x188);
u64 v81 = At<u64>(frame, 0x80);
m87 = v80;
m84 = v78;
m85 = v77;
m86 = v81;
} else {
if (!((s32)v75 < (s32)0x1u)) {
u64 t28 = (u64)((u64)v75 << 4);
Fn_memcpy((u64)(u64)(frame + 0x314), (u64)(u64)(frame + 0x244), t28);
}
u32 v82 = At<u32>(frame, 0x2A4);
At<u32>(frame, 0x240) = 0x0;
At<u32>(frame, 0x374) = v82;
if (!((s32)v82 < (s32)0x1u)) {
u64 t29 = (u64)((u64)v82 + ((u64)v82 << 1));
u64 t30 = (u64)(t29 << 2);
Fn_memcpy((u64)(u64)(frame + 0x378), (u64)(u64)(frame + 0x2A8), t30);
}
u32 v83 = (u32)At<u8>(frame, 0x308);
At<u32>(frame, 0x2A4) = 0x0;
At<u8>(frame, 0x3D8) = (u8)v83;
At<u8>(frame, 0x3DC) = 0x1;
m87 = v67;
m84 = v53;
m85 = v51;
m86 = v71;
}
m92 = m87;
m89 = m84;
m90 = m85;
m91 = m86;
}
u64 v84 = (u64)(s32)At<u32>(frame, 0x3E0);
At<void*>(frame, 0x8) = a4;
Fn_71001E4C1C((u64)(u64)a4, v84);
u64 v85 = (u64)(s32)At<u32>(frame, 0x3E0);
At<void*>(frame, 0x10) = a5;
Fn_71001E4C1C((u64)(u64)a5, v85);
u64 v86 = (u64)(s32)At<u32>(frame, 0x3E0);
u64 v87 = At<u64>(frame, 0x98);
Fn_71001E4C1C(v87, v86);
u32 v88 = (u32)At<u8>((void*)m92, 0x128);
u64 v89 = At<u64>((void*)m92, 0x30);
u64 t31 = (u64)((v88 == 0x0u) ? (u64)((u64)v89 + 0x12C) : (u64)((u64)m92 + 0x124));
u64 v90 = (u64)(s32)At<u32>(frame, 0x3E0);
u64 m836;
u64 m834;
if ((u32)v90 == 0) {
m836 = 0x3254E042;
m834 = m92;
} else {
u64 v91 = At<u64>(frame, 0x600);
f32 t32 = m89 * m89;
u64 v92 = At<u64>(frame, 0x98);
f32 t33 = __builtin_elementwise_fma(m90, m90, t32);
f32 t34 = m90 * m90;
f32 v93 = At<f32>((void*)t31, 0x0);
f32 t35 = __builtin_elementwise_fma(m89, m89, t34);
f32 v94 = At<f32>(frame, 0x13C);
u64 t36 = (u64)&((f32*)(v91))[v90];
At<void*>(frame, 0x20) = (u8*)v92 + 0x590;
f32 t37 = __builtin_elementwise_fma(v94, v94, t33);
At<void*>(frame, 0x58) = (frame + 0x204);
At<void*>(frame, 0x60) = (frame + 0x1F8);
u64 t38 = (u64)(((u32)a3 == 0x1u) ? (u64)(u64)((frame + 0x658)) : (u64)(u64)((frame + 0x1BC)));
f32 t39 = __builtin_elementwise_fma(v94, v94, t35);
At<u64>(frame, 0xB8) = t38;
At<f32>(frame, 0x74) = v93;
At<u64>(frame, 0x68) = t36;
At<void*>(frame, 0x110) = (frame + 0x260);
At<void*>(frame, 0x118) = (frame + 0x250);
u32 v95 = At<u32>(frame, 0x1C);
u64 v96 = At<u64>(frame, 0x198);
At<f32>(frame, 0xD4) = t37;
At<u64>(frame, 0x100) = (u64)__builtin_bit_cast(u32, t39);
At<u64>(frame, 0x108) = 0x0;
At<void*>(frame, 0x28) = (u8*)v92 + 0xC;
At<void*>(frame, 0x50) = (u8*)v96 + 0x570160;
At<void*>(frame, 0x30) = (frame + 0x27C);
u32 t40 = __builtin_bit_cast(u32, t37);
v4f t41 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<void*>(frame, 0x38) = (frame + 0x270);
At<u64>(frame, 0x40) = (u64)v95;
At<void*>(frame, 0xA0) = (frame + 0x390);
At<void*>(frame, 0xA8) = (frame + 0x378);
u32 t42 = (u32)(t40 & 0x7FFFFFFFu);
At<u64>(frame, 0x170) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 0);
At<u64>(frame, 0x178) = vgetq_lane_u64(vreinterpretq_u64_f32(t41), 1);
v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), t41, 0);
At<u32>(frame, 0xD0) = t42;
f64 v97 = At<f64>(G_71013BF2E0, 0);
v4f t44 = vcombine_f32(vget_low_f32(vmaxq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v97, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
At<f64>(frame, 0xF0) = v97;
v4f t45 = vcombine_f32(vrsqrte_f32(vget_low_f32(t44)), vdup_n_f32(0));
v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
At<f64>(frame, 0xE0) = vgetq_lane_f64(vreinterpretq_f64_f32(t48), 0);
At<f64>(frame, 0xE8) = vgetq_lane_f64(vreinterpretq_f64_f32(t44), 0);
u64 m829;
u64 m826;
v4f l10 = t48;
v4f l11 = t47;
f32 l12 = m89;
f32 l13 = v93;
f32 l14 = m90;
v4f l15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
v4f l16 = t44;
u64 l17 = m91;
u64 l18 = v91;
u64 l19 = m92;
u64 l20 = t36;
u64 l21 = (u64)((u64)v96 + 0x570160);
u64 l22 = 0x3254E042;
for (;;) {
u32 v98 = At<u32>((void*)l18, 0x0);
u64 m815;
u64 m817;
f32 m810;
f32 m811;
f32 m812;
v4f m813;
u64 m814;
u64 m816;
u64 m818;
u64 m819;
if ((u32)(v98 + 0x1u) == 0) {
m815 = l18;
m817 = l20;
m810 = l12;
m811 = l13;
m812 = l14;
m813 = l15;
m814 = l17;
m816 = l19;
m818 = l21;
m819 = l22;
} else {
u64 t49 = (u64)((u64)v98 & 0x1FFFFull);
u64 t51 = (u64)&((Elem10*)((u8*)l21))[t49];
u64 v99 = At<u64>((void*)t51, 0x0);
u64 m805;
u64 m807;
f32 m800;
f32 m801;
f32 m802;
v4f m803;
u64 m804;
u64 m806;
u64 m808;
u64 m809;
if (v99 == 0) {
m805 = l18;
m807 = l20;
m800 = l12;
m801 = l13;
m802 = l14;
m803 = l15;
m804 = l17;
m806 = l19;
m808 = l21;
m809 = l22;
} else {
u32 v100 = At<u32>((void*)v99, 0x18);
u64 m795;
u64 m797;
f32 m790;
f32 m791;
f32 m792;
v4f m793;
u64 m794;
u64 m796;
u64 m798;
u64 m799;
if (v100 != v98) {
m795 = l18;
m797 = l20;
m790 = l12;
m791 = l13;
m792 = l14;
m793 = l15;
m794 = l17;
m796 = l19;
m798 = l21;
m799 = l22;
} else {
u32 v101 = (u32)At<u8>((void*)v99, 0x1C);
u32 t52 = (u32)(v101 & 0x6u);
u64 m785;
u64 m787;
f32 m780;
f32 m781;
f32 m782;
v4f m783;
u64 m784;
u64 m786;
u64 m788;
u64 m789;
if (t52 != 0x2u) {
m785 = l18;
m787 = l20;
m780 = l12;
m781 = l13;
m782 = l14;
m783 = l15;
m784 = l17;
m786 = l19;
m788 = l21;
m789 = l22;
} else {
u64 v102 = At<u64>((void*)v99, 0x0);
u64 v103 = At<u64>((void*)v102, 0x10);
Pair2 p24 = ((Pair2 (*)(u64, f32, f32, f32, f32))v103)(v99, vgetq_lane_f32(l10, 0), vgetq_lane_f32(l11, 0), vgetq_lane_f32(l16, 0), JUNK_S(3));
u64 r24 = p24.x;
u64 y24 = p24.y;
u64 m775;
u64 m777;
f32 m769;
f32 m770;
f32 m771;
v4f m772;
u64 m774;
u64 m776;
u64 m778;
u64 m779;
if ((u32)r24 != (u32)l22) {
m775 = l18;
m777 = l20;
m769 = l12;
m770 = l13;
m771 = l14;
m772 = l15;
m774 = l17;
m776 = l19;
m778 = l21;
m779 = l22;
} else {
u64 v104 = At<u64>((void*)v99, 0x148);
u64 v105 = At<u64>((void*)v99, 0x150);
u64 v106 = At<u64>((void*)v99, 0x158);
u64 m98;
u32 m112;
u64 m110;
u64 m111;
u64 m109;
if (v104 != 0) {
u64 t53 = (u64)(v106 & 0x1ull);
m98 = t53;
goto tail14;
}
{
u64 t54 = (u64)(v106 & 0x1ull);
u64 t55 = (u64)(t54 | v105);
u32 t56 = (u32)(((v106 != 0x0ull) ? t55 == 0x0ull : 1) ? 1 : 0);
if (v105 != 0) {
m98 = t54;
goto tail14;
}
if (t56 == 0) {
m98 = t54;
goto tail14;
}
u64 v107 = At<u64>((void*)v99, 0x160);
u32 m97;
void* m96;
if (v107 == 0) {
goto tail17;
} else {
m98 = t54;
goto tail14;
}
tail17:;
{
u32 v108 = At<u32>((void*)v99, 0x124);
u32 m95;
void* m94;
if (v108 != 0) {
m95 = v108;
m94 = (u8*)v99 + 0x124;
} else {
u64 v109 = At<u64>((void*)v99, 0x30);
u32 v110 = At<u32>((void*)v109, 0x8);
m95 = v110;
m94 = (u8*)v109 + 0x8;
}
m97 = m95;
m96 = m94;
}
m112 = m97;
m110 = y24;
m111 = (u64)(u64)m96;
m109 = r24;
goto tail19;
}
tail14:;
{
u64 t57 = (u64)(v104 + (u64)((s64)v106 >> 1));
u64 m99;
if (m98 == 0) {
m99 = v105;
} else {
u64 v111 = At<u64>((void*)t57, 0x0);
u64 t58 = (u64)((u8*)v111) + v105;
u64 v112 = At<u64>((void*)t58, 0x0);
m99 = v112;
}
u64 v113 = At<u64>(frame, 0x198);
Pair2 p25 = ((Pair2 (*)(u64, u64))m99)(t57, v113);
u64 r25 = p25.x;
u64 y25 = p25.y;
u32 v114 = At<u32>((void*)r25, 0x0);
u32 m104;
u64 m103;
if (v114 == 0) {
u32 v115 = At<u32>((void*)v99, 0x124);
u32 m102;
void* m101;
if (v115 != 0) {
m102 = v115;
m101 = (u8*)v99 + 0x124;
} else {
u64 v116 = At<u64>((void*)v99, 0x30);
u32 v117 = At<u32>((void*)v116, 0x8);
m102 = v117;
m101 = (u8*)v116 + 0x8;
}
m104 = m102;
m103 = (u64)(u64)m101;
} else {
m104 = v114;
m103 = r25;
}
m112 = m104;
m110 = y25;
m111 = m103;
m109 = r25;
}
tail19:;
u32 v118 = At<u32>((void*)l17, 0x0);
u64 m763;
u64 m765;
f32 m757;
f32 m758;
f32 m759;
v4f m760;
u64 m762;
u64 m764;
u64 m766;
u64 m767;
if ((u32)(v118 & m112) == 0) {
m763 = l18;
m765 = l20;
m757 = l12;
m758 = l13;
m759 = l14;
m760 = l15;
m762 = l17;
m764 = l19;
m766 = l21;
m767 = l22;
} else {
u64 v119 = At<u64>((void*)v99, 0x30);
u32 v120 = (u32)At<u8>((void*)v119, 0x82);
u64 m118;
u64 m117;
u64 m751;
u64 m753;
f32 m745;
f32 m746;
f32 m747;
v4f m748;
u64 m750;
u64 m752;
u64 m754;
u64 m755;
if (v120 == 0) {
m118 = m110;
m117 = m109;
goto tail20;
}
{
u64 v121 = At<u64>(frame, 0x190);
u64 v122 = At<u64>((void*)v99, 0x20);
u64 v123 = At<u64>((void*)v121, 0xE8);
u64 v124 = At<u64>((void*)v122, 0x90);
u64 v125 = At<u64>((void*)v123, 0x0);
u64 v126 = At<u64>((void*)v124, 0x10);
u64 v127 = At<u64>((void*)v125, 0x10);
if (v126 == v127) {
u64 v128 = At<u64>((void*)v124, 0x18);
u64 v129 = At<u64>((void*)v125, 0x18);
if (v128 == v129) {
m118 = (u64)((u64)v125 + 0x10);
m117 = m109;
goto tail20;
} else {
goto tail21;
}
} else {
goto tail21;
}
tail21:;
{
u64 v130 = At<u64>(G_7101874DF8, 0);
Pair2 p26 = Fn_IsDerived0D9714(v130, (u8*)v125 + 0x10, (u8*)v124 + 0x10);
u64 r26 = p26.x;
u64 y26 = p26.y;
if (!((((u32)r26 >> 0) & 1) == 0)) {
m118 = y26;
m117 = r26;
goto tail20;
}
}
m751 = l18;
m753 = l20;
m745 = l12;
m746 = l13;
m747 = l14;
m748 = l15;
m750 = l17;
m752 = l19;
m754 = l21;
m755 = l22;
goto tail24;
}
tail20:;
{
u32 v131 = At<u32>((void*)v99, 0x138);
At<u64>(frame, 0xC0) = l18;
u64 m119;
u64 m122;
u32 m124;
if ((u32)(v131 + 0x1u) == 0) {
m119 = m117;
goto tail25;
}
{
u64 t59 = (u64)((u64)v131 & 0x1FFFFull);
u64 t61 = (u64)&((Elem10*)((u8*)l21))[t59];
u64 v132 = At<u64>((void*)t61, 0x0);
if (v132 == 0) {
m119 = m117;
goto tail25;
}
u32 v133 = At<u32>((void*)v132, 0x18);
if (v133 != v131) {
m119 = m117;
goto tail25;
}
u32 v134 = (u32)At<u8>((void*)v132, 0x1C);
u32 t62 = (u32)(v134 & 0x6u);
if (t62 != 0x2u) {
m119 = m117;
goto tail25;
}
u64 v135 = At<u64>((void*)v132, 0x0);
u64 v136 = At<u64>((void*)v135, 0x10);
u64 r27 = ((u64 (*)(u64, u64, u64))v136)(v132, m118, JUNK_X(2));
if ((u32)r27 != 0xAFD50F72u) {
m119 = r27;
goto tail25;
}
u32 v137 = At<u32>((void*)v132, 0x38);
m122 = r27;
m124 = v137;
goto tail27;
}
tail25:;
{
m122 = m119;
m124 = 0x0;
}
tail27:;
f32 v138 = At<f32>((void*)v99, 0x168);
u64 v139 = At<u64>(frame, 0x98);
At<u64>(frame, 0xF8) = m111;
u64 v140 = At<u64>((void*)v99, 0x20);
void* m126;
if (v140 != 0) {
m126 = (u8*)v140 + 0x18;
} else {
m126 = G_71013CE3C0;
}
u64 v141 = At<u64>((void*)v140, 0x38);
u64 v142 = At<u64>((void*)v99, 0x30);
u32 v143 = (u32)At<u8>((void*)v142, 0x7D);
u32 v144 = (u32)At<u8>((void*)v142, 0x7E);
u32 v145 = (u32)At<u8>((void*)v142, 0x7F);
u32 v146 = (u32)At<u8>((void*)v142, 0x7B);
u32 v147 = (u32)At<u8>((void*)v139, 0x4);
u64 m189;
u64 m202;
f32 m185;
f32 m196;
u64 m203;
f32 m184;
f32 m195;
f32 m186;
f32 m197;
if (v147 != 0) {
m189 = v139;
m185 = l13;
m184 = l12;
m186 = l14;
goto tail28;
}
{
u64 v148 = (u64)(s32)At<u32>((void*)v139, 0x0);
u64 m170;
u64 m180;
f32 m166;
f32 m174;
u64 m182;
f32 m165;
f32 m173;
f32 m167;
f32 m175;
if ((u32)(u64)((u64)v148 + 0x1) >= 0x21u) {
At<u8>((void*)v139, 0x4) = 0x1;
u32 v149 = At<u32>((void*)v139, 0x594);
u64 m149;
u64 m147;
if (v149 < (u32)(u64)((u64)v148 + 0x1)) {
u64 t63 = (u64)((u64)((u64)v148 + 0x1) * 0x2Cull);
u64 r28 = Fn__ZnamPKcPv(t63, G_71013B3A56, 0x0);
u64 v150 = At<u64>((void*)v139, 0x598);
At<u64>(frame, 0x168) = r28;
u64 v151 = (u64)(s32)At<u32>((void*)v139, 0x590);
u64 m139;
u64 m144;
u64 m134;
if ((u32)v151 != 0) {
u64 v152 = At<u64>(frame, 0x168);
u64 t64 = (u64)((u64)(s64)(s32)(u32)v151 * (u64)(s64)(s32)0x2Cu);
At<u64>(frame, 0x150) = t64;
u64 m131;
u64 l23 = v150;
u64 l24 = v152;
for (;;) {
At<u64>(frame, 0x140) = l23;
u64 r29 = Fn_memcpy(l24, l23, 0x2C);
u64 v153 = At<u64>(frame, 0x140);
u64 v154 = At<u64>(frame, 0x150);
u64 t65 = (u64)(v154 - 0x2Cull);
At<u64>(frame, 0x150) = t65;
if (v154 != 0x2Cull) {
u64 nl23 = (u64)((u64)v153 + 0x2C);
u64 nl24 = (u64)((u64)l24 + 0x2C);
l23 = nl23;
l24 = nl24;
continue;
} else {
m131 = r29;
break;
}
}
u64 v155 = At<u64>(frame, 0x98);
u64 v156 = At<u64>((void*)v155, 0x598);
if (!(v156 == 0)) {
m139 = v156;
goto tail30;
}
m134 = m131;
} else {
if (v150 != 0) {
m139 = v150;
goto tail30;
}
m134 = r28;
}
m144 = m134;
goto tail31;
tail30:;
{
u64 v157 = At<u64>(G_710182C348, 0x10);
u64 v158 = At<u64>(G_710182C348, 0);
u64 t66 = (u64)(m139 - v158);
u64 t67 = (u64)(t66 >> 17);
u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);
u64 t69 = (u64)((u8*)v157) + t68;
u64 v159 = At<u64>((void*)t69, 0x0);
u64 v160 = At<u64>(G_710182C348, 0x20);
u64 t70 = (u64)((v159 == 0x0ull) ? v160 : v159);
u64 m142;
if (t70 == 0) {
m142 = t70;
} else {
u64 v161 = At<u64>((void*)t70, 0x0);
u64 v162 = At<u64>((void*)v161, 0x30);
u64 r30 = ((u64 (*)(u64, u64))v162)(t70, m139);
m142 = r30;
}
m144 = m142;
}
tail31:;
u64 v163 = At<u64>(frame, 0x98);
At<u32>((void*)v163, 0x594) = (u32)(u64)((u64)v148 + 0x1);
u64 v164 = At<u64>(frame, 0x168);
At<u64>((void*)v163, 0x598) = v164;
m149 = v163;
m147 = m144;
} else {
m149 = v139;
m147 = m122;
}
u64 v165 = (u64)(s32)At<u32>((void*)m149, 0x8);
u64 m162;
if ((u32)v165 != 0) {
u64 v166 = At<u64>(frame, 0x28);
u64 t71 = (u64)((u64)(s64)(s32)(u32)v165 * (u64)(s64)(s32)0x2Cu);
u64 m158;
u64 l25 = m147;
u64 l26 = v166;
u64 l27 = t71;
for (;;) {
u64 v167 = At<u64>(frame, 0x20);
u64 r31 = Fn_710011C7A4(v167, l26, JUNK_X(2));
u64 v168 = At<u64>(frame, 0x98);
u64 t72 = (u64)(l27 - 0x2Cull);
if (l27 == 0x2Cull) {
m158 = v168;
break;
} else {
u64 nl25 = r31;
u64 nl26 = (u64)((u64)l26 + 0x2C);
u64 nl27 = t72;
l25 = nl25;
l26 = nl26;
l27 = nl27;
continue;
}
}
m162 = m158;
} else {
m162 = m149;
}
u64 v169 = At<u64>((void*)m162, 0x598);
At<u64>((void*)m162, 0x5A0) = v169;
f32 v170 = At<f32>(frame, 0xB4);
f32 v171 = At<f32>(frame, 0x138);
f32 v172 = At<f32>(frame, 0x74);
u32 v173 = (u32)At<u8>((void*)m162, 0x4);
if (v173 == 0) {
m170 = m162;
m166 = v172;
m165 = v171;
m167 = v170;
goto tail29;
} else {
m189 = m162;
m185 = v172;
m184 = v171;
m186 = v170;
goto tail28;
}
} else {
m170 = v139;
m166 = l13;
m165 = l12;
m167 = l14;
goto tail29;
}
tail29:;
{
u64 v174 = (u64)(s32)At<u32>((void*)m170, 0x8);
u64 v175 = At<u64>(frame, 0x28);
u64 t73 = (u64)(v175 + (u64)(s64)(s32)(u32)v174 * (u64)(s64)(s32)0x2Cu);
u64 v176 = At<u64>(frame, 0xF8);
u32 v177 = At<u32>((void*)v99, 0x18);
u32 v178 = At<u32>((void*)m126, 0x0);
u32 v179 = At<u32>((void*)v176, 0x0);
At<u32>((void*)t73, 0x0) = v179;
At<u32>((void*)t73, 0x4) = m124;
At<u32>((void*)t73, 0x8) = v177;
At<u32>((void*)t73, 0xC) = v178;
u32 v180 = At<u32>((void*)v141, 0x44);
u64 v181 = At<u64>((void*)v141, 0x3C);
At<u16>((void*)t73, 0x27) = 0x0;
At<u8>((void*)t73, 0x2A) = (u8)v146;
At<f32>((void*)t73, 0x20) = v138;
At<u8>((void*)t73, 0x24) = (u8)v143;
At<u8>((void*)t73, 0x25) = (u8)v144;
At<u8>((void*)t73, 0x26) = (u8)v145;
At<u32>((void*)t73, 0x18) = v180;
At<u64>((void*)t73, 0x10) = v181;
At<u32>((void*)t73, 0x1C) = 0x7F7FFFFF;
u64 v182 = At<u64>((void*)m170, 0x5A0);
At<u8>((void*)t73, 0x29) = 0x1;
u32 v183 = At<u32>((void*)m170, 0x8);
u32 t74 = (u32)(v183 + 0x1u);
At<u32>((void*)m170, 0x8) = t74;
m180 = m170;
m174 = m166;
m182 = v182;
m173 = m165;
m175 = m167;
}
m202 = m180;
m196 = m174;
m203 = m182;
m195 = m173;
m197 = m175;
goto tail33;
}
tail28:;
{
u32 v184 = At<u32>((void*)m189, 0x590);
u32 v185 = At<u32>((void*)m189, 0x594);
u32 m194;
u64 m193;
if ((s32)v184 < (s32)v185) {
m194 = v184;
m193 = m189;
} else {
u64 v186 = At<u64>(frame, 0x20);
u32 t75 = (u32)(v185 << 1);
u32 t76 = (u32)((v185 == 0x0u) ? 0x4u : t75);
u64 t77 = (u64)(s32)t76;
Fn_7100F47B30(v186, t77, JUNK_X(2));
u64 v187 = At<u64>(frame, 0x98);
u32 v188 = At<u32>((void*)v186, 0x0);
m194 = v188;
m193 = v187;
}
u32 t78 = (u32)(m194 + 0x1u);
u64 v189 = At<u64>(frame, 0xF8);
At<u32>((void*)m193, 0x590) = t78;
u64 v190 = At<u64>((void*)m193, 0x598);
u64 t79 = (u64)(v190 + (u64)(s64)(s32)m194 * (u64)(s64)(s32)0x2Cu);
u32 v191 = At<u32>((void*)v99, 0x18);
u32 v192 = At<u32>((void*)m126, 0x0);
u32 v193 = At<u32>((void*)v189, 0x0);
At<u32>((void*)t79, 0x0) = v193;
At<u32>((void*)t79, 0x4) = m124;
At<u32>((void*)t79, 0x8) = v191;
At<u32>((void*)t79, 0xC) = v192;
u64 v194 = At<u64>((void*)v141, 0x3C);
u32 v195 = At<u32>((void*)v141, 0x44);
At<f32>((void*)t79, 0x20) = v138;
At<u8>((void*)t79, 0x24) = (u8)v143;
At<u8>((void*)t79, 0x25) = (u8)v144;
At<u8>((void*)t79, 0x26) = (u8)v145;
At<u16>((void*)t79, 0x27) = 0x0;
At<u8>((void*)t79, 0x2A) = (u8)v146;
At<u64>((void*)t79, 0x10) = v194;
At<u32>((void*)t79, 0x18) = v195;
At<u32>((void*)t79, 0x1C) = 0x7F7FFFFF;
At<u8>((void*)t79, 0x29) = 0x1;
u64 v196 = At<u64>((void*)m193, 0x598);
At<u64>((void*)m193, 0x5A0) = v196;
m202 = m193;
m196 = m185;
m203 = v196;
m195 = m184;
m197 = m186;
}
tail33:;
u64 v197 = (u64)(s32)At<u32>((void*)m202, 0x0);
u64 v198 = At<u64>(frame, 0x198);
u32 t80 = (u32)((u32)v197 + 0x1u);
At<u32>((void*)m202, 0x0) = t80;
u64 v199 = At<u64>((void*)v99, 0x20);
new ((frame + 0x210)) Result(Fn_fn_7100BE9930(v99, v198, JUNK_X(2), m196));
u32 v200 = (u32)At<u8>((void*)v99, 0x178);
void* m205;
if (v200 != 0) {
m205 = (u8*)v99 + 0x16C;
} else {
u64 v201 = At<u64>((void*)v99, 0x20);
u64 v202 = At<u64>((void*)v201, 0x38);
m205 = (u8*)v202 + 0x30;
}
u64 r34 = Fn_memcpy((u64)(u64)(frame + 0x1C8), (u64)(u64)(frame + 0x210), 0x30);
u32 v203 = At<u32>((void*)m205, 0x8);
u64 v204 = At<u64>(frame, 0x60);
u64 v205 = At<u64>((void*)m205, 0x0);
At<u32>((void*)v204, 0x8) = v203;
u64 v206 = At<u64>(frame, 0x58);
At<u64>((void*)v204, 0x0) = v205;
At<u64>((void*)v206, 0x0) = 0x0;
At<u32>((void*)v206, 0x8) = 0x0;
u32 v207 = (u32)At<u8>((void*)v99, 0x120);
u64 m223;
f32 m215;
f32 m216;
f32 m217;
u64 m219;
if (v207 == 0) {
u64 v208 = At<u64>((void*)v199, 0x38);
f32 v209 = At<f32>(frame, 0x210);
f32 v210 = At<f32>(frame, 0x214);
f32 v211 = At<f32>(frame, 0x218);
f32 v212 = At<f32>(frame, 0x220);
f32 v213 = At<f32>(frame, 0x230);
f32 v214 = At<f32>(frame, 0x234);
f32 v215 = At<f32>(frame, 0x228);
u64 v216 = At<u64>(frame, 0x188);
f32 v217 = At<f32>((void*)v208, 0x30);
f32 v218 = At<f32>((void*)v208, 0x34);
f32 t81 = v218 * v210;
f32 t82 = v218 * v214;
f32 t83 = v217 * v209;
f32 t84 = v217 * v212;
f32 t85 = v217 * v213;
At<f32>(frame, 0x214) = t81;
f32 v219 = At<f32>(frame, 0x224);
At<f32>(frame, 0x234) = t82;
At<f32>(frame, 0x210) = t83;
f32 v220 = At<f32>((void*)v208, 0x38);
f32 t86 = v218 * v219;
At<f32>(frame, 0x220) = t84;
At<f32>(frame, 0x230) = t85;
f32 t87 = v220 * v211;
f32 t88 = v220 * v215;
At<f32>(frame, 0x224) = t86;
At<f32>(frame, 0x218) = t87;
f32 v221 = At<f32>(frame, 0x238);
At<f32>(frame, 0x228) = t88;
f32 t89 = v220 * v221;
At<f32>(frame, 0x238) = t89;
m223 = v216;
m215 = t89;
m216 = v221;
m217 = t88;
m219 = r34;
} else {
u64 v222 = At<u64>((void*)v99, 0x90);
f32 m208;
f32 m209;
f32 m210;
u64 m212;
if (v222 == 0) {
m208 = 0.0f;
m209 = 0.0f;
m210 = 0.0f;
m212 = r34;
} else {
void* m206;
if (v200 != 0) {
m206 = (u8*)v99 + 0x16C;
} else {
u64 v223 = At<u64>((void*)v99, 0x20);
u64 v224 = At<u64>((void*)v223, 0x38);
m206 = (u8*)v224 + 0x30;
}
Fn_memcpy((u64)(u64)(frame + 0x240), (u64)((u64)v99 + 0xC0), 0x30);
u32 v225 = At<u32>((void*)m206, 0x8);
u64 v226 = At<u64>(frame, 0x38);
u64 v227 = At<u64>((void*)m206, 0x0);
At<u32>((void*)v226, 0x8) = v225;
u64 v228 = At<u64>(frame, 0x30);
At<u64>((void*)v226, 0x0) = v227;
At<u64>((void*)v228, 0x0) = 0x0;
At<u32>((void*)v228, 0x8) = 0x0;
Floats3f r36 = Fn_710038E680(v222, (frame + 0x240));
u64 xj36_0 = JUNK_X(0);
m208 = r36.f0;
m209 = r36.f1;
m210 = r36.f2;
m212 = xj36_0;
}
u64 v229 = At<u64>(frame, 0x188);
At<f32>(frame, 0x21C) = m208;
At<f32>(frame, 0x22C) = m209;
At<f32>(frame, 0x23C) = m210;
m223 = v229;
m215 = m208;
m216 = m209;
m217 = m210;
m219 = m212;
}
u64 t90 = (u64)(m203 + (u64)(s64)(s32)(u32)v197 * (u64)(s64)(s32)0x2Cu);
At<u64>(frame, 0x168) = t90;
u64 v230 = At<u64>((void*)v99, 0x90);
u64 v231 = At<u64>((void*)v99, 0x98);
At<u64>(frame, 0x48) = v231;
__atomic_add_fetch((u32*)((u8*)v231 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u64>(frame, 0x88) = v197;
At<u64>(frame, 0x90) = m203;
f32 m731;
f32 m730;
f32 m727;
f32 m729;
v4f m732;
u64 m735;
if (v230 == 0) {
goto tail34;
}
{
u64 v232 = At<u64>((void*)m223, 0x38);
u64 m228;
f32 l28 = m215;
f32 l29 = m216;
f32 l30 = m217;
u64 l31 = m219;
u64 l32 = v232;
for (;;) {
if (l32 == 0) {
m228 = l31;
break;
} else {
u64 v233 = At<u64>((void*)l32, 0x18);
u64 v234 = At<u64>((void*)l32, 0x20);
u64 v235 = At<u64>((void*)l32, 0x28);
u64 t95 = (u64)(v233 + (u64)((s64)v235 >> 1));
u64 m226;
if ((((u32)v235 >> 0) & 1) == 0) {
m226 = v234;
} else {
u64 v236 = At<u64>((void*)t95, 0x0);
u64 t96 = (u64)((u8*)v236) + v234;
u64 v237 = At<u64>((void*)t96, 0x0);
m226 = v237;
}
u64 v238 = At<u64>(frame, 0x198);
u64 v239 = At<u64>(frame, 0x168);
u64 v240 = At<u64>((void*)l32, 0x10);
u64 r37 = ((u64 (*)(u64, u64, u64, u64, u64, void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))m226)(t95, v238, m223, v239, v99, (frame + 0x618), (frame + 0x210), v230, m196, l29, l30, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if ((((u32)r37 >> 0) & 1) == 0) {
f32 nl28 = 0.0f;
f32 nl29 = 0.0f;
f32 nl30 = 0.0f;
u64 nl31 = r37;
u64 nl32 = v240;
l28 = nl28;
l29 = nl29;
l30 = nl30;
l31 = nl31;
l32 = nl32;
continue;
} else {
m228 = r37;
break;
}
}
}
u64 v241 = At<u64>((void*)m223, 0x30);
u32 v242 = (u32)At<u8>((void*)v241, 0x134);
u32 m230;
if (v242 == 0) {
m230 = 0x1;
} else {
u64 v243 = At<u64>(frame, 0xF8);
u32 v244 = At<u32>((void*)v241, 0x28);
u32 v245 = At<u32>((void*)v243, 0x0);
u32 t97 = (u32)(((u32)(v244 & v245) != 0) ? 1 : 0);
m230 = t97;
}
At<u32>(frame, 0xCC) = m230;
u32 v246 = (u32)At<u8>((void*)v241, 0x131);
u32 m231;
if (!(v246 == 0)) {
m231 = 0x1;
goto tail35;
}
{
u32 v247 = (u32)At<u8>((void*)v241, 0x132);
if (!(v247 == 0)) {
u32 v248 = (u32)At<u8>((void*)v241, 0x133);
u32 v249 = At<u32>(frame, 0xCC);
u32 t98 = (u32)((v248 == 0x0u) ? 0x0u : v249);
m231 = t98;
goto tail35;
}
At<u32>(frame, 0x134) = 0x0;
goto tail36;
}
tail35:;
{
At<u32>(frame, 0x134) = m231;
}
tail36:;
u64 v250 = (u64)(s32)At<u32>((void*)v230, 0x0);
if ((u32)v250 == 0) {
goto tail34;
}
u64 t99 = (u64)(m203 + (u64)(s64)(s32)(u32)v197 * (u64)(s64)(s32)0x2Cu);
u64 v251 = At<u64>((void*)v230, 0x30);
u64 t100 = (u64)(t99 + 0x27ull);
At<u64>(frame, 0x78) = t100;
u64 t101 = (u64)&((Stride<16>*)(v251))[v250];
At<void*>(frame, 0x120) = (u8*)v99 + 0x130;
At<void*>(frame, 0x128) = (u8*)v99 + 0x128;
f32 m715;
f32 m714;
f32 m711;
f32 m713;
v4f m716;
u64 m719;
f32 l33 = m195;
v4f l34 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
f32 l35 = m197;
f32 l36 = 3.4028234663852886e+38f;
f32 l37 = 3.4028234663852886e+38f;
v4f l38 = l15;
u64 l39 = m228;
u64 l40 = m223;
u64 l41 = (u64)(u64)G_71013BE000;
u64 l42 = v251;
for (;;) {
u64 v252 = At<u64>((void*)l42, 0x0);
f32 m701;
v4f m702;
f32 m703;
f32 m704;
f32 m705;
v4f m706;
u64 m707;
u64 m709;
u64 m710;
if (v252 == 0) {
m701 = l33;
m702 = l34;
m703 = l35;
m704 = l36;
m705 = l37;
m706 = l38;
m707 = l39;
m709 = l40;
m710 = l41;
} else {
Floats3f r38 = Fn_7100365000((frame + 0x60C), v252, (frame + 0x1C8));
u64 xj38_0 = JUNK_X(0);
At<f32>(frame, 0x1BC) = r38.f0;
At<f32>(frame, 0x1C0) = r38.f1;
At<f32>(frame, 0x1C4) = r38.f2;
f32 m691;
v4f m692;
f32 m693;
f32 m694;
f32 m695;
v4f m696;
u64 m452;
u64 m697;
u64 m699;
u64 m700;
if (l32 != 0) {
m452 = xj38_0;
goto tail37;
}
{
u64 v253 = At<u64>(frame, 0x198);
u32 v254 = At<u32>(frame, 0x134);
u64 r39 = Fn_71002456E8(l40, v253, v99, (frame + 0x618), (frame + 0x210), (frame + 0x1BC), (u64)v254);
f32 m440;
f32 m441;
f32 m442;
f32 m443;
v4f m444;
u64 m445;
u64 m449;
u64 m450;
if ((((u32)r39 >> 0) & 1) == 0) {
m452 = r39;
goto tail37;
} else {
goto tail38;
}
tail38:;
{
u64 v255 = At<u64>((void*)l40, 0x30);
u32 v256 = (u32)At<u8>((void*)v255, 0x132);
f32 m299;
v4f m301;
f32 m300;
f32 m302;
u64 m305;
u32 m307;
f32 m427;
f32 m428;
f32 m429;
f32 m430;
v4f m431;
u64 m432;
u64 m436;
u64 m306;
u64 m437;
if (v256 == 0) {
m299 = 1.0f;
m301 = l34;
m300 = l33;
m302 = l35;
m305 = l40;
m307 = 0x0;
m306 = l41;
goto tail40;
}
{
u64 v257 = At<u64>((void*)l42, 0x0);
u64 v258 = At<u64>((void*)l42, 0x8);
__atomic_add_fetch((u32*)((u8*)v258 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_memcpy((u64)(u64)(frame + 0x240), (u64)(u64)(frame + 0x1C8), 0x48);
Floats3f r41 = Fn_710038E750(v257, (frame + 0x240));
f32 v259 = At<f32>(frame, 0x60C);
f32 v260 = At<f32>(frame, 0x610);
f32 v261 = At<f32>(frame, 0x614);
u32 v262 = At<u32>(frame, 0xD0);
f32 m237;
f32 m238;
f32 m239;
if (v262 == 0) {
m237 = 0.0f;
m238 = 0.0f;
m239 = 0.0f;
} else {
f32 t106 = r41.f1 - v260;
f32 t107 = r41.f0 - v259;
f32 v263 = At<f32>(frame, 0x13C);
f32 t108 = r41.f2 - v261;
f32 t109 = l33 * t106;
f32 t110 = __builtin_elementwise_fma(t107, l35, t109);
f32 v264 = At<f32>(frame, 0xD4);
f32 t111 = __builtin_elementwise_fma(t108, v263, t110);
f32 t112 = t111 / v264;
f32 t113 = l35 * t112;
f32 t114 = l33 * t112;
f32 t115 = v263 * t112;
m237 = t113;
m238 = t114;
m239 = t115;
}
f32 t116 = v259 + m237;
f32 t117 = v260 + m238;
f32 t118 = v261 + m239;
At<f32>(frame, 0x1B0) = t116;
At<f32>(frame, 0x1B4) = t117;
At<f32>(frame, 0x1B8) = t118;
bool r42 = Fn_71000F43E0((frame + 0x1B0), v257, (frame + 0x240));
if (!r42) {
Floats3f r43 = Fn_7100365000((frame + 0x1B0), v257, (frame + 0x240));
At<f32>(frame, 0x1A0) = r43.f0;
At<f32>(frame, 0x1A4) = r43.f1;
At<f32>(frame, 0x1A8) = r43.f2;
} else {
u64 v265 = At<u64>(frame, 0x1B0);
At<u64>(frame, 0x1A0) = v265;
u32 v266 = At<u32>(frame, 0x1B8);
At<u32>(frame, 0x1A8) = v266;
}
u64 v267 = At<u64>(frame, 0x188);
u64 v268 = At<u64>((void*)v267, 0x30);
u32 v269 = (u32)At<u8>((void*)v268, 0x135);
f32 m286;
u32 m291;
f32 m287;
f32 m260;
f32 m288;
u32 m292;
u64 m261;
u64 m289;
f32 m252;
f32 m253;
f32 m254;
u64 m255;
if (v269 == 0) {
u64 r44 = Fn_7101032170((frame + 0x310), v257, (frame + 0x240));
f32 m244;
f32 m245;
if (!((((u32)r44 >> 0) & 1) != 0)) {
m260 = l35;
m261 = r44;
goto tail41;
}
{
u64 v270 = At<u64>(frame, 0x78);
At<u8>((void*)v270, 0x0) = 0x1;
u64 v271 = At<u64>(frame, 0x188);
u64 v272 = At<u64>((void*)v271, 0x30);
u32 v273 = (u32)At<u8>((void*)v272, 0x134);
if (v273 == 0) {
goto tail42;
}
f32 v274 = At<f32>((void*)v272, 0x104);
f32 v275 = At<f32>(frame, 0x138);
m244 = v274;
m245 = v275;
goto tail43;
}
tail42:;
{
f32 v276 = At<f32>(frame, 0x138);
m244 = 1.0f;
m245 = v276;
}
tail43:;
m252 = m244;
m253 = m245;
m254 = l35;
m255 = r44;
} else {
u64 v277 = At<u64>(frame, 0x190);
u64 v278 = At<u64>(frame, 0x198);
u64 v279 = At<u64>((void*)v277, 0x120);
Floats3f r45 = Fn_ProjectPoint1B2110(v279, v278, (frame + 0x1A0), 0x0, 0x0);
u64 xj45_0 = JUNK_X(0);
if (!(r45.f2 < 1.0f)) {
m260 = l35;
m261 = xj45_0;
goto tail41;
}
u64 v280 = At<u64>(frame, 0xA0);
u64 v281 = At<u64>(frame, 0x190);
u64 v282 = At<u64>(frame, 0x198);
u64 v283 = At<u64>((void*)v280, 0x0);
u64 v284 = At<u64>((void*)v281, 0x120);
At<u64>(frame, 0x658) = v283;
u32 v285 = At<u32>((void*)v280, 0x8);
At<u32>(frame, 0x660) = v285;
Floats2f r46 = ((Floats2f (*)(u64, u64, void*, u64, u64))Fn_ProjectPoint1B2110)(v284, v282, (frame + 0x658), 0x1, 0x0);
u64 v286 = At<u64>(frame, 0xA8);
u64 v287 = At<u64>((void*)v281, 0x120);
u64 v288 = At<u64>((void*)v286, 0x0);
At<u64>(frame, 0x648) = v288;
u32 v289 = At<u32>((void*)v286, 0x8);
At<u32>(frame, 0x650) = v289;
Floats2f r47 = ((Floats2f (*)(u64, u64, void*, u64, u64))Fn_ProjectPoint1B2110)(v287, v282, (frame + 0x648), 0x1, 0x0);
u64 xj47_0 = JUNK_X(0);
f32 v290 = At<f32>(frame, 0xB4);
if (!(r45.f0 >= r46.f0)) {
m260 = v290;
m261 = xj47_0;
goto tail41;
}
if (!(r45.f0 <= r47.f0)) {
m260 = v290;
m261 = xj47_0;
goto tail41;
}
if (!(r45.f1 >= r46.f1)) {
m260 = v290;
m261 = xj47_0;
goto tail41;
}
f32 m249;
f32 m250;
if (!(r45.f1 <= r47.f1)) {
m260 = v290;
m261 = xj47_0;
goto tail41;
}
{
u64 v291 = At<u64>(frame, 0x78);
At<u8>((void*)v291, 0x0) = 0x1;
u64 v292 = At<u64>(frame, 0x188);
u64 v293 = At<u64>((void*)v292, 0x30);
u32 v294 = (u32)At<u8>((void*)v293, 0x134);
if (v294 == 0) {
goto tail48;
}
f32 v295 = At<f32>((void*)v293, 0x104);
f32 v296 = At<f32>(frame, 0x138);
m249 = v295;
m250 = v296;
goto tail49;
}
tail48:;
{
f32 v297 = At<f32>(frame, 0x138);
m249 = 1.0f;
m250 = v297;
}
tail49:;
m252 = m249;
m253 = m250;
m254 = v290;
m255 = xj47_0;
}
m286 = m252;
m291 = 0x1;
m287 = m253;
m288 = m254;
m292 = 0x0;
m289 = m255;
goto tail50;
tail41:;
{
u32 v298 = At<u32>(frame, 0xCC);
u32 m281;
u32 m283;
f32 m280;
f32 m282;
u32 m284;
if (v298 == 0) {
f32 v299 = At<f32>(frame, 0x138);
m281 = 0x0;
m280 = v299;
goto tail51;
}
{
u64 v300 = At<u64>((void*)v99, 0x30);
u32 v301 = (u32)At<u8>((void*)v300, 0x7B);
f32 m278;
if (v301 == 0) {
goto tail52;
}
{
f32 v302 = At<f32>(frame, 0x624);
f32 v303 = At<f32>(frame, 0x1BC);
f32 t119 = v303 - v302;
f32 v304 = At<f32>(frame, 0x634);
f32 v305 = At<f32>(frame, 0x1C0);
f32 v306 = At<f32>(frame, 0x644);
f32 v307 = At<f32>(frame, 0x1C4);
f32 t120 = v305 - v304;
f32 t121 = v307 - v306;
f32 t122 = t120 * t120;
f32 t123 = __builtin_elementwise_fma(t119, t119, t122);
f32 v308 = At<f32>((void*)v300, 0x6C);
f32 t124 = __builtin_elementwise_fma(t121, t121, t123);
f32 m275;
if (v308 <= 0.0f) {
goto tail53;
} else {
f32 t125 = __builtin_fabsf(vgetq_lane_f32(l38, 0) - v308);
f32 v309 = At<f32>(G_71013BEEAC, 0);
if (t125 < v309) {
goto tail53;
} else {
f32 t126 = v308 * v308;
if (t124 < t126) {
goto tail52;
} else {
goto tail53;
}
}
}
tail53:;
{
f32 v310 = At<f32>((void*)v300, 0x70);
f32 m271;
if (v310 <= 0.0f) {
goto tail56;
}
{
f32 t127 = __builtin_fabsf(vgetq_lane_f32(l38, 0) - v310);
f32 v311 = At<f32>(G_71013BEEAC, 0);
if (t127 < v311) {
goto tail56;
}
f32 t128 = v310 * v310;
f32 v312 = At<f32>(frame, 0x138);
if (!(t124 > t128)) {
m281 = 0x1;
m280 = v312;
goto tail51;
}
m271 = v312;
goto tail58;
}
tail56:;
{
f32 v313 = At<f32>(frame, 0x138);
m281 = 0x1;
m280 = v313;
goto tail51;
}
tail58:;
m275 = m271;
}
m278 = m275;
goto tail59;
}
tail52:;
{
f32 v314 = At<f32>(frame, 0x138);
m278 = v314;
}
tail59:;
m283 = 0x0;
m282 = m278;
m284 = 0x0;
goto tail60;
}
tail51:;
{
m283 = 0x1;
m282 = m280;
m284 = m281;
}
tail60:;
m286 = 1.0f;
m291 = m283;
m287 = m282;
m288 = m260;
m292 = m284;
m289 = m261;
}
tail50:;
u32 m294;
u32 t130 = __atomic_sub_fetch((u32*)((u8*)v258 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m294 = t130;
f32 m296;
u64 m297;
if ((s32)m294 <= (s32)0x0u) {
u64 v315 = At<u64>((void*)v258, 0x0);
u64 v316 = At<u64>((void*)v315, 0x8);
At<u64>(frame, 0x150) = (u64)__builtin_bit_cast(u32, m286);
At<u64>(frame, 0x158) = 0x0;
u64 r48 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v316)(v258, m286, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 v317 = At<u64>(frame, 0x150);
u64 v318 = At<u64>(frame, 0x158);
m296 = __builtin_bit_cast(f32, (u32)v317);
m297 = r48;
} else {
m296 = m286;
m297 = m289;
}
u64 v319 = At<u64>(frame, 0x188);
if (!(m291 == 0)) {
m299 = m296;
m301 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
m300 = m287;
m302 = m288;
m305 = v319;
m307 = m292;
m306 = (u64)(u64)G_71013BE000;
goto tail40;
}
m427 = m287;
m428 = m288;
m429 = l36;
m430 = l37;
m431 = l38;
m432 = m297;
m436 = v319;
m437 = (u64)(u64)G_71013BE000;
goto tail61;
}
tail40:;
{
u64 v320 = At<u64>((void*)l42, 0x0);
At<u64>(frame, 0x150) = (u64)__builtin_bit_cast(u32, m299);
At<u64>(frame, 0x158) = 0x0;
Floats3f r49 = Fn_7101031930((frame + 0x618), v320, (frame + 0x1C8));
u64 v321 = At<u64>(frame, 0x100);
u64 v322 = At<u64>(frame, 0x108);
At<f32>(frame, 0x658) = r49.f0;
At<f32>(frame, 0x65C) = r49.f1;
At<f32>(frame, 0x660) = r49.f2;
f32 m309;
if (!(__builtin_bit_cast(f32, (u32)v321) > 0.0f)) {
m309 = 0.0f;
} else {
f64 v323 = At<f64>(frame, 0xE0);
f64 v324 = At<f64>(frame, 0xE8);
v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v323, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v323, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t134 = vcombine_f32(vrsqrts_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v324, vdupq_n_f64(0), 0))), vget_low_f32(t133)), vdup_n_f32(0));
v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v323, vdupq_n_f64(0), 0))), vget_low_f32(t134)), vdup_n_f32(0));
f32 t136 = __builtin_bit_cast(f32, (u32)v321) * vgetq_lane_f32(t135, 0);
m309 = t136;
}
f32 v325 = At<f32>(frame, 0x60C);
f32 v326 = At<f32>(frame, 0x610);
f32 t137 = r49.f1 - v326;
f32 v327 = At<f32>(frame, 0x13C);
f32 t138 = r49.f0 - v325;
f32 v328 = At<f32>(frame, 0x614);
f32 t139 = r49.f2 - v328;
f32 t140 = t138 * t138;
f32 t141 = __builtin_elementwise_fma(t137, t137, t140);
f32 t142 = __builtin_elementwise_fma(t139, t139, t141);
f32 m329;
f32 m330;
f32 m326;
f32 m331;
if (!(t142 > 0.0f)) {
m329 = v325;
m330 = v326;
m326 = v328;
m331 = 0.0f;
} else {
f32 m321;
f32 m322;
f32 m318;
f32 m323;
if (!(m309 > vgetq_lane_f32(m301, 0))) {
m321 = v325;
m322 = v326;
m318 = v328;
m323 = 0.0f;
} else {
u64 v329 = At<u64>(frame, 0x170);
u64 v330 = At<u64>(frame, 0x178);
f64 v331 = At<f64>(frame, 0xF0);
v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t142, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v329), vcreate_u64(v330))), 0);
v4f t144 = vcombine_f32(vget_low_f32(vmaxq_f32(t143, vreinterpretq_f32_f64(vsetq_lane_f64(v331, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t145 = vcombine_f32(vrsqrte_f32(vget_low_f32(t144)), vdup_n_f32(0));
v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
v4f t147 = vcombine_f32(vrsqrts_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));
v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
v4f t150 = vcombine_f32(vrsqrts_f32(vget_low_f32(t144), vget_low_f32(t149)), vdup_n_f32(0));
v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t150)), vdup_n_f32(0));
f32 t152 = t142 * vgetq_lane_f32(t151, 0);
f32 m313;
f32 m314;
f32 m310;
f32 m315;
if (!(t152 > vgetq_lane_f32(m301, 0))) {
m313 = v325;
m314 = v326;
m310 = v328;
m315 = 0.0f;
} else {
f32 t153 = m300 * t137;
f32 t154 = __builtin_elementwise_fma(m302, t138, t153);
f32 t155 = m309 * t152;
f32 t156 = __builtin_elementwise_fma(v327, t139, t154);
f32 t157 = t156 / t155;
f32 t158 = -1.0f - t157;
f32 t159 = (t158 >= 0.0f) ? -1.0f : t157;
f32 t160 = t159 + -1.0f;
f32 t161 = (t160 >= 0.0f) ? 1.0f : t159;
f32 r50 = Fn_acosf(t161);
f32 v332 = At<f32>(frame, 0x60C);
f32 v333 = At<f32>(frame, 0x610);
f32 v334 = At<f32>(frame, 0x614);
m313 = v332;
m314 = v333;
m310 = v334;
m315 = r50;
}
m321 = m313;
m322 = m314;
m318 = m310;
m323 = m315;
}
m329 = m321;
m330 = m322;
m326 = m318;
m331 = m323;
}
f32 v335 = At<f32>(frame, 0x1BC);
f32 v336 = At<f32>(frame, 0x1C0);
f32 t162 = v335 - m329;
f32 v337 = At<f32>(frame, 0x1C4);
f32 t163 = v336 - m330;
f32 t164 = v337 - m326;
u64 v338 = At<u64>(frame, 0x190);
u64 v339 = At<u64>(frame, 0x198);
f32 t165 = v327 + m326;
u64 v340 = At<u64>((void*)v338, 0x120);
f32 t166 = t163 * t163;
f32 t167 = __builtin_elementwise_fma(t162, t162, t166);
f32 t168 = m300 + m330;
At<f32>(frame, 0x248) = t165;
f32 t169 = __builtin_elementwise_fma(t164, t164, t167);
At<f32>(frame, 0x244) = t168;
At<u64>(frame, 0x140) = (u64)__builtin_bit_cast(u32, t169);
At<u64>(frame, 0x148) = 0x0;
f32 t170 = m302 + m329;
At<f32>(frame, 0x240) = t170;
Floats3f r51 = Fn_ProjectPoint1B2110(v340, v339, (frame + 0x240), 0x0, 0x0);
u64 v341 = At<u64>((void*)v338, 0x120);
f32 t171 = (r51.f2 < 1.0f) ? r51.f0 : 0.0f;
f32 t172 = (r51.f2 < 1.0f) ? r51.f1 : 0.0f;
Floats3f r52 = Fn_ProjectPoint1B2110(v341, v339, (frame + 0x658), 0x0, 0x0);
u64 xj52_0 = JUNK_X(0);
u64 v342 = At<u64>((void*)v338, 0x120);
f32 t173 = (r52.f2 < 1.0f) ? r52.f1 : 1.0f;
u64 v343 = At<u64>(frame, 0x170);
u64 v344 = At<u64>(frame, 0x178);
u64 v345 = At<u64>(frame, 0x140);
u64 v346 = At<u64>(frame, 0x148);
u64 v347 = At<u64>((void*)m305, 0x30);
f32 t174 = (r52.f2 < 1.0f) ? r52.f0 : 1.0f;
f32 t175 = t173 - t172;
u64 v348 = At<u64>((void*)v342, 0x10);
f32 t176 = t174 - t171;
f32 v349 = At<f32>((void*)v347, 0x120);
u32 v350 = (u32)At<u8>((void*)v99, 0x12C);
u64 v351 = At<u64>(frame, 0x128);
f32 v352 = At<f32>((void*)v348, 0x98);
f32 t177 = t175 / v352;
v4f t178 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v345), vcreate_u64(v346))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344))), 0);
v4f t179 = vcombine_f32(vrsqrte_f32(vget_low_f32(t178)), vdup_n_f32(0));
v4f t180 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t178, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
v4f t182 = vcombine_f32(vrsqrts_f32(vget_low_f32(t178), vget_low_f32(t181)), vdup_n_f32(0));
v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(t179), vget_low_f32(t182)), vdup_n_f32(0));
v4f t184 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t183), vreinterpretq_u32_f32(t180)))), vdup_n_f32(0));
f32 v353 = At<f32>((void*)v347, 0x128);
f32 t185 = __builtin_bit_cast(f32, (u32)v345) * vgetq_lane_f32(t184, 0);
f32 t186 = v353 * t185;
f32 t187 = t177 * t177;
f32 t188 = __builtin_elementwise_fma(t176, t176, t187);
f32 t189 = __builtin_elementwise_fma(m331, v349, t186);
v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t188, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v343), vcreate_u64(v344))), 0);
v4f t191 = vcombine_f32(vrsqrte_f32(vget_low_f32(t190)), vdup_n_f32(0));
v4f t192 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t190, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t191)), vdup_n_f32(0));
v4f t194 = vcombine_f32(vrsqrts_f32(vget_low_f32(t190), vget_low_f32(t193)), vdup_n_f32(0));
v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t191), vget_low_f32(t194)), vdup_n_f32(0));
v4f t196 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t195), vreinterpretq_u32_f32(t192)))), vdup_n_f32(0));
f32 t197 = t188 * vgetq_lane_f32(t196, 0);
u64 v354 = At<u64>((void*)v99, 0x30);
f32 t198 = t197 * 100.0f;
f32 v355 = At<f32>((void*)v347, 0x124);
u64 t199 = (u64)((v350 == 0x0u) ? (u64)((u64)v354 + 0x44) : v351);
f32 t200 = __builtin_elementwise_fma(t198, v355, t189);
f32 v356 = At<f32>((void*)t199, 0x0);
u64 v357 = At<u64>((void*)v347, 0x60);
u64 v358 = (u64)(s32)At<u32>((void*)v347, 0x58);
f32 t201 = v356 * t200;
u64 m340;
f32 m345;
u64 m341;
u64 m350;
f32 m347;
f32 m339;
f32 m348;
u64 m342;
u64 m351;
if (!((u32)v358 != 0)) {
m340 = v357;
m341 = m305;
m339 = m302;
m342 = m306;
goto tail62;
}
{
u64 v359 = At<u64>(frame, 0xF8);
u64 t202 = (u64)(v358 << 3);
u32 v360 = At<u32>((void*)v359, 0x0);
u64 m338;
f32 m334;
f32 m335;
u64 l43 = v357;
u64 l44 = t202;
for (;;) {
u32 v361 = At<u32>((void*)l43, 0x0);
if ((u32)(v361 & v360) != 0) {
f32 v362 = At<f32>(frame, 0xB4);
u64 v363 = At<u64>(frame, 0x188);
m340 = l43;
m341 = v363;
m339 = v362;
m342 = (u64)(u64)G_71013BE000;
goto tail62;
} else {
u64 t203 = (u64)(l44 - 0x8ull);
if (l44 != 0x8ull) {
u64 nl43 = (u64)((u64)l43 + 0x8);
u64 nl44 = t203;
l43 = nl43;
l44 = nl44;
continue;
} else {
f32 v364 = At<f32>(frame, 0xB4);
f32 v365 = At<f32>(frame, 0x138);
u64 v366 = At<u64>(frame, 0x188);
m338 = v366;
m334 = v365;
m335 = v364;
break;
}
}
}
m345 = t201;
m350 = m338;
m347 = m334;
m348 = m335;
m351 = (u64)(u64)G_71013BE000;
goto tail63;
}
tail62:;
{
f32 v367 = At<f32>(frame, 0x138);
u64 t204 = (u64)&((u64*)(v357))[v358];
f32 m343;
if (m340 == t204) {
m343 = t201;
} else {
f32 v368 = At<f32>((void*)m340, 0x4);
f32 t205 = t201 * v368;
m343 = t205;
}
m345 = m343;
m350 = m341;
m347 = v367;
m348 = m339;
m351 = m342;
}
tail63:;
u32 v369 = (u32)At<u8>((void*)v99, 0x134);
u64 v370 = At<u64>(frame, 0x120);
u64 t206 = (u64)((v369 == 0x0u) ? (u64)((u64)v354 + 0x48) : v370);
f32 v371 = At<f32>((void*)t206, 0x0);
f32 t207 = m345 - v371;
v4f m353;
if (t207 >= 0.0f) {
u64 v372 = At<u64>(frame, 0x150);
u64 v373 = At<u64>(frame, 0x158);
m353 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v372), vcreate_u64(v373)));
} else {
u64 v374 = At<u64>(frame, 0x170);
u64 v375 = At<u64>(frame, 0x178);
u64 v376 = At<u64>(frame, 0x150);
u64 v377 = At<u64>(frame, 0x158);
v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v376), vcreate_u64(v377))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v374), vcreate_u64(v375))), 0);
v4f t209 = vcombine_f32(vrecpe_f32(vget_low_f32(t208)), vdup_n_f32(0));
m353 = t209;
}
f32 t210 = t207 * vgetq_lane_f32(m353, 0);
f32 m357;
f32 m419;
f32 m358;
f32 m420;
u64 m423;
if (((m307 >> 0) & 1) == 0) {
f32 m355;
if (!(t210 < l37)) {
m355 = l37;
} else {
m355 = t210;
}
m357 = l36;
m358 = m355;
goto tail64;
}
{
u32 v378 = (u32)At<u8>((void*)v354, 0x7B);
f32 t211 = ((t210 < l36) ? l37 == 3.4028234663852886e+38f : 0) ? t210 : l36;
if (v378 != 0) {
m357 = t211;
m358 = l37;
goto tail64;
}
m419 = t211;
m420 = l37;
m423 = xj52_0;
goto tail65;
}
tail64:;
{
u64 v379 = At<u64>(frame, 0x168);
At<u64>(frame, 0x240) = l42;
At<f32>(frame, 0x25C) = t210;
u64 v380 = At<u64>(frame, 0xB8);
u64 v381 = At<u64>(frame, 0x118);
At<u8>(frame, 0x270) = 0x0;
At<u8>(frame, 0x271) = (u8)m307;
u64 v382 = At<u64>(frame, 0x190);
u64 v383 = At<u64>(frame, 0xD8);
At<u32>(frame, 0x274) = 0x0;
At<u64>(frame, 0x248) = v379;
u64 v384 = At<u64>((void*)v380, 0x0);
u32 v385 = At<u32>((void*)v382, 0x7AC);
At<u64>((void*)v381, 0x0) = v384;
u32 v386 = At<u32>((void*)v380, 0x8);
u64 v387 = At<u64>(frame, 0x110);
At<u32>(frame, 0x26C) = v385;
At<u32>((void*)v381, 0x8) = v386;
u64 v388 = At<u64>(frame, 0x1BC);
At<u64>((void*)v387, 0x0) = v388;
u32 v389 = At<u32>(frame, 0x1C4);
At<u32>((void*)v387, 0x8) = v389;
u64 m415;
if (v383 == 0) {
f32 v390 = At<f32>(frame, 0x60C);
f32 v391 = At<f32>(frame, 0x610);
f32 v392 = At<f32>(frame, 0x614);
u64 v393 = At<u64>(frame, 0x198);
u64 v394 = At<u64>(frame, 0x40);
u64 r53 = Fn_7100278A6C(m350, v393, (u64)(u64)(frame + 0x240), v394, 0x0, v390, v391, v392);
m415 = r53;
} else {
u64 v395 = At<u64>((void*)v383, 0x8);
u32 v396 = At<u32>((void*)v383, 0x0);
u64 m383;
u64 m409;
if (v396 == 0) {
m383 = v395;
goto tail66;
}
{
u64 t212 = (u64)(s32)v396;
u64 t213 = (u64)(t212 << 6);
u64 t214 = (u64)(t213 - (t212 << 3));
u64 m380;
u64 l45 = t214;
u64 l46 = v395;
for (;;) {
u64 v397 = At<u64>((void*)l46, 0x0);
if (v397 == l42) {
m383 = l46;
goto tail66;
} else {
u64 t215 = (u64)(l45 - 0x38ull);
if (l45 != 0x38ull) {
u64 nl45 = t215;
u64 nl46 = (u64)((u64)l46 + 0x38);
l45 = nl45;
l46 = nl46;
continue;
} else {
u32 v398 = At<u32>((void*)v383, 0x4);
u32 m367;
u32 m368;
if (v396 != v398) {
m367 = v396;
m368 = v398;
} else {
Fn_7100F477C0(v383);
u32 v399 = At<u32>((void*)v383, 0x0);
u32 v400 = At<u32>((void*)v383, 0x4);
m367 = v399;
m368 = v400;
}
u32 m375;
if ((s32)m367 >= (s32)m368) {
u32 t216 = (u32)(m368 << 1);
u32 t217 = (u32)((m368 == 0x0u) ? 0x4u : t216);
u64 t218 = (u64)(s32)t217;
Fn_710094DF2C(v383, t218);
u32 v401 = At<u32>((void*)v383, 0x0);
m375 = v401;
} else {
m375 = m367;
}
u64 v402 = At<u64>((void*)v383, 0x8);
u32 t219 = (u32)(m375 + 0x1u);
At<u32>((void*)v383, 0x0) = t219;
u64 t220 = (u64)(v402 + (u64)(s64)(s32)m375 * (u64)(s64)(s32)0x38u);
u64 r56 = Fn_memcpy(t220, (u64)(u64)(frame + 0x240), 0x38);
m380 = r56;
break;
}
}
}
m409 = m380;
goto tail67;
}
tail66:;
{
u64 t221 = (u64)(v395 + (u64)(s64)(s32)v396 * (u64)(s64)(s32)0x38u);
u64 m403;
if (m383 == t221) {
u32 v403 = At<u32>((void*)v383, 0x4);
u32 m390;
u32 m391;
if (v396 != v403) {
m390 = v396;
m391 = v403;
} else {
Fn_7100F477C0(v383);
u32 v404 = At<u32>((void*)v383, 0x0);
u32 v405 = At<u32>((void*)v383, 0x4);
m390 = v404;
m391 = v405;
}
u32 m398;
if ((s32)m390 >= (s32)m391) {
u32 t222 = (u32)(m391 << 1);
u32 t223 = (u32)((m391 == 0x0u) ? 0x4u : t222);
u64 t224 = (u64)(s32)t223;
Fn_710094DF2C(v383, t224);
u32 v406 = At<u32>((void*)v383, 0x0);
m398 = v406;
} else {
m398 = m390;
}
u64 v407 = At<u64>((void*)v383, 0x8);
u32 t225 = (u32)(m398 + 0x1u);
At<u32>((void*)v383, 0x0) = t225;
u64 t226 = (u64)(v407 + (u64)(s64)(s32)m398 * (u64)(s64)(s32)0x38u);
u64 r59 = Fn_memcpy(t226, (u64)(u64)(frame + 0x240), 0x38);
m403 = r59;
} else {
u64 v408 = At<u64>(frame, 0x168);
At<u64>((void*)m383, 0x8) = v408;
u64 v409 = At<u64>(frame, 0x118);
u64 v410 = At<u64>((void*)v409, 0x0);
u32 v411 = At<u32>((void*)v409, 0x8);
At<u32>((void*)m383, 0x18) = v411;
At<u64>((void*)m383, 0x10) = v410;
u64 v412 = At<u64>(frame, 0x110);
f32 v413 = At<f32>(frame, 0x25C);
At<f32>((void*)m383, 0x1C) = v413;
u64 v414 = At<u64>((void*)v412, 0x0);
u32 v415 = At<u32>((void*)v412, 0x8);
At<u32>((void*)m383, 0x28) = v415;
At<u64>((void*)m383, 0x20) = v414;
u32 v416 = At<u32>(frame, 0x26C);
At<u32>((void*)m383, 0x2C) = v416;
u32 v417 = (u32)At<u8>(frame, 0x271);
At<u8>((void*)m383, 0x31) = (u8)v417;
m403 = xj52_0;
}
m409 = m403;
}
tail67:;
m415 = m409;
}
m419 = m357;
m420 = m358;
m423 = m415;
}
tail65:;
m427 = m347;
m428 = m348;
m429 = m419;
m430 = m420;
m431 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m432 = m423;
m436 = m350;
m437 = m351;
}
tail61:;
m440 = m427;
m441 = m428;
m442 = m429;
m443 = m430;
m444 = m431;
m445 = m432;
m449 = m436;
m450 = m437;
}
m691 = m440;
m692 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
m693 = m441;
m694 = m442;
m695 = m443;
m696 = m444;
m697 = m445;
m699 = m449;
m700 = m450;
goto tail68;
}
tail37:;
{
u64 v418 = At<u64>((void*)v99, 0x30);
u32 v419 = (u32)At<u8>((void*)v418, 0x7B);
f32 m681;
v4f m682;
f32 m683;
f32 m684;
f32 m685;
v4f m686;
u64 m687;
u64 m689;
u64 m690;
if (v419 == 0) {
m681 = l33;
m682 = l34;
m683 = l35;
m684 = l36;
m685 = l37;
m686 = l38;
m687 = m452;
m689 = l40;
m690 = l41;
} else {
f32 v420 = At<f32>(frame, 0x624);
f32 v421 = At<f32>(frame, 0x1BC);
f32 t227 = v421 - v420;
f32 v422 = At<f32>(frame, 0x634);
f32 v423 = At<f32>(frame, 0x1C0);
f32 v424 = At<f32>(frame, 0x644);
f32 v425 = At<f32>(frame, 0x1C4);
f32 t228 = v423 - v422;
f32 t229 = v425 - v424;
f32 t230 = t228 * t228;
f32 t231 = __builtin_elementwise_fma(t227, t227, t230);
f32 v426 = At<f32>((void*)v418, 0x6C);
f32 t232 = __builtin_elementwise_fma(t229, t229, t231);
f32 m671;
v4f m672;
f32 m673;
f32 m674;
f32 m675;
v4f m676;
u64 m677;
u64 m679;
u64 m680;
if (v426 <= 0.0f) {
goto tail69;
}
{
f32 t233 = __builtin_fabsf(vgetq_lane_f32(l38, 0) - v426);
f32 v427 = At<f32>((void*)l41, 0xEAC);
f32 t234 = v426 * v426;
if (!((!(t233 < v427)) ? t232 < t234 : 0)) {
goto tail69;
}
m671 = l33;
m672 = l34;
m673 = l35;
m674 = l36;
m675 = l37;
m676 = l38;
m677 = m452;
m679 = l40;
m680 = l41;
goto tail70;
}
tail69:;
{
f32 v428 = At<f32>((void*)v418, 0x70);
f32 m660;
v4f m661;
f32 m662;
f32 m663;
f32 m664;
v4f m665;
u64 m666;
u64 m668;
u64 m669;
if (v428 <= 0.0f) {
goto tail71;
}
{
f32 t235 = __builtin_fabsf(vgetq_lane_f32(l38, 0) - v428);
f32 v429 = At<f32>((void*)l41, 0xEAC);
f32 t236 = v428 * v428;
if (!((!(t235 < v429)) ? t232 > t236 : 0)) {
goto tail71;
}
m660 = l33;
m661 = l34;
m662 = l35;
m663 = l36;
m664 = l37;
m665 = l38;
m666 = m452;
m668 = l40;
m669 = l41;
goto tail72;
}
tail71:;
{
u64 v430 = At<u64>((void*)l40, 0x30);
u32 v431 = (u32)At<u8>((void*)v430, 0x132);
f32 m521;
v4f m523;
f32 m522;
f32 m524;
u64 m527;
f32 m648;
f32 m649;
f32 m650;
f32 m651;
v4f m652;
u64 m653;
u64 m657;
u64 m528;
u64 m658;
if (v431 == 0) {
m521 = 1.0f;
m523 = l34;
m522 = l33;
m524 = l35;
m527 = l40;
m528 = l41;
goto tail73;
}
{
u64 v432 = At<u64>((void*)l42, 0x0);
u64 v433 = At<u64>((void*)l42, 0x8);
__atomic_add_fetch((u32*)((u8*)v433 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_memcpy((u64)(u64)(frame + 0x240), (u64)(u64)(frame + 0x1C8), 0x48);
Floats3f r61 = Fn_710038E750(v432, (frame + 0x240));
f32 v434 = At<f32>(frame, 0x60C);
f32 v435 = At<f32>(frame, 0x610);
f32 v436 = At<f32>(frame, 0x614);
u32 v437 = At<u32>(frame, 0xD0);
f32 m462;
f32 m463;
f32 m464;
if (v437 == 0) {
m462 = 0.0f;
m463 = 0.0f;
m464 = 0.0f;
} else {
f32 t241 = r61.f1 - v435;
f32 t242 = r61.f0 - v434;
f32 v438 = At<f32>(frame, 0x13C);
f32 t243 = r61.f2 - v436;
f32 t244 = l33 * t241;
f32 t245 = __builtin_elementwise_fma(t242, l35, t244);
f32 v439 = At<f32>(frame, 0xD4);
f32 t246 = __builtin_elementwise_fma(t243, v438, t245);
f32 t247 = t246 / v439;
f32 t248 = l35 * t247;
f32 t249 = l33 * t247;
f32 t250 = v438 * t247;
m462 = t248;
m463 = t249;
m464 = t250;
}
f32 t251 = v434 + m462;
f32 t252 = v435 + m463;
f32 t253 = v436 + m464;
At<f32>(frame, 0x1B0) = t251;
At<f32>(frame, 0x1B4) = t252;
At<f32>(frame, 0x1B8) = t253;
bool r62 = Fn_71000F43E0((frame + 0x1B0), v432, (frame + 0x240));
if (!r62) {
Floats3f r63 = Fn_7100365000((frame + 0x1B0), v432, (frame + 0x240));
At<f32>(frame, 0x1A0) = r63.f0;
At<f32>(frame, 0x1A4) = r63.f1;
At<f32>(frame, 0x1A8) = r63.f2;
} else {
u64 v440 = At<u64>(frame, 0x1B0);
At<u64>(frame, 0x1A0) = v440;
u32 v441 = At<u32>(frame, 0x1B8);
At<u32>(frame, 0x1A8) = v441;
}
u64 v442 = At<u64>(frame, 0x188);
u64 v443 = At<u64>((void*)v442, 0x30);
u32 v444 = (u32)At<u8>((void*)v443, 0x135);
f32 m509;
u32 m514;
f32 m510;
f32 m485;
f32 m511;
u64 m486;
u64 m512;
f32 m477;
f32 m478;
f32 m479;
u64 m480;
if (v444 == 0) {
u64 r64 = Fn_7101032170((frame + 0x310), v432, (frame + 0x240));
f32 m469;
f32 m470;
if (!((((u32)r64 >> 0) & 1) != 0)) {
m485 = l35;
m486 = r64;
goto tail74;
}
{
u64 v445 = At<u64>(frame, 0x78);
At<u8>((void*)v445, 0x0) = 0x1;
u64 v446 = At<u64>(frame, 0x188);
u64 v447 = At<u64>((void*)v446, 0x30);
u32 v448 = (u32)At<u8>((void*)v447, 0x134);
if (v448 == 0) {
goto tail75;
}
f32 v449 = At<f32>((void*)v447, 0x104);
f32 v450 = At<f32>(frame, 0x138);
m469 = v449;
m470 = v450;
goto tail76;
}
tail75:;
{
f32 v451 = At<f32>(frame, 0x138);
m469 = 1.0f;
m470 = v451;
}
tail76:;
m477 = m469;
m478 = m470;
m479 = l35;
m480 = r64;
} else {
u64 v452 = At<u64>(frame, 0x190);
u64 v453 = At<u64>(frame, 0x198);
u64 v454 = At<u64>((void*)v452, 0x120);
Floats3f r65 = Fn_ProjectPoint1B2110(v454, v453, (frame + 0x1A0), 0x0, 0x0);
u64 xj65_0 = JUNK_X(0);
if (!(r65.f2 < 1.0f)) {
m485 = l35;
m486 = xj65_0;
goto tail74;
}
u64 v455 = At<u64>(frame, 0xA0);
u64 v456 = At<u64>(frame, 0x190);
u64 v457 = At<u64>(frame, 0x198);
u64 v458 = At<u64>((void*)v455, 0x0);
u64 v459 = At<u64>((void*)v456, 0x120);
At<u64>(frame, 0x658) = v458;
u32 v460 = At<u32>((void*)v455, 0x8);
At<u32>(frame, 0x660) = v460;
Floats2f r66 = ((Floats2f (*)(u64, u64, void*, u64, u64))Fn_ProjectPoint1B2110)(v459, v457, (frame + 0x658), 0x1, 0x0);
u64 v461 = At<u64>(frame, 0xA8);
u64 v462 = At<u64>((void*)v456, 0x120);
u64 v463 = At<u64>((void*)v461, 0x0);
At<u64>(frame, 0x648) = v463;
u32 v464 = At<u32>((void*)v461, 0x8);
At<u32>(frame, 0x650) = v464;
Floats2f r67 = ((Floats2f (*)(u64, u64, void*, u64, u64))Fn_ProjectPoint1B2110)(v462, v457, (frame + 0x648), 0x1, 0x0);
u64 xj67_0 = JUNK_X(0);
f32 v465 = At<f32>(frame, 0xB4);
if (!(r65.f0 >= r66.f0)) {
m485 = v465;
m486 = xj67_0;
goto tail74;
}
if (!(r65.f0 <= r67.f0)) {
m485 = v465;
m486 = xj67_0;
goto tail74;
}
if (!(r65.f1 >= r66.f1)) {
m485 = v465;
m486 = xj67_0;
goto tail74;
}
f32 m474;
f32 m475;
if (!(r65.f1 <= r67.f1)) {
m485 = v465;
m486 = xj67_0;
goto tail74;
}
{
u64 v466 = At<u64>(frame, 0x78);
At<u8>((void*)v466, 0x0) = 0x1;
u64 v467 = At<u64>(frame, 0x188);
u64 v468 = At<u64>((void*)v467, 0x30);
u32 v469 = (u32)At<u8>((void*)v468, 0x134);
if (v469 == 0) {
goto tail81;
}
f32 v470 = At<f32>((void*)v468, 0x104);
f32 v471 = At<f32>(frame, 0x138);
m474 = v470;
m475 = v471;
goto tail82;
}
tail81:;
{
f32 v472 = At<f32>(frame, 0x138);
m474 = 1.0f;
m475 = v472;
}
tail82:;
m477 = m474;
m478 = m475;
m479 = v465;
m480 = xj67_0;
}
m509 = m477;
m514 = 0x1;
m510 = m478;
m511 = m479;
m512 = m480;
goto tail83;
tail74:;
{
u32 v473 = At<u32>(frame, 0xCC);
u32 m507;
f32 m505;
f32 m506;
if (v473 == 0) {
f32 v474 = At<f32>(frame, 0x138);
m505 = v474;
goto tail84;
}
{
u64 v475 = At<u64>((void*)v99, 0x30);
u32 v476 = (u32)At<u8>((void*)v475, 0x7B);
f32 m503;
if (v476 == 0) {
goto tail85;
}
{
f32 v477 = At<f32>(frame, 0x624);
f32 v478 = At<f32>(frame, 0x1BC);
f32 t254 = v478 - v477;
f32 v479 = At<f32>(frame, 0x634);
f32 v480 = At<f32>(frame, 0x1C0);
f32 v481 = At<f32>(frame, 0x644);
f32 v482 = At<f32>(frame, 0x1C4);
f32 t255 = v480 - v479;
f32 t256 = v482 - v481;
f32 t257 = t255 * t255;
f32 t258 = __builtin_elementwise_fma(t254, t254, t257);
f32 v483 = At<f32>((void*)v475, 0x6C);
f32 t259 = __builtin_elementwise_fma(t256, t256, t258);
f32 m500;
if (v483 <= 0.0f) {
goto tail86;
} else {
f32 t260 = __builtin_fabsf(vgetq_lane_f32(l38, 0) - v483);
f32 v484 = At<f32>(G_71013BEEAC, 0);
if (t260 < v484) {
goto tail86;
} else {
f32 t261 = v483 * v483;
if (t259 < t261) {
goto tail85;
} else {
goto tail86;
}
}
}
tail86:;
{
f32 v485 = At<f32>((void*)v475, 0x70);
f32 m496;
if (v485 <= 0.0f) {
goto tail89;
}
{
f32 t262 = __builtin_fabsf(vgetq_lane_f32(l38, 0) - v485);
f32 v486 = At<f32>(G_71013BEEAC, 0);
if (t262 < v486) {
goto tail89;
}
f32 t263 = v485 * v485;
f32 v487 = At<f32>(frame, 0x138);
if (!(t259 > t263)) {
m505 = v487;
goto tail84;
}
m496 = v487;
goto tail91;
}
tail89:;
{
f32 v488 = At<f32>(frame, 0x138);
m505 = v488;
goto tail84;
}
tail91:;
m500 = m496;
}
m503 = m500;
goto tail92;
}
tail85:;
{
f32 v489 = At<f32>(frame, 0x138);
m503 = v489;
}
tail92:;
m507 = 0x0;
m506 = m503;
goto tail93;
}
tail84:;
{
m507 = 0x1;
m506 = m505;
}
tail93:;
m509 = 1.0f;
m514 = m507;
m510 = m506;
m511 = m485;
m512 = m486;
}
tail83:;
u32 m516;
u32 t265 = __atomic_sub_fetch((u32*)((u8*)v433 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m516 = t265;
f32 m518;
u64 m519;
if ((s32)m516 <= (s32)0x0u) {
u64 v490 = At<u64>((void*)v433, 0x0);
u64 v491 = At<u64>((void*)v490, 0x8);
At<u64>(frame, 0x150) = (u64)__builtin_bit_cast(u32, m509);
At<u64>(frame, 0x158) = 0x0;
u64 r68 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v491)(v433, m509, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
u64 v492 = At<u64>(frame, 0x150);
u64 v493 = At<u64>(frame, 0x158);
m518 = __builtin_bit_cast(f32, (u32)v492);
m519 = r68;
} else {
m518 = m509;
m519 = m512;
}
u64 v494 = At<u64>(frame, 0x188);
if (!(m514 == 0)) {
m521 = m518;
m523 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
m522 = m510;
m524 = m511;
m527 = v494;
m528 = (u64)(u64)G_71013BE000;
goto tail73;
}
m648 = m510;
m649 = m511;
m650 = l36;
m651 = l37;
m652 = l38;
m653 = m519;
m657 = v494;
m658 = (u64)(u64)G_71013BE000;
goto tail94;
}
tail73:;
{
u64 v495 = At<u64>((void*)l42, 0x0);
At<u64>(frame, 0x150) = (u64)__builtin_bit_cast(u32, m521);
At<u64>(frame, 0x158) = 0x0;
Floats3f r69 = Fn_7101031930((frame + 0x618), v495, (frame + 0x1C8));
u64 v496 = At<u64>(frame, 0x100);
u64 v497 = At<u64>(frame, 0x108);
At<f32>(frame, 0x658) = r69.f0;
At<f32>(frame, 0x65C) = r69.f1;
At<f32>(frame, 0x660) = r69.f2;
f32 m530;
if (!(__builtin_bit_cast(f32, (u32)v496) > 0.0f)) {
m530 = 0.0f;
} else {
f64 v498 = At<f64>(frame, 0xE0);
f64 v499 = At<f64>(frame, 0xE8);
v4f t268 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v498, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v498, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t269 = vcombine_f32(vrsqrts_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v499, vdupq_n_f64(0), 0))), vget_low_f32(t268)), vdup_n_f32(0));
v4f t270 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v498, vdupq_n_f64(0), 0))), vget_low_f32(t269)), vdup_n_f32(0));
f32 t271 = __builtin_bit_cast(f32, (u32)v496) * vgetq_lane_f32(t270, 0);
m530 = t271;
}
f32 v500 = At<f32>(frame, 0x60C);
f32 v501 = At<f32>(frame, 0x610);
f32 t272 = r69.f1 - v501;
f32 v502 = At<f32>(frame, 0x13C);
f32 t273 = r69.f0 - v500;
f32 v503 = At<f32>(frame, 0x614);
f32 t274 = r69.f2 - v503;
f32 t275 = t273 * t273;
f32 t276 = __builtin_elementwise_fma(t272, t272, t275);
f32 t277 = __builtin_elementwise_fma(t274, t274, t276);
f32 m550;
f32 m551;
f32 m547;
f32 m552;
if (!(t277 > 0.0f)) {
m550 = v500;
m551 = v501;
m547 = v503;
m552 = 0.0f;
} else {
f32 m542;
f32 m543;
f32 m539;
f32 m544;
if (!(m530 > vgetq_lane_f32(m523, 0))) {
m542 = v500;
m543 = v501;
m539 = v503;
m544 = 0.0f;
} else {
u64 v504 = At<u64>(frame, 0x170);
u64 v505 = At<u64>(frame, 0x178);
f64 v506 = At<f64>(frame, 0xF0);
v4f t278 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t277, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v504), vcreate_u64(v505))), 0);
v4f t279 = vcombine_f32(vget_low_f32(vmaxq_f32(t278, vreinterpretq_f32_f64(vsetq_lane_f64(v506, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t280 = vcombine_f32(vrsqrte_f32(vget_low_f32(t279)), vdup_n_f32(0));
v4f t281 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t280)), vdup_n_f32(0));
v4f t282 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t281)), vdup_n_f32(0));
v4f t283 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t282)), vdup_n_f32(0));
v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
v4f t285 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t284)), vdup_n_f32(0));
v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
f32 t287 = t277 * vgetq_lane_f32(t286, 0);
f32 m534;
f32 m535;
f32 m531;
f32 m536;
if (!(t287 > vgetq_lane_f32(m523, 0))) {
m534 = v500;
m535 = v501;
m531 = v503;
m536 = 0.0f;
} else {
f32 t288 = m522 * t272;
f32 t289 = __builtin_elementwise_fma(m524, t273, t288);
f32 t290 = m530 * t287;
f32 t291 = __builtin_elementwise_fma(v502, t274, t289);
f32 t292 = t291 / t290;
f32 t293 = -1.0f - t292;
f32 t294 = (t293 >= 0.0f) ? -1.0f : t292;
f32 t295 = t294 + -1.0f;
f32 t296 = (t295 >= 0.0f) ? 1.0f : t294;
f32 r70 = Fn_acosf(t296);
f32 v507 = At<f32>(frame, 0x60C);
f32 v508 = At<f32>(frame, 0x610);
f32 v509 = At<f32>(frame, 0x614);
m534 = v507;
m535 = v508;
m531 = v509;
m536 = r70;
}
m542 = m534;
m543 = m535;
m539 = m531;
m544 = m536;
}
m550 = m542;
m551 = m543;
m547 = m539;
m552 = m544;
}
f32 v510 = At<f32>(frame, 0x1BC);
f32 v511 = At<f32>(frame, 0x1C0);
f32 t297 = v510 - m550;
f32 v512 = At<f32>(frame, 0x1C4);
f32 t298 = v511 - m551;
f32 t299 = v512 - m547;
u64 v513 = At<u64>(frame, 0x190);
u64 v514 = At<u64>(frame, 0x198);
f32 t300 = v502 + m547;
u64 v515 = At<u64>((void*)v513, 0x120);
f32 t301 = t298 * t298;
f32 t302 = __builtin_elementwise_fma(t297, t297, t301);
f32 t303 = m522 + m551;
At<f32>(frame, 0x248) = t300;
f32 t304 = __builtin_elementwise_fma(t299, t299, t302);
At<f32>(frame, 0x244) = t303;
At<u64>(frame, 0x140) = (u64)__builtin_bit_cast(u32, t304);
At<u64>(frame, 0x148) = 0x0;
f32 t305 = m524 + m550;
At<f32>(frame, 0x240) = t305;
Floats3f r71 = Fn_ProjectPoint1B2110(v515, v514, (frame + 0x240), 0x0, 0x0);
u64 v516 = At<u64>((void*)v513, 0x120);
f32 t306 = (r71.f2 < 1.0f) ? r71.f0 : 0.0f;
f32 t307 = (r71.f2 < 1.0f) ? r71.f1 : 0.0f;
Floats3f r72 = Fn_ProjectPoint1B2110(v516, v514, (frame + 0x658), 0x0, 0x0);
u64 xj72_0 = JUNK_X(0);
u64 v517 = At<u64>((void*)v513, 0x120);
f32 t308 = (r72.f2 < 1.0f) ? r72.f1 : 1.0f;
u64 v518 = At<u64>(frame, 0x170);
u64 v519 = At<u64>(frame, 0x178);
u64 v520 = At<u64>(frame, 0x140);
u64 v521 = At<u64>(frame, 0x148);
u64 v522 = At<u64>((void*)m527, 0x30);
f32 t309 = (r72.f2 < 1.0f) ? r72.f0 : 1.0f;
f32 t310 = t308 - t307;
u64 v523 = At<u64>((void*)v517, 0x10);
f32 t311 = t309 - t306;
f32 v524 = At<f32>((void*)v522, 0x120);
u32 v525 = (u32)At<u8>((void*)v99, 0x12C);
u64 v526 = At<u64>(frame, 0x128);
f32 v527 = At<f32>((void*)v523, 0x98);
f32 t312 = t310 / v527;
v4f t313 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v520), vcreate_u64(v521))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v518), vcreate_u64(v519))), 0);
v4f t314 = vcombine_f32(vrsqrte_f32(vget_low_f32(t313)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t313, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t316 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t314)), vdup_n_f32(0));
v4f t317 = vcombine_f32(vrsqrts_f32(vget_low_f32(t313), vget_low_f32(t316)), vdup_n_f32(0));
v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t317)), vdup_n_f32(0));
v4f t319 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t318), vreinterpretq_u32_f32(t315)))), vdup_n_f32(0));
f32 v528 = At<f32>((void*)v522, 0x128);
f32 t320 = __builtin_bit_cast(f32, (u32)v520) * vgetq_lane_f32(t319, 0);
f32 t321 = v528 * t320;
f32 t322 = t312 * t312;
f32 t323 = __builtin_elementwise_fma(t311, t311, t322);
f32 t324 = __builtin_elementwise_fma(m552, v524, t321);
v4f t325 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t323, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v518), vcreate_u64(v519))), 0);
v4f t326 = vcombine_f32(vrsqrte_f32(vget_low_f32(t325)), vdup_n_f32(0));
v4f t327 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t325, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t326)), vdup_n_f32(0));
v4f t329 = vcombine_f32(vrsqrts_f32(vget_low_f32(t325), vget_low_f32(t328)), vdup_n_f32(0));
v4f t330 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t329)), vdup_n_f32(0));
v4f t331 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t330), vreinterpretq_u32_f32(t327)))), vdup_n_f32(0));
f32 t332 = t323 * vgetq_lane_f32(t331, 0);
u64 v529 = At<u64>((void*)v99, 0x30);
f32 t333 = t332 * 100.0f;
f32 v530 = At<f32>((void*)v522, 0x124);
u64 t334 = (u64)((v525 == 0x0u) ? (u64)((u64)v529 + 0x44) : v526);
f32 t335 = __builtin_elementwise_fma(t333, v530, t324);
f32 v531 = At<f32>((void*)t334, 0x0);
u64 v532 = At<u64>((void*)v522, 0x60);
u64 v533 = (u64)(s32)At<u32>((void*)v522, 0x58);
f32 t336 = v531 * t335;
u64 m561;
f32 m566;
u64 m562;
u64 m571;
f32 m568;
f32 m560;
f32 m569;
u64 m563;
u64 m572;
if (!((u32)v533 != 0)) {
m561 = v532;
m562 = m527;
m560 = m524;
m563 = m528;
goto tail95;
}
{
u64 v534 = At<u64>(frame, 0xF8);
u64 t337 = (u64)(v533 << 3);
u32 v535 = At<u32>((void*)v534, 0x0);
u64 m559;
f32 m555;
f32 m556;
u64 l47 = v532;
u64 l48 = t337;
for (;;) {
u32 v536 = At<u32>((void*)l47, 0x0);
if ((u32)(v536 & v535) != 0) {
f32 v537 = At<f32>(frame, 0xB4);
u64 v538 = At<u64>(frame, 0x188);
m561 = l47;
m562 = v538;
m560 = v537;
m563 = (u64)(u64)G_71013BE000;
goto tail95;
} else {
u64 t338 = (u64)(l48 - 0x8ull);
if (l48 != 0x8ull) {
u64 nl47 = (u64)((u64)l47 + 0x8);
u64 nl48 = t338;
l47 = nl47;
l48 = nl48;
continue;
} else {
f32 v539 = At<f32>(frame, 0xB4);
f32 v540 = At<f32>(frame, 0x138);
u64 v541 = At<u64>(frame, 0x188);
m559 = v541;
m555 = v540;
m556 = v539;
break;
}
}
}
m566 = t336;
m571 = m559;
m568 = m555;
m569 = m556;
m572 = (u64)(u64)G_71013BE000;
goto tail96;
}
tail95:;
{
f32 v542 = At<f32>(frame, 0x138);
u64 t339 = (u64)&((u64*)(v532))[v533];
f32 m564;
if (m561 == t339) {
m564 = t336;
} else {
f32 v543 = At<f32>((void*)m561, 0x4);
f32 t340 = t336 * v543;
m564 = t340;
}
m566 = m564;
m571 = m562;
m568 = v542;
m569 = m560;
m572 = m563;
}
tail96:;
u32 v544 = (u32)At<u8>((void*)v99, 0x134);
u64 v545 = At<u64>(frame, 0x120);
u64 t341 = (u64)((v544 == 0x0u) ? (u64)((u64)v529 + 0x48) : v545);
f32 v546 = At<f32>((void*)t341, 0x0);
f32 t342 = m566 - v546;
v4f m574;
if (t342 >= 0.0f) {
u64 v547 = At<u64>(frame, 0x150);
u64 v548 = At<u64>(frame, 0x158);
m574 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v547), vcreate_u64(v548)));
} else {
u64 v549 = At<u64>(frame, 0x170);
u64 v550 = At<u64>(frame, 0x178);
u64 v551 = At<u64>(frame, 0x150);
u64 v552 = At<u64>(frame, 0x158);
v4f t343 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v551), vcreate_u64(v552))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v549), vcreate_u64(v550))), 0);
v4f t344 = vcombine_f32(vrecpe_f32(vget_low_f32(t343)), vdup_n_f32(0));
m574 = t344;
}
f32 t345 = t342 * vgetq_lane_f32(m574, 0);
f32 m578;
f32 m640;
f32 m579;
f32 m641;
u64 m644;
if (((0x1u >> 0) & 1) == 0) {
f32 m576;
if (!(t345 < l37)) {
m576 = l37;
} else {
m576 = t345;
}
m578 = l36;
m579 = m576;
goto tail97;
}
{
u32 v553 = (u32)At<u8>((void*)v529, 0x7B);
f32 t346 = ((t345 < l36) ? l37 == 3.4028234663852886e+38f : 0) ? t345 : l36;
if (v553 != 0) {
m578 = t346;
m579 = l37;
goto tail97;
}
m640 = t346;
m641 = l37;
m644 = xj72_0;
goto tail98;
}
tail97:;
{
u64 v554 = At<u64>(frame, 0x168);
At<u64>(frame, 0x240) = l42;
At<f32>(frame, 0x25C) = t345;
u64 v555 = At<u64>(frame, 0xB8);
u64 v556 = At<u64>(frame, 0x118);
At<u8>(frame, 0x270) = 0x0;
At<u8>(frame, 0x271) = 0x1;
u64 v557 = At<u64>(frame, 0x190);
u64 v558 = At<u64>(frame, 0xD8);
At<u32>(frame, 0x274) = 0x0;
At<u64>(frame, 0x248) = v554;
u64 v559 = At<u64>((void*)v555, 0x0);
u32 v560 = At<u32>((void*)v557, 0x7AC);
At<u64>((void*)v556, 0x0) = v559;
u32 v561 = At<u32>((void*)v555, 0x8);
u64 v562 = At<u64>(frame, 0x110);
At<u32>(frame, 0x26C) = v560;
At<u32>((void*)v556, 0x8) = v561;
u64 v563 = At<u64>(frame, 0x1BC);
At<u64>((void*)v562, 0x0) = v563;
u32 v564 = At<u32>(frame, 0x1C4);
At<u32>((void*)v562, 0x8) = v564;
u64 m636;
if (v558 == 0) {
f32 v565 = At<f32>(frame, 0x60C);
f32 v566 = At<f32>(frame, 0x610);
f32 v567 = At<f32>(frame, 0x614);
u64 v568 = At<u64>(frame, 0x198);
u64 v569 = At<u64>(frame, 0x40);
u64 r73 = Fn_7100278A6C(m571, v568, (u64)(u64)(frame + 0x240), v569, 0x0, v565, v566, v567);
m636 = r73;
} else {
u64 v570 = At<u64>((void*)v558, 0x8);
u32 v571 = At<u32>((void*)v558, 0x0);
u64 m604;
u64 m630;
if (v571 == 0) {
m604 = v570;
goto tail99;
}
{
u64 t347 = (u64)(s32)v571;
u64 t348 = (u64)(t347 << 6);
u64 t349 = (u64)(t348 - (t347 << 3));
u64 m601;
u64 l49 = t349;
u64 l50 = v570;
for (;;) {
u64 v572 = At<u64>((void*)l50, 0x0);
if (v572 == l42) {
m604 = l50;
goto tail99;
} else {
u64 t350 = (u64)(l49 - 0x38ull);
if (l49 != 0x38ull) {
u64 nl49 = t350;
u64 nl50 = (u64)((u64)l50 + 0x38);
l49 = nl49;
l50 = nl50;
continue;
} else {
u32 v573 = At<u32>((void*)v558, 0x4);
u32 m588;
u32 m589;
if (v571 != v573) {
m588 = v571;
m589 = v573;
} else {
Fn_7100F477C0(v558);
u32 v574 = At<u32>((void*)v558, 0x0);
u32 v575 = At<u32>((void*)v558, 0x4);
m588 = v574;
m589 = v575;
}
u32 m596;
if ((s32)m588 >= (s32)m589) {
u32 t351 = (u32)(m589 << 1);
u32 t352 = (u32)((m589 == 0x0u) ? 0x4u : t351);
u64 t353 = (u64)(s32)t352;
Fn_710094DF2C(v558, t353);
u32 v576 = At<u32>((void*)v558, 0x0);
m596 = v576;
} else {
m596 = m588;
}
u64 v577 = At<u64>((void*)v558, 0x8);
u32 t354 = (u32)(m596 + 0x1u);
At<u32>((void*)v558, 0x0) = t354;
u64 t355 = (u64)(v577 + (u64)(s64)(s32)m596 * (u64)(s64)(s32)0x38u);
u64 r76 = Fn_memcpy(t355, (u64)(u64)(frame + 0x240), 0x38);
m601 = r76;
break;
}
}
}
m630 = m601;
goto tail100;
}
tail99:;
{
u64 t356 = (u64)(v570 + (u64)(s64)(s32)v571 * (u64)(s64)(s32)0x38u);
u64 m624;
if (m604 == t356) {
u32 v578 = At<u32>((void*)v558, 0x4);
u32 m611;
u32 m612;
if (v571 != v578) {
m611 = v571;
m612 = v578;
} else {
Fn_7100F477C0(v558);
u32 v579 = At<u32>((void*)v558, 0x0);
u32 v580 = At<u32>((void*)v558, 0x4);
m611 = v579;
m612 = v580;
}
u32 m619;
if ((s32)m611 >= (s32)m612) {
u32 t357 = (u32)(m612 << 1);
u32 t358 = (u32)((m612 == 0x0u) ? 0x4u : t357);
u64 t359 = (u64)(s32)t358;
Fn_710094DF2C(v558, t359);
u32 v581 = At<u32>((void*)v558, 0x0);
m619 = v581;
} else {
m619 = m611;
}
u64 v582 = At<u64>((void*)v558, 0x8);
u32 t360 = (u32)(m619 + 0x1u);
At<u32>((void*)v558, 0x0) = t360;
u64 t361 = (u64)(v582 + (u64)(s64)(s32)m619 * (u64)(s64)(s32)0x38u);
u64 r79 = Fn_memcpy(t361, (u64)(u64)(frame + 0x240), 0x38);
m624 = r79;
} else {
u64 v583 = At<u64>(frame, 0x168);
At<u64>((void*)m604, 0x8) = v583;
u64 v584 = At<u64>(frame, 0x118);
u64 v585 = At<u64>((void*)v584, 0x0);
u32 v586 = At<u32>((void*)v584, 0x8);
At<u32>((void*)m604, 0x18) = v586;
At<u64>((void*)m604, 0x10) = v585;
u64 v587 = At<u64>(frame, 0x110);
f32 v588 = At<f32>(frame, 0x25C);
At<f32>((void*)m604, 0x1C) = v588;
u64 v589 = At<u64>((void*)v587, 0x0);
u32 v590 = At<u32>((void*)v587, 0x8);
At<u32>((void*)m604, 0x28) = v590;
At<u64>((void*)m604, 0x20) = v589;
u32 v591 = At<u32>(frame, 0x26C);
At<u32>((void*)m604, 0x2C) = v591;
u32 v592 = (u32)At<u8>(frame, 0x271);
At<u8>((void*)m604, 0x31) = (u8)v592;
m624 = xj72_0;
}
m630 = m624;
}
tail100:;
m636 = m630;
}
m640 = m578;
m641 = m579;
m644 = m636;
}
tail98:;
m648 = m568;
m649 = m569;
m650 = m640;
m651 = m641;
m652 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m653 = m644;
m657 = m571;
m658 = m572;
}
tail94:;
m660 = m648;
m661 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));
m662 = m649;
m663 = m650;
m664 = m651;
m665 = m652;
m666 = m653;
m668 = m657;
m669 = m658;
}
tail72:;
m671 = m660;
m672 = m661;
m673 = m662;
m674 = m663;
m675 = m664;
m676 = m665;
m677 = m666;
m679 = m668;
m680 = m669;
}
tail70:;
m681 = m671;
m682 = m672;
m683 = m673;
m684 = m674;
m685 = m675;
m686 = m676;
m687 = m677;
m689 = m679;
m690 = m680;
}
m691 = m681;
m692 = m682;
m693 = m683;
m694 = m684;
m695 = m685;
m696 = m686;
m697 = m687;
m699 = m689;
m700 = m690;
}
tail68:;
m701 = m691;
m702 = m692;
m703 = m693;
m704 = m694;
m705 = m695;
m706 = m696;
m707 = m697;
m709 = m699;
m710 = m700;
}
if ((u64)((u64)l42 + 0x10) != t101) {
f32 nl33 = m701;
v4f nl34 = m702;
f32 nl35 = m703;
f32 nl36 = m704;
f32 nl37 = m705;
v4f nl38 = m706;
u64 nl39 = m707;
u64 nl40 = m709;
u64 nl41 = m710;
u64 nl42 = (u64)((u64)l42 + 0x10);
l33 = nl33;
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
l38 = nl38;
l39 = nl39;
l40 = nl40;
l41 = nl41;
l42 = nl42;
continue;
} else {
m715 = m705;
m714 = m704;
m711 = m701;
m713 = m703;
m716 = m706;
m719 = m709;
break;
}
}
m731 = m715;
m730 = m714;
m727 = m711;
m729 = m713;
m732 = m716;
m735 = m719;
goto tail101;
}
tail34:;
{
m731 = 3.4028234663852886e+38f;
m730 = 3.4028234663852886e+38f;
m727 = m195;
m729 = m197;
m732 = l15;
m735 = m223;
}
tail101:;
if (!(!(m731 == 3.4028234663852886e+38f))) {
if (!(!(m730 == 3.4028234663852886e+38f))) {
u64 v593 = At<u64>(frame, 0x88);
u64 v594 = At<u64>(frame, 0x90);
u64 t362 = (u64)(v594 + (u64)(s64)(s32)(u32)v593 * (u64)(s64)(s32)0x2Cu);
At<u8>((void*)t362, 0x2A) = 0x0;
}
}
u64 v595 = At<u64>(frame, 0x80);
u64 v596 = At<u64>(frame, 0xC0);
u64 v597 = At<u64>(frame, 0x68);
u64 v598 = At<u64>(frame, 0x50);
u32 m741;
u32 t364 = __atomic_sub_fetch((u32*)((u8*)v231 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m741 = t364;
f32 v599 = At<f32>(frame, 0x74);
if ((s32)m741 <= (s32)0x0u) {
u64 v600 = At<u64>(frame, 0x48);
u64 v601 = At<u64>((void*)v600, 0x0);
u64 v602 = At<u64>((void*)v601, 0x8);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v602)(v600, JUNK_X(1), 3.4028234663852886e+38f, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
m751 = v596;
m753 = v597;
m745 = m727;
m746 = v599;
m747 = m729;
m748 = m732;
m750 = v595;
m752 = m735;
m754 = v598;
m755 = 0x3254E042;
}
tail24:;
m763 = m751;
m765 = m753;
m757 = m745;
m758 = m746;
m759 = m747;
m760 = m748;
m762 = m750;
m764 = m752;
m766 = m754;
m767 = m755;
}
m775 = m763;
m777 = m765;
m769 = m757;
m770 = m758;
m771 = m759;
m772 = m760;
m774 = m762;
m776 = m764;
m778 = m766;
m779 = m767;
}
m785 = m775;
m787 = m777;
m780 = m769;
m781 = m770;
m782 = m771;
m783 = m772;
m784 = m774;
m786 = m776;
m788 = m778;
m789 = m779;
}
m795 = m785;
m797 = m787;
m790 = m780;
m791 = m781;
m792 = m782;
m793 = m783;
m794 = m784;
m796 = m786;
m798 = m788;
m799 = m789;
}
m805 = m795;
m807 = m797;
m800 = m790;
m801 = m791;
m802 = m792;
m803 = m793;
m804 = m794;
m806 = m796;
m808 = m798;
m809 = m799;
}
m815 = m805;
m817 = m807;
m810 = m800;
m811 = m801;
m812 = m802;
m813 = m803;
m814 = m804;
m816 = m806;
m818 = m808;
m819 = m809;
}
if ((u64)((u64)m815 + 0x4) != m817) {
f32 nl12 = m810;
f32 nl13 = m811;
f32 nl14 = m812;
v4f nl15 = m813;
u64 nl17 = m814;
u64 nl18 = (u64)((u64)m815 + 0x4);
u64 nl19 = m816;
u64 nl20 = m817;
u64 nl21 = m818;
u64 nl22 = m819;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
l17 = nl17;
l18 = nl18;
l19 = nl19;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
m829 = m819;
m826 = m816;
break;
}
}
m836 = m829;
m834 = m826;
}
u64 v603 = At<u64>(frame, 0x8);
u64 v604 = At<u64>(frame, 0x10);
u64 v605 = At<u64>(frame, 0xD8);
u64 m878;
u64 m877;
if (v605 == 0) {
m878 = m836;
m877 = m834;
} else {
u64 v606 = At<u64>(frame, 0x60C);
u32 v607 = At<u32>(frame, 0x1C);
u64 v608 = At<u64>((void*)v605, 0x8);
At<u64>(frame, 0x210) = v606;
u64 v609 = (u64)(s32)At<u32>((void*)v605, 0x0);
f32 v610 = At<f32>(frame, 0x614);
At<u32>(frame, 0x658) = v607;
At<f32>(frame, 0x218) = v610;
u64 t367 = (u64)(u64)(v609 == 0 ? 64 : __builtin_clzll(v609));
u64 t368 = (u64)(v608 + (u64)(s64)(s32)(u32)v609 * (u64)(s64)(s32)0x38u);
u64 t369 = (u64)(0x7Eull - (t367 << 1));
u64 t370 = (u64)(((u32)v609 == 0x0u) ? 0x0ull : t369);
Fn_fn_7100780E90(v608, t368, t370, 0x1);
u64 v611 = At<u64>(frame, 0x198);
At<u8>(frame, 0x1B0) = 0x1;
u64 v612 = At<u64>(frame, 0x188);
u64 v613 = At<u64>((void*)v605, 0x8);
At<u8>(frame, 0x648) = 0x0;
u64 v614 = (u64)(s32)At<u32>((void*)v605, 0x0);
At<u8>(frame, 0x1BC) = 0x0;
u64 t371 = (u64)(v613 + (u64)(s64)(s32)(u32)v614 * (u64)(s64)(s32)0x38u);
At<u64>(frame, 0x1C8) = v611;
At<void*>(frame, 0x1D0) = (frame + 0x648);
At<u64>(frame, 0x1D8) = v612;
At<void*>(frame, 0x1E0) = (frame + 0x210);
At<void*>(frame, 0x1E8) = (frame + 0x658);
At<void*>(frame, 0x1F0) = (frame + 0x1BC);
At<void*>(frame, 0x1F8) = (frame + 0x1B0);
u64 r82 = Fn_memcpy((u64)(u64)(frame + 0x240), (u64)(u64)(frame + 0x1C8), 0x38);
u64 m851;
u64 m849;
if ((u32)v614 == 0) {
m851 = t371;
m849 = r82;
} else {
u64 t372 = (u64)((u64)(s64)(s32)(u32)v614 * (u64)(s64)(s32)0x38u);
u64 t373 = (u64)(t372 - 0x38ull);
u64 m846;
u64 m844;
u64 l51 = v613;
u64 l52 = t373;
for (;;) {
u64 r83 = Fn_InitBE9BC4((frame + 0x240), l51);
if ((((u32)r83 >> 0) & 1) != 0) {
if ((u64)(l52 + 0x38ull) != 0) {
if (l52 != 0) {
u64 m842;
u64 m840;
u64 l53 = l51;
u64 l54 = l52;
u64 l55 = (u64)((u64)l51 + 0x38);
for (;;) {
u64 r84 = Fn_InitBE9BC4((frame + 0x1C8), l55);
u64 m839;
u64 m837;
if ((((u32)r84 >> 0) & 1) != 0) {
m839 = l53;
m837 = r84;
} else {
u64 r85 = Fn_memcpy(l53, l55, 0x38);
m839 = (u64)((u64)l53 + 0x38);
m837 = r85;
}
u64 t374 = (u64)(l54 - 0x38ull);
if (l54 == 0x38ull) {
m842 = m839;
m840 = m837;
break;
} else {
u64 nl53 = m839;
u64 nl54 = t374;
u64 nl55 = (u64)((u64)l55 + 0x38);
l53 = nl53;
l54 = nl54;
l55 = nl55;
continue;
}
}
m846 = m842;
m844 = m840;
break;
} else {
m846 = l51;
m844 = r83;
break;
}
} else {
m846 = t371;
m844 = r83;
break;
}
} else {
if ((u64)((u64)((u64)l52 - 0x38) + 0x38ull) == 0) {
m846 = t371;
m844 = r83;
break;
} else {
u64 nl51 = (u64)((u64)l51 + 0x38);
u64 nl52 = (u64)((u64)l52 - 0x38);
l51 = nl51;
l52 = nl52;
continue;
}
}
}
m851 = m846;
m849 = m844;
}
u64 v615 = At<u64>(frame, 0xD8);
u64 v616 = At<u64>((void*)v615, 0x8);
u64 v617 = (u64)(s32)At<u32>((void*)v615, 0x0);
u64 t375 = (u64)(v616 + (u64)(s64)(s32)(u32)v617 * (u64)(s64)(s32)0x38u);
u64 m854;
if (m851 != t375) {
u64 t376 = (u64)(m851 - v616);
u64 t377 = (u64)(t376 >> 3);
u32 t378 = (u32)((u32)t377 * 0xB6DB6DB7u);
u64 v618 = At<u64>(frame, 0xD8);
At<u32>((void*)v618, 0x0) = t378;
m854 = (u64)t378;
} else {
m854 = v617;
}
u32 v619 = (u32)At<u8>(frame, 0x1BC);
u64 m861;
u64 m857;
u32 m859;
u64 m860;
if (!(v619 != 0)) {
goto tail102;
}
{
u64 v620 = At<u64>((void*)v612, 0x30);
u32 v621 = (u32)At<u8>((void*)v620, 0x130);
if (v621 == 0) {
goto tail102;
}
m861 = m854;
m857 = m849;
m859 = 0x1;
m860 = v616;
goto tail103;
}
tail102:;
{
u64 t379 = (u64)(v616 + (u64)(s64)(s32)(u32)m854 * (u64)(s64)(s32)0x38u);
u64 t380 = (u64)(s32)(u32)m854;
u64 t381 = (u64)(u64)(t380 == 0 ? 64 : __builtin_clzll(t380));
u64 t382 = (u64)(0x7Eull - (t381 << 1));
u64 t383 = (u64)(((u32)m854 == 0x0u) ? 0x0ull : t382);
u64 r86 = Fn_fn_7100584BE0(v616, t379, t383, 0x1);
u64 v622 = At<u64>(frame, 0xD8);
u64 v623 = At<u64>((void*)v622, 0x8);
u32 v624 = At<u32>((void*)v622, 0x0);
m861 = (u64)v624;
m857 = r86;
m859 = 0x0;
m860 = v623;
}
tail103:;
if (!((u32)m861 == 0)) {
u64 t384 = (u64)(s32)(u32)m861;
u64 t385 = (u64)(t384 << 6);
u64 t386 = (u64)(t385 - (t384 << 3));
u64 l56 = m857;
u64 l57 = (u64)m859;
u64 l58 = m860;
u64 l59 = t386;
for (;;) {
f32 v625 = At<f32>(frame, 0x210);
u32 t387 = (u32)((u32)l57 & 0x1u);
f32 v626 = At<f32>(frame, 0x214);
f32 v627 = At<f32>(frame, 0x218);
u32 v628 = At<u32>(frame, 0x658);
u64 v629 = At<u64>(frame, 0x198);
u64 r87 = Fn_7100278A6C(v612, v629, l58, (u64)v628, (u64)t387, v625, v626, v627);
u32 t388 = (u32)((u32)l57 | (u32)r87);
u64 t389 = (u64)(l59 - 0x38ull);
if (l59 != 0x38ull) {
u64 nl56 = r87;
u64 nl57 = (u64)t388;
u64 nl58 = (u64)((u64)l58 + 0x38);
u64 nl59 = t389;
l56 = nl56;
l57 = nl57;
l58 = nl58;
l59 = nl59;
continue;
} else {
break;
}
}
}
m878 = 0x3254E042;
m877 = v612;
}
u64 v630 = At<u64>(frame, 0x98);
u64 v631 = (u64)(s32)At<u32>((void*)v630, 0x0);
if (!((u32)v631 == 0)) {
u64 v632 = At<u64>((void*)v630, 0x5A0);
u64 v633 = At<u64>(frame, 0x198);
u64 t390 = (u64)((u64)(s64)(s32)(u32)v631 * (u64)(s64)(s32)0x2Cu);
u64 l60 = v632;
u64 l61 = t390;
for (;;) {
u32 v634 = (u32)At<u8>((void*)l60, 0x28);
u64 m885;
if (!(v634 == 0)) {
m885 = v603;
goto tail104;
}
{
u32 v635 = (u32)At<u8>((void*)l60, 0x2A);
if (!(v635 == 0)) {
u32 v636 = At<u32>((void*)l60, 0x8);
if (!((u32)(v636 + 0x1u) == 0)) {
u64 t391 = (u64)((u64)v636 & 0x1FFFFull);
u64 t393 = (u64)&((Elem10*)((u8*)v633 + 0x570160))[t391];
u64 v637 = At<u64>((void*)t393, 0x0);
if (!(v637 == 0)) {
u32 v638 = At<u32>((void*)v637, 0x18);
if (!(v638 != v636)) {
u32 v639 = (u32)At<u8>((void*)v637, 0x1C);
u32 t394 = (u32)(v639 & 0x6u);
if (!(t394 != 0x2u)) {
u64 v640 = At<u64>((void*)v637, 0x0);
u64 v641 = At<u64>((void*)v640, 0x10);
u32 r88 = ((u32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v641)(v637, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if (!(r88 != (u32)m878)) {
u32 v642 = (u32)At<u8>((void*)l60, 0x29);
if (v642 == 0) {
m885 = v604;
goto tail104;
}
u64 v643 = At<u64>((void*)m877, 0x30);
u32 v644 = At<u32>((void*)l60, 0x0);
u32 v645 = At<u32>((void*)v643, 0x100);
if ((u32)(v645 & v644) != 0) {
m885 = v604;
goto tail104;
}
}
}
}
}
}
}
goto tail106;
}
tail104:;
{
Fn_7100448A58(m885, l60);
}
tail106:;
u64 t395 = (u64)(l61 - 0x2Cull);
if (l61 != 0x2Cull) {
u64 nl60 = (u64)((u64)l60 + 0x2C);
u64 nl61 = t395;
l60 = nl60;
l61 = nl61;
continue;
} else {
break;
}
}
}
u64 v646 = At<u64>(frame, 0x5F8);
if (v646 != 0) {
u64 v647 = At<u64>(G_710182C348, 0x10);
u64 v648 = At<u64>(G_710182C348, 0);
u64 t396 = (u64)(v646 - v648);
u64 t397 = (u64)(t396 >> 17);
u64 t398 = (u64)(t397 & 0x7FFFFFFFFFF8ull);
u64 t399 = (u64)((u8*)v647) + t398;
u64 v649 = At<u64>((void*)t399, 0x0);
u64 v650 = At<u64>(G_710182C348, 0x20);
u64 t400 = (u64)((v649 == 0x0ull) ? v650 : v649);
if (!(t400 == 0)) {
u64 v651 = At<u64>((void*)t400, 0x0);
u64 v652 = At<u64>((void*)v651, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v652)(t400, v646, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
}
}
