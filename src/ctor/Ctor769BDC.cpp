// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor769BDC.py REAL-EQUAL at 96 % / 88 % (original / compiled), all 20
// executed (of 24) mutants caught.
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100015B50=3:0,0x71001CBC40=2:0,0x71003F6C3C=3:0,0x7100692604=3:0,0x710074DB30=3:0,0x7100768EC4=2:0,0x7100768F5C=5:0,0x71007691A8=3:0,0x7100769490=2:0,0x7100769828=3:0
//   tools/equiv.py 0x7100769BDC --real --no-step-in --max-insns 60000 --max-calls 800
// Made with the JZE flags plus GEN_CTOR_EXCLANY, GEN_CTOR_SPINLOCK and GEN_CTOR_RETUSE=1 (void: the callers ignore x0).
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

extern u8 G_710097F080[] __asm__("g_710097F080");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D62F4[] __asm__("g_71013D62F4") __attribute__((aligned(4)));
extern u8 G_71013D6308[] __asm__("g_71013D6308") __attribute__((aligned(8)));
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101A15198[] __asm__("g_7101A15198") __attribute__((aligned(8)));
extern u8 G_7101A151A0[] __asm__("g_7101A151A0");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
u64 Fn_71003F6C3C(u64, void*, u64) __asm__("Fn_71003F6C3C");
void Fn_7100692604(u64, void*, u64) __asm__("Fn_7100692604");
Floats4f Fn_710074DB30(u64, void*, void*) __asm__("Fn_710074DB30");
void Fn_7100768EC4(u64, void*) __asm__("Fn_7100768EC4");
Floats4f Fn_7100768F5C(u64, void*, u64, u64, u64) __asm__("Fn_7100768F5C");
Floats4f Fn_71007691A8(u64, void*, void*) __asm__("Fn_71007691A8");
u64 Fn_7100769490(u64, void*) __asm__("Fn_7100769490");
Result Fn_7100769828(u64, void*, void*) __asm__("Fn_7100769828");
u64 Fn_Init5E4B60(u64, void*, void*, u64) __asm__("_Z10Init5E4B60P9Obj5E4B60Phmm");
u64 Fn_InitSettings124F830(void*) __asm__("_Z19InitSettings124F830P15Settings124F830");
void Fn_Sound525A58_Stop(u64) __asm__("_ZN11Sound525A584StopEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj769BDC {
u8 mPad0[0x30];
u64 mUnk30;  // 0x30
};

