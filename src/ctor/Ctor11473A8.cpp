// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor11473A8.py REAL-EQUAL at 96 % / 95 % (original / compiled), 23 of 24
// mutants caught. The last one (+0xE98) moves the box of the search along once more after its last test: nothing
// reads it any more.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100092874=3:0,0x71000C4740=2:0,0x71001276C0=4:0,0x710017316C=1:0,0x71001E4C1C=2:0,0x710020E140=4:2,0x71002708D0=3:0,0x710028D010=2:0,0x71003CC730=8:1,0x71004028C8=8:0,0x71006FFF30=7:1,0x7100700010=5:1,0x7100787E40=2:0,0x7100E007B0=4:0
//   tools/equiv.py 0x71011473A8 --real --no-step-in --max-insns 40000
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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D4723[] __asm__("g_71013D4723");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_7101809E90[] __asm__("g_7101809E90");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
void Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874") NOCAPTURE;
void Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740") NOCAPTURE;
void Fn_710017316C(void*, u64) __asm__("Fn_710017316C");
void Fn_71001E4C1C(void*, u64) __asm__("Fn_71001E4C1C") NOCAPTURE;
Result Fn_710020E140(void*, u64, u64, u64, f32, f32) __asm__("Fn_710020E140") NOCAPTURE;
u64 Fn_71002708D0(void*, void*, u32) __asm__("Fn_71002708D0");
Result Fn_710028D010(void*, u64) __asm__("Fn_710028D010") NOCAPTURE;
void Fn_71004028C8(u64, void*, void*, u64, void*, void*, void*, u64) __asm__("Fn_71004028C8") NOCAPTURE;
void Fn_71006FFF30(void*, void*, void*, u64, void*, void*, void*, f32) __asm__("Fn_71006FFF30");
void Fn_7100700010(void*, u64, void*, void*, void*, f32) __asm__("Fn_7100700010") NOCAPTURE;
u64 Fn_7100787E40(void*, u64) __asm__("Fn_7100787E40");
bool Fn_7100E007B0(u64, void*, void*, void*) __asm__("Fn_7100E007B0") NOCAPTURE;
void Fn_CollectLinked083558(void*, void*, u32, void*, void*) __asm__("_Z19CollectLinked083558P13LinkCtx083558P12LinkDb083558jP16LinkFilter083558P14U32Array083558") NOCAPTURE;
u64 Fn_FindCastEntity4042D0(u64, void*) __asm__("_Z20FindCastEntity4042D0RK8ParamSetP11EntityWorld");
u64 Fn_FindKeyIndex(f32, void*, u64) __asm__("_Z12FindKeyIndexfP11EntityWorldRK8ParamSet");
u64 Fn_FindLinkedEntity295E90(void*, u64) __asm__("_Z22FindLinkedEntity295E90P11EntityWorldRK8ParamSet");
Floats3f Fn_Init1149640(void*, void*) __asm__("_Z11Init1149640P10Obj1149640Ph");
Floats3f Fn_Init6007B0(void*, void*, f32, f32, f32, f32, f32) __asm__("_Z10Init6007B0P9Obj6007B0Phfffff");
bool Fn_InitEC7FB0(f32, void*, u64, void*, void*, void*, void*, void*) __asm__("_Z10InitEC7FB0fP9ObjEC7FB0mPhS1_S1_S1_S1_") NOCAPTURE;
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f") NOCAPTURE;
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
f32 Fn_atanf(f32) __asm__("atanf");
f32 Fn_cosf(f32) __asm__("cosf");
u64 Fn_fn_71001276C0(void*, void*, u64, void*) __asm__("fn_71001276C0") NOCAPTURE;
bool Fn_fn_71003CC730(void*, void*, void*, void*, void*, void*, void*, void*, f32) __asm__("fn_71003CC730") NOCAPTURE;
void Fn_memcpy(u64, u64, u64) __asm__("memcpy") NOCAPTURE;
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj11473A8 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x10];
u64 mUnk20;  // 0x20
u8 mPad28[0x8];
u64 mUnk30;  // 0x30
u32 mUnk38;  // 0x38
u8 mPad3C[0x24];
f32 mUnk60;  // 0x60
};

