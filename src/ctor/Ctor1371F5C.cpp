// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor1371F5C.py), 99 % / 98 % covered, 400
// states, no notes; 21 of 23 executed mutants differ, the others change only a vector passed to a stub (+0x8AC, weak
// note) or skip a second store of the same values (+0x800). Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0 MP4_EQUIV_ARITY=0x71001BFD34=3:0 tools/equiv.py 0x7101371F5C --real
// --no-step-in
// Stack arguments: the original passes 5 to Fn_710078A110; gen_ctor counted 0 (ldp / big-frame miscount) and kept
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_71001BFD34(u64, void*, u64) __asm__("Fn_71001BFD34");
Result Fn_71001F3570(void*, void*) __asm__("Fn_71001F3570");
u64 Fn_7100650A3C(void*, void*, void*) __asm__("Fn_7100650A3C");
Result Fn_7100650C40(void*, void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_7100650C40");
u64 Fn_71006ADACC(void*, void*, void*, void*, void*, void*, u64, void*, f32) __asm__("Fn_71006ADACC");
Result Fn_710078A110(void*, u64, u64, u64, u64, void*, void*, void*, f32, f32, u64, u64, u64, u64, u64) __asm__("Fn_710078A110");
u64 Fn_7100811198(u64, void*, void*, void*) __asm__("Fn_7100811198");
u64 Fn_71008112F4(void*, void*, void*, void*, void*, void*, u64, void*, f32) __asm__("Fn_71008112F4");
u64 Fn_7100D30184(void*, void*) __asm__("Fn_7100D30184");
void Fn_7101256B68(void*, void*, f32) __asm__("Fn_7101256B68");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats3f Fn_Get788EB0(u64, void*) __asm__("_Z9Get788EB0P9Obj788EB0Ph");
Result Fn_MatrixAngles1F3140(void*) __asm__("_Z18MatrixAngles1F3140PK8Matrix34");
u64 Fn_Reset650338(void*, void*, void*, void*, u64, u64) __asm__("_Z11Reset650338PhPvPKjPK14PitchOpt650338bh");
f32 Fn_acosf(u64, f32) __asm__("acosf");
f32 Fn_cosf(f32) __asm__("cosf");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj1371F5C {
u8 mPad0[0x10];
u64 mUnk10;  // 0x10
u8 mPad18[0x4];
u32 mUnk1C;  // 0x1C
u32 mUnk20;  // 0x20
u8 mPad24[0x224];
u64 mUnk248;  // 0x248
u8 mPad250[0x8];
u64 mUnk258;  // 0x258
u8 mPad260[0x8];
u64 mUnk268;  // 0x268
u8 mPad270[0x8];
u64 mUnk278;  // 0x278
u8 mPad280[0x8];
u8 mUnk288;  // 0x288
u8 mPad289[0x3];
f32 mUnk28C;  // 0x28C
f32 mUnk290;  // 0x290
f32 mUnk294;  // 0x294
u8 mUnk298;  // 0x298
u8 mPad299[0x3];
f32 mUnk29C;  // 0x29C
f32 mUnk2A0;  // 0x2A0
f32 mUnk2A4;  // 0x2A4
u32 mUnk2A8;  // 0x2A8
u8 mUnk2AC;  // 0x2AC
u8 mPad2AD[0x7];
u8 mUnk2B4;  // 0x2B4
u8 mPad2B5[0x3];
u32 mUnk2B8;  // 0x2B8
u8 mPad2BC[0x8];
f32 mUnk2C4;  // 0x2C4
u32 mUnk2C8;  // 0x2C8
u8 mPad2CC[0x4];
f32 mUnk2D0;  // 0x2D0
u8 mPad2D4[0x140];
f32 mUnk414;  // 0x414
f32 mUnk418;  // 0x418
f32 mUnk41C;  // 0x41C
u8 mPad420[0x28];
u8 mUnk448;  // 0x448
u8 mPad449[0x47];
u32 mUnk490;  // 0x490
u8 mUnk494;  // 0x494
u8 mPad495[0x3];
u32 mUnk498;  // 0x498
f32 mUnk49C;  // 0x49C
f32 mUnk4A0;  // 0x4A0
u8 mPad4A4[0x8];
u32 mUnk4AC;  // 0x4AC
u8 mPad4B0[0x10];
u32 mUnk4C0;  // 0x4C0
u8 mPad4C4[0x54];
u64 mUnk518;  // 0x518
u64 mUnk520;  // 0x520
u32 mUnk528;  // 0x528
u8 mPad52C[0x54];
u64 mUnk580;  // 0x580
u64 mUnk588;  // 0x588
u32 mUnk590;  // 0x590
u8 mPad594[0x54];
u64 mUnk5E8;  // 0x5E8
u64 mUnk5F0;  // 0x5F0
u8 mPad5F8[0x2F0];
f32 mUnk8E8;  // 0x8E8
u8 mPad8EC[0xC];
f32 mUnk8F8;  // 0x8F8
u8 mPad8FC[0xC];
f32 mUnk908;  // 0x908
u8 mPad90C[0x10];
f32 mUnk91C;  // 0x91C
u32 mUnk920;  // 0x920
u8 mPad924[0xC];
u32 mUnk930;  // 0x930
u8 mPad934[0x390];
f32 mUnkCC4;  // 0xCC4
f32 mUnkCC8;  // 0xCC8
u8 mPadCCC[0xE4];
f32 mUnkDB0;  // 0xDB0
f32 mUnkDB4;  // 0xDB4
f32 mUnkDB8;  // 0xDB8
u8 mPadDBC[0x38];
u8 mUnkDF4;  // 0xDF4
};

void Init1371F5C(Obj1371F5C* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x7101371F5C
void Init1371F5C(Obj1371F5C* self, u8* a1, u8* a2, u64 a3, u8* a4) {
// frame: entry sp - 0x1F0
alignas(16) u8 frame[0x170];
u64 r0 = Fn_7100D30184(self, a1);
u64 v0 = At<u64>(a2, 0x38);
f32 v1 = At<f32>((void*)v0, 0x3C);
f32 v2 = At<f32>((void*)v0, 0x40);
f32 v3 = At<f32>((void*)v0, 0x44);
u32 v4 = (u32)self->mUnk298;
self->mUnk288 = 0x0;
self->mUnk290 = v2;
self->mUnk28C = v1;
self->mUnk294 = v3;
if (!(v4 != 0)) {
self->mUnk298 = 0x1;
}
self->mUnk29C = v1;
self->mUnk2A0 = v2;
self->mUnk2A4 = v3;
self->mUnk2A8 = 0x0;
self->mUnk2AC = 0x0;
self->mUnk2B4 = 0x0;
self->mUnk2B8 = 0x0;
u64 v5 = (u64)(s32)At<u32>(a2, 0x1D0);
u32 m20;
u32 m30;
u64 m18;
u64 m27;
u64 m29;
if ((u32)v5 == 0) {
m20 = 0x0;
m18 = r0;
goto tail0;
}
{
u64 v6 = At<u64>(a2, 0x1D8);
u64 t0 = (u64)(v5 << 4);
u32 m12;
u64 m9;
u64 m11;
u64 l0 = 0x0;
for (;;) {
u64 t1 = (u64)((u8*)v6) + l0;
u64 v7 = At<u64>((void*)t1, 0x0);
u32 v8 = At<u32>((void*)v7, 0x8);
u32 t2 = (u32)((v8 == 0x46u) ? 1 : 0);
if (v8 == 0x46u) {
u64 r1 = Fn_7100811198(v7, (u8*)self + 0xCC0, (u8*)self + 0x2D8, (u8*)self + 0x18);
u64 v9 = (u64)(s32)At<u32>(a2, 0x1D0);
if ((u32)v9 == 0) {
m12 = 0x1;  // cold
m9 = r1;  // cold
m11 = 0x0;  // cold
break;
} else {
u64 v10 = At<u64>(a2, 0x1D8);
u64 t3 = (u64)(v10 + (v9 << 4));
u64 m2;
u64 l1 = v10;
for (;;) {
u64 v11 = At<u64>((void*)l1, 0x0);
u32 v12 = At<u32>((void*)v11, 0x8);
if (v12 == 0x3Bu) {
m2 = v11;
break;
} else {
if ((u8*)((u64)l1 + 0x10) != (u8*)t3) {
l1 = (u64)((u64)l1 + 0x10);
continue;
} else {
m20 = t2;
m18 = r1;
goto tail0;
}
}
}
m12 = t2;
m9 = r1;
m11 = m2;
break;
}
} else {
if (t0 != (u64)((u64)l0 + 0x10)) {
l0 = (u64)((u64)l0 + 0x10);
continue;
} else {
u64 t4 = (u64)&((Stride<16>*)(v6))[v5];
u64 m4;
u64 l2 = v6;
for (;;) {
u64 v13 = At<u64>((void*)l2, 0x0);
u32 v14 = At<u32>((void*)v13, 0x8);
if (v14 == 0x3Bu) {
m4 = v13;
break;
} else {
if ((u8*)((u64)l2 + 0x10) != (u8*)t4) {
l2 = (u64)((u64)l2 + 0x10);
continue;
} else {
m20 = t2;
m18 = v7;
goto tail0;
}
}
}
m12 = t2;
m9 = v7;
m11 = m4;
break;
}
}
}
m30 = m12;
m27 = m9;
m29 = m11;
goto tail1;
}
tail0:;
{
m30 = m20;
m27 = m18;
m29 = 0x0;
}
tail1:;
u64 v15 = At<u64>(a1, 0x6F0298);
u64 v16 = At<u64>((void*)v15, 0x8);
u64 v17 = At<u64>((void*)v16, 0x188);
u32 m80;
if ((v17 != 0x0ull) ? (u8*)v17 != (u8*)a2 : 1) {
m80 = m30;
} else {
u32 v18 = At<u32>(a2, 0x6B8);
u32 m73;
if ((u32)(v18 + 0x1u) == 0) {
m73 = m30;
} else {
u64 t5 = (u64)((u64)v18 & 0x1FFFFull);
u64 t6 = (u64)((u64)(u64)a1 + (t5 << 4));
u64 t7 = (u64)((u8*)t6) + 0x570160ull;
u64 v19 = At<u64>((void*)t7, 0x0);
u32 m66;
if (v19 == 0) {
m66 = m30;
} else {
u32 v20 = At<u32>((void*)v19, 0x18);
u32 m59;
if (v20 != v18) {
m59 = m30;
} else {
u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
u32 t8 = (u32)(v21 & 0x6u);
u32 m52;
if (t8 != 0x2u) {
m52 = m30;
} else {
u64 v22 = (u64)(s32)At<u32>((void*)v19, 0x1D0);
u32 m45;
if ((u32)v22 == 0) {
m45 = m30;
} else {
u64 v23 = At<u64>((void*)v19, 0x1D8);
u64 t9 = (u64)(v22 << 4);
u32 m38;
u64 l3 = m27;
u64 l4 = v23;
u64 l5 = t9;
for (;;) {
u64 v24 = At<u64>((void*)l4, 0x0);
u32 v25 = At<u32>((void*)v24, 0x8);
if (v25 == 0x46u) {
Fn_7100811198(v24, (u8*)self + 0xCC0, (u8*)self + 0x2D8, (u8*)self + 0x18);
m38 = 0x1;
break;
} else {
u64 t10 = (u64)(l5 - 0x10ull);
if (l5 != 0x10ull) {
u64 nl3 = v24;
u64 nl4 = (u64)((u64)l4 + 0x10);
u64 nl5 = t10;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
m38 = m30;
break;
}
}
}
m45 = m38;
}
m52 = m45;
}
m59 = m52;
}
m66 = m59;
}
m73 = m66;
}
m80 = m73;
}
u32 v26 = self->mUnk490;
At<void*>(frame, 0x58) = a2;
At<void*>(frame, 0x40) = (u8*)a1 + 0x6F0298;
At<u32>(frame, 0x34) = v26;
u32 t11 = (u32)(((m29 == 0x0ull) ? v26 != 0x0u : 1) ? 1 : 0);
At<u32>(frame, 0x60) = t11;
u32 v27 = At<u32>(a4, 0x0);
u64 m168;
u64 m167;
u64 m175;
if ((u32)(v27 + 0x1u) == 0) {
u64 v28 = At<u64>(frame, 0x58);
u64 v29 = At<u64>((void*)v28, 0x38);
Fn_memcpy((frame + 0x138), v29, 0x30);
m168 = (u64)(u64)(frame + 0x138);
m167 = (u64)((u64)a1 + 0x6F0298);
goto tail2;
}
{
u64 t12 = (u64)((u64)v27 & 0x1FFFFull);
u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
u64 v30 = At<u64>((void*)t14, 0x0);
if (!(v30 == 0)) {
u32 v31 = At<u32>((void*)v30, 0x18);
if (!(v31 != v27)) {
u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
u32 t15 = (u32)(v32 & 0x6u);
if (!(t15 != 0x2u)) {
u64 v33 = At<u64>((void*)v30, 0x0);
u64 v34 = At<u64>((void*)v33, 0x18);
u32 r4 = ((u32 (*)(u64, f32, f32, f32))v34)(v30, JUNK_S(0), JUNK_S(1), JUNK_S(2));
if (!(r4 != 0x7AA90231u)) {
u64 v35 = At<u64>((void*)v30, 0x20);
u64 v36 = At<u64>((void*)v35, 0xF0);
u64 v37 = (u64)(s32)At<u32>((void*)v35, 0xE8);
u64 m83;
u64 m88;
if ((u32)v37 == 0) {
m83 = v36;
goto tail3;
}
{
u64 t16 = (u64)(v37 << 2);
u64 l6 = v36;
u64 l7 = t16;
for (;;) {
u32 v38 = At<u32>((void*)l6, 0x0);
if (v38 == 0x3FFFCCB4u) {
m83 = l6;
goto tail3;
} else {
u64 t17 = (u64)(l7 - 0x4ull);
if (l7 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t17;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m88 = (u64)(u64)G_71013CE3C0;
goto tail4;
}
tail3:;
{
u64 t18 = (u64)&((f32*)(v36))[v37];
u64 m84;
if ((u8*)m83 == (u8*)t18) {
m84 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v39 = At<u64>((void*)v35, 0xB0);
u64 t19 = (u64)(m83 - v36);
u64 t20 = (u64)(v39 + t19);
m84 = t20;
}
m88 = m84;
}
tail4:;
u32 v40 = At<u32>((void*)m88, 0x0);
if (!((u32)(v40 + 0x1u) == 0)) {
u64 t21 = (u64)((u64)v40 & 0x1FFFFull);
u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
u64 v41 = At<u64>((void*)t23, 0x0);
if (!(v41 == 0)) {
u32 v42 = At<u32>((void*)v41, 0x18);
if (!(v42 != v40)) {
u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
u32 t24 = (u32)(v43 & 0x6u);
if (!(t24 != 0x2u)) {
u64 v44 = At<u64>((void*)v41, 0x0);
u64 v45 = At<u64>((void*)v44, 0x10);
u32 r5 = ((u32 (*)(u64))v45)(v41);
if (!(r5 != 0x3FFFCCB4u)) {
u32 v46 = (u32)At<u8>((void*)v41, 0x5A2);
At<u8>((void*)v41, 0x5A2) = 0x0;
if (!(v46 == 0)) {
At<u32>(frame, 0x60) = 0x0;
self->mUnk490 = 0x0;
}
}
}
}
}
}
}
}
}
}
u64 v47 = At<u64>(frame, 0x58);
u32 v48 = At<u32>(a4, 0x0);
u64 v49 = At<u64>((void*)v47, 0x38);
Fn_memcpy((frame + 0x138), v49, 0x30);
Fn_memcpy((frame + 0x108), (u64)(u64)(frame + 0x138), 0x30);
u64 m159;
if ((u32)(v48 + 0x1u) == 0) {
goto tail5;  // cold
} else {
u64 t25 = (u64)((u64)v48 & 0x1FFFFull);
u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
u64 v50 = At<u64>((void*)t27, 0x0);
if (v50 == 0) {
goto tail5;  // cold
} else {
u32 v51 = At<u32>((void*)v50, 0x18);
if (v51 != v48) {
goto tail5;  // cold
} else {
u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
u32 t28 = (u32)(v52 & 0x6u);
if (t28 != 0x2u) {
goto tail5;  // cold
} else {
u64 v53 = At<u64>((void*)v50, 0x0);
u64 v54 = At<u64>((void*)v53, 0x18);
u32 r8 = ((u32 (*)(u64))v54)(v50);
if (r8 != 0x7AA90231u) {
goto tail6;  // cold
} else {
u64 v55 = At<u64>((void*)v50, 0x0);
u64 v56 = At<u64>((void*)v55, 0xA8);
u64 r9 = ((u64 (*)(u64, void*))v56)(v50, a1);
u64 v57 = At<u64>(frame, 0x40);
m168 = r9;
m167 = v57;
goto tail2;
}
}
}
}
}
tail5:;
{
goto tail6;
}
tail6:;
{
u64 v58 = At<u64>(frame, 0x40);
m159 = v58;
goto tail8;
}
tail8:;
m175 = m159;
goto tail9;
}
tail2:;
{
Fn_memcpy((frame + 0x108), m168, 0x30);
m175 = m167;
}
tail9:;
new ((frame + 0xFC)) Result(Fn_MatrixAngles1F3140((frame + 0x138)));
At<void*>(frame, 0x38) = (u8*)self + 0x288;
u64 m197;
u64 m210;
u64 m206;
u64 m207;
u64 m209;
u64 m221;
u64 m238;
u64 m234;
u64 m235;
u64 m237;
u64 m249;
u64 m236;
u64 m251;
u64 m297;
u32 m307;
u32 m317;
u64 m305;
u64 m314;
u64 m324;
u32 m327;
u64 m336;
u64 m347;
f32 m333;
f32 m344;
f32 m332;
f32 m343;
v4f m369;
f32 m368;
f32 m370;
f32 m380;
u32 m405;
u32 m427;
u32 m425;
u64 m375;
u64 m386;
u64 m394;
u64 m404;
u64 m426;
u32 m414;
u32 m443;
u32 m457;
u32 m441;
u32 m446;
u32 m454;
u64 m413;
u64 m442;
u64 m447;
u64 m455;
u64 m464;
f32 m458;
f32 m475;
u32 m448;
u32 m456;
u32 m489;
u32 m496;
u32 m487;
u32 m493;
u32 m494;
u64 m488;
u64 m495;
u32 m509;
u32 m465;
u32 m474;
u32 m484;
u32 m508;
u32 m521;
u32 m534;
v4f m554;
f32 m553;
f32 m555;
u32 m577;
f32 m640;
f32 m479;
f32 m502;
f32 m515;
f32 m528;
f32 m545;
f32 m557;
f32 m569;
f32 m582;
f32 m595;
f32 m644;
u64 m473;
u64 m483;
u64 m507;
u64 m520;
u64 m533;
u64 m548;
u64 m560;
u64 m574;
u64 m587;
u64 m600;
u64 m649;
u32 m660;
f32 m703;
f32 m657;
f32 m707;
u64 m662;
u64 m712;
u32 m436;
u32 m482;
u32 m505;
u32 m518;
u32 m531;
u32 m546;
u32 m558;
u32 m572;
u32 m585;
u32 m598;
u32 m647;
u32 m719;
u32 m727;
u64 m437;
u64 m721;
u64 m729;
u64 m434;
u64 m462;
u64 m470;
u64 m480;
u64 m503;
u64 m516;
u64 m529;
u64 m570;
u64 m583;
u64 m596;
u64 m658;
u64 m717;
u64 m725;
u32 m575;
u32 m588;
u32 m601;
u32 m650;
u32 m730;
f32 m433;
f32 m716;
f32 m724;
u64 m519;
u64 m532;
u64 m547;
u64 m559;
u64 m573;
u64 m599;
u64 m648;
u64 m711;
u64 m720;
u64 m728;
if (m80 == 0) {
u64 v59 = self->mUnk10;
At<u8>(frame, 0xF8) = 0x0;
f32 v60 = At<f32>(G_71013BEF24, 0);
f32 v61 = At<f32>((void*)v59, 0x2F8);
u32 v62 = At<u32>(a4, 0x0);
f32 t29 = v61 * v60;
At<f32>(frame, 0xFC) = t29;
u64 m183;
if ((u32)(v62 + 0x1u) == 0) {
goto tail49;
} else {
u64 t30 = (u64)((u64)v62 & 0x1FFFFull);
u64 t31 = (u64)((u64)(u64)a1 + (t30 << 4));
u64 t32 = (u64)((u8*)t31) + 0x570160ull;
u64 v63 = At<u64>((void*)t32, 0x0);
if (v63 == 0) {
m183 = v63;  // cold
goto tail50;  // cold
} else {
u32 v64 = At<u32>((void*)v63, 0x18);
if (v64 != v62) {
goto tail49;
} else {
u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
u32 t33 = (u32)(v65 & 0x6u);
if (t33 != 0x2u) {
goto tail49;
} else {
u64 v66 = At<u64>((void*)v63, 0x0);
u64 v67 = At<u64>((void*)v66, 0x18);
u32 r12 = ((u32 (*)(u64, f32, f32))v67)(v63, t29, v61);
if (r12 != 0x7AA90231u) {
goto tail49;
} else {
m197 = v63;
goto tail10;
}
}
}
}
}
tail49:;
{
m183 = 0x0;
goto tail50;
}
tail50:;
{
m443 = 0x0;
m441 = 0x0;
m442 = m183;
goto tail29;
}
} else {
f32 v68 = self->mUnkCC8;
At<u8>(frame, 0xF8) = 0x1;
u32 v69 = At<u32>(a4, 0x0);
At<f32>(frame, 0xFC) = v68;
At<f32>(frame, 0xF4) = v68;
u64 m189;
if ((u32)(v69 + 0x1u) == 0) {
goto tail56;
} else {
u64 t34 = (u64)((u64)v69 & 0x1FFFFull);
u64 t35 = (u64)((u64)(u64)a1 + (t34 << 4));
u64 t36 = (u64)((u8*)t35) + 0x570160ull;
u64 v70 = At<u64>((void*)t36, 0x0);
if (v70 == 0) {
m189 = v70;  // cold
goto tail57;  // cold
} else {
u32 v71 = At<u32>((void*)v70, 0x18);
if (v71 != v69) {
goto tail56;
} else {
u32 v72 = (u32)At<u8>((void*)v70, 0x1C);
u32 t37 = (u32)(v72 & 0x6u);
if (t37 != 0x2u) {
goto tail56;
} else {
u64 v73 = At<u64>((void*)v70, 0x0);
u64 v74 = At<u64>((void*)v73, 0x18);
u32 r13 = ((u32 (*)(u64, f32))v74)(v70, v68);
if (r13 == 0x7AA90231u) {
m197 = v70;
goto tail10;
} else {
goto tail56;
}
}
}
}
}
tail56:;
{
m189 = 0x0;
goto tail57;
}
tail57:;
{
m427 = 0x0;
m425 = 0x0;
m426 = m189;
goto tail27;
}
}
tail10:;
{
u64 v75 = At<u64>((void*)m197, 0x20);
u64 v76 = At<u64>((void*)v75, 0xF0);
u64 v77 = (u64)(s32)At<u32>((void*)v75, 0xE8);
if ((u32)v77 == 0) {
m210 = v76;
m206 = v77;
m207 = v76;
m209 = v75;
goto tail11;
}
u64 t38 = (u64)(v77 << 2);
u64 l8 = v76;
u64 l9 = t38;
for (;;) {
u32 v78 = At<u32>((void*)l8, 0x0);
if (v78 == 0x3FFFCCB4u) {
m210 = v76;
m206 = v77;
m207 = l8;
m209 = v75;
goto tail11;
} else {
u64 t39 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t39;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m221 = (u64)(u64)G_71013CE3C0;
goto tail12;
}
tail11:;
{
u64 t40 = (u64)&((f32*)(m210))[m206];
u64 m211;
if ((u8*)m207 == (u8*)t40) {
m211 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v79 = At<u64>((void*)m209, 0xB0);
u64 t41 = (u64)(m207 - m210);
u64 t42 = (u64)(v79 + t41);
m211 = t42;
}
m221 = m211;
goto tail12;
}
tail12:;
{
u32 v80 = At<u32>((void*)m221, 0x0);
if ((u32)(v80 + 0x1u) == 0) {
goto tail26;
} else {
u64 t43 = (u64)((u64)v80 & 0x1FFFFull);
u64 t45 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t43];
u64 v81 = At<u64>((void*)t45, 0x0);
if (v81 == 0) {
goto tail26;
} else {
u32 v82 = At<u32>((void*)v81, 0x18);
if (v82 != v80) {
goto tail26;
} else {
u32 v83 = (u32)At<u8>((void*)v81, 0x1C);
u32 t46 = (u32)(v83 & 0x6u);
if (t46 != 0x2u) {
goto tail26;
} else {
u64 v84 = At<u64>((void*)v81, 0x0);
u64 v85 = At<u64>((void*)v84, 0x10);
u32 r14 = ((u32 (*)(u64))v85)(v81);
if (r14 != 0x3FFFCCB4u) {
goto tail26;
} else {
u64 v86 = At<u64>((void*)v81, 0x20);
u64 v87 = At<u64>((void*)v86, 0xF0);
u64 v88 = (u64)(s32)At<u32>((void*)v86, 0xE8);
if ((u32)v88 == 0) {
m238 = v87;
m234 = v88;
m235 = v87;
m237 = v86;
m236 = v81;
goto tail13;
}
u64 t47 = (u64)(v88 << 2);
u64 l10 = v87;
u64 l11 = t47;
for (;;) {
u32 v89 = At<u32>((void*)l10, 0x0);
if (v89 == 0xD77368BBu) {
m238 = v87;
m234 = v88;
m235 = l10;
m237 = v86;
m236 = v81;
goto tail13;
} else {
u64 t48 = (u64)(l11 - 0x4ull);
if (l11 != 0x4ull) {
u64 nl10 = (u64)((u64)l10 + 0x4);
u64 nl11 = t48;
l10 = nl10;
l11 = nl11;
continue;
} else {
break;
}
}
}
m249 = (u64)(u64)G_71013CE3C0;
m251 = v81;
goto tail14;
}
}
}
}
}
}
tail13:;
{
u64 t49 = (u64)(m238 + (m234 << 2));
u64 m239;
if ((u8*)m235 == (u8*)t49) {
m239 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v90 = At<u64>((void*)m237, 0xB0);
u64 t50 = (u64)(m235 - m238);
u64 t51 = (u64)(v90 + t50);
m239 = t51;
}
m249 = m239;
m251 = m236;
goto tail14;
}
tail14:;
{
u32 v91 = At<u32>((void*)m249, 0x0);
if (!((u32)(v91 + 0x1u) == 0)) {
u64 t52 = (u64)((u64)v91 & 0x1FFFFull);
u64 t54 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t52];
u64 v92 = At<u64>((void*)t54, 0x0);
if (!(v92 == 0)) {
u32 v93 = At<u32>((void*)v92, 0x18);
if (!(v93 != v91)) {
u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
u32 t55 = (u32)(v94 & 0x6u);
if (!(t55 != 0x2u)) {
u64 v95 = At<u64>((void*)v92, 0x0);
u64 v96 = At<u64>((void*)v95, 0x10);
u32 r15 = ((u32 (*)(u64))v96)(v92);
if (!(r15 != 0xD77368BBu)) {
u64 v97 = At<u64>((void*)v92, 0x0);
u64 v98 = At<u64>((void*)v97, 0x10);
u32 r16 = ((u32 (*)(u64))v98)(v92);
if (!(r16 != 0xD77368BBu)) {
f32 v99 = At<f32>((void*)v92, 0x768);
Fn_7101256B68((u8*)self + 0x6E8, (frame + 0x108), v99);
}
}
}
}
}
}
m297 = m251;
goto tail15;
}
tail15:;
{
u32 v100 = (u32)At<u8>((void*)m297, 0x5BC);
if (v100 == 0) {
u32 v101 = (u32)At<u8>((void*)m297, 0x5B4);
if (v101 == 0) {
m307 = v101;
m305 = m297;
goto tail16;
} else {
f32 v102 = At<f32>((void*)m297, 0x5A4);
f32 v103 = At<f32>((void*)m297, 0x5AC);
m336 = m297;
m333 = v102;
m332 = v103;
goto tail19;
}
} else {
u32 v104 = At<u32>((void*)m175, 0x68C);
u32 v105 = At<u32>((void*)m297, 0x5B8);
u32 v106 = (u32)At<u8>((void*)m297, 0x5B4);
u32 t56 = (u32)((v104 == v105) ? 1 : 0);
if (v106 == 0) {
m307 = t56;
m305 = m297;
goto tail16;
} else {
u32 v107 = At<u32>((void*)m297, 0x5B0);
u32 t57 = (u32)((v107 > v105) ? 1 : 0);
if (((t56 >> 0) & 1) == 0) {
m317 = t57;
m314 = m297;
goto tail17;
} else {
m324 = m297;
m327 = t57;
goto tail18;
}
}
}
}
tail16:;
{
if (((m307 >> 0) & 1) != 0) {
m324 = m305;
m327 = 0x0;
goto tail18;
} else {
m317 = 0x0;
m314 = m305;
goto tail17;
}
}
tail17:;
{
if (m317 == 0) {
m394 = m314;
goto tail23;
} else {
m324 = m314;
m327 = m317;
goto tail18;
}
}
tail18:;
{
f32 v108 = At<f32>((void*)m324, 0x5A4);
f32 v109 = At<f32>((void*)m324, 0x5AC);
if (!(m327 == 0)) {
m336 = m324;
m333 = v108;
m332 = v109;
goto tail19;
}
m347 = m324;
m344 = v108;
m343 = v109;
goto tail20;
}
tail19:;
{
u32 v110 = At<u32>((void*)m175, 0x68C);
At<u32>((void*)m336, 0x5B8) = v110;
At<u8>((void*)m336, 0x5BC) = 0x1;
m347 = m336;
m344 = m333;
m343 = m332;
goto tail20;
}
tail20:;
{
Floats3f r18 = Fn_71001BFD34(m347, a1, 0x0);
f32 v111 = self->mUnk91C;
f32 v112 = At<f32>(frame, 0x110);
f32 t58 = v111 * v112;
f32 t59 = r18.f0 + t58;
f32 t60 = m344 - t59;
u32 t61 = __builtin_bit_cast(u32, t60);
if ((u32)(0x7F800000u & (u32)~t61) == 0) {
m394 = m347;
goto tail23;
} else {
f32 v113 = At<f32>(frame, 0x130);
f32 t62 = v111 * v113;
f32 t63 = r18.f2 + t62;
f32 t64 = m343 - t63;
u32 t65 = __builtin_bit_cast(u32, t64);
if ((u32)(0x7F800000u & (u32)~t65) == 0) {
m394 = m347;
goto tail23;
} else {
f32 t66 = __builtin_elementwise_fma(t60, t60, 0.0f);
f32 t67 = __builtin_elementwise_fma(t64, t64, t66);
f32 v114 = At<f32>(G_71013BE960, 0);
if (t67 >= v114) {
v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t60, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t69 = __builtin_bit_cast(f64, (u64)t65);
v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
v4f t71 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t68), 1));
v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t73 = vcombine_f32(vget_low_f32(vaddq_f32(t72, t70)), vdup_n_f32(0));
v4f t74 = vcombine_f32(vpadd_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
v4f t75 = vcombine_f32(vrsqrte_f32(vget_low_f32(t74)), vdup_n_f32(0));
v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t76)), vdup_n_f32(0));
v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t74), vget_low_f32(t79)), vdup_n_f32(0));
f32 v115 = At<f32>(G_71013BEEAC, 0);
v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
v4f t82 = vmulxq_laneq_f32(t71, t81, 0);
f32 t83 = vgetq_lane_f32(t82, 1);
f32 t84 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t82, 0), t83);
f32 t85 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t82, 2), t84);
f32 t86 = __builtin_fabsf(t85);
f32 t87 = t86 + -1.0f;
f32 t88 = __builtin_fabsf(t87);
if (!(t88 < v115)) {
u32 t89 = __builtin_bit_cast(u32, vgetq_lane_f32(t82, 0));
v4f m363;
f32 m362;
f32 m364;
if ((u32)(0x7F800000u & (u32)~t89) == 0) {
m363 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m362 = 0.0f;
m364 = 0.0f;
} else {
f32 t90 = vgetq_lane_f32(t82, 2);
u32 t91 = __builtin_bit_cast(u32, t90);
v4f m358;
f32 m357;
f32 m359;
if ((u32)(0x7F800000u & (u32)~t91) == 0) {
m358 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m357 = 0.0f;
m359 = 0.0f;
} else {
f32 t92 = __builtin_elementwise_fma(vgetq_lane_f32(t82, 0), vgetq_lane_f32(t82, 0), 0.0f);
f32 t93 = __builtin_elementwise_fma(t90, t90, t92);
v4f m353;
f32 m352;
f32 m354;
if (!(t93 >= v114)) {
m353 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m352 = 0.0f;
m354 = 0.0f;
} else {
v4f t94 = vsetq_lane_f32(vgetq_lane_f32(t82, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t95 = __builtin_bit_cast(f64, (u64)t91);
v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
v4f t97 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t95, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t94), 1));
v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t95, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t95, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t99 = vcombine_f32(vget_low_f32(vaddq_f32(t98, t96)), vdup_n_f32(0));
v4f t100 = vcombine_f32(vpadd_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
v4f t101 = vcombine_f32(vrsqrte_f32(vget_low_f32(t100)), vdup_n_f32(0));
v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t104)), vdup_n_f32(0));
v4f t106 = vcombine_f32(vrsqrts_f32(vget_low_f32(t100), vget_low_f32(t105)), vdup_n_f32(0));
v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
v4f t108 = vmulxq_laneq_f32(t97, t107, 0);
f32 t109 = vgetq_lane_f32(t108, 2);
f32 t110 = 0.0f * vgetq_lane_f32(t108, 1);
m353 = t108;
m352 = t110;
m354 = t109;
}
m358 = m353;
m357 = m352;
m359 = m354;
}
m363 = m358;
m362 = m357;
m364 = m359;
}
m369 = m363;
m368 = m362;
m370 = m364;
m375 = m347;
goto tail21;
}
m380 = 0.0f;
m386 = m347;
goto tail22;
} else {
m394 = m347;
goto tail23;
}
}
}
}
tail21:;
{
f32 t111 = __builtin_elementwise_fma(vgetq_lane_f32(m369, 0), 0.0f, m368);
f32 t112 = m370 * 0.0f;
f32 t113 = vgetq_lane_f32(m369, 0) - t112;
f32 t114 = m370 + t111;
f32 t115 = -1.0f - t114;
f32 t116 = (t115 >= 0.0f) ? -1.0f : t114;
f32 t117 = t116 + -1.0f;
f32 t118 = (t117 >= 0.0f) ? 1.0f : t116;
f32 r19 = Fn_acosf(0x0, t118);
f32 t119 = -(r19);
f32 t120 = (t113 < 0.0f) ? t119 : r19;
f32 v116 = At<f32>(G_71013BEB2C, 0);
f32 t121 = v116 - t120;
f32 t122 = (t121 >= 0.0f) ? v116 : t120;
f32 t123 = t122 + v116;
f32 v117 = At<f32>(G_71013BED30, 0);
f32 t124 = (t123 >= 0.0f) ? v117 : t122;
f32 v118 = At<f32>(G_71013BEE04, 0);
f32 v119 = At<f32>(G_71013BE478, 0);
f32 t125 = t124 * v118;
f32 t126 = __builtin_bit_cast(f32, (u32)(t125 != t125 ? 0 : t125 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t125 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t125));
f32 t127 = (f32)__builtin_bit_cast(s32, t126);
f32 t128 = __builtin_elementwise_fma(-(t127), v119, t124);
f32 t129 = t128 + v119;
f32 t130 = (t128 < 0.0f) ? t129 : t128;
m380 = t130;
m386 = m375;
goto tail22;
}
tail22:;
{
At<f32>(frame, 0x100) = m380;
At<f32>(self, 0x2CC) = m380;
if (((m80 >> 0) & 1) != 0) {
m405 = 0x1;
m404 = m386;
goto tail24;
} else {
m414 = 0x1;
m413 = m386;
goto tail25;
}
}
tail23:;
{
if (((m80 >> 0) & 1) == 0) {
m414 = 0x0;
m413 = m394;
goto tail25;
} else {
m405 = 0x0;
m404 = m394;
goto tail24;
}
}
tail24:;
{
m427 = m405;
m425 = 0x1;
m426 = m404;
goto tail27;
}
tail25:;
{
f32 v120 = At<f32>(frame, 0x110);
f32 v121 = At<f32>(frame, 0x114);
f32 v122 = At<f32>(frame, 0x120);
f32 v123 = At<f32>(frame, 0x124);
u64 v124 = self->mUnk10;
At<f32>(frame, 0x7C) = v121;
At<f32>(frame, 0x80) = v123;
f32 v125 = At<f32>(frame, 0x130);
f32 v126 = At<f32>(frame, 0x134);
At<f32>(frame, 0xB8) = v120;
At<f32>(frame, 0xBC) = v122;
At<f32>(frame, 0x84) = v126;
At<f32>(frame, 0xC0) = v125;
new ((frame + 0xC4)) Result(Fn_7100650C40((frame + 0x7C), (frame + 0xB8), (u8*)self + 0x2D8, (u8*)v124 + 0x200, (u8*)v124 + 0x1C0, (u8*)v124 + 0x230, (u8*)v124 + 0x260, (frame + 0xF4)));
f32 v127 = At<f32>(frame, 0xCC);
f32 v128 = At<f32>(frame, 0xD0);
f32 v129 = At<f32>(frame, 0xDC);
f32 v130 = At<f32>(frame, 0xE0);
self->mUnkDB0 = v128;
self->mUnkDB4 = v130;
f32 v131 = At<f32>(frame, 0xEC);
f32 v132 = At<f32>(frame, 0xF0);
At<f32>(self, 0x2BC) = v127;
At<f32>(self, 0x2C0) = v129;
self->mUnkDB8 = v132;
self->mUnk2C4 = v131;
m443 = m414;
m441 = 0x1;
m442 = m413;
goto tail29;
}
tail26:;
{
if (((m80 >> 0) & 1) != 0) {
m427 = 0x0;
m425 = 0x0;
m426 = 0x0;
goto tail27;
} else {
m443 = 0x0;
m441 = 0x0;
m442 = 0x0;
goto tail29;
}
}
tail27:;
{
f32 v133 = At<f32>(frame, 0x140);
f32 v134 = At<f32>(frame, 0x144);
self->mUnkDB0 = v134;
f32 v135 = At<f32>(frame, 0x150);
f32 v136 = At<f32>(frame, 0x154);
self->mUnkDB4 = v136;
f32 v137 = At<f32>(frame, 0x160);
f32 v138 = At<f32>(frame, 0x164);
u32 v139 = At<u32>(frame, 0x60);
u32 t131 = (u32)(v139 | m427);
At<f32>(self, 0x2BC) = v133;
At<f32>(self, 0x2C0) = v135;
self->mUnkDB8 = v138;
self->mUnk2C4 = v137;
if (((t131 >> 0) & 1) == 0) {
u32 t132 = (u32)((m29 != 0x0ull) ? 1 : 0);
u64 r21 = Fn_Reset650338(self, a1, a4, (frame + 0xF4), 0x0, (u64)t132);
f32 m428;
if (((m425 >> 0) & 1) == 0) {
m428 = 0.0f;
} else {
f32 v140 = At<f32>((void*)m426, 0x140);
m428 = v140;
}
m436 = m425;
m437 = m426;
m434 = r21;
m433 = m428;
goto tail28;
} else {
u32 v141 = At<u32>(frame, 0x100);
self->mUnk1C = v141;
self->mUnk20 = v141;
u32 v142 = At<u32>(frame, 0x34);
if (v142 != 0) {
m446 = m425;
m447 = m426;
m448 = m427;
goto tail30;
} else {
u32 t133 = (u32)((m29 != 0x0ull) ? 1 : 0);
u64 r22 = Fn_Reset650338(self, a1, a4, (frame + 0xF4), 0x0, (u64)t133);
if (((m425 >> 0) & 1) == 0) {
m474 = m427;
m473 = m426;
m470 = r22;
goto tail33;
} else {
f32 v143 = At<f32>(frame, 0xFC);
m464 = m426;
m458 = v143;
m465 = m427;
m462 = r22;
goto tail32;
}
}
}
}
tail28:;
{
f32 v144 = At<f32>(frame, 0xFC);
self->mUnk2C8 = 0x3F800000;
self->mUnkCC4 = v144;
self->mUnkCC8 = v144;
m727 = m436;
m729 = m437;
m725 = m434;
m730 = 0x0;
m724 = m433;
m728 = m175;
goto tail63;
}
tail29:;
{
u32 v145 = At<u32>(frame, 0x60);
u32 t134 = (u32)(v145 | m443);
if (((t134 >> 0) & 1) == 0) {
self->mUnk490 = 0x0;
self->mUnk448 = 0x1;
self->mUnk498 = 0x0;
At<u64>(self, 0x4A4) = 0x100000001;
self->mUnk4AC = 0x0;
At<u32>(self, 0x4B8) = 0x0;
m496 = 0x0;
m493 = m441;
m494 = 0x0;
m495 = m442;
goto tail36;
} else {
u32 v146 = At<u32>(frame, 0x100);
self->mUnk1C = v146;
self->mUnk20 = v146;
u32 v147 = At<u32>(frame, 0x34);
if (v147 == 0) {
m489 = m443;
m487 = m441;
m488 = m442;
goto tail35;
} else {
m446 = m441;
m447 = m442;
m448 = m443;
goto tail30;
}
}
}
tail30:;
{
f32 v148 = At<f32>(self, 0x4B8);
f32 v149 = self->mUnk49C;
u32 m451;
if (v148 < v149) {
m451 = 0x1;
} else {
f32 v150 = self->mUnk4A0;
u32 v151 = At<u32>(self, 0x4A4);
u32 t135 = (u32)(((v151 != 0x0u) ? v148 >= v150 : 1) ? 0x1u + 1 : 0x1u);
m451 = t135;
}
m457 = m451;
m454 = m446;
m455 = m447;
m456 = m448;
goto tail31;
}
tail31:;
{
self->mUnk490 = m457;
self->mUnk498 = 0x0;
self->mUnk494 = 0x0;
if (((m454 >> 0) & 1) == 0) {
if (m80 == 0) {
m489 = m456;
m487 = 0x0;
m488 = m455;
goto tail35;
} else {
u32 t136 = (u32)((m29 != 0x0ull) ? 1 : 0);
u64 r23 = Fn_Reset650338(self, a1, a4, (frame + 0xF4), 0x0, (u64)t136);
m474 = m456;
m473 = m455;
m470 = r23;
goto tail33;
}
} else {
At<u32>((void*)m455, 0x378) = 0x1;
At<u32>((void*)m455, 0x3EC) = 0x3F000000;
if (m80 == 0) {
m489 = m456;
m487 = 0x1;
m488 = m455;
goto tail35;
} else {
u32 t137 = (u32)((m29 != 0x0ull) ? 1 : 0);
u64 r24 = Fn_Reset650338(self, a1, a4, (frame + 0xF4), 0x0, (u64)t137);
f32 v152 = At<f32>(frame, 0xFC);
m464 = m455;
m458 = v152;
m465 = m456;
m462 = r24;
goto tail32;
}
}
}
tail32:;
{
f32 v153 = At<f32>((void*)m464, 0x140);
m475 = m458;
m484 = m465;
m479 = v153;
m483 = m464;
m482 = 0x1;
m480 = m462;
goto tail34;
}
tail33:;
{
f32 v154 = At<f32>(frame, 0xFC);
m475 = v154;
m484 = m474;
m479 = 0.0f;
m483 = m473;
m482 = 0x0;
m480 = m470;
goto tail34;
}
tail34:;
{
self->mUnkCC4 = m475;
self->mUnkCC8 = m475;
u32 v155 = At<u32>(frame, 0x60);
if (!(((v155 >> 0) & 1) == 0)) {
m521 = m484;
m515 = m479;
m520 = m483;
m518 = m482;
m516 = m480;
m519 = m175;
goto tail38;
}
m534 = m484;
m528 = m479;
m533 = m483;
m531 = m482;
m529 = m480;
m532 = m175;
goto tail39;
}
tail35:;
{
m496 = m489;
m493 = m487;
m494 = 0x1;
m495 = m488;
goto tail36;
}
tail36:;
{
u64 v156 = self->mUnk10;
f32 v157 = At<f32>(G_71013BEF24, 0);
u32 t138 = (u32)((m29 != 0x0ull) ? 1 : 0);
u32 v158 = At<u32>(frame, 0x60);
f32 v159 = At<f32>((void*)v156, 0x2F8);
u32 t139 = (u32)(v158 | m496);
u32 t140 = (u32)(t139 ^ 0x1u);
f32 t141 = v159 * v157;
self->mUnkCC4 = t141;
self->mUnkCC8 = t141;
u64 r25 = Fn_Reset650338(self, a1, a4, (frame + 0xF4), (u64)t140, (u64)t138);
if (((m493 >> 0) & 1) == 0) {
u32 t142 = (u32)(m80 | v158);
u32 t143 = (u32)(t142 | m496);
if (t143 != 0x1u) {
m660 = m493;
m657 = 0.0f;
m662 = m495;
m658 = r25;
goto tail46;
} else {
if (((m494 >> 0) & 1) == 0) {
m582 = 0.0f;
m587 = m495;
m585 = m493;
m583 = r25;
m588 = m496;
goto tail43;
} else {
m509 = v158;
m508 = m496;
m502 = 0.0f;
m507 = m495;
m505 = m493;
m503 = r25;
goto tail37;
}
}
} else {
f32 v160 = At<f32>((void*)m495, 0x140);
u32 t144 = (u32)(m80 | v158);
u32 t145 = (u32)(t144 | m496);
if (((t145 >> 0) & 1) == 0) {
m660 = m493;
m657 = v160;
m662 = m495;
m658 = r25;
goto tail46;
} else {
if (m494 != 0) {
m509 = v158;
m508 = m496;
m502 = v160;
m507 = m495;
m505 = m493;
m503 = r25;
goto tail37;
} else {
m582 = v160;
m587 = m495;
m585 = m493;
m583 = r25;
m588 = m496;
goto tail43;
}
}
}
}
tail37:;
{
u64 v161 = At<u64>(frame, 0x40);
if (m509 != 0) {
m521 = m508;
m515 = m502;
m520 = m507;
m518 = m505;
m516 = m503;
m519 = v161;
goto tail38;
}
m534 = m508;
m528 = m502;
m533 = m507;
m531 = m505;
m529 = m503;
m532 = v161;
goto tail39;
}
tail38:;
{
f32 v162 = At<f32>(frame, 0x140);
At<f32>(self, 0x2BC) = v162;
f32 v163 = At<f32>(frame, 0x150);
f32 v164 = At<f32>(frame, 0x160);
At<f32>(self, 0x2C0) = v163;
self->mUnk2C4 = v164;
m534 = m521;
m528 = m515;
m533 = m520;
m531 = m518;
m529 = m516;
m532 = m519;
goto tail39;
}
tail39:;
{
if (!(((m534 >> 0) & 1) == 0)) {
new ((frame + 0xC4)) Result(Fn_71001F3570((frame + 0xFC), G_71013BFA7C));
f32 v166 = At<f32>(frame, 0xCC);
f32 v167 = At<f32>(frame, 0xDC);
At<f32>(self, 0x2BC) = v166;
u32 t146 = __builtin_bit_cast(u32, v166);
f32 v168 = At<f32>(frame, 0xEC);
At<f32>(self, 0x2C0) = v167;
self->mUnk2C4 = v168;
if ((u32)(0x7F800000u & (u32)~t146) == 0) {
m545 = m528;  // cold
m548 = m533;  // cold
m546 = m531;  // cold
m547 = m532;  // cold
goto tail40;  // cold
}
u32 t147 = __builtin_bit_cast(u32, v167);
if ((u32)(0x7F800000u & (u32)~t147) == 0) {
m545 = m528;  // cold
m548 = m533;  // cold
m546 = m531;  // cold
m547 = m532;  // cold
goto tail40;  // cold
}
u32 t148 = __builtin_bit_cast(u32, v168);
u32 t149 = (u32)(t148 & 0x7F800000u);
if (t149 == 0x7F800000u) {
m545 = m528;  // cold
m548 = m533;  // cold
m546 = m531;  // cold
m547 = m532;  // cold
goto tail40;  // cold
}
f32 t150 = v167 * v167;
f32 t151 = __builtin_elementwise_fma(v166, v166, t150);
f32 t152 = __builtin_elementwise_fma(v168, v168, t151);
f32 v169 = At<f32>(G_71013BE960, 0);
v4f m538;
f32 m537;
f32 m539;
if (!(t152 >= v169)) {
m538 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m537 = 0.0f;
m539 = 0.0f;
} else {
f64 t153 = __builtin_bit_cast(f64, (u64)t148);
f64 v170 = At<f64>(self, 0x2BC);
v4f t154 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v170, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v170, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t155 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v170, vdupq_n_f64(0), 0))), 1));
v4f t156 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t153, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t157 = vcombine_f32(vget_low_f32(vaddq_f32(t156, t154)), vdup_n_f32(0));
v4f t158 = vcombine_f32(vpadd_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
v4f t159 = vcombine_f32(vrsqrte_f32(vget_low_f32(t158)), vdup_n_f32(0));
v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
v4f t161 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t160)), vdup_n_f32(0));
v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t161)), vdup_n_f32(0));
v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t162)), vdup_n_f32(0));
v4f t164 = vcombine_f32(vrsqrts_f32(vget_low_f32(t158), vget_low_f32(t163)), vdup_n_f32(0));
v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t162), vget_low_f32(t164)), vdup_n_f32(0));
v4f t166 = vmulxq_laneq_f32(t155, t165, 0);
f32 t167 = vgetq_lane_f32(t166, 2);
f32 t168 = vgetq_lane_f32(t166, 1);
m538 = t166;
m537 = t168;
m539 = t167;
}
m554 = m538;
m553 = m537;
m555 = m539;
m557 = m528;
m560 = m533;
m558 = m531;
m559 = m532;
goto tail41;
}
u32 v165 = At<u32>(frame, 0x100);
m577 = v165;
m569 = m528;
m574 = m533;
m572 = m531;
m570 = m529;
m575 = 0x0;
m573 = m532;
goto tail42;
}
tail40:;
{
m554 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m553 = 0.0f;
m555 = 0.0f;
m557 = m545;
m560 = m548;
m558 = m546;
m559 = m547;
goto tail41;
}
tail41:;
{
At<f32>(frame, 0xC4) = vgetq_lane_f32(m554, 0);
At<f32>(frame, 0xC8) = m553;
At<f32>(frame, 0xCC) = m555;
u64 r27 = Fn_7100650A3C((u8*)self + 0x18, (frame + 0xC4), (frame + 0x108));
u32 v171 = At<u32>(frame, 0x100);
At<u32>(self, 0x2CC) = v171;
m577 = v171;
m569 = m557;
m574 = m560;
m572 = m558;
m570 = r27;
m575 = 0x1;
m573 = m559;
goto tail42;
}
tail42:;
{
At<u32>(self, 0x92C) = m577;
At<u32>(self, 0x924) = m577;
At<u32>(self, 0x928) = m577;
self->mUnk930 = m577;
self->mUnk2C8 = 0x3F800000;
if (((m80 >> 0) & 1) == 0) {
m595 = m569;
m600 = m574;
m598 = m572;
m596 = m570;
m601 = m575;
m599 = m573;
goto tail44;
}
m727 = m572;
m729 = m574;
m725 = m570;
m730 = m575;
m724 = m569;
m728 = m573;
goto tail63;
}
tail43:;
{
u64 v172 = At<u64>(frame, 0x40);
self->mUnk2C8 = 0x3F800000;
m595 = m582;
m600 = m587;
m598 = m585;
m596 = m583;
m601 = m588;
m599 = v172;
goto tail44;
}
tail44:;
{
u32 v173 = At<u32>(a4, 0x0);
u64 m637;
if ((u32)(v173 + 0x1u) == 0) {
m637 = m596;
} else {
u64 t169 = (u64)((u64)v173 & 0x1FFFFull);
u64 t170 = (u64)((u64)(u64)a1 + (t169 << 4));
u64 t171 = (u64)((u8*)t170) + 0x570160ull;
u64 v174 = At<u64>((void*)t171, 0x0);
u64 m634;
if (v174 == 0) {
m634 = v174;
} else {
u32 v175 = At<u32>((void*)v174, 0x18);
u64 m631;
if (v175 != v173) {
m631 = v174;
} else {
u32 v176 = (u32)At<u8>((void*)v174, 0x1C);
u32 t172 = (u32)(v176 & 0x6u);
u64 m628;
if (t172 != 0x2u) {
m628 = v174;
} else {
u64 v177 = At<u64>((void*)v174, 0x0);
u64 v178 = At<u64>((void*)v177, 0x18);
u64 r28 = ((u64 (*)(u64, f32, f32))v178)(v174, JUNK_S(0), JUNK_S(1));
if (!((u32)r28 != 0x7AA90231u)) {
f32 v179 = At<f32>(frame, 0xFC);
f32 v180 = At<f32>(G_71013BE4D4, 0);
f32 t173 = v179 * v180;
u64 v181 = self->mUnk10;
f32 r29 = Fn_EvaluateCurveRaw((u8*)v181 + 0x230, 0x0, t173, v180, JUNK_S(2));
u32 v182 = (u32)(s8)At<u8>((void*)v181, 0x25A);
f32 m622;
u64 m626;
if (v182 == 0x1u) {
f32 v183 = At<f32>((void*)v181, 0x250);  // cold
f32 t174 = v183 - r29;  // cold
f32 v184 = At<f32>((void*)v181, 0x254);  // cold
f32 t175 = (t174 >= 0.0f) ? v183 : r29;  // cold
f32 t176 = t175 - v184;  // cold
f32 t177 = (t176 >= 0.0f) ? v184 : t175;  // cold
m622 = t177;  // cold
m626 = m599;  // cold
} else {
f32 m616;
u64 m620;
if (v182 == 0x2u) {
f32 v185 = At<f32>((void*)v181, 0x254);  // cold
f32 v186 = At<f32>((void*)v181, 0x250);  // cold
f32 t178 = v185 - v186;  // cold
f32 m611;  // cold
u64 m614;  // cold
if (!(t178 > 0.0f)) {  // cold
u64 v187 = At<u64>(frame, 0x40);  // cold
m611 = v186;  // cold
m614 = v187;  // cold
} else {
f32 t179 = v185 + 1.1920928955078125e-07f;  // cold
f32 m606;  // cold
u64 m609;  // cold
if (r29 > t179) {  // cold
f32 t180 = r29 - v185;  // cold
u64 v188 = At<u64>(frame, 0x40);  // cold
f32 t181 = t180 / t178;  // cold
u32 t182 = (u32)(t181 != t181 ? 0 : t181 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t181 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t181);  // cold
u32 t183 = (u32)(t182 + 0x1u);  // cold
f32 t184 = (f32)(s32)t183;  // cold
f32 t185 = __builtin_elementwise_fma(-(t178), t184, r29);  // cold
m606 = t185;  // cold
m609 = v188;  // cold
} else {
u64 v189 = At<u64>(frame, 0x40);  // cold
f32 t186 = v186 + -1.1920928955078125e-07f;  // cold
f32 m603;  // cold
if (!(r29 < t186)) {  // cold
m603 = r29;  // cold
} else {
f32 t187 = r29 - v186;  // cold
f32 t188 = t187 / t178;  // cold
u32 t189 = (u32)(t188 != t188 ? 0 : t188 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t188 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t188);  // cold
u32 t190 = (u32)(((s32)(t189 - 0x0u) < 0) ? -t189 : t189);  // cold
u32 t191 = (u32)(t190 + 0x1u);  // cold
f32 t192 = (f32)(s32)t191;  // cold
f32 t193 = __builtin_elementwise_fma(t178, t192, r29);  // cold
m603 = t193;  // cold
}
m606 = m603;  // cold
m609 = v189;  // cold
}
m611 = m606;  // cold
m614 = m609;  // cold
}
m616 = m611;  // cold
m620 = m614;  // cold
} else {
m616 = r29;
m620 = m599;
}
m622 = m616;
m626 = m620;
}
m640 = m622;
m644 = m595;
m649 = m600;
m647 = m598;
m650 = m601;
m648 = m626;
goto tail45;
}
m628 = r28;
}
m631 = m628;
}
m634 = m631;
}
m637 = m634;
}
m727 = m598;
m729 = m600;
m725 = m637;
m730 = m601;
m724 = m595;
m728 = m599;
goto tail63;
}
tail45:;
{
f32 v190 = self->mUnkCC8;
At<f32>(frame, 0xC4) = m640;
u64 v191 = self->mUnk10;
At<f32>(frame, 0x7C) = v190;
At<u8>(frame, 0xC8) = 0x1;
u64 r30 = Fn_71008112F4((u8*)self + 0x2D8, (u8*)v191 + 0x200, (u8*)v191 + 0x1C0, (u8*)v191 + 0x230, (u8*)v191 + 0x260, (frame + 0x7C), m649, (frame + 0xC4), m644);
m727 = m647;
m729 = m649;
m725 = r30;
m730 = m650;
m724 = m644;
m728 = m648;
goto tail63;
}
tail46:;
{
u32 v192 = At<u32>(a4, 0x0);
u64 v193 = At<u64>(frame, 0x40);
u64 m700;
if ((u32)(v192 + 0x1u) == 0) {
m700 = m658;
} else {
u64 t194 = (u64)((u64)v192 & 0x1FFFFull);
u64 t195 = (u64)((u64)(u64)a1 + (t194 << 4));
u64 t196 = (u64)((u8*)t195) + 0x570160ull;
u64 v194 = At<u64>((void*)t196, 0x0);
u64 m697;
if (v194 == 0) {
m697 = v194;
} else {
u32 v195 = At<u32>((void*)v194, 0x18);
u64 m694;
if (v195 != v192) {
m694 = v194;
} else {
u32 v196 = (u32)At<u8>((void*)v194, 0x1C);
u32 t197 = (u32)(v196 & 0x6u);
u64 m691;
if (t197 != 0x2u) {
m691 = v194;
} else {
u64 v197 = At<u64>((void*)v194, 0x0);
u64 v198 = At<u64>((void*)v197, 0x18);
u64 r31 = ((u64 (*)(u64))v198)(v194);
if (!((u32)r31 != 0x7AA90231u)) {
if (!(m660 == 0)) {
u64 v199 = self->mUnk10;
f32 v200 = At<f32>((void*)v199, 0x2F8);
f32 r32 = Fn_EvaluateCurveRaw((u8*)v199 + 0x230, 0x0, v200, JUNK_S(1), JUNK_S(2));
u32 v201 = (u32)(s8)At<u8>((void*)v199, 0x25A);
f32 m685;
u64 m689;
if (v201 == 0x1u) {
f32 v202 = At<f32>((void*)v199, 0x250);  // cold
f32 t198 = v202 - r32;  // cold
f32 v203 = At<f32>((void*)v199, 0x254);  // cold
f32 t199 = (t198 >= 0.0f) ? v202 : r32;  // cold
f32 t200 = t199 - v203;  // cold
f32 t201 = (t200 >= 0.0f) ? v203 : t199;  // cold
m685 = t201;  // cold
m689 = v193;  // cold
} else {
f32 m679;
u64 m683;
if (v201 == 0x2u) {
f32 v204 = At<f32>((void*)v199, 0x254);  // cold
f32 v205 = At<f32>((void*)v199, 0x250);  // cold
f32 t202 = v204 - v205;  // cold
f32 m674;  // cold
u64 m677;  // cold
if (!(t202 > 0.0f)) {  // cold
u64 v206 = At<u64>(frame, 0x40);  // cold
m674 = v205;  // cold
m677 = v206;  // cold
} else {
f32 t203 = v204 + 1.1920928955078125e-07f;  // cold
f32 m669;  // cold
u64 m672;  // cold
if (r32 > t203) {  // cold
f32 t204 = r32 - v204;  // cold
u64 v207 = At<u64>(frame, 0x40);  // cold
f32 t205 = t204 / t202;  // cold
u32 t206 = (u32)(t205 != t205 ? 0 : t205 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t205 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t205);  // cold
u32 t207 = (u32)(t206 + 0x1u);  // cold
f32 t208 = (f32)(s32)t207;  // cold
f32 t209 = __builtin_elementwise_fma(-(t202), t208, r32);  // cold
m669 = t209;  // cold
m672 = v207;  // cold
} else {
u64 v208 = At<u64>(frame, 0x40);  // cold
f32 t210 = v205 + -1.1920928955078125e-07f;  // cold
f32 m666;  // cold
if (!(r32 < t210)) {  // cold
m666 = r32;  // cold
} else {
f32 t211 = r32 - v205;  // cold
f32 t212 = t211 / t202;  // cold
u32 t213 = (u32)(t212 != t212 ? 0 : t212 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t212 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t212);  // cold
u32 t214 = (u32)(((s32)(t213 - 0x0u) < 0) ? -t213 : t213);  // cold
u32 t215 = (u32)(t214 + 0x1u);  // cold
f32 t216 = (f32)(s32)t215;  // cold
f32 t217 = __builtin_elementwise_fma(t202, t216, r32);  // cold
m666 = t217;  // cold
}
m669 = m666;  // cold
m672 = v208;  // cold
}
m674 = m669;  // cold
m677 = m672;  // cold
}
m679 = m674;  // cold
m683 = m677;  // cold
} else {
m679 = r32;
m683 = v193;
}
m685 = m679;
m689 = m683;
}
m703 = m685;
m707 = m657;
m712 = m662;
m711 = m689;
goto tail47;
}
}
m691 = r31;
}
m694 = m691;
}
m697 = m694;
}
m700 = m697;
}
m719 = m660;
m721 = m662;
m717 = m700;
m716 = m657;
m720 = v193;
goto tail48;
}
tail47:;
{
f32 v209 = self->mUnkCC8;
At<f32>(frame, 0xC4) = m703;
u64 v210 = self->mUnk10;
At<u8>(frame, 0xC8) = 0x1;
At<f32>(frame, 0x7C) = v209;
u64 r33 = Fn_71006ADACC((u8*)self + 0x2D8, (u8*)v210 + 0x200, (u8*)v210 + 0x1C0, (u8*)v210 + 0x230, (u8*)v210 + 0x260, (frame + 0x7C), m712, (frame + 0xC4), m707);
m719 = 0x1;
m721 = m712;
m717 = r33;
m716 = m707;
m720 = m711;
goto tail48;
}
tail48:;
{
m727 = m719;
m729 = m721;
m725 = m717;
m730 = 0x0;
m724 = m716;
m728 = m720;
goto tail63;
}
tail63:;
f32 v211 = At<f32>(frame, 0x114);
f32 v212 = At<f32>(frame, 0x124);
At<f32>(frame, 0xB8) = v211;
At<f32>(frame, 0xBC) = v212;
f32 v213 = At<f32>(frame, 0x134);
At<f32>(frame, 0xC0) = v213;
At<f32>(frame, 0xAC) = v211;
At<f32>(frame, 0xB0) = v212;
At<f32>(frame, 0xB4) = v213;
if (!(m727 == 0)) {
f32 v214 = At<f32>(frame, 0x110);
u32 t218 = __builtin_bit_cast(u32, v214);
f32 m743;
v4f m747;
f32 m745;
if ((u32)(0x7F800000u & (u32)~t218) == 0) {
m743 = 0.0f;  // cold
m747 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
m745 = 0.0f;  // cold
} else {
f32 v215 = At<f32>(frame, 0x130);
u32 t219 = __builtin_bit_cast(u32, v215);
f32 m738;
v4f m742;
f32 m740;
if ((u32)(0x7F800000u & (u32)~t219) == 0) {
m738 = 0.0f;
m742 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m740 = 0.0f;
} else {
f32 v216 = At<f32>(G_71013BE960, 0);
f32 t220 = __builtin_elementwise_fma(v214, v214, 0.0f);
f32 t221 = __builtin_elementwise_fma(v215, v215, t220);
f32 m732;
v4f m737;
f32 m734;
if (!(t221 >= v216)) {
m732 = 0.0f;
m737 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m734 = 0.0f;
} else {
v4f t222 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v214, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t223 = __builtin_bit_cast(f64, (u64)t219);
v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t222), vget_low_f32(t222)), vdup_n_f32(0));
v4f t225 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t222), 1));
v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t223, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t227 = vcombine_f32(vget_low_f32(vaddq_f32(t226, t224)), vdup_n_f32(0));
v4f t228 = vcombine_f32(vpadd_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
v4f t229 = vcombine_f32(vrsqrte_f32(vget_low_f32(t228)), vdup_n_f32(0));
v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t229)), vdup_n_f32(0));
v4f t231 = vcombine_f32(vrsqrts_f32(vget_low_f32(t228), vget_low_f32(t230)), vdup_n_f32(0));
v4f t232 = vcombine_f32(vmul_f32(vget_low_f32(t229), vget_low_f32(t231)), vdup_n_f32(0));
v4f t233 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t232)), vdup_n_f32(0));
v4f t234 = vcombine_f32(vrsqrts_f32(vget_low_f32(t228), vget_low_f32(t233)), vdup_n_f32(0));
v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t234)), vdup_n_f32(0));
v4f t236 = vmulxq_laneq_f32(t225, t235, 0);
f32 t237 = vgetq_lane_f32(t236, 2);
f32 t238 = vgetq_lane_f32(t236, 1);
m732 = t238;
m737 = t236;
m734 = t237;
}
m738 = m732;
m742 = m737;
m740 = m734;
}
m743 = m738;
m747 = m742;
m745 = m740;
}
f32 v217 = At<f32>((void*)m729, 0x148);
u32 t239 = (u32)((!(v217 > 5.0f)) ? 0x0u : m30);
v4f m750;
f32 m749;
if (t239 != 0x1u) {
v4f t240 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m743, vdupq_n_f32(0), 0), 0), m747, 1);
m750 = t240;
m749 = m745;
} else {
f32 v218 = At<f32>((void*)m729, 0x114);
f64 v219 = At<f64>((void*)m729, 0x10C);
m750 = vreinterpretq_f32_f64(vsetq_lane_f64(v219, vdupq_n_f64(0), 0));
m749 = v218;
}
u32 t241 = __builtin_bit_cast(u32, vgetq_lane_f32(m750, 0));
v4f m767;
f32 m766;
f32 m768;
if ((u32)(0x7F800000u & (u32)~t241) == 0) {
m767 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m766 = 0.0f;
m768 = 0.0f;
} else {
f32 t242 = vgetq_lane_f32(m750, 1);
u32 t243 = __builtin_bit_cast(u32, t242);
v4f m761;
f32 m760;
f32 m762;
if ((u32)(0x7F800000u & (u32)~t243) == 0) {
m761 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m760 = 0.0f;
m762 = 0.0f;
} else {
u32 t244 = __builtin_bit_cast(u32, m749);
v4f m757;
f32 m756;
f32 m758;
if ((u32)(0x7F800000u & (u32)~t244) == 0) {
m757 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m756 = 0.0f;
m758 = 0.0f;
} else {
f32 t245 = t242 * t242;
f32 t246 = __builtin_elementwise_fma(vgetq_lane_f32(m750, 0), vgetq_lane_f32(m750, 0), t245);
f32 v220 = At<f32>(G_71013BE960, 0);
f32 t247 = __builtin_elementwise_fma(m749, m749, t246);
v4f m753;
f32 m752;
f32 m754;
if (!(t247 >= v220)) {
m753 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m752 = 0.0f;
m754 = 0.0f;
} else {
f64 t248 = __builtin_bit_cast(f64, (u64)t244);
v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(m750), vget_low_f32(m750)), vdup_n_f32(0));
v4f t250 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t248, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m750), 1));
v4f t251 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t248, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t248, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t252 = vcombine_f32(vget_low_f32(vaddq_f32(t251, t249)), vdup_n_f32(0));
v4f t253 = vcombine_f32(vpadd_f32(vget_low_f32(t252), vget_low_f32(t252)), vdup_n_f32(0));
v4f t254 = vcombine_f32(vrsqrte_f32(vget_low_f32(t253)), vdup_n_f32(0));
v4f t255 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t254)), vdup_n_f32(0));
v4f t256 = vcombine_f32(vrsqrts_f32(vget_low_f32(t253), vget_low_f32(t255)), vdup_n_f32(0));
v4f t257 = vcombine_f32(vmul_f32(vget_low_f32(t254), vget_low_f32(t256)), vdup_n_f32(0));
v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t257)), vdup_n_f32(0));
v4f t259 = vcombine_f32(vrsqrts_f32(vget_low_f32(t253), vget_low_f32(t258)), vdup_n_f32(0));
v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t259)), vdup_n_f32(0));
v4f t261 = vmulxq_laneq_f32(t250, t260, 0);
f32 t262 = vgetq_lane_f32(t261, 2);
f32 t263 = vgetq_lane_f32(t261, 1);
m753 = t261;
m752 = t263;
m754 = t262;
}
m757 = m753;
m756 = m752;
m758 = m754;
}
m761 = m757;
m760 = m756;
m762 = m758;
}
m767 = m761;
m766 = m760;
m768 = m762;
}
f32 t264 = __builtin_elementwise_fma(vgetq_lane_f32(m767, 0), 0.0f, m766);
f32 t265 = __builtin_elementwise_fma(m768, 0.0f, t264);
At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(m750), 0);
At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(m750), 1);
f32 v221 = At<f32>(G_71013BEEAC, 0);
f32 t266 = __builtin_fabsf(t265);
f32 t267 = t266 + -1.0f;
f32 t268 = __builtin_fabsf(t267);
f32 m787;
if (t268 < v221) {
m787 = 0.0f;
} else {
u32 t269 = __builtin_bit_cast(u32, vgetq_lane_f32(m767, 0));
v4f m784;
f32 m783;
f32 m785;
if ((u32)(0x7F800000u & (u32)~t269) == 0) {
m784 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m783 = 0.0f;
m785 = 0.0f;
} else {
u32 t270 = __builtin_bit_cast(u32, m768);
v4f m779;
f32 m778;
f32 m780;
if ((u32)(0x7F800000u & (u32)~t270) == 0) {
m779 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m778 = 0.0f;
m780 = 0.0f;
} else {
f32 t271 = __builtin_elementwise_fma(vgetq_lane_f32(m767, 0), vgetq_lane_f32(m767, 0), 0.0f);
f32 t272 = __builtin_elementwise_fma(m768, m768, t271);
f32 v222 = At<f32>(G_71013BE960, 0);
v4f m774;
f32 m773;
f32 m775;
if (!(t272 >= v222)) {
m774 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m773 = 0.0f;
m775 = 0.0f;
} else {
v4f t273 = vsetq_lane_f32(vgetq_lane_f32(m767, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
f64 t274 = __builtin_bit_cast(f64, (u64)t270);
v4f t275 = vcombine_f32(vmul_f32(vget_low_f32(t273), vget_low_f32(t273)), vdup_n_f32(0));
v4f t276 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t274, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t273), 1));
v4f t277 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t274, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t274, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t278 = vcombine_f32(vget_low_f32(vaddq_f32(t277, t275)), vdup_n_f32(0));
v4f t279 = vcombine_f32(vpadd_f32(vget_low_f32(t278), vget_low_f32(t278)), vdup_n_f32(0));
v4f t280 = vcombine_f32(vrsqrte_f32(vget_low_f32(t279)), vdup_n_f32(0));
v4f t281 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t280)), vdup_n_f32(0));
v4f t282 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t281)), vdup_n_f32(0));
v4f t283 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t282)), vdup_n_f32(0));
v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
v4f t285 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t284)), vdup_n_f32(0));
v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
v4f t287 = vmulxq_laneq_f32(t276, t286, 0);
f32 t288 = vgetq_lane_f32(t287, 2);
f32 t289 = 0.0f * vgetq_lane_f32(t287, 1);
m774 = t287;
m773 = t289;
m775 = t288;
}
m779 = m774;
m778 = m773;
m780 = m775;
}
m784 = m779;
m783 = m778;
m785 = m780;
}
f32 t290 = __builtin_elementwise_fma(vgetq_lane_f32(m784, 0), 0.0f, m783);
f32 t291 = m785 * 0.0f;
f32 t292 = vgetq_lane_f32(m784, 0) - t291;
f32 t293 = m785 + t290;
f32 t294 = -1.0f - t293;
f32 t295 = (t294 >= 0.0f) ? -1.0f : t293;
f32 t296 = t295 + -1.0f;
f32 t297 = (t296 >= 0.0f) ? 1.0f : t295;
f32 r34 = Fn_acosf(m725, t297);
f32 t298 = -(r34);
f32 t299 = (t292 < 0.0f) ? t298 : r34;
f32 v223 = At<f32>(G_71013BEB2C, 0);
f32 t300 = v223 - t299;
f32 t301 = (t300 >= 0.0f) ? v223 : t299;
f32 t302 = t301 + v223;
f32 v224 = At<f32>(G_71013BED30, 0);
f32 t303 = (t302 >= 0.0f) ? v224 : t301;
f32 v225 = At<f32>(G_71013BEE04, 0);
f32 v226 = At<f32>(G_71013BE478, 0);
f32 t304 = t303 * v225;
f32 t305 = __builtin_bit_cast(f32, (u32)(t304 != t304 ? 0 : t304 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t304 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t304));
f32 t306 = (f32)__builtin_bit_cast(s32, t305);
f32 t307 = __builtin_elementwise_fma(-(t306), v226, t303);
f32 t308 = t307 + v226;
f32 t309 = (t307 < 0.0f) ? t308 : t307;
m787 = t309;
}
At<f32>(self, 0x2CC) = m787;
self->mUnk2D0 = m787;
if (!(((m730 >> 0) & 1) != 0)) {
At<f32>(self, 0x92C) = m787;
At<f32>(self, 0x924) = m787;
At<f32>(self, 0x928) = m787;
}
self->mUnk920 = 0x2;
Floats3f r35 = Fn_71001BFD34(m729, a1, 0x0);
self->mUnk414 = r35.f0;
f64 v227 = At<f64>(G_71013BF300, 0);
self->mUnk418 = r35.f1;
v4f t310 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v227, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v227, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
self->mUnk41C = r35.f2;
v4f t311 = vcombine_f32(vrsqrte_f32(vget_low_f32(t310)), vdup_n_f32(0));
v4f t312 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t311)), vdup_n_f32(0));
v4f t313 = vcombine_f32(vrsqrts_f32(vget_low_f32(t310), vget_low_f32(t312)), vdup_n_f32(0));
v4f t314 = vcombine_f32(vmul_f32(vget_low_f32(t311), vget_low_f32(t313)), vdup_n_f32(0));
v4f t315 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t314)), vdup_n_f32(0));
v4f t316 = vcombine_f32(vrsqrts_f32(vget_low_f32(t310), vget_low_f32(t315)), vdup_n_f32(0));
v4f t317 = vcombine_f32(vmul_f32(vget_low_f32(t314), vget_low_f32(t316)), vdup_n_f32(0));
u64 v228 = At<u64>(G_71013BE320, 0);
u64 v229 = At<u64>(G_71013BE320, 0x8);
v4f t318 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v228), vcreate_u64(v229))), t317, 0);
At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t318), 0);
At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t318), 1);
f32 v230 = self->mUnk2D0;
f32 t319 = v230 * 0.5f;
f32 r36 = Fn_cosf(t319);
f32 r37 = Fn_sinf(t319);
u64 v231 = At<u64>(frame, 0x40);
u64 v232 = At<u64>(frame, 0x48);
f32 t320 = r37 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v231), vcreate_u64(v232))), 2);
f32 t321 = r37 * __builtin_bit_cast(f32, (u32)v231);
f32 t322 = r37 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v231), vcreate_u64(v232))), 1);
f32 t323 = t320 * 0.0f;
f32 t324 = __builtin_elementwise_fma(r36, 0.0f, t323);
f32 t325 = t322 * 0.0f;
f32 t326 = __builtin_elementwise_fma(t321, 0.0f, t325);
f32 t327 = t324 - t321;
f32 t328 = t321 * 0.0f;
f32 t329 = t320 + t326;
f32 t330 = __builtin_elementwise_fma(r36, 0.0f, t322);
f32 t331 = __builtin_elementwise_fma(t320, -0.0f, t330);
f32 t332 = r36 + t328;
f32 t333 = t322 * t329;
f32 t334 = __builtin_elementwise_fma(t327, r36, t333);
f32 t335 = t320 * t329;
f32 t336 = __builtin_elementwise_fma(t322, -0.0f, t332);
f32 t337 = t321 * t329;
f32 t338 = __builtin_elementwise_fma(t331, r36, t337);
f32 t339 = __builtin_elementwise_fma(-(t327), t320, t338);
f32 t340 = __builtin_elementwise_fma(-(t336), t321, t334);
f32 t341 = __builtin_elementwise_fma(t336, r36, t335);
f32 t342 = __builtin_elementwise_fma(t322, t336, t339);
f32 t343 = __builtin_elementwise_fma(t320, t331, t340);
f32 t344 = __builtin_elementwise_fma(-(t331), t322, t341);
f32 t345 = __builtin_elementwise_fma(t321, t327, t344);
f32 t346 = t343 * -0.0f;
f32 t347 = t345 + t346;
u32 t348 = __builtin_bit_cast(u32, t347);
f32 m815;
v4f m814;
f32 m811;
if ((u32)(0x7F800000u & (u32)~t348) == 0) {
m815 = 0.0f;
m814 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m811 = 0.0f;
} else {
f32 t349 = t345 * -0.0f;
f32 t350 = __builtin_elementwise_fma(t342, 0.0f, t349);
u32 t351 = __builtin_bit_cast(u32, t350);
f32 m807;
v4f m806;
f32 m803;
if ((u32)(0x7F800000u & (u32)~t351) == 0) {
m807 = 0.0f;
m806 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m803 = 0.0f;
} else {
f32 t352 = __builtin_elementwise_fma(t343, 0.0f, -(t342));
u32 t353 = __builtin_bit_cast(u32, t352);
f32 m801;
v4f m800;
f32 m798;
if ((u32)(0x7F800000u & (u32)~t353) == 0) {
m801 = 0.0f;
m800 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m798 = 0.0f;
} else {
f32 t354 = t350 * t350;
f32 t355 = __builtin_elementwise_fma(t347, t347, t354);
f32 v233 = At<f32>(G_71013BE960, 0);
f32 t356 = __builtin_elementwise_fma(t352, t352, t355);
f32 m796;
v4f m795;
f32 m793;
if (!(t356 >= v233)) {
m796 = 0.0f;
m795 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m793 = 0.0f;
} else {
v4f t357 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t350, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t347, vdupq_n_f32(0), 0), 1);
f64 t358 = __builtin_bit_cast(f64, (u64)t353);
v4f t359 = vcombine_f32(vmul_f32(vget_low_f32(t357), vget_low_f32(t357)), vdup_n_f32(0));
v4f t360 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t358, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t357), 1));
v4f t361 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t358, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t358, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t362 = vcombine_f32(vget_low_f32(vaddq_f32(t361, t359)), vdup_n_f32(0));
v4f t363 = vcombine_f32(vpadd_f32(vget_low_f32(t362), vget_low_f32(t362)), vdup_n_f32(0));
v4f t364 = vcombine_f32(vrsqrte_f32(vget_low_f32(t363)), vdup_n_f32(0));
v4f t365 = vcombine_f32(vmul_f32(vget_low_f32(t364), vget_low_f32(t364)), vdup_n_f32(0));
v4f t366 = vcombine_f32(vrsqrts_f32(vget_low_f32(t363), vget_low_f32(t365)), vdup_n_f32(0));
v4f t367 = vcombine_f32(vmul_f32(vget_low_f32(t364), vget_low_f32(t366)), vdup_n_f32(0));
v4f t368 = vcombine_f32(vmul_f32(vget_low_f32(t367), vget_low_f32(t367)), vdup_n_f32(0));
v4f t369 = vcombine_f32(vrsqrts_f32(vget_low_f32(t363), vget_low_f32(t368)), vdup_n_f32(0));
v4f t370 = vcombine_f32(vmul_f32(vget_low_f32(t367), vget_low_f32(t369)), vdup_n_f32(0));
v4f t371 = vmulxq_laneq_f32(t360, t370, 0);
f32 t372 = vgetq_lane_f32(t371, 2);
f32 t373 = vgetq_lane_f32(t371, 1);
m796 = t373;
m795 = t371;
m793 = t372;
}
m801 = m796;
m800 = m795;
m798 = m793;
}
m807 = m801;
m806 = m800;
m803 = m798;
}
m815 = m807;
m814 = m806;
m811 = m803;
}
u64 v234 = At<u64>(frame, 0x60);
u64 v235 = At<u64>(frame, 0x68);
u32 v236 = self->mUnk4C0;
if (!(v236 == 0)) {
u64 v237 = self->mUnk518;
if (!(v237 == 0)) {
f32 t374 = m815 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v234), vcreate_u64(v235))), 1);
f32 t375 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v234), vgetq_lane_f32(m814, 0), t374);
f32 t376 = __builtin_elementwise_fma(m749, m811, t375);
f32 t377 = m724 * t376;
u64 l12 = v237;
for (;;) {
At<u32>((void*)l12, 0x4) = 0x0;
At<f32>((void*)l12, 0x0) = t377;
u64 v238 = self->mUnk520;
u64 t378 = (u64)(((u64)((u64)l12 + 0x8) == (u64)((u64)self + 0x514)) ? (u64)((u64)self + 0x4C4) : (u64)((u64)l12 + 0x8));
if ((u8*)t378 != (u8*)v238) {
l12 = t378;
continue;
} else {
break;
}
}
}
}
u32 v239 = self->mUnk528;
if (!(v239 == 0)) {
u64 v240 = self->mUnk580;
if (!(v240 == 0)) {
f32 t379 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v234), vcreate_u64(v235))), 1);
f32 t380 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v234), 0.0f, t379);
f32 t381 = __builtin_elementwise_fma(m749, 0.0f, t380);
f32 t382 = m724 * t381;
u64 l13 = v240;
for (;;) {
At<u32>((void*)l13, 0x4) = 0x0;
At<f32>((void*)l13, 0x0) = t382;
u64 v241 = self->mUnk588;
u64 t383 = (u64)(((u64)((u64)l13 + 0x8) == (u64)((u64)self + 0x57C)) ? (u64)((u64)self + 0x52C) : (u64)((u64)l13 + 0x8));
if ((u8*)t383 != (u8*)v241) {
l13 = t383;
continue;
} else {
break;
}
}
}
}
u32 v242 = self->mUnk590;
if (!(v242 == 0)) {
u64 v243 = self->mUnk5E8;
if (!(v243 == 0)) {
f32 t384 = t343 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v234), vcreate_u64(v235))), 1);
f32 t385 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v234), t342, t384);
f32 t386 = __builtin_elementwise_fma(m749, t345, t385);
f32 t387 = m724 * t386;
u64 l14 = v243;
for (;;) {
At<u32>((void*)l14, 0x4) = 0x0;
At<f32>((void*)l14, 0x0) = t387;
u64 v244 = self->mUnk5F0;
u64 t388 = (u64)(((u64)((u64)l14 + 0x8) == (u64)((u64)self + 0x5E4)) ? (u64)((u64)self + 0x594) : (u64)((u64)l14 + 0x8));
if ((u8*)t388 != (u8*)v244) {
l14 = t388;
continue;
} else {
break;
}
}
}
}
Floats3f r38 = Fn_71001BFD34(m729, a1, 0x0);
At<f32>(frame, 0xAC) = r38.f0;
At<f32>(frame, 0xB0) = r38.f1;
At<f32>(frame, 0xB4) = r38.f2;
Floats3f r39 = Fn_Get788EB0(m729, a1);
At<f32>(frame, 0xB8) = r39.f0;
At<f32>(frame, 0xBC) = r39.f1;
At<f32>(frame, 0xC0) = r39.f2;
}
u64 v245 = At<u64>((void*)m728, 0x0);
f32 v246 = self->mUnk8E8;
f32 v247 = self->mUnk8F8;
f32 v248 = self->mUnk908;
u64 v249 = At<u64>((void*)v245, 0x8);
u64 v250 = At<u64>((void*)v249, 0x188);
u64 v251 = At<u64>(frame, 0x58);
u32 t389 = (u32)((v250 != 0x0ull) ? 1 : 0);
u64 v252 = At<u64>((void*)v251, 0x38);
Fn_memcpy((frame + 0xC4), v252, 0x30);
u64 v253 = self->mUnk10;
u64 v254 = self->mUnk248;
u64 v255 = self->mUnk258;
At<f32>(frame, 0x70) = v246;
At<f32>(frame, 0x74) = v247;
u64 v256 = self->mUnk268;
At<f32>(frame, 0x78) = v248;
u64 v257 = self->mUnk278;
f32 v258 = At<f32>((void*)v253, 0x1F4);
At<u8>(frame, 0x18) = (u8)t389;
At<u8>(frame, 0x20) = 0x0;
At<void*>(frame, 0x10) = a4;
u64 v259 = At<u64>(frame, 0x38);
At<void*>(frame, 0x0) = (frame + 0xC4);
At<u64>(frame, 0x8) = v259;
new ((frame + 0x7C)) Result(Fn_710078A110(a1, v254, v255, v256, v257, (frame + 0xB8), (frame + 0xAC), (frame + 0x70), v258, 0.0f, (u64)At<void*>(frame, 0x0), (u64)At<u64>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<u8>(frame, 0x18), (u64)At<u8>(frame, 0x20)));
Fn_memcpy((frame + 0xC4), (u64)(u64)(frame + 0x7C), 0x30);
Fn_memcpy((u8*)a4 + 0x48, (u64)(u64)(frame + 0xC4), 0x30);
self->mUnkDF4 = 0x1;
}