void Fn_7100769BDC(Obj769BDC* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_7100769BDC");

// 0x7100769BDC
void Fn_7100769BDC(Obj769BDC* self, u8* a1, u8* a2, f32 f0) {
// frame: entry sp - 0x120
alignas(16) u8 frame[0xB8];
u64 v0 = At<u64>(a2, 0x0);
if (!(v0 == 0)) {
u32 v1 = At<u32>(a2, 0x8);
u64 v2 = At<u64>((void*)v0, 0x38);
At<void*>(frame, 0x28) = self;
u64 m286;
u64 m287;
u32 m284;
u64 m285;
u64 m329;
u64 m330;
u64 m331;
u64 m335;
u64 m340;
u64 m337;
u64 m342;
void* m344;
u64 m338;
u64 m343;
u64 m353;
u64 m357;
u64 m347;
u64 m350;
u64 m349;
u64 m396;
u64 m352;
u64 m395;
u64 m356;
u64 m399;
u64 m392;
void* m351;
void* m394;
u64 m414;
u64 m435;
u64 m424;
u64 m425;
u64 m434;
u64 m445;
u64 m461;
u64 m406;
u64 m426;
u64 m447;
u64 m463;
u64 m478;
u64 m354;
u64 m397;
u64 m411;
u64 m431;
u64 m452;
u64 m468;
u64 m483;
u64 m497;
u64 m511;
u64 m525;
u64 m355;
u64 m398;
u64 m412;
u64 m432;
u64 m453;
u64 m469;
u64 m484;
u64 m498;
u64 m512;
u64 m526;
u64 m404;
u64 m422;
u64 m443;
u64 m476;
u64 m490;
u64 m504;
u64 m518;
u64 m492;
u64 m506;
u64 m520;
u64 m393;
u64 m407;
u64 m427;
u64 m448;
u64 m464;
u64 m479;
u64 m493;
u64 m507;
u64 m521;
u32 m527;
void* m408;
void* m428;
void* m449;
void* m465;
void* m480;
void* m494;
void* m508;
void* m522;
u32 m683;
u64 m663;
u64 m672;
u64 m679;
void* m662;
void* m671;
void* m678;
f32 m676;
void* m695;
void* m704;
u64 m720;
void* m732;
u64 m716;
u64 m728;
void* m715;
void* m727;
f32 m709;
f32 m721;
f32 m710;
f32 m722;
f32 m711;
f32 m723;
f32 m712;
f32 m724;
u32 m681;
u32 m698;
u32 m707;
u32 m718;
u32 m730;
u32 m666;
u32 m675;
u32 m682;
u32 m699;
u32 m708;
u32 m719;
u32 m731;
u64 m743;
u64 m745;
u64 m746;
u64 m747;
void* m763;
u64 m760;
u64 m782;
void* m786;
u64 m765;
u64 m788;
u64 m783;
u64 m790;
u64 m792;
u64 m793;
u64 m794;
void* m810;
u64 m807;
u64 m831;
void* m833;
u64 m812;
u64 m835;
u64 m830;
u64 m749;
u64 m764;
u64 m787;
u64 m796;
u64 m811;
u64 m834;
u64 m845;
u64 m853;
u64 m863;
void* m744;
void* m758;
void* m781;
void* m791;
void* m805;
void* m828;
void* m839;
void* m848;
void* m858;
u32 m857;
u64 m748;
u64 m762;
u64 m785;
u64 m795;
u64 m809;
u64 m832;
u64 m843;
u64 m852;
u64 m862;
u64 m850;
u64 m860;
u64 m829;
u64 m840;
u64 m849;
u64 m859;
u64 m851;
u64 m861;
u32 m750;
u32 m766;
u32 m789;
u32 m797;
u32 m813;
u32 m836;
u32 m847;
u32 m854;
u32 m864;
void* m939;
void* m948;
u64 m940;
u64 m949;
u64 m942;
u64 m951;
u32 m957;
u64 m955;
u64 m962;
void* m954;
void* m961;
u64 m670;
u64 m677;
u64 m953;
u64 m960;
u64 m1003;
u32 m943;
u32 m952;
u32 m958;
u32 m965;
u32 m982;
u32 m994;
u32 m1002;
u64 m1014;
u64 m1017;
u64 m1021;
u64 m1020;
void* m1035;
u64 m1034;
u64 m980;
u64 m992;
u64 m1000;
u64 m1018;
u64 m1031;
u64 m1052;
void* m978;
void* m990;
void* m998;
void* m1016;
void* m1029;
void* m1050;
u64 m1051;
void* m1056;
void* m1054;
u64 m1032;
u64 m1053;
u64 m1055;
u64 m1065;
u64 m1069;
u64 m1072;
u64 m1076;
u64 m1075;
void* m1090;
u64 m1089;
u64 m1073;
u64 m1086;
u64 m1107;
void* m1071;
void* m1084;
void* m1105;
u64 m1112;
u64 m1110;
void* m1109;
void* m1111;
u64 m1087;
u64 m1108;
u64 m1106;
u64 m1066;
u64 m1123;
void* m1064;
void* m1121;
void* m1120;
f32 m1058;
f32 m1114;
f32 m1059;
f32 m1115;
f32 m1060;
f32 m1116;
f32 m1061;
f32 m1117;
if (v2 == 0) {
u64 v3 = At<u64>((void*)v0, 0x30);
if (v3 != 0) {
u32 v4 = At<u32>((void*)v3, 0x38);
u32 t0 = (u32)(v4 - 0x1u);
if (!((s32)v1 >= (s32)t0)) {
goto tail48;
}
} else {
if (!(((s64)(s32)v1 + (s64)(s32)0x1u) >= 0)) {
goto tail48;
}
}
goto tail49;
tail48:;
{
u32 t1 = (u32)(v1 + 0x1u);
m286 = (u64)v1;
m287 = v3;
m284 = t1;
m285 = (u64)(u64)self;
goto tail0;
}
tail49:;
} else {
u32 v5 = At<u32>((void*)v2, 0x28);
u32 t2 = (u32)(v5 - 0x1u);
if (!((s32)v1 >= (s32)t2)) {
u64 v6 = self->mUnk30;
u32 v7 = At<u32>((void*)v2, 0x40);
u32 v8 = At<u32>((void*)v6, 0x290);
u64 m263;
u64 m260;
u32 m261;
u64 m262;
if ((u32)(v7 & v8) == 0) {
u32 t3 = (u32)(v1 + 0x1u);
m263 = (u64)v1;
m260 = v2;
m261 = t3;
m262 = (u64)(u64)self;
goto tail50;
}
{
u64 m47;
u32 m49;
u64 m45;
u64 m48;
u64 m243;
void* m249;
u64 m255;
u32 m245;
u64 m251;
u64 m257;
u64 m248;
u64 m254;
u64 m50;
u64 m246;
u64 m252;
u64 m258;
u64 m244;
u64 m250;
u64 m256;
if (v2 == 0) {
f32 l0 = f0;
u64 l1 = (u64)(u64)self;
u64 l2 = (u64)(u64)self;
u64 l3 = (u64)v1;
u64 l4 = v0;
for (;;) {
u64 v9 = At<u64>((void*)l4, 0x30);
u64 m3;
u64 m35;
u64 m37;
u64 m38;
u64 m39;
u64 m40;
u64 m42;
u64 m44;
if (v9 != 0) {
u32 v10 = At<u32>((void*)v9, 0x38);
u32 t4 = (u32)(v10 - 0x1u);
if ((s32)(u32)l3 >= (s32)t4) {
u64 v11 = At<u64>(frame, 0x28);
m249 = (u8*)v9 + 0x38;
m251 = l3;
m248 = 0x0;
m252 = l4;
m250 = v11;
goto tail53;
} else {
u64 v12 = At<u64>(frame, 0x28);
if (((s64)(s32)(u32)l3 + (s64)(s32)0x2u) <= 0) {
m3 = v12;
goto tail54;
} else {
u64 v13 = At<u64>((void*)v9, 0x40);
u32 t5 = (u32)((u32)l3 + 0x1u);
u64 t6 = (u64)(v13 + (u64)(u64)(u32)t5 * (u64)(u64)(u32)0x58u);
u64 t7 = (u64)(t6 + 0x2Cull);
u64 t8 = (u64)((v13 == 0x0ull) ? (u64)(u64)G_71013CB294 : t7);
m38 = l1;
m39 = t8;
m40 = v12;
goto tail56;
}
}
} else {
if (((s64)(s32)(u32)l3 + (s64)(s32)0x1u) >= 0) {
if (!((s32)(u32)l3 >= (s32)0xFFFFFFFFu)) {
u32 t9 = (u32)((u32)l3 + 0x1u);
if (0x0ull == 0) {
u64 v14 = At<u64>((void*)l4, 0x30);
m286 = l3;
m287 = v14;
m284 = t9;
m285 = l2;
goto tail0;
} else {
m263 = l3;
m260 = 0x0;
m261 = t9;
m262 = l2;
goto tail50;
}
}
return;
} else {
m3 = l2;
goto tail54;
}
}
tail54:;
{
f32 l5 = l0;
u64 l6 = l1;
u64 l7 = m3;
for (;;) {
Fn_memset((frame + 0x40), 0x0, 0x78);
u64 r1 = Fn_InitSettings124F830((frame + 0x40));
u64 v15 = At<u64>(frame, 0x58);
u64 m29;
if (v15 != 0) {
u32 m6;
u32 t10 = __atomic_fetch_sub((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m6 = (u32)(t10 != 0x1u);
u64 m23;
if (m6 != 0) {
m23 = r1;
} else {
u64 v16 = At<u64>(frame, 0x58);
u64 m17;
if (v16 == 0) {
m17 = r1;
} else {
u64 v17 = At<u64>(G_710182C348, 0);
u64 t14 = (u64)(v16 - v17);
u64 v18 = At<u64>(G_710182C348, 0x10);
u64 t15 = (u64)(t14 >> 17);
u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
u64 t17 = (u64)((u8*)v18) + t16;
u64 v19 = At<u64>((void*)t17, 0x0);
u64 v20 = At<u64>(G_710182C348, 0x20);
u64 t18 = (u64)((v19 == 0x0ull) ? v20 : v19);
u64 m11;
if (t18 == 0) {
m11 = t18;
} else {
u64 v21 = At<u64>((void*)t18, 0x0);
u64 v22 = At<u64>((void*)v21, 0x30);
u64 r2 = ((u64 (*)(u64, u64))v22)(t18, v16);
m11 = r2;
}
m17 = m11;
}
m23 = m17;
}
m29 = m23;
} else {
m29 = r1;
}
m35 = m29;
m37 = l7;
goto tail55;
}
}
tail55:;
{
u64 l8 = m35;
u64 l9 = m37;
u64 l10 = (u64)(u64)(frame + 0x40);
for (;;) {
m38 = l8;
m39 = (u64)((u64)l10 + 0x2C);
m40 = l9;
goto tail56;
}
}
tail56:;
{
u64 l11 = m38;
u64 l12 = m39;
for (;;) {
u64 r3 = Fn_71003F6C3C(m40, a1, l12);
if (r3 == 0) {
m42 = r3;
m44 = m40;
goto tail57;
} else {
u32 v23 = (u32)At<u8>((void*)r3, 0x1C);
u32 t19 = (u32)(v23 & 0xF8u);
if (t19 != 0xD8u) {
m42 = r3;
m44 = m40;
goto tail57;
} else {
u64 v24 = At<u64>((void*)r3, 0x20);
u64 r4 = Fn_71001CBC40(a1, v24);
if ((((u32)r4 >> 0) & 1) != 0) {
u64 v25 = At<u64>(a2, 0x0);
u32 v26 = At<u32>(a2, 0x8);
u64 v27 = At<u64>((void*)v25, 0x38);
if (!(v27 == 0)) {
m243 = v27;
m245 = v26;
m246 = v25;
m244 = m40;
goto tail52;
}
u64 v28 = At<u64>((void*)v25, 0x30);
if (v28 != 0) {
u64 v29 = At<u64>(frame, 0x28);
m249 = (u8*)v28 + 0x38;
m251 = (u64)v26;
m248 = 0x0;
m252 = v25;
m250 = v29;
goto tail53;
}
u64 v30 = At<u64>(frame, 0x28);
u32 t20 = (u32)((u32)v28 - 0x1u);
if (!((s32)v26 >= (s32)t20)) {
u32 t21 = (u32)(v26 + 0x1u);
if (0x0ull == 0) {
u64 v31 = At<u64>((void*)v25, 0x30);
m286 = (u64)v26;
m287 = v31;
m284 = t21;
m285 = v30;
goto tail0;
} else {
m263 = (u64)v26;
m260 = 0x0;
m261 = t21;
m262 = v30;
goto tail50;
}
}
return;
} else {
m42 = r4;
m44 = m40;
goto tail57;
}
}
}
}
}
tail57:;
{
u32 v32 = At<u32>(a2, 0x8);
u32 t22 = (u32)(v32 + 0x1u);
u64 v33 = At<u64>(a2, 0x0);
At<u32>(a2, 0x8) = t22;
u64 v34 = At<u64>((void*)v33, 0x38);
if (v34 != 0) {
m47 = v34;
m49 = t22;
m45 = m42;
m48 = m44;
m50 = v33;
goto tail51;
} else {
u64 nl1 = m42;
u64 nl2 = m44;
u64 nl3 = (u64)t22;
u64 nl4 = v33;
l1 = nl1;
l2 = nl2;
l3 = nl3;
l4 = nl4;
continue;
}
}
}
} else {
m47 = v2;
m49 = v1;
m45 = (u64)(u64)self;
m48 = (u64)(u64)self;
m50 = v0;
goto tail51;
}
tail51:;
{
u32 v35 = At<u32>((void*)m47, 0x28);
u32 t23 = (u32)(v35 - 0x1u);
if ((s32)m49 >= (s32)t23) {
m243 = m47;
m245 = m49;
m246 = m50;
m244 = m48;
goto tail52;
}
u64 m87;
u64 m85;
u64 m89;
u32 m90;
u64 m237;
u64 m239;
u64 m240;
u64 m238;
if (((s64)(s32)m49 + (s64)(s32)0x2u) <= 0) {
u64 l13 = m45;
u64 l14 = m48;
for (;;) {
cont5:;
Fn_memset((frame + 0x40), 0x0, 0x78);
u64 r6 = Fn_InitSettings124F830((frame + 0x40));
u64 v36 = At<u64>(frame, 0x58);
u64 m76;
if (v36 != 0) {
u32 m53;
u32 t24 = __atomic_fetch_sub((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m53 = (u32)(t24 != 0x1u);
u64 m70;
if (m53 != 0) {
m70 = r6;
} else {
u64 v37 = At<u64>(frame, 0x58);
u64 m64;
if (v37 == 0) {
m64 = r6;
} else {
u64 v38 = At<u64>(G_710182C348, 0);
u64 t28 = (u64)(v37 - v38);
u64 v39 = At<u64>(G_710182C348, 0x10);
u64 t29 = (u64)(t28 >> 17);
u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
u64 t31 = (u64)((u8*)v39) + t30;
u64 v40 = At<u64>((void*)t31, 0x0);
u64 v41 = At<u64>(G_710182C348, 0x20);
u64 t32 = (u64)((v40 == 0x0ull) ? v41 : v40);
u64 m58;
if (t32 == 0) {
m58 = t32;
} else {
u64 v42 = At<u64>((void*)t32, 0x0);
u64 v43 = At<u64>((void*)v42, 0x30);
u64 r7 = ((u64 (*)(u64, u64))v43)(t32, v37);
m58 = r7;
}
m64 = m58;
}
m70 = m64;
}
m76 = m70;
} else {
m76 = r6;
}
u64 m81;
u64 m83;
u64 m84;
u64 m80;
u64 m82;
u64 l15 = m76;
u64 l16 = l14;
u64 l17 = (u64)(u64)(frame + 0x40);
for (;;) {
u64 l18 = l15;
u64 l19 = (u64)((u64)l17 + 0x2C);
for (;;) {
cont8:;
u64 r8 = Fn_71003F6C3C(l16, a1, l19);
u64 m78;
if (r8 == 0) {
m78 = r8;
goto tail66;
} else {
u32 v44 = (u32)At<u8>((void*)r8, 0x1C);
u32 t33 = (u32)(v44 & 0xF8u);
if (t33 != 0xD8u) {
m78 = r8;
goto tail66;
} else {
u64 v45 = At<u64>((void*)r8, 0x20);
u64 r9 = Fn_71001CBC40(a1, v45);
if ((((u32)r9 >> 0) & 1) != 0) {
u64 v46 = At<u64>(a2, 0x0);
u32 v47 = At<u32>(a2, 0x8);
u64 v48 = At<u64>((void*)v46, 0x38);
if (v48 == 0) {
u64 v49 = At<u64>((void*)v46, 0x30);
if (v49 != 0) {
u64 v50 = At<u64>(frame, 0x28);
m249 = (u8*)v49 + 0x38;
m251 = (u64)v47;
m248 = 0x0;
m252 = v46;
m250 = v50;
goto tail53;
} else {
u64 v51 = At<u64>(frame, 0x28);
m81 = v49;
m83 = (u64)v47;
m84 = v46;
m80 = r9;
m82 = v51;
goto brk7;
}
} else {
m243 = v48;
m245 = v47;
m246 = v46;
m244 = l16;
goto tail52;
}
} else {
m78 = r9;
goto tail66;
}
}
}
tail66:;
{
u32 v52 = At<u32>(a2, 0x8);
u32 t34 = (u32)(v52 + 0x1u);
u64 v53 = At<u64>(a2, 0x0);
At<u32>(a2, 0x8) = t34;
u64 v54 = At<u64>((void*)v53, 0x38);
if (v54 != 0) {
u32 v55 = At<u32>((void*)v54, 0x28);
u32 t35 = (u32)(v55 - 0x1u);
if ((s32)t34 >= (s32)t35) {
m243 = v54;
m245 = t34;
m246 = v53;
m244 = l16;
goto tail52;
} else {
if (((s64)(s32)t34 + (s64)(s32)0x2u) <= 0) {
u64 nl13 = m78;
u64 nl14 = l16;
l13 = nl13;
l14 = nl14;
goto cont5;
} else {
m87 = v54;
m85 = m78;
m89 = l16;
m90 = t34;
goto tail65;
}
}
} else {
u64 l20 = m78;
u64 l21 = l16;
u64 l22 = (u64)t34;
u64 l23 = v53;
for (;;) {
u64 v56 = At<u64>((void*)l23, 0x30);
if (v56 != 0) {
u32 v57 = At<u32>((void*)v56, 0x38);
u32 t36 = (u32)(v57 - 0x1u);
if ((s32)(u32)l22 >= (s32)t36) {
u64 v58 = At<u64>(frame, 0x28);
m249 = (u8*)v56 + 0x38;
m251 = l22;
m248 = 0x0;
m252 = l23;
m250 = v58;
goto tail53;
} else {
u64 v59 = At<u64>(frame, 0x28);
if (((s64)(s32)(u32)l22 + (s64)(s32)0x2u) <= 0) {
u64 nl13 = l20;
u64 nl14 = v59;
l13 = nl13;
l14 = nl14;
goto cont5;
} else {
u64 v60 = At<u64>((void*)v56, 0x40);
u32 t37 = (u32)((u32)l22 + 0x1u);
u64 t38 = (u64)(v60 + (u64)(u64)(u32)t37 * (u64)(u64)(u32)0x58u);
u64 t39 = (u64)(t38 + 0x2Cull);
u64 t40 = (u64)((v60 == 0x0ull) ? (u64)(u64)G_71013CB294 : t39);
u64 nl18 = l20;
u64 nl19 = t40;
l18 = nl18;
l19 = nl19;
goto cont8;
}
}
} else {
if (((s64)(s32)(u32)l22 + (s64)(s32)0x1u) >= 0) {
m81 = 0x0;
m83 = l22;
m84 = l23;
m80 = l20;
m82 = l21;
goto brk7;
} else {
u64 nl13 = l20;
u64 nl14 = l21;
l13 = nl13;
l14 = nl14;
goto cont5;
}
}
}
}
}
}
}
brk7:;
u32 t41 = (u32)((u32)m81 - 0x1u);
if (!((s32)(u32)m83 >= (s32)t41)) {
u32 t42 = (u32)((u32)m83 + 0x1u);
if (0x0ull == 0) {
u64 v61 = At<u64>((void*)m84, 0x30);
m286 = m83;
m287 = v61;
m284 = t42;
m285 = m82;
goto tail0;
} else {
m263 = m83;
m260 = 0x0;
m261 = t42;
m262 = m82;
goto tail50;
}
}
return;
}
} else {
m87 = m47;
m85 = m45;
m89 = m48;
m90 = m49;
goto tail65;
}
tail65:;
{
u64 v62 = At<u64>((void*)m87, 0x30);
u32 m160;
u64 m161;
u64 m156;
u64 m232;
u64 m234;
u64 m235;
u64 m233;
if (v62 != 0) {
m160 = m90;
m161 = v62;
m156 = m85;
goto tail77;
} else {
u64 l24 = m85;
u64 l25 = (u64)(u64)G_71013CB294;
for (;;) {
cont10:;
u64 r10 = Fn_71003F6C3C(m89, a1, l25);
u64 m92;
if (r10 == 0) {
m92 = r10;
goto tail78;
} else {
u32 v63 = (u32)At<u8>((void*)r10, 0x1C);
u32 t43 = (u32)(v63 & 0xF8u);
if (t43 != 0xD8u) {
m92 = r10;
goto tail78;
} else {
u64 v64 = At<u64>((void*)r10, 0x20);
u64 r11 = Fn_71001CBC40(a1, v64);
if ((((u32)r11 >> 0) & 1) != 0) {
u64 v65 = At<u64>(a2, 0x0);
u32 v66 = At<u32>(a2, 0x8);
u64 v67 = At<u64>((void*)v65, 0x38);
if (!(v67 == 0)) {
m243 = v67;
m245 = v66;
m246 = v65;
m244 = m89;
goto tail52;
}
u64 v68 = At<u64>((void*)v65, 0x30);
if (v68 != 0) {
u64 v69 = At<u64>(frame, 0x28);
m249 = (u8*)v68 + 0x38;
m251 = (u64)v66;
m248 = 0x0;
m252 = v65;
m250 = v69;
goto tail53;
}
u64 v70 = At<u64>(frame, 0x28);
u32 t44 = (u32)((u32)v68 - 0x1u);
if (!((s32)v66 >= (s32)t44)) {
u32 t45 = (u32)(v66 + 0x1u);
if (0x0ull == 0) {
u64 v71 = At<u64>((void*)v65, 0x30);
m286 = (u64)v66;
m287 = v71;
m284 = t45;
m285 = v70;
goto tail0;
} else {
m263 = (u64)v66;
m260 = 0x0;
m261 = t45;
m262 = v70;
goto tail50;
}
}
return;
} else {
m92 = r11;
goto tail78;
}
}
}
tail78:;
{
u32 v72 = At<u32>(a2, 0x8);
u32 t46 = (u32)(v72 + 0x1u);
u64 v73 = At<u64>(a2, 0x0);
At<u32>(a2, 0x8) = t46;
u64 v74 = At<u64>((void*)v73, 0x38);
if (v74 != 0) {
u32 v75 = At<u32>((void*)v74, 0x28);
u32 t47 = (u32)(v75 - 0x1u);
if ((s32)t46 >= (s32)t47) {
m243 = v74;
m245 = t46;
m246 = v73;
m244 = m89;
goto tail52;
} else {
if (((s64)(s32)t46 + (s64)(s32)0x2u) <= 0) {
u64 l26 = m92;
u64 l27 = m89;
for (;;) {
Fn_memset((frame + 0x40), 0x0, 0x78);
u64 r13 = Fn_InitSettings124F830((frame + 0x40));
u64 v76 = At<u64>(frame, 0x58);
u64 m119;
if (v76 != 0) {
u32 m96;
u32 t48 = __atomic_fetch_sub((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m96 = (u32)(t48 != 0x1u);
u64 m113;
if (m96 != 0) {
m113 = r13;
} else {
u64 v77 = At<u64>(frame, 0x58);
u64 m107;
if (v77 == 0) {
m107 = r13;
} else {
u64 v78 = At<u64>(G_710182C348, 0);
u64 t52 = (u64)(v77 - v78);
u64 v79 = At<u64>(G_710182C348, 0x10);
u64 t53 = (u64)(t52 >> 17);
u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
u64 t55 = (u64)((u8*)v79) + t54;
u64 v80 = At<u64>((void*)t55, 0x0);
u64 v81 = At<u64>(G_710182C348, 0x20);
u64 t56 = (u64)((v80 == 0x0ull) ? v81 : v80);
u64 m101;
if (t56 == 0) {
m101 = t56;
} else {
u64 v82 = At<u64>((void*)t56, 0x0);
u64 v83 = At<u64>((void*)v82, 0x30);
u64 r14 = ((u64 (*)(u64, u64))v83)(t56, v77);
m101 = r14;
}
m107 = m101;
}
m113 = m107;
}
m119 = m113;
} else {
m119 = r13;
}
u64 l28 = m119;
u64 l29 = l27;
u64 l30 = (u64)(u64)(frame + 0x40);
for (;;) {
u64 nl24 = l28;
u64 nl25 = (u64)((u64)l30 + 0x2C);
l24 = nl24;
l25 = nl25;
goto cont10;
}
}
} else {
u64 v84 = At<u64>((void*)v74, 0x30);
if (v84 != 0) {
m160 = t46;
m161 = v84;
m156 = m92;
goto tail77;
} else {
u64 nl24 = m92;
u64 nl25 = (u64)(u64)G_71013CB294;
l24 = nl24;
l25 = nl25;
continue;
}
}
}
} else {
u64 l31 = m92;
u64 l32 = m89;
u64 l33 = (u64)t46;
u64 l34 = v73;
for (;;) {
u64 v85 = At<u64>((void*)l34, 0x30);
u64 m121;
u64 m153;
u64 m155;
if (v85 != 0) {
u32 v86 = At<u32>((void*)v85, 0x38);
u32 t57 = (u32)(v86 - 0x1u);
if ((s32)(u32)l33 >= (s32)t57) {
u64 v87 = At<u64>(frame, 0x28);
m249 = (u8*)v85 + 0x38;
m251 = l33;
m248 = 0x0;
m252 = l34;
m250 = v87;
goto tail53;
} else {
u64 v88 = At<u64>(frame, 0x28);
if (((s64)(s32)(u32)l33 + (s64)(s32)0x2u) <= 0) {
m121 = v88;
goto tail82;
} else {
u64 v89 = At<u64>((void*)v85, 0x40);
u32 t58 = (u32)((u32)l33 + 0x1u);
u64 t59 = (u64)(v89 + (u64)(u64)(u32)t58 * (u64)(u64)(u32)0x58u);
u64 t60 = (u64)(t59 + 0x2Cull);
u64 t61 = (u64)((v89 == 0x0ull) ? (u64)(u64)G_71013CB294 : t60);
u64 nl24 = l31;
u64 nl25 = t61;
l24 = nl24;
l25 = nl25;
goto cont10;
}
}
} else {
if (((s64)(s32)(u32)l33 + (s64)(s32)0x1u) >= 0) {
if (!((s32)(u32)l33 >= (s32)0xFFFFFFFFu)) {
u32 t62 = (u32)((u32)l33 + 0x1u);
if (0x0ull == 0) {
u64 v90 = At<u64>((void*)l34, 0x30);
m286 = l33;
m287 = v90;
m284 = t62;
m285 = l32;
goto tail0;
} else {
m263 = l33;
m260 = 0x0;
m261 = t62;
m262 = l32;
goto tail50;
}
}
return;
} else {
m121 = l32;
goto tail82;
}
}
tail82:;
{
u64 l35 = l31;
u64 l36 = m121;
for (;;) {
Fn_memset((frame + 0x40), 0x0, 0x78);
u64 r16 = Fn_InitSettings124F830((frame + 0x40));
u64 v91 = At<u64>(frame, 0x58);
u64 m147;
if (v91 != 0) {
u32 m124;
u32 t63 = __atomic_fetch_sub((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m124 = (u32)(t63 != 0x1u);
u64 m141;
if (m124 != 0) {
m141 = r16;
} else {
u64 v92 = At<u64>(frame, 0x58);
u64 m135;
if (v92 == 0) {
m135 = r16;
} else {
u64 v93 = At<u64>(G_710182C348, 0);
u64 t67 = (u64)(v92 - v93);
u64 v94 = At<u64>(G_710182C348, 0x10);
u64 t68 = (u64)(t67 >> 17);
u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);
u64 t70 = (u64)((u8*)v94) + t69;
u64 v95 = At<u64>((void*)t70, 0x0);
u64 v96 = At<u64>(G_710182C348, 0x20);
u64 t71 = (u64)((v95 == 0x0ull) ? v96 : v95);
u64 m129;
if (t71 == 0) {
m129 = t71;
} else {
u64 v97 = At<u64>((void*)t71, 0x0);
u64 v98 = At<u64>((void*)v97, 0x30);
u64 r17 = ((u64 (*)(u64, u64))v98)(t71, v92);
m129 = r17;
}
m135 = m129;
}
m141 = m135;
}
m147 = m141;
} else {
m147 = r16;
}
m153 = m147;
m155 = l36;
goto tail83;
}
}
tail83:;
{
u64 l37 = m153;
u64 l38 = m155;
u64 l39 = (u64)(u64)(frame + 0x40);
for (;;) {
u64 nl24 = l37;
u64 nl25 = (u64)((u64)l39 + 0x2C);
l24 = nl24;
l25 = nl25;
goto cont10;
}
}
}
}
}
}
}
tail77:;
{
u32 t72 = (u32)(m160 + 0x1u);
u64 t73 = (u64)(m161 + (u64)(u64)(u32)t72 * (u64)(u64)(u32)0x78u);
u64 m227;
u64 m229;
u64 m230;
u64 m228;
u64 l40 = m156;
u64 l41 = m89;
u64 l42 = t73;
for (;;) {
cont18:;
u64 l43 = l40;
u64 l44 = (u64)((u64)l42 + 0x2C);
for (;;) {
cont19:;
u64 r18 = Fn_71003F6C3C(l41, a1, l44);
u64 m162;
if (r18 == 0) {
m162 = r18;
goto tail90;
} else {
u32 v99 = (u32)At<u8>((void*)r18, 0x1C);
u32 t74 = (u32)(v99 & 0xF8u);
if (t74 != 0xD8u) {
m162 = r18;
goto tail90;
} else {
u64 v100 = At<u64>((void*)r18, 0x20);
u64 r19 = Fn_71001CBC40(a1, v100);
if ((((u32)r19 >> 0) & 1) != 0) {
u64 v101 = At<u64>(a2, 0x0);
u32 v102 = At<u32>(a2, 0x8);
u64 v103 = At<u64>((void*)v101, 0x38);
if (v103 == 0) {
u64 v104 = At<u64>((void*)v101, 0x30);
if (v104 != 0) {
u64 v105 = At<u64>(frame, 0x28);
m249 = (u8*)v104 + 0x38;
m251 = (u64)v102;
m248 = 0x0;
m252 = v101;
m250 = v105;
goto tail53;
} else {
u64 v106 = At<u64>(frame, 0x28);
m227 = v104;
m229 = (u64)v102;
m230 = v101;
m228 = v106;
goto brk18;
}
} else {
m243 = v103;
m245 = v102;
m246 = v101;
m244 = l41;
goto tail52;
}
} else {
m162 = r19;
goto tail90;
}
}
}
tail90:;
{
u32 v107 = At<u32>(a2, 0x8);
u32 t75 = (u32)(v107 + 0x1u);
u64 v108 = At<u64>(a2, 0x0);
At<u32>(a2, 0x8) = t75;
u64 v109 = At<u64>((void*)v108, 0x38);
if (v109 != 0) {
u32 v110 = At<u32>((void*)v109, 0x28);
u32 t76 = (u32)(v110 - 0x1u);
if ((s32)t75 >= (s32)t76) {
m243 = v109;
m245 = t75;
m246 = v108;
m244 = l41;
goto tail52;
} else {
if (((s64)(s32)t75 + (s64)(s32)0x2u) <= 0) {
u64 l45 = m162;
u64 l46 = l41;
for (;;) {
Fn_memset((frame + 0x40), 0x0, 0x78);
u64 r21 = Fn_InitSettings124F830((frame + 0x40));
u64 v111 = At<u64>(frame, 0x58);
u64 m189;
if (v111 != 0) {
u32 m166;
u32 t77 = __atomic_fetch_sub((u32*)((u8*)v111 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m166 = (u32)(t77 != 0x1u);
u64 m183;
if (m166 != 0) {
m183 = r21;
} else {
u64 v112 = At<u64>(frame, 0x58);
u64 m177;
if (v112 == 0) {
m177 = r21;
} else {
u64 v113 = At<u64>(G_710182C348, 0);
u64 t81 = (u64)(v112 - v113);
u64 v114 = At<u64>(G_710182C348, 0x10);
u64 t82 = (u64)(t81 >> 17);
u64 t83 = (u64)(t82 & 0x7FFFFFFFFFF8ull);
u64 t84 = (u64)((u8*)v114) + t83;
u64 v115 = At<u64>((void*)t84, 0x0);
u64 v116 = At<u64>(G_710182C348, 0x20);
u64 t85 = (u64)((v115 == 0x0ull) ? v116 : v115);
u64 m171;
if (t85 == 0) {
m171 = t85;
} else {
u64 v117 = At<u64>((void*)t85, 0x0);
u64 v118 = At<u64>((void*)v117, 0x30);
u64 r22 = ((u64 (*)(u64, u64))v118)(t85, v112);
m171 = r22;
}
m177 = m171;
}
m183 = m177;
}
m189 = m183;
} else {
m189 = r21;
}
u64 nl40 = m189;
u64 nl41 = l46;
u64 nl42 = (u64)(u64)(frame + 0x40);
l40 = nl40;
l41 = nl41;
l42 = nl42;
goto cont18;
}
} else {
u64 v119 = At<u64>((void*)v109, 0x30);
if (v119 != 0) {
u32 t86 = (u32)(t75 + 0x1u);
u64 t87 = (u64)(v119 + (u64)(u64)(u32)t86 * (u64)(u64)(u32)0x78u);
u64 nl40 = m162;
u64 nl42 = t87;
l40 = nl40;
l42 = nl42;
goto cont18;
} else {
u64 nl43 = m162;
u64 nl44 = (u64)(u64)G_71013CB294;
l43 = nl43;
l44 = nl44;
continue;
}
}
}
} else {
u64 l47 = m162;
u64 l48 = l41;
u64 l49 = (u64)t75;
u64 l50 = v108;
for (;;) {
u64 v120 = At<u64>((void*)l50, 0x30);
u64 m191;
u64 m223;
u64 m225;
if (v120 != 0) {
u32 v121 = At<u32>((void*)v120, 0x38);
u32 t88 = (u32)(v121 - 0x1u);
if ((s32)(u32)l49 >= (s32)t88) {
u64 v122 = At<u64>(frame, 0x28);
m249 = (u8*)v120 + 0x38;
m251 = l49;
m248 = 0x0;
m252 = l50;
m250 = v122;
goto tail53;
} else {
u64 v123 = At<u64>(frame, 0x28);
if (((s64)(s32)(u32)l49 + (s64)(s32)0x2u) <= 0) {
m191 = v123;
goto tail93;
} else {
u64 v124 = At<u64>((void*)v120, 0x40);
u32 t89 = (u32)((u32)l49 + 0x1u);
u64 t90 = (u64)(v124 + (u64)(u64)(u32)t89 * (u64)(u64)(u32)0x58u);
u64 t91 = (u64)(t90 + 0x2Cull);
u64 t92 = (u64)((v124 == 0x0ull) ? (u64)(u64)G_71013CB294 : t91);
u64 nl43 = l47;
u64 nl44 = t92;
l43 = nl43;
l44 = nl44;
goto cont19;
}
}
} else {
if (((s64)(s32)(u32)l49 + (s64)(s32)0x1u) >= 0) {
m227 = 0x0;
m229 = l49;
m230 = l50;
m228 = l48;
goto brk18;
} else {
m191 = l48;
goto tail93;
}
}
tail93:;
{
u64 l51 = l47;
u64 l52 = m191;
for (;;) {
Fn_memset((frame + 0x40), 0x0, 0x78);
u64 r24 = Fn_InitSettings124F830((frame + 0x40));
u64 v125 = At<u64>(frame, 0x58);
u64 m217;
if (v125 != 0) {
u32 m194;
u32 t93 = __atomic_fetch_sub((u32*)((u8*)v125 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m194 = (u32)(t93 != 0x1u);
u64 m211;
if (m194 != 0) {
m211 = r24;
} else {
u64 v126 = At<u64>(frame, 0x58);
u64 m205;
if (v126 == 0) {
m205 = r24;
} else {
u64 v127 = At<u64>(G_710182C348, 0);
u64 t97 = (u64)(v126 - v127);
u64 v128 = At<u64>(G_710182C348, 0x10);
u64 t98 = (u64)(t97 >> 17);
u64 t99 = (u64)(t98 & 0x7FFFFFFFFFF8ull);
u64 t100 = (u64)((u8*)v128) + t99;
u64 v129 = At<u64>((void*)t100, 0x0);
u64 v130 = At<u64>(G_710182C348, 0x20);
u64 t101 = (u64)((v129 == 0x0ull) ? v130 : v129);
u64 m199;
if (t101 == 0) {
m199 = t101;
} else {
u64 v131 = At<u64>((void*)t101, 0x0);
u64 v132 = At<u64>((void*)v131, 0x30);
u64 r25 = ((u64 (*)(u64, u64))v132)(t101, v126);
m199 = r25;
}
m205 = m199;
}
m211 = m205;
}
m217 = m211;
} else {
m217 = r24;
}
m223 = m217;
m225 = l52;
goto tail94;
}
}
tail94:;
{
u64 nl40 = m223;
u64 nl41 = m225;
u64 nl42 = (u64)(u64)(frame + 0x40);
l40 = nl40;
l41 = nl41;
l42 = nl42;
goto cont18;
}
}
}
}
}
}
brk18:;
m232 = m227;
m234 = m229;
m235 = m230;
m233 = m228;
}
m237 = m232;
m239 = m234;
m240 = m235;
m238 = m233;
}
m255 = m237;
m257 = m239;
m254 = 0x0;
m258 = m240;
m256 = m238;
goto tail64;
}
tail52:;
{
m249 = (u8*)m243 + 0x28;
m251 = (u64)m245;
m248 = m243;
m252 = m246;
m250 = m244;
goto tail53;
}
tail53:;
{
u32 v133 = At<u32>((void*)m249, 0x0);
m255 = (u64)v133;
m257 = m251;
m254 = m248;
m258 = m252;
m256 = m250;
goto tail64;
}
tail64:;
u32 t102 = (u32)((u32)m255 - 0x1u);
if (!((s32)(u32)m257 >= (s32)t102)) {
u32 t103 = (u32)((u32)m257 + 0x1u);
if (m254 == 0) {
u64 v134 = At<u64>((void*)m258, 0x30);
m286 = m257;
m287 = v134;
m284 = t103;
m285 = m256;
goto tail0;
} else {
m263 = m257;
m260 = m254;
m261 = t103;
m262 = m256;
goto tail50;
}
}
goto tail100;
}
tail50:;
{
if (((s64)(s32)(u32)m263 + (s64)(s32)0x1u) < 0) {
goto tail1;
}
u32 v135 = At<u32>((void*)m260, 0x28);
if ((s32)v135 <= (s32)m261) {
goto tail1;
}
u64 v136 = At<u64>((void*)m260, 0x30);
u64 t104 = (u64)(v136 + (u64)(u64)(u32)m261 * (u64)(u64)(u32)0x78u);
m329 = m262;
m330 = 0x0;
m331 = t104;
goto tail3;
}
tail100:;
}
}
goto tail102;
tail0:;
{
if (((s64)(s32)(u32)m286 + (s64)(s32)0x1u) < 0) {
goto tail1;
}
if (m287 == 0) {
goto tail1;
}
u32 v137 = At<u32>((void*)m287, 0x38);
if ((s32)v137 <= (s32)m284) {
goto tail1;
}
u64 v138 = At<u64>((void*)m287, 0x40);
u64 t105 = (u64)(v138 + (u64)(u64)(u32)m284 * (u64)(u64)(u32)0x58u);
m329 = m285;
m330 = t105;
m331 = 0x0;
goto tail3;
}
tail1:;
{
Fn_memset((frame + 0x40), 0x0, 0x78);
Fn_InitSettings124F830((frame + 0x40));
u64 v139 = At<u64>(frame, 0x58);
if (v139 != 0) {
u32 m296;
u32 t106 = __atomic_fetch_sub((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m296 = (u32)(t106 != 0x1u);
if (!(m296 != 0)) {
u64 v140 = At<u64>(frame, 0x58);
if (!(v140 == 0)) {
u64 v141 = At<u64>(G_710182C348, 0x10);
u64 v142 = At<u64>(G_710182C348, 0);
u64 t110 = (u64)(v140 - v142);
u64 t111 = (u64)(t110 >> 17);
u64 t112 = (u64)(t111 & 0x7FFFFFFFFFF8ull);
u64 t113 = (u64)((u8*)v141) + t112;
u64 v143 = At<u64>((void*)t113, 0x0);
u64 v144 = At<u64>(G_710182C348, 0x20);
u64 t114 = (u64)((v143 == 0x0ull) ? v144 : v143);
if (!(t114 == 0)) {
u64 v145 = At<u64>((void*)t114, 0x0);
u64 v146 = At<u64>((void*)v145, 0x30);
((void (*)(u64, u64))v146)(t114, v140);
}
}
}
}
goto tail2;
}
tail2:;
{
u64 v147 = At<u64>(frame, 0x28);
m329 = v147;
m330 = 0x0;
m331 = (u64)(u64)(frame + 0x40);
goto tail3;
}
tail3:;
{
At<u64>(frame, 0x30) = m330;
At<u64>(frame, 0x38) = m331;
u64 r29 = Fn_7100769490(m329, a2);
void* m332;
if (m331 != 0) {
u32 v148 = At<u32>((void*)m331, 0x2C);
u32 v149 = At<u32>(G_71013CB294, 0);
if (v148 == v149) {
m335 = r29;
m337 = m329;
m338 = m330;
goto tail4;
}
m332 = (u8*)m331 + 0x2C;
} else {
if (!(m330 != 0)) {
m335 = r29;
m337 = m329;
m338 = m330;
goto tail4;
}
u32 v150 = At<u32>((void*)m330, 0x2C);
u32 v151 = At<u32>(G_71013CB294, 0);
if (v150 == v151) {
m335 = r29;
m337 = m329;
m338 = m330;
goto tail4;
}
m332 = (u8*)m330 + 0x2C;
}
m340 = r29;
m342 = m329;
m344 = m332;
m343 = m330;
goto tail5;
}
tail4:;
{
m340 = m335;
m342 = m337;
m344 = (u8*)a2 + 0x14;
m343 = m338;
goto tail5;
}
tail5:;
{
At<u32>(frame, 0x24) = (u32)m340;
new ((frame + 0x40)) Result(Fn_7100769828(m342, a1, m344));
u64 v152 = (u64)(s32)At<u32>(frame, 0x40);
if ((u32)v152 == 0) {
m663 = m342;
m662 = a1;
m666 = 0x0;
goto tail16;
} else {
u64 v153 = At<u64>(frame, 0x68);
u64 t115 = (u64)(v153 + (v152 << 3));
At<void*>(frame, 0x18) = (u8*)a1 + 0x570160;
u64 l53 = m342;
u64 l54 = m343;
u64 l55 = v153;
u64 l56 = 0x0;
for (;;) {
u64 v154 = At<u64>((void*)l55, 0x0);
u64 v155 = At<u64>(a2, 0x0);
u64 v156 = (u64)(s32)At<u32>((void*)v154, 0x98);
if ((u32)v156 == 0) {
m396 = v155;
m395 = v154;
m399 = l56;
m392 = l53;
m394 = m344;
m397 = l55;
m398 = t115;
m393 = l54;
goto tail7;
} else {
u64 v157 = At<u64>((void*)v154, 0xA0);
u64 t116 = (u64)(v157 + (v156 << 5));
u64 l57 = v157;
for (;;) {
u64 v158 = At<u64>((void*)l57, 0x0);
u64 v159 = At<u64>((void*)l57, 0x8);
u64 v160 = At<u64>((void*)l57, 0x10);
u64 t117 = (u64)(v158 + (u64)((s64)v160 >> 1));
u64 m345;
if ((((u32)v160 >> 0) & 1) == 0) {
m345 = v159;
} else {
u64 v161 = At<u64>((void*)t117, 0x0);
u64 t118 = (u64)((u8*)v161) + v159;
u64 v162 = At<u64>((void*)t118, 0x0);
m345 = v162;
}
m353 = v155;
m357 = m345;
m347 = t117;
m350 = l57;
m349 = t116;
m352 = v154;
m356 = l56;
m351 = m344;
m354 = l55;
m355 = t115;
goto tail6;
}
}
}
}
}
tail6:;
{
u64 r31 = ((u64 (*)(u64, void*, u64))m357)(m347, a1, m353);
if (!((((u32)r31 >> 0) & 1) != 0)) {
void* m391;
if ((u8*)((u64)m350 + 0x20) != (u8*)m349) {
u64 l58 = (u64)((u64)m350 + 0x20);
for (;;) {
u64 v170 = At<u64>((void*)l58, 0x0);
u64 v171 = At<u64>((void*)l58, 0x8);
u64 v172 = At<u64>((void*)l58, 0x10);
u64 t124 = (u64)(v170 + (u64)((s64)v172 >> 1));
u64 m371;
if ((((u32)v172 >> 0) & 1) == 0) {
m371 = v171;
} else {
u64 v173 = At<u64>((void*)t124, 0x0);
u64 t125 = (u64)((u8*)v173) + v171;
u64 v174 = At<u64>((void*)t125, 0x0);
m371 = v174;
}
u64 r33 = ((u64 (*)(u64, void*, u64))m371)(t124, a1, m353);
if ((((u32)r33 >> 0) & 1) != 0) {
u64 v175 = At<u64>(frame, 0x60);
u64 m383;
if (v175 == 0) {
m383 = r33;
} else {
u64 v176 = At<u64>(G_710182C348, 0x10);
u64 v177 = At<u64>(G_710182C348, 0);
u64 t126 = (u64)(v175 - v177);
u64 t127 = (u64)(t126 >> 17);
u64 t128 = (u64)(t127 & 0x7FFFFFFFFFF8ull);
u64 t129 = (u64)((u8*)v176) + t128;
u64 v178 = At<u64>((void*)t129, 0x0);
u64 v179 = At<u64>(G_710182C348, 0x20);
u64 t130 = (u64)((v178 == 0x0ull) ? v179 : v178);
u64 m377;
if (t130 == 0) {
m377 = t130;
} else {
u64 v180 = At<u64>((void*)t130, 0x0);
u64 v181 = At<u64>((void*)v180, 0x30);
u64 r34 = ((u64 (*)(u64, u64))v181)(t130, v175);
m377 = r34;
}
m383 = m377;
}
return;
} else {
if ((u8*)((u64)l58 + 0x20) != (u8*)m349) {
l58 = (u64)((u64)l58 + 0x20);
continue;
} else {
m391 = (u8*)l58 + 0x20;
goto tail107;
}
}
}
} else {
m391 = (u8*)m350 + 0x20;
goto tail107;
}
tail107:;
{
u64 v182 = At<u64>(a2, 0x0);
u64 v183 = At<u64>(frame, 0x28);
m396 = v182;
m395 = m352;
m399 = m356;
m392 = v183;
m394 = m351;
m397 = m354;
m398 = m355;
m393 = (u64)(u64)m391;
goto tail7;
}
}
u64 v163 = At<u64>(frame, 0x60);
if (!(v163 == 0)) {
u64 v164 = At<u64>(G_710182C348, 0x10);
u64 v165 = At<u64>(G_710182C348, 0);
u64 t119 = (u64)(v163 - v165);
u64 t120 = (u64)(t119 >> 17);
u64 t121 = (u64)(t120 & 0x7FFFFFFFFFF8ull);
u64 t122 = (u64)((u8*)v164) + t121;
u64 v166 = At<u64>((void*)t122, 0x0);
u64 v167 = At<u64>(G_710182C348, 0x20);
u64 t123 = (u64)((v166 == 0x0ull) ? v167 : v166);
if (!(t123 == 0)) {
u64 v168 = At<u64>((void*)t123, 0x0);
u64 v169 = At<u64>((void*)v168, 0x30);
((void (*)(u64, u64))v169)(t123, v163);
}
}
goto tail102;
}
tail7:;
{
u32 v184 = At<u32>((void*)m396, 0x14);
u64 r35 = Fn_Init5E4B60(m395, a1, (frame + 0x30), (u64)v184);
if ((((u32)m399 >> 0) & 1) == 0) {
u64 v185 = At<u64>((void*)m392, 0x30);
u32 v186 = At<u32>((void*)m394, 0x0);
u32 v187 = At<u32>((void*)v185, 0x230);
if (v187 == v186) {
m511 = m397;
m512 = m398;
m504 = r35;
m506 = m392;
m507 = m393;
m508 = m394;
goto tail14;
} else {
u64 v188 = At<u64>((void*)m395, 0x20);
u32 v189 = At<u32>((void*)v188, 0xF8);
if (v189 == 0) {
m414 = v188;
m406 = m392;
m411 = m397;
m412 = m398;
m404 = r35;
m407 = m393;
m408 = m394;
goto tail8;
} else {
u64 v190 = At<u64>((void*)v188, 0x120);
u64 v191 = At<u64>((void*)v190, 0x0);
if (v191 == 0) {
m414 = v188;
m406 = m392;
m411 = m397;
m412 = m398;
m404 = v191;
m407 = m393;
m408 = m394;
goto tail8;
} else {
m461 = v191;
m463 = m392;
m468 = m397;
m469 = m398;
m464 = m393;
m465 = m394;
goto tail11;
}
}
}
} else {
m497 = m397;
m498 = m398;
m490 = r35;
m492 = m392;
m493 = m393;
m494 = m394;
goto tail13;
}
}
tail8:;
{
u64 v192 = At<u64>((void*)m414, 0xD0);
u64 v193 = (u64)(s32)At<u32>((void*)m414, 0xC8);
if ((u32)v193 == 0) {
m435 = v192;
m424 = v193;
m425 = v192;
m434 = m414;
m426 = m406;
m431 = m411;
m432 = m412;
m422 = m404;
m427 = m407;
m428 = m408;
goto tail9;
}
u64 t131 = (u64)(v193 << 2);
u64 l59 = v192;
u64 l60 = t131;
for (;;) {
u32 v194 = At<u32>((void*)l59, 0x0);
if (v194 == 0xDF31EC16u) {
m435 = v192;
m424 = v193;
m425 = l59;
m434 = m414;
m426 = m406;
m431 = m411;
m432 = m412;
m422 = m404;
m427 = m407;
m428 = m408;
goto tail9;
} else {
u64 t132 = (u64)(l60 - 0x4ull);
if (l60 != 0x4ull) {
u64 nl59 = (u64)((u64)l59 + 0x4);
u64 nl60 = t132;
l59 = nl59;
l60 = nl60;
continue;
} else {
break;
}
}
}
m445 = (u64)(u64)G_71013CE3C0;
m447 = m406;
m452 = m411;
m453 = m412;
m443 = m404;
m448 = m407;
m449 = m408;
goto tail10;
}
tail9:;
{
u64 t133 = (u64)(m435 + (m424 << 2));
u64 m436;
if ((u8*)m425 == (u8*)t133) {
m436 = (u64)(u64)G_71013CE3C0;
} else {
u64 v195 = At<u64>((void*)m434, 0xB0);
u64 t134 = (u64)(m425 - m435);
u64 t135 = (u64)(v195 + t134);
m436 = t135;
}
m445 = m436;
m447 = m426;
m452 = m431;
m453 = m432;
m443 = m422;
m448 = m427;
m449 = m428;
goto tail10;
}
tail10:;
{
u32 v196 = At<u32>((void*)m445, 0x0);
if ((u32)(v196 + 0x1u) == 0) {
m478 = m447;
m483 = m452;
m484 = m453;
m476 = m443;
m479 = m448;
m480 = m449;
goto tail12;
} else {
u64 v197 = At<u64>(frame, 0x18);
u64 t136 = (u64)((u64)v196 & 0x1FFFFull);
u64 t137 = (u64)(t136 << 4);
u64 t138 = (u64)((u8*)v197) + t137;
u64 v198 = At<u64>((void*)t138, 0x0);
if (v198 == 0) {
m478 = m447;
m483 = m452;
m484 = m453;
m476 = m443;
m479 = m448;
m480 = m449;
goto tail12;
} else {
u32 v199 = At<u32>((void*)v198, 0x18);
if (v199 != v196) {
m478 = m447;
m483 = m452;
m484 = m453;
m476 = m443;
m479 = m448;
m480 = m449;
goto tail12;
} else {
u32 v200 = (u32)At<u8>((void*)v198, 0x1C);
u32 t139 = (u32)(v200 & 0x6u);
if (t139 != 0x2u) {
m478 = m447;
m483 = m452;
m484 = m453;
m476 = m443;
m479 = m448;
m480 = m449;
goto tail12;
} else {
u64 v201 = At<u64>((void*)v198, 0x0);
u64 v202 = At<u64>((void*)v201, 0x10);
u64 r36 = ((u64 (*)(u64))v202)(v198);
if ((u32)r36 == 0xDF31EC16u) {
u64 v203 = At<u64>((void*)v198, 0x148);
if (v203 != 0) {
m461 = v203;
m463 = m447;
m468 = m452;
m469 = m453;
m464 = m448;
m465 = m449;
goto tail11;
} else {
m478 = m447;
m483 = m452;
m484 = m453;
m476 = v203;
m479 = m448;
m480 = m449;
goto tail12;
}
} else {
m478 = m447;
m483 = m452;
m484 = m453;
m476 = r36;
m479 = m448;
m480 = m449;
goto tail12;
}
}
}
}
}
}
tail11:;
{
u64 v204 = At<u64>((void*)m461, 0x0);
u64 v205 = At<u64>((void*)v204, 0x90);
u64 r37 = ((u64 (*)(u64))v205)(m461);
if (r37 == 0) {
m478 = m463;
m483 = m468;
m484 = m469;
m476 = r37;
m479 = m464;
m480 = m465;
goto tail12;
} else {
m511 = m468;
m512 = m469;
m504 = r37;
m506 = m463;
m507 = m464;
m508 = m465;
goto tail14;
}
}
tail12:;
{
u64 v206 = At<u64>(a2, 0x0);
u64 v207 = At<u64>((void*)v206, 0x38);
if (v207 == 0) {
m497 = m483;
m498 = m484;
m490 = m476;
m492 = m478;
m493 = m479;
m494 = m480;
goto tail13;
}
u64 v208 = At<u64>((void*)m478, 0x30);
u32 v209 = At<u32>((void*)v207, 0x40);
u32 v210 = At<u32>((void*)v208, 0x298);
u32 t140 = (u32)(((u32)(v209 & v210) == 0) ? 1 : 0);
m525 = m483;
m526 = m484;
m518 = m476;
m520 = m478;
m521 = m479;
m527 = t140;
m522 = m480;
goto tail15;
}
tail13:;
{
m525 = m497;
m526 = m498;
m518 = m490;
m520 = m492;
m521 = m493;
m527 = 0x1;
m522 = m494;
goto tail15;
}
tail14:;
{
m525 = m511;
m526 = m512;
m518 = m504;
m520 = m506;
m521 = m507;
m527 = 0x0;
m522 = m508;
goto tail15;
}
tail15:;
{
u64 m644;
u32 m649;
if (!((u8*)((u64)m525 + 0x8) != (u8*)m526)) {
m644 = m520;
m649 = m527;
goto tail119;
}
{
u64 l61 = m518;
u64 l62 = m520;
u64 l63 = m521;
u64 l64 = (u64)((u64)m525 + 0x8);
u64 l65 = (u64)m527;
for (;;) {
u64 v211 = At<u64>((void*)l64, 0x0);
u64 v212 = At<u64>(a2, 0x0);
u64 v213 = (u64)(s32)At<u32>((void*)v211, 0x98);
u64 m533;
u64 m531;
u64 m543;
u64 m559;
u64 m553;
u64 m554;
u64 m558;
u64 m569;
u64 m580;
u64 m540;
u64 m555;
u64 m571;
u64 m582;
u64 m593;
u64 m538;
u64 m551;
u64 m567;
u64 m591;
u64 m601;
u64 m611;
u64 m621;
u64 m603;
u64 m613;
u64 m623;
u64 m532;
u64 m541;
u64 m556;
u64 m572;
u64 m583;
u64 m594;
u64 m604;
u64 m614;
u64 m624;
u32 m627;
if ((u32)v213 == 0) {
m533 = v212;
m531 = l62;
m532 = l63;
goto tail120;
} else {
u64 v214 = At<u64>((void*)v211, 0xA0);
u64 t141 = (u64)(v214 + (v213 << 5));
u64 l66 = l61;
u64 l67 = v214;
for (;;) {
u64 v215 = At<u64>((void*)l67, 0x0);
u64 v216 = At<u64>((void*)l67, 0x8);
u64 v217 = At<u64>((void*)l67, 0x10);
u64 t142 = (u64)(v215 + (u64)((s64)v217 >> 1));
u64 m528;
if ((((u32)v217 >> 0) & 1) == 0) {
m528 = v216;
} else {
u64 v218 = At<u64>((void*)t142, 0x0);
u64 t143 = (u64)((u8*)v218) + v216;
u64 v219 = At<u64>((void*)t143, 0x0);
m528 = v219;
}
u64 r38 = ((u64 (*)(u64, void*, u64))m528)(t142, a1, v212);
if ((((u32)r38 >> 0) & 1) != 0) {
u64 v220 = At<u64>(frame, 0x60);
if (v220 == 0) {
goto brk30;
} else {
u64 v221 = At<u64>(G_710182C348, 0x10);
u64 v222 = At<u64>(G_710182C348, 0);
u64 t144 = (u64)(v220 - v222);
u64 t145 = (u64)(t144 >> 17);
u64 t146 = (u64)(t145 & 0x7FFFFFFFFFF8ull);
u64 t147 = (u64)((u8*)v221) + t146;
u64 v223 = At<u64>((void*)t147, 0x0);
u64 v224 = At<u64>(G_710182C348, 0x20);
u64 t148 = (u64)((v223 == 0x0ull) ? v224 : v223);
if (t148 == 0) {
goto brk30;
} else {
u64 v225 = At<u64>((void*)t148, 0x0);
u64 v226 = At<u64>((void*)v225, 0x30);
((void (*)(u64, u64))v226)(t148, v220);
goto brk30;
}
}
} else {
if ((u8*)((u64)l67 + 0x20) != (u8*)t141) {
u64 nl66 = r38;
u64 nl67 = (u64)((u64)l67 + 0x20);
l66 = nl66;
l67 = nl67;
continue;
} else {
u64 v227 = At<u64>(a2, 0x0);
u64 v228 = At<u64>(frame, 0x28);
m533 = v227;
m531 = v228;
m532 = (u64)((u64)l67 + 0x20);
goto tail120;
}
}
}
}
tail120:;
{
u32 v229 = At<u32>((void*)m533, 0x14);
u64 r40 = Fn_Init5E4B60(v211, a1, (frame + 0x30), (u64)v229);
if ((((u32)l65 >> 0) & 1) == 0) {
u64 v230 = At<u64>((void*)m531, 0x30);
u32 v231 = At<u32>((void*)m522, 0x0);
u32 v232 = At<u32>((void*)v230, 0x230);
if (v232 == v231) {
m611 = r40;
m613 = m531;
m614 = m532;
goto tail127;
} else {
u64 v233 = At<u64>((void*)v211, 0x20);
u32 v234 = At<u32>((void*)v233, 0xF8);
if (v234 == 0) {
m543 = v233;
m540 = m531;
m538 = r40;
m541 = m532;
goto tail121;
} else {
u64 v235 = At<u64>((void*)v233, 0x120);
u64 v236 = At<u64>((void*)v235, 0x0);
if (v236 == 0) {
m543 = v233;
m540 = m531;
m538 = v236;
m541 = m532;
goto tail121;
} else {
m580 = v236;
m582 = m531;
m583 = m532;
goto tail124;
}
}
}
} else {
m601 = r40;
m603 = m531;
m604 = m532;
goto tail126;
}
}
tail121:;
{
u64 v237 = At<u64>((void*)m543, 0xD0);
u64 v238 = (u64)(s32)At<u32>((void*)m543, 0xC8);
if ((u32)v238 == 0) {
m559 = v237;
m553 = v238;
m554 = v237;
m558 = m543;
m555 = m540;
m551 = m538;
m556 = m541;
goto tail122;
}
u64 t149 = (u64)(v238 << 2);
u64 l68 = v237;
u64 l69 = t149;
for (;;) {
u32 v239 = At<u32>((void*)l68, 0x0);
if (v239 == 0xDF31EC16u) {
m559 = v237;
m553 = v238;
m554 = l68;
m558 = m543;
m555 = m540;
m551 = m538;
m556 = m541;
goto tail122;
} else {
u64 t150 = (u64)(l69 - 0x4ull);
if (l69 != 0x4ull) {
u64 nl68 = (u64)((u64)l68 + 0x4);
u64 nl69 = t150;
l68 = nl68;
l69 = nl69;
continue;
} else {
break;
}
}
}
m569 = (u64)(u64)G_71013CE3C0;
m571 = m540;
m567 = m538;
m572 = m541;
goto tail123;
}
tail122:;
{
u64 t151 = (u64)&((f32*)(m559))[m553];
u64 m560;
if ((u8*)m554 == (u8*)t151) {
m560 = (u64)(u64)G_71013CE3C0;
} else {
u64 v240 = At<u64>((void*)m558, 0xB0);
u64 t152 = (u64)(m554 - m559);
u64 t153 = (u64)(v240 + t152);
m560 = t153;
}
m569 = m560;
m571 = m555;
m567 = m551;
m572 = m556;
goto tail123;
}
tail123:;
{
u32 v241 = At<u32>((void*)m569, 0x0);
if ((u32)(v241 + 0x1u) == 0) {
m593 = m571;
m591 = m567;
m594 = m572;
goto tail125;
} else {
u64 v242 = At<u64>(frame, 0x18);
u64 t154 = (u64)((u64)v241 & 0x1FFFFull);
u64 t155 = (u64)(t154 << 4);
u64 t156 = (u64)((u8*)v242) + t155;
u64 v243 = At<u64>((void*)t156, 0x0);
if (v243 == 0) {
m593 = m571;
m591 = m567;
m594 = m572;
goto tail125;
} else {
u32 v244 = At<u32>((void*)v243, 0x18);
if (v244 != v241) {
m593 = m571;
m591 = m567;
m594 = m572;
goto tail125;
} else {
u32 v245 = (u32)At<u8>((void*)v243, 0x1C);
u32 t157 = (u32)(v245 & 0x6u);
if (t157 != 0x2u) {
m593 = m571;
m591 = m567;
m594 = m572;
goto tail125;
} else {
u64 v246 = At<u64>((void*)v243, 0x0);
u64 v247 = At<u64>((void*)v246, 0x10);
u64 r41 = ((u64 (*)(u64))v247)(v243);
if ((u32)r41 == 0xDF31EC16u) {
u64 v248 = At<u64>((void*)v243, 0x148);
if (v248 != 0) {
m580 = v248;
m582 = m571;
m583 = m572;
goto tail124;
} else {
m593 = m571;
m591 = v248;
m594 = m572;
goto tail125;
}
} else {
m593 = m571;
m591 = r41;
m594 = m572;
goto tail125;
}
}
}
}
}
}
tail124:;
{
u64 v249 = At<u64>((void*)m580, 0x0);
u64 v250 = At<u64>((void*)v249, 0x90);
u64 r42 = ((u64 (*)(u64))v250)(m580);
if (r42 == 0) {
m593 = m582;
m591 = r42;
m594 = m583;
goto tail125;
} else {
m611 = r42;
m613 = m582;
m614 = m583;
goto tail127;
}
}
tail125:;
{
u64 v251 = At<u64>(a2, 0x0);
u64 v252 = At<u64>((void*)v251, 0x38);
if (v252 == 0) {
m601 = m591;
m603 = m593;
m604 = m594;
goto tail126;
}
u64 v253 = At<u64>((void*)m593, 0x30);
u32 v254 = At<u32>((void*)v252, 0x40);
u32 v255 = At<u32>((void*)v253, 0x298);
u32 t158 = (u32)(((u32)(v254 & v255) == 0) ? 1 : 0);
m621 = m591;
m623 = m593;
m624 = m594;
m627 = t158;
goto tail128;
}
tail126:;
{
m621 = m601;
m623 = m603;
m624 = m604;
m627 = 0x1;
goto tail128;
}
tail127:;
{
m621 = m611;
m623 = m613;
m624 = m614;
m627 = 0x0;
goto tail128;
}
tail128:;
{
if ((u8*)((u64)l64 + 0x8) != (u8*)m526) {
u64 nl61 = m621;
u64 nl62 = m623;
u64 nl63 = m624;
u64 nl64 = (u64)((u64)l64 + 0x8);
u64 nl65 = (u64)m627;
l61 = nl61;
l62 = nl62;
l63 = nl63;
l64 = nl64;
l65 = nl65;
continue;
} else {
m644 = m623;
m649 = m627;
goto tail119;
}
}
}
brk30:;
goto tail140;
}
tail119:;
{
m663 = m644;
m662 = a1;
m666 = m649;
goto tail16;
}
tail140:;
goto tail102;
}
tail16:;
{
u64 v256 = At<u64>(frame, 0x60);
u64 m669;
if (v256 != 0) {
u64 v257 = At<u64>(G_710182C348, 0x10);
u64 v258 = At<u64>(G_710182C348, 0);
u64 t159 = (u64)(v256 - v258);
u64 t160 = (u64)(t159 >> 17);
u64 t161 = (u64)(t160 & 0x7FFFFFFFFFF8ull);
u64 t162 = (u64)((u8*)v257) + t161;
u64 v259 = At<u64>((void*)t162, 0x0);
u64 v260 = At<u64>(G_710182C348, 0x20);
u64 t163 = (u64)((v259 == 0x0ull) ? v260 : v259);
u64 m668;
if (t163 == 0) {
m668 = v256;
} else {
u64 v261 = At<u64>((void*)t163, 0x0);
u64 v262 = At<u64>((void*)v261, 0x30);
Pair2 p43 = ((Pair2 (*)(u64, u64))v262)(t163, v256);
u64 r43 = p43.x;
u64 y43 = p43.y;
m668 = y43;
}
m669 = m668;
} else {
m669 = v256;
}
m672 = m663;
m671 = m662;
m675 = m666;
m670 = m669;
goto tail17;
}
tail17:;
{
u32 v263 = At<u32>(a2, 0x8);
u32 t164 = (u32)(v263 + 0x1u);
u32 v264 = At<u32>(frame, 0x24);
At<u32>(a2, 0x8) = t164;
u64 v265 = At<u64>(frame, 0x38);
if (v265 == 0) {
u64 v266 = At<u64>(frame, 0x30);
if (v266 != 0) {
f32 v267 = At<f32>((void*)v266, 0x54);
At<u32>(a2, 0x10) = 0x0;
u32 v268 = At<u32>(G_71013CB294, 0);
At<f32>(a2, 0xC) = v267;
u32 v269 = At<u32>((void*)v266, 0x2C);
if (v269 == v268) {
m957 = v264;
m955 = m672;
m954 = m671;
m953 = m670;
m958 = m675;
goto tail34;
} else {
u32 v270 = At<u32>((void*)v266, 0x2C);
m683 = v270;
m679 = m672;
m678 = m671;
m676 = v267;
m681 = v264;
m682 = m675;
m677 = m670;
goto tail18;
}
} else {
At<u64>(a2, 0xC) = 0x40800000;
m957 = v264;
m955 = m672;
m954 = m671;
m953 = m670;
m958 = m675;
goto tail34;
}
} else {
f32 v271 = At<f32>((void*)v265, 0x54);
At<u32>(a2, 0x10) = 0x0;
u32 v272 = At<u32>(G_71013CB294, 0);
At<f32>(a2, 0xC) = v271;
u32 v273 = At<u32>((void*)v265, 0x2C);
if (v273 == v272) {
m957 = v264;
m955 = m672;
m954 = m671;
m953 = m670;
m958 = m675;
goto tail34;
} else {
m683 = v273;
m679 = m672;
m678 = m671;
m676 = v271;
m681 = v264;
m682 = m675;
m677 = m670;
goto tail18;
}
}
}
tail18:;
{
u32 v274 = At<u32>(a2, 0x14);
if (v274 != m683) {
new ((frame + 0x40)) Result(Fn_7100769828(m679, m678, (u8*)a2 + 0x14));
u64 v275 = (u64)(s32)At<u32>(frame, 0x40);
if (!((u32)v275 == 0)) {
u64 v276 = At<u64>(frame, 0x68);
u64 t165 = (u64)(v275 << 3);
u64 l70 = v276;
u64 l71 = t165;
for (;;) {
u64 v277 = At<u64>((void*)l70, 0x0);
Fn_Sound525A58_Stop(v277);
Fn_7100768EC4(v277, m678);
u64 t166 = (u64)(l71 - 0x8ull);
At<u8>((void*)v277, 0xD8) = 0x0;
if (l71 != 0x8ull) {
u64 nl70 = (u64)((u64)l70 + 0x8);
u64 nl71 = t166;
l70 = nl70;
l71 = nl71;
continue;
} else {
break;
}
}
}
m695 = m678;
m698 = m681;
m699 = m682;
goto tail19;
} else {
m957 = m681;
m955 = m679;
m954 = m678;
m953 = m677;
m958 = m682;
goto tail34;
}
}
tail19:;
{
u64 v278 = At<u64>(frame, 0x60);
if (v278 != 0) {
u64 v279 = At<u64>(G_710182C348, 0x10);
u64 v280 = At<u64>(G_710182C348, 0);
u64 t167 = (u64)(v278 - v280);
u64 t168 = (u64)(t167 >> 17);
u64 t169 = (u64)(t168 & 0x7FFFFFFFFFF8ull);
u64 t170 = (u64)((u8*)v279) + t169;
u64 v281 = At<u64>((void*)t170, 0x0);
u64 v282 = At<u64>(G_710182C348, 0x20);
u64 t171 = (u64)((v281 == 0x0ull) ? v282 : v281);
if (!(t171 == 0)) {
u64 v283 = At<u64>((void*)t171, 0x0);
u64 v284 = At<u64>((void*)v283, 0x30);
((void (*)(u64, u64))v284)(t171, v278);
}
}
m704 = m695;
m707 = m698;
m708 = m699;
goto tail20;
}
tail20:;
{
u64 v285 = At<u64>(frame, 0x28);
u32 v286 = At<u32>(G_71013D62F4, 0);
u64 v287 = At<u64>((void*)v285, 0x20);
Floats4f r48 = Fn_7100768F5C((u64)((u64)v285 + 0x100), m704, (u64)v286, (u64)((u64)a2 + 0x14), v287);
u64 v288 = At<u64>(frame, 0x38);
At<void*>(frame, 0x8) = (u8*)v285 + 0x100;
if (v288 != 0) {
m720 = v288;
m716 = v285;
m715 = m704;
m709 = r48.f0;
m710 = r48.f1;
m711 = r48.f2;
m712 = r48.f3;
m718 = m707;
m719 = m708;
goto tail21;
}
u64 v289 = At<u64>(frame, 0x30);
if (v289 != 0) {
m720 = v289;
m716 = v285;
m715 = m704;
m709 = r48.f0;
m710 = r48.f1;
m711 = r48.f2;
m712 = r48.f3;
m718 = m707;
m719 = m708;
goto tail21;
}
m732 = G_71013CB294;
m728 = v285;
m727 = m704;
m721 = r48.f0;
m722 = r48.f1;
m723 = r48.f2;
m724 = r48.f3;
m730 = m707;
m731 = m708;
goto tail22;
}
tail21:;
{
m732 = (u8*)m720 + 0x2C;
m728 = m716;
m727 = m715;
m721 = m709;
m722 = m710;
m723 = m711;
m724 = m712;
m730 = m718;
m731 = m719;
goto tail22;
}
tail22:;
{
u64 v290 = At<u64>((void*)m732, 0x0);
u64 v291 = At<u64>((void*)m732, 0x8);
u32 v292 = At<u32>((void*)m732, 0x10);
At<void*>(frame, 0x10) = (u8*)a2 + 0x14;
At<u32>(a2, 0x24) = v292;
At<u64>(a2, 0x14) = v290;
At<u64>(a2, 0x1C) = v291;
new ((frame + 0x40)) Result(Fn_7100769828(m728, m727, (u8*)a2 + 0x14));
u64 v293 = (u64)(s32)At<u32>(frame, 0x40);
if (!((u32)v293 == 0)) {
u64 v294 = At<u64>(frame, 0x68);
u64 t172 = (u64)(v294 + (v293 << 3));
At<u64>(frame, 0x18) = t172;
u64 l72 = m728;
u64 l73 = t172;
u64 l74 = (u64)m730;
u64 l75 = v294;
for (;;) {
u64 v295 = At<u64>((void*)l75, 0x0);
if (!((((u32)l74 >> 0) & 1) == 0)) {
u64 v296 = At<u64>((void*)v295, 0x30);
u64 v297 = At<u64>((void*)v296, 0x30);
u32 v298 = (u32)At<u8>((void*)v297, 0x0);
if (m731 == 0) {
u64 m734;
u64 m735;
u64 m736;
if (v298 == 0) {
m734 = 0x11;
m735 = 0x1;
m736 = 0x0;
} else {
u64 l76 = 0x0;
for (;;) {
u64 t173 = (u64)((u8*)v297 + 0x1) + l76;
u32 v299 = (u32)At<u8>((void*)t173, 0x0);
if (v299 != 0) {
l76 = (u64)((u64)l76 + 0x1);
continue;
} else {
break;
}
}
m734 = (u64)((u64)l76 + 0x12);
m735 = (u64)((u64)l76 + 0x2);
m736 = (u64)((u64)l76 + 0x1);
}
m790 = m734;
m792 = m735;
m793 = m736;
m794 = v297;
m796 = v295;
m791 = m727;
m795 = l75;
m797 = m731;
goto tail26;
} else {
u64 m739;
u64 m740;
u64 m741;
if (v298 == 0) {
m739 = 0x11;
m740 = 0x1;
m741 = 0x0;
} else {
u64 l77 = 0x0;
for (;;) {
u64 t174 = (u64)((u8*)v297 + 0x1) + l77;
u32 v300 = (u32)At<u8>((void*)t174, 0x0);
if (v300 != 0) {
l77 = (u64)((u64)l77 + 0x1);
continue;
} else {
break;
}
}
m739 = (u64)((u64)l77 + 0x12);
m740 = (u64)((u64)l77 + 0x2);
m741 = (u64)((u64)l77 + 0x1);
}
m743 = m739;
m745 = m740;
m746 = m741;
m747 = v297;
m749 = v295;
m744 = m727;
m748 = l75;
m750 = m731;
goto tail23;
}
}
m853 = v295;
m848 = m727;
m852 = l75;
m850 = l73;
m849 = l72;
m851 = l74;
m854 = m731;
goto tail30;
}
}
m939 = m727;
m940 = m728;
m942 = (u64)m730;
m943 = m731;
goto tail32;
}
tail23:;
{
u64 r50 = Fn__ZnamPKcPv(m743, G_71013B3A56, 0x0);
At<u64>((void*)r50, 0x0) = m745;
At<u32>((void*)r50, 0x8) = 0x1;
if (!(m746 == 0)) {
u64 l78 = m747;
u64 l79 = (u64)((u64)r50 + 0x10);
u64 l80 = m746;
for (;;) {
u32 v301 = (u32)At<u8>((void*)l78, 0x0);
u64 t175 = (u64)(l80 - 0x1ull);
At<u8>((void*)l79, 0x0) = (u8)v301;
if (l80 != 0x1ull) {
u64 nl78 = (u64)((u64)l78 + 0x1);
u64 nl79 = (u64)((u64)l79 + 0x1);
u64 nl80 = t175;
l78 = nl78;
l79 = nl79;
l80 = nl80;
continue;
} else {
break;
}
}
}
m763 = (u8*)r50 + 0x10;
m760 = m746;
m765 = r50;
m764 = m749;
m758 = m744;
m762 = m748;
m766 = m750;
goto tail24;
}
tail24:;
{
u64 v302 = At<u64>(frame, 0x28);
u64 t176 = (u64)((u8*)m763) + m760;
At<u8>((void*)t176, 0x0) = 0x0;
u64 v303 = At<u64>((void*)v302, 0x490);
if (v303 != 0) {
u32 m770;
u32 t177 = __atomic_fetch_sub((u32*)((u8*)v303 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m770 = (u32)(t177 != 0x1u);
if (!(m770 != 0)) {
u64 v304 = At<u64>((void*)v302, 0x490);
if (!(v304 == 0)) {
u64 v305 = At<u64>(G_710182C348, 0x10);
u64 v306 = At<u64>(G_710182C348, 0);
u64 t181 = (u64)(v304 - v306);
u64 t182 = (u64)(t181 >> 17);
u64 t183 = (u64)(t182 & 0x7FFFFFFFFFF8ull);
u64 t184 = (u64)((u8*)v305) + t183;
u64 v307 = At<u64>((void*)t184, 0x0);
u64 v308 = At<u64>(G_710182C348, 0x20);
u64 t185 = (u64)((v307 == 0x0ull) ? v308 : v307);
if (!(t185 == 0)) {
u64 v309 = At<u64>((void*)t185, 0x0);
u64 v310 = At<u64>((void*)v309, 0x30);
((void (*)(u64, u64))v310)(t185, v304);
}
}
}
}
m782 = v302;
m786 = m763;
m788 = m765;
m783 = m760;
m787 = m764;
m781 = m758;
m785 = m762;
m789 = m766;
goto tail25;
}
tail25:;
{
At<void*>((void*)m782, 0x488) = m786;
At<u64>((void*)m782, 0x490) = m788;
At<u64>((void*)m782, 0x498) = m783;
m845 = m787;
m839 = m781;
m843 = m785;
m840 = m782;
m847 = m789;
goto tail29;
}
tail26:;
{
u64 r52 = Fn__ZnamPKcPv(m790, G_71013B3A56, 0x0);
At<u64>((void*)r52, 0x0) = m792;
At<u32>((void*)r52, 0x8) = 0x1;
if (!(m793 == 0)) {
u64 l81 = m794;
u64 l82 = (u64)((u64)r52 + 0x10);
u64 l83 = m793;
for (;;) {
u32 v311 = (u32)At<u8>((void*)l81, 0x0);
u64 t186 = (u64)(l83 - 0x1ull);
At<u8>((void*)l82, 0x0) = (u8)v311;
if (l83 != 0x1ull) {
u64 nl81 = (u64)((u64)l81 + 0x1);
u64 nl82 = (u64)((u64)l82 + 0x1);
u64 nl83 = t186;
l81 = nl81;
l82 = nl82;
l83 = nl83;
continue;
} else {
break;
}
}
}
m810 = (u8*)r52 + 0x10;
m807 = m793;
m812 = r52;
m811 = m796;
m805 = m791;
m809 = m795;
m813 = m797;
goto tail27;
}
tail27:;
{
u64 v312 = At<u64>(frame, 0x28);
u64 t187 = (u64)((u8*)m810) + m807;
At<u8>((void*)t187, 0x0) = 0x0;
u64 v313 = At<u64>((void*)v312, 0x530);
u64 v314 = At<u64>((void*)v313, 0x8);
if (v314 != 0) {
u32 m817;
u32 t188 = __atomic_fetch_sub((u32*)((u8*)v314 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m817 = (u32)(t188 != 0x1u);
if (!(m817 != 0)) {
u64 v315 = At<u64>((void*)v313, 0x8);
if (!(v315 == 0)) {
u64 v316 = At<u64>(G_710182C348, 0x10);
u64 v317 = At<u64>(G_710182C348, 0);
u64 t192 = (u64)(v315 - v317);
u64 t193 = (u64)(t192 >> 17);
u64 t194 = (u64)(t193 & 0x7FFFFFFFFFF8ull);
u64 t195 = (u64)((u8*)v316) + t194;
u64 v318 = At<u64>((void*)t195, 0x0);
u64 v319 = At<u64>(G_710182C348, 0x20);
u64 t196 = (u64)((v318 == 0x0ull) ? v319 : v318);
if (!(t196 == 0)) {
u64 v320 = At<u64>((void*)t196, 0x0);
u64 v321 = At<u64>((void*)v320, 0x30);
((void (*)(u64, u64))v321)(t196, v315);
}
}
}
}
m831 = v313;
m833 = m810;
m835 = m812;
m830 = m807;
m834 = m811;
m828 = m805;
m832 = m809;
m829 = v312;
m836 = m813;
goto tail28;
}
tail28:;
{
At<void*>((void*)m831, 0x0) = m833;
At<u64>((void*)m831, 0x8) = m835;
At<u64>((void*)m831, 0x10) = m830;
m845 = m834;
m839 = m828;
m843 = m832;
m840 = m829;
m847 = m836;
goto tail29;
}
tail29:;
{
u32 v322 = At<u32>(frame, 0x24);
u64 v323 = At<u64>(frame, 0x18);
m853 = m845;
m848 = m839;
m852 = m843;
m850 = v323;
m849 = m840;
m851 = (u64)v322;
m854 = m847;
goto tail30;
}
tail30:;
{
u64 v324 = At<u64>(a2, 0x0);
u64 v325 = At<u64>((void*)v324, 0x38);
u32 m855;
if (v325 == 0) {
m855 = 0x0;
} else {
u32 v326 = (u32)At<u8>((void*)v325, 0x64);
u32 t197 = (u32)((v326 != 0x0u) ? 1 : 0);
m855 = t197;
}
m863 = m853;
m858 = m848;
m857 = m855;
m862 = m852;
m860 = m850;
m859 = m849;
m861 = m851;
m864 = m854;
goto tail31;
}
tail31:;
{
Fn_7100692604(m863, m858, (u64)m857);
u64 m934;
u64 m936;
if ((u8*)((u64)m862 + 0x8) != (u8*)m860) {
u64 m924;
u64 m926;
u64 l84 = m859;
u64 l85 = m860;
u64 l86 = m861;
u64 l87 = (u64)((u64)m862 + 0x8);
for (;;) {
u64 v327 = At<u64>((void*)l87, 0x0);
u64 m914;
u64 m913;
u64 m915;
if ((((u32)l86 >> 0) & 1) == 0) {
m914 = l85;
m913 = l84;
m915 = l86;
} else {
u64 v328 = At<u64>((void*)v327, 0x30);
u64 v329 = At<u64>((void*)v328, 0x30);
u32 v330 = (u32)At<u8>((void*)v329, 0x0);
u64 m908;
if (m864 == 0) {
u64 m867;
u64 m868;
u64 m869;
if (v330 == 0) {
m867 = 0x11;
m868 = 0x1;
m869 = 0x0;
} else {
u64 l88 = 0x0;
for (;;) {
u64 t198 = (u64)((u8*)v329 + 0x1) + l88;
u32 v331 = (u32)At<u8>((void*)t198, 0x0);
if (v331 != 0) {
l88 = (u64)((u64)l88 + 0x1);
continue;
} else {
break;
}
}
m867 = (u64)((u64)l88 + 0x12);
m868 = (u64)((u64)l88 + 0x2);
m869 = (u64)((u64)l88 + 0x1);
}
u64 r55 = Fn__ZnamPKcPv(m867, G_71013B3A56, 0x0);
At<u64>((void*)r55, 0x0) = m868;
At<u32>((void*)r55, 0x8) = 0x1;
if (!(m869 == 0)) {
u64 l89 = v329;
u64 l90 = (u64)((u64)r55 + 0x10);
u64 l91 = m869;
for (;;) {
u32 v332 = (u32)At<u8>((void*)l89, 0x0);
u64 t199 = (u64)(l91 - 0x1ull);
At<u8>((void*)l90, 0x0) = (u8)v332;
if (l91 != 0x1ull) {
u64 nl89 = (u64)((u64)l89 + 0x1);
u64 nl90 = (u64)((u64)l90 + 0x1);
u64 nl91 = t199;
l89 = nl89;
l90 = nl90;
l91 = nl91;
continue;
} else {
break;
}
}
}
u64 v333 = At<u64>(frame, 0x28);
u64 t200 = (u64)((u8*)r55 + 0x10) + m869;
At<u8>((void*)t200, 0x0) = 0x0;
u64 v334 = At<u64>((void*)v333, 0x530);
u64 v335 = At<u64>((void*)v334, 0x8);
if (v335 != 0) {
u32 m877;
u32 t201 = __atomic_fetch_sub((u32*)((u8*)v335 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m877 = (u32)(t201 != 0x1u);
if (!(m877 != 0)) {
u64 v336 = At<u64>((void*)v334, 0x8);
if (!(v336 == 0)) {
u64 v337 = At<u64>(G_710182C348, 0x10);
u64 v338 = At<u64>(G_710182C348, 0);
u64 t205 = (u64)(v336 - v338);
u64 t206 = (u64)(t205 >> 17);
u64 t207 = (u64)(t206 & 0x7FFFFFFFFFF8ull);
u64 t208 = (u64)((u8*)v337) + t207;
u64 v339 = At<u64>((void*)t208, 0x0);
u64 v340 = At<u64>(G_710182C348, 0x20);
u64 t209 = (u64)((v339 == 0x0ull) ? v340 : v339);
if (!(t209 == 0)) {
u64 v341 = At<u64>((void*)t209, 0x0);
u64 v342 = At<u64>((void*)v341, 0x30);
((void (*)(u64, u64))v342)(t209, v336);
}
}
}
}
At<void*>((void*)v334, 0x0) = (u8*)r55 + 0x10;
At<u64>((void*)v334, 0x8) = r55;
At<u64>((void*)v334, 0x10) = m869;
m908 = v333;
} else {
u64 m887;
u64 m888;
u64 m889;
if (v330 == 0) {
m887 = 0x11;
m888 = 0x1;
m889 = 0x0;
} else {
u64 l92 = 0x0;
for (;;) {
u64 t210 = (u64)((u8*)v329 + 0x1) + l92;
u32 v343 = (u32)At<u8>((void*)t210, 0x0);
if (v343 != 0) {
l92 = (u64)((u64)l92 + 0x1);
continue;
} else {
break;
}
}
m887 = (u64)((u64)l92 + 0x12);
m888 = (u64)((u64)l92 + 0x2);
m889 = (u64)((u64)l92 + 0x1);
}
u64 r57 = Fn__ZnamPKcPv(m887, G_71013B3A56, 0x0);
At<u64>((void*)r57, 0x0) = m888;
At<u32>((void*)r57, 0x8) = 0x1;
if (!(m889 == 0)) {
u64 l93 = v329;
u64 l94 = (u64)((u64)r57 + 0x10);
u64 l95 = m889;
for (;;) {
u32 v344 = (u32)At<u8>((void*)l93, 0x0);
u64 t211 = (u64)(l95 - 0x1ull);
At<u8>((void*)l94, 0x0) = (u8)v344;
if (l95 != 0x1ull) {
u64 nl93 = (u64)((u64)l93 + 0x1);
u64 nl94 = (u64)((u64)l94 + 0x1);
u64 nl95 = t211;
l93 = nl93;
l94 = nl94;
l95 = nl95;
continue;
} else {
break;
}
}
}
u64 v345 = At<u64>(frame, 0x28);
u64 t212 = (u64)((u8*)r57 + 0x10) + m889;
At<u8>((void*)t212, 0x0) = 0x0;
u64 v346 = At<u64>((void*)v345, 0x490);
if (v346 != 0) {
u32 m897;
u32 t213 = __atomic_fetch_sub((u32*)((u8*)v346 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m897 = (u32)(t213 != 0x1u);
if (!(m897 != 0)) {
u64 v347 = At<u64>((void*)v345, 0x490);
if (!(v347 == 0)) {
u64 v348 = At<u64>(G_710182C348, 0x10);
u64 v349 = At<u64>(G_710182C348, 0);
u64 t217 = (u64)(v347 - v349);
u64 t218 = (u64)(t217 >> 17);
u64 t219 = (u64)(t218 & 0x7FFFFFFFFFF8ull);
u64 t220 = (u64)((u8*)v348) + t219;
u64 v350 = At<u64>((void*)t220, 0x0);
u64 v351 = At<u64>(G_710182C348, 0x20);
u64 t221 = (u64)((v350 == 0x0ull) ? v351 : v350);
if (!(t221 == 0)) {
u64 v352 = At<u64>((void*)t221, 0x0);
u64 v353 = At<u64>((void*)v352, 0x30);
((void (*)(u64, u64))v353)(t221, v347);
}
}
}
}
At<void*>((void*)v345, 0x488) = (u8*)r57 + 0x10;
At<u64>((void*)v345, 0x490) = r57;
At<u64>((void*)v345, 0x498) = m889;
m908 = v345;
}
u32 v354 = At<u32>(frame, 0x24);
u64 v355 = At<u64>(frame, 0x18);
m914 = v355;
m913 = m908;
m915 = (u64)v354;
}
u64 v356 = At<u64>(a2, 0x0);
u64 v357 = At<u64>((void*)v356, 0x38);
u32 m916;
if (v357 == 0) {
m916 = 0x0;
} else {
u32 v358 = (u32)At<u8>((void*)v357, 0x64);
u32 t222 = (u32)((v358 != 0x0u) ? 1 : 0);
m916 = t222;
}
Fn_7100692604(v327, m858, (u64)m916);
if ((u8*)((u64)l87 + 0x8) != (u8*)m914) {
u64 nl84 = m913;
u64 nl85 = m914;
u64 nl86 = m915;
u64 nl87 = (u64)((u64)l87 + 0x8);
l84 = nl84;
l85 = nl85;
l86 = nl86;
l87 = nl87;
continue;
} else {
m924 = m913;
m926 = m915;
break;
}
}
m934 = m924;
m936 = m926;
} else {
m934 = m859;
m936 = m861;
}
m939 = m858;
m940 = m934;
m942 = m936;
m943 = m864;
goto tail32;
}
tail32:;
{
u64 v359 = At<u64>(frame, 0x60);
if (v359 != 0) {
u64 v360 = At<u64>(G_710182C348, 0x10);
u64 v361 = At<u64>(G_710182C348, 0);
u64 t223 = (u64)(v359 - v361);
u64 t224 = (u64)(t223 >> 17);
u64 t225 = (u64)(t224 & 0x7FFFFFFFFFF8ull);
u64 t226 = (u64)((u8*)v360) + t225;
u64 v362 = At<u64>((void*)t226, 0x0);
u64 v363 = At<u64>(G_710182C348, 0x20);
u64 t227 = (u64)((v362 == 0x0ull) ? v363 : v362);
if (!(t227 == 0)) {
u64 v364 = At<u64>((void*)t227, 0x0);
u64 v365 = At<u64>((void*)v364, 0x30);
((void (*)(u64, u64))v365)(t227, v359);
}
}
m948 = m939;
m949 = m940;
m951 = m942;
m952 = m943;
goto tail33;
}
tail33:;
{
u64 v366 = At<u64>(frame, 0x8);
u64 v367 = At<u64>(frame, 0x10);
u32 v368 = At<u32>(G_71013D6308, 0);
u64 v369 = At<u64>((void*)m949, 0x20);
Pair2 p61 = ((Pair2 (*)(u64, void*, u64, u64, u64))Fn_7100768F5C)(v366, m948, (u64)v368, v367, v369);
u64 r61 = p61.x;
u64 y61 = p61.y;
if (!((((u32)m951 >> 0) & 1) == 0)) {
u64 v370 = At<u64>((void*)v367, 0x0);
u64 v371 = At<u64>((void*)v367, 0x8);
u32 v372 = At<u32>((void*)v367, 0x10);
At<u32>((void*)m949, 0x4E0) = v372;
At<u64>((void*)m949, 0x4D8) = v371;
At<u64>((void*)m949, 0x4D0) = v370;
m962 = m949;
m961 = m948;
m960 = y61;
m965 = m952;
goto tail35;
}
goto tail47;
}
tail34:;
{
if (((m957 >> 0) & 1) != 0) {
m962 = m955;
m961 = m954;
m960 = m953;
m965 = m958;
goto tail35;
}
goto tail47;
}
tail35:;
{
u64 v373 = At<u64>(a2, 0x0);
u64 t228 = (u64)((u8*)m962) + 0x8C840ull;
At<u64>((void*)t228, 0x0) = v373;
u32 v374 = At<u32>((void*)m962, 0x400);
if (!((u32)(v374 + 0x1u) == 0)) {
u64 t229 = (u64)((u64)v374 & 0x1FFFFull);
u64 t230 = (u64)((u64)(u64)m961 + (t229 << 4));
u64 t231 = (u64)((u8*)t230) + 0x570160ull;
u64 v375 = At<u64>((void*)t231, 0x0);
if (!(v375 == 0)) {
u32 v376 = At<u32>((void*)v375, 0x18);
if (!(v376 != v374)) {
u32 v377 = (u32)At<u8>((void*)v375, 0x1C);
u32 t232 = (u32)(v377 & 0x6u);
if (!(t232 != 0x2u)) {
u64 v378 = At<u64>((void*)v375, 0x0);
u64 v379 = At<u64>((void*)v378, 0x10);
u64 r62 = ((u64 (*)(u64, u64, f32))v379)(v375, m960, JUNK_S(0));
if (!((u32)r62 != 0x2376DE64u)) {
u64 v380 = At<u64>(frame, 0x38);
if (v380 == 0) {
m982 = m965;
m980 = v375;
m978 = m961;
goto tail36;
} else {
u32 v381 = (u32)At<u8>((void*)v380, 0x71);
if (v381 == 0) {
m982 = m965;
m980 = v375;
m978 = m961;
goto tail36;
} else {
Fn_71007691A8(v375, m961, (u8*)m962 + 0x408);
Floats4f r64 = Fn_71007691A8(v375, m961, (u8*)m962 + 0x480);
m1065 = m962;
m1066 = v375;
m1064 = m961;
m1058 = r64.f0;
m1059 = r64.f1;
m1060 = r64.f2;
m1061 = r64.f3;
goto tail42;
}
}
}
}
}
}
}
goto tail47;
}
tail36:;
{
u8 t233 = __atomic_load_n((u8*)(G_7101A151A0 + 0x10), __ATOMIC_ACQUIRE);
if ((((u32)t233 >> 0) & 1) == 0) {
u64 r65 = Fn___cxa_guard_acquire(G_7101A151A0 + 0x10);
if (!((u32)r65 == 0)) {
At<u64>(G_7101A15198, 0x10) = 0x0;
At<void*>(G_7101A15198, 0) = G_71013BF994;
At<u64>(G_7101A151A0, 0) = 0x0;
Fn_7100015B50(G_710097F080, G_7101A15198, G_71017725E0);
Fn___cxa_guard_release(G_7101A151A0 + 0x10);
}
}
m994 = m982;
m992 = m980;
m990 = m978;
goto tail37;
}
tail37:;
{
u64 v382 = At<u64>(frame, 0x38);
u64 m995;
if (v382 != 0) {
m995 = (u64)((u64)v382 + 0x10);
} else {
u64 v383 = At<u64>(frame, 0x30);
u64 t234 = (u64)((v383 == 0x0ull) ? (u64)(u64)G_7101A15198 : (u64)((u64)v383 + 0x10));
m995 = t234;
}
m1003 = m995;
m1002 = m994;
m1000 = m992;
m998 = m990;
goto tail38;
}
tail38:;
{
u64 v384 = At<u64>((void*)m1003, 0x0);
u32 v385 = (u32)At<u8>((void*)v384, 0x0);
if (m1002 == 0) {
u64 m1005;
u64 m1006;
u64 m1007;
if (v385 == 0) {
m1005 = 0x11;
m1006 = 0x1;
m1007 = 0x0;
} else {
u64 l96 = 0x0;
for (;;) {
u64 t235 = (u64)((u8*)v384 + 0x1) + l96;
u32 v386 = (u32)At<u8>((void*)t235, 0x0);
if (v386 != 0) {
l96 = (u64)((u64)l96 + 0x1);
continue;
} else {
break;
}
}
m1005 = (u64)((u64)l96 + 0x12);
m1006 = (u64)((u64)l96 + 0x2);
m1007 = (u64)((u64)l96 + 0x1);
}
m1069 = m1005;
m1072 = m1006;
m1076 = m1007;
m1075 = v384;
m1073 = m1000;
m1071 = m998;
goto tail43;
} else {
u64 m1010;
u64 m1011;
u64 m1012;
if (v385 == 0) {
m1010 = 0x11;
m1011 = 0x1;
m1012 = 0x0;
} else {
u64 l97 = 0x0;
for (;;) {
u64 t236 = (u64)((u8*)v384 + 0x1) + l97;
u32 v387 = (u32)At<u8>((void*)t236, 0x0);
if (v387 != 0) {
l97 = (u64)((u64)l97 + 0x1);
continue;
} else {
break;
}
}
m1010 = (u64)((u64)l97 + 0x12);
m1011 = (u64)((u64)l97 + 0x2);
m1012 = (u64)((u64)l97 + 0x1);
}
m1014 = m1010;
m1017 = m1011;
m1021 = m1012;
m1020 = v384;
m1018 = m1000;
m1016 = m998;
goto tail39;
}
}
tail39:;
{
u64 r68 = Fn__ZnamPKcPv(m1014, G_71013B3A56, 0x0);
At<u64>((void*)r68, 0x0) = m1017;
At<u32>((void*)r68, 0x8) = 0x1;
if (!(m1021 == 0)) {
u64 l98 = m1020;
u64 l99 = (u64)((u64)r68 + 0x10);
u64 l100 = m1021;
for (;;) {
u32 v388 = (u32)At<u8>((void*)l98, 0x0);
u64 t237 = (u64)(l100 - 0x1ull);
At<u8>((void*)l99, 0x0) = (u8)v388;
if (l100 != 0x1ull) {
u64 nl98 = (u64)((u64)l98 + 0x1);
u64 nl99 = (u64)((u64)l99 + 0x1);
u64 nl100 = t237;
l98 = nl98;
l99 = nl99;
l100 = nl100;
continue;
} else {
break;
}
}
}
m1035 = (u8*)r68 + 0x10;
m1034 = m1021;
m1031 = m1018;
m1029 = m1016;
m1032 = r68;
goto tail40;
}
tail40:;
{
u64 v389 = At<u64>(frame, 0x28);
u64 t238 = (u64)((u8*)m1035) + m1034;
At<u8>((void*)t238, 0x0) = 0x0;
u64 v390 = At<u64>((void*)v389, 0x418);
if (v390 != 0) {
u32 m1039;
u32 t239 = __atomic_fetch_sub((u32*)((u8*)v390 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1039 = (u32)(t239 != 0x1u);
if (!(m1039 != 0)) {
u64 v391 = At<u64>((void*)v389, 0x418);
if (!(v391 == 0)) {
u64 v392 = At<u64>(G_710182C348, 0x10);
u64 v393 = At<u64>(G_710182C348, 0);
u64 t243 = (u64)(v391 - v393);
u64 t244 = (u64)(t243 >> 17);
u64 t245 = (u64)(t244 & 0x7FFFFFFFFFF8ull);
u64 t246 = (u64)((u8*)v392) + t245;
u64 v394 = At<u64>((void*)t246, 0x0);
u64 v395 = At<u64>(G_710182C348, 0x20);
u64 t247 = (u64)((v394 == 0x0ull) ? v395 : v394);
if (!(t247 == 0)) {
u64 v396 = At<u64>((void*)t247, 0x0);
u64 v397 = At<u64>((void*)v396, 0x30);
((void (*)(u64, u64))v397)(t247, v391);
}
}
}
}
m1052 = m1031;
m1050 = m1029;
m1051 = v389;
m1056 = m1035;
m1054 = (u8*)v389 + 0x408;
m1053 = m1032;
m1055 = m1034;
goto tail41;
}
tail41:;
{
At<void*>((void*)m1051, 0x410) = m1056;
At<u64>((void*)m1051, 0x418) = m1053;
At<u64>((void*)m1051, 0x420) = m1055;
Fn_710074DB30(m1052, m1050, m1054);
Floats4f r71 = Fn_710074DB30(m1052, m1050, (u8*)m1051 + 0x480);
m1065 = m1051;
m1066 = m1052;
m1064 = m1050;
m1058 = r71.f0;
m1059 = r71.f1;
m1060 = r71.f2;
m1061 = r71.f3;
goto tail42;
}
tail42:;
{
m1123 = m1066;
m1121 = m1064;
m1120 = (u8*)m1065 + 0x4F8;
m1114 = m1058;
m1115 = m1059;
m1116 = m1060;
m1117 = m1061;
goto tail46;
}
tail43:;
{
u64 r72 = Fn__ZnamPKcPv(m1069, G_71013B3A56, 0x0);
At<u64>((void*)r72, 0x0) = m1072;
At<u32>((void*)r72, 0x8) = 0x1;
if (!(m1076 == 0)) {
u64 l101 = m1075;
u64 l102 = (u64)((u64)r72 + 0x10);
u64 l103 = m1076;
for (;;) {
u32 v398 = (u32)At<u8>((void*)l101, 0x0);
u64 t248 = (u64)(l103 - 0x1ull);
At<u8>((void*)l102, 0x0) = (u8)v398;
if (l103 != 0x1ull) {
u64 nl101 = (u64)((u64)l101 + 0x1);
u64 nl102 = (u64)((u64)l102 + 0x1);
u64 nl103 = t248;
l101 = nl101;
l102 = nl102;
l103 = nl103;
continue;
} else {
break;
}
}
}
m1090 = (u8*)r72 + 0x10;
m1089 = m1076;
m1086 = m1073;
m1084 = m1071;
m1087 = r72;
goto tail44;
}
tail44:;
{
u64 v399 = At<u64>(frame, 0x28);
u64 t249 = (u64)((u8*)m1090) + m1089;
At<u8>((void*)t249, 0x0) = 0x0;
u64 v400 = At<u64>((void*)v399, 0x530);
u64 v401 = At<u64>((void*)v400, 0x20);
if (v401 != 0) {
u32 m1094;
u32 t250 = __atomic_fetch_sub((u32*)((u8*)v401 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1094 = (u32)(t250 != 0x1u);
if (!(m1094 != 0)) {
u64 v402 = At<u64>((void*)v400, 0x20);
if (!(v402 == 0)) {
u64 v403 = At<u64>(G_710182C348, 0x10);
u64 v404 = At<u64>(G_710182C348, 0);
u64 t254 = (u64)(v402 - v404);
u64 t255 = (u64)(t254 >> 17);
u64 t256 = (u64)(t255 & 0x7FFFFFFFFFF8ull);
u64 t257 = (u64)((u8*)v403) + t256;
u64 v405 = At<u64>((void*)t257, 0x0);
u64 v406 = At<u64>(G_710182C348, 0x20);
u64 t258 = (u64)((v405 == 0x0ull) ? v406 : v405);
if (!(t258 == 0)) {
u64 v407 = At<u64>((void*)t258, 0x0);
u64 v408 = At<u64>((void*)v407, 0x30);
((void (*)(u64, u64))v408)(t258, v402);
}
}
}
}
m1107 = m1086;
m1105 = m1084;
m1112 = v400;
m1110 = m1089;
m1109 = (u8*)v399 + 0x4F8;
m1111 = m1090;
m1108 = m1087;
m1106 = v399;
goto tail45;
}
tail45:;
{
At<u64>((void*)m1112, 0x28) = m1110;
At<void*>((void*)m1112, 0x18) = m1111;
At<u64>((void*)m1112, 0x20) = m1108;
Fn_710074DB30(m1107, m1105, m1109);
Floats4f r75 = Fn_71007691A8(m1107, m1105, (u8*)m1106 + 0x408);
m1123 = m1107;
m1121 = m1105;
m1120 = (u8*)m1106 + 0x480;
m1114 = r75.f0;
m1115 = r75.f1;
m1116 = r75.f2;
m1117 = r75.f3;
goto tail46;
}
tail46:;
{
Fn_71007691A8(m1123, m1121, m1120);
goto tail47;
}
tail47:;
{
At<u8>(a2, 0x29) = 0x1;
goto tail102;
}
tail102:;
}
return;
}