void Init11473A8(Obj11473A8* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71011473A8
void Init11473A8(Obj11473A8* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
// frame: entry sp - 0x1830
alignas(16) u8 frame[0x1790];
u64 v0 = At<u64>(a1, 0x20);
At<u64>(self, 0x54) = 0x0;
u64 v1 = self->mUnk08;
At<u32>(self, 0x5C) = 0x0;
At<u32>(frame, 0x1780) = 0x0;
At<u64>(frame, 0x1778) = 0x0;
At<u32>(frame, 0x1770) = 0x0;
u32 v2 = At<u32>((void*)v1, 0x70);
At<u64>(frame, 0x1768) = 0x0;
u32 m436;
void* m446;
u64 m434;
u64 m435;
u64 m475;
u64 m480;
u64 m482;
u64 m506;
f32 m521;
f32 m524;
f32 m527;
f32 m522;
u64 m528;
f32 m523;
u64 m548;
f32 m544;
f32 m540;
f32 m539;
f32 m547;
u64 m569;
f32 m565;
f32 m561;
f32 m560;
f32 m568;
u64 m590;
f32 m586;
f32 m582;
f32 m581;
f32 m589;
u64 m611;
f32 m607;
f32 m603;
f32 m602;
f32 m610;
f32 m543;
f32 m564;
f32 m585;
f32 m606;
f32 m619;
f32 m541;
f32 m562;
f32 m583;
f32 m604;
f32 m617;
f32 m542;
f32 m563;
f32 m584;
f32 m605;
f32 m618;
f32 m625;
f32 m626;
f32 m632;
u64 m709;
u64 m741;
u64 m744;
u64 m754;
u64 m753;
u64 m755;
u64 m750;
f32 m747;
f32 m748;
f32 m749;
u64 m784;
u64 m474;
u64 m477;
u64 m479;
u64 m481;
u64 m505;
u64 m529;
u64 m550;
u64 m571;
u64 m592;
u64 m613;
u64 m623;
u64 m636;
u64 m659;
u64 m682;
u64 m705;
u64 m708;
u64 m743;
u64 m752;
u64 m779;
u64 m783;
u64 m800;
f32 m794;
f32 m797;
f32 m798;
f32 m796;
f32 m795;
f32 m820;
f32 m819;
f32 m821;
f32 m834;
f32 m829;
f32 m849;
f32 m851;
f32 m850;
f32 m861;
f32 m860;
f32 m848;
f32 m859;
f32 m869;
f32 m871;
f32 m847;
f32 m858;
f32 m868;
f32 m879;
f32 m846;
f32 m857;
f32 m867;
f32 m878;
u64 m854;
u64 m864;
u64 m875;
u64 m886;
u64 m918;
f32 m913;
v4f m930;
f32 m932;
f32 m931;
f32 m929;
u64 m950;
u32 m966;
f32 m957;
u64 m962;
f32 m959;
u64 m986;
u64 m1023;
f32 m982;
f32 m998;
f32 m1015;
f32 m979;
f32 m995;
f32 m1012;
f32 m983;
f32 m999;
f32 m1016;
u64 m1039;
f32 m1031;
f32 m1028;
f32 m1032;
u64 m1055;
f32 m978;
f32 m994;
f32 m1011;
f32 m1027;
f32 m1043;
u64 m1071;
f32 m1056;
f32 m1057;
u64 m989;
u64 m1005;
u64 m1022;
u64 m1038;
u64 m1054;
u64 m1070;
u64 m1086;
u64 m988;
u64 m1004;
u64 m1021;
u64 m1037;
u64 m1053;
u64 m1069;
u64 m1085;
u64 m1091;
u64 m1000;
u64 m1017;
u64 m1033;
u64 m1049;
u64 m1065;
u64 m1081;
u64 m1090;
u64 m1092;
f32 m977;
f32 m993;
f32 m1010;
f32 m1026;
f32 m1042;
f32 m1058;
f32 m1074;
f32 m1088;
f32 m1059;
f32 m1075;
f32 m1089;
if (v2 > 0xAu) {
goto tail0;
} else {
switch (v2) {
case 0:
{
u32 v3 = (u32)At<u8>((void*)v1, 0xC7);
At<u64>(frame, 0x38) = 0x0;
At<u64>(frame, 0x40) = 0x0;
u32 m13;
u64 m20;
u64 m21;
u64 m18;
u64 m19;
u64 m27;
u64 m29;
u64 m39;
u64 m44;
if (v3 == 0) {
goto tail52;
} else {
u64 v4 = At<u64>(a1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x100);
u64 r0 = ((u64 (*)(void*))v5)(a1);
At<void*>(frame, 0x11C0) = G_7101809EB8;
Fn_CollectLinked083558(a1, (u8*)a2 + 0x38, (u64)(u32)r0, (frame + 0x11C0), (frame + 0x38));
u32 v6 = At<u32>(frame, 0x38);
if (v6 != 0) {
m13 = v6;
goto tail53;
} else {
goto tail52;
}
}
tail52:;
{
u64 v7 = At<u64>(a1, 0x0);
u64 v8 = At<u64>((void*)v7, 0x100);
u64 r2 = ((u64 (*)(void*))v8)(a1);
Fn_fn_71001276C0(a1, (u8*)a2 + 0x38, (u64)(u32)r2, (frame + 0x38));
u32 v9 = At<u32>(frame, 0x38);
if (!(v9 == 0)) {
m13 = v9;
goto tail53;
}
m44 = 0x0;
goto tail58;
}
tail53:;
{
u64 v10 = At<u64>((void*)v0, 0x90);
u32 v11 = At<u32>((void*)v10, 0x0);
u32 t0 = (u32)(0x3039u + v11 * 0x41C64E6Du);
At<u32>((void*)v10, 0x0) = t0;
u32 t1 = (u32)(t0 >> 16);
u32 t2 = (u32)(m13 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)m13 == -1) ? (s32)t1 : (s32)t1 / (s32)m13);
u32 t3 = (u32)(t1 - t2 * m13);
u64 v12 = At<u64>(frame, 0x40);
u64 t4 = (u64)&((f32*)(v12))[(u64)(u32)t3];
u32 v13 = At<u32>((void*)t4, 0x0);
u64 r4 = Fn_ResolveParamObject062890((u64)v13, a2);
if (!(r4 == 0)) {
u64 v14 = At<u64>((void*)r4, 0xD0);
u64 v15 = (u64)(s32)At<u32>((void*)r4, 0xC8);
if ((u32)v15 == 0) {
m20 = v14;
m21 = v15;
m18 = v14;
m19 = r4;
goto tail54;
}
u64 t5 = (u64)(v15 << 2);
u64 l0 = v14;
u64 l1 = t5;
for (;;) {
u32 v16 = At<u32>((void*)l0, 0x0);
if (v16 == 0xED02DE02u) {
m20 = v14;
m21 = v15;
m18 = l0;
m19 = r4;
goto tail54;
} else {
u64 t6 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t6;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m27 = (u64)(u64)G_71013CE3C0;
m29 = r4;
goto tail55;
}
m44 = r4;
goto tail58;
}
tail54:;
{
u64 t7 = (u64)&((f32*)(m20))[m21];
u64 m22;
if (m18 != t7) {
u64 v17 = At<u64>((void*)m19, 0xB0);
u64 t8 = (u64)(m18 - m20);
u64 t9 = (u64)(v17 + t8);
m22 = t9;
} else {
m22 = (u64)(u64)G_71013CE3C0;
}
m27 = m22;
m29 = m19;
goto tail55;
}
tail55:;
{
u32 v18 = At<u32>((void*)m27, 0x0);
if ((u32)(v18 + 0x1u) == 0) {
m39 = m29;
goto tail56;
}
u64 t10 = (u64)((u64)v18 & 0x1FFFFull);
u64 t11 = (u64)((u64)(u64)a2 + (t10 << 4));
u64 t12 = (u64)((u8*)t11) + 0x570160ull;
u64 v19 = At<u64>((void*)t12, 0x0);
if (v19 == 0) {
m39 = m29;
goto tail56;
}
u32 v20 = At<u32>((void*)v19, 0x18);
if (v20 != v18) {
m39 = m29;
goto tail56;
}
u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
u32 t13 = (u32)(v21 & 0x6u);
if (t13 != 0x2u) {
m39 = m29;
goto tail56;
}
u64 v22 = At<u64>((void*)v19, 0x0);
u64 v23 = At<u64>((void*)v22, 0x10);
u64 r5 = ((u64 (*)(u64))v23)(v19);
u64 m34;
if ((u32)r5 != 0xED02DE02u) {
m34 = m29;
} else {
u32 v24 = At<u32>((void*)v19, 0x48);
u64 r6 = Fn_ResolveParamObject062890((u64)v24, a2);
u64 t14 = (u64)((r6 == 0x0ull) ? m29 : r6);
m34 = t14;
}
m44 = m34;
goto tail58;
}
tail56:;
{
m44 = m39;
goto tail58;
}
tail58:;
u64 v25 = At<u64>(frame, 0x40);
u64 m48;
if (v25 == 0) {
m48 = v25;
} else {
u64 v26 = At<u64>(G_710182C348, 0x10);
u64 v27 = At<u64>(G_710182C348, 0);
u64 t15 = (u64)(v25 - v27);
u64 t16 = (u64)(t15 >> 17);
u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
u64 t18 = (u64)((u8*)v26) + t17;
u64 v28 = At<u64>((void*)t18, 0x0);
u64 v29 = At<u64>(G_710182C348, 0x20);
u64 t19 = (u64)((v28 == 0x0ull) ? v29 : v28);
u64 m46;
if (t19 == 0) {
m46 = v25;
} else {
u64 v30 = At<u64>((void*)t19, 0x0);
u64 v31 = At<u64>((void*)v30, 0x30);
Pair2 p7 = ((Pair2 (*)(u64, u64))v31)(t19, v25);
u64 r7 = p7.x;
u64 y7 = p7.y;
m46 = y7;
}
m48 = m46;
}
if (m44 == 0) {
m434 = m44;
goto tail1;
} else {
u64 v32 = self->mUnk30;
if (v32 == 0) {
u64 v33 = self->mUnk20;
if (v33 == 0) {
u64 v34 = self->mUnk08;
f32 v35 = At<f32>((void*)v34, 0x78);
f32 v36 = At<f32>((void*)v34, 0x7C);
u32 v37 = At<u32>((void*)v34, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, m44, 0xFFFFFFFF, (u64)v37, v35, v36));
u32 v38 = (u32)At<u8>(frame, 0x5C);
if (v38 == 0) {
m436 = v38;
m435 = m44;
goto tail2;
} else {
u64 v39 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v39;
u32 v40 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v40;
u64 v41 = self->mUnk08;
u32 v42 = (u32)At<u8>((void*)v41, 0xCF);
f32 m63;
f32 m62;
f32 m61;
f32 m60;
f32 m59;
f32 m58;
u64 m64;
u64 m72;
f32 m54;
f32 m66;
v4f m73;
f32 m75;
f32 m55;
f32 m67;
f32 m74;
if (v42 != 0) {
goto tail66;
}
{
u32 v43 = (u32)At<u8>((void*)v41, 0xD0);
if (!(v43 == 0)) {
goto tail66;
}
goto tail70;
}
tail66:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, m44));
u32 v44 = (u32)At<u8>(frame, 0x68);
if (!(v44 == 0)) {
u64 v45 = self->mUnk08;
f32 v46 = At<f32>(frame, 0x44);
f32 v47 = At<f32>(G_71013BEF24, 0);
f32 v48 = At<f32>(frame, 0x64);
f32 v49 = At<f32>(G_71013BED30, 0);
f32 v50 = At<f32>((void*)v45, 0xB8);
f32 t20 = v50 * v47;
if (t20 > v49) {
m72 = v45;
m66 = v46;
m67 = v48;
goto tail68;
} else {
u64 v51 = At<u64>((void*)v0, 0x38);
f32 t21 = __builtin_fabsf(t20);
f32 v52 = At<f32>(frame, 0x40);
f32 v53 = At<f32>(frame, 0x60);
f32 v54 = At<f32>((void*)v51, 0x3C);
f32 v55 = At<f32>((void*)v51, 0x44);
f32 t22 = v54 - v46;
f32 t23 = v55 - v48;
f32 t24 = t23 * v53;
f32 t25 = __builtin_elementwise_fma(v52, t22, t24);
f32 m52;
if (t21 <= v49) {
m52 = t20;
} else {
f32 v56 = At<f32>(G_71013BEE04, 0);
f32 v57 = At<f32>(G_71013BEC34, 0);
f32 t26 = t20 * v56;
f32 t27 = __builtin_bit_cast(f32, (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26));
f32 t28 = (f32)__builtin_bit_cast(s32, t27);
f32 t29 = __builtin_elementwise_fma(t28, v57, t20);
f32 t30 = t29 + v57;
f32 v58 = At<f32>(G_71013BE478, 0);
f32 v59 = At<f32>(G_71013BEB2C, 0);
f32 t31 = t29 + v58;
f32 t32 = t29 + v59;
f32 t33 = v59 - t29;
f32 t34 = (t33 >= 0.0f) ? t31 : t29;
f32 t35 = (t32 >= 0.0f) ? t30 : t34;
m52 = t35;
}
m63 = m52;
m62 = t25;
m61 = v53;
m60 = v52;
m59 = t23;
m58 = t22;
m64 = v45;
m54 = v46;
m55 = v48;
goto tail67;
}
}
goto tail70;
}
tail67:;
{
f32 t36 = m63 * m63;
f32 v60 = At<f32>(G_71013BE5A4, 0);
f32 v61 = At<f32>(G_71013BE69C, 0);
f32 t37 = m61 * m61;
f32 t38 = __builtin_elementwise_fma(t36, v60, 1.0f);
f32 t39 = t36 * t36;
f32 t40 = __builtin_elementwise_fma(t39, v61, t38);
f32 t41 = t36 * t39;
f32 v62 = At<f32>(G_71013BE6E4, 0);
f32 t42 = __builtin_elementwise_fma(t41, v62, t40);
f32 t43 = t36 * t41;
f32 v63 = At<f32>(G_71013BEF78, 0);
f32 t44 = -(m62 * m62);
f32 t45 = __builtin_elementwise_fma(t43, v63, t42);
f32 t46 = m62 * m62;
f32 t47 = (m62 >= 0.0f) ? t46 : t44;
f32 t48 = t45 * t45;
f32 t49 = -(t45 * t45);
f32 t50 = (t45 >= 0.0f) ? t48 : t49;
f32 t51 = __builtin_elementwise_fma(m60, m60, t37);
f32 t52 = m59 * m59;
f32 t53 = __builtin_elementwise_fma(m58, m58, t52);
f32 t54 = t51 * t50;
f32 t55 = t53 * t54;
if (!(!(t47 > t55))) {
m72 = m64;
m66 = m54;
m67 = m55;
goto tail68;
}
goto tail70;
}
tail68:;
{
u32 v64 = (u32)At<u8>((void*)m72, 0xCF);
if (!(v64 == 0)) {
f32 v77 = At<f32>(frame, 0x54);
m73 = vsetq_lane_f32(m66, vdupq_n_f32(0), 0);
m75 = v77;
m74 = m67;
goto tail69;
}
u32 v65 = (u32)At<u8>((void*)m72, 0xD0);
if (!(v65 == 0)) {
u64 r10 = Fn_FindLinkedEntity295E90(a2, m44);
if (!(r10 == 0)) {
u64 v66 = At<u64>((void*)r10, 0x20);
u64 v67 = At<u64>((void*)v66, 0x38);
u64 v68 = At<u64>((void*)v67, 0x20);
u64 v69 = At<u64>((void*)v67, 0x28);
u64 v70 = At<u64>((void*)v67, 0x0);
u64 v71 = At<u64>((void*)v67, 0x8);
u64 v72 = At<u64>((void*)v67, 0x10);
u64 v73 = At<u64>((void*)v67, 0x18);
u64 v74 = At<u64>((void*)r10, 0x30);
v4f t56 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))));
v4f t57 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v70), vcreate_u64(v71))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))));
v4f t58 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t59 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v72), vcreate_u64(v73))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t60 = vzip1q_f32(t56, t58);
v4f t61 = vzip2q_f32(t56, t58);
v4f t62 = vzip1q_f32(t57, t59);
v4f t63 = vzip2q_f32(t57, t59);
f64 v75 = At<f64>((void*)v74, 0x3C);
u32 v76 = At<u32>((void*)v74, 0x44);
v4f t64 = vmulq_laneq_f32(t60, vreinterpretq_f32_f64(vsetq_lane_f64(v75, vdupq_n_f64(0), 0)), 0);
v4f t65 = vfmaq_laneq_f32(t64, t61, vreinterpretq_f32_f64(vsetq_lane_f64(v75, vdupq_n_f64(0), 0)), 1);
f64 t66 = __builtin_bit_cast(f64, (u64)v76);
v4f t67 = vfmaq_laneq_f32(t65, t62, vreinterpretq_f32_f64(vsetq_lane_f64(t66, vdupq_n_f64(0), 0)), 0);
v4f t68 = vaddq_f32(t63, t67);
f32 t69 = vgetq_lane_f32(t68, 2);
f32 t70 = vgetq_lane_f32(t68, 1);
m73 = t68;
m75 = t70;
m74 = t69;
goto tail69;
}
}
goto tail70;
}
tail69:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m73, 0);
At<f32>(self, 0x58) = m75;
At<f32>(self, 0x5C) = m74;
goto tail70;
}
tail70:;
if (0x0u == 0) {
goto tail62;
}
Floats3f r11 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r11.f0;
At<f32>(self, 0x58) = r11.f1;
At<f32>(self, 0x5C) = r11.f2;
goto tail63;
}
} else {
u64 v78 = At<u64>(a1, 0x0);
u64 v79 = At<u64>((void*)v78, 0xB8);
u64 r12 = ((u64 (*)(void*, u64))v79)(a1, m48);
u64 r13 = Fn_ResolveParamObject062890((u64)(u32)r12, a2);
if (r13 == 0) {
m436 = 0x0;
m435 = m44;
goto tail2;
} else {
u64 v80 = self->mUnk20;
At<u64>(frame, 0x38) = r13;
At<u8>(frame, 0x70) = 0x0;
u64 v81 = self->mUnk08;
u32 v82 = At<u32>((void*)v81, 0x74);
u64 v83 = At<u64>((void*)v80, 0x0);
u64 v84 = At<u64>((void*)v83, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v84)(v80, a2, (frame + 0x38), m44, 0xFFFFFFFF, (u64)v82, 0.0f, 0.0f));
u32 v85 = (u32)At<u8>(frame, 0x11E4);
if (v85 == 0) {
m436 = v85;
m435 = m44;
goto tail2;
} else {
u64 v86 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v86;
u64 v87 = At<u64>(frame, 0x11CC);
u32 v88 = At<u32>(frame, 0x11C8);
u32 v89 = At<u32>(frame, 0x11D4);
u64 v90 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v88;
At<u32>(frame, 0x1780) = v89;
At<u64>(frame, 0x1768) = v90;
At<u64>(frame, 0x1778) = v87;
u32 v91 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v91;
goto tail62;
}
}
}
} else {
u64 v92 = self->mUnk08;
f32 v93 = At<f32>((void*)v92, 0x78);
f32 v94 = At<f32>((void*)v92, 0x7C);
u32 v95 = At<u32>((void*)v92, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, m44, 0xFFFFFFFF, (u64)v95, v93, v94));
u32 v96 = (u32)At<u8>(frame, 0x5C);
if (!(v96 == 0)) {
u64 v97 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v97;
u32 v98 = At<u32>(frame, 0x4C);
u64 v99 = At<u64>(frame, 0x50);
u32 v100 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v98;
At<u64>(frame, 0x1768) = v99;
At<u32>(frame, 0x1770) = v100;
}
u64 v101 = self->mUnk30;
u64 v102 = At<u64>((void*)v101, 0x0);
u64 v103 = At<u64>((void*)v102, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v103)(v101, a2, m44, 0xFFFFFFFF, 0x0));
u32 v104 = (u32)At<u8>(frame, 0x44);
if (v104 == 0) {
m436 = v104;
m435 = m44;
goto tail2;
} else {
u64 v105 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v105;
u32 v106 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v106;
goto tail62;
}
}
tail62:;
{
goto tail63;
}
tail63:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = m44;
goto tail6;
}
}
}
case 4:
{
u64 v107 = At<u64>(a1, 0x20);
u64 v108 = At<u64>((void*)v107, 0x38);
u64 r17 = Fn_71002708D0(a2, (u8*)v108 + 0x3C, 0xFFFFFFFF);
if ((u32)((u32)r17 + 0x1u) == 0) {
goto tail0;
} else {
u32 t71 = (u32)((u32)r17 & 0x1FFFFu);
u64 t72 = (u64)((u64)(u64)a2 + ((u64)(u32)t71 << 4));
u64 t73 = (u64)((u8*)t72) + 0x570160ull;
u64 v109 = At<u64>((void*)t73, 0x0);
if (v109 == 0) {
goto tail0;
} else {
u32 v110 = At<u32>((void*)v109, 0x18);
if (v110 != (u32)r17) {
goto tail0;
} else {
u32 v111 = (u32)At<u8>((void*)v109, 0x1C);
u32 t74 = (u32)(v111 & 0x6u);
if (t74 != 0x2u) {
goto tail0;
} else {
u64 v112 = At<u64>((void*)v109, 0x20);
if (v112 != 0) {
u64 v113 = self->mUnk30;
if (v113 == 0) {
u64 v114 = self->mUnk20;
if (v114 == 0) {
u64 v115 = self->mUnk08;
f32 v116 = At<f32>((void*)v115, 0x78);
f32 v117 = At<f32>((void*)v115, 0x7C);
u32 v118 = At<u32>((void*)v115, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v112, 0xFFFFFFFF, (u64)v118, v116, v117));
u32 v119 = (u32)At<u8>(frame, 0x5C);
if (v119 == 0) {
m436 = v119;
m435 = v112;
goto tail2;
} else {
u64 v120 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v120;
u32 v121 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v121;
u64 v122 = self->mUnk08;
u32 v123 = (u32)At<u8>((void*)v122, 0xCF);
f32 m93;
f32 m92;
f32 m91;
f32 m90;
f32 m89;
f32 m88;
u64 m94;
u64 m102;
f32 m84;
f32 m96;
v4f m103;
f32 m105;
f32 m85;
f32 m97;
f32 m104;
if (v123 != 0) {
goto tail86;
}
{
u32 v124 = (u32)At<u8>((void*)v122, 0xD0);
if (!(v124 == 0)) {
goto tail86;
}
goto tail90;
}
tail86:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, v112));
u32 v125 = (u32)At<u8>(frame, 0x68);
if (!(v125 == 0)) {
u64 v126 = self->mUnk08;
f32 v127 = At<f32>(frame, 0x44);
f32 v128 = At<f32>(G_71013BEF24, 0);
f32 v129 = At<f32>(frame, 0x64);
f32 v130 = At<f32>(G_71013BED30, 0);
f32 v131 = At<f32>((void*)v126, 0xB8);
f32 t75 = v131 * v128;
if (t75 > v130) {
m102 = v126;
m96 = v127;
m97 = v129;
goto tail88;
} else {
u64 v132 = At<u64>((void*)v0, 0x38);
f32 t76 = __builtin_fabsf(t75);
f32 v133 = At<f32>(frame, 0x40);
f32 v134 = At<f32>(frame, 0x60);
f32 v135 = At<f32>((void*)v132, 0x3C);
f32 v136 = At<f32>((void*)v132, 0x44);
f32 t77 = v135 - v127;
f32 t78 = v136 - v129;
f32 t79 = t78 * v134;
f32 t80 = __builtin_elementwise_fma(v133, t77, t79);
f32 m82;
if (t76 <= v130) {
m82 = t75;
} else {
f32 v137 = At<f32>(G_71013BEE04, 0);
f32 v138 = At<f32>(G_71013BEC34, 0);
f32 t81 = t75 * v137;
f32 t82 = __builtin_bit_cast(f32, (u32)(t81 != t81 ? 0 : t81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t81));
f32 t83 = (f32)__builtin_bit_cast(s32, t82);
f32 t84 = __builtin_elementwise_fma(t83, v138, t75);
f32 t85 = t84 + v138;
f32 v139 = At<f32>(G_71013BE478, 0);
f32 v140 = At<f32>(G_71013BEB2C, 0);
f32 t86 = t84 + v139;
f32 t87 = t84 + v140;
f32 t88 = v140 - t84;
f32 t89 = (t88 >= 0.0f) ? t86 : t84;
f32 t90 = (t87 >= 0.0f) ? t85 : t89;
m82 = t90;
}
m93 = m82;
m92 = t80;
m91 = v134;
m90 = v133;
m89 = t78;
m88 = t77;
m94 = v126;
m84 = v127;
m85 = v129;
goto tail87;
}
}
goto tail90;
}
tail87:;
{
f32 t91 = m93 * m93;
f32 v141 = At<f32>(G_71013BE5A4, 0);
f32 v142 = At<f32>(G_71013BE69C, 0);
f32 t92 = m91 * m91;
f32 t93 = __builtin_elementwise_fma(t91, v141, 1.0f);
f32 t94 = t91 * t91;
f32 t95 = __builtin_elementwise_fma(t94, v142, t93);
f32 t96 = t91 * t94;
f32 v143 = At<f32>(G_71013BE6E4, 0);
f32 t97 = __builtin_elementwise_fma(t96, v143, t95);
f32 t98 = t91 * t96;
f32 v144 = At<f32>(G_71013BEF78, 0);
f32 t99 = -(m92 * m92);
f32 t100 = __builtin_elementwise_fma(t98, v144, t97);
f32 t101 = m92 * m92;
f32 t102 = (m92 >= 0.0f) ? t101 : t99;
f32 t103 = t100 * t100;
f32 t104 = -(t100 * t100);
f32 t105 = (t100 >= 0.0f) ? t103 : t104;
f32 t106 = __builtin_elementwise_fma(m90, m90, t92);
f32 t107 = m89 * m89;
f32 t108 = __builtin_elementwise_fma(m88, m88, t107);
f32 t109 = t106 * t105;
f32 t110 = t108 * t109;
if (!(!(t102 > t110))) {
m102 = m94;
m96 = m84;
m97 = m85;
goto tail88;
}
goto tail90;
}
tail88:;
{
u32 v145 = (u32)At<u8>((void*)m102, 0xCF);
if (!(v145 == 0)) {
f32 v158 = At<f32>(frame, 0x54);
m103 = vsetq_lane_f32(m96, vdupq_n_f32(0), 0);
m105 = v158;
m104 = m97;
goto tail89;
}
u32 v146 = (u32)At<u8>((void*)m102, 0xD0);
if (!(v146 == 0)) {
u64 r20 = Fn_FindLinkedEntity295E90(a2, v112);
if (!(r20 == 0)) {
u64 v147 = At<u64>((void*)r20, 0x20);
u64 v148 = At<u64>((void*)v147, 0x38);
u64 v149 = At<u64>((void*)v148, 0x20);
u64 v150 = At<u64>((void*)v148, 0x28);
u64 v151 = At<u64>((void*)v148, 0x0);
u64 v152 = At<u64>((void*)v148, 0x8);
u64 v153 = At<u64>((void*)v148, 0x10);
u64 v154 = At<u64>((void*)v148, 0x18);
u64 v155 = At<u64>((void*)r20, 0x30);
v4f t111 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))));
v4f t112 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v151), vcreate_u64(v152))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v149), vcreate_u64(v150))));
v4f t113 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t114 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v153), vcreate_u64(v154))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t115 = vzip1q_f32(t111, t113);
v4f t116 = vzip2q_f32(t111, t113);
v4f t117 = vzip1q_f32(t112, t114);
v4f t118 = vzip2q_f32(t112, t114);
f64 v156 = At<f64>((void*)v155, 0x3C);
u32 v157 = At<u32>((void*)v155, 0x44);
v4f t119 = vmulq_laneq_f32(t115, vreinterpretq_f32_f64(vsetq_lane_f64(v156, vdupq_n_f64(0), 0)), 0);
v4f t120 = vfmaq_laneq_f32(t119, t116, vreinterpretq_f32_f64(vsetq_lane_f64(v156, vdupq_n_f64(0), 0)), 1);
f64 t121 = __builtin_bit_cast(f64, (u64)v157);
v4f t122 = vfmaq_laneq_f32(t120, t117, vreinterpretq_f32_f64(vsetq_lane_f64(t121, vdupq_n_f64(0), 0)), 0);
v4f t123 = vaddq_f32(t118, t122);
f32 t124 = vgetq_lane_f32(t123, 2);
f32 t125 = vgetq_lane_f32(t123, 1);
m103 = t123;
m105 = t125;
m104 = t124;
goto tail89;
}
}
goto tail90;
}
tail89:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m103, 0);
At<f32>(self, 0x58) = m105;
At<f32>(self, 0x5C) = m104;
goto tail90;
}
tail90:;
if (0x0u == 0) {
goto tail82;
}
Floats3f r21 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r21.f0;
At<f32>(self, 0x58) = r21.f1;
At<f32>(self, 0x5C) = r21.f2;
goto tail83;
}
} else {
u64 v159 = At<u64>(a1, 0x0);
u64 v160 = At<u64>((void*)v159, 0xB8);
u64 r22 = ((u64 (*)(void*))v160)(a1);
u64 r23 = Fn_ResolveParamObject062890((u64)(u32)r22, a2);
if (r23 == 0) {
m436 = 0x0;
m435 = v112;
goto tail2;
} else {
u64 v161 = self->mUnk20;
At<u64>(frame, 0x38) = r23;
At<u8>(frame, 0x70) = 0x0;
u64 v162 = self->mUnk08;
u32 v163 = At<u32>((void*)v162, 0x74);
u64 v164 = At<u64>((void*)v161, 0x0);
u64 v165 = At<u64>((void*)v164, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v165)(v161, a2, (frame + 0x38), v112, 0xFFFFFFFF, (u64)v163, 0.0f, 0.0f));
u32 v166 = (u32)At<u8>(frame, 0x11E4);
if (v166 == 0) {
m436 = v166;
m435 = v112;
goto tail2;
} else {
u64 v167 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v167;
u64 v168 = At<u64>(frame, 0x11CC);
u32 v169 = At<u32>(frame, 0x11C8);
u32 v170 = At<u32>(frame, 0x11D4);
u64 v171 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v169;
At<u32>(frame, 0x1780) = v170;
At<u64>(frame, 0x1768) = v171;
At<u64>(frame, 0x1778) = v168;
u32 v172 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v172;
goto tail82;
}
}
}
} else {
u64 v173 = self->mUnk08;
f32 v174 = At<f32>((void*)v173, 0x78);
f32 v175 = At<f32>((void*)v173, 0x7C);
u32 v176 = At<u32>((void*)v173, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v112, 0xFFFFFFFF, (u64)v176, v174, v175));
u32 v177 = (u32)At<u8>(frame, 0x5C);
if (!(v177 == 0)) {
u64 v178 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v178;
u32 v179 = At<u32>(frame, 0x4C);
u64 v180 = At<u64>(frame, 0x50);
u32 v181 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v179;
At<u64>(frame, 0x1768) = v180;
At<u32>(frame, 0x1770) = v181;
}
u64 v182 = self->mUnk30;
u64 v183 = At<u64>((void*)v182, 0x0);
u64 v184 = At<u64>((void*)v183, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v184)(v182, a2, v112, 0xFFFFFFFF, 0x0));
u32 v185 = (u32)At<u8>(frame, 0x44);
if (v185 == 0) {
m436 = v185;
m435 = v112;
goto tail2;
} else {
u64 v186 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v186;
u32 v187 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v187;
goto tail82;
}
}
tail82:;
{
goto tail83;
}
tail83:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = v112;
goto tail6;
}
} else {
m434 = v112;
goto tail1;
}
}
}
}
}
}
case 9:
{
u64 v188 = At<u64>(a1, 0x20);
u64 r27 = Fn_FindCastEntity4042D0(v188, a2);
if (r27 == 0) {
m434 = r27;
goto tail1;
} else {
u64 v189 = At<u64>((void*)r27, 0x0);
u64 v190 = At<u64>((void*)v189, 0x10);
u64 r28 = ((u64 (*)(u64))v190)(r27);
if ((u32)r28 != 0x7D3512D7u) {
goto tail0;
} else {
At<u32>(frame, 0x38) = 0x0;
At<u8>(frame, 0x3C) = 0x0;
At<void*>(frame, 0x5D8) = (frame + 0x44);
At<u32>(frame, 0x40) = 0x0;
At<u64>(frame, 0x5C8) = 0x0;
At<u64>(frame, 0x5D0) = 0x0;
At<u8>(frame, 0x11C4) = 0x0;
At<u32>(frame, 0x11C0) = 0x0;
At<void*>(frame, 0x1760) = (frame + 0x11CC);
At<u32>(frame, 0x11C8) = 0x0;
At<u64>(frame, 0x1750) = 0x0;
At<u64>(frame, 0x1758) = 0x0;
At<u32>(frame, 0xC18) = 0x0;
At<u8>(frame, 0xC1C) = 0x0;
At<u32>(frame, 0xC20) = 0x0;
At<u64>(frame, 0x11A8) = 0x0;
At<u64>(frame, 0x11B0) = 0x0;
At<void*>(frame, 0x11B8) = (frame + 0xC24);
Fn_71001E4C1C((frame + 0x38), 0x40);
Fn_71001E4C1C((frame + 0x11C0), 0x40);
Fn_71001E4C1C((frame + 0xC18), 0x40);
u64 v191 = self->mUnk08;
Fn_71004028C8(r27, a2, (u8*)v191 + 0x8, 0x0, (frame + 0x38), (frame + 0x11C0), (frame + 0xC18), 0x0);
u64 v192 = (u64)(s32)At<u32>(frame, 0x38);
u64 m120;
if ((u32)v192 == 0) {
goto tail99;
}
{
u64 v193 = At<u64>(frame, 0x5D8);
u64 t126 = (u64)((u64)(s64)(s32)(u32)v192 * (u64)(s64)(s32)0x2Cu);
u64 m113;
f32 l2 = 3.4028234663852886e+38f;
u64 l3 = (u64)((u64)v193 + 0x1C);
u64 l4 = 0xFFFFFFFF;
u64 l5 = t126;
for (;;) {
f32 v194 = At<f32>((void*)l3, 0x0);
f32 m109;
u64 m110;
if (!(l2 > v194)) {
m109 = l2;
m110 = l4;
} else {
u32 v195 = At<u32>((void*)l3, -0x10);
m109 = v194;
m110 = (u64)v195;
}
u64 t127 = (u64)(l5 - 0x2Cull);
if (l5 != 0x2Cull) {
f32 nl2 = m109;
u64 nl3 = (u64)((u64)l3 + 0x2C);
u64 nl4 = m110;
u64 nl5 = t127;
l2 = nl2;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
m113 = m110;
break;
}
}
if ((u32)((u32)m113 + 0x1u) == 0) {
goto tail99;
}
u32 t128 = (u32)((u32)m113 & 0x1FFFFu);
u64 t129 = (u64)((u64)(u64)a2 + ((u64)(u32)t128 << 4));
u64 t130 = (u64)((u8*)t129) + 0x570160ull;
u64 v196 = At<u64>((void*)t130, 0x0);
if (v196 == 0) {
goto tail99;
}
u32 v197 = At<u32>((void*)v196, 0x18);
if (v197 != (u32)m113) {
goto tail99;
}
u32 v198 = (u32)At<u8>((void*)v196, 0x1C);
u32 t131 = (u32)(v198 & 0x6u);
if (t131 != 0x2u) {
goto tail99;
}
u64 v199 = At<u64>((void*)v196, 0x20);
m120 = v199;
goto tail100;
}
tail99:;
{
m120 = 0x0;
}
tail100:;
u64 v200 = At<u64>(frame, 0x11B0);
if (v200 != 0) {
u64 v201 = At<u64>(G_710182C348, 0x10);
u64 v202 = At<u64>(G_710182C348, 0);
u64 t132 = (u64)(v200 - v202);
u64 t133 = (u64)(t132 >> 17);
u64 t134 = (u64)(t133 & 0x7FFFFFFFFFF8ull);
u64 t135 = (u64)((u8*)v201) + t134;
u64 v203 = At<u64>((void*)t135, 0x0);
u64 v204 = At<u64>(G_710182C348, 0x20);
u64 t136 = (u64)((v203 == 0x0ull) ? v204 : v203);
if (!(t136 == 0)) {
u64 v205 = At<u64>((void*)t136, 0x0);
u64 v206 = At<u64>((void*)v205, 0x30);
((void (*)(u64, u64, f32, f32))v206)(t136, v200, JUNK_S(0), JUNK_S(1));
}
}
u64 v207 = At<u64>(frame, 0x1758);
if (v207 != 0) {
u64 v208 = At<u64>(G_710182C348, 0x10);
u64 v209 = At<u64>(G_710182C348, 0);
u64 t137 = (u64)(v207 - v209);
u64 t138 = (u64)(t137 >> 17);
u64 t139 = (u64)(t138 & 0x7FFFFFFFFFF8ull);
u64 t140 = (u64)((u8*)v208) + t139;
u64 v210 = At<u64>((void*)t140, 0x0);
u64 v211 = At<u64>(G_710182C348, 0x20);
u64 t141 = (u64)((v210 == 0x0ull) ? v211 : v210);
if (!(t141 == 0)) {
u64 v212 = At<u64>((void*)t141, 0x0);
u64 v213 = At<u64>((void*)v212, 0x30);
((void (*)(u64, u64, f32, f32))v213)(t141, v207, JUNK_S(0), JUNK_S(1));
}
}
u64 v214 = At<u64>(frame, 0x5D0);
u64 m157;
if (v214 == 0) {
m157 = v214;
} else {
u64 v215 = At<u64>(G_710182C348, 0x10);
u64 v216 = At<u64>(G_710182C348, 0);
u64 t142 = (u64)(v214 - v216);
u64 t143 = (u64)(t142 >> 17);
u64 t144 = (u64)(t143 & 0x7FFFFFFFFFF8ull);
u64 t145 = (u64)((u8*)v215) + t144;
u64 v217 = At<u64>((void*)t145, 0x0);
u64 v218 = At<u64>(G_710182C348, 0x20);
u64 t146 = (u64)((v217 == 0x0ull) ? v218 : v217);
u64 m151;
if (t146 == 0) {
m151 = v214;
} else {
u64 v219 = At<u64>((void*)t146, 0x0);
u64 v220 = At<u64>((void*)v219, 0x30);
Pair2 p35 = ((Pair2 (*)(u64, u64, f32, f32))v220)(t146, v214, JUNK_S(0), JUNK_S(1));
u64 r35 = p35.x;
u64 y35 = p35.y;
m151 = y35;
}
m157 = m151;
}
if (m120 == 0) {
m434 = m120;
goto tail1;
} else {
u64 v221 = self->mUnk30;
if (v221 == 0) {
u64 v222 = self->mUnk20;
if (v222 == 0) {
u64 v223 = self->mUnk08;
f32 v224 = At<f32>((void*)v223, 0x78);
f32 v225 = At<f32>((void*)v223, 0x7C);
u32 v226 = At<u32>((void*)v223, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, m120, 0xFFFFFFFF, (u64)v226, v224, v225));
u32 v227 = (u32)At<u8>(frame, 0x5C);
if (v227 == 0) {
m436 = v227;
m435 = m120;
goto tail2;
} else {
u64 v228 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v228;
u32 v229 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v229;
u64 v230 = self->mUnk08;
u32 v231 = (u32)At<u8>((void*)v230, 0xCF);
f32 m172;
f32 m171;
f32 m170;
f32 m169;
f32 m168;
f32 m167;
u64 m173;
u64 m181;
f32 m163;
f32 m175;
v4f m182;
f32 m184;
f32 m164;
f32 m176;
f32 m183;
if (v231 != 0) {
goto tail106;
}
{
u32 v232 = (u32)At<u8>((void*)v230, 0xD0);
if (!(v232 == 0)) {
goto tail106;
}
goto tail110;
}
tail106:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, m120));
u32 v233 = (u32)At<u8>(frame, 0x68);
if (!(v233 == 0)) {
u64 v234 = self->mUnk08;
f32 v235 = At<f32>(frame, 0x44);
f32 v236 = At<f32>(G_71013BEF24, 0);
f32 v237 = At<f32>(frame, 0x64);
f32 v238 = At<f32>(G_71013BED30, 0);
f32 v239 = At<f32>((void*)v234, 0xB8);
f32 t147 = v239 * v236;
if (t147 > v238) {
m181 = v234;
m175 = v235;
m176 = v237;
goto tail108;
} else {
u64 v240 = At<u64>((void*)v0, 0x38);
f32 t148 = __builtin_fabsf(t147);
f32 v241 = At<f32>(frame, 0x40);
f32 v242 = At<f32>(frame, 0x60);
f32 v243 = At<f32>((void*)v240, 0x3C);
f32 v244 = At<f32>((void*)v240, 0x44);
f32 t149 = v243 - v235;
f32 t150 = v244 - v237;
f32 t151 = t150 * v242;
f32 t152 = __builtin_elementwise_fma(v241, t149, t151);
f32 m161;
if (t148 <= v238) {
m161 = t147;
} else {
f32 v245 = At<f32>(G_71013BEE04, 0);
f32 v246 = At<f32>(G_71013BEC34, 0);
f32 t153 = t147 * v245;
f32 t154 = __builtin_bit_cast(f32, (u32)(t153 != t153 ? 0 : t153 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t153 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t153));
f32 t155 = (f32)__builtin_bit_cast(s32, t154);
f32 t156 = __builtin_elementwise_fma(t155, v246, t147);
f32 t157 = t156 + v246;
f32 v247 = At<f32>(G_71013BE478, 0);
f32 v248 = At<f32>(G_71013BEB2C, 0);
f32 t158 = t156 + v247;
f32 t159 = t156 + v248;
f32 t160 = v248 - t156;
f32 t161 = (t160 >= 0.0f) ? t158 : t156;
f32 t162 = (t159 >= 0.0f) ? t157 : t161;
m161 = t162;
}
m172 = m161;
m171 = t152;
m170 = v242;
m169 = v241;
m168 = t150;
m167 = t149;
m173 = v234;
m163 = v235;
m164 = v237;
goto tail107;
}
}
goto tail110;
}
tail107:;
{
f32 t163 = m172 * m172;
f32 v249 = At<f32>(G_71013BE5A4, 0);
f32 v250 = At<f32>(G_71013BE69C, 0);
f32 t164 = m170 * m170;
f32 t165 = __builtin_elementwise_fma(t163, v249, 1.0f);
f32 t166 = t163 * t163;
f32 t167 = __builtin_elementwise_fma(t166, v250, t165);
f32 t168 = t163 * t166;
f32 v251 = At<f32>(G_71013BE6E4, 0);
f32 t169 = __builtin_elementwise_fma(t168, v251, t167);
f32 t170 = t163 * t168;
f32 v252 = At<f32>(G_71013BEF78, 0);
f32 t171 = -(m171 * m171);
f32 t172 = __builtin_elementwise_fma(t170, v252, t169);
f32 t173 = m171 * m171;
f32 t174 = (m171 >= 0.0f) ? t173 : t171;
f32 t175 = t172 * t172;
f32 t176 = -(t172 * t172);
f32 t177 = (t172 >= 0.0f) ? t175 : t176;
f32 t178 = __builtin_elementwise_fma(m169, m169, t164);
f32 t179 = m168 * m168;
f32 t180 = __builtin_elementwise_fma(m167, m167, t179);
f32 t181 = t178 * t177;
f32 t182 = t180 * t181;
if (!(!(t174 > t182))) {
m181 = m173;
m175 = m163;
m176 = m164;
goto tail108;
}
goto tail110;
}
tail108:;
{
u32 v253 = (u32)At<u8>((void*)m181, 0xCF);
if (!(v253 == 0)) {
f32 v266 = At<f32>(frame, 0x54);
m182 = vsetq_lane_f32(m175, vdupq_n_f32(0), 0);
m184 = v266;
m183 = m176;
goto tail109;
}
u32 v254 = (u32)At<u8>((void*)m181, 0xD0);
if (!(v254 == 0)) {
u64 r38 = Fn_FindLinkedEntity295E90(a2, m120);
if (!(r38 == 0)) {
u64 v255 = At<u64>((void*)r38, 0x20);
u64 v256 = At<u64>((void*)v255, 0x38);
u64 v257 = At<u64>((void*)v256, 0x20);
u64 v258 = At<u64>((void*)v256, 0x28);
u64 v259 = At<u64>((void*)v256, 0x0);
u64 v260 = At<u64>((void*)v256, 0x8);
u64 v261 = At<u64>((void*)v256, 0x10);
u64 v262 = At<u64>((void*)v256, 0x18);
u64 v263 = At<u64>((void*)r38, 0x30);
v4f t183 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v257), vcreate_u64(v258))));
v4f t184 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v259), vcreate_u64(v260))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v257), vcreate_u64(v258))));
v4f t185 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v261), vcreate_u64(v262))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t186 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v261), vcreate_u64(v262))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t187 = vzip1q_f32(t183, t185);
v4f t188 = vzip2q_f32(t183, t185);
v4f t189 = vzip1q_f32(t184, t186);
v4f t190 = vzip2q_f32(t184, t186);
f64 v264 = At<f64>((void*)v263, 0x3C);
u32 v265 = At<u32>((void*)v263, 0x44);
v4f t191 = vmulq_laneq_f32(t187, vreinterpretq_f32_f64(vsetq_lane_f64(v264, vdupq_n_f64(0), 0)), 0);
v4f t192 = vfmaq_laneq_f32(t191, t188, vreinterpretq_f32_f64(vsetq_lane_f64(v264, vdupq_n_f64(0), 0)), 1);
f64 t193 = __builtin_bit_cast(f64, (u64)v265);
v4f t194 = vfmaq_laneq_f32(t192, t189, vreinterpretq_f32_f64(vsetq_lane_f64(t193, vdupq_n_f64(0), 0)), 0);
v4f t195 = vaddq_f32(t190, t194);
f32 t196 = vgetq_lane_f32(t195, 2);
f32 t197 = vgetq_lane_f32(t195, 1);
m182 = t195;
m184 = t197;
m183 = t196;
goto tail109;
}
}
goto tail110;
}
tail109:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m182, 0);
At<f32>(self, 0x58) = m184;
At<f32>(self, 0x5C) = m183;
goto tail110;
}
tail110:;
if (0x0u == 0) {
goto tail102;
}
Floats3f r39 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r39.f0;
At<f32>(self, 0x58) = r39.f1;
At<f32>(self, 0x5C) = r39.f2;
goto tail103;
}
} else {
u64 v267 = At<u64>(a1, 0x0);
u64 v268 = At<u64>((void*)v267, 0xB8);
u64 r40 = ((u64 (*)(void*, u64, f32, f32))v268)(a1, m157, JUNK_S(0), JUNK_S(1));
u64 r41 = Fn_ResolveParamObject062890((u64)(u32)r40, a2);
if (r41 == 0) {
m436 = 0x0;
m435 = m120;
goto tail2;
} else {
u64 v269 = self->mUnk20;
At<u64>(frame, 0x38) = r41;
At<u8>(frame, 0x70) = 0x0;
u64 v270 = self->mUnk08;
u32 v271 = At<u32>((void*)v270, 0x74);
u64 v272 = At<u64>((void*)v269, 0x0);
u64 v273 = At<u64>((void*)v272, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v273)(v269, a2, (frame + 0x38), m120, 0xFFFFFFFF, (u64)v271, 0.0f, 0.0f));
u32 v274 = (u32)At<u8>(frame, 0x11E4);
if (v274 == 0) {
m436 = v274;
m435 = m120;
goto tail2;
} else {
u64 v275 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v275;
u64 v276 = At<u64>(frame, 0x11CC);
u32 v277 = At<u32>(frame, 0x11C8);
u32 v278 = At<u32>(frame, 0x11D4);
u64 v279 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v277;
At<u32>(frame, 0x1780) = v278;
At<u64>(frame, 0x1768) = v279;
At<u64>(frame, 0x1778) = v276;
u32 v280 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v280;
goto tail102;
}
}
}
} else {
u64 v281 = self->mUnk08;
f32 v282 = At<f32>((void*)v281, 0x78);
f32 v283 = At<f32>((void*)v281, 0x7C);
u32 v284 = At<u32>((void*)v281, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, m120, 0xFFFFFFFF, (u64)v284, v282, v283));
u32 v285 = (u32)At<u8>(frame, 0x5C);
if (!(v285 == 0)) {
u64 v286 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v286;
u32 v287 = At<u32>(frame, 0x4C);
u64 v288 = At<u64>(frame, 0x50);
u32 v289 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v287;
At<u64>(frame, 0x1768) = v288;
At<u32>(frame, 0x1770) = v289;
}
u64 v290 = self->mUnk30;
u64 v291 = At<u64>((void*)v290, 0x0);
u64 v292 = At<u64>((void*)v291, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v292)(v290, a2, m120, 0xFFFFFFFF, 0x0));
u32 v293 = (u32)At<u8>(frame, 0x44);
if (v293 == 0) {
m436 = v293;
m435 = m120;
goto tail2;
} else {
u64 v294 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v294;
u32 v295 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v295;
goto tail102;
}
}
tail102:;
{
goto tail103;
}
tail103:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = m120;
goto tail6;
}
}
}
}
}
case 2:
{
u64 v296 = At<u64>(a2, 0x6F0268);
u64 v297 = At<u64>((void*)v296, 0x20);
if (v297 != 0) {
u64 v298 = self->mUnk30;
if (v298 == 0) {
u64 v299 = self->mUnk20;
if (v299 == 0) {
u64 v300 = self->mUnk08;
f32 v301 = At<f32>((void*)v300, 0x78);
f32 v302 = At<f32>((void*)v300, 0x7C);
u32 v303 = At<u32>((void*)v300, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v297, 0xFFFFFFFF, (u64)v303, v301, v302));
u32 v304 = (u32)At<u8>(frame, 0x5C);
if (v304 == 0) {
m436 = v304;
m435 = v297;
goto tail2;
} else {
u64 v305 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v305;
u32 v306 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v306;
u64 v307 = self->mUnk08;
u32 v308 = (u32)At<u8>((void*)v307, 0xCF);
f32 m202;
f32 m201;
f32 m200;
f32 m199;
f32 m198;
f32 m197;
u64 m203;
u64 m211;
f32 m193;
f32 m205;
v4f m212;
f32 m214;
f32 m194;
f32 m206;
f32 m213;
if (v308 != 0) {
goto tail122;
}
{
u32 v309 = (u32)At<u8>((void*)v307, 0xD0);
if (!(v309 == 0)) {
goto tail122;
}
goto tail126;
}
tail122:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, v297));
u32 v310 = (u32)At<u8>(frame, 0x68);
if (!(v310 == 0)) {
u64 v311 = self->mUnk08;
f32 v312 = At<f32>(frame, 0x44);
f32 v313 = At<f32>(G_71013BEF24, 0);
f32 v314 = At<f32>(frame, 0x64);
f32 v315 = At<f32>(G_71013BED30, 0);
f32 v316 = At<f32>((void*)v311, 0xB8);
f32 t198 = v316 * v313;
if (t198 > v315) {
m211 = v311;
m205 = v312;
m206 = v314;
goto tail124;
} else {
u64 v317 = At<u64>((void*)v0, 0x38);
f32 t199 = __builtin_fabsf(t198);
f32 v318 = At<f32>(frame, 0x40);
f32 v319 = At<f32>(frame, 0x60);
f32 v320 = At<f32>((void*)v317, 0x3C);
f32 v321 = At<f32>((void*)v317, 0x44);
f32 t200 = v320 - v312;
f32 t201 = v321 - v314;
f32 t202 = t201 * v319;
f32 t203 = __builtin_elementwise_fma(v318, t200, t202);
f32 m191;
if (t199 <= v315) {
m191 = t198;
} else {
f32 v322 = At<f32>(G_71013BEE04, 0);
f32 v323 = At<f32>(G_71013BEC34, 0);
f32 t204 = t198 * v322;
f32 t205 = __builtin_bit_cast(f32, (u32)(t204 != t204 ? 0 : t204 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t204 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t204));
f32 t206 = (f32)__builtin_bit_cast(s32, t205);
f32 t207 = __builtin_elementwise_fma(t206, v323, t198);
f32 t208 = t207 + v323;
f32 v324 = At<f32>(G_71013BE478, 0);
f32 v325 = At<f32>(G_71013BEB2C, 0);
f32 t209 = t207 + v324;
f32 t210 = t207 + v325;
f32 t211 = v325 - t207;
f32 t212 = (t211 >= 0.0f) ? t209 : t207;
f32 t213 = (t210 >= 0.0f) ? t208 : t212;
m191 = t213;
}
m202 = m191;
m201 = t203;
m200 = v319;
m199 = v318;
m198 = t201;
m197 = t200;
m203 = v311;
m193 = v312;
m194 = v314;
goto tail123;
}
}
goto tail126;
}
tail123:;
{
f32 t214 = m202 * m202;
f32 v326 = At<f32>(G_71013BE5A4, 0);
f32 v327 = At<f32>(G_71013BE69C, 0);
f32 t215 = m200 * m200;
f32 t216 = __builtin_elementwise_fma(t214, v326, 1.0f);
f32 t217 = t214 * t214;
f32 t218 = __builtin_elementwise_fma(t217, v327, t216);
f32 t219 = t214 * t217;
f32 v328 = At<f32>(G_71013BE6E4, 0);
f32 t220 = __builtin_elementwise_fma(t219, v328, t218);
f32 t221 = t214 * t219;
f32 v329 = At<f32>(G_71013BEF78, 0);
f32 t222 = -(m201 * m201);
f32 t223 = __builtin_elementwise_fma(t221, v329, t220);
f32 t224 = m201 * m201;
f32 t225 = (m201 >= 0.0f) ? t224 : t222;
f32 t226 = t223 * t223;
f32 t227 = -(t223 * t223);
f32 t228 = (t223 >= 0.0f) ? t226 : t227;
f32 t229 = __builtin_elementwise_fma(m199, m199, t215);
f32 t230 = m198 * m198;
f32 t231 = __builtin_elementwise_fma(m197, m197, t230);
f32 t232 = t229 * t228;
f32 t233 = t231 * t232;
if (!(!(t225 > t233))) {
m211 = m203;
m205 = m193;
m206 = m194;
goto tail124;
}
goto tail126;
}
tail124:;
{
u32 v330 = (u32)At<u8>((void*)m211, 0xCF);
if (!(v330 == 0)) {
f32 v343 = At<f32>(frame, 0x54);
m212 = vsetq_lane_f32(m205, vdupq_n_f32(0), 0);
m214 = v343;
m213 = m206;
goto tail125;
}
u32 v331 = (u32)At<u8>((void*)m211, 0xD0);
if (!(v331 == 0)) {
u64 r47 = Fn_FindLinkedEntity295E90(a2, v297);
if (!(r47 == 0)) {
u64 v332 = At<u64>((void*)r47, 0x20);
u64 v333 = At<u64>((void*)v332, 0x38);
u64 v334 = At<u64>((void*)v333, 0x20);
u64 v335 = At<u64>((void*)v333, 0x28);
u64 v336 = At<u64>((void*)v333, 0x0);
u64 v337 = At<u64>((void*)v333, 0x8);
u64 v338 = At<u64>((void*)v333, 0x10);
u64 v339 = At<u64>((void*)v333, 0x18);
u64 v340 = At<u64>((void*)r47, 0x30);
v4f t234 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v336), vcreate_u64(v337))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v334), vcreate_u64(v335))));
v4f t235 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v336), vcreate_u64(v337))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v334), vcreate_u64(v335))));
v4f t236 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v338), vcreate_u64(v339))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t237 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v338), vcreate_u64(v339))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t238 = vzip1q_f32(t234, t236);
v4f t239 = vzip2q_f32(t234, t236);
v4f t240 = vzip1q_f32(t235, t237);
v4f t241 = vzip2q_f32(t235, t237);
f64 v341 = At<f64>((void*)v340, 0x3C);
u32 v342 = At<u32>((void*)v340, 0x44);
v4f t242 = vmulq_laneq_f32(t238, vreinterpretq_f32_f64(vsetq_lane_f64(v341, vdupq_n_f64(0), 0)), 0);
v4f t243 = vfmaq_laneq_f32(t242, t239, vreinterpretq_f32_f64(vsetq_lane_f64(v341, vdupq_n_f64(0), 0)), 1);
f64 t244 = __builtin_bit_cast(f64, (u64)v342);
v4f t245 = vfmaq_laneq_f32(t243, t240, vreinterpretq_f32_f64(vsetq_lane_f64(t244, vdupq_n_f64(0), 0)), 0);
v4f t246 = vaddq_f32(t241, t245);
f32 t247 = vgetq_lane_f32(t246, 2);
f32 t248 = vgetq_lane_f32(t246, 1);
m212 = t246;
m214 = t248;
m213 = t247;
goto tail125;
}
}
goto tail126;
}
tail125:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m212, 0);
At<f32>(self, 0x58) = m214;
At<f32>(self, 0x5C) = m213;
goto tail126;
}
tail126:;
if (0x1u == 0) {
goto tail118;
}
Floats3f r48 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r48.f0;
At<f32>(self, 0x58) = r48.f1;
At<f32>(self, 0x5C) = r48.f2;
goto tail119;
}
} else {
u64 v344 = At<u64>(a1, 0x0);
u64 v345 = At<u64>((void*)v344, 0xB8);
u64 r49 = ((u64 (*)(void*))v345)(a1);
u64 r50 = Fn_ResolveParamObject062890((u64)(u32)r49, a2);
if (r50 == 0) {
m436 = 0x0;
m435 = v297;
goto tail2;
} else {
u64 v346 = self->mUnk20;
At<u64>(frame, 0x38) = r50;
At<u8>(frame, 0x70) = 0x0;
u64 v347 = self->mUnk08;
u32 v348 = At<u32>((void*)v347, 0x74);
u64 v349 = At<u64>((void*)v346, 0x0);
u64 v350 = At<u64>((void*)v349, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v350)(v346, a2, (frame + 0x38), v297, 0xFFFFFFFF, (u64)v348, 0.0f, 0.0f));
u32 v351 = (u32)At<u8>(frame, 0x11E4);
if (v351 == 0) {
m436 = v351;
m435 = v297;
goto tail2;
} else {
u64 v352 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v352;
u64 v353 = At<u64>(frame, 0x11CC);
u32 v354 = At<u32>(frame, 0x11C8);
u32 v355 = At<u32>(frame, 0x11D4);
u64 v356 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v354;
At<u32>(frame, 0x1780) = v355;
At<u64>(frame, 0x1768) = v356;
At<u64>(frame, 0x1778) = v353;
u32 v357 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v357;
goto tail118;
}
}
}
} else {
u64 v358 = self->mUnk08;
f32 v359 = At<f32>((void*)v358, 0x78);
f32 v360 = At<f32>((void*)v358, 0x7C);
u32 v361 = At<u32>((void*)v358, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v297, 0xFFFFFFFF, (u64)v361, v359, v360));
u32 v362 = (u32)At<u8>(frame, 0x5C);
if (!(v362 == 0)) {
u64 v363 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v363;
u32 v364 = At<u32>(frame, 0x4C);
u64 v365 = At<u64>(frame, 0x50);
u32 v366 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v364;
At<u64>(frame, 0x1768) = v365;
At<u32>(frame, 0x1770) = v366;
}
u64 v367 = self->mUnk30;
u64 v368 = At<u64>((void*)v367, 0x0);
u64 v369 = At<u64>((void*)v368, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v369)(v367, a2, v297, 0xFFFFFFFF, 0x0));
u32 v370 = (u32)At<u8>(frame, 0x44);
if (v370 == 0) {
m436 = v370;
m435 = v297;
goto tail2;
} else {
u64 v371 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v371;
u32 v372 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v372;
goto tail118;
}
}
tail118:;
{
goto tail119;
}
tail119:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = v297;
goto tail6;
}
} else {
m434 = v297;
goto tail1;
}
}
case 3:
{
u64 v373 = At<u64>(a1, 0x0);
At<u64>(frame, 0x38) = 0x0;
At<u64>(frame, 0x40) = 0x0;
u64 v374 = At<u64>((void*)v373, 0x100);
u64 r54 = ((u64 (*)(void*))v374)(a1);
At<void*>(frame, 0x11C0) = G_7101809E90;
Fn_CollectLinked083558(a1, (u8*)a2 + 0x38, (u64)(u32)r54, (frame + 0x11C0), (frame + 0x38));
u32 v375 = At<u32>(frame, 0x38);
if (v375 == 0) {
u64 v376 = At<u64>(frame, 0x40);
if (v376 != 0) {
u64 v377 = At<u64>(G_710182C348, 0x10);
u64 v378 = At<u64>(G_710182C348, 0);
u64 t249 = (u64)(v376 - v378);
u64 t250 = (u64)(t249 >> 17);
u64 t251 = (u64)(t250 & 0x7FFFFFFFFFF8ull);
u64 t252 = (u64)((u8*)v377) + t251;
u64 v379 = At<u64>((void*)t252, 0x0);
u64 v380 = At<u64>(G_710182C348, 0x20);
u64 t253 = (u64)((v379 == 0x0ull) ? v380 : v379);
if (!(t253 == 0)) {
u64 v381 = At<u64>((void*)t253, 0x0);
u64 v382 = At<u64>((void*)v381, 0x30);
((void (*)(u64, u64))v382)(t253, v376);
}
}
goto tail0;
} else {
if (v375 != 0x1u) {
u64 v383 = At<u64>(frame, 0x40);
u32 v384 = At<u32>((void*)v383, 0x0);
u64 r57 = Fn_ResolveParamObject062890((u64)v384, a2);
u64 v385 = At<u64>(frame, 0x40);
u32 v386 = At<u32>((void*)v385, 0x4);
u64 r58 = Fn_ResolveParamObject062890((u64)v386, a2);
u64 v387 = At<u64>((void*)v0, 0x90);
u32 v388 = At<u32>((void*)v387, 0x0);
u32 t254 = (u32)(0x3039u + v388 * 0x41C64E6Du);
u64 v389 = At<u64>((void*)r58, 0x38);
u32 t255 = (u32)(t254 & 0xFFFFFFFu);
f32 t256 = (f32)(u32)t255;
u64 v390 = At<u64>((void*)r57, 0x38);
f32 v391 = At<f32>((void*)v389, 0x3C);
f32 v392 = At<f32>((void*)v389, 0x40);
f32 v393 = At<f32>((void*)v390, 0x3C);
f32 v394 = At<f32>((void*)v390, 0x40);
f32 t257 = v392 - v394;
f32 v395 = At<f32>((void*)v389, 0x44);
f32 t258 = v391 - v393;
f32 v396 = At<f32>((void*)v390, 0x44);
At<u32>((void*)v387, 0x0) = t254;
f32 t259 = v395 - v396;
f32 t260 = t256 * 3.725290298461914e-09f;
f32 t261 = t258 * t260;
f32 t262 = t257 * t260;
f32 t263 = t259 * t260;
f32 v397 = At<f32>((void*)v390, 0x3C);
f32 v398 = At<f32>((void*)v390, 0x40);
f32 t264 = v397 + t261;
f32 v399 = At<f32>((void*)v390, 0x44);
f32 t265 = v398 + t262;
f32 t266 = v399 + t263;
At<f32>(self, 0x54) = t264;
At<f32>(self, 0x58) = t265;
At<f32>(self, 0x5C) = t266;
} else {
u64 v400 = At<u64>(frame, 0x40);
u32 v401 = At<u32>((void*)v400, 0x0);
u64 r59 = Fn_ResolveParamObject062890((u64)v401, a2);
u64 v402 = At<u64>((void*)r59, 0x38);
u32 v403 = At<u32>((void*)v402, 0x44);
u64 v404 = At<u64>((void*)v402, 0x3C);
At<u64>(self, 0x54) = v404;
At<u32>(self, 0x5C) = v403;
}
u64 v405 = At<u64>(frame, 0x40);
if (v405 != 0) {
u64 v406 = At<u64>(G_710182C348, 0x10);
u64 v407 = At<u64>(G_710182C348, 0);
u64 t267 = (u64)(v405 - v407);
u64 t268 = (u64)(t267 >> 17);
u64 t269 = (u64)(t268 & 0x7FFFFFFFFFF8ull);
u64 t270 = (u64)((u8*)v406) + t269;
u64 v408 = At<u64>((void*)t270, 0x0);
u64 v409 = At<u64>(G_710182C348, 0x20);
u64 t271 = (u64)((v408 == 0x0ull) ? v409 : v408);
if (!(t271 == 0)) {
u64 v410 = At<u64>((void*)t271, 0x0);
u64 v411 = At<u64>((void*)v410, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32))v411)(t271, v405, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
}
}
At<u32>(frame, 0xC) = 0x0;
m474 = 0x0;
goto tail5;
}
}
case 7:
{
u64 v412 = At<u64>(a2, 0x6F0268);
u64 v413 = At<u64>((void*)v412, 0x20);
if (v413 == 0) {
goto tail0;
} else {
u64 v414 = At<u64>((void*)v413, 0xF0);
u64 v415 = (u64)(s32)At<u32>((void*)v413, 0xE8);
u64 m241;
u64 m246;
if ((u32)v415 == 0) {
m241 = v414;
goto tail135;
}
{
u64 t272 = (u64)(v415 << 2);
u64 l6 = v414;
u64 l7 = t272;
for (;;) {
u32 v416 = At<u32>((void*)l6, 0x0);
if (v416 == 0xAB8E103u) {
m241 = l6;
goto tail135;
} else {
u64 t273 = (u64)(l7 - 0x4ull);
if (l7 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t273;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m246 = (u64)(u64)G_71013CE3C0;
goto tail136;
}
tail135:;
{
u64 t274 = (u64)&((f32*)(v414))[v415];
u64 m242;
if (m241 == t274) {
m242 = (u64)(u64)G_71013CE3C0;  // cold
} else {
u64 v417 = At<u64>((void*)v413, 0xB0);
u64 t275 = (u64)(m241 - v414);
u64 t276 = (u64)(v417 + t275);
m242 = t276;
}
m246 = m242;
}
tail136:;
u32 v418 = At<u32>((void*)m246, 0x0);
if ((u32)(v418 + 0x1u) == 0) {
goto tail0;
} else {
u64 t277 = (u64)((u64)v418 & 0x1FFFFull);
u64 t279 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t277];
u64 v419 = At<u64>((void*)t279, 0x0);
if (v419 == 0) {
goto tail0;
} else {
u32 v420 = At<u32>((void*)v419, 0x18);
if (v420 != v418) {
goto tail0;
} else {
u32 v421 = (u32)At<u8>((void*)v419, 0x1C);
u32 t280 = (u32)(v421 & 0x6u);
if (t280 != 0x2u) {
goto tail0;
} else {
u32 v422 = At<u32>((void*)v419, 0x94);
if ((u32)(v422 + 0x1u) == 0) {
goto tail0;
} else {
u64 t281 = (u64)((u64)v422 & 0x1FFFFull);
u64 t283 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t281];
u64 v423 = At<u64>((void*)t283, 0x0);
if (v423 == 0) {
goto tail0;
} else {
u32 v424 = At<u32>((void*)v423, 0x18);
if (v424 == v422) {
u32 v425 = (u32)At<u8>((void*)v423, 0x1C);
u32 t284 = (u32)(v425 & 0x6u);
if (t284 != 0x2u) {
goto tail0;
} else {
u64 v426 = At<u64>((void*)v423, 0x20);
if (v426 != 0) {
u64 v427 = self->mUnk30;
if (v427 == 0) {
u64 v428 = self->mUnk20;
if (v428 == 0) {
u64 v429 = self->mUnk08;
f32 v430 = At<f32>((void*)v429, 0x78);
f32 v431 = At<f32>((void*)v429, 0x7C);
u32 v432 = At<u32>((void*)v429, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v426, 0xFFFFFFFF, (u64)v432, v430, v431));
u32 v433 = (u32)At<u8>(frame, 0x5C);
if (v433 == 0) {
m436 = v433;
m435 = v426;
goto tail2;
} else {
u64 v434 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v434;
u32 v435 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v435;
u64 v436 = self->mUnk08;
u32 v437 = (u32)At<u8>((void*)v436, 0xCF);
f32 m264;
f32 m263;
f32 m262;
f32 m261;
f32 m260;
f32 m259;
u64 m265;
u64 m273;
f32 m255;
f32 m267;
v4f m274;
f32 m276;
f32 m256;
f32 m268;
f32 m275;
if (v437 != 0) {
goto tail150;
}
{
u32 v438 = (u32)At<u8>((void*)v436, 0xD0);
if (!(v438 == 0)) {
goto tail150;
}
goto tail154;
}
tail150:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, v426));
u32 v439 = (u32)At<u8>(frame, 0x68);
if (!(v439 == 0)) {
u64 v440 = self->mUnk08;
f32 v441 = At<f32>(frame, 0x44);
f32 v442 = At<f32>(G_71013BEF24, 0);
f32 v443 = At<f32>(frame, 0x64);
f32 v444 = At<f32>(G_71013BED30, 0);
f32 v445 = At<f32>((void*)v440, 0xB8);
f32 t285 = v445 * v442;
if (t285 > v444) {
m273 = v440;
m267 = v441;
m268 = v443;
goto tail152;
} else {
u64 v446 = At<u64>((void*)v0, 0x38);
f32 t286 = __builtin_fabsf(t285);
f32 v447 = At<f32>(frame, 0x40);
f32 v448 = At<f32>(frame, 0x60);
f32 v449 = At<f32>((void*)v446, 0x3C);
f32 v450 = At<f32>((void*)v446, 0x44);
f32 t287 = v449 - v441;
f32 t288 = v450 - v443;
f32 t289 = t288 * v448;
f32 t290 = __builtin_elementwise_fma(v447, t287, t289);
f32 m253;
if (t286 <= v444) {
m253 = t285;
} else {
f32 v451 = At<f32>(G_71013BEE04, 0);
f32 v452 = At<f32>(G_71013BEC34, 0);
f32 t291 = t285 * v451;
f32 t292 = __builtin_bit_cast(f32, (u32)(t291 != t291 ? 0 : t291 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t291 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t291));
f32 t293 = (f32)__builtin_bit_cast(s32, t292);
f32 t294 = __builtin_elementwise_fma(t293, v452, t285);
f32 t295 = t294 + v452;
f32 v453 = At<f32>(G_71013BE478, 0);
f32 v454 = At<f32>(G_71013BEB2C, 0);
f32 t296 = t294 + v453;
f32 t297 = t294 + v454;
f32 t298 = v454 - t294;
f32 t299 = (t298 >= 0.0f) ? t296 : t294;
f32 t300 = (t297 >= 0.0f) ? t295 : t299;
m253 = t300;
}
m264 = m253;
m263 = t290;
m262 = v448;
m261 = v447;
m260 = t288;
m259 = t287;
m265 = v440;
m255 = v441;
m256 = v443;
goto tail151;
}
}
goto tail154;
}
tail151:;
{
f32 t301 = m264 * m264;
f32 v455 = At<f32>(G_71013BE5A4, 0);
f32 v456 = At<f32>(G_71013BE69C, 0);
f32 t302 = m262 * m262;
f32 t303 = __builtin_elementwise_fma(t301, v455, 1.0f);
f32 t304 = t301 * t301;
f32 t305 = __builtin_elementwise_fma(t304, v456, t303);
f32 t306 = t301 * t304;
f32 v457 = At<f32>(G_71013BE6E4, 0);
f32 t307 = __builtin_elementwise_fma(t306, v457, t305);
f32 t308 = t301 * t306;
f32 v458 = At<f32>(G_71013BEF78, 0);
f32 t309 = -(m263 * m263);
f32 t310 = __builtin_elementwise_fma(t308, v458, t307);
f32 t311 = m263 * m263;
f32 t312 = (m263 >= 0.0f) ? t311 : t309;
f32 t313 = t310 * t310;
f32 t314 = -(t310 * t310);
f32 t315 = (t310 >= 0.0f) ? t313 : t314;
f32 t316 = __builtin_elementwise_fma(m261, m261, t302);
f32 t317 = m260 * m260;
f32 t318 = __builtin_elementwise_fma(m259, m259, t317);
f32 t319 = t316 * t315;
f32 t320 = t318 * t319;
if (!(!(t312 > t320))) {
m273 = m265;
m267 = m255;
m268 = m256;
goto tail152;
}
goto tail154;
}
tail152:;
{
u32 v459 = (u32)At<u8>((void*)m273, 0xCF);
if (!(v459 == 0)) {
f32 v472 = At<f32>(frame, 0x54);
m274 = vsetq_lane_f32(m267, vdupq_n_f32(0), 0);
m276 = v472;
m275 = m268;
goto tail153;
}
u32 v460 = (u32)At<u8>((void*)m273, 0xD0);
if (!(v460 == 0)) {
u64 r63 = Fn_FindLinkedEntity295E90(a2, v426);
if (!(r63 == 0)) {
u64 v461 = At<u64>((void*)r63, 0x20);
u64 v462 = At<u64>((void*)v461, 0x38);
u64 v463 = At<u64>((void*)v462, 0x20);
u64 v464 = At<u64>((void*)v462, 0x28);
u64 v465 = At<u64>((void*)v462, 0x0);
u64 v466 = At<u64>((void*)v462, 0x8);
u64 v467 = At<u64>((void*)v462, 0x10);
u64 v468 = At<u64>((void*)v462, 0x18);
u64 v469 = At<u64>((void*)r63, 0x30);
v4f t321 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v465), vcreate_u64(v466))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v463), vcreate_u64(v464))));
v4f t322 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v465), vcreate_u64(v466))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v463), vcreate_u64(v464))));
v4f t323 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v467), vcreate_u64(v468))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t324 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v467), vcreate_u64(v468))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t325 = vzip1q_f32(t321, t323);
v4f t326 = vzip2q_f32(t321, t323);
v4f t327 = vzip1q_f32(t322, t324);
v4f t328 = vzip2q_f32(t322, t324);
f64 v470 = At<f64>((void*)v469, 0x3C);
u32 v471 = At<u32>((void*)v469, 0x44);
v4f t329 = vmulq_laneq_f32(t325, vreinterpretq_f32_f64(vsetq_lane_f64(v470, vdupq_n_f64(0), 0)), 0);
v4f t330 = vfmaq_laneq_f32(t329, t326, vreinterpretq_f32_f64(vsetq_lane_f64(v470, vdupq_n_f64(0), 0)), 1);
f64 t331 = __builtin_bit_cast(f64, (u64)v471);
v4f t332 = vfmaq_laneq_f32(t330, t327, vreinterpretq_f32_f64(vsetq_lane_f64(t331, vdupq_n_f64(0), 0)), 0);
v4f t333 = vaddq_f32(t328, t332);
f32 t334 = vgetq_lane_f32(t333, 2);
f32 t335 = vgetq_lane_f32(t333, 1);
m274 = t333;
m276 = t335;
m275 = t334;
goto tail153;
}
}
goto tail154;
}
tail153:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m274, 0);
At<f32>(self, 0x58) = m276;
At<f32>(self, 0x5C) = m275;
goto tail154;
}
tail154:;
if (0x0u == 0) {
goto tail146;
}
Floats3f r64 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r64.f0;
At<f32>(self, 0x58) = r64.f1;
At<f32>(self, 0x5C) = r64.f2;
goto tail147;
}
} else {
u64 v473 = At<u64>(a1, 0x0);
u64 v474 = At<u64>((void*)v473, 0xB8);
u64 r65 = ((u64 (*)(void*))v474)(a1);
u64 r66 = Fn_ResolveParamObject062890((u64)(u32)r65, a2);
if (r66 == 0) {
m436 = 0x0;
m435 = v426;
goto tail2;
} else {
u64 v475 = self->mUnk20;
At<u64>(frame, 0x38) = r66;
At<u8>(frame, 0x70) = 0x0;
u64 v476 = self->mUnk08;
u32 v477 = At<u32>((void*)v476, 0x74);
u64 v478 = At<u64>((void*)v475, 0x0);
u64 v479 = At<u64>((void*)v478, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v479)(v475, a2, (frame + 0x38), v426, 0xFFFFFFFF, (u64)v477, 0.0f, 0.0f));
u32 v480 = (u32)At<u8>(frame, 0x11E4);
if (v480 == 0) {
m436 = v480;
m435 = v426;
goto tail2;
} else {
u64 v481 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v481;
u64 v482 = At<u64>(frame, 0x11CC);
u32 v483 = At<u32>(frame, 0x11C8);
u32 v484 = At<u32>(frame, 0x11D4);
u64 v485 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v483;
At<u32>(frame, 0x1780) = v484;
At<u64>(frame, 0x1768) = v485;
At<u64>(frame, 0x1778) = v482;
u32 v486 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v486;
goto tail146;
}
}
}
} else {
u64 v487 = self->mUnk08;
f32 v488 = At<f32>((void*)v487, 0x78);
f32 v489 = At<f32>((void*)v487, 0x7C);
u32 v490 = At<u32>((void*)v487, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v426, 0xFFFFFFFF, (u64)v490, v488, v489));
u32 v491 = (u32)At<u8>(frame, 0x5C);
if (!(v491 == 0)) {
u64 v492 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v492;
u32 v493 = At<u32>(frame, 0x4C);
u64 v494 = At<u64>(frame, 0x50);
u32 v495 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v493;
At<u64>(frame, 0x1768) = v494;
At<u32>(frame, 0x1770) = v495;
}
u64 v496 = self->mUnk30;
u64 v497 = At<u64>((void*)v496, 0x0);
u64 v498 = At<u64>((void*)v497, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v498)(v496, a2, v426, 0xFFFFFFFF, 0x0));
u32 v499 = (u32)At<u8>(frame, 0x44);
if (v499 == 0) {
m436 = v499;
m435 = v426;
goto tail2;
} else {
u64 v500 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v500;
u32 v501 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v501;
goto tail146;
}
}
tail146:;
{
goto tail147;
}
tail147:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = v426;
goto tail6;
}
} else {
m434 = v426;
goto tail1;
}
}
} else {
goto tail0;
}
}
}
}
}
}
}
}
}
case 1:
{
u64 v502 = At<u64>(a2, 0x6F0268);
u64 v503 = At<u64>((void*)v502, 0x20);
if (v503 != 0) {
u64 v504 = self->mUnk30;
if (v504 == 0) {
u64 v505 = self->mUnk20;
if (v505 == 0) {
u64 v506 = self->mUnk08;
f32 v507 = At<f32>((void*)v506, 0x78);
f32 v508 = At<f32>((void*)v506, 0x7C);
u32 v509 = At<u32>((void*)v506, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v503, 0xFFFFFFFF, (u64)v509, v507, v508));
u32 v510 = (u32)At<u8>(frame, 0x5C);
if (v510 == 0) {
m436 = v510;
m435 = v503;
goto tail2;
} else {
u64 v511 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v511;
u32 v512 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v512;
u64 v513 = self->mUnk08;
u32 v514 = (u32)At<u8>((void*)v513, 0xCF);
f32 m294;
f32 m293;
f32 m292;
f32 m291;
f32 m290;
f32 m289;
u64 m295;
u64 m303;
f32 m285;
f32 m297;
v4f m304;
f32 m306;
f32 m286;
f32 m298;
f32 m305;
if (v514 != 0) {
goto tail166;
}
{
u32 v515 = (u32)At<u8>((void*)v513, 0xD0);
if (!(v515 == 0)) {
goto tail166;
}
goto tail170;
}
tail166:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, v503));
u32 v516 = (u32)At<u8>(frame, 0x68);
if (!(v516 == 0)) {
u64 v517 = self->mUnk08;
f32 v518 = At<f32>(frame, 0x44);
f32 v519 = At<f32>(G_71013BEF24, 0);
f32 v520 = At<f32>(frame, 0x64);
f32 v521 = At<f32>(G_71013BED30, 0);
f32 v522 = At<f32>((void*)v517, 0xB8);
f32 t336 = v522 * v519;
if (t336 > v521) {
m303 = v517;
m297 = v518;
m298 = v520;
goto tail168;
} else {
u64 v523 = At<u64>((void*)v0, 0x38);
f32 t337 = __builtin_fabsf(t336);
f32 v524 = At<f32>(frame, 0x40);
f32 v525 = At<f32>(frame, 0x60);
f32 v526 = At<f32>((void*)v523, 0x3C);
f32 v527 = At<f32>((void*)v523, 0x44);
f32 t338 = v526 - v518;
f32 t339 = v527 - v520;
f32 t340 = t339 * v525;
f32 t341 = __builtin_elementwise_fma(v524, t338, t340);
f32 m283;
if (t337 <= v521) {
m283 = t336;
} else {
f32 v528 = At<f32>(G_71013BEE04, 0);
f32 v529 = At<f32>(G_71013BEC34, 0);
f32 t342 = t336 * v528;
f32 t343 = __builtin_bit_cast(f32, (u32)(t342 != t342 ? 0 : t342 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t342 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t342));
f32 t344 = (f32)__builtin_bit_cast(s32, t343);
f32 t345 = __builtin_elementwise_fma(t344, v529, t336);
f32 t346 = t345 + v529;
f32 v530 = At<f32>(G_71013BE478, 0);
f32 v531 = At<f32>(G_71013BEB2C, 0);
f32 t347 = t345 + v530;
f32 t348 = t345 + v531;
f32 t349 = v531 - t345;
f32 t350 = (t349 >= 0.0f) ? t347 : t345;
f32 t351 = (t348 >= 0.0f) ? t346 : t350;
m283 = t351;
}
m294 = m283;
m293 = t341;
m292 = v525;
m291 = v524;
m290 = t339;
m289 = t338;
m295 = v517;
m285 = v518;
m286 = v520;
goto tail167;
}
}
goto tail170;
}
tail167:;
{
f32 t352 = m294 * m294;
f32 v532 = At<f32>(G_71013BE5A4, 0);
f32 v533 = At<f32>(G_71013BE69C, 0);
f32 t353 = m292 * m292;
f32 t354 = __builtin_elementwise_fma(t352, v532, 1.0f);
f32 t355 = t352 * t352;
f32 t356 = __builtin_elementwise_fma(t355, v533, t354);
f32 t357 = t352 * t355;
f32 v534 = At<f32>(G_71013BE6E4, 0);
f32 t358 = __builtin_elementwise_fma(t357, v534, t356);
f32 t359 = t352 * t357;
f32 v535 = At<f32>(G_71013BEF78, 0);
f32 t360 = -(m293 * m293);
f32 t361 = __builtin_elementwise_fma(t359, v535, t358);
f32 t362 = m293 * m293;
f32 t363 = (m293 >= 0.0f) ? t362 : t360;
f32 t364 = t361 * t361;
f32 t365 = -(t361 * t361);
f32 t366 = (t361 >= 0.0f) ? t364 : t365;
f32 t367 = __builtin_elementwise_fma(m291, m291, t353);
f32 t368 = m290 * m290;
f32 t369 = __builtin_elementwise_fma(m289, m289, t368);
f32 t370 = t367 * t366;
f32 t371 = t369 * t370;
if (!(!(t363 > t371))) {
m303 = m295;
m297 = m285;
m298 = m286;
goto tail168;
}
goto tail170;
}
tail168:;
{
u32 v536 = (u32)At<u8>((void*)m303, 0xCF);
if (!(v536 == 0)) {
f32 v549 = At<f32>(frame, 0x54);
m304 = vsetq_lane_f32(m297, vdupq_n_f32(0), 0);
m306 = v549;
m305 = m298;
goto tail169;
}
u32 v537 = (u32)At<u8>((void*)m303, 0xD0);
if (!(v537 == 0)) {
u64 r72 = Fn_FindLinkedEntity295E90(a2, v503);
if (!(r72 == 0)) {
u64 v538 = At<u64>((void*)r72, 0x20);
u64 v539 = At<u64>((void*)v538, 0x38);
u64 v540 = At<u64>((void*)v539, 0x20);
u64 v541 = At<u64>((void*)v539, 0x28);
u64 v542 = At<u64>((void*)v539, 0x0);
u64 v543 = At<u64>((void*)v539, 0x8);
u64 v544 = At<u64>((void*)v539, 0x10);
u64 v545 = At<u64>((void*)v539, 0x18);
u64 v546 = At<u64>((void*)r72, 0x30);
v4f t372 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v542), vcreate_u64(v543))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v540), vcreate_u64(v541))));
v4f t373 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v542), vcreate_u64(v543))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v540), vcreate_u64(v541))));
v4f t374 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v544), vcreate_u64(v545))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t375 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v544), vcreate_u64(v545))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t376 = vzip1q_f32(t372, t374);
v4f t377 = vzip2q_f32(t372, t374);
v4f t378 = vzip1q_f32(t373, t375);
v4f t379 = vzip2q_f32(t373, t375);
f64 v547 = At<f64>((void*)v546, 0x3C);
u32 v548 = At<u32>((void*)v546, 0x44);
v4f t380 = vmulq_laneq_f32(t376, vreinterpretq_f32_f64(vsetq_lane_f64(v547, vdupq_n_f64(0), 0)), 0);
v4f t381 = vfmaq_laneq_f32(t380, t377, vreinterpretq_f32_f64(vsetq_lane_f64(v547, vdupq_n_f64(0), 0)), 1);
f64 t382 = __builtin_bit_cast(f64, (u64)v548);
v4f t383 = vfmaq_laneq_f32(t381, t378, vreinterpretq_f32_f64(vsetq_lane_f64(t382, vdupq_n_f64(0), 0)), 0);
v4f t384 = vaddq_f32(t379, t383);
f32 t385 = vgetq_lane_f32(t384, 2);
f32 t386 = vgetq_lane_f32(t384, 1);
m304 = t384;
m306 = t386;
m305 = t385;
goto tail169;
}
}
goto tail170;
}
tail169:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m304, 0);
At<f32>(self, 0x58) = m306;
At<f32>(self, 0x5C) = m305;
goto tail170;
}
tail170:;
if (0x0u == 0) {
goto tail162;
}
Floats3f r73 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r73.f0;
At<f32>(self, 0x58) = r73.f1;
At<f32>(self, 0x5C) = r73.f2;
goto tail163;
}
} else {
u64 v550 = At<u64>(a1, 0x0);
u64 v551 = At<u64>((void*)v550, 0xB8);
u64 r74 = ((u64 (*)(void*))v551)(a1);
u64 r75 = Fn_ResolveParamObject062890((u64)(u32)r74, a2);
if (r75 == 0) {
m436 = 0x0;
m435 = v503;
goto tail2;
} else {
u64 v552 = self->mUnk20;
At<u64>(frame, 0x38) = r75;
At<u8>(frame, 0x70) = 0x0;
u64 v553 = self->mUnk08;
u32 v554 = At<u32>((void*)v553, 0x74);
u64 v555 = At<u64>((void*)v552, 0x0);
u64 v556 = At<u64>((void*)v555, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v556)(v552, a2, (frame + 0x38), v503, 0xFFFFFFFF, (u64)v554, 0.0f, 0.0f));
u32 v557 = (u32)At<u8>(frame, 0x11E4);
if (v557 == 0) {
m436 = v557;
m435 = v503;
goto tail2;
} else {
u64 v558 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v558;
u64 v559 = At<u64>(frame, 0x11CC);
u32 v560 = At<u32>(frame, 0x11C8);
u32 v561 = At<u32>(frame, 0x11D4);
u64 v562 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v560;
At<u32>(frame, 0x1780) = v561;
At<u64>(frame, 0x1768) = v562;
At<u64>(frame, 0x1778) = v559;
u32 v563 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v563;
goto tail162;
}
}
}
} else {
u64 v564 = self->mUnk08;
f32 v565 = At<f32>((void*)v564, 0x78);
f32 v566 = At<f32>((void*)v564, 0x7C);
u32 v567 = At<u32>((void*)v564, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v503, 0xFFFFFFFF, (u64)v567, v565, v566));
u32 v568 = (u32)At<u8>(frame, 0x5C);
if (!(v568 == 0)) {
u64 v569 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v569;
u32 v570 = At<u32>(frame, 0x4C);
u64 v571 = At<u64>(frame, 0x50);
u32 v572 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v570;
At<u64>(frame, 0x1768) = v571;
At<u32>(frame, 0x1770) = v572;
}
u64 v573 = self->mUnk30;
u64 v574 = At<u64>((void*)v573, 0x0);
u64 v575 = At<u64>((void*)v574, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v575)(v573, a2, v503, 0xFFFFFFFF, 0x0));
u32 v576 = (u32)At<u8>(frame, 0x44);
if (v576 == 0) {
m436 = v576;
m435 = v503;
goto tail2;
} else {
u64 v577 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v577;
u32 v578 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v578;
goto tail162;
}
}
tail162:;
{
goto tail163;
}
tail163:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = v503;
goto tail6;
}
} else {
m434 = v503;
goto tail1;
}
}
case 5:
{
u64 v579 = At<u64>(a1, 0x0);
u64 v580 = At<u64>((void*)v579, 0xB8);
u64 r79 = ((u64 (*)(void*))v580)(a1);
u64 v581 = At<u64>(a1, 0x20);
u64 v582 = At<u64>((void*)v581, 0x38);
u64 r80 = Fn_71002708D0(a2, (u8*)v582 + 0x3C, (u64)(u32)r79);
if ((u32)((u32)r80 + 0x1u) == 0) {
goto tail0;
} else {
u32 t387 = (u32)((u32)r80 & 0x1FFFFu);
u64 t388 = (u64)((u64)(u64)a2 + ((u64)(u32)t387 << 4));
u64 t389 = (u64)((u8*)t388) + 0x570160ull;
u64 v583 = At<u64>((void*)t389, 0x0);
if (v583 == 0) {
goto tail0;
} else {
u32 v584 = At<u32>((void*)v583, 0x18);
if (v584 != (u32)r80) {
goto tail0;
} else {
u32 v585 = (u32)At<u8>((void*)v583, 0x1C);
u32 t390 = (u32)(v585 & 0x6u);
if (t390 != 0x2u) {
goto tail0;
} else {
u64 v586 = At<u64>((void*)v583, 0x20);
if (v586 != 0) {
u64 v587 = self->mUnk30;
if (v587 == 0) {
u64 v588 = self->mUnk20;
if (v588 == 0) {
u64 v589 = self->mUnk08;
f32 v590 = At<f32>((void*)v589, 0x78);
f32 v591 = At<f32>((void*)v589, 0x7C);
u32 v592 = At<u32>((void*)v589, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v586, 0xFFFFFFFF, (u64)v592, v590, v591));
u32 v593 = (u32)At<u8>(frame, 0x5C);
if (v593 == 0) {
m436 = v593;
m435 = v586;
goto tail2;
} else {
u64 v594 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v594;
u32 v595 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v595;
u64 v596 = self->mUnk08;
u32 v597 = (u32)At<u8>((void*)v596, 0xCF);
f32 m324;
f32 m323;
f32 m322;
f32 m321;
f32 m320;
f32 m319;
u64 m325;
u64 m333;
f32 m315;
f32 m327;
v4f m334;
f32 m336;
f32 m316;
f32 m328;
f32 m335;
if (v597 != 0) {
goto tail186;
}
{
u32 v598 = (u32)At<u8>((void*)v596, 0xD0);
if (!(v598 == 0)) {
goto tail186;
}
goto tail190;
}
tail186:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, v586));
u32 v599 = (u32)At<u8>(frame, 0x68);
if (!(v599 == 0)) {
u64 v600 = self->mUnk08;
f32 v601 = At<f32>(frame, 0x44);
f32 v602 = At<f32>(G_71013BEF24, 0);
f32 v603 = At<f32>(frame, 0x64);
f32 v604 = At<f32>(G_71013BED30, 0);
f32 v605 = At<f32>((void*)v600, 0xB8);
f32 t391 = v605 * v602;
if (t391 > v604) {
m333 = v600;
m327 = v601;
m328 = v603;
goto tail188;
} else {
u64 v606 = At<u64>((void*)v0, 0x38);
f32 t392 = __builtin_fabsf(t391);
f32 v607 = At<f32>(frame, 0x40);
f32 v608 = At<f32>(frame, 0x60);
f32 v609 = At<f32>((void*)v606, 0x3C);
f32 v610 = At<f32>((void*)v606, 0x44);
f32 t393 = v609 - v601;
f32 t394 = v610 - v603;
f32 t395 = t394 * v608;
f32 t396 = __builtin_elementwise_fma(v607, t393, t395);
f32 m313;
if (t392 <= v604) {
m313 = t391;
} else {
f32 v611 = At<f32>(G_71013BEE04, 0);
f32 v612 = At<f32>(G_71013BEC34, 0);
f32 t397 = t391 * v611;
f32 t398 = __builtin_bit_cast(f32, (u32)(t397 != t397 ? 0 : t397 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t397 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t397));
f32 t399 = (f32)__builtin_bit_cast(s32, t398);
f32 t400 = __builtin_elementwise_fma(t399, v612, t391);
f32 t401 = t400 + v612;
f32 v613 = At<f32>(G_71013BE478, 0);
f32 v614 = At<f32>(G_71013BEB2C, 0);
f32 t402 = t400 + v613;
f32 t403 = t400 + v614;
f32 t404 = v614 - t400;
f32 t405 = (t404 >= 0.0f) ? t402 : t400;
f32 t406 = (t403 >= 0.0f) ? t401 : t405;
m313 = t406;
}
m324 = m313;
m323 = t396;
m322 = v608;
m321 = v607;
m320 = t394;
m319 = t393;
m325 = v600;
m315 = v601;
m316 = v603;
goto tail187;
}
}
goto tail190;
}
tail187:;
{
f32 t407 = m324 * m324;
f32 v615 = At<f32>(G_71013BE5A4, 0);
f32 v616 = At<f32>(G_71013BE69C, 0);
f32 t408 = m322 * m322;
f32 t409 = __builtin_elementwise_fma(t407, v615, 1.0f);
f32 t410 = t407 * t407;
f32 t411 = __builtin_elementwise_fma(t410, v616, t409);
f32 t412 = t407 * t410;
f32 v617 = At<f32>(G_71013BE6E4, 0);
f32 t413 = __builtin_elementwise_fma(t412, v617, t411);
f32 t414 = t407 * t412;
f32 v618 = At<f32>(G_71013BEF78, 0);
f32 t415 = -(m323 * m323);
f32 t416 = __builtin_elementwise_fma(t414, v618, t413);
f32 t417 = m323 * m323;
f32 t418 = (m323 >= 0.0f) ? t417 : t415;
f32 t419 = t416 * t416;
f32 t420 = -(t416 * t416);
f32 t421 = (t416 >= 0.0f) ? t419 : t420;
f32 t422 = __builtin_elementwise_fma(m321, m321, t408);
f32 t423 = m320 * m320;
f32 t424 = __builtin_elementwise_fma(m319, m319, t423);
f32 t425 = t422 * t421;
f32 t426 = t424 * t425;
if (!(!(t418 > t426))) {
m333 = m325;
m327 = m315;
m328 = m316;
goto tail188;
}
goto tail190;
}
tail188:;
{
u32 v619 = (u32)At<u8>((void*)m333, 0xCF);
if (!(v619 == 0)) {
f32 v632 = At<f32>(frame, 0x54);
m334 = vsetq_lane_f32(m327, vdupq_n_f32(0), 0);
m336 = v632;
m335 = m328;
goto tail189;
}
u32 v620 = (u32)At<u8>((void*)m333, 0xD0);
if (!(v620 == 0)) {
u64 r83 = Fn_FindLinkedEntity295E90(a2, v586);
if (!(r83 == 0)) {
u64 v621 = At<u64>((void*)r83, 0x20);
u64 v622 = At<u64>((void*)v621, 0x38);
u64 v623 = At<u64>((void*)v622, 0x20);
u64 v624 = At<u64>((void*)v622, 0x28);
u64 v625 = At<u64>((void*)v622, 0x0);
u64 v626 = At<u64>((void*)v622, 0x8);
u64 v627 = At<u64>((void*)v622, 0x10);
u64 v628 = At<u64>((void*)v622, 0x18);
u64 v629 = At<u64>((void*)r83, 0x30);
v4f t427 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v625), vcreate_u64(v626))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v623), vcreate_u64(v624))));
v4f t428 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v625), vcreate_u64(v626))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v623), vcreate_u64(v624))));
v4f t429 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v627), vcreate_u64(v628))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t430 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v627), vcreate_u64(v628))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t431 = vzip1q_f32(t427, t429);
v4f t432 = vzip2q_f32(t427, t429);
v4f t433 = vzip1q_f32(t428, t430);
v4f t434 = vzip2q_f32(t428, t430);
f64 v630 = At<f64>((void*)v629, 0x3C);
u32 v631 = At<u32>((void*)v629, 0x44);
v4f t435 = vmulq_laneq_f32(t431, vreinterpretq_f32_f64(vsetq_lane_f64(v630, vdupq_n_f64(0), 0)), 0);
v4f t436 = vfmaq_laneq_f32(t435, t432, vreinterpretq_f32_f64(vsetq_lane_f64(v630, vdupq_n_f64(0), 0)), 1);
f64 t437 = __builtin_bit_cast(f64, (u64)v631);
v4f t438 = vfmaq_laneq_f32(t436, t433, vreinterpretq_f32_f64(vsetq_lane_f64(t437, vdupq_n_f64(0), 0)), 0);
v4f t439 = vaddq_f32(t434, t438);
f32 t440 = vgetq_lane_f32(t439, 2);
f32 t441 = vgetq_lane_f32(t439, 1);
m334 = t439;
m336 = t441;
m335 = t440;
goto tail189;
}
}
goto tail190;
}
tail189:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m334, 0);
At<f32>(self, 0x58) = m336;
At<f32>(self, 0x5C) = m335;
goto tail190;
}
tail190:;
if (0x0u == 0) {
goto tail182;
}
Floats3f r84 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r84.f0;
At<f32>(self, 0x58) = r84.f1;
At<f32>(self, 0x5C) = r84.f2;
goto tail183;
}
} else {
u64 v633 = At<u64>(a1, 0x0);
u64 v634 = At<u64>((void*)v633, 0xB8);
u64 r85 = ((u64 (*)(void*))v634)(a1);
u64 r86 = Fn_ResolveParamObject062890((u64)(u32)r85, a2);
if (r86 == 0) {
m436 = 0x0;
m435 = v586;
goto tail2;
} else {
u64 v635 = self->mUnk20;
At<u64>(frame, 0x38) = r86;
At<u8>(frame, 0x70) = 0x0;
u64 v636 = self->mUnk08;
u32 v637 = At<u32>((void*)v636, 0x74);
u64 v638 = At<u64>((void*)v635, 0x0);
u64 v639 = At<u64>((void*)v638, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v639)(v635, a2, (frame + 0x38), v586, 0xFFFFFFFF, (u64)v637, 0.0f, 0.0f));
u32 v640 = (u32)At<u8>(frame, 0x11E4);
if (v640 == 0) {
m436 = v640;
m435 = v586;
goto tail2;
} else {
u64 v641 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v641;
u64 v642 = At<u64>(frame, 0x11CC);
u32 v643 = At<u32>(frame, 0x11C8);
u32 v644 = At<u32>(frame, 0x11D4);
u64 v645 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v643;
At<u32>(frame, 0x1780) = v644;
At<u64>(frame, 0x1768) = v645;
At<u64>(frame, 0x1778) = v642;
u32 v646 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v646;
goto tail182;
}
}
}
} else {
u64 v647 = self->mUnk08;
f32 v648 = At<f32>((void*)v647, 0x78);
f32 v649 = At<f32>((void*)v647, 0x7C);
u32 v650 = At<u32>((void*)v647, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v586, 0xFFFFFFFF, (u64)v650, v648, v649));
u32 v651 = (u32)At<u8>(frame, 0x5C);
if (!(v651 == 0)) {
u64 v652 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v652;
u32 v653 = At<u32>(frame, 0x4C);
u64 v654 = At<u64>(frame, 0x50);
u32 v655 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v653;
At<u64>(frame, 0x1768) = v654;
At<u32>(frame, 0x1770) = v655;
}
u64 v656 = self->mUnk30;
u64 v657 = At<u64>((void*)v656, 0x0);
u64 v658 = At<u64>((void*)v657, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v658)(v656, a2, v586, 0xFFFFFFFF, 0x0));
u32 v659 = (u32)At<u8>(frame, 0x44);
if (v659 == 0) {
m436 = v659;
m435 = v586;
goto tail2;
} else {
u64 v660 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v660;
u32 v661 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v661;
goto tail182;
}
}
tail182:;
{
goto tail183;
}
tail183:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = v586;
goto tail6;
}
} else {
m434 = v586;
goto tail1;
}
}
}
}
}
}
case 6:
{
u64 v662 = At<u64>(a1, 0x0);
u64 v663 = At<u64>((void*)v662, 0xB8);
u64 r90 = ((u64 (*)(void*))v663)(a1);
u64 r91 = Fn_ResolveParamObject062890((u64)(u32)r90, a2);
if (r91 == 0) {
m434 = r91;
goto tail1;
} else {
u64 v664 = self->mUnk30;
if (v664 == 0) {
u64 v665 = self->mUnk20;
if (v665 == 0) {
u64 v666 = self->mUnk08;
f32 v667 = At<f32>((void*)v666, 0x78);
f32 v668 = At<f32>((void*)v666, 0x7C);
u32 v669 = At<u32>((void*)v666, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, r91, 0xFFFFFFFF, (u64)v669, v667, v668));
u32 v670 = (u32)At<u8>(frame, 0x5C);
if (v670 == 0) {
m436 = v670;
m435 = r91;
goto tail2;
} else {
u64 v671 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v671;
u32 v672 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v672;
u64 v673 = self->mUnk08;
u32 v674 = (u32)At<u8>((void*)v673, 0xCF);
f32 m354;
f32 m353;
f32 m352;
f32 m351;
f32 m350;
f32 m349;
u64 m355;
u64 m363;
f32 m345;
f32 m357;
v4f m364;
f32 m366;
f32 m346;
f32 m358;
f32 m365;
if (v674 != 0) {
goto tail202;
}
{
u32 v675 = (u32)At<u8>((void*)v673, 0xD0);
if (!(v675 == 0)) {
goto tail202;
}
goto tail206;
}
tail202:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, r91));
u32 v676 = (u32)At<u8>(frame, 0x68);
if (!(v676 == 0)) {
u64 v677 = self->mUnk08;
f32 v678 = At<f32>(frame, 0x44);
f32 v679 = At<f32>(G_71013BEF24, 0);
f32 v680 = At<f32>(frame, 0x64);
f32 v681 = At<f32>(G_71013BED30, 0);
f32 v682 = At<f32>((void*)v677, 0xB8);
f32 t442 = v682 * v679;
if (t442 > v681) {
m363 = v677;
m357 = v678;
m358 = v680;
goto tail204;
} else {
u64 v683 = At<u64>((void*)v0, 0x38);
f32 t443 = __builtin_fabsf(t442);
f32 v684 = At<f32>(frame, 0x40);
f32 v685 = At<f32>(frame, 0x60);
f32 v686 = At<f32>((void*)v683, 0x3C);
f32 v687 = At<f32>((void*)v683, 0x44);
f32 t444 = v686 - v678;
f32 t445 = v687 - v680;
f32 t446 = t445 * v685;
f32 t447 = __builtin_elementwise_fma(v684, t444, t446);
f32 m343;
if (t443 <= v681) {
m343 = t442;
} else {
f32 v688 = At<f32>(G_71013BEE04, 0);
f32 v689 = At<f32>(G_71013BEC34, 0);
f32 t448 = t442 * v688;
f32 t449 = __builtin_bit_cast(f32, (u32)(t448 != t448 ? 0 : t448 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t448 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t448));
f32 t450 = (f32)__builtin_bit_cast(s32, t449);
f32 t451 = __builtin_elementwise_fma(t450, v689, t442);
f32 t452 = t451 + v689;
f32 v690 = At<f32>(G_71013BE478, 0);
f32 v691 = At<f32>(G_71013BEB2C, 0);
f32 t453 = t451 + v690;
f32 t454 = t451 + v691;
f32 t455 = v691 - t451;
f32 t456 = (t455 >= 0.0f) ? t453 : t451;
f32 t457 = (t454 >= 0.0f) ? t452 : t456;
m343 = t457;
}
m354 = m343;
m353 = t447;
m352 = v685;
m351 = v684;
m350 = t445;
m349 = t444;
m355 = v677;
m345 = v678;
m346 = v680;
goto tail203;
}
}
goto tail206;
}
tail203:;
{
f32 t458 = m354 * m354;
f32 v692 = At<f32>(G_71013BE5A4, 0);
f32 v693 = At<f32>(G_71013BE69C, 0);
f32 t459 = m352 * m352;
f32 t460 = __builtin_elementwise_fma(t458, v692, 1.0f);
f32 t461 = t458 * t458;
f32 t462 = __builtin_elementwise_fma(t461, v693, t460);
f32 t463 = t458 * t461;
f32 v694 = At<f32>(G_71013BE6E4, 0);
f32 t464 = __builtin_elementwise_fma(t463, v694, t462);
f32 t465 = t458 * t463;
f32 v695 = At<f32>(G_71013BEF78, 0);
f32 t466 = -(m353 * m353);
f32 t467 = __builtin_elementwise_fma(t465, v695, t464);
f32 t468 = m353 * m353;
f32 t469 = (m353 >= 0.0f) ? t468 : t466;
f32 t470 = t467 * t467;
f32 t471 = -(t467 * t467);
f32 t472 = (t467 >= 0.0f) ? t470 : t471;
f32 t473 = __builtin_elementwise_fma(m351, m351, t459);
f32 t474 = m350 * m350;
f32 t475 = __builtin_elementwise_fma(m349, m349, t474);
f32 t476 = t473 * t472;
f32 t477 = t475 * t476;
if (!(!(t469 > t477))) {
m363 = m355;
m357 = m345;
m358 = m346;
goto tail204;
}
goto tail206;
}
tail204:;
{
u32 v696 = (u32)At<u8>((void*)m363, 0xCF);
if (!(v696 == 0)) {
f32 v709 = At<f32>(frame, 0x54);
m364 = vsetq_lane_f32(m357, vdupq_n_f32(0), 0);
m366 = v709;
m365 = m358;
goto tail205;
}
u32 v697 = (u32)At<u8>((void*)m363, 0xD0);
if (!(v697 == 0)) {
u64 r94 = Fn_FindLinkedEntity295E90(a2, r91);
if (!(r94 == 0)) {
u64 v698 = At<u64>((void*)r94, 0x20);
u64 v699 = At<u64>((void*)v698, 0x38);
u64 v700 = At<u64>((void*)v699, 0x20);
u64 v701 = At<u64>((void*)v699, 0x28);
u64 v702 = At<u64>((void*)v699, 0x0);
u64 v703 = At<u64>((void*)v699, 0x8);
u64 v704 = At<u64>((void*)v699, 0x10);
u64 v705 = At<u64>((void*)v699, 0x18);
u64 v706 = At<u64>((void*)r94, 0x30);
v4f t478 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v702), vcreate_u64(v703))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v700), vcreate_u64(v701))));
v4f t479 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v702), vcreate_u64(v703))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v700), vcreate_u64(v701))));
v4f t480 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v704), vcreate_u64(v705))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t481 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v704), vcreate_u64(v705))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t482 = vzip1q_f32(t478, t480);
v4f t483 = vzip2q_f32(t478, t480);
v4f t484 = vzip1q_f32(t479, t481);
v4f t485 = vzip2q_f32(t479, t481);
f64 v707 = At<f64>((void*)v706, 0x3C);
u32 v708 = At<u32>((void*)v706, 0x44);
v4f t486 = vmulq_laneq_f32(t482, vreinterpretq_f32_f64(vsetq_lane_f64(v707, vdupq_n_f64(0), 0)), 0);
v4f t487 = vfmaq_laneq_f32(t486, t483, vreinterpretq_f32_f64(vsetq_lane_f64(v707, vdupq_n_f64(0), 0)), 1);
f64 t488 = __builtin_bit_cast(f64, (u64)v708);
v4f t489 = vfmaq_laneq_f32(t487, t484, vreinterpretq_f32_f64(vsetq_lane_f64(t488, vdupq_n_f64(0), 0)), 0);
v4f t490 = vaddq_f32(t485, t489);
f32 t491 = vgetq_lane_f32(t490, 2);
f32 t492 = vgetq_lane_f32(t490, 1);
m364 = t490;
m366 = t492;
m365 = t491;
goto tail205;
}
}
goto tail206;
}
tail205:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m364, 0);
At<f32>(self, 0x58) = m366;
At<f32>(self, 0x5C) = m365;
goto tail206;
}
tail206:;
if (0x0u == 0) {
goto tail198;
}
Floats3f r95 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r95.f0;
At<f32>(self, 0x58) = r95.f1;
At<f32>(self, 0x5C) = r95.f2;
goto tail199;
}
} else {
u64 v710 = At<u64>(a1, 0x0);
u64 v711 = At<u64>((void*)v710, 0xB8);
u64 r96 = ((u64 (*)(void*))v711)(a1);
u64 r97 = Fn_ResolveParamObject062890((u64)(u32)r96, a2);
if (r97 == 0) {
m436 = 0x0;
m435 = r91;
goto tail2;
} else {
u64 v712 = self->mUnk20;
At<u64>(frame, 0x38) = r97;
At<u8>(frame, 0x70) = 0x0;
u64 v713 = self->mUnk08;
u32 v714 = At<u32>((void*)v713, 0x74);
u64 v715 = At<u64>((void*)v712, 0x0);
u64 v716 = At<u64>((void*)v715, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v716)(v712, a2, (frame + 0x38), r91, 0xFFFFFFFF, (u64)v714, 0.0f, 0.0f));
u32 v717 = (u32)At<u8>(frame, 0x11E4);
if (v717 == 0) {
m436 = v717;
m435 = r91;
goto tail2;
} else {
u64 v718 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v718;
u64 v719 = At<u64>(frame, 0x11CC);
u32 v720 = At<u32>(frame, 0x11C8);
u32 v721 = At<u32>(frame, 0x11D4);
u64 v722 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v720;
At<u32>(frame, 0x1780) = v721;
At<u64>(frame, 0x1768) = v722;
At<u64>(frame, 0x1778) = v719;
u32 v723 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v723;
goto tail198;
}
}
}
} else {
u64 v724 = self->mUnk08;
f32 v725 = At<f32>((void*)v724, 0x78);
f32 v726 = At<f32>((void*)v724, 0x7C);
u32 v727 = At<u32>((void*)v724, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, r91, 0xFFFFFFFF, (u64)v727, v725, v726));
u32 v728 = (u32)At<u8>(frame, 0x5C);
if (!(v728 == 0)) {
u64 v729 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v729;
u32 v730 = At<u32>(frame, 0x4C);
u64 v731 = At<u64>(frame, 0x50);
u32 v732 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v730;
At<u64>(frame, 0x1768) = v731;
At<u32>(frame, 0x1770) = v732;
}
u64 v733 = self->mUnk30;
u64 v734 = At<u64>((void*)v733, 0x0);
u64 v735 = At<u64>((void*)v734, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v735)(v733, a2, r91, 0xFFFFFFFF, 0x0));
u32 v736 = (u32)At<u8>(frame, 0x44);
if (v736 == 0) {
m436 = v736;
m435 = r91;
goto tail2;
} else {
u64 v737 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v737;
u32 v738 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v738;
goto tail198;
}
}
tail198:;
{
goto tail199;
}
tail199:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = r91;
goto tail6;
}
}
}
case 8:
{
u64 v739 = At<u64>(a1, 0x0);
u64 v740 = At<u64>((void*)v739, 0xB8);
u64 r101 = ((u64 (*)(void*))v740)(a1);
u64 r102 = Fn_ResolveParamObject062890((u64)(u32)r101, a2);
if (r102 == 0) {
goto tail0;
} else {
u64 r103 = Fn_FindKeyIndex(2.0f, a2, r102);
if ((u32)((u32)r103 + 0x1u) == 0) {
goto tail0;
} else {
u32 t493 = (u32)((u32)r103 & 0x1FFFFu);
u64 t494 = (u64)((u64)(u64)a2 + ((u64)(u32)t493 << 4));
u64 t495 = (u64)((u8*)t494) + 0x570160ull;
u64 v741 = At<u64>((void*)t495, 0x0);
if (v741 == 0) {
goto tail0;
} else {
u32 v742 = At<u32>((void*)v741, 0x18);
if (v742 != (u32)r103) {
goto tail0;
} else {
u32 v743 = (u32)At<u8>((void*)v741, 0x1C);
u32 t496 = (u32)(v743 & 0x6u);
if (t496 != 0x2u) {
goto tail0;
} else {
u64 v744 = At<u64>((void*)v741, 0x20);
if (v744 != 0) {
u64 v745 = self->mUnk30;
if (v745 == 0) {
u64 v746 = self->mUnk20;
if (v746 == 0) {
u64 v747 = self->mUnk08;
f32 v748 = At<f32>((void*)v747, 0x78);
f32 v749 = At<f32>((void*)v747, 0x7C);
u32 v750 = At<u32>((void*)v747, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v744, 0xFFFFFFFF, (u64)v750, v748, v749));
u32 v751 = (u32)At<u8>(frame, 0x5C);
if (v751 == 0) {
m436 = v751;
m435 = v744;
goto tail2;
} else {
u64 v752 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v752;
u32 v753 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v753;
u64 v754 = self->mUnk08;
u32 v755 = (u32)At<u8>((void*)v754, 0xCF);
f32 m384;
f32 m383;
f32 m382;
f32 m381;
f32 m380;
f32 m379;
u64 m385;
u64 m393;
f32 m375;
f32 m387;
v4f m394;
f32 m396;
f32 m376;
f32 m388;
f32 m395;
if (v755 != 0) {
goto tail223;
}
{
u32 v756 = (u32)At<u8>((void*)v754, 0xD0);
if (!(v756 == 0)) {
goto tail223;
}
goto tail227;
}
tail223:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, v744));
u32 v757 = (u32)At<u8>(frame, 0x68);
if (!(v757 == 0)) {
u64 v758 = self->mUnk08;
f32 v759 = At<f32>(frame, 0x44);
f32 v760 = At<f32>(G_71013BEF24, 0);
f32 v761 = At<f32>(frame, 0x64);
f32 v762 = At<f32>(G_71013BED30, 0);
f32 v763 = At<f32>((void*)v758, 0xB8);
f32 t497 = v763 * v760;
if (t497 > v762) {
m393 = v758;
m387 = v759;
m388 = v761;
goto tail225;
} else {
u64 v764 = At<u64>((void*)v0, 0x38);
f32 t498 = __builtin_fabsf(t497);
f32 v765 = At<f32>(frame, 0x40);
f32 v766 = At<f32>(frame, 0x60);
f32 v767 = At<f32>((void*)v764, 0x3C);
f32 v768 = At<f32>((void*)v764, 0x44);
f32 t499 = v767 - v759;
f32 t500 = v768 - v761;
f32 t501 = t500 * v766;
f32 t502 = __builtin_elementwise_fma(v765, t499, t501);
f32 m373;
if (t498 <= v762) {
m373 = t497;
} else {
f32 v769 = At<f32>(G_71013BEE04, 0);
f32 v770 = At<f32>(G_71013BEC34, 0);
f32 t503 = t497 * v769;
f32 t504 = __builtin_bit_cast(f32, (u32)(t503 != t503 ? 0 : t503 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t503 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t503));
f32 t505 = (f32)__builtin_bit_cast(s32, t504);
f32 t506 = __builtin_elementwise_fma(t505, v770, t497);
f32 t507 = t506 + v770;
f32 v771 = At<f32>(G_71013BE478, 0);
f32 v772 = At<f32>(G_71013BEB2C, 0);
f32 t508 = t506 + v771;
f32 t509 = t506 + v772;
f32 t510 = v772 - t506;
f32 t511 = (t510 >= 0.0f) ? t508 : t506;
f32 t512 = (t509 >= 0.0f) ? t507 : t511;
m373 = t512;
}
m384 = m373;
m383 = t502;
m382 = v766;
m381 = v765;
m380 = t500;
m379 = t499;
m385 = v758;
m375 = v759;
m376 = v761;
goto tail224;
}
}
goto tail227;
}
tail224:;
{
f32 t513 = m384 * m384;
f32 v773 = At<f32>(G_71013BE5A4, 0);
f32 v774 = At<f32>(G_71013BE69C, 0);
f32 t514 = m382 * m382;
f32 t515 = __builtin_elementwise_fma(t513, v773, 1.0f);
f32 t516 = t513 * t513;
f32 t517 = __builtin_elementwise_fma(t516, v774, t515);
f32 t518 = t513 * t516;
f32 v775 = At<f32>(G_71013BE6E4, 0);
f32 t519 = __builtin_elementwise_fma(t518, v775, t517);
f32 t520 = t513 * t518;
f32 v776 = At<f32>(G_71013BEF78, 0);
f32 t521 = -(m383 * m383);
f32 t522 = __builtin_elementwise_fma(t520, v776, t519);
f32 t523 = m383 * m383;
f32 t524 = (m383 >= 0.0f) ? t523 : t521;
f32 t525 = t522 * t522;
f32 t526 = -(t522 * t522);
f32 t527 = (t522 >= 0.0f) ? t525 : t526;
f32 t528 = __builtin_elementwise_fma(m381, m381, t514);
f32 t529 = m380 * m380;
f32 t530 = __builtin_elementwise_fma(m379, m379, t529);
f32 t531 = t528 * t527;
f32 t532 = t530 * t531;
if (!(!(t524 > t532))) {
m393 = m385;
m387 = m375;
m388 = m376;
goto tail225;
}
goto tail227;
}
tail225:;
{
u32 v777 = (u32)At<u8>((void*)m393, 0xCF);
if (!(v777 == 0)) {
f32 v790 = At<f32>(frame, 0x54);
m394 = vsetq_lane_f32(m387, vdupq_n_f32(0), 0);
m396 = v790;
m395 = m388;
goto tail226;
}
u32 v778 = (u32)At<u8>((void*)m393, 0xD0);
if (!(v778 == 0)) {
u64 r106 = Fn_FindLinkedEntity295E90(a2, v744);
if (!(r106 == 0)) {
u64 v779 = At<u64>((void*)r106, 0x20);
u64 v780 = At<u64>((void*)v779, 0x38);
u64 v781 = At<u64>((void*)v780, 0x20);
u64 v782 = At<u64>((void*)v780, 0x28);
u64 v783 = At<u64>((void*)v780, 0x0);
u64 v784 = At<u64>((void*)v780, 0x8);
u64 v785 = At<u64>((void*)v780, 0x10);
u64 v786 = At<u64>((void*)v780, 0x18);
u64 v787 = At<u64>((void*)r106, 0x30);
v4f t533 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v783), vcreate_u64(v784))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v781), vcreate_u64(v782))));
v4f t534 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v783), vcreate_u64(v784))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v781), vcreate_u64(v782))));
v4f t535 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v785), vcreate_u64(v786))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t536 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v785), vcreate_u64(v786))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t537 = vzip1q_f32(t533, t535);
v4f t538 = vzip2q_f32(t533, t535);
v4f t539 = vzip1q_f32(t534, t536);
v4f t540 = vzip2q_f32(t534, t536);
f64 v788 = At<f64>((void*)v787, 0x3C);
u32 v789 = At<u32>((void*)v787, 0x44);
v4f t541 = vmulq_laneq_f32(t537, vreinterpretq_f32_f64(vsetq_lane_f64(v788, vdupq_n_f64(0), 0)), 0);
v4f t542 = vfmaq_laneq_f32(t541, t538, vreinterpretq_f32_f64(vsetq_lane_f64(v788, vdupq_n_f64(0), 0)), 1);
f64 t543 = __builtin_bit_cast(f64, (u64)v789);
v4f t544 = vfmaq_laneq_f32(t542, t539, vreinterpretq_f32_f64(vsetq_lane_f64(t543, vdupq_n_f64(0), 0)), 0);
v4f t545 = vaddq_f32(t540, t544);
f32 t546 = vgetq_lane_f32(t545, 2);
f32 t547 = vgetq_lane_f32(t545, 1);
m394 = t545;
m396 = t547;
m395 = t546;
goto tail226;
}
}
goto tail227;
}
tail226:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m394, 0);
At<f32>(self, 0x58) = m396;
At<f32>(self, 0x5C) = m395;
goto tail227;
}
tail227:;
if (0x0u == 0) {
goto tail219;
}
Floats3f r107 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r107.f0;
At<f32>(self, 0x58) = r107.f1;
At<f32>(self, 0x5C) = r107.f2;
goto tail220;
}
} else {
u64 v791 = At<u64>(a1, 0x0);
u64 v792 = At<u64>((void*)v791, 0xB8);
u64 r108 = ((u64 (*)(void*))v792)(a1);
u64 r109 = Fn_ResolveParamObject062890((u64)(u32)r108, a2);
if (r109 == 0) {
m436 = 0x0;
m435 = v744;
goto tail2;
} else {
u64 v793 = self->mUnk20;
At<u64>(frame, 0x38) = r109;
At<u8>(frame, 0x70) = 0x0;
u64 v794 = self->mUnk08;
u32 v795 = At<u32>((void*)v794, 0x74);
u64 v796 = At<u64>((void*)v793, 0x0);
u64 v797 = At<u64>((void*)v796, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v797)(v793, a2, (frame + 0x38), v744, 0xFFFFFFFF, (u64)v795, 0.0f, 0.0f));
u32 v798 = (u32)At<u8>(frame, 0x11E4);
if (v798 == 0) {
m436 = v798;
m435 = v744;
goto tail2;
} else {
u64 v799 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v799;
u64 v800 = At<u64>(frame, 0x11CC);
u32 v801 = At<u32>(frame, 0x11C8);
u32 v802 = At<u32>(frame, 0x11D4);
u64 v803 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v801;
At<u32>(frame, 0x1780) = v802;
At<u64>(frame, 0x1768) = v803;
At<u64>(frame, 0x1778) = v800;
u32 v804 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v804;
goto tail219;
}
}
}
} else {
u64 v805 = self->mUnk08;
f32 v806 = At<f32>((void*)v805, 0x78);
f32 v807 = At<f32>((void*)v805, 0x7C);
u32 v808 = At<u32>((void*)v805, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v744, 0xFFFFFFFF, (u64)v808, v806, v807));
u32 v809 = (u32)At<u8>(frame, 0x5C);
if (!(v809 == 0)) {
u64 v810 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v810;
u32 v811 = At<u32>(frame, 0x4C);
u64 v812 = At<u64>(frame, 0x50);
u32 v813 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v811;
At<u64>(frame, 0x1768) = v812;
At<u32>(frame, 0x1770) = v813;
}
u64 v814 = self->mUnk30;
u64 v815 = At<u64>((void*)v814, 0x0);
u64 v816 = At<u64>((void*)v815, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v816)(v814, a2, v744, 0xFFFFFFFF, 0x0));
u32 v817 = (u32)At<u8>(frame, 0x44);
if (v817 == 0) {
m436 = v817;
m435 = v744;
goto tail2;
} else {
u64 v818 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v818;
u32 v819 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v819;
goto tail219;
}
}
tail219:;
{
goto tail220;
}
tail220:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = v744;
goto tail6;
}
} else {
m434 = v744;
goto tail1;
}
}
}
}
}
}
}
case 10:
{
u64 v820 = At<u64>(a1, 0x0);
u64 v821 = At<u64>((void*)v820, 0x110);
u64 r113 = ((u64 (*)(void*))v821)(a1);
if ((u32)((u32)r113 + 0x1u) == 0) {
goto tail0;
} else {
u32 t548 = (u32)((u32)r113 & 0x1FFFFu);
u64 t549 = (u64)((u64)(u64)a2 + ((u64)(u32)t548 << 4));
u64 t550 = (u64)((u8*)t549) + 0x570160ull;
u64 v822 = At<u64>((void*)t550, 0x0);
if (v822 == 0) {
goto tail0;
} else {
u32 v823 = At<u32>((void*)v822, 0x18);
if (v823 != (u32)r113) {
goto tail0;
} else {
u32 v824 = (u32)At<u8>((void*)v822, 0x1C);
u32 t551 = (u32)(v824 & 0x6u);
if (t551 != 0x2u) {
goto tail0;
} else {
u64 v825 = At<u64>((void*)v822, 0x20);
if (v825 != 0) {
u64 v826 = self->mUnk30;
if (v826 == 0) {
u64 v827 = self->mUnk20;
if (v827 == 0) {
u64 v828 = self->mUnk08;
f32 v829 = At<f32>((void*)v828, 0x78);
f32 v830 = At<f32>((void*)v828, 0x7C);
u32 v831 = At<u32>((void*)v828, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v825, 0xFFFFFFFF, (u64)v831, v829, v830));
u32 v832 = (u32)At<u8>(frame, 0x5C);
if (v832 == 0) {
m436 = v832;
m435 = v825;
goto tail2;
} else {
u64 v833 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v833;
u32 v834 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v834;
u64 v835 = self->mUnk08;
u32 v836 = (u32)At<u8>((void*)v835, 0xCF);
f32 m414;
f32 m413;
f32 m412;
f32 m411;
f32 m410;
f32 m409;
u64 m415;
u64 m423;
f32 m405;
f32 m417;
v4f m424;
f32 m426;
f32 m406;
f32 m418;
f32 m425;
if (v836 != 0) {
goto tail243;
}
{
u32 v837 = (u32)At<u8>((void*)v835, 0xD0);
if (!(v837 == 0)) {
goto tail243;
}
goto tail247;
}
tail243:;
{
new ((frame + 0x38)) Result(Fn_710028D010(a2, v825));
u32 v838 = (u32)At<u8>(frame, 0x68);
if (!(v838 == 0)) {
u64 v839 = self->mUnk08;
f32 v840 = At<f32>(frame, 0x44);
f32 v841 = At<f32>(G_71013BEF24, 0);
f32 v842 = At<f32>(frame, 0x64);
f32 v843 = At<f32>(G_71013BED30, 0);
f32 v844 = At<f32>((void*)v839, 0xB8);
f32 t552 = v844 * v841;
if (t552 > v843) {
m423 = v839;
m417 = v840;
m418 = v842;
goto tail245;
} else {
u64 v845 = At<u64>((void*)v0, 0x38);
f32 t553 = __builtin_fabsf(t552);
f32 v846 = At<f32>(frame, 0x40);
f32 v847 = At<f32>(frame, 0x60);
f32 v848 = At<f32>((void*)v845, 0x3C);
f32 v849 = At<f32>((void*)v845, 0x44);
f32 t554 = v848 - v840;
f32 t555 = v849 - v842;
f32 t556 = t555 * v847;
f32 t557 = __builtin_elementwise_fma(v846, t554, t556);
f32 m403;
if (t553 <= v843) {
m403 = t552;
} else {
f32 v850 = At<f32>(G_71013BEE04, 0);
f32 v851 = At<f32>(G_71013BEC34, 0);
f32 t558 = t552 * v850;
f32 t559 = __builtin_bit_cast(f32, (u32)(t558 != t558 ? 0 : t558 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t558 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t558));
f32 t560 = (f32)__builtin_bit_cast(s32, t559);
f32 t561 = __builtin_elementwise_fma(t560, v851, t552);
f32 t562 = t561 + v851;
f32 v852 = At<f32>(G_71013BE478, 0);
f32 v853 = At<f32>(G_71013BEB2C, 0);
f32 t563 = t561 + v852;
f32 t564 = t561 + v853;
f32 t565 = v853 - t561;
f32 t566 = (t565 >= 0.0f) ? t563 : t561;
f32 t567 = (t564 >= 0.0f) ? t562 : t566;
m403 = t567;
}
m414 = m403;
m413 = t557;
m412 = v847;
m411 = v846;
m410 = t555;
m409 = t554;
m415 = v839;
m405 = v840;
m406 = v842;
goto tail244;
}
}
goto tail247;
}
tail244:;
{
f32 t568 = m414 * m414;
f32 v854 = At<f32>(G_71013BE5A4, 0);
f32 v855 = At<f32>(G_71013BE69C, 0);
f32 t569 = m412 * m412;
f32 t570 = __builtin_elementwise_fma(t568, v854, 1.0f);
f32 t571 = t568 * t568;
f32 t572 = __builtin_elementwise_fma(t571, v855, t570);
f32 t573 = t568 * t571;
f32 v856 = At<f32>(G_71013BE6E4, 0);
f32 t574 = __builtin_elementwise_fma(t573, v856, t572);
f32 t575 = t568 * t573;
f32 v857 = At<f32>(G_71013BEF78, 0);
f32 t576 = -(m413 * m413);
f32 t577 = __builtin_elementwise_fma(t575, v857, t574);
f32 t578 = m413 * m413;
f32 t579 = (m413 >= 0.0f) ? t578 : t576;
f32 t580 = t577 * t577;
f32 t581 = -(t577 * t577);
f32 t582 = (t577 >= 0.0f) ? t580 : t581;
f32 t583 = __builtin_elementwise_fma(m411, m411, t569);
f32 t584 = m410 * m410;
f32 t585 = __builtin_elementwise_fma(m409, m409, t584);
f32 t586 = t583 * t582;
f32 t587 = t585 * t586;
if (!(!(t579 > t587))) {
m423 = m415;
m417 = m405;
m418 = m406;
goto tail245;
}
goto tail247;
}
tail245:;
{
u32 v858 = (u32)At<u8>((void*)m423, 0xCF);
if (!(v858 == 0)) {
f32 v871 = At<f32>(frame, 0x54);
m424 = vsetq_lane_f32(m417, vdupq_n_f32(0), 0);
m426 = v871;
m425 = m418;
goto tail246;
}
u32 v859 = (u32)At<u8>((void*)m423, 0xD0);
if (!(v859 == 0)) {
u64 r116 = Fn_FindLinkedEntity295E90(a2, v825);
if (!(r116 == 0)) {
u64 v860 = At<u64>((void*)r116, 0x20);
u64 v861 = At<u64>((void*)v860, 0x38);
u64 v862 = At<u64>((void*)v861, 0x20);
u64 v863 = At<u64>((void*)v861, 0x28);
u64 v864 = At<u64>((void*)v861, 0x0);
u64 v865 = At<u64>((void*)v861, 0x8);
u64 v866 = At<u64>((void*)v861, 0x10);
u64 v867 = At<u64>((void*)v861, 0x18);
u64 v868 = At<u64>((void*)r116, 0x30);
v4f t588 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v864), vcreate_u64(v865))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v862), vcreate_u64(v863))));
v4f t589 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v864), vcreate_u64(v865))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v862), vcreate_u64(v863))));
v4f t590 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v866), vcreate_u64(v867))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t591 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v866), vcreate_u64(v867))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t592 = vzip1q_f32(t588, t590);
v4f t593 = vzip2q_f32(t588, t590);
v4f t594 = vzip1q_f32(t589, t591);
v4f t595 = vzip2q_f32(t589, t591);
f64 v869 = At<f64>((void*)v868, 0x3C);
u32 v870 = At<u32>((void*)v868, 0x44);
v4f t596 = vmulq_laneq_f32(t592, vreinterpretq_f32_f64(vsetq_lane_f64(v869, vdupq_n_f64(0), 0)), 0);
v4f t597 = vfmaq_laneq_f32(t596, t593, vreinterpretq_f32_f64(vsetq_lane_f64(v869, vdupq_n_f64(0), 0)), 1);
f64 t598 = __builtin_bit_cast(f64, (u64)v870);
v4f t599 = vfmaq_laneq_f32(t597, t594, vreinterpretq_f32_f64(vsetq_lane_f64(t598, vdupq_n_f64(0), 0)), 0);
v4f t600 = vaddq_f32(t595, t599);
f32 t601 = vgetq_lane_f32(t600, 2);
f32 t602 = vgetq_lane_f32(t600, 1);
m424 = t600;
m426 = t602;
m425 = t601;
goto tail246;
}
}
goto tail247;
}
tail246:;
{
At<f32>(self, 0x54) = vgetq_lane_f32(m424, 0);
At<f32>(self, 0x58) = m426;
At<f32>(self, 0x5C) = m425;
goto tail247;
}
tail247:;
if (0x0u == 0) {
goto tail239;
}
Floats3f r117 = Fn_Init1149640(a2, (u8*)self + 0x54);
At<f32>(self, 0x54) = r117.f0;
At<f32>(self, 0x58) = r117.f1;
At<f32>(self, 0x5C) = r117.f2;
goto tail240;
}
} else {
u64 v872 = At<u64>(a1, 0x0);
u64 v873 = At<u64>((void*)v872, 0xB8);
u64 r118 = ((u64 (*)(void*))v873)(a1);
u64 r119 = Fn_ResolveParamObject062890((u64)(u32)r118, a2);
if (r119 == 0) {
m436 = 0x0;
m435 = v825;
goto tail2;
} else {
u64 v874 = self->mUnk20;
At<u64>(frame, 0x38) = r119;
At<u8>(frame, 0x70) = 0x0;
u64 v875 = self->mUnk08;
u32 v876 = At<u32>((void*)v875, 0x74);
u64 v877 = At<u64>((void*)v874, 0x0);
u64 v878 = At<u64>((void*)v877, 0x20);
new ((frame + 0x11C0)) Result(((Result (*)(u64, void*, void*, u64, u32, u32, f32, f32))v878)(v874, a2, (frame + 0x38), v825, 0xFFFFFFFF, (u64)v876, 0.0f, 0.0f));
u32 v879 = (u32)At<u8>(frame, 0x11E4);
if (v879 == 0) {
m436 = v879;
m435 = v825;
goto tail2;
} else {
u64 v880 = At<u64>(frame, 0x11C0);
At<u64>(self, 0x54) = v880;
u64 v881 = At<u64>(frame, 0x11CC);
u32 v882 = At<u32>(frame, 0x11C8);
u32 v883 = At<u32>(frame, 0x11D4);
u64 v884 = At<u64>(frame, 0x11D8);
At<u32>(self, 0x5C) = v882;
At<u32>(frame, 0x1780) = v883;
At<u64>(frame, 0x1768) = v884;
At<u64>(frame, 0x1778) = v881;
u32 v885 = At<u32>(frame, 0x11E0);
At<u32>(frame, 0x1770) = v885;
goto tail239;
}
}
}
} else {
u64 v886 = self->mUnk08;
f32 v887 = At<f32>((void*)v886, 0x78);
f32 v888 = At<f32>((void*)v886, 0x7C);
u32 v889 = At<u32>((void*)v886, 0x74);
new ((frame + 0x38)) Result(Fn_710020E140(a2, v825, 0xFFFFFFFF, (u64)v889, v887, v888));
u32 v890 = (u32)At<u8>(frame, 0x5C);
if (!(v890 == 0)) {
u64 v891 = At<u64>(frame, 0x44);
At<u64>(frame, 0x1778) = v891;
u32 v892 = At<u32>(frame, 0x4C);
u64 v893 = At<u64>(frame, 0x50);
u32 v894 = At<u32>(frame, 0x58);
At<u32>(frame, 0x1780) = v892;
At<u64>(frame, 0x1768) = v893;
At<u32>(frame, 0x1770) = v894;
}
u64 v895 = self->mUnk30;
u64 v896 = At<u64>((void*)v895, 0x0);
u64 v897 = At<u64>((void*)v896, 0x18);
new ((frame + 0x38)) Result(((Result (*)(u64, void*, u64, u32, u32))v897)(v895, a2, v825, 0xFFFFFFFF, 0x0));
u32 v898 = (u32)At<u8>(frame, 0x44);
if (v898 == 0) {
m436 = v898;
m435 = v825;
goto tail2;
} else {
u64 v899 = At<u64>(frame, 0x38);
At<u64>(self, 0x54) = v899;
u32 v900 = At<u32>(frame, 0x40);
At<u32>(self, 0x5C) = v900;
goto tail239;
}
}
tail239:;
{
goto tail240;
}
tail240:;
{
At<u32>(frame, 0xC) = 0x1;
m475 = v825;
goto tail6;
}
} else {
m434 = v825;
goto tail1;
}
}
}
}
}
}
}
}
tail0:;
{
m434 = 0x0;
goto tail1;
}
tail1:;
{
m436 = 0x1;
m435 = m434;
goto tail2;
}
tail2:;
{
u64 v901 = self->mUnk08;
u32 v902 = (u32)At<u8>((void*)v901, 0xC4);
if (v902 == 0) {
u64 v903 = At<u64>((void*)v0, 0x38);
At<u32>(frame, 0xC) = 0x0;
f32 v904 = At<f32>((void*)v903, 0x8);
f32 v905 = At<f32>((void*)v903, 0x18);
f32 v906 = At<f32>((void*)v903, 0x28);
f32 v907 = At<f32>((void*)v903, 0x3C);
f32 v908 = At<f32>((void*)v903, 0x40);
f32 t603 = v904 + v907;
f32 v909 = At<f32>((void*)v903, 0x44);
f32 t604 = v905 + v908;
At<f32>(self, 0x54) = t603;
At<f32>(self, 0x58) = t604;
f32 t605 = v906 + v909;
At<f32>(self, 0x5C) = t605;
if (((m436 >> 0) & 1) == 0) {
m475 = m435;
goto tail6;
} else {
m474 = m435;
goto tail5;
}
} else {
u64 v910 = At<u64>(a1, 0x0);
u64 v911 = At<u64>((void*)v910, 0x10);
u64 r123 = ((u64 (*)(void*, u64, f32, f32))v911)(a1, JUNK_X(1), JUNK_S(0), JUNK_S(1));
void* m438;
if ((u32)r123 == 0x749749F1u) {
m438 = (u8*)a1 + 0x18;  // warm 1
} else {
u64 v912 = At<u64>(a1, 0x20);
void* m437;
if (v912 != 0) {
m437 = (u8*)v912 + 0x18;  // warm 1
} else {
m437 = G_71013CE3C0;
}
m438 = m437;
}
m446 = m438;
goto tail3;
}
}
tail3:;
{
u32 v913 = At<u32>((void*)m446, 0x0);
u32 v914 = At<u32>(G_71019C7180, 0);
u64 v915 = At<u64>(G_7101822E08, 0);
__atomic_add_fetch((u32*)((u8*)v915 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u8>(frame, 0x74) = 0x0;
u32 v916 = At<u32>(G_71019C7168, 0);
At<u32>(frame, 0x38) = 0xFFFFFFFF;
At<u32>(frame, 0x3C) = v913;
At<u32>(frame, 0x40) = 0xFFFFFFFF;
At<u32>(frame, 0x78) = v914;
At<u32>(frame, 0x7C) = v916;
At<u64>(frame, 0x80) = 0x0;
At<u64>(frame, 0x88) = v915;
__atomic_add_fetch((u32*)((u8*)v915 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 m452;
u32 t615 = __atomic_sub_fetch((u32*)((u8*)v915 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m452 = t615;
if ((s32)m452 <= (s32)0x0u) {
u64 v917 = At<u64>((void*)v915, 0x0);
u64 v918 = At<u64>((void*)v917, 0x8);
((void (*)(u64))v918)(v915);
}
goto tail4;
}
tail4:;
{
Fn_71000C4740((u8*)a2 + 0x6F0180, (frame + 0x38));
u64 v919 = At<u64>(frame, 0x88);
u32 m467;
u32 t619 = __atomic_sub_fetch((u32*)((u8*)v919 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m467 = t619;
if (!((s32)m467 > (s32)0x0u)) {
u64 v920 = At<u64>(frame, 0x88);
u64 v921 = At<u64>((void*)v920, 0x0);
u64 v922 = At<u64>((void*)v921, 0x8);
((void (*)(u64))v922)(v920);
}
goto tail254;
}
tail5:;
{
At<u32>(frame, 0x8) = 0x1;
m477 = m474;
goto tail7;
}
tail6:;
{
u32 v923 = At<u32>((void*)m475, 0x18);
self->mUnk38 = v923;
u64 v924 = At<u64>(a1, 0x0);
u64 v925 = At<u64>((void*)v924, 0x108);
((void (*)(void*, u32, f32, f32, f32, f32, f32, f32, f32, f32))v925)(a1, (u64)v923, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
At<u32>(frame, 0x8) = 0x0;
m477 = m475;
goto tail7;
}
tail7:;
{
u64 v926 = At<u64>((void*)v0, 0x38);
u32 v927 = At<u32>((void*)v926, 0x44);
u64 v928 = At<u64>((void*)v926, 0x3C);
At<u64>(self, 0x3C) = v928;
u64 v929 = self->mUnk08;
At<u32>(self, 0x44) = v927;
u32 v930 = (u32)At<u8>((void*)v929, 0xC8);
u64 m478;
if (v930 == 0) {
m478 = v929;
} else {
u64 v931 = At<u64>(a1, 0x0);
u64 v932 = At<u64>((void*)v931, 0xC8);
u64 r128 = ((u64 (*)(void*, u64, f32, f32, f32, f32, f32, f32))v932)(a1, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
f32 v933 = At<f32>((void*)r128, 0x8);
f32 v934 = At<f32>(self, 0x3C);
u64 v935 = self->mUnk08;
f32 v936 = At<f32>((void*)v935, 0x9C);
f32 v937 = At<f32>((void*)v935, 0xA0);
f32 t622 = (v933 >= 0.0f) ? 1.0f : -1.0f;
f32 v938 = At<f32>(self, 0x54);
f32 t623 = v938 - v934;
f32 t624 = t622 * t623;
f32 t625 = v936 - t624;
f32 t626 = (t625 >= 0.0f) ? v936 : t624;
f32 t627 = t626 - v937;
f32 t628 = (t627 >= 0.0f) ? v937 : t626;
f32 t629 = __builtin_elementwise_fma(t628, t622, v934);
At<f32>(self, 0x54) = t629;
m478 = v935;
}
m480 = m478;
m479 = m477;
goto tail8;
}
tail8:;
{
u32 v939 = (u32)At<u8>((void*)m480, 0xC9);
if (!(v939 == 0)) {
f32 v940 = At<f32>(self, 0x58);
f32 v941 = At<f32>(self, 0x40);
f32 t630 = v940 - v941;
f32 v942 = At<f32>((void*)m480, 0xA4);
f32 v943 = At<f32>((void*)m480, 0xA8);
f32 t631 = v942 - t630;
f32 t632 = (t631 >= 0.0f) ? v942 : t630;
f32 t633 = t632 - v943;
f32 t634 = (t633 >= 0.0f) ? v943 : t632;
f32 t635 = v941 + t634;
At<f32>(self, 0x58) = t635;
}
m482 = m480;
m481 = m479;
goto tail9;
}
tail9:;
{
u32 v944 = (u32)At<u8>((void*)m482, 0xCC);
v4f t636 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t636), 0);
At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t636), 1);
if (!(v944 == 0)) {
f32 v945 = At<f32>(self, 0x54);
f32 v946 = At<f32>(self, 0x58);
f32 v947 = At<f32>(self, 0x5C);
f32 v948 = At<f32>(self, 0x3C);
f32 v949 = At<f32>(self, 0x40);
f32 t637 = v946 - v949;
f32 t638 = v945 - v948;
f32 v950 = At<f32>(self, 0x44);
f32 t639 = v947 - v950;
f32 t640 = t638 * t638;
f32 t641 = __builtin_elementwise_fma(t637, t637, t640);
f32 t642 = __builtin_elementwise_fma(t639, t639, t641);
if (!(!(t642 > 0.0f))) {
u64 v951 = At<u64>(frame, 0x10);
u64 v952 = At<u64>(frame, 0x18);
f64 v953 = At<f64>(G_71013BF2E0, 0);
v4f t643 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t642, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v951), vcreate_u64(v952))), 0);
v4f t644 = vcombine_f32(vget_low_f32(vmaxq_f32(t643, vreinterpretq_f32_f64(vsetq_lane_f64(v953, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t645 = vcombine_f32(vrsqrte_f32(vget_low_f32(t644)), vdup_n_f32(0));
v4f t646 = vcombine_f32(vmul_f32(vget_low_f32(t645), vget_low_f32(t645)), vdup_n_f32(0));
v4f t647 = vcombine_f32(vrsqrts_f32(vget_low_f32(t644), vget_low_f32(t646)), vdup_n_f32(0));
v4f t648 = vcombine_f32(vmul_f32(vget_low_f32(t645), vget_low_f32(t647)), vdup_n_f32(0));
v4f t649 = vcombine_f32(vmul_f32(vget_low_f32(t648), vget_low_f32(t648)), vdup_n_f32(0));
v4f t650 = vcombine_f32(vrsqrts_f32(vget_low_f32(t644), vget_low_f32(t649)), vdup_n_f32(0));
v4f t651 = vcombine_f32(vmul_f32(vget_low_f32(t648), vget_low_f32(t650)), vdup_n_f32(0));
f32 t652 = t642 * vgetq_lane_f32(t651, 0);
if (!(!(t652 > 0.0f))) {
f32 v954 = At<f32>((void*)m482, 0xAC);
f32 v955 = At<f32>((void*)m482, 0xB0);
f32 t653 = v954 - t652;
f32 t654 = 1.0f / t652;
f32 t655 = (t653 >= 0.0f) ? v954 : t652;
f32 t656 = t655 - v955;
f32 t657 = (t656 >= 0.0f) ? v955 : t655;
f32 t658 = t638 * t654;
f32 t659 = t637 * t654;
f32 t660 = t639 * t654;
f32 t661 = t658 * t657;
f32 t662 = t659 * t657;
f32 t663 = t660 * t657;
f32 t664 = v948 + t661;
f32 t665 = v949 + t662;
f32 t666 = v950 + t663;
At<f32>(self, 0x54) = t664;
At<f32>(self, 0x58) = t665;
At<f32>(self, 0x5C) = t666;
}
}
}
m506 = m482;
m505 = m481;
goto tail10;
}
tail10:;
{
u32 v956 = (u32)At<u8>((void*)m506, 0xCD);
if (!(v956 == 0)) {
f32 v957 = At<f32>((void*)m506, 0xB4);
f32 v958 = At<f32>(self, 0x54);
f32 v959 = At<f32>(self, 0x58);
f32 v960 = At<f32>(self, 0x5C);
At<void*>(frame, 0xC18) = G_710179FA20;
At<u32>(frame, 0xC20) = 0x0;
u32 v961 = At<u32>((void*)m506, 0x6C);
At<u32>(frame, 0xC24) = v961;
f32 t667 = v957 * 0.5f;
f32 t668 = v958 - t667;
f32 t669 = v959 - t667;
f32 t670 = v960 - t667;
f32 t671 = t667 + v958;
f32 t672 = t667 + v959;
f32 t673 = t667 + v960;
At<f32>(frame, 0x11C0) = t668;
At<f32>(frame, 0x11D4) = t673;
At<f32>(frame, 0x11C4) = t669;
f32 v962 = At<f32>(self, 0x3C);
f32 v963 = At<f32>(self, 0x40);
At<f32>(frame, 0x11C8) = t670;
At<f32>(frame, 0x11CC) = t671;
At<f32>(frame, 0x11D0) = t672;
f32 t674 = v959 - v963;
f32 t675 = v958 - v962;
f32 v964 = At<f32>(self, 0x44);
f32 t676 = v960 - v964;
f32 t677 = t675 * t675;
f32 t678 = __builtin_elementwise_fma(t674, t674, t677);
f32 t679 = __builtin_elementwise_fma(t676, t676, t678);
if (!(!(t679 > 0.0f))) {
u64 v965 = At<u64>(frame, 0x10);
u64 v966 = At<u64>(frame, 0x18);
f64 v967 = At<f64>(G_71013BF2E0, 0);
v4f t680 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t679, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v965), vcreate_u64(v966))), 0);
v4f t681 = vcombine_f32(vget_low_f32(vmaxq_f32(t680, vreinterpretq_f32_f64(vsetq_lane_f64(v967, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t682 = vcombine_f32(vrsqrte_f32(vget_low_f32(t681)), vdup_n_f32(0));
v4f t683 = vcombine_f32(vmul_f32(vget_low_f32(t682), vget_low_f32(t682)), vdup_n_f32(0));
v4f t684 = vcombine_f32(vrsqrts_f32(vget_low_f32(t681), vget_low_f32(t683)), vdup_n_f32(0));
v4f t685 = vcombine_f32(vmul_f32(vget_low_f32(t682), vget_low_f32(t684)), vdup_n_f32(0));
v4f t686 = vcombine_f32(vmul_f32(vget_low_f32(t685), vget_low_f32(t685)), vdup_n_f32(0));
v4f t687 = vcombine_f32(vrsqrts_f32(vget_low_f32(t681), vget_low_f32(t686)), vdup_n_f32(0));
v4f t688 = vcombine_f32(vmul_f32(vget_low_f32(t685), vget_low_f32(t687)), vdup_n_f32(0));
f32 t689 = t679 * vgetq_lane_f32(t688, 0);
if (!(!(t689 > 0.0f))) {
u64 v968 = At<u64>(a2, 0x6F02B8);
At<u32>(frame, 0x38) = 0x0;
At<u8>(frame, 0x3C) = 0x0;
At<u64>(frame, 0x70) = 0x0;
At<void*>(frame, 0x78) = (frame + 0x44);
f32 t690 = 1.0f / t689;
At<u32>(frame, 0x40) = 0x0;
At<u32>(frame, 0x9A8) = 0x0;
At<void*>(frame, 0xC08) = (frame + 0x9B4);
At<u64>(frame, 0x68) = 0x0;
At<u32>(frame, 0x80) = 0x0;
At<u8>(frame, 0x84) = 0x0;
At<u32>(frame, 0x88) = 0x0;
At<u64>(frame, 0x990) = 0x0;
At<u64>(frame, 0x998) = 0x0;
At<void*>(frame, 0x9A0) = (frame + 0x8C);
At<u8>(frame, 0x9AC) = 0x0;
At<u32>(frame, 0x9B0) = 0x0;
At<u64>(frame, 0xBF8) = 0x0;
At<u64>(frame, 0xC00) = 0x0;
At<u32>(frame, 0xC10) = 0xFFFFFFFF;
u64 m512;
if (v968 == 0) {
Fn_710017316C(a2, (JUNK_X(1)));  // warm 1
u64 v969 = At<u64>(a2, 0x6F02B8);  // warm 1
m512 = v969;  // warm 1
} else {
m512 = v968;
}
m521 = t675;
m524 = t690;
m527 = t674;
m522 = t676;
m528 = m512;
m523 = t689;
m529 = m505;
goto tail11;
}
}
}
m709 = m506;
m708 = m505;
goto tail21;
}
tail11:;
{
f32 t691 = m521 * m524;
f32 t692 = m527 * m524;
f32 t693 = m522 * m524;
bool r130 = Fn_7100E007B0(m528, (frame + 0x11C0), (frame + 0xC18), (frame + 0x38));
if (!r130) {
f32 t694 = m523 * t691;
f32 t695 = m523 * t692;
f32 t696 = m523 * t693;
m619 = t695;
m617 = t694;
m618 = t696;
m623 = m529;
goto tail16;
} else {
f32 v970 = At<f32>(frame, 0x11C0);
f32 v971 = At<f32>(frame, 0x11CC);
f32 t697 = v971 - v970;
f32 v972 = At<f32>(frame, 0x11C4);
f32 v973 = At<f32>(frame, 0x11C8);
f32 v974 = At<f32>(frame, 0x11D4);
f32 v975 = At<f32>(self, 0x3C);
f32 v976 = At<f32>(self, 0x40);
f32 t698 = v971 + v970;
f32 t699 = v973 + v974;
f32 t700 = __builtin_elementwise_fma(t697, 0.5f, m523);
f32 v977 = At<f32>(frame, 0x11D0);
f32 v978 = At<f32>(self, 0x44);
f32 t701 = t698 * 0.5f;
f32 t702 = t699 * 0.5f;
u64 v979 = At<u64>(a2, 0x6F02B8);
f32 t703 = v972 + v977;
f32 t704 = t691 * t700;
f32 t705 = t692 * t700;
f32 t706 = t693 * t700;
f32 t707 = t703 * 0.5f;
f32 t708 = v975 + t704;
f32 t709 = v976 + t705;
f32 t710 = v978 + t706;
f32 t711 = t708 - t701;
f32 t712 = t709 - t707;
f32 t713 = t710 - t702;
f32 t714 = v970 + t711;
f32 t715 = v972 + t712;
f32 t716 = v973 + t713;
f32 t717 = v971 + t711;
f32 t718 = v977 + t712;
f32 t719 = v974 + t713;
At<f32>(frame, 0x11C0) = t714;
At<f32>(frame, 0x11C4) = t715;
At<f32>(frame, 0x11C8) = t716;
At<f32>(frame, 0x11CC) = t717;
At<f32>(frame, 0x11D0) = t718;
At<f32>(frame, 0x11D4) = t719;
u64 m535;
if (v979 == 0) {
Fn_710017316C(a2, (u32)0x0);  // warm 1
u64 v980 = At<u64>(a2, 0x6F02B8);  // warm 1
m535 = v980;  // warm 1
} else {
m535 = v979;
}
m548 = m535;
m544 = t700;
m540 = t691;
m539 = t692;
m547 = t693;
m543 = t705;
m541 = t704;
m542 = t706;
m550 = m529;
goto tail12;
}
}
tail12:;
{
bool r132 = Fn_7100E007B0(m548, (frame + 0x11C0), (frame + 0xC18), (frame + 0x38));
if (!r132) {
m619 = m543;
m617 = m541;
m618 = m542;
m623 = m550;
goto tail16;
} else {
f32 v981 = At<f32>(frame, 0x11C0);
f32 v982 = At<f32>(frame, 0x11CC);
f32 t720 = v982 - v981;
f32 v983 = At<f32>(frame, 0x11C4);
f32 v984 = At<f32>(frame, 0x11C8);
f32 v985 = At<f32>(frame, 0x11D4);
f32 v986 = At<f32>(self, 0x3C);
f32 v987 = At<f32>(self, 0x40);
f32 t721 = v982 + v981;
f32 t722 = v984 + v985;
f32 t723 = __builtin_elementwise_fma(t720, 0.5f, m544);
f32 v988 = At<f32>(frame, 0x11D0);
f32 v989 = At<f32>(self, 0x44);
f32 t724 = t721 * 0.5f;
f32 t725 = t722 * 0.5f;
u64 v990 = At<u64>(a2, 0x6F02B8);
f32 t726 = v983 + v988;
f32 t727 = m540 * t723;
f32 t728 = m539 * t723;
f32 t729 = m547 * t723;
f32 t730 = t726 * 0.5f;
f32 t731 = v986 + t727;
f32 t732 = v987 + t728;
f32 t733 = v989 + t729;
f32 t734 = t731 - t724;
f32 t735 = t732 - t730;
f32 t736 = t733 - t725;
f32 t737 = v981 + t734;
f32 t738 = v983 + t735;
f32 t739 = v984 + t736;
f32 t740 = v982 + t734;
f32 t741 = v988 + t735;
f32 t742 = v985 + t736;
At<f32>(frame, 0x11C0) = t737;
At<f32>(frame, 0x11C4) = t738;
At<f32>(frame, 0x11C8) = t739;
At<f32>(frame, 0x11CC) = t740;
At<f32>(frame, 0x11D0) = t741;
At<f32>(frame, 0x11D4) = t742;
u64 m556;
if (v990 == 0) {
Fn_710017316C(a2, (u32)0x0);  // warm 1
u64 v991 = At<u64>(a2, 0x6F02B8);  // warm 1
m556 = v991;  // warm 1
} else {
m556 = v990;
}
m569 = m556;
m565 = t723;
m561 = m540;
m560 = m539;
m568 = m547;
m564 = t728;
m562 = t727;
m563 = t729;
m571 = m550;
goto tail13;
}
}
tail13:;
{
bool r134 = Fn_7100E007B0(m569, (frame + 0x11C0), (frame + 0xC18), (frame + 0x38));
if (!r134) {
m619 = m564;
m617 = m562;
m618 = m563;
m623 = m571;
goto tail16;
} else {
f32 v992 = At<f32>(frame, 0x11C0);
f32 v993 = At<f32>(frame, 0x11CC);
f32 t743 = v993 - v992;
f32 v994 = At<f32>(frame, 0x11C4);
f32 v995 = At<f32>(frame, 0x11C8);
f32 v996 = At<f32>(frame, 0x11D4);
f32 v997 = At<f32>(self, 0x3C);
f32 v998 = At<f32>(self, 0x40);
f32 t744 = v993 + v992;
f32 t745 = v995 + v996;
f32 t746 = __builtin_elementwise_fma(t743, 0.5f, m565);
f32 v999 = At<f32>(frame, 0x11D0);
f32 v1000 = At<f32>(self, 0x44);
f32 t747 = t744 * 0.5f;
f32 t748 = t745 * 0.5f;
u64 v1001 = At<u64>(a2, 0x6F02B8);
f32 t749 = v994 + v999;
f32 t750 = m561 * t746;
f32 t751 = m560 * t746;
f32 t752 = m568 * t746;
f32 t753 = t749 * 0.5f;
f32 t754 = v997 + t750;
f32 t755 = v998 + t751;
f32 t756 = v1000 + t752;
f32 t757 = t754 - t747;
f32 t758 = t755 - t753;
f32 t759 = t756 - t748;
f32 t760 = v992 + t757;
f32 t761 = v994 + t758;
f32 t762 = v995 + t759;
f32 t763 = v993 + t757;
f32 t764 = v999 + t758;
f32 t765 = v996 + t759;
At<f32>(frame, 0x11C0) = t760;
At<f32>(frame, 0x11C4) = t761;
At<f32>(frame, 0x11C8) = t762;
At<f32>(frame, 0x11CC) = t763;
At<f32>(frame, 0x11D0) = t764;
At<f32>(frame, 0x11D4) = t765;
u64 m577;
if (v1001 == 0) {
Fn_710017316C(a2, (u32)0x0);  // warm 1
u64 v1002 = At<u64>(a2, 0x6F02B8);  // warm 1
m577 = v1002;  // warm 1
} else {
m577 = v1001;
}
m590 = m577;
m586 = t746;
m582 = m561;
m581 = m560;
m589 = m568;
m585 = t751;
m583 = t750;
m584 = t752;
m592 = m571;
goto tail14;
}
}
tail14:;
{
bool r136 = Fn_7100E007B0(m590, (frame + 0x11C0), (frame + 0xC18), (frame + 0x38));
if (!r136) {
m619 = m585;
m617 = m583;
m618 = m584;
m623 = m592;
goto tail16;
} else {
f32 v1003 = At<f32>(frame, 0x11C0);
f32 v1004 = At<f32>(frame, 0x11CC);
f32 t766 = v1004 - v1003;
f32 v1005 = At<f32>(frame, 0x11C4);
f32 v1006 = At<f32>(frame, 0x11C8);
f32 v1007 = At<f32>(frame, 0x11D4);
f32 v1008 = At<f32>(self, 0x3C);
f32 v1009 = At<f32>(self, 0x40);
f32 t767 = v1004 + v1003;
f32 t768 = v1006 + v1007;
f32 t769 = __builtin_elementwise_fma(t766, 0.5f, m586);
f32 v1010 = At<f32>(frame, 0x11D0);
f32 v1011 = At<f32>(self, 0x44);
f32 t770 = t767 * 0.5f;
f32 t771 = t768 * 0.5f;
u64 v1012 = At<u64>(a2, 0x6F02B8);
f32 t772 = v1005 + v1010;
f32 t773 = m582 * t769;
f32 t774 = m581 * t769;
f32 t775 = m589 * t769;
f32 t776 = t772 * 0.5f;
f32 t777 = v1008 + t773;
f32 t778 = v1009 + t774;
f32 t779 = v1011 + t775;
f32 t780 = t777 - t770;
f32 t781 = t778 - t776;
f32 t782 = t779 - t771;
f32 t783 = v1003 + t780;
f32 t784 = v1005 + t781;
f32 t785 = v1006 + t782;
f32 t786 = v1004 + t780;
f32 t787 = v1010 + t781;
f32 t788 = v1007 + t782;
At<f32>(frame, 0x11C0) = t783;
At<f32>(frame, 0x11C4) = t784;
At<f32>(frame, 0x11C8) = t785;
At<f32>(frame, 0x11CC) = t786;
At<f32>(frame, 0x11D0) = t787;
At<f32>(frame, 0x11D4) = t788;
u64 m598;
if (v1012 == 0) {
Fn_710017316C(a2, (u32)0x0);  // warm 1
u64 v1013 = At<u64>(a2, 0x6F02B8);  // warm 1
m598 = v1013;  // warm 1
} else {
m598 = v1012;
}
m611 = m598;
m607 = t769;
m603 = m582;
m602 = m581;
m610 = m589;
m606 = t774;
m604 = t773;
m605 = t775;
m613 = m592;
goto tail15;
}
}
tail15:;
{
bool r138 = Fn_7100E007B0(m611, (frame + 0x11C0), (frame + 0xC18), (frame + 0x38));
if (!r138) {
m619 = m606;
m617 = m604;
m618 = m605;
m623 = m613;
goto tail16;
}
f32 v1014 = At<f32>(frame, 0x11C0);
f32 v1015 = At<f32>(frame, 0x11CC);
f32 t789 = v1015 - v1014;
f32 v1016 = At<f32>(frame, 0x11C4);
f32 v1017 = At<f32>(frame, 0x11C8);
f32 v1018 = At<f32>(frame, 0x11D0);
f32 v1019 = At<f32>(frame, 0x11D4);
f32 t790 = v1015 + v1014;
f32 t791 = v1016 + v1018;
f32 t792 = v1017 + v1019;
f32 t793 = __builtin_elementwise_fma(t789, 0.5f, m607);
f32 t794 = t790 * 0.5f;
f32 v1020 = At<f32>(self, 0x3C);
f32 v1021 = At<f32>(self, 0x40);
f32 t795 = t791 * 0.5f;
f32 t796 = t792 * 0.5f;
f32 t797 = m603 * t793;
f32 t798 = m602 * t793;
f32 t799 = m610 * t793;
f32 t800 = v1020 + t797;
f32 v1022 = At<f32>(self, 0x44);
f32 t801 = v1021 + t798;
f32 t802 = v1022 + t799;
f32 t803 = t800 - t794;
f32 t804 = t801 - t795;
f32 t805 = t802 - t796;
f32 t806 = v1014 + t803;
f32 t807 = v1016 + t804;
f32 t808 = v1015 + t803;
f32 t809 = v1018 + t804;
f32 t810 = v1017 + t805;
At<f32>(frame, 0x11C0) = t806;
f32 t811 = v1019 + t805;
At<f32>(frame, 0x11C4) = t807;
At<f32>(frame, 0x11CC) = t808;
At<f32>(frame, 0x11D0) = t809;
At<f32>(frame, 0x11C8) = t810;
At<f32>(frame, 0x11D4) = t811;
m625 = t811;
m626 = t807;
m632 = t808;
m636 = m613;
goto tail17;
}
tail16:;
{
f32 v1023 = At<f32>(self, 0x3C);
f32 v1024 = At<f32>(self, 0x40);
f32 t812 = m619 + v1024;
f32 v1025 = At<f32>(self, 0x44);
f32 t813 = m617 + v1023;
At<f32>(self, 0x54) = t813;
At<f32>(self, 0x58) = t812;
f32 t814 = m618 + v1025;
At<f32>(self, 0x5C) = t814;
m625 = t814;
m626 = t812;
m632 = v1025;
m636 = m623;
goto tail17;
}
tail17:;
{
u64 v1026 = At<u64>(frame, 0xC00);
if (v1026 != 0) {
u64 v1027 = At<u64>(G_710182C348, 0x10);
u64 v1028 = At<u64>(G_710182C348, 0);
u64 t815 = (u64)(v1026 - v1028);
u64 t816 = (u64)(t815 >> 17);
u64 t817 = (u64)(t816 & 0x7FFFFFFFFFF8ull);
u64 t818 = (u64)((u8*)v1027) + t817;
u64 v1029 = At<u64>((void*)t818, 0x0);
u64 v1030 = At<u64>(G_710182C348, 0x20);
u64 t819 = (u64)((v1029 == 0x0ull) ? v1030 : v1029);
if (!(t819 == 0)) {
u64 v1031 = At<u64>((void*)t819, 0x0);
u64 v1032 = At<u64>((void*)v1031, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v1032)(t819, v1026, m625, m626, m632, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
m659 = m636;
goto tail18;
}
tail18:;
{
u64 v1033 = At<u64>(frame, 0x998);
if (v1033 != 0) {
u64 v1034 = At<u64>(G_710182C348, 0x10);
u64 v1035 = At<u64>(G_710182C348, 0);
u64 t820 = (u64)(v1033 - v1035);
u64 t821 = (u64)(t820 >> 17);
u64 t822 = (u64)(t821 & 0x7FFFFFFFFFF8ull);
u64 t823 = (u64)((u8*)v1034) + t822;
u64 v1036 = At<u64>((void*)t823, 0x0);
u64 v1037 = At<u64>(G_710182C348, 0x20);
u64 t824 = (u64)((v1036 == 0x0ull) ? v1037 : v1036);
if (!(t824 == 0)) {
u64 v1038 = At<u64>((void*)t824, 0x0);
u64 v1039 = At<u64>((void*)v1038, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v1039)(t824, v1033, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
m682 = m659;
goto tail19;
}
tail19:;
{
u64 v1040 = At<u64>(frame, 0x70);
if (v1040 != 0) {
u64 v1041 = At<u64>(G_710182C348, 0x10);
u64 v1042 = At<u64>(G_710182C348, 0);
u64 t825 = (u64)(v1040 - v1042);
u64 t826 = (u64)(t825 >> 17);
u64 t827 = (u64)(t826 & 0x7FFFFFFFFFF8ull);
u64 t828 = (u64)((u8*)v1041) + t827;
u64 v1043 = At<u64>((void*)t828, 0x0);
u64 v1044 = At<u64>(G_710182C348, 0x20);
u64 t829 = (u64)((v1043 == 0x0ull) ? v1044 : v1043);
if (!(t829 == 0)) {
u64 v1045 = At<u64>((void*)t829, 0x0);
u64 v1046 = At<u64>((void*)v1045, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v1046)(t829, v1040, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
}
}
m705 = m682;
goto tail20;
}
tail20:;
{
u64 v1047 = self->mUnk08;
m709 = v1047;
m708 = m705;
goto tail21;
}
tail21:;
{
u32 v1048 = (u32)At<u8>((void*)m709, 0xCE);
if (!(v1048 == 0)) {
new ((frame + 0x38)) Result(Fn_LookAt12CDEC((u8*)self + 0x3C, (u8*)self + 0x54, G_71013BFA88, 1.9073486328125e-06f));
u64 v1049 = At<u64>(a1, 0x0);
u64 v1050 = At<u64>((void*)v1049, 0x70);
u64 r143 = ((u64 (*)(void*))v1050)(a1);
u64 v1051 = At<u64>(a2, 0x6F02B8);
if (!(v1051 == 0)) {
u32 v1052 = At<u32>((void*)r143, 0x140);
if (!((u32)(v1052 + 0x1u) == 0)) {
u64 t830 = (u64)((u64)v1052 & 0x7FFull);
u64 t831 = (u64)&((u64*)(v1051))[t830];
u64 v1053 = At<u64>((void*)t831, 0x10);
if (!(v1053 == 0)) {
u32 v1054 = At<u32>((void*)v1053, 0x0);
if (!(v1054 != v1052)) {
Fn_7100092874(v1053, (frame + 0x38), 0x0);
u64 v1055 = At<u64>(a1, 0x20);
f32 v1056 = At<f32>(frame, 0x38);
u64 v1057 = At<u64>((void*)v1055, 0x38);
f32 v1058 = At<f32>((void*)v1057, 0x0);
f32 t832 = __builtin_fabsf(v1056 - v1058);
if (!(t832 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1059 = At<f32>(frame, 0x3C);
f32 v1060 = At<f32>((void*)v1057, 0x4);
f32 t833 = __builtin_fabsf(v1059 - v1060);
if (!(t833 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1061 = At<f32>(frame, 0x40);
f32 v1062 = At<f32>((void*)v1057, 0x8);
f32 t834 = __builtin_fabsf(v1061 - v1062);
if (!(t834 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1063 = At<f32>(frame, 0x44);
f32 v1064 = At<f32>((void*)v1057, 0xC);
f32 t835 = __builtin_fabsf(v1063 - v1064);
if (!(t835 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1065 = At<f32>(frame, 0x48);
f32 v1066 = At<f32>((void*)v1057, 0x10);
f32 t836 = __builtin_fabsf(v1065 - v1066);
if (!(t836 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1067 = At<f32>(frame, 0x4C);
f32 v1068 = At<f32>((void*)v1057, 0x14);
f32 t837 = __builtin_fabsf(v1067 - v1068);
if (!(t837 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1069 = At<f32>(frame, 0x50);
f32 v1070 = At<f32>((void*)v1057, 0x18);
f32 t838 = __builtin_fabsf(v1069 - v1070);
if (!(t838 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1071 = At<f32>(frame, 0x54);
f32 v1072 = At<f32>((void*)v1057, 0x1C);
f32 t839 = __builtin_fabsf(v1071 - v1072);
if (!(t839 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1073 = At<f32>(frame, 0x58);
f32 v1074 = At<f32>((void*)v1057, 0x20);
f32 t840 = __builtin_fabsf(v1073 - v1074);
if (!(t840 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1075 = At<f32>(frame, 0x5C);
f32 v1076 = At<f32>((void*)v1057, 0x24);
f32 t841 = __builtin_fabsf(v1075 - v1076);
if (!(t841 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1077 = At<f32>(frame, 0x60);
f32 v1078 = At<f32>((void*)v1057, 0x28);
f32 t842 = __builtin_fabsf(v1077 - v1078);
if (!(t842 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
f32 v1079 = At<f32>(frame, 0x64);
f32 v1080 = At<f32>((void*)v1057, 0x2C);
f32 t843 = __builtin_fabsf(v1079 - v1080);
if (!(t843 < 1.1920928955078125e-07f)) {
m741 = v1057;
m744 = v1055;
m743 = m708;
goto tail22;
}
}
}
}
}
m779 = m708;
goto tail24;
}
m784 = m709;
m783 = m708;
goto tail25;
}
tail22:;
{
Fn_memcpy(m741, (u64)(u64)(frame + 0x38), 0x30);
f32 v1081 = At<f32>(frame, 0x44);
f32 v1082 = At<f32>(frame, 0x54);
f32 v1083 = At<f32>(frame, 0x64);
u64 v1084 = At<u64>((void*)m744, 0x38);
At<f32>((void*)v1084, 0x3C) = v1081;
At<f32>((void*)v1084, 0x40) = v1082;
At<f32>((void*)v1084, 0x44) = v1083;
u64 v1085 = At<u64>((void*)m744, 0x178);
if (!(v1085 == 0)) {
f32 l8 = v1081;
f32 l9 = v1082;
f32 l10 = v1083;
u64 l11 = v1085;
for (;;) {
u64 v1086 = At<u64>((void*)l11, 0x18);
u64 v1087 = At<u64>((void*)l11, 0x20);
u64 v1088 = At<u64>((void*)l11, 0x28);
u64 t844 = (u64)(v1086 + (u64)((s64)v1088 >> 1));
u64 m745;
if ((((u32)v1088 >> 0) & 1) == 0) {
m745 = v1087;
} else {
u64 v1089 = At<u64>((void*)t844, 0x0);
u64 t845 = (u64)((u8*)v1089) + v1087;
u64 v1090 = At<u64>((void*)t845, 0x0);
m745 = v1090;
}
m754 = l11;
m753 = m744;
m755 = m745;
m750 = t844;
m747 = l8;
m748 = l9;
m749 = l10;
m752 = m743;
goto tail23;
}
}
m779 = m743;
goto tail24;
}
tail23:;
{
u64 v1091 = At<u64>((void*)m754, 0x10);
Floats3f r146 = ((Floats3f (*)(u64, u64, f32, f32, f32))m755)(m750, m753, m747, m748, m749);
if (v1091 != 0) {
f32 l12 = r146.f0;
f32 l13 = r146.f1;
f32 l14 = r146.f2;
u64 l15 = v1091;
for (;;) {
u64 v1092 = At<u64>((void*)l15, 0x18);
u64 v1093 = At<u64>((void*)l15, 0x20);
u64 v1094 = At<u64>((void*)l15, 0x28);
u64 t846 = (u64)(v1092 + (u64)((s64)v1094 >> 1));
u64 m757;
if ((((u32)v1094 >> 0) & 1) == 0) {
m757 = v1093;
} else {
u64 v1095 = At<u64>((void*)t846, 0x0);
u64 t847 = (u64)((u8*)v1095) + v1093;
u64 v1096 = At<u64>((void*)t847, 0x0);
m757 = v1096;
}
u64 v1097 = At<u64>((void*)l15, 0x10);
Floats3f r147 = ((Floats3f (*)(u64, u64))m757)(t846, m753);
if (v1097 != 0) {
f32 nl12 = r147.f0;
f32 nl13 = r147.f1;
f32 nl14 = r147.f2;
u64 nl15 = v1097;
l12 = nl12;
l13 = nl13;
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
}
m779 = m752;
goto tail24;
}
tail24:;
{
u64 v1098 = self->mUnk08;
m784 = v1098;
m783 = m779;
goto tail25;
}
tail25:;
{
u32 v1099 = At<u32>((void*)m784, 0x80);
if (!(v1099 > 0x4u)) {
switch (v1099) {
case 0:
{
f32 v1100 = At<f32>(self, 0x5C);
f32 v1101 = At<f32>(self, 0x44);
f32 t848 = v1100 - v1101;
f32 v1102 = At<f32>((void*)m784, 0x84);
f32 v1103 = At<f32>(self, 0x54);
f32 v1104 = At<f32>(self, 0x58);
self->mUnk60 = v1102;
f32 v1105 = At<f32>(self, 0x3C);
f32 v1106 = At<f32>(self, 0x40);
f32 t849 = v1103 - v1105;
f32 v1107 = At<f32>((void*)m784, 0x8C);
f32 t850 = v1102 * 0.5f;
f32 t851 = t849 / v1107;
f32 t852 = t850 * v1107;
f32 t853 = __builtin_elementwise_fma(t852, v1107, v1104);
f32 t854 = t848 / v1107;
f32 t855 = t853 - v1106;
At<f32>(self, 0x48) = t851;
f32 t856 = t855 / v1107;
At<f32>(self, 0x4C) = t856;
At<f32>(self, 0x50) = t854;
m918 = m783;
m913 = v1102;
goto tail37;
}
case 4:
{
f32 v1108 = At<f32>((void*)m784, 0x48);
f32 v1109 = At<f32>((void*)m784, 0x4C);
f32 v1110 = At<f32>((void*)m784, 0x50);
f32 v1111 = At<f32>((void*)m784, 0x54);
At<f32>(frame, 0x11C4) = v1109;
At<f32>(frame, 0x11C0) = v1108;
f32 v1112 = At<f32>(G_71013BEF24, 0);
u32 v1113 = At<u32>(frame, 0xC);
f32 t857 = v1110 * v1112;
f32 t858 = v1111 * v1112;
At<f32>(frame, 0x11C8) = t857;
At<f32>(frame, 0x11CC) = t858;
f32 v1114 = At<f32>((void*)m784, 0x58);
f32 v1115 = At<f32>((void*)m784, 0x5C);
At<f32>(frame, 0x11D4) = v1115;
f32 t859 = v1114 * v1112;
At<f32>(frame, 0x11D0) = t859;
if (v1113 == 0) {
u32 v1116 = At<u32>(frame, 0x8);
if (((v1116 >> 0) & 1) != 0) {
goto tail36;
} else {
u64 v1117 = At<u64>((void*)v0, 0x38);
At<u8>(frame, 0x68) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0x38), v1117, 0x30);
f32 v1118 = At<f32>((void*)m784, 0x84);
bool r149 = Fn_InitEC7FB0(v1118, a2, m783, (u8*)self + 0x3C, (frame + 0x38), (frame + 0x11C0), (frame + 0x2C), (frame + 0xC18));
if (!r149) {
goto tail36;
} else {
goto tail34;
}
}
} else {
u64 v1119 = At<u64>((void*)v0, 0x38);
At<u8>(frame, 0x68) = 0x1;
Fn_memcpy((u64)(u64)(frame + 0x38), v1119, 0x30);
f32 v1120 = At<f32>((void*)m784, 0x84);
bool r151 = Fn_fn_71003CC730((u8*)self + 0x54, (frame + 0x1778), (frame + 0x1768), (u8*)self + 0x3C, (frame + 0x38), (frame + 0x11C0), (frame + 0x2C), (frame + 0xC18), v1120);
if (r151) {
goto tail34;
} else {
goto tail36;
}
}
}
case 2:
{
f32 v1121 = At<f32>(self, 0x54);
f32 v1122 = At<f32>(self, 0x58);
f32 v1123 = At<f32>(self, 0x44);
f32 v1124 = At<f32>(self, 0x3C);
f32 v1125 = At<f32>(self, 0x40);
f32 t860 = v1122 - v1125;
f32 v1126 = At<f32>((void*)m784, 0x88);
f32 v1127 = At<f32>((void*)m784, 0x8C);
f32 t861 = v1121 - v1124;
f32 t862 = t861 / v1127;
f32 v1128 = At<f32>(self, 0x5C);
f32 t863 = (t860 < v1126) ? v1126 : t860;
f32 t864 = v1128 - v1123;
f32 t865 = t864 / v1127;
if (!(t863 < 1.1920928955078125e-07f)) {
if (!(!(t863 > v1126))) {
f32 t887 = t863 + t863;
m861 = t887;
m860 = v1127;
m859 = t862;
m858 = t865;
m857 = t863;
m864 = m783;
goto tail31;
}
f32 t866 = v1125 - v1122;
f32 t867 = v1127 * -0.25f;
f32 t868 = t866 * t863;
f32 t869 = v1127 * t867;
f32 t870 = t863 * v1127;
f32 t871 = __builtin_fabsf(t869);
if (t871 < 1.1920928955078125e-07f) {
f32 t872 = __builtin_fabsf(t870);
if (!(t872 < 1.1920928955078125e-07f)) {
f32 t873 = -(t868);  // warm 1
m861 = t873;  // warm 1
m860 = t870;  // warm 1
m859 = t862;  // warm 1
m858 = t865;  // warm 1
m857 = t863;  // warm 1
m864 = m783;  // warm 1
goto tail31;  // warm 1
}
} else {
f32 t874 = t869 * -4.0f;
f32 t875 = t868 * t874;
f32 t876 = __builtin_elementwise_fma(t870, t870, t875);
if (!(!(t876 >= 0.0f))) {
f32 m785;
if (!(t876 > 0.0f)) {
m785 = 0.0f;
} else {
u64 v1129 = At<u64>(frame, 0x10);
u64 v1130 = At<u64>(frame, 0x18);
f64 v1131 = At<f64>(G_71013BF2E0, 0);
v4f t877 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t876, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1129), vcreate_u64(v1130))), 0);
v4f t878 = vcombine_f32(vget_low_f32(vmaxq_f32(t877, vreinterpretq_f32_f64(vsetq_lane_f64(v1131, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t879 = vcombine_f32(vrsqrte_f32(vget_low_f32(t878)), vdup_n_f32(0));
v4f t880 = vcombine_f32(vmul_f32(vget_low_f32(t879), vget_low_f32(t879)), vdup_n_f32(0));
v4f t881 = vcombine_f32(vrsqrts_f32(vget_low_f32(t878), vget_low_f32(t880)), vdup_n_f32(0));
v4f t882 = vcombine_f32(vmul_f32(vget_low_f32(t879), vget_low_f32(t881)), vdup_n_f32(0));
v4f t883 = vcombine_f32(vmul_f32(vget_low_f32(t882), vget_low_f32(t882)), vdup_n_f32(0));
v4f t884 = vcombine_f32(vrsqrts_f32(vget_low_f32(t878), vget_low_f32(t883)), vdup_n_f32(0));
v4f t885 = vcombine_f32(vmul_f32(vget_low_f32(t882), vget_low_f32(t884)), vdup_n_f32(0));
f32 t886 = t876 * vgetq_lane_f32(t885, 0);
m785 = t886;
}
m849 = t870;
m851 = m785;
m850 = t869;
m848 = t862;
m847 = t865;
m846 = t863;
m854 = m783;
goto tail30;
}
}
m869 = t862;
m871 = 0.0f;
m868 = t865;
m867 = t863;
m875 = m783;
goto tail32;
}
At<f32>(self, 0x48) = t862;
At<u32>(self, 0x4C) = 0x0;
At<f32>(self, 0x50) = t865;
f32 v1132 = At<f32>((void*)m784, 0x8C);
f32 t888 = v1125 - v1122;
f32 t889 = v1132 * 0.5f;
f32 t890 = v1132 * t889;
m879 = t888;
m878 = t890;
m886 = m783;
goto tail33;
}
case 3:
{
f32 v1133 = At<f32>((void*)m784, 0x84);
self->mUnk60 = v1133;
f32 v1134 = At<f32>(self, 0x54);
f32 v1135 = At<f32>(self, 0x3C);
f32 t891 = v1134 - v1135;
u32 t892 = __builtin_bit_cast(u32, t891);
if ((u32)(0x7F800000u & (u32)~t892) == 0) {
goto tail29;
} else {
f32 v1136 = At<f32>(self, 0x58);
f32 v1137 = At<f32>(self, 0x40);
f32 t893 = v1136 - v1137;
u32 t894 = __builtin_bit_cast(u32, t893);
if ((u32)(0x7F800000u & (u32)~t894) == 0) {
goto tail29;
} else {
f32 v1138 = At<f32>(self, 0x5C);
f32 v1139 = At<f32>(self, 0x44);
f32 t895 = v1138 - v1139;
u32 t896 = __builtin_bit_cast(u32, t895);
if ((u32)(0x7F800000u & (u32)~t896) == 0) {
goto tail29;
} else {
f32 t897 = t893 * t893;
f32 t898 = __builtin_elementwise_fma(t891, t891, t897);
f32 v1140 = At<f32>(G_71013BE960, 0);
f32 t899 = __builtin_elementwise_fma(t895, t895, t898);
if (t899 >= v1140) {
v4f t900 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t893, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t891, vdupq_n_f32(0), 0), 1);
f32 v1141 = At<f32>((void*)m784, 0x90);
v4f t901 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t895, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t902 = vcombine_f32(vmul_f32(vget_low_f32(t900), vget_low_f32(t900)), vdup_n_f32(0));
v4f t903 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t901), 0), vreinterpretq_u64_f32(t900), 1));
v4f t904 = vcombine_f32(vmul_f32(vget_low_f32(t901), vget_low_f32(t901)), vdup_n_f32(0));
v4f t905 = vcombine_f32(vget_low_f32(vaddq_f32(t904, t902)), vdup_n_f32(0));
v4f t906 = vcombine_f32(vpadd_f32(vget_low_f32(t905), vget_low_f32(t905)), vdup_n_f32(0));
v4f t907 = vcombine_f32(vrsqrte_f32(vget_low_f32(t906)), vdup_n_f32(0));
v4f t908 = vcombine_f32(vmul_f32(vget_low_f32(t907), vget_low_f32(t907)), vdup_n_f32(0));
v4f t909 = vcombine_f32(vrsqrts_f32(vget_low_f32(t906), vget_low_f32(t908)), vdup_n_f32(0));
v4f t910 = vcombine_f32(vmul_f32(vget_low_f32(t907), vget_low_f32(t909)), vdup_n_f32(0));
v4f t911 = vcombine_f32(vmul_f32(vget_low_f32(t910), vget_low_f32(t910)), vdup_n_f32(0));
v4f t912 = vcombine_f32(vrsqrts_f32(vget_low_f32(t906), vget_low_f32(t911)), vdup_n_f32(0));
v4f t913 = vcombine_f32(vmul_f32(vget_low_f32(t910), vget_low_f32(t912)), vdup_n_f32(0));
v4f t914 = vmulxq_laneq_f32(t903, t913, 0);
f32 t915 = v1141 * vgetq_lane_f32(t914, 0);
f32 t916 = v1141 * vgetq_lane_f32(t914, 1);
f32 t917 = v1141 * vgetq_lane_f32(t914, 2);
At<f32>(self, 0x48) = t915;
At<f32>(self, 0x4C) = t916;
At<f32>(self, 0x50) = t917;
f32 v1142 = At<f32>((void*)m784, 0x84);
m918 = m783;
m913 = v1142;
goto tail37;
} else {
goto tail29;
}
}
}
}
}
case 1:
{
f32 v1143 = At<f32>(self, 0x58);
f32 v1144 = At<f32>(self, 0x40);
f32 t918 = v1143 - v1144;
f32 v1145 = At<f32>((void*)m784, 0x84);
f32 v1146 = At<f32>((void*)m784, 0x88);
self->mUnk60 = v1145;
f32 t919 = (t918 < v1146) ? v1146 : t918;
f32 t920 = v1145 * 0.5f;
f32 t921 = t919 / t920;
f32 m791;
if (!(t921 > 0.0f)) {
m791 = 0.0f;
} else {
u64 v1147 = At<u64>(frame, 0x10);
u64 v1148 = At<u64>(frame, 0x18);
f64 v1149 = At<f64>(G_71013BF2E0, 0);
v4f t922 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t921, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1147), vcreate_u64(v1148))), 0);
v4f t923 = vcombine_f32(vget_low_f32(vmaxq_f32(t922, vreinterpretq_f32_f64(vsetq_lane_f64(v1149, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t924 = vcombine_f32(vrsqrte_f32(vget_low_f32(t923)), vdup_n_f32(0));
v4f t925 = vcombine_f32(vmul_f32(vget_low_f32(t924), vget_low_f32(t924)), vdup_n_f32(0));
v4f t926 = vcombine_f32(vrsqrts_f32(vget_low_f32(t923), vget_low_f32(t925)), vdup_n_f32(0));
v4f t927 = vcombine_f32(vmul_f32(vget_low_f32(t924), vget_low_f32(t926)), vdup_n_f32(0));
v4f t928 = vcombine_f32(vmul_f32(vget_low_f32(t927), vget_low_f32(t927)), vdup_n_f32(0));
v4f t929 = vcombine_f32(vrsqrts_f32(vget_low_f32(t923), vget_low_f32(t928)), vdup_n_f32(0));
v4f t930 = vcombine_f32(vmul_f32(vget_low_f32(t927), vget_low_f32(t929)), vdup_n_f32(0));
f32 t931 = t921 * vgetq_lane_f32(t930, 0);
m791 = t931;
}
m800 = m784;
m794 = v1145;
m797 = m791;
m798 = t919;
m796 = v1144;
m795 = v1143;
goto tail26;
}
}
}
goto tail38;
}
tail26:;
{
f32 v1150 = At<f32>((void*)m800, 0x88);
f32 t932 = m794 * m797;
f32 m818;
if (m798 > v1150) {
m818 = m797;
} else {
f32 t933 = m796 - m795;
f32 t934 = m794 * -0.5f;
f32 t935 = __builtin_fabsf(t934);
f32 m813;
if (t935 < 1.1920928955078125e-07f) {
f32 t936 = __builtin_fabsf(t932);
f32 m803;
if (!(t936 < 1.1920928955078125e-07f)) {
f32 t937 = -(t933);  // warm 1
f32 t938 = t937 / t932;  // warm 1
m803 = t938;  // warm 1
} else {
m803 = 0.0f;
}
m813 = m803;
} else {
f32 t939 = t934 * -4.0f;
f32 t940 = t933 * t939;
f32 t941 = __builtin_elementwise_fma(t932, t932, t940);
if (!(!(t941 >= 0.0f))) {
f32 m804;
if (!(t941 > 0.0f)) {
m804 = 0.0f;
} else {
u64 v1151 = At<u64>(frame, 0x10);
u64 v1152 = At<u64>(frame, 0x18);
f64 v1153 = At<f64>(G_71013BF2E0, 0);
v4f t942 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t941, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1151), vcreate_u64(v1152))), 0);
v4f t943 = vcombine_f32(vget_low_f32(vmaxq_f32(t942, vreinterpretq_f32_f64(vsetq_lane_f64(v1153, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t944 = vcombine_f32(vrsqrte_f32(vget_low_f32(t943)), vdup_n_f32(0));
v4f t945 = vcombine_f32(vmul_f32(vget_low_f32(t944), vget_low_f32(t944)), vdup_n_f32(0));
v4f t946 = vcombine_f32(vrsqrts_f32(vget_low_f32(t943), vget_low_f32(t945)), vdup_n_f32(0));
v4f t947 = vcombine_f32(vmul_f32(vget_low_f32(t944), vget_low_f32(t946)), vdup_n_f32(0));
v4f t948 = vcombine_f32(vmul_f32(vget_low_f32(t947), vget_low_f32(t947)), vdup_n_f32(0));
v4f t949 = vcombine_f32(vrsqrts_f32(vget_low_f32(t943), vget_low_f32(t948)), vdup_n_f32(0));
v4f t950 = vcombine_f32(vmul_f32(vget_low_f32(t947), vget_low_f32(t949)), vdup_n_f32(0));
f32 t951 = t941 * vgetq_lane_f32(t950, 0);
m804 = t951;
}
m820 = t934;
m819 = t932;
m821 = m804;
goto tail27;
}
m813 = 0.0f;
}
m818 = m813;
}
m834 = m818;
m829 = t932;
goto tail28;
}
tail27:;
{
f32 t952 = 0.5f / m820;
f32 t953 = -(m819);
f32 t954 = t953 - m821;
f32 t955 = m821 - m819;
f32 t956 = t952 * t954;
f32 t957 = t952 * t955;
f32 t958 = (m820 < 0.0f) ? t956 : t957;
f32 t959 = (m820 < 0.0f) ? t957 : t956;
f32 t960 = (t958 < t959) ? t959 : t958;
m834 = t960;
m829 = m819;
goto tail28;
}
tail28:;
{
f32 v1154 = At<f32>(self, 0x54);
f32 v1155 = At<f32>(self, 0x3C);
f32 t961 = v1154 - v1155;
f32 v1156 = At<f32>(self, 0x5C);
f32 v1157 = At<f32>(self, 0x44);
f32 t962 = v1156 - v1157;
f32 t963 = t961 / m834;
At<f32>(self, 0x48) = t963;
At<f32>(self, 0x4C) = m829;
f32 t964 = t962 / m834;
At<f32>(self, 0x50) = t964;
goto tail38;
}
tail29:;
{
At<u32>(self, 0x50) = 0x0;
At<u64>(self, 0x48) = 0x0;
goto tail38;
}
tail30:;
{
f32 t965 = -(m849);
f32 t966 = m851 - m849;
f32 t967 = t965 - m851;
f32 t968 = 0.5f / m850;
f32 t969 = t968 * t967;
f32 t970 = t968 * t966;
f32 t971 = (m850 < 0.0f) ? t969 : t970;
f32 t972 = (m850 < 0.0f) ? t970 : t969;
f32 t973 = (t971 < t972) ? t972 : t971;
m869 = m848;
m871 = t973;
m868 = m847;
m867 = m846;
m875 = m854;
goto tail32;
}
tail31:;
{
f32 t974 = m861 / m860;
m869 = m859;
m871 = t974;
m868 = m858;
m867 = m857;
m875 = m864;
goto tail32;
}
tail32:;
{
At<f32>(self, 0x48) = m869;
At<f32>(self, 0x4C) = m871;
At<f32>(self, 0x50) = m868;
f32 t975 = m871 * 0.5f;
f32 t976 = m871 * t975;
m879 = t976;
m878 = m867;
m886 = m875;
goto tail33;
}
tail33:;
{
f32 t977 = m879 / m878;
self->mUnk60 = t977;
m918 = m886;
m913 = t977;
goto tail37;
}
tail34:;
{
u64 v1158 = self->mUnk08;
u32 v1159 = At<u32>((void*)v1158, 0x70);
if (!(v1159 != 0x8u)) {
u32 v1160 = (u32)At<u8>((void*)v1158, 0xC5);
if (!(v1160 == 0)) {
u64 v1161 = At<u64>(a1, 0x0);
u64 v1162 = At<u64>((void*)v1161, 0xB8);
u64 r152 = ((u64 (*)(void*))v1162)(a1);
if (!((u32)((u32)r152 + 0x1u) == 0)) {
u32 t978 = (u32)((u32)r152 & 0x1FFFFu);
u64 t979 = (u64)((u64)(u64)a2 + ((u64)(u32)t978 << 4));
u64 t980 = (u64)((u8*)t979) + 0x570160ull;
u64 v1163 = At<u64>((void*)t980, 0x0);
if (!(v1163 == 0)) {
u32 v1164 = At<u32>((void*)v1163, 0x18);
if (!(v1164 != (u32)r152)) {
u32 v1165 = (u32)At<u8>((void*)v1163, 0x1C);
u32 t981 = (u32)(v1165 & 0x6u);
if (!(t981 != 0x2u)) {
u64 v1166 = At<u64>((void*)v1163, 0x20);
if (!(v1166 == 0)) {
u64 v1167 = self->mUnk08;
f32 v1168 = At<f32>((void*)v1167, 0x84);
Fn_7100700010(a2, v1166, (u8*)self + 0x3C, (frame + 0x2C), (frame + 0xC18), v1168);
}
}
}
}
}
}
}
goto tail35;
}
tail35:;
{
u64 v1169 = At<u64>(frame, 0x2C);
At<u64>(self, 0x48) = v1169;
u32 v1170 = At<u32>(frame, 0x34);
u64 v1171 = self->mUnk08;
u64 v1172 = At<u64>(frame, 0xC18);
At<u32>(self, 0x50) = v1170;
f32 v1173 = At<f32>((void*)v1171, 0x84);
At<u64>(self, 0x54) = v1172;
u32 v1174 = At<u32>(frame, 0xC20);
self->mUnk60 = v1173;
At<u32>(self, 0x5C) = v1174;
goto tail38;
}
tail36:;
{
u64 v1175 = At<u64>((void*)v0, 0x38);
u64 v1176 = self->mUnk08;
f32 v1177 = At<f32>((void*)v1176, 0x68);
f32 v1178 = At<f32>((void*)v1176, 0x60);
f32 v1179 = At<f32>((void*)v1176, 0x64);
f32 v1180 = At<f32>((void*)v1175, 0x0);
f32 v1181 = At<f32>((void*)v1175, 0x4);
f32 t982 = v1179 * v1181;
f32 v1182 = At<f32>((void*)v1175, 0x8);
f32 t983 = __builtin_elementwise_fma(v1180, v1178, t982);
f32 t984 = __builtin_elementwise_fma(v1182, v1177, t983);
f32 v1183 = At<f32>((void*)v1175, 0x10);
f32 v1184 = At<f32>((void*)v1175, 0x14);
f32 t985 = v1179 * v1184;
f32 v1185 = At<f32>((void*)v1175, 0x18);
f32 t986 = __builtin_elementwise_fma(v1183, v1178, t985);
f32 t987 = __builtin_elementwise_fma(v1185, v1177, t986);
f32 v1186 = At<f32>((void*)v1175, 0x20);
f32 v1187 = At<f32>((void*)v1175, 0x24);
f32 t988 = v1179 * v1187;
f32 v1188 = At<f32>((void*)v1175, 0x28);
f32 t989 = __builtin_elementwise_fma(v1186, v1178, t988);
f32 t990 = __builtin_elementwise_fma(v1188, v1177, t989);
f32 v1189 = At<f32>((void*)v1176, 0x94);
f32 t991 = t984 * v1189;
f32 t992 = t987 * v1189;
f32 t993 = v1189 * t990;
At<f32>(self, 0x48) = t991;
At<f32>(self, 0x4C) = t992;
At<f32>(self, 0x50) = t993;
f32 v1190 = At<f32>((void*)v1176, 0x84);
self->mUnk60 = v1190;
goto tail38;
}
tail37:;
{
Fn_71006FFF30(self, a2, a1, m918, (u8*)self + 0x3C, (u8*)self + 0x48, (u8*)self + 0x54, m913);
goto tail38;
}
tail38:;
{
u64 v1191 = self->mUnk08;
u32 v1192 = (u32)At<u8>((void*)v1191, 0xD2);
if (!(v1192 == 0)) {
u32 v1193 = At<u32>(self, 0x50);
f64 v1194 = At<f64>(self, 0x48);
v4f t994 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1194, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1194, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t995 = __builtin_bit_cast(f64, (u64)v1193);
v4f t996 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t995, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1194, vdupq_n_f64(0), 0))), 1));
v4f t997 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t995, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t995, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t998 = vcombine_f32(vget_low_f32(vaddq_f32(t997, t994)), vdup_n_f32(0));
v4f t999 = vcombine_f32(vpadd_f32(vget_low_f32(t998), vget_low_f32(t998)), vdup_n_f32(0));
v4f t1000 = vcombine_f32(vrsqrte_f32(vget_low_f32(t999)), vdup_n_f32(0));
v4f t1001 = vcombine_f32(vmul_f32(vget_low_f32(t1000), vget_low_f32(t1000)), vdup_n_f32(0));
v4f t1002 = vcombine_f32(vrsqrts_f32(vget_low_f32(t999), vget_low_f32(t1001)), vdup_n_f32(0));
v4f t1003 = vcombine_f32(vmul_f32(vget_low_f32(t1000), vget_low_f32(t1002)), vdup_n_f32(0));
v4f t1004 = vcombine_f32(vmul_f32(vget_low_f32(t1003), vget_low_f32(t1003)), vdup_n_f32(0));
v4f t1005 = vcombine_f32(vrsqrts_f32(vget_low_f32(t999), vget_low_f32(t1004)), vdup_n_f32(0));
v4f t1006 = vcombine_f32(vmul_f32(vget_low_f32(t1003), vget_low_f32(t1005)), vdup_n_f32(0));
f32 v1195 = At<f32>((void*)v1191, 0xBC);
f32 v1196 = At<f32>((void*)v1191, 0xC0);
v4f t1007 = vmulxq_laneq_f32(t996, t1006, 0);
f32 t1008 = vgetq_lane_f32(t1007, 2);
f32 t1009 = vgetq_lane_f32(t1007, 1);
Floats3f r155 = Fn_Init6007B0(a2, a1, vgetq_lane_f32(t1007, 0), t1009, t1008, v1195, v1196);
u32 t1010 = __builtin_bit_cast(u32, r155.f0);
u32 t1011 = (u32)(0x7F800000u & ~ t1010);
u32 t1012 = __builtin_bit_cast(u32, r155.f1);
u32 t1013 = (u32)(0x7F800000u & ~ t1012);
u32 t1014 = __builtin_bit_cast(u32, r155.f2);
u32 t1015 = (u32)(0x7F800000u & ~ t1014);
if (!(((t1011 != 0x0u) ? t1013 != 0x0u : 0) ? t1015 == 0x0u : 1)) {
f32 t1016 = r155.f1 * r155.f1;
f32 t1017 = __builtin_elementwise_fma(r155.f0, r155.f0, t1016);
f32 v1197 = At<f32>(G_71013BE960, 0);
f32 t1018 = __builtin_elementwise_fma(r155.f2, r155.f2, t1017);
if (!(!(t1018 >= v1197))) {
v4f t1019 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r155.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r155.f0, vdupq_n_f32(0), 0), 1);
v4f t1020 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r155.f2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t1021 = vcombine_f32(vmul_f32(vget_low_f32(t1019), vget_low_f32(t1019)), vdup_n_f32(0));
v4f t1022 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t1020), 0), vreinterpretq_u64_f32(t1019), 1));
v4f t1023 = vcombine_f32(vmul_f32(vget_low_f32(t1020), vget_low_f32(t1020)), vdup_n_f32(0));
v4f t1024 = vcombine_f32(vget_low_f32(vaddq_f32(t1023, t1021)), vdup_n_f32(0));
v4f t1025 = vcombine_f32(vpadd_f32(vget_low_f32(t1024), vget_low_f32(t1024)), vdup_n_f32(0));
v4f t1026 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1025)), vdup_n_f32(0));
v4f t1027 = vcombine_f32(vmul_f32(vget_low_f32(t1026), vget_low_f32(t1026)), vdup_n_f32(0));
v4f t1028 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1025), vget_low_f32(t1027)), vdup_n_f32(0));
v4f t1029 = vcombine_f32(vmul_f32(vget_low_f32(t1026), vget_low_f32(t1028)), vdup_n_f32(0));
v4f t1030 = vcombine_f32(vmul_f32(vget_low_f32(t1029), vget_low_f32(t1029)), vdup_n_f32(0));
v4f t1031 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1025), vget_low_f32(t1030)), vdup_n_f32(0));
f32 v1198 = At<f32>(self, 0x48);
f32 v1199 = At<f32>(self, 0x4C);
f32 t1032 = v1198 * v1198;
f32 t1033 = __builtin_elementwise_fma(v1199, v1199, t1032);
f32 v1200 = At<f32>(self, 0x50);
v4f t1034 = vcombine_f32(vmul_f32(vget_low_f32(t1029), vget_low_f32(t1031)), vdup_n_f32(0));
f32 t1035 = __builtin_elementwise_fma(v1200, v1200, t1033);
v4f t1036 = vmulxq_laneq_f32(t1022, t1034, 0);
f32 t1037 = vgetq_lane_f32(t1036, 2);
f32 t1038 = vgetq_lane_f32(t1036, 1);
f32 m924;
if (!(t1035 > 0.0f)) {
m924 = 0.0f;
} else {
u64 v1201 = At<u64>(frame, 0x10);
u64 v1202 = At<u64>(frame, 0x18);
f64 v1203 = At<f64>(G_71013BF2E0, 0);
v4f t1039 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1035, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1201), vcreate_u64(v1202))), 0);
v4f t1040 = vcombine_f32(vget_low_f32(vmaxq_f32(t1039, vreinterpretq_f32_f64(vsetq_lane_f64(v1203, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1041 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1040)), vdup_n_f32(0));
v4f t1042 = vcombine_f32(vmul_f32(vget_low_f32(t1041), vget_low_f32(t1041)), vdup_n_f32(0));
v4f t1043 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1040), vget_low_f32(t1042)), vdup_n_f32(0));
v4f t1044 = vcombine_f32(vmul_f32(vget_low_f32(t1041), vget_low_f32(t1043)), vdup_n_f32(0));
v4f t1045 = vcombine_f32(vmul_f32(vget_low_f32(t1044), vget_low_f32(t1044)), vdup_n_f32(0));
v4f t1046 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1040), vget_low_f32(t1045)), vdup_n_f32(0));
v4f t1047 = vcombine_f32(vmul_f32(vget_low_f32(t1044), vget_low_f32(t1046)), vdup_n_f32(0));
f32 t1048 = t1035 * vgetq_lane_f32(t1047, 0);
m924 = t1048;
}
m930 = t1036;
m932 = m924;
m931 = t1038;
m929 = t1037;
goto tail39;
}
}
goto tail40;
}
m950 = v1191;
goto tail41;
}
tail39:;
{
f32 t1049 = vgetq_lane_f32(m930, 0) * m932;
f32 t1050 = m931 * m932;
At<f32>(self, 0x48) = t1049;
f32 t1051 = m929 * m932;
At<f32>(self, 0x4C) = t1050;
At<f32>(self, 0x50) = t1051;
goto tail40;
}
tail40:;
{
u64 v1204 = self->mUnk08;
m950 = v1204;
goto tail41;
}
tail41:;
{
u32 v1205 = At<u32>((void*)m950, 0x80);
if (!(v1205 != 0x4u)) {
u32 v1206 = (u32)At<u8>((void*)m950, 0xC6);
if (!(v1206 == 0)) {
u64 v1207 = At<u64>(a1, 0x0);
At<u64>(frame, 0x38) = 0x0;
At<u64>(frame, 0x40) = 0x0;
u64 v1208 = At<u64>((void*)v1207, 0x118);
u64 r156 = ((u64 (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v1208)(a1, JUNK_X(1), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 r157 = Fn_fn_71001276C0(a1, (u8*)a2 + 0x38, (u64)(u32)r156, (frame + 0x38));
u32 v1209 = At<u32>(frame, 0x38);
if (!(v1209 == 0)) {
f32 v1210 = At<f32>(self, 0x54);
f32 v1211 = At<f32>(self, 0x58);
f32 v1212 = At<f32>(self, 0x3C);
f32 v1213 = At<f32>(self, 0x40);
f32 t1052 = v1211 - v1213;
f32 v1214 = At<f32>(self, 0x44);
f32 t1053 = v1210 - v1212;
f32 v1215 = At<f32>(self, 0x5C);
f32 t1054 = v1215 - v1214;
f32 t1055 = t1053 * t1053;
f32 t1056 = __builtin_elementwise_fma(t1052, t1052, t1055);
f32 t1057 = __builtin_elementwise_fma(t1054, t1054, t1056);
f32 m953;
if (!(t1057 > 0.0f)) {
m953 = 0.0f;
} else {
u64 v1216 = At<u64>(frame, 0x10);
u64 v1217 = At<u64>(frame, 0x18);
f64 v1218 = At<f64>(G_71013BF2E0, 0);
v4f t1058 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1057, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1216), vcreate_u64(v1217))), 0);
v4f t1059 = vcombine_f32(vget_low_f32(vmaxq_f32(t1058, vreinterpretq_f32_f64(vsetq_lane_f64(v1218, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t1060 = vcombine_f32(vrsqrte_f32(vget_low_f32(t1059)), vdup_n_f32(0));
v4f t1061 = vcombine_f32(vmul_f32(vget_low_f32(t1060), vget_low_f32(t1060)), vdup_n_f32(0));
v4f t1062 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1059), vget_low_f32(t1061)), vdup_n_f32(0));
v4f t1063 = vcombine_f32(vmul_f32(vget_low_f32(t1060), vget_low_f32(t1062)), vdup_n_f32(0));
v4f t1064 = vcombine_f32(vmul_f32(vget_low_f32(t1063), vget_low_f32(t1063)), vdup_n_f32(0));
v4f t1065 = vcombine_f32(vrsqrts_f32(vget_low_f32(t1059), vget_low_f32(t1064)), vdup_n_f32(0));
v4f t1066 = vcombine_f32(vmul_f32(vget_low_f32(t1063), vget_low_f32(t1065)), vdup_n_f32(0));
f32 t1067 = t1057 * vgetq_lane_f32(t1066, 0);
m953 = t1067;
}
m966 = v1209;
m957 = t1057;
m962 = r157;
m959 = m953;
goto tail42;
}
goto tail51;
}
}
goto tail254;
}
tail42:;
{
if (!((s32)m966 < (s32)0x1u)) {
f32 v1219 = At<f32>(G_71013BEE0C, 0);
f32 l16 = m957;
u64 l17 = m962;
u64 l18 = 0x0;
u64 l19 = 0x0;
for (;;) {
u64 v1220 = At<u64>(frame, 0x40);
u64 t1068 = (u64)&((f32*)(v1220))[l18];
u32 v1221 = At<u32>((void*)t1068, 0x0);
u64 m974;
if ((u32)(v1221 + 0x1u) == 0) {
m974 = l17;
} else {
u64 t1069 = (u64)((u64)v1221 & 0x1FFFFull);
u64 t1071 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t1069];
u64 v1222 = At<u64>((void*)t1071, 0x0);
u64 m973;
if (v1222 == 0) {
m973 = l17;
} else {
u32 v1223 = At<u32>((void*)v1222, 0x18);
u64 m972;
if (v1223 != v1221) {
m972 = l17;
} else {
u32 v1224 = (u32)At<u8>((void*)v1222, 0x1C);
u32 t1072 = (u32)(v1224 & 0x6u);
u64 m971;
if (t1072 != 0x2u) {
m971 = l17;
} else {
u64 v1225 = At<u64>((void*)v1222, 0x20);
u64 m969;
if (v1225 == 0) {
m969 = l17;
} else {
u64 r158 = Fn_7100787E40(a2, v1225);
u64 m967;
if (r158 == 0) {
m967 = r158;
} else {
u64 v1226 = At<u64>((void*)r158, 0x0);
u64 v1227 = At<u64>((void*)v1226, 0x120);
f32 r159 = ((f32 (*)(u64))v1227)(r158);
u64 xj159_0 = JUNK_X(0);
if (!(r159 > 0.0f)) {
u32 t1073 = (u32)(((s32)(u32)l19 < (s32)0x0u) ? (u32)l19 + 1 : (u32)l19);
u32 t1074 = (u32)((s32)t1073 >> 1);
u32 t1075 = (u32)(t1074 + 0x1u);
f32 t1076 = (f32)(s32)t1075;
u64 v1228 = self->mUnk08;
f32 v1229 = At<f32>((void*)v1228, 0x98);
f32 t1077 = v1229 * t1076;
f32 t1078 = t1077 / m959;
f32 r160 = Fn_atanf(t1078);
f32 t1079 = -(r160);
f32 t1080 = ((u32)((u32)l19 & 0x1u) == 0) ? r160 : t1079;
f32 t1081 = t1080 * 0.5f;
f32 r161 = Fn_cosf(t1081);
f32 r162 = Fn_sinf(t1081);
f32 t1082 = r162 * 0.0f;
f32 v1230 = At<f32>(self, 0x48);
f32 v1231 = At<f32>(self, 0x4C);
f32 v1232 = At<f32>(self, 0x50);
f32 t1083 = r162 * v1231;
u64 v1233 = At<u64>((void*)r158, 0x0);
u64 v1234 = At<u64>((void*)v1233, 0x80);
f32 t1084 = __builtin_elementwise_fma(t1082, v1230, t1083);
f32 t1085 = r162 * v1232;
f32 t1086 = __builtin_elementwise_fma(r161, v1230, t1085);
f32 t1087 = v1230 * t1082;
f32 t1088 = __builtin_elementwise_fma(r161, v1231, t1087);
f32 t1089 = t1082 * v1231;
f32 t1090 = __builtin_elementwise_fma(r161, v1232, t1089);
f32 t1091 = __builtin_elementwise_fma(t1082, v1232, t1084);
f32 t1092 = __builtin_elementwise_fma(-(v1231), t1082, t1086);
f32 t1093 = __builtin_elementwise_fma(-(v1232), t1082, t1088);
f32 t1094 = __builtin_elementwise_fma(-(v1230), r162, t1090);
f32 t1095 = t1082 * t1091;
f32 t1096 = __builtin_elementwise_fma(t1092, r161, t1095);
f32 t1097 = r162 * t1091;
f32 t1098 = __builtin_elementwise_fma(t1093, r161, t1097);
f32 t1099 = __builtin_elementwise_fma(t1094, r161, t1095);
f32 t1100 = __builtin_elementwise_fma(-(t1093), t1082, t1096);
f32 t1101 = __builtin_elementwise_fma(-(t1094), t1082, t1098);
f32 t1102 = __builtin_elementwise_fma(-(t1092), r162, t1099);
f32 t1103 = __builtin_elementwise_fma(r162, t1094, t1100);
f32 t1104 = __builtin_elementwise_fma(t1082, t1092, t1101);
f32 t1105 = __builtin_elementwise_fma(t1082, t1093, t1102);
u64 r163 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1234)(r158, r162, t1082, t1094, t1095, t1100, t1102, t1092, t1093);
u64 v1235 = At<u64>((void*)r163, 0x0);
if (v1235 == 0) {
m986 = r158;
m982 = t1103;
m979 = t1104;
m983 = t1105;
m978 = v1219;
m989 = l19;
m988 = l18;
m977 = m959;
goto tail43;
}
u64 v1236 = At<u64>((void*)v1235, 0x0);
u64 v1237 = At<u64>((void*)v1236, 0x10);
u64 r164 = ((u64 (*)(u64))v1237)(v1235);
if ((u32)r164 != 0x346ED8EFu) {
m986 = r158;
m982 = t1103;
m979 = t1104;
m983 = t1105;
m978 = v1219;
m989 = l19;
m988 = l18;
m977 = m959;
goto tail43;
}
u64 v1238 = At<u64>((void*)r163, 0x0);
At<f32>((void*)v1238, 0x48) = t1103;
At<f32>((void*)v1238, 0x4C) = t1104;
At<f32>((void*)v1238, 0x50) = t1105;
m1086 = l19;
m1085 = l18;
m1081 = r164;
m1074 = m959;
m1075 = v1219;
goto tail49;
}
m967 = xj159_0;
}
m969 = m967;
}
m971 = m969;
}
m972 = m971;
}
m973 = m972;
}
m974 = m973;
}
m1091 = l18;
m1090 = m974;
m1092 = l19;
m1088 = m959;
m1089 = v1219;
goto tail50;
}
}
goto tail51;
}
tail43:;
{
u64 v1239 = At<u64>((void*)m986, 0x0);
u64 v1240 = At<u64>((void*)v1239, 0x70);
u64 r165 = ((u64 (*)(u64))v1240)(m986);
u64 v1241 = At<u64>(a2, 0x6F02B8);
u64 m990;
if (v1241 == 0) {
m990 = v1241;
} else {
u32 v1242 = At<u32>((void*)r165, 0x140);
if ((u32)(v1242 + 0x1u) == 0) {
m998 = m982;
m995 = m979;
m999 = m983;
m994 = m978;
m1005 = m989;
m1004 = m988;
m1000 = r165;
m993 = m977;
goto tail44;
}
u64 t1106 = (u64)((u64)v1242 & 0x7FFull);
u64 t1107 = (u64)&((u64*)(v1241))[t1106];
u64 v1243 = At<u64>((void*)t1107, 0x10);
if (v1243 == 0) {
m998 = m982;
m995 = m979;
m999 = m983;
m994 = m978;
m1005 = m989;
m1004 = m988;
m1000 = r165;
m993 = m977;
goto tail44;
}
u32 v1244 = At<u32>((void*)v1243, 0x0);
if (v1244 != v1242) {
m998 = m982;
m995 = m979;
m999 = m983;
m994 = m978;
m1005 = m989;
m1004 = m988;
m1000 = r165;
m993 = m977;
goto tail44;
}
m990 = v1243;
}
m1023 = m990;
m1015 = m982;
m1012 = m979;
m1016 = m983;
m1011 = m978;
m1022 = m989;
m1021 = m988;
m1017 = r165;
m1010 = m977;
goto tail45;
}
tail44:;
{
m1023 = 0x0;
m1015 = m998;
m1012 = m995;
m1016 = m999;
m1011 = m994;
m1022 = m1005;
m1021 = m1004;
m1017 = m1000;
m1010 = m993;
goto tail45;
}
tail45:;
{
f32 v1245 = At<f32>((void*)m1023, 0x84);
f32 t1108 = __builtin_fabsf(v1245 - m1015);
if (!(t1108 < 1.1920928955078125e-07f)) {
m1039 = m1023;
m1031 = m1015;
m1028 = m1012;
m1032 = m1016;
m1027 = m1011;
m1038 = m1022;
m1037 = m1021;
m1033 = m1017;
m1026 = m1010;
goto tail46;
}
f32 v1246 = At<f32>((void*)m1023, 0x88);
f32 t1109 = __builtin_fabsf(v1246 - m1012);
if (!(t1109 < 1.1920928955078125e-07f)) {
m1039 = m1023;
m1031 = m1015;
m1028 = m1012;
m1032 = m1016;
m1027 = m1011;
m1038 = m1022;
m1037 = m1021;
m1033 = m1017;
m1026 = m1010;
goto tail46;
}
f32 v1247 = At<f32>((void*)m1023, 0x8C);
f32 t1110 = __builtin_fabsf(v1247 - m1016);
if (!(t1110 < 1.1920928955078125e-07f)) {
m1039 = m1023;
m1031 = m1015;
m1028 = m1012;
m1032 = m1016;
m1027 = m1011;
m1038 = m1022;
m1037 = m1021;
m1033 = m1017;
m1026 = m1010;
goto tail46;
}
m1055 = m1023;
m1043 = m1011;
m1054 = m1022;
m1053 = m1021;
m1049 = m1017;
m1042 = m1010;
goto tail47;
}
tail46:;
{
u64 v1248 = At<u64>((void*)m1039, 0x18);
At<f32>((void*)m1039, 0x84) = m1031;
At<f32>((void*)m1039, 0x88) = m1028;
At<f32>((void*)m1039, 0x8C) = m1032;
u64 t1111 = (u64)(v1248 | 0x40ull);
At<u64>((void*)m1039, 0x18) = t1111;
m1055 = m1039;
m1043 = m1027;
m1054 = m1038;
m1053 = m1037;
m1049 = m1033;
m1042 = m1026;
goto tail47;
}
tail47:;
{
f32 v1249 = self->mUnk60;
f32 t1112 = v1249 * 0.0f;
f32 v1250 = At<f32>((void*)m1055, 0x24);
f32 t1113 = -(v1249 * v1250);
f32 t1114 = t1112 * v1250;
f32 v1251 = At<f32>((void*)m1055, 0xE4);
f32 t1115 = __builtin_fabsf(v1251 - t1114);
if (!(t1115 < m1043)) {
m1071 = m1055;
m1056 = t1114;
m1057 = t1113;
m1070 = m1054;
m1069 = m1053;
m1065 = m1049;
m1058 = m1042;
m1059 = m1043;
goto tail48;
}
f32 v1252 = At<f32>((void*)m1055, 0xE8);
f32 t1116 = __builtin_fabsf(v1252 - t1113);
if (!(t1116 < m1043)) {
m1071 = m1055;
m1056 = t1114;
m1057 = t1113;
m1070 = m1054;
m1069 = m1053;
m1065 = m1049;
m1058 = m1042;
m1059 = m1043;
goto tail48;
}
f32 v1253 = At<f32>((void*)m1055, 0xEC);
f32 t1117 = __builtin_fabsf(v1253 - t1114);
if (!(t1117 < m1043)) {
m1071 = m1055;
m1056 = t1114;
m1057 = t1113;
m1070 = m1054;
m1069 = m1053;
m1065 = m1049;
m1058 = m1042;
m1059 = m1043;
goto tail48;
}
m1086 = m1054;
m1085 = m1053;
m1081 = m1049;
m1074 = m1042;
m1075 = m1043;
goto tail49;
}
tail48:;
{
u64 v1254 = At<u64>((void*)m1071, 0x18);
At<f32>((void*)m1071, 0xE4) = m1056;
At<f32>((void*)m1071, 0xE8) = m1057;
At<f32>((void*)m1071, 0xEC) = m1056;
u64 t1118 = (u64)(v1254 | 0x4000ull);
At<u64>((void*)m1071, 0x18) = t1118;
m1086 = m1070;
m1085 = m1069;
m1081 = m1065;
m1074 = m1058;
m1075 = m1059;
goto tail49;
}
tail49:;
{
u32 t1119 = (u32)((u32)m1086 + 0x1u);
m1091 = m1085;
m1090 = m1081;
m1092 = (u64)t1119;
m1088 = m1074;
m1089 = m1075;
goto tail50;
}
tail50:;
{
u64 v1255 = (u64)(s32)At<u32>(frame, 0x38);
if ((s64)(u64)((u64)m1091 + 0x1) < (s64)v1255) {
u64 l20 = m1090;
u64 l21 = (u64)((u64)m1091 + 0x1);
u64 l22 = m1092;
for (;;) {
u64 v1256 = At<u64>(frame, 0x40);
u64 t1120 = (u64)&((f32*)(v1256))[l21];
u32 v1257 = At<u32>((void*)t1120, 0x0);
u64 m1162;
u64 m1163;
if ((u32)(v1257 + 0x1u) == 0) {
m1162 = l20;
m1163 = l22;
} else {
u64 t1121 = (u64)((u64)v1257 & 0x1FFFFull);
u64 t1123 = (u64)&((Elem10*)((u8*)a2 + 0x570160))[t1121];
u64 v1258 = At<u64>((void*)t1123, 0x0);
u64 m1160;
u64 m1161;
if (v1258 == 0) {
m1160 = l20;
m1161 = l22;
} else {
u32 v1259 = At<u32>((void*)v1258, 0x18);
u64 m1158;
u64 m1159;
if (v1259 != v1257) {
m1158 = l20;
m1159 = l22;
} else {
u32 v1260 = (u32)At<u8>((void*)v1258, 0x1C);
u32 t1124 = (u32)(v1260 & 0x6u);
u64 m1156;
u64 m1157;
if (t1124 != 0x2u) {
m1156 = l20;
m1157 = l22;
} else {
u64 v1261 = At<u64>((void*)v1258, 0x20);
u64 m1153;
u64 m1155;
if (v1261 == 0) {
m1153 = l20;
m1155 = l22;
} else {
u64 r166 = Fn_7100787E40(a2, v1261);
u64 m1150;
u64 m1152;
if (r166 == 0) {
m1150 = r166;
m1152 = l22;
} else {
u64 v1262 = At<u64>((void*)r166, 0x0);
u64 v1263 = At<u64>((void*)v1262, 0x120);
f32 r167 = ((f32 (*)(u64))v1263)(r166);
u64 xj167_0 = JUNK_X(0);
u64 m1147;
u64 m1149;
if (r167 > 0.0f) {
m1147 = xj167_0;
m1149 = l22;
} else {
u32 t1125 = (u32)(((s32)(u32)l22 < (s32)0x0u) ? (u32)l22 + 1 : (u32)l22);
u32 t1126 = (u32)((s32)t1125 >> 1);
u32 t1127 = (u32)(t1126 + 0x1u);
f32 t1128 = (f32)(s32)t1127;
u64 v1264 = self->mUnk08;
f32 v1265 = At<f32>((void*)v1264, 0x98);
f32 t1129 = v1265 * t1128;
f32 t1130 = t1129 / m1088;
f32 r168 = Fn_atanf(t1130);
f32 t1131 = -(r168);
f32 t1132 = ((u32)((u32)l22 & 0x1u) == 0) ? r168 : t1131;
f32 t1133 = t1132 * 0.5f;
f32 r169 = Fn_cosf(t1133);
f32 r170 = Fn_sinf(t1133);
f32 t1134 = r170 * 0.0f;
f32 v1266 = At<f32>(self, 0x48);
f32 v1267 = At<f32>(self, 0x4C);
f32 v1268 = At<f32>(self, 0x50);
f32 t1135 = r170 * v1267;
u64 v1269 = At<u64>((void*)r166, 0x0);
u64 v1270 = At<u64>((void*)v1269, 0x80);
f32 t1136 = __builtin_elementwise_fma(t1134, v1266, t1135);
f32 t1137 = r170 * v1268;
f32 t1138 = __builtin_elementwise_fma(r169, v1266, t1137);
f32 t1139 = v1266 * t1134;
f32 t1140 = __builtin_elementwise_fma(r169, v1267, t1139);
f32 t1141 = t1134 * v1267;
f32 t1142 = __builtin_elementwise_fma(r169, v1268, t1141);
f32 t1143 = __builtin_elementwise_fma(t1134, v1268, t1136);
f32 t1144 = __builtin_elementwise_fma(-(v1267), t1134, t1138);
f32 t1145 = __builtin_elementwise_fma(-(v1268), t1134, t1140);
f32 t1146 = __builtin_elementwise_fma(-(v1266), r170, t1142);
f32 t1147 = t1134 * t1143;
f32 t1148 = __builtin_elementwise_fma(t1144, r169, t1147);
f32 t1149 = r170 * t1143;
f32 t1150 = __builtin_elementwise_fma(t1145, r169, t1149);
f32 t1151 = __builtin_elementwise_fma(t1146, r169, t1147);
f32 t1152 = __builtin_elementwise_fma(-(t1145), t1134, t1148);
f32 t1153 = __builtin_elementwise_fma(-(t1146), t1134, t1150);
f32 t1154 = __builtin_elementwise_fma(-(t1144), r170, t1151);
f32 t1155 = __builtin_elementwise_fma(r170, t1146, t1152);
f32 t1156 = __builtin_elementwise_fma(t1134, t1144, t1153);
f32 t1157 = __builtin_elementwise_fma(t1134, t1145, t1154);
u64 r171 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v1270)(r166, r170, t1134, t1146, t1147, t1152, t1154, t1144, t1145);
u64 v1271 = At<u64>((void*)r171, 0x0);
u64 m1114;
u64 m1121;
u64 m1128;
u64 m1135;
f32 m1129;
f32 m1130;
u64 m1104;
u64 m1112;
u64 m1119;
u64 m1126;
u64 m1133;
u64 m1140;
if (v1271 == 0) {
goto tail281;
}
{
u64 v1272 = At<u64>((void*)v1271, 0x0);
u64 v1273 = At<u64>((void*)v1272, 0x10);
u64 r172 = ((u64 (*)(u64))v1273)(v1271);
if ((u32)r172 != 0x346ED8EFu) {
goto tail281;
}
u64 v1274 = At<u64>((void*)r171, 0x0);
At<f32>((void*)v1274, 0x48) = t1155;
At<f32>((void*)v1274, 0x4C) = t1156;
At<f32>((void*)v1274, 0x50) = t1157;
m1140 = r172;
goto tail287;
}
tail281:;
{
u64 v1275 = At<u64>((void*)r166, 0x0);
u64 v1276 = At<u64>((void*)v1275, 0x70);
u64 r173 = ((u64 (*)(u64))v1276)(r166);
u64 v1277 = At<u64>(a2, 0x6F02B8);
u64 m1099;
if (v1277 == 0) {
m1099 = v1277;
} else {
u32 v1278 = At<u32>((void*)r173, 0x140);
if ((u32)(v1278 + 0x1u) == 0) {
m1104 = r173;
goto tail282;
}
u64 t1158 = (u64)((u64)v1278 & 0x7FFull);
u64 t1159 = (u64)&((u64*)(v1277))[t1158];
u64 v1279 = At<u64>((void*)t1159, 0x10);
if (v1279 == 0) {
m1104 = r173;
goto tail282;
}
u32 v1280 = At<u32>((void*)v1279, 0x0);
if (v1280 != v1278) {
m1104 = r173;
goto tail282;
}
m1099 = v1279;
}
m1114 = m1099;
m1112 = r173;
goto tail283;
}
tail282:;
{
m1114 = 0x0;
m1112 = m1104;
goto tail283;
}
tail283:;
{
f32 v1281 = At<f32>((void*)m1114, 0x84);
f32 t1160 = __builtin_fabsf(v1281 - t1155);
if (!(t1160 < 1.1920928955078125e-07f)) {
m1121 = m1114;
m1119 = m1112;
goto tail284;
}
f32 v1282 = At<f32>((void*)m1114, 0x88);
f32 t1161 = __builtin_fabsf(v1282 - t1156);
if (!(t1161 < 1.1920928955078125e-07f)) {
m1121 = m1114;
m1119 = m1112;
goto tail284;
}
f32 v1283 = At<f32>((void*)m1114, 0x8C);
f32 t1162 = __builtin_fabsf(v1283 - t1157);
if (!(t1162 < 1.1920928955078125e-07f)) {
m1121 = m1114;
m1119 = m1112;
goto tail284;
}
m1128 = m1114;
m1126 = m1112;
goto tail285;
}
tail284:;
{
u64 v1284 = At<u64>((void*)m1121, 0x18);
At<f32>((void*)m1121, 0x84) = t1155;
At<f32>((void*)m1121, 0x88) = t1156;
At<f32>((void*)m1121, 0x8C) = t1157;
u64 t1163 = (u64)(v1284 | 0x40ull);
At<u64>((void*)m1121, 0x18) = t1163;
m1128 = m1121;
m1126 = m1119;
goto tail285;
}
tail285:;
{
f32 v1285 = self->mUnk60;
f32 t1164 = v1285 * 0.0f;
f32 v1286 = At<f32>((void*)m1128, 0x24);
f32 t1165 = -(v1285 * v1286);
f32 t1166 = t1164 * v1286;
f32 v1287 = At<f32>((void*)m1128, 0xE4);
f32 t1167 = __builtin_fabsf(v1287 - t1166);
if (!(t1167 < m1089)) {
m1135 = m1128;
m1129 = t1166;
m1130 = t1165;
m1133 = m1126;
goto tail286;
}
f32 v1288 = At<f32>((void*)m1128, 0xE8);
f32 t1168 = __builtin_fabsf(v1288 - t1165);
if (!(t1168 < m1089)) {
m1135 = m1128;
m1129 = t1166;
m1130 = t1165;
m1133 = m1126;
goto tail286;
}
f32 v1289 = At<f32>((void*)m1128, 0xEC);
f32 t1169 = __builtin_fabsf(v1289 - t1166);
if (!(t1169 < m1089)) {
m1135 = m1128;
m1129 = t1166;
m1130 = t1165;
m1133 = m1126;
goto tail286;
}
m1140 = m1126;
goto tail287;
}
tail286:;
{
u64 v1290 = At<u64>((void*)m1135, 0x18);
At<f32>((void*)m1135, 0xE4) = m1129;
At<f32>((void*)m1135, 0xE8) = m1130;
At<f32>((void*)m1135, 0xEC) = m1129;
u64 t1170 = (u64)(v1290 | 0x4000ull);
At<u64>((void*)m1135, 0x18) = t1170;
m1140 = m1133;
goto tail287;
}
tail287:;
u32 t1171 = (u32)((u32)l22 + 0x1u);
m1147 = m1140;
m1149 = (u64)t1171;
}
m1150 = m1147;
m1152 = m1149;
}
m1153 = m1150;
m1155 = m1152;
}
m1156 = m1153;
m1157 = m1155;
}
m1158 = m1156;
m1159 = m1157;
}
m1160 = m1158;
m1161 = m1159;
}
m1162 = m1160;
m1163 = m1161;
}
u64 v1291 = (u64)(s32)At<u32>(frame, 0x38);
if ((s64)(u64)((u64)l21 + 0x1) < (s64)v1291) {
u64 nl20 = m1162;
u64 nl21 = (u64)((u64)l21 + 0x1);
u64 nl22 = m1163;
l20 = nl20;
l21 = nl21;
l22 = nl22;
continue;
} else {
break;
}
}
}
goto tail51;
}
tail51:;
{
u64 v1292 = At<u64>(frame, 0x40);
if (v1292 != 0) {
u64 v1293 = At<u64>(G_710182C348, 0x10);
u64 v1294 = At<u64>(G_710182C348, 0);
u64 t1172 = (u64)(v1292 - v1294);
u64 t1173 = (u64)(t1172 >> 17);
u64 t1174 = (u64)(t1173 & 0x7FFFFFFFFFF8ull);
u64 t1175 = (u64)((u8*)v1293) + t1174;
u64 v1295 = At<u64>((void*)t1175, 0x0);
u64 v1296 = At<u64>(G_710182C348, 0x20);
u64 t1176 = (u64)((v1295 == 0x0ull) ? v1296 : v1295);
if (!(t1176 == 0)) {
u64 v1297 = At<u64>((void*)t1176, 0x0);
u64 v1298 = At<u64>((void*)v1297, 0x30);
((void (*)(u64, u64, f32, f32, f32, f32))v1298)(t1176, v1292, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
}
goto tail254;
}
tail254:;
}
