// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M (gen_ctor draft, ctorbatch rule): MP4_EQUIV_ARITY=0x7100354E14=2:0 equiv --solve 4 --seeds 32 --runs 1500
// --seconds 200: INCONCLUSIVE at 83 % / 83 %, one weak note (a leftover s6 at an indirect call). Earlier: a break of
// +0x124 shows only as weak (byte > 1); with MP4_EQUIV_STRICT_BYTES=1 it is strong but coverage drops to 41 % / 39 %.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEE48[] __asm__("g_71013BEE48") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
void Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874") NOCAPTURE;
Floats4f Fn_71001ED928(u64, void*, void*, f32, f32) __asm__("Fn_71001ED928") NOCAPTURE;
void Fn_71002B9E5C(u64, void*, u64, f32) __asm__("Fn_71002B9E5C");
f32 Fn_7100354E14(void*, void*) __asm__("Fn_7100354E14");
Result Fn_71003550BC(u64, void*, f32) __asm__("Fn_71003550BC") NOCAPTURE;
Floats4f Fn_7100355338(void*, void*, void*, void*, void*) __asm__("Fn_7100355338") NOCAPTURE;
Floats4f Fn_7100355EE4(u64, void*) __asm__("Fn_7100355EE4");
void Fn_7100356564(u64, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100356564") NOCAPTURE;
bool Fn_7100356CFC(u64, void*, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100356CFC") NOCAPTURE;
u64 Fn_7100356F2C(void*, u64) __asm__("Fn_7100356F2C");
Result Fn_7100359FEC(u64, void*, void*, f32, f32) __asm__("Fn_7100359FEC") NOCAPTURE;
Floats4f Fn_AngleBetween(void*, void*, f32, f32) __asm__("_Z12AngleBetweenRK5Vec3fS1_") NOCAPTURE;
bool Fn_AtLimit11F8E0(u64, void*) __asm__("_Z13AtLimit11F8E0P11Actor11F8E0P11EntityWorld");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
f32 Fn_Get354C68(void*, u64, void*) __asm__("_Z9Get354C68P9Obj354C68PhS1_");
Result Fn_Get357370(u64, void*, void*) __asm__("_Z9Get357370P9Obj357370mm") NOCAPTURE;
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");
u64 Fn_HandleOwner35704C_Resolve(u64, void*) __asm__("_ZN17HandleOwner35704C7ResolveEP11EntityWorld");
void Fn_Init3570D0(u64, void*, void*, f32, f32, f32, f32) __asm__("_Z10Init3570D0P9Obj3570D0PhS1_ff") NOCAPTURE;
void Fn_Init3578F8(void*, void*) __asm__("_Z10Init3578F8P9Obj3578F8Ph");
u64 Fn_LinkedValue35747C(void*, void*) __asm__("_Z17LinkedValue35747CP16ChainOwner35747CP11EntityWorld");
void Fn_MatrixOwner2857D8_SetMatrix(u64, void*) __asm__("_ZN17MatrixOwner2857D89SetMatrixEPK8Matrix34") NOCAPTURE;
Floats3f Fn_RotateToward26FD54(void*, void*, u64, f32, f32, f32, f32) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;
f32 Fn_fn_71003576A4(u64, void*) __asm__("fn_71003576A4");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy") NOCAPTURE;

struct Obj352C6C {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
u32 mUnk18;  // 0x18
u32 mUnk1C;  // 0x1C
u8 mPad20[0x4];
u32 mUnk24;  // 0x24
u8 mPad28[0xE4];
f32 mUnk10C;  // 0x10C
f32 mUnk110;  // 0x110
f32 mUnk114;  // 0x114
u8 mUnk118;  // 0x118
u8 mPad119[0x23];
u8 mUnk13C;  // 0x13C
u8 mUnk13D;  // 0x13D
u8 mPad13E[0x1];
u8 mUnk13F;  // 0x13F
};

u32 Init352C6C(Obj352C6C* self, u8* a1, f32 f0);

// 0x7100352C6C
u32 Init352C6C(Obj352C6C* self, u8* a1, f32 f0) {
// frame: entry sp - 0x1B0
alignas(16) u8 frame[0x110];
u32 v0 = self->mUnk18;
u64 m4;
if ((u32)(v0 + 0x1u) == 0) {
goto tail0;
}
{
u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
u64 t1 = (u64)((u64)a1 + (t0 << 4));
u64 t2 = (u64)((u8*)t1) + 0x570160ull;
u64 v1 = At<u64>((void*)t2, 0x0);
if (v1 == 0) {
goto tail0;
}
u32 v2 = At<u32>((void*)v1, 0x18);
if (v2 != v0) {
goto tail0;
}
u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
u32 t3 = (u32)(v3 & 0x6u);
if (t3 != 0x2u) {
goto tail0;
}
u64 v4 = At<u64>((void*)v1, 0x0);
u64 v5 = At<u64>((void*)v4, 0x10);
u64 r0 = ((u64 (*)(u64))v5)(v1);
if ((u32)r0 != 0x228A335Du) {
goto tail0;
}
m4 = v1;
goto tail2;
}
tail0:;
{
m4 = 0x0;
}
tail2:;
At<u32>(self, 0x124) = 0x0;
u32 v6 = (u32)self->mUnk13D;
At<u64>(self, 0x11C) = 0x0;
u32 v7 = (u32)At<u8>((void*)m4, 0x550);
u32 t4 = (u32)(v7 | v6);
u64 m66;
u64 m73;
u64 m81;
u64 m100;
u32 m99;
u32 m103;
u64 m82;
u64 m101;
u64 m113;
f32 m67;
f32 m75;
f32 m93;
f32 m104;
f32 m69;
f32 m77;
f32 m95;
f32 m106;
f32 m68;
f32 m76;
f32 m94;
f32 m105;
u64 m133;
f32 m126;
f32 m107;
f32 m124;
f32 m108;
f32 m125;
f32 m123;
f32 m121;
f32 m122;
f32 m141;
u32 m162;
u32 m174;
u32 m102;
u32 m115;
u32 m135;
u32 m152;
u32 m165;
u32 m177;
f32 m140;
f32 m156;
f32 m169;
f32 m138;
f32 m154;
f32 m167;
f32 m139;
f32 m155;
f32 m168;
f32 m187;
f32 m199;
f32 m188;
f32 m200;
f32 m189;
f32 m201;
f32 m157;
f32 m170;
f32 m190;
f32 m202;
u64 m225;
u64 m229;
u64 m233;
u64 m258;
f32 m253;
f32 m254;
f32 m255;
u64 m274;
u64 m291;
f32 m306;
f32 m300;
f32 m299;
f32 m262;
f32 m279;
f32 m315;
f32 m263;
f32 m280;
f32 m316;
f32 m269;
f32 m286;
f32 m322;
f32 m270;
f32 m287;
f32 m307;
f32 m323;
u64 m311;
u64 m327;
u64 m348;
f32 m352;
u64 m342;
u64 m359;
u64 m346;
u64 m363;
u64 m343;
u64 m360;
u64 m345;
u64 m362;
u64 m376;
u64 m235;
u64 m260;
u64 m276;
u64 m293;
u64 m313;
u64 m329;
u64 m347;
u64 m364;
u64 m378;
u64 m387;
f32 m271;
f32 m288;
f32 m308;
f32 m324;
f32 m341;
f32 m358;
f32 m386;
u64 m388;
v4f m412;
f32 m413;
f32 m419;
f32 m430;
f32 m265;
f32 m282;
f32 m302;
f32 m318;
f32 m337;
f32 m354;
f32 m368;
f32 m382;
f32 m397;
f32 m415;
f32 m433;
f32 m431;
f32 m266;
f32 m283;
f32 m303;
f32 m319;
f32 m338;
f32 m355;
f32 m369;
f32 m383;
f32 m398;
f32 m416;
f32 m434;
f32 m437;
f32 m264;
f32 m281;
f32 m301;
f32 m317;
f32 m336;
f32 m353;
f32 m367;
f32 m381;
f32 m396;
f32 m414;
f32 m432;
f32 m492;
f32 m268;
f32 m285;
f32 m305;
f32 m321;
f32 m340;
f32 m357;
f32 m453;
f32 m467;
f32 m487;
f32 m498;
f32 m450;
f32 m464;
f32 m484;
f32 m495;
f32 m267;
f32 m284;
f32 m304;
f32 m320;
f32 m339;
f32 m356;
f32 m452;
f32 m466;
f32 m486;
f32 m497;
f32 m451;
f32 m465;
f32 m485;
f32 m496;
f32 m449;
f32 m463;
f32 m483;
f32 m494;
f32 m500;
f32 m454;
f32 m468;
f32 m488;
f32 m499;
u64 m456;
u64 m469;
u64 m489;
u64 m501;
f32 m528;
f32 m520;
f32 m524;
u64 m531;
f32 m517;
f32 m546;
f32 m547;
u64 m555;
u64 m576;
f32 m573;
f32 m563;
f32 m570;
f32 m564;
u64 m589;
f32 m549;
f32 m566;
f32 m583;
f32 m550;
f32 m567;
f32 m584;
f32 m548;
f32 m565;
f32 m582;
f32 m551;
f32 m568;
f32 m585;
f32 m553;
f32 m574;
f32 m587;
f32 m594;
v4f m600;
v4f m617;
f32 m633;
f32 m634;
f32 m640;
u64 m459;
u64 m471;
u64 m491;
u64 m503;
u64 m533;
u64 m558;
u64 m579;
u64 m592;
u64 m609;
u64 m626;
u64 m650;
f32 m651;
f32 m652;
f32 m658;
f32 m599;
f32 m616;
f32 m639;
f32 m657;
f32 m619;
f32 m643;
f32 m680;
v4f m670;
f32 m671;
f32 m677;
f32 m692;
f32 m694;
f32 m691;
f32 m696;
f32 m713;
f32 m690;
f32 m707;
f32 m689;
f32 m706;
f32 m734;
f32 m733;
f32 m727;
f32 m708;
f32 m728;
f32 m746;
f32 m709;
f32 m729;
f32 m747;
f32 m726;
f32 m744;
f32 m767;
f32 m770;
f32 m769;
f32 m753;
f32 m777;
f32 m796;
f32 m786;
f32 m752;
f32 m776;
f32 m795;
f32 m794;
f32 m811;
f32 m810;
f32 m698;
f32 m715;
f32 m736;
f32 m754;
f32 m778;
f32 m797;
f32 m821;
f32 m833;
void* m854;
f32 m841;
f32 m847;
f32 m872;
f32 m893;
v4f m871;
v4f m892;
v4f m889;
f32 m554;
f32 m575;
f32 m588;
f32 m699;
f32 m716;
f32 m737;
f32 m755;
f32 m779;
f32 m798;
f32 m822;
f32 m834;
f32 m848;
f32 m873;
f32 m894;
f32 m917;
f32 m888;
f32 m913;
f32 m882;
f32 m907;
f32 m881;
f32 m906;
f32 m961;
f32 m969;
f32 m979;
f32 m980;
f32 m986;
f32 m996;
f32 m1010;
f32 m997;
f32 m1011;
f32 m1003;
f32 m1017;
void* m556;
void* m577;
void* m590;
void* m702;
void* m719;
void* m740;
void* m758;
void* m782;
void* m801;
void* m825;
void* m837;
void* m851;
void* m876;
void* m897;
void* m922;
void* m940;
void* m956;
void* m976;
void* m993;
void* m1007;
void* m1021;
u64 m704;
u64 m721;
u64 m742;
u64 m760;
u64 m784;
u64 m803;
u64 m827;
u64 m839;
u64 m853;
u64 m878;
u64 m899;
u64 m924;
u64 m942;
u64 m958;
u64 m978;
u64 m995;
u64 m1009;
u64 m1023;
u64 m701;
u64 m718;
u64 m739;
u64 m757;
u64 m781;
u64 m800;
u64 m824;
u64 m836;
u64 m850;
u64 m875;
u64 m896;
u64 m921;
u64 m939;
u64 m955;
u64 m975;
u64 m992;
u64 m1006;
u64 m1020;
u64 m1037;
f32 m919;
f32 m1005;
f32 m1019;
f32 m1034;
f32 m1052;
f32 m1069;
f32 m676;
f32 m866;
f32 m887;
f32 m912;
f32 m1002;
f32 m1016;
f32 m1030;
f32 m1048;
f32 m1065;
f32 m1085;
u64 m606;
u64 m623;
u64 m647;
u64 m665;
u64 m684;
u64 m1055;
u64 m1072;
u64 m1089;
u64 m668;
u64 m687;
u64 m1040;
u64 m1058;
u64 m1075;
u64 m1092;
void* m607;
void* m624;
void* m648;
void* m666;
void* m685;
void* m1038;
void* m1056;
void* m1073;
void* m1090;
void* m1145;
u64 m1147;
u64 m1163;
f32 m1149;
f32 m1164;
u64 m1144;
u64 m1160;
u64 m1175;
u64 m1190;
v4f m1154;
v4f m1184;
f32 m1087;
f32 m1142;
f32 m1156;
f32 m1171;
f32 m1186;
f32 m1206;
f32 m1140;
f32 m1153;
f32 m1168;
f32 m1183;
f32 m1203;
v4f m1204;
u64 m1226;
u64 m1241;
u32 m1259;
bool m1243;
bool m1257;
u64 m1227;
u64 m1242;
u64 m1256;
f32 m1216;
f32 m1231;
f32 m1247;
f32 m1222;
f32 m1237;
f32 m1253;
f32 m1220;
f32 m1235;
f32 m1251;
u64 m1229;
u64 m1244;
u64 m1258;
u64 m1291;
f32 m1278;
f32 m1282;
f32 m1286;
u64 m1309;
f32 m1303;
f32 m1312;
f32 m1300;
f32 m1318;
f32 m1335;
f32 m1322;
f32 m1337;
u64 m1353;
f32 m1401;
f32 m1410;
f32 m1374;
f32 m1405;
f32 m1375;
f32 m1406;
f32 m439;
f32 m1351;
f32 m1366;
f32 m1381;
f32 m1411;
f32 m1362;
f32 m1377;
f32 m1398;
f32 m1407;
f32 m1363;
f32 m1378;
f32 m1399;
f32 m1408;
f32 m1364;
f32 m1379;
f32 m1400;
f32 m1409;
void* m1417;
if (!(t4 == 0)) {
goto tail3;
}
{
u32 v8 = (u32)At<u8>((void*)m4, 0x551);
if (v8 != 0) {
goto tail3;
}
u32 v9 = (u32)At<u8>((void*)m4, 0x3A4);
if (v9 != 0) {
goto tail3;
}
u32 v10 = (u32)self->mUnk13C;
if (v10 != 0) {
Fn_Init3578F8(self, a1);
} else {
u32 v11 = self->mUnk18;
u64 t5 = (u64)((u64)v11 & 0x1FFFFull);
u64 t6 = (u64)(t5 << 4);
u64 t7 = (u64)((u8*)a1 + 0x570160) + t6;
u64 v12 = At<u64>((void*)t7, 0x0);
u64 v13 = At<u64>((void*)v12, 0x0);
u64 v14 = At<u64>((void*)v13, 0x10);
((void (*)(u64))v14)(v12);
u32 v15 = At<u32>((void*)v12, 0xE4);
if (!((u32)(v15 + 0x1u) == 0)) {
u64 t8 = (u64)((u64)v15 & 0x1FFFFull);
u64 t9 = (u64)(t8 << 4);
u64 t10 = (u64)((u8*)a1 + 0x570160) + t9;
u64 v16 = At<u64>((void*)t10, 0x0);
if (!(v16 == 0)) {
u32 v17 = At<u32>((void*)v16, 0x18);
if (!(v17 != v15)) {
u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
u32 t11 = (u32)(v18 & 0x6u);
if (!(t11 != 0x2u)) {
u64 v19 = At<u64>((void*)v16, 0x0);
u64 v20 = At<u64>((void*)v19, 0x10);
u64 r3 = ((u64 (*)(u64))v20)(v16);
if (!((u32)r3 != 0x8BB84EB1u)) {
u32 v21 = (u32)At<u8>((void*)v16, 0x510);
if (!(v21 == 0)) {
Fn_71002B9E5C(m4, a1, 0x1, f0);
}
}
}
}
}
}
}
goto tail89;
}
tail3:;
{
u32 v22 = self->mUnk24;
if ((u32)(v22 + 0x1u) == 0) {
goto tail4;
} else {
u64 t12 = (u64)((u64)v22 & 0x1FFFFull);
u64 t13 = (u64)((u64)(u64)a1 + (t12 << 4));
u64 t14 = (u64)((u8*)t13) + 0x570160ull;
u64 v23 = At<u64>((void*)t14, 0x0);
if (v23 == 0) {
goto tail4;
} else {
u32 v24 = At<u32>((void*)v23, 0x18);
if (v24 != v22) {
goto tail4;
} else {
u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
u32 t15 = (u32)(v25 & 0x6u);
if (t15 != 0x2u) {
goto tail4;
} else {
u64 v26 = At<u64>((void*)v23, 0x0);
u64 v27 = At<u64>((void*)v26, 0x10);
u64 r5 = ((u64 (*)(u64))v27)(v23);
if ((u32)r5 != 0x29CFC9F0u) {
goto tail4;
} else {
u32 v28 = At<u32>((void*)v23, 0x38);
if (v28 == 0x1u) {
goto tail6;
} else {
goto tail4;
}
}
}
}
}
}
}
tail4:;
{
u32 v29 = (u32)At<u8>((void*)m4, 0x553);
if (v29 == 0) {
goto tail6;
} else {
u64 v30 = (u64)(s32)At<u32>((void*)m4, 0x100);
u64 t16 = (u64)(v30 << 4);
u64 v31 = At<u64>((void*)m4, 0xF8);
u64 t17 = (u64)((u8*)v31) + t16;
u64 v32 = At<u64>((void*)t17, 0x0);
u64 v33 = At<u64>((void*)v32, 0x0);
u64 v34 = At<u64>((void*)v33, 0x70);
bool r6 = ((bool (*)(u64))v34)(v32);
if (!r6) {
goto tail6;
} else {
u32 v35 = (u32)At<u8>((void*)m4, 0x554);
if (v35 == 0) {
goto tail5;
} else {
bool r7 = Fn_AtLimit11F8E0(m4, a1);
if (r7) {
goto tail5;
} else {
goto tail6;
}
}
}
}
}
tail5:;
{
At<u64>((void*)m4, 0x420) = 0x0;
At<u32>((void*)m4, 0x428) = 0x0;
At<u32>((void*)m4, 0x444) = 0x0;
goto tail89;
}
tail6:;
{
f32 v36 = At<f32>((void*)m4, 0x444);
At<u32>(frame, 0xBC) = 0x0;
u32 v37 = (u32)At<u8>((void*)m4, 0x404);
At<f32>((void*)m4, 0x448) = v36;
if (v37 != 0) {
Fn_memcpy((frame + 0x88), (u8*)m4 + 0x3D4, 0x30);
new ((frame + 0x58)) Result(Fn_Get357370(m4, a1, (frame + 0x88)));
u64 v38 = At<u64>((void*)m4, 0x20);
Fn_MatrixOwner2857D8_SetMatrix(v38, (frame + 0x58));
u32 v39 = self->mUnk18;
u64 t18 = (u64)((u64)v39 & 0x1FFFFull);
u64 t19 = (u64)((u64)(u64)a1 + (t18 << 4));
u64 t20 = (u64)((u8*)t19) + 0x570160ull;
u64 v40 = At<u64>((void*)t20, 0x0);
u64 v41 = At<u64>((void*)v40, 0x0);
u64 v42 = At<u64>((void*)v41, 0x10);
((void (*)(u64))v42)(v40);
u64 r12 = Fn_HandleOwner35704C_Resolve(v40, a1);
u64 r13 = Fn_FindEntityRecord556F30(r12, a1);
if (!(r13 == 0)) {
Fn_7100092874(r13, (frame + 0x58), 0x1);
}
goto tail85;
} else {
u32 v43 = self->mUnk18;
if ((u32)(v43 + 0x1u) == 0) {
goto tail7;
}
u64 t21 = (u64)((u64)v43 & 0x1FFFFull);
u64 t22 = (u64)((u64)(u64)a1 + (t21 << 4));
u64 t23 = (u64)((u8*)t22) + 0x570160ull;
u64 v44 = At<u64>((void*)t23, 0x0);
if (v44 == 0) {
goto tail7;
}
u32 v45 = At<u32>((void*)v44, 0x18);
if (v45 != v43) {
goto tail7;
}
u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
u32 t24 = (u32)(v46 & 0x6u);
if (t24 != 0x2u) {
goto tail7;
}
u64 v47 = At<u64>((void*)v44, 0x0);
u64 v48 = At<u64>((void*)v47, 0x10);
u64 r15 = ((u64 (*)(u64, f32))v48)(v44, v36);
if ((u32)r15 != 0x228A335Du) {
goto tail7;
}
m66 = v44;
goto tail8;
}
}
tail7:;
{
m66 = 0x0;
goto tail8;
}
tail8:;
{
u32 v49 = self->mUnk18;
u64 t25 = (u64)((u64)v49 & 0x1FFFFull);
u64 t26 = (u64)(t25 << 4);
u64 t27 = (u64)((u8*)a1 + 0x570160) + t26;
u64 v50 = At<u64>((void*)t27, 0x0);
u64 v51 = At<u64>((void*)v50, 0x0);
u64 v52 = At<u64>((void*)v51, 0x10);
Floats3f r16 = ((Floats3f (*)(u64, f32))v52)(v50, JUNK_S(0));
u32 v53 = At<u32>((void*)v50, 0xDC);
if ((u32)(v53 + 0x1u) == 0) {
m73 = m66;
m67 = r16.f0;
m69 = r16.f2;
m68 = r16.f1;
goto tail9;
}
u64 t28 = (u64)((u64)v53 & 0x1FFFFull);
u64 t29 = (u64)(t28 << 4);
u64 t30 = (u64)((u8*)a1 + 0x570160) + t29;
u64 v54 = At<u64>((void*)t30, 0x0);
if (v54 == 0) {
m73 = m66;
m67 = r16.f0;
m69 = r16.f2;
m68 = r16.f1;
goto tail9;
}
u32 v55 = At<u32>((void*)v54, 0x18);
if (v55 != v53) {
m73 = m66;
m67 = r16.f0;
m69 = r16.f2;
m68 = r16.f1;
goto tail9;
}
u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
u32 t31 = (u32)(v56 & 0x6u);
if (t31 != 0x2u) {
m73 = m66;
m67 = r16.f0;
m69 = r16.f2;
m68 = r16.f1;
goto tail9;
}
u64 v57 = At<u64>((void*)v54, 0x0);
u64 v58 = At<u64>((void*)v57, 0x10);
Floats3f r17 = ((Floats3f (*)(u64))v58)(v54);
u64 xj17_0 = JUNK_X(0);
if ((u32)xj17_0 != 0xD0368513u) {
m73 = m66;
m67 = r17.f0;
m69 = r17.f2;
m68 = r17.f1;
goto tail9;
}
m81 = m66;
m82 = v54;
m75 = r17.f0;
m77 = r17.f2;
m76 = r17.f1;
goto tail10;
}
tail9:;
{
m81 = m73;
m82 = 0x0;
m75 = m67;
m77 = m69;
m76 = m68;
goto tail10;
}
tail10:;
{
u32 v59 = (u32)At<u8>((void*)m81, 0x35C);
u32 m91;
f32 m88;
f32 m90;
f32 m89;
u32 m92;
if (v59 != 0) {
f32 v60 = At<f32>((void*)m81, 0x350);
f32 v61 = At<f32>((void*)m81, 0x354);
f32 v62 = At<f32>((void*)m81, 0x358);
m91 = 0x1;
m88 = v61;
m90 = v60;
m89 = v62;
m92 = 0x0;
} else {
u32 v63 = (u32)At<u8>((void*)m81, 0x3BC);
u32 m86;
f32 m83;
f32 m85;
f32 m84;
u32 m87;
if (v63 == 0) {
m86 = 0x0;
m83 = m75;
m85 = m77;
m84 = m76;
m87 = 0x1;
} else {
f32 v64 = At<f32>((void*)m81, 0x3B0);
f32 v65 = At<f32>((void*)m81, 0x3B4);
f32 v66 = At<f32>((void*)m81, 0x3B8);
m86 = 0x1;
m83 = v65;
m85 = v64;
m84 = v66;
m87 = 0x0;
}
m91 = m86;
m88 = m83;
m90 = m85;
m89 = m84;
m92 = m87;
}
m100 = m81;
m99 = m91;
m103 = v59;
m101 = m82;
m93 = m88;
m95 = m90;
m94 = m89;
m102 = m92;
goto tail11;
}
tail11:;
{
f32 v67 = At<f32>((void*)m100, 0x4E8);
u32 v68 = (u32)self->mUnk13F;
if (!(v67 > 0.0f)) {
m174 = v68;
m177 = m102;
m169 = m95;
m167 = m93;
m168 = m94;
m170 = v67;
goto tail16;
}
f32 v69 = At<f32>((void*)m100, 0x444);
u32 t32 = (u32)((!(v69 > 0.0f)) ? 0x0u : m99);
if (v68 != 0) {
m162 = v68;
m165 = m102;
m156 = m95;
m154 = m93;
m155 = m94;
m157 = v67;
goto tail15;
}
if (t32 == 0) {
m174 = v68;
m177 = m102;
m169 = m95;
m167 = m93;
m168 = m94;
m170 = v67;
goto tail16;
}
if (!(m103 == 0)) {
m113 = m100;
m104 = m93;
m106 = m95;
m105 = m94;
m107 = v67;
m108 = v69;
m115 = m102;
goto tail12;
}
u64 v70 = At<u64>((void*)m101, 0xA8);
u32 v71 = At<u32>((void*)v70, 0x18);
if (!(v71 != 0x2u)) {
m113 = m100;
m104 = m93;
m106 = m95;
m105 = m94;
m107 = v67;
m108 = v69;
m115 = m102;
goto tail12;
}
m199 = m93;
m200 = m94;
m201 = m95;
m202 = v67;
goto tail18;
}
tail12:;
{
u64 v72 = At<u64>((void*)m113, 0x20);
u64 v73 = At<u64>((void*)v72, 0x38);
f32 v74 = At<f32>((void*)v73, 0x44);
f32 v75 = At<f32>((void*)v73, 0x3C);
f32 v76 = At<f32>((void*)v73, 0x40);
f32 t33 = m104 - v76;
f32 t34 = m106 - v75;
f32 t35 = m105 - v74;
f32 t36 = t34 * t34;
f32 t37 = __builtin_elementwise_fma(t33, t33, t36);
f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
f32 m117;
if (!(t38 > 0.0f)) {
m117 = 0.0f;
} else {
v4f t39 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v77 = At<f64>(G_71013BF2E0, 0);
v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t39, 0);
v4f t41 = vcombine_f32(vget_low_f32(vmaxq_f32(t40, vreinterpretq_f32_f64(vsetq_lane_f64(v77, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t42 = vcombine_f32(vrsqrte_f32(vget_low_f32(t41)), vdup_n_f32(0));
v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t41), vget_low_f32(t46)), vdup_n_f32(0));
v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
f32 t49 = t38 * vgetq_lane_f32(t48, 0);
m117 = t49;
}
m133 = m113;
m126 = m117;
m124 = m107;
m125 = m108;
m123 = m106;
m121 = m104;
m122 = m105;
m135 = m115;
goto tail13;
}
tail13:;
{
f32 v78 = At<f32>((void*)m133, 0x4EC);
if (!(!(m126 < v78))) {
f32 t50 = m124 * m124;
f32 t51 = __builtin_elementwise_fma(-(m125), m124, m126);
u32 v79 = (u32)self->mUnk118;
self->mUnk10C = m123;
self->mUnk110 = m121;
self->mUnk114 = m122;
f32 t52 = t50 * 0.5f;
f32 t53 = t51 / t52;
At<f32>(self, 0x108) = t53;
if (!(v79 != 0)) {
self->mUnk118 = 0x1;
}
m141 = t53;
m152 = m135;
m140 = m123;
m138 = m121;
m139 = m122;
goto tail14;
}
m199 = m121;
m200 = m122;
m201 = m123;
m202 = m124;
goto tail18;
}
tail14:;
{
u32 t54 = (u32)((m141 < 0.0f) ? 1 : 0);
self->mUnk13F = (u8)t54;
m162 = t54;
m165 = m152;
m156 = m140;
m154 = m138;
m155 = m139;
m157 = m141;
goto tail15;
}
tail15:;
{
m174 = m162;
m177 = m165;
m169 = m156;
m167 = m154;
m168 = m155;
m170 = m157;
goto tail16;
}
tail16:;
{
f32 m182;
f32 m183;
f32 m184;
if (m174 != 0) {
u32 v80 = (u32)self->mUnk118;
u32 t55 = (u32)((v80 != 0x0u) ? m177 : 0x0u + 1);
f32 m179;
f32 m180;
f32 m181;
if (((t55 >> 0) & 1) != 0) {
m179 = m167;
m180 = m169;
m181 = m170;
} else {
f32 v81 = self->mUnk10C;
f32 t56 = __builtin_fabsf(m169 - v81);
if (!(t56 < 1.0f)) {
m187 = m167;
m188 = m168;
m189 = t56;
m190 = v81;
goto tail17;
}
f32 v82 = self->mUnk110;
f32 t57 = __builtin_fabsf(m167 - v82);
if (!(t57 < 1.0f)) {
m187 = t57;
m188 = m168;
m189 = v82;
m190 = v81;
goto tail17;
}
f32 v83 = self->mUnk114;
f32 t58 = __builtin_fabsf(m168 - v83);
if (!(t58 < 1.0f)) {
m187 = t58;
m188 = m168;
m189 = v82;
m190 = v81;
goto tail17;
}
m179 = t58;
m180 = v82;
m181 = v81;
}
m182 = m179;
m183 = m180;
m184 = m181;
} else {
m182 = m167;
m183 = m169;
m184 = m170;
}
m199 = m182;
m200 = m168;
m201 = m183;
m202 = m184;
goto tail18;
}
tail17:;
{
self->mUnk13F = 0x0;
At<u32>(self, 0x108) = 0x0;
self->mUnk118 = 0x0;
m199 = m187;
m200 = m188;
m201 = m189;
m202 = m190;
goto tail18;
}
tail18:;
{
u32 v84 = self->mUnk18;
if ((u32)(v84 + 0x1u) == 0) {
goto tail19;
}
u64 t59 = (u64)((u64)v84 & 0x1FFFFull);
u64 t60 = (u64)(t59 << 4);
u64 t61 = (u64)((u8*)a1 + 0x570160) + t60;
u64 v85 = At<u64>((void*)t61, 0x0);
if (v85 == 0) {
goto tail19;
}
u32 v86 = At<u32>((void*)v85, 0x18);
if (v86 != v84) {
goto tail19;
}
u32 v87 = (u32)At<u8>((void*)v85, 0x1C);
u32 t62 = (u32)(v87 & 0x6u);
if (t62 != 0x2u) {
goto tail19;
}
u64 v88 = At<u64>((void*)v85, 0x0);
u64 v89 = At<u64>((void*)v88, 0x10);
u64 r18 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v89)(v85, m199, m200, m201, m202, JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
if ((u32)r18 != 0x228A335Du) {
goto tail19;
}
m225 = v85;
goto tail20;
}
tail19:;
{
m225 = 0x0;
goto tail20;
}
tail20:;
{
u32 v90 = self->mUnk18;
u64 t63 = (u64)((u64)v90 & 0x1FFFFull);
u64 t64 = (u64)(t63 << 4);
u64 t65 = (u64)((u8*)a1 + 0x570160) + t64;
u64 v91 = At<u64>((void*)t65, 0x0);
u64 v92 = At<u64>((void*)v91, 0x0);
u64 v93 = At<u64>((void*)v92, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v93)(v91, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u32 v94 = At<u32>((void*)v91, 0xDC);
if ((u32)(v94 + 0x1u) == 0) {
m229 = m225;
goto tail21;
}
u64 t66 = (u64)((u64)v94 & 0x1FFFFull);
u64 t67 = (u64)(t66 << 4);
u64 t68 = (u64)((u8*)a1 + 0x570160) + t67;
u64 v95 = At<u64>((void*)t68, 0x0);
if (v95 == 0) {
m229 = m225;
goto tail21;
}
u32 v96 = At<u32>((void*)v95, 0x18);
if (v96 != v94) {
m229 = m225;
goto tail21;
}
u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
u32 t69 = (u32)(v97 & 0x6u);
if (t69 != 0x2u) {
m229 = m225;
goto tail21;
}
u64 v98 = At<u64>((void*)v95, 0x0);
u64 v99 = At<u64>((void*)v98, 0x10);
u64 r20 = ((u64 (*)(u64))v99)(v95);
if ((u32)r20 != 0xD0368513u) {
m229 = m225;
goto tail21;
}
m233 = m225;
m235 = v95;
goto tail22;
}
tail21:;
{
m233 = m229;
m235 = 0x0;
goto tail22;
}
tail22:;
{
At<u32>(frame, 0xF4) = 0x0;
Floats4f r21 = Fn_7100355338(self, a1, (frame + 0xF8), (frame + 0xF4), (frame + 0xE8));
u64 v100 = self->mUnk08;
u32 v101 = (u32)At<u8>((void*)v100, 0x1DD);
f32 m245;
f32 m246;
f32 m247;
if (v101 == 0) {
u32 v102 = At<u32>((void*)m233, 0x398);
f32 m237;
f32 m238;
f32 m239;
if (v102 != 0x1u) {
m237 = r21.f1;
m238 = r21.f2;
m239 = r21.f3;
} else {
u32 v103 = self->mUnk18;
u64 t70 = (u64)((u64)v103 & 0x1FFFFull);
u64 t71 = (u64)(t70 << 4);
u64 t72 = (u64)((u8*)a1 + 0x570160) + t71;
u64 v104 = At<u64>((void*)t72, 0x0);
u64 v105 = At<u64>((void*)v104, 0x0);
u64 v106 = At<u64>((void*)v105, 0x10);
Floats4f r22 = ((Floats4f (*)(u64))v106)(v104);
u64 v107 = At<u64>((void*)v104, 0x20);
u64 v108 = At<u64>((void*)v107, 0x38);
f32 v109 = At<f32>((void*)v108, 0x8);
f32 v110 = At<f32>((void*)v108, 0x18);
At<f32>(frame, 0xE8) = v109;
At<f32>(frame, 0xEC) = v110;
f32 v111 = At<f32>((void*)v108, 0x28);
At<f32>(frame, 0xF0) = v111;
m237 = v110;
m238 = r22.f2;
m239 = r22.f3;
}
m245 = m237;
m246 = m238;
m247 = m239;
} else {
m245 = r21.f1;
m246 = r21.f2;
m247 = r21.f3;
}
m258 = m233;
m253 = m245;
m254 = m246;
m255 = m247;
m260 = m235;
goto tail23;
}
tail23:;
{
f32 v112 = At<f32>(frame, 0xF4);
u64 v113 = At<u64>((void*)m258, 0x30);
f32 v114 = At<f32>((void*)m258, 0x420);
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, v112);
At<u64>(frame, 0x48) = 0x0;
f32 v115 = At<f32>((void*)m258, 0x424);
f32 v116 = At<f32>((void*)m258, 0x428);
f32 v117 = At<f32>((void*)m258, 0x444);
At<f32>(frame, 0xDC) = v114;
At<f32>(frame, 0xE0) = v115;
At<f32>(frame, 0xE4) = v116;
f32 v118 = At<f32>(frame, 0x100);
f32 v119 = At<f32>(frame, 0xF8);
f32 v120 = At<f32>(frame, 0xFC);
At<f32>(frame, 0x38) = v119;
u32 v121 = (u32)At<u8>((void*)v113, 0x128);
if (!(v121 != 0)) {
m274 = m258;
m262 = v119;
m263 = m253;
m269 = m254;
m270 = m255;
m276 = m260;
m271 = v117;
m265 = v114;
m266 = v115;
m264 = v116;
m268 = v118;
m267 = v120;
goto tail24;
}
u32 v122 = (u32)At<u8>((void*)m258, 0x55D);
if (v122 == 0) {
m274 = m258;
m262 = v119;
m263 = m253;
m269 = m254;
m270 = m255;
m276 = m260;
m271 = v117;
m265 = v114;
m266 = v115;
m264 = v116;
m268 = v118;
m267 = v120;
goto tail24;
}
f32 v123 = At<f32>(frame, 0xE8);
f32 v124 = At<f32>(frame, 0xEC);
f32 v125 = At<f32>(frame, 0xF0);
f32 r23 = Fn_7100354E14(self, a1);
f32 v126 = At<f32>((void*)m258, 0x444);
f32 t73 = r23 - v126;
f32 t74 = (t73 >= 0.0f) ? v126 : r23;
f32 v127 = At<f32>(frame, 0x38);
f32 t75 = v127 * t74;
f32 t76 = v120 * t74;
At<f32>(frame, 0xC0) = t75;
At<f32>(frame, 0xC4) = t76;
f32 t77 = v118 * t74;
At<f32>(frame, 0xC8) = t77;
m1374 = t76;
m1375 = t77;
m1381 = t74;
m1377 = v123;
m1378 = v124;
m1379 = v125;
goto tail84;
}
tail24:;
{
u32 v128 = (u32)At<u8>((void*)m274, 0x3BC);
At<u8>(frame, 0x94) = (u8)v128;
At<u32>(frame, 0x3C) = v128;
if (!(v128 == 0)) {
u64 v129 = At<u64>((void*)m274, 0x3B0);
At<u64>(frame, 0x88) = v129;
u32 v130 = At<u32>((void*)m274, 0x3B8);
At<u32>(frame, 0x90) = v130;
}
m291 = m274;
m279 = m262;
m280 = m263;
m286 = m269;
m287 = m270;
m293 = m276;
m288 = m271;
m282 = m265;
m283 = m266;
m281 = m264;
m285 = m268;
m284 = m267;
goto tail25;
}
tail25:;
{
u32 v131 = (u32)At<u8>((void*)m291, 0x35C);
At<void*>(frame, 0x8) = (u8*)self + 0x11C;
if (v131 != 0) {
f32 v132 = At<f32>((void*)m291, 0x350);
f32 v133 = At<f32>((void*)m291, 0x354);
f32 v134 = At<f32>((void*)m291, 0x358);
u32 v135 = (u32)At<u8>((void*)m291, 0x36C);
f32 m297;
f32 m296;
f32 m295;
f32 m298;
if (v135 == 0) {
m297 = v132;
m296 = v133;
m295 = v134;
m298 = m287;
} else {
f32 v136 = At<f32>((void*)m291, 0x360);
f32 t78 = v132 + v136;
f32 v137 = At<f32>((void*)m291, 0x364);
f32 v138 = At<f32>((void*)m291, 0x368);
f32 t79 = v133 + v137;
f32 t80 = v134 + v138;
m297 = t78;
m296 = t79;
m295 = t80;
m298 = v136;
}
m306 = m297;
m300 = m296;
m299 = m295;
m307 = m298;
m311 = m291;
m313 = m293;
m308 = m288;
m302 = m282;
m303 = m283;
m301 = m281;
m305 = m285;
m304 = m284;
goto tail26;
}
m315 = m279;
m316 = m280;
m322 = m286;
m323 = m287;
m327 = m291;
m329 = m293;
m324 = m288;
m318 = m282;
m319 = m283;
m317 = m281;
m321 = m285;
m320 = m284;
goto tail27;
}
tail26:;
{
At<f32>(frame, 0x88) = m306;
At<f32>(frame, 0x8C) = m300;
u32 v139 = At<u32>(frame, 0x3C);
At<f32>(frame, 0x90) = m299;
if (v139 != 0) {
At<u32>(frame, 0x3C) = 0x1;
} else {
At<u32>(frame, 0x3C) = 0x1;
At<u8>(frame, 0x94) = 0x1;
}
m315 = m299;
m316 = m300;
m322 = m306;
m323 = m307;
m327 = m311;
m329 = m313;
m324 = m308;
m318 = m302;
m319 = m303;
m317 = m301;
m321 = m305;
m320 = m304;
goto tail27;
}
tail27:;
{
u32 v140 = self->mUnk24;
if ((u32)(v140 + 0x1u) == 0) {
m487 = m321;
m484 = m318;
m486 = m320;
m485 = m319;
m483 = m317;
m488 = m324;
m489 = m327;
m491 = m329;
goto tail37;
} else {
u64 t81 = (u64)((u64)v140 & 0x1FFFFull);
u64 t82 = (u64)(t81 << 4);
u64 t83 = (u64)((u8*)a1 + 0x570160) + t82;
u64 v141 = At<u64>((void*)t83, 0x0);
if (v141 == 0) {
m467 = m321;
m464 = m318;
m466 = m320;
m465 = m319;
m463 = m317;
m468 = m324;
m469 = m327;
m471 = m329;
goto tail36;
} else {
u32 v142 = At<u32>((void*)v141, 0x18);
if (v142 != v140) {
m467 = m321;
m464 = m318;
m466 = m320;
m465 = m319;
m463 = m317;
m468 = m324;
m469 = m327;
m471 = m329;
goto tail36;
} else {
u32 v143 = (u32)At<u8>((void*)v141, 0x1C);
u32 t84 = (u32)(v143 & 0x6u);
if (t84 != 0x2u) {
m467 = m321;
m464 = m318;
m466 = m320;
m465 = m319;
m463 = m317;
m468 = m324;
m469 = m327;
m471 = m329;
goto tail36;
} else {
u64 v144 = At<u64>((void*)v141, 0x0);
u64 v145 = At<u64>((void*)v144, 0x10);
u64 r24 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v145)(v141, m315, m316, m322, m323, JUNK_S(4), JUNK_S(5));
if ((u32)r24 != 0x29CFC9F0u) {
m467 = m321;
m464 = m318;
m466 = m320;
m465 = m319;
m463 = m317;
m468 = m324;
m469 = m327;
m471 = m329;
goto tail36;
} else {
u32 v146 = At<u32>(frame, 0x3C);
if (v146 == 0) {
m467 = m321;
m464 = m318;
m466 = m320;
m465 = m319;
m463 = m317;
m468 = m324;
m469 = m327;
m471 = m329;
goto tail36;
} else {
u32 v147 = At<u32>((void*)v141, 0x38);
if (v147 == 0x1u) {
u32 v148 = (u32)At<u8>((void*)m327, 0x35C);
u64 m334;
u64 m331;
u64 m333;
if (v148 != 0) {
u64 v149 = At<u64>(frame, 0x88);
At<u8>(frame, 0x64) = 0x1;
u32 v150 = At<u32>(frame, 0x90);
At<u64>(frame, 0x58) = v149;
At<u32>(frame, 0x60) = v150;
m334 = (u64)(u64)(frame + 0x58);
m331 = (u64)(u64)(frame + 0x5C);
m333 = (u64)(u64)(frame + 0x60);
} else {
new ((frame + 0x58)) Result(Fn_71003550BC(m327, a1, 1000.0f));
u32 v151 = (u32)At<u8>(frame, 0x64);
u64 t85 = (u64)(((u32)(v151 & 0xFFu) == 0) ? (u64)(u64)((frame + 0x88)) : (u64)(u64)((frame + 0x58)));
u64 t86 = (u64)((u64)(u64)((frame + 0x88)) | 0x4ull);
u64 t87 = (u64)(((u32)(v151 & 0xFFu) == 0) ? (u64)(u64)((frame + 0x90)) : (u64)(u64)((frame + 0x60)));
u64 t88 = (u64)(((u32)(v151 & 0xFFu) == 0) ? t86 : (u64)(u64)((frame + 0x5C)));
m334 = t85;
m331 = t88;
m333 = t87;
}
m348 = m334;
m342 = m331;
m346 = m333;
m343 = m327;
m345 = v141;
m347 = m329;
m341 = m324;
m337 = m318;
m338 = m319;
m336 = m317;
m340 = m321;
m339 = m320;
goto tail28;
} else {
m467 = m321;
m464 = m318;
m466 = m320;
m465 = m319;
m463 = m317;
m468 = m324;
m469 = m327;
m471 = m329;
goto tail36;
}
}
}
}
}
}
}
}
tail28:;
{
u64 v152 = self->mUnk08;
f32 v153 = At<f32>((void*)m348, 0x0);
u32 v154 = (u32)At<u8>((void*)v152, 0x1E5);
if (v154 != 0) {
u64 v155 = At<u64>((void*)m348, 0x0);
At<u64>(self, 0x30) = v155;
u32 v156 = At<u32>((void*)m348, 0x8);
At<u32>(self, 0x38) = v156;
}
m352 = v153;
m359 = m342;
m363 = m346;
m360 = m343;
m362 = m345;
m364 = m347;
m358 = m341;
m354 = m337;
m355 = m338;
m353 = m336;
m357 = m340;
m356 = m339;
goto tail29;
}
tail29:;
{
f32 v157 = At<f32>(self, 0x30);
f32 t89 = __builtin_fabsf(m352 - v157);
f32 v158 = At<f32>(G_71013BEE0C, 0);
if (!(t89 < v158)) {
m453 = m357;
m450 = m354;
m452 = m356;
m451 = m355;
m449 = m353;
m454 = m358;
m456 = m360;
m459 = m364;
goto tail35;
}
f32 v159 = At<f32>((void*)m359, 0x0);
f32 v160 = At<f32>(self, 0x34);
f32 t90 = __builtin_fabsf(v159 - v160);
if (!(t90 < v158)) {
m453 = m357;
m450 = m354;
m452 = m356;
m451 = m355;
m449 = m353;
m454 = m358;
m456 = m360;
m459 = m364;
goto tail35;
}
f32 v161 = At<f32>((void*)m363, 0x0);
f32 v162 = At<f32>(self, 0x38);
f32 t91 = __builtin_fabsf(v161 - v162);
if (!(t91 < v158)) {
m453 = m357;
m450 = m354;
m452 = m356;
m451 = m355;
m449 = m353;
m454 = m358;
m456 = m360;
m459 = m364;
goto tail35;
}
if (!(!(f0 > 0.0f))) {
u32 v163 = (u32)At<u8>((void*)m360, 0x553);
if (v163 == 0) {
m387 = m360;
m386 = m358;
m388 = m362;
m382 = m354;
m383 = m355;
m381 = m353;
goto tail31;
} else {
u64 v164 = (u64)(s32)At<u32>((void*)m360, 0x100);
u64 t92 = (u64)(v164 << 4);
u64 v165 = At<u64>((void*)m360, 0xF8);
u64 t93 = (u64)((u8*)v165) + t92;
u64 v166 = At<u64>((void*)t93, 0x0);
u64 v167 = At<u64>((void*)v166, 0x0);
u64 v168 = At<u64>((void*)v167, 0x70);
bool r26 = ((bool (*)(u64, f32, f32, f32))v168)(v166, v158, t91, v162);
if (!r26) {
u32 v169 = (u32)At<u8>((void*)m360, 0x553);
if (v169 == 0) {
m387 = m360;
m386 = m358;
m388 = m362;
m382 = m354;
m383 = m355;
m381 = m353;
goto tail31;
} else {
u64 v170 = (u64)(s32)At<u32>((void*)m360, 0x100);
u64 t94 = (u64)(v170 << 4);
u64 v171 = At<u64>((void*)m360, 0xF8);
u64 t95 = (u64)((u8*)v171) + t94;
u64 v172 = At<u64>((void*)t95, 0x0);
u64 v173 = At<u64>((void*)v172, 0x0);
u64 v174 = At<u64>((void*)v173, 0x78);
bool r27 = ((bool (*)(u64))v174)(v172);
if (r27) {
m376 = m362;
m378 = m364;
m368 = m354;
m369 = m355;
m367 = m353;
goto tail30;
} else {
m387 = m360;
m386 = m358;
m388 = m362;
m382 = m354;
m383 = m355;
m381 = m353;
goto tail31;
}
}
} else {
m376 = m362;
m378 = m364;
m368 = m354;
m369 = m355;
m367 = m353;
goto tail30;
}
}
}
m1366 = 0.0f;
m1362 = m354;
m1363 = m355;
m1364 = m356;
goto tail83;
}
tail30:;
{
u64 v175 = At<u64>(frame, 0xDC);
f32 v176 = At<f32>(self, 0x30);
f32 v177 = At<f32>(self, 0x34);
f32 v178 = At<f32>(self, 0x38);
At<u64>(frame, 0xD0) = v175;
u32 v179 = At<u32>(frame, 0xE4);
At<u32>(frame, 0xD8) = v179;
u64 v180 = At<u64>((void*)m378, 0xA8);
u32 v181 = (u32)At<u8>((void*)v180, 0xD13);
Fn_7100356564(m376, a1, (frame + 0xD0), (u64)v181, v176, v177, v178, f0);
u64 v182 = At<u64>(frame, 0xD0);
At<u64>(frame, 0xC0) = v182;
u32 v183 = At<u32>(frame, 0xD8);
f32 v184 = At<f32>(frame, 0xC0);
f32 v185 = At<f32>(frame, 0xC4);
At<u32>(frame, 0xC8) = v183;
f32 t96 = v184 * v184;
f32 t97 = __builtin_elementwise_fma(v185, v185, t96);
f32 v186 = At<f32>(frame, 0xC8);
f32 t98 = __builtin_elementwise_fma(v186, v186, t97);
f32 m379;
if (!(t98 > 0.0f)) {
m379 = 0.0f;
} else {
v4f t99 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v187 = At<f64>(G_71013BF2E0, 0);
v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t98, vdupq_n_f32(0), 0), 0), t99, 0);
v4f t101 = vcombine_f32(vget_low_f32(vmaxq_f32(t100, vreinterpretq_f32_f64(vsetq_lane_f64(v187, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t102 = vcombine_f32(vrsqrte_f32(vget_low_f32(t101)), vdup_n_f32(0));
v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t106)), vdup_n_f32(0));
v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
f32 t109 = t98 * vgetq_lane_f32(t108, 0);
m379 = t109;
}
m430 = v184;
m433 = m368;
m431 = v185;
m434 = m369;
m437 = v186;
m432 = m367;
m439 = m379;
goto tail34;
}
tail31:;
{
At<f32>(frame, 0xBC) = m386;
Floats4f r29 = Fn_7100355EE4(m387, a1);
Fn_Init3570D0(m388, a1, (frame + 0xBC), r29.f0, f0, r29.f2, r29.f3);
u32 v188 = At<u32>(frame, 0xF8);
if ((u32)(0x7F800000u & (u32)~v188) == 0) {
m397 = m382;
m398 = m383;
m396 = m381;
goto tail32;
}
u32 v189 = At<u32>(frame, 0xFC);
if ((u32)(0x7F800000u & (u32)~v189) == 0) {
m397 = m382;
m398 = m383;
m396 = m381;
goto tail32;
}
u32 v190 = At<u32>(frame, 0x100);
if ((u32)(0x7F800000u & (u32)~v190) == 0) {
m397 = m382;
m398 = m383;
m396 = m381;
goto tail32;
}
f32 t110 = __builtin_bit_cast(f32, v188);
f32 t111 = __builtin_bit_cast(f32, v189);
f32 t112 = t111 * t111;
f32 t113 = __builtin_bit_cast(f32, v190);
f32 t114 = __builtin_elementwise_fma(t110, t110, t112);
f32 v191 = At<f32>(G_71013BE960, 0);
f32 t115 = __builtin_elementwise_fma(t113, t113, t114);
v4f m391;
f32 m392;
f32 m393;
if (!(t115 >= v191)) {
m391 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m392 = 0.0f;
m393 = 0.0f;
} else {
f64 v192 = At<f64>(frame, 0xF8);
v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v192, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v192, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t117 = __builtin_bit_cast(f64, (u64)v190);
v4f t118 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t117, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v192, vdupq_n_f64(0), 0))), 1));
v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t117, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t117, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t120 = vcombine_f32(vget_low_f32(vaddq_f32(t119, t116)), vdup_n_f32(0));
v4f t121 = vcombine_f32(vpadd_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
v4f t122 = vcombine_f32(vrsqrte_f32(vget_low_f32(t121)), vdup_n_f32(0));
v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t122)), vdup_n_f32(0));
v4f t124 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t122), vget_low_f32(t124)), vdup_n_f32(0));
v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t125)), vdup_n_f32(0));
v4f t127 = vcombine_f32(vrsqrts_f32(vget_low_f32(t121), vget_low_f32(t126)), vdup_n_f32(0));
v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t127)), vdup_n_f32(0));
v4f t129 = vmulxq_laneq_f32(t118, t128, 0);
f32 t130 = vgetq_lane_f32(t129, 2);
f32 t131 = vgetq_lane_f32(t129, 1);
m391 = t129;
m392 = t131;
m393 = t130;
}
m412 = m391;
m413 = m392;
m419 = m393;
m415 = m382;
m416 = m383;
m414 = m381;
goto tail33;
}
tail32:;
{
m412 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m413 = 0.0f;
m419 = 0.0f;
m415 = m397;
m416 = m398;
m414 = m396;
goto tail33;
}
tail33:;
{
f32 v193 = At<f32>(frame, 0xBC);
f32 t132 = vgetq_lane_f32(m412, 0) * v193;
f32 t133 = m413 * v193;
f32 t134 = m419 * v193;
At<f32>(frame, 0xC0) = t132;
At<f32>(frame, 0xC4) = t133;
At<f32>(frame, 0xC8) = t134;
m430 = t132;
m433 = m415;
m431 = t133;
m434 = m416;
m437 = t134;
m432 = m414;
m439 = v193;
goto tail34;
}
tail34:;
{
f32 t135 = 1.0f / f0;
f32 t136 = m430 - m433;
f32 t137 = m431 - m434;
f32 t138 = m437 - m432;
f32 v194 = At<f32>(frame, 0xE8);
f32 v195 = At<f32>(frame, 0xEC);
f32 v196 = At<f32>(frame, 0xF0);
f32 t139 = t135 * t136;
f32 t140 = t135 * t137;
f32 t141 = t135 * t138;
At<f32>(self, 0x11C) = t139;
At<f32>(self, 0x120) = t140;
At<f32>(self, 0x124) = t141;
m1366 = m439;
m1362 = v194;
m1363 = v195;
m1364 = v196;
goto tail83;
}
tail35:;
{
m467 = m453;
m464 = m450;
m466 = m452;
m465 = m451;
m463 = m449;
m468 = m454;
m469 = m456;
m471 = m459;
goto tail36;
}
tail36:;
{
u32 v197 = self->mUnk24;
if (!((u32)(v197 + 0x1u) == 0)) {
u64 t142 = (u64)((u64)v197 & 0x1FFFFull);
u64 t143 = (u64)(t142 << 4);
u64 t144 = (u64)((u8*)a1 + 0x570160) + t143;
u64 v198 = At<u64>((void*)t144, 0x0);
if (!(v198 == 0)) {
u32 v199 = At<u32>((void*)v198, 0x18);
if (!(v199 != v197)) {
u32 v200 = (u32)At<u8>((void*)v198, 0x1C);
u32 t145 = (u32)(v200 & 0x6u);
if (!(t145 != 0x2u)) {
u64 v201 = At<u64>((void*)v198, 0x0);
u64 v202 = At<u64>((void*)v201, 0x10);
u64 r31 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32))v202)(v198, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
if (!((u32)r31 != 0x29CFC9F0u)) {
At<u32>((void*)v198, 0x38) = 0xFFFFFFFF;
}
}
}
}
}
m487 = m467;
m484 = m464;
m486 = m466;
m485 = m465;
m483 = m463;
m488 = m468;
m489 = m469;
m491 = m471;
goto tail37;
}
tail37:;
{
f32 v203 = At<f32>(frame, 0xF8);
At<f32>(frame, 0x34) = f0;
f32 t146 = __builtin_fabsf(v203);
f32 v204 = At<f32>(G_71013BEE0C, 0);
if (t146 < v204) {
f32 v205 = At<f32>(frame, 0xFC);
f32 t147 = __builtin_fabsf(v205);
if (!(t147 < v204)) {
m492 = t147;
m498 = m487;
m495 = m484;
m497 = m486;
m496 = m485;
m494 = m483;
m500 = v204;
m499 = m488;
m501 = m489;
m503 = m491;
goto tail38;
} else {
f32 v206 = At<f32>(frame, 0x100);
f32 t148 = __builtin_fabsf(v206);
if (!(t148 < v204)) {
m492 = t148;
m498 = m487;
m495 = m484;
m497 = m486;
m496 = m485;
m494 = m483;
m500 = v204;
m499 = m488;
m501 = m489;
m503 = m491;
goto tail38;
} else {
m1353 = m489;
m1351 = m488;
goto tail82;
}
}
} else {
m492 = t146;
m498 = m487;
m495 = m484;
m497 = m486;
m496 = m485;
m494 = m483;
m500 = v204;
m499 = m488;
m501 = m489;
m503 = m491;
goto tail38;
}
}
tail38:;
{
u32 v207 = self->mUnk18;
u64 t149 = (u64)((u64)v207 & 0x1FFFFull);
u64 t150 = (u64)(t149 << 4);
u64 t151 = (u64)((u8*)a1 + 0x570160) + t150;
u64 v208 = At<u64>((void*)t151, 0x0);
u64 v209 = At<u64>((void*)v208, 0x0);
u64 v210 = At<u64>((void*)v209, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32))v210)(v208, m492, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
u32 v211 = At<u32>((void*)v208, 0xD8);
u64 t152 = (u64)((u64)v211 & 0x1FFFFull);
u64 t153 = (u64)(t152 << 4);
u64 t154 = (u64)((u8*)a1 + 0x570160) + t153;
u64 v212 = At<u64>((void*)t154, 0x0);
u64 v213 = At<u64>((void*)v212, 0x0);
u64 v214 = At<u64>((void*)v213, 0x10);
((void (*)(u64))v214)(v212);
u32 v215 = (u32)At<u8>((void*)v212, 0x115);
if (v215 == 0) {
m1353 = m501;
m1351 = m499;
goto tail82;
} else {
At<f32>(frame, 0x24) = m498;
At<f32>(frame, 0x28) = m495;
At<f32>(frame, 0x4) = m497;
At<f32>(frame, 0x30) = m500;
f32 r34 = Fn_7100354E14(self, a1);
u32 v216 = (u32)At<u8>((void*)m501, 0x3BC);
At<f32>(frame, 0x2C) = r34;
f32 m504;
if (v216 == 0) {
m504 = 3.4028234663852886e+38f;
} else {
u64 v217 = At<u64>((void*)m501, 0x20);
f32 v218 = At<f32>((void*)m501, 0x3B0);
f32 v219 = At<f32>((void*)m501, 0x3B4);
u64 v220 = At<u64>((void*)v217, 0x38);
f32 v221 = At<f32>((void*)v220, 0x40);
f32 v222 = At<f32>((void*)v220, 0x44);
f32 v223 = At<f32>((void*)v220, 0x3C);
u32 v224 = At<u32>((void*)m501, 0xDC);
u64 t155 = (u64)((u64)v224 & 0x1FFFFull);
u64 t156 = (u64)(t155 << 4);
f32 t157 = v218 - v223;
f32 v225 = At<f32>((void*)m501, 0x3B8);
f32 t158 = v219 - v221;
u64 t159 = (u64)((u8*)a1 + 0x570160) + t156;
u64 v226 = At<u64>((void*)t159, 0x0);
u64 v227 = At<u64>((void*)v226, 0x0);
f32 t160 = v225 - v222;
u64 v228 = At<u64>((void*)v227, 0x10);
((void (*)(u64, f32, f32, f32))v228)(v226, v222, v225, v223);
u64 v229 = At<u64>((void*)v226, 0xA8);
f32 t161 = __builtin_fabsf(v219 - v221);
u32 v230 = (u32)At<u8>((void*)v229, 0xD13);
f32 t162 = ((t161 < 0.5f) ? v230 == 0x0u : 0) ? 0.0f : t158;
f32 t163 = t162 * t162;
f32 t164 = __builtin_elementwise_fma(t157, t157, t163);
f32 t165 = __builtin_elementwise_fma(t160, t160, t164);
m504 = t165;
}
m528 = m499;
m520 = m494;
m524 = m496;
m531 = m501;
m517 = m504;
m533 = m503;
goto tail39;
}
}
tail39:;
{
u32 v231 = self->mUnk1C;
f32 v232 = At<f32>(frame, 0x30);
At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, m517);
At<u64>(frame, 0x18) = 0x0;
f32 m541;
f32 m543;
if ((u32)(v231 + 0x1u) == 0) {
f32 v233 = At<f32>(frame, 0x28);
f32 v234 = At<f32>(frame, 0x2C);
m541 = v233;
m543 = v234;
} else {
u64 t166 = (u64)((u64)v231 & 0x1FFFFull);
f32 v235 = At<f32>(frame, 0x28);
f32 v236 = At<f32>(frame, 0x2C);
u64 t167 = (u64)(t166 << 4);
u64 t168 = (u64)((u8*)a1 + 0x570160) + t167;
u64 v237 = At<u64>((void*)t168, 0x0);
if (!(v237 == 0)) {
u32 v238 = At<u32>((void*)v237, 0x18);
if (!(v238 != v231)) {
u32 v239 = (u32)At<u8>((void*)v237, 0x1C);
u32 t169 = (u32)(v239 & 0x6u);
f32 v240 = At<f32>(frame, 0x24);
if (!(t169 != 0x2u)) {
u64 v241 = At<u64>((void*)v237, 0x0);
u64 v242 = At<u64>((void*)v241, 0x10);
u64 r36 = ((u64 (*)(u64, f32, f32))v242)(v237, m517, JUNK_S(1));
if (!((u32)r36 != 0x444959ADu)) {
u64 v243 = At<u64>(frame, 0x40);
u64 v244 = At<u64>(frame, 0x48);
f32 v245 = At<f32>(frame, 0x38);
f32 t170 = __builtin_bit_cast(f32, (u32)v243) * v245;
f32 t171 = __builtin_bit_cast(f32, (u32)v243) * v240;
At<f32>(frame, 0xD0) = t170;
At<f32>(frame, 0xD4) = t171;
new ((frame + 0x58)) Result(Fn_7100359FEC(v237, a1, (frame + 0xD0), v236, t171));
u32 v246 = (u32)At<u8>(frame, 0x60);
if (v246 != 0) {
f32 v247 = At<f32>(frame, 0xD0);
f32 v248 = At<f32>(frame, 0x58);
f32 t172 = __builtin_fabsf(v247 - v248);
if (!(t172 < v232)) {
f32 v249 = At<f32>(frame, 0x5C);
m546 = v248;
m547 = v249;
m555 = m531;
m549 = v235;
m550 = m524;
m548 = m520;
m551 = v232;
m553 = m528;
m558 = m533;
m554 = v236;
m556 = (u8*)m531 + 0x170;
goto tail40;
}
f32 v250 = At<f32>(frame, 0xD4);
f32 v251 = At<f32>(frame, 0x5C);
f32 t173 = __builtin_fabsf(v250 - v251);
if (!(t173 < v232)) {
m546 = v248;
m547 = v251;
m555 = m531;
m549 = v235;
m550 = m524;
m548 = m520;
m551 = v232;
m553 = m528;
m558 = m533;
m554 = v236;
m556 = (u8*)m531 + 0x170;
goto tail40;
}
}
}
}
}
}
m541 = v235;
m543 = v236;
}
m589 = m531;
m583 = m541;
m584 = m524;
m582 = m520;
m585 = v232;
m587 = m528;
m592 = m533;
m588 = m543;
m590 = (u8*)m531 + 0x170;
goto tail42;
}
tail40:;
{
u64 v252 = At<u64>(frame, 0x40);
u64 v253 = At<u64>(frame, 0x48);
f32 v254 = At<f32>(frame, 0x4);
f32 t174 = __builtin_bit_cast(f32, (u32)v252) * v254;
u64 v255 = self->mUnk08;
f32 v256 = At<f32>((void*)v255, 0x1B8);
f32 t175 = v256 * v256;
f32 t176 = t174 * t174;
f32 t177 = __builtin_elementwise_fma(m546, m546, t176);
f32 t178 = __builtin_elementwise_fma(m547, m547, t177);
if (!(t178 < t175)) {
f32 t179 = m546 * m546;
f32 t180 = __builtin_elementwise_fma(t174, t174, t179);
f32 t181 = __builtin_elementwise_fma(m547, m547, t180);
f32 m561;
if (!(t181 > 0.0f)) {
m561 = 0.0f;
} else {
v4f t182 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v257 = At<f64>(G_71013BF2E0, 0);
v4f t183 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t181, vdupq_n_f32(0), 0), 0), t182, 0);
v4f t184 = vcombine_f32(vget_low_f32(vmaxq_f32(t183, vreinterpretq_f32_f64(vsetq_lane_f64(v257, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t185 = vcombine_f32(vrsqrte_f32(vget_low_f32(t184)), vdup_n_f32(0));
v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t185)), vdup_n_f32(0));
v4f t187 = vcombine_f32(vrsqrts_f32(vget_low_f32(t184), vget_low_f32(t186)), vdup_n_f32(0));
v4f t188 = vcombine_f32(vmul_f32(vget_low_f32(t185), vget_low_f32(t187)), vdup_n_f32(0));
v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t188)), vdup_n_f32(0));
v4f t190 = vcombine_f32(vrsqrts_f32(vget_low_f32(t184), vget_low_f32(t189)), vdup_n_f32(0));
v4f t191 = vcombine_f32(vmul_f32(vget_low_f32(t188), vget_low_f32(t190)), vdup_n_f32(0));
f32 t192 = t181 * vgetq_lane_f32(t191, 0);
m561 = t192;
}
m576 = m555;
m573 = m561;
m563 = m546;
m570 = t174;
m564 = m547;
m566 = m549;
m567 = m550;
m565 = m548;
m568 = m551;
m574 = m553;
m579 = m558;
m575 = m554;
m577 = m556;
goto tail41;
}
At<u32>(frame, 0xF4) = 0x0;
At<u64>(frame, 0xF8) = 0x0;
At<u32>(frame, 0x100) = 0x0;
At<u64>(frame, 0x40) = 0x0;
At<u64>(frame, 0x48) = 0x0;
m589 = m555;
m583 = m549;
m584 = m550;
m582 = m548;
m585 = m551;
m587 = m553;
m592 = m558;
m588 = m554;
m590 = m556;
goto tail42;
}
tail41:;
{
v4f t193 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
u32 v258 = At<u32>((void*)m576, 0x398);
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, m573);
At<u64>(frame, 0x48) = 0x0;
v4f t194 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m573, vdupq_n_f32(0), 0), 0), t193, 0);
v4f t195 = vcombine_f32(vrecpe_f32(vget_low_f32(t194)), vdup_n_f32(0));
v4f t196 = vcombine_f32(vrecps_f32(vget_low_f32(t195), vget_low_f32(t194)), vdup_n_f32(0));
v4f t197 = vcombine_f32(vmul_f32(vget_low_f32(t195), vget_low_f32(t196)), vdup_n_f32(0));
v4f t198 = vcombine_f32(vrecps_f32(vget_low_f32(t197), vget_low_f32(t194)), vdup_n_f32(0));
v4f t199 = vcombine_f32(vmul_f32(vget_low_f32(t197), vget_low_f32(t198)), vdup_n_f32(0));
f32 t200 = m563 * vgetq_lane_f32(t199, 0);
f32 t201 = m570 * vgetq_lane_f32(t199, 0);
f32 t202 = m564 * vgetq_lane_f32(t199, 0);
At<f32>(frame, 0xF4) = m573;
At<f32>(frame, 0xF8) = t200;
At<f32>(frame, 0xFC) = t201;
At<f32>(frame, 0x100) = t202;
if (!(v258 != 0)) {
u64 v259 = At<u64>(frame, 0xF8);
At<u64>(frame, 0xE8) = v259;
u32 v260 = At<u32>(frame, 0x100);
At<u32>(frame, 0xF0) = v260;
}
m589 = m576;
m583 = m566;
m584 = m567;
m582 = m565;
m585 = m568;
m587 = m574;
m592 = m579;
m588 = m575;
m590 = m577;
goto tail42;
}
tail42:;
{
u32 v261 = At<u32>((void*)m589, 0x398);
if (!(v261 != 0)) {
u32 v268 = self->mUnk18;
u64 t220 = (u64)((u64)v268 & 0x1FFFFull);
u64 t221 = (u64)(t220 << 4);
u64 t222 = (u64)((u8*)a1 + 0x570160) + t221;
u64 v269 = At<u64>((void*)t222, 0x0);
u64 v270 = At<u64>((void*)v269, 0x0);
u64 v271 = At<u64>((void*)v270, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v271)(v269, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u64 r39 = Fn_HandleOwner354BE4_Resolve(v269, a1);
u64 v272 = self->mUnk08;
u32 v273 = (u32)At<u8>((void*)v272, 0x7C);
if (!(v273 == 0)) {
u64 v290 = At<u64>(frame, 0x40);
u64 v291 = At<u64>(frame, 0x48);
f32 t233 = __builtin_bit_cast(f32, (u32)v290) - m587;
f32 v292 = At<f32>((void*)v272, 0x5C);
f32 v293 = At<f32>(frame, 0x34);
f32 t234 = v292 * v293;
f32 t235 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v290) - m587);
f32 t236 = t235 + -1.1920928955078125e-07f;
f32 t237 = (t233 >= 0.0f) ? 1.0f : -1.0f;
f32 t238 = __builtin_elementwise_fma(t234, t237, m587);
f32 t239 = (t234 < t236) ? t238 : __builtin_bit_cast(f32, (u32)v290);
m594 = t239;
m600 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v290), vcreate_u64(v291)));
m609 = m592;
m599 = v293;
m606 = m589;
m607 = m590;
goto tail43;
}
u64 v274 = At<u64>((void*)r39, 0x2E8);
u64 v275 = At<u64>(frame, 0x40);
u64 v276 = At<u64>(frame, 0x48);
f32 t223 = __builtin_bit_cast(f32, (u32)v275);
u64 v277 = At<u64>((void*)v274, 0x0);
f32 v278 = At<f32>(frame, 0x34);
u32 v279 = (u32)At<u8>((void*)v277, 0x56F);
if (v279 == 0) {
m594 = t223;
m600 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v275), vcreate_u64(v276)));
m609 = m592;
m599 = v278;
m606 = m589;
m607 = m590;
goto tail43;
}
u32 v280 = self->mUnk18;
u64 t224 = (u64)((u64)v280 & 0x1FFFFull);
u64 t225 = (u64)(t224 << 4);
u64 t226 = (u64)((u8*)a1 + 0x570160) + t225;
u64 v281 = At<u64>((void*)t226, 0x0);
u64 v282 = At<u64>((void*)v281, 0x0);
u64 v283 = At<u64>((void*)v282, 0x10);
((void (*)(u64, f32))v283)(v281, t223);
u64 r41 = Fn_HandleOwner354BE4_Resolve(v281, a1);
f32 v284 = At<f32>((void*)r41, 0x304);
f32 v285 = At<f32>((void*)r41, 0x33C);
f32 t227 = v284 * v285;
u64 v286 = At<u64>(frame, 0x40);
u64 v287 = At<u64>(frame, 0x48);
f32 t228 = (t227 >= 0.0f) ? t227 : 0.0f;
f32 t229 = t228 / v278;
f32 t230 = (v278 > 0.0f) ? t229 : 0.0f;
f32 v288 = At<f32>((void*)v277, 0x524);
f32 v289 = At<f32>(G_71013BEE48, 0);
At<f32>(frame, 0xBC) = t230;
f32 t231 = v288 * v289;
f32 t232 = __builtin_bit_cast(f32, (u32)v286);
if (t230 > t231) {
m594 = t232;
m600 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v286), vcreate_u64(v287)));
m609 = m592;
m599 = v278;
m606 = m589;
m607 = m590;
goto tail43;
}
m617 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v286), vcreate_u64(v287)));
m626 = m592;
m616 = v278;
m619 = t230;
m623 = m589;
m624 = m590;
goto tail44;
}
if (!(v261 != 0x1u)) {
u32 v263 = At<u32>(frame, 0xF8);
if ((u32)(0x7F800000u & (u32)~v263) == 0) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
u32 v264 = At<u32>(frame, 0xFC);
if ((u32)(0x7F800000u & (u32)~v264) == 0) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
u32 v265 = At<u32>(frame, 0x100);
if ((u32)(0x7F800000u & (u32)~v265) == 0) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
f32 t203 = __builtin_bit_cast(f32, v263);
f32 t204 = __builtin_bit_cast(f32, v264);
f32 t205 = t204 * t204;
f32 t206 = __builtin_bit_cast(f32, v265);
f32 t207 = __builtin_elementwise_fma(t203, t203, t205);
f32 t208 = __builtin_elementwise_fma(t206, t206, t207);
f32 v266 = At<f32>(G_71013BE960, 0);
if (!(t208 >= v266)) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
u32 t209 = __builtin_bit_cast(u32, m583);
u32 t210 = (u32)(t209 & 0x7F800000u);
if (t210 == 0x7F800000u) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
u32 t211 = __builtin_bit_cast(u32, m584);
u32 t212 = (u32)(t211 & 0x7F800000u);
if (t212 == 0x7F800000u) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
u32 t213 = __builtin_bit_cast(u32, m582);
u32 t214 = (u32)(t213 & 0x7F800000u);
if (t214 == 0x7F800000u) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
f32 t215 = m584 * m584;
f32 t216 = __builtin_elementwise_fma(m583, m583, t215);
f32 t217 = __builtin_elementwise_fma(m582, m582, t216);
if (!(t217 >= v266)) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
f32 t218 = __builtin_fabsf(t206);
f32 v267 = At<f32>(frame, 0xF8);
if (!(t218 < m585)) {
m692 = m583;
m694 = m585;
m691 = m582;
m696 = v267;
m690 = t206;
m689 = v266;
m698 = m587;
m699 = m588;
m702 = m590;
m704 = m592;
m701 = m589;
goto tail48;
} else {
f32 t219 = __builtin_fabsf(v267);
if (t219 < m585) {
m833 = m587;
m834 = m588;
m837 = m590;
m839 = m592;
m836 = m589;
goto tail55;
} else {
m692 = m583;
m694 = m585;
m691 = m582;
m696 = v267;
m690 = t206;
m689 = v266;
m698 = m587;
m699 = m588;
m702 = m590;
m704 = m592;
m701 = m589;
goto tail48;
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
}
f32 v262 = At<f32>(frame, 0x34);
m1085 = v262;
m1089 = m589;
m1092 = m592;
m1090 = m590;
m1087 = 0.0f;
goto tail69;
}
tail43:;
{
At<f32>(frame, 0xBC) = m594;
m617 = m600;
m626 = m609;
m616 = m599;
m619 = m594;
m623 = m606;
m624 = m607;
goto tail44;
}
tail44:;
{
f32 t240 = __builtin_fabsf(vgetq_lane_f32(m617, 0));
f32 v294 = At<f32>(G_71013BEEAC, 0);
f32 m628;
f32 m629;
f32 m630;
if (t240 < v294) {
Floats3f r42 = Fn_SafeNormalized((frame + 0xDC));
m628 = r42.f0;
m629 = r42.f1;
m630 = r42.f2;
} else {
f32 v295 = At<f32>(frame, 0xF8);
f32 v296 = At<f32>(frame, 0xFC);
f32 v297 = At<f32>(frame, 0x100);
m628 = v295;
m629 = v296;
m630 = v297;
}
m633 = m628;
m634 = m629;
m640 = m630;
m650 = m626;
m639 = m616;
m643 = m619;
m647 = m623;
m648 = m624;
goto tail45;
}
tail45:;
{
u64 v298 = self->mUnk08;
At<f32>(frame, 0xF8) = m633;
At<f32>(frame, 0xFC) = m634;
At<f32>(frame, 0x100) = m640;
u32 v299 = (u32)At<u8>((void*)v298, 0x1E9);
if (!(v299 != 0)) {
m651 = m633;
m652 = m634;
m658 = m640;
m657 = m639;
m665 = m647;
m668 = m650;
m666 = m648;
goto tail46;
}
u64 v300 = At<u64>((void*)m650, 0xA8);
u32 v301 = (u32)At<u8>((void*)v300, 0xD13);
if (!(v301 != 0)) {
m651 = m633;
m652 = m634;
m658 = m640;
m657 = m639;
m665 = m647;
m668 = m650;
m666 = m648;
goto tail46;
}
m680 = m643;
m670 = vsetq_lane_f32(m633, vdupq_n_f32(0), 0);
m671 = m634;
m677 = m640;
m676 = m639;
m684 = m647;
m687 = m650;
m685 = m648;
goto tail47;
}
tail46:;
{
u32 v302 = self->mUnk18;
u64 t241 = (u64)((u64)v302 & 0x1FFFFull);
u64 t242 = (u64)(t241 << 4);
u64 t243 = (u64)((u8*)a1 + 0x570160) + t242;
u64 v303 = At<u64>((void*)t243, 0x0);
u64 v304 = At<u64>((void*)v303, 0x0);
u64 v305 = At<u64>((void*)v304, 0x10);
((void (*)(u64, f32, f32, f32, f32))v305)(v303, m651, m652, m658, JUNK_S(3));
u64 r44 = Fn_HandleOwner354BE4_Resolve(v303, a1);
u64 v306 = At<u64>((void*)r44, 0x2E8);
u64 v307 = At<u64>((void*)v306, 0x0);
Floats4f r45 = Fn_71001ED928(v307, a1, (frame + 0xF8), m657, m657);
u32 v308 = self->mUnk18;
u64 t244 = (u64)((u64)v308 & 0x1FFFFull);
u64 t245 = (u64)(t244 << 4);
u64 t246 = (u64)((u8*)a1 + 0x570160) + t245;
u64 v309 = At<u64>((void*)t246, 0x0);
u64 v310 = At<u64>((void*)v309, 0x0);
u64 v311 = At<u64>((void*)v310, 0x10);
((void (*)(u64))v311)(v309);
u64 v312 = At<u64>((void*)v309, 0x20);
u64 v313 = At<u64>((void*)v312, 0x38);
f32 v314 = At<f32>((void*)v313, 0x8);
f32 v315 = At<f32>((void*)v313, 0x18);
f32 v316 = At<f32>((void*)v313, 0x28);
f32 t247 = r45.f2 * v315;
f32 t248 = __builtin_elementwise_fma(r45.f1, v314, t247);
f32 t249 = r45.f2 * v316;
f32 t250 = __builtin_elementwise_fma(r45.f0, v314, t249);
f32 t251 = r45.f3 * v314;
f32 t252 = __builtin_elementwise_fma(r45.f0, v315, t251);
f32 t253 = r45.f1 * v315;
f32 t254 = __builtin_elementwise_fma(r45.f0, v316, t253);
f32 t255 = __builtin_elementwise_fma(r45.f3, v316, t248);
f32 t256 = __builtin_elementwise_fma(-(v315), r45.f3, t250);
f32 t257 = __builtin_elementwise_fma(-(v316), r45.f1, t252);
f32 t258 = __builtin_elementwise_fma(-(v314), r45.f2, t254);
f32 t259 = r45.f1 * t255;
f32 t260 = __builtin_elementwise_fma(t256, r45.f0, t259);
f32 t261 = r45.f2 * t255;
f32 t262 = __builtin_elementwise_fma(t257, r45.f0, t261);
f32 t263 = r45.f3 * t255;
f32 t264 = __builtin_elementwise_fma(-(t257), r45.f3, t260);
f32 t265 = __builtin_elementwise_fma(-(t258), r45.f1, t262);
f32 t266 = __builtin_elementwise_fma(r45.f2, t258, t264);
f32 t267 = __builtin_elementwise_fma(t258, r45.f0, t263);
f32 t268 = __builtin_elementwise_fma(r45.f3, t256, t265);
f32 v317 = At<f32>(frame, 0xBC);
f32 t269 = __builtin_elementwise_fma(-(t256), r45.f2, t267);
f32 t270 = __builtin_elementwise_fma(r45.f1, t257, t269);
v4f t271 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t266, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t272 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t268, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t266, vdupq_n_f32(0), 0), 1);
v4f t273 = vcombine_f32(vmul_f32(vget_low_f32(t272), vget_low_f32(t272)), vdup_n_f32(0));
v4f t274 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t270, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
v4f t275 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t268, vdupq_n_f32(0), 0), 0), t271, 1);
v4f t276 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t270, vdupq_n_f32(0), 0), 0), t275, 2);
v4f t277 = vcombine_f32(vmul_f32(vget_low_f32(t274), vget_low_f32(t274)), vdup_n_f32(0));
v4f t278 = vcombine_f32(vget_low_f32(vaddq_f32(t277, t273)), vdup_n_f32(0));
v4f t279 = vcombine_f32(vpadd_f32(vget_low_f32(t278), vget_low_f32(t278)), vdup_n_f32(0));
v4f t280 = vcombine_f32(vrsqrte_f32(vget_low_f32(t279)), vdup_n_f32(0));
v4f t281 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t280)), vdup_n_f32(0));
v4f t282 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t281)), vdup_n_f32(0));
v4f t283 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t282)), vdup_n_f32(0));
v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
v4f t285 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t284)), vdup_n_f32(0));
v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
v4f t287 = vmulxq_laneq_f32(t276, t286, 0);
At<f64>(frame, 0xF8) = vgetq_lane_f64(vreinterpretq_f64_f32(t287), 0);
f32 t288 = vgetq_lane_f32(t287, 2);
At<f32>(frame, 0x100) = vgetq_lane_f32(t287, 2);
f32 t289 = vgetq_lane_f32(t287, 1);
m680 = v317;
m670 = t287;
m671 = t289;
m677 = t288;
m676 = m657;
m684 = m665;
m687 = m668;
m685 = m666;
goto tail47;
}
tail47:;
{
f32 t290 = m680 * vgetq_lane_f32(m670, 0);
f32 t291 = m680 * m671;
At<f32>(frame, 0xC0) = t290;
At<f32>(frame, 0xC4) = t291;
f32 t292 = m680 * m677;
At<f32>(frame, 0xC8) = t292;
m1085 = m676;
m1089 = m684;
m1092 = m687;
m1090 = m685;
m1087 = m680;
goto tail69;
}
tail48:;
{
f32 t293 = __builtin_fabsf(m692);
if (!(t293 < m694)) {
m713 = m696;
m707 = m690;
m706 = m689;
m708 = m691;
m709 = m692;
m715 = m698;
m716 = m699;
m719 = m702;
m721 = m704;
m718 = m701;
goto tail49;
} else {
f32 t294 = __builtin_fabsf(m691);
if (t294 < m694) {
m833 = m698;
m834 = m699;
m837 = m702;
m839 = m704;
m836 = m701;
goto tail55;
} else {
m713 = m696;
m707 = m690;
m706 = m689;
m708 = m691;
m709 = m692;
m715 = m698;
m716 = m699;
m719 = m702;
m721 = m704;
m718 = m701;
goto tail49;
}
}
}
tail49:;
{
u32 t295 = __builtin_bit_cast(u32, m713);
if (!((u32)(0x7F800000u & (u32)~t295) == 0)) {
f32 t296 = m707 * m707;
f32 t297 = __builtin_elementwise_fma(m713, m713, t296);
if (!(!(t297 >= m706))) {
f32 t298 = m713 * m713;
f32 t299 = __builtin_elementwise_fma(m707, m707, t298);
f32 m723;
if (!(t299 > 0.0f)) {
m723 = 0.0f;
} else {
v4f t300 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v318 = At<f64>(G_71013BF2E0, 0);
v4f t301 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t299, vdupq_n_f32(0), 0), 0), t300, 0);
v4f t302 = vcombine_f32(vget_low_f32(vmaxq_f32(t301, vreinterpretq_f32_f64(vsetq_lane_f64(v318, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t303 = vcombine_f32(vrsqrte_f32(vget_low_f32(t302)), vdup_n_f32(0));
v4f t304 = vcombine_f32(vmul_f32(vget_low_f32(t303), vget_low_f32(t303)), vdup_n_f32(0));
v4f t305 = vcombine_f32(vrsqrts_f32(vget_low_f32(t302), vget_low_f32(t304)), vdup_n_f32(0));
v4f t306 = vcombine_f32(vmul_f32(vget_low_f32(t303), vget_low_f32(t305)), vdup_n_f32(0));
v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t306), vget_low_f32(t306)), vdup_n_f32(0));
v4f t308 = vcombine_f32(vrsqrts_f32(vget_low_f32(t302), vget_low_f32(t307)), vdup_n_f32(0));
v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(t306), vget_low_f32(t308)), vdup_n_f32(0));
f32 t310 = t299 * vgetq_lane_f32(t309, 0);
m723 = t310;
}
m734 = m723;
m733 = m713;
m727 = m707;
m728 = m708;
m729 = m709;
m726 = m706;
m736 = m715;
m737 = m716;
m740 = m719;
m742 = m721;
m739 = m718;
goto tail50;
}
}
m746 = m708;
m747 = m709;
m744 = m706;
m753 = 0.0f;
m752 = 0.0f;
m754 = m715;
m755 = m716;
m758 = m719;
m760 = m721;
m757 = m718;
goto tail51;
}
tail50:;
{
f32 t311 = 1.0f / m734;
f32 t312 = m733 * t311;
f32 t313 = t311 * m727;
m746 = m728;
m747 = m729;
m744 = m726;
m753 = t313;
m752 = t312;
m754 = m736;
m755 = m737;
m758 = m740;
m760 = m742;
m757 = m739;
goto tail51;
}
tail51:;
{
f32 t314 = m746 * m746;
f32 t315 = __builtin_elementwise_fma(m747, m747, t314);
if (!(!(t315 >= m744))) {
f32 t316 = m747 * m747;
f32 t317 = __builtin_elementwise_fma(m746, m746, t316);
f32 m762;
if (!(t317 > 0.0f)) {
m762 = 0.0f;
} else {
v4f t318 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v319 = At<f64>(G_71013BF2E0, 0);
v4f t319 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t317, vdupq_n_f32(0), 0), 0), t318, 0);
v4f t320 = vcombine_f32(vget_low_f32(vmaxq_f32(t319, vreinterpretq_f32_f64(vsetq_lane_f64(v319, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t321 = vcombine_f32(vrsqrte_f32(vget_low_f32(t320)), vdup_n_f32(0));
v4f t322 = vcombine_f32(vmul_f32(vget_low_f32(t321), vget_low_f32(t321)), vdup_n_f32(0));
v4f t323 = vcombine_f32(vrsqrts_f32(vget_low_f32(t320), vget_low_f32(t322)), vdup_n_f32(0));
v4f t324 = vcombine_f32(vmul_f32(vget_low_f32(t321), vget_low_f32(t323)), vdup_n_f32(0));
v4f t325 = vcombine_f32(vmul_f32(vget_low_f32(t324), vget_low_f32(t324)), vdup_n_f32(0));
v4f t326 = vcombine_f32(vrsqrts_f32(vget_low_f32(t320), vget_low_f32(t325)), vdup_n_f32(0));
v4f t327 = vcombine_f32(vmul_f32(vget_low_f32(t324), vget_low_f32(t326)), vdup_n_f32(0));
f32 t328 = t317 * vgetq_lane_f32(t327, 0);
m762 = t328;
}
m767 = m762;
m770 = m747;
m769 = m746;
m777 = m753;
m776 = m752;
m778 = m754;
m779 = m755;
m782 = m758;
m784 = m760;
m781 = m757;
goto tail52;
}
m796 = m753;
m786 = 0.0f;
m795 = m752;
m794 = 0.0f;
m797 = m754;
m798 = m755;
m801 = m758;
m803 = m760;
m800 = m757;
goto tail53;
}
tail52:;
{
f32 t329 = 1.0f / m767;
f32 t330 = m770 * t329;
f32 t331 = m769 * t329;
m796 = m777;
m786 = t331;
m795 = m776;
m794 = t330;
m797 = m778;
m798 = m779;
m801 = m782;
m803 = m784;
m800 = m781;
goto tail53;
}
tail53:;
{
u64 v320 = self->mUnk08;
f32 t332 = m796 * m786;
f32 t333 = __builtin_elementwise_fma(m795, m794, t332);
f32 v321 = At<f32>((void*)v320, 0x1D4);
f32 v322 = At<f32>(G_71013BED94, 0);
f32 t334 = v321 * v322;
f32 v323 = At<f32>(G_71013BE478, 0);
f32 v324 = At<f32>(G_71013BED30, 0);
f32 t335 = t334 * v323;
f32 t336 = __builtin_fabsf(t335);
f32 m805;
if (t336 <= v324) {
m805 = t335;
} else {
f32 v325 = At<f32>(G_71013BEE04, 0);
f32 v326 = At<f32>(G_71013BEC34, 0);
f32 t337 = t335 * v325;
f32 t338 = __builtin_bit_cast(f32, (u32)(t337 != t337 ? 0 : t337 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t337 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t337));
f32 t339 = (f32)__builtin_bit_cast(s32, t338);
f32 t340 = __builtin_elementwise_fma(t339, v326, t335);
f32 t341 = t340 + v326;
f32 v327 = At<f32>(G_71013BEB2C, 0);
f32 t342 = t340 + v323;
f32 t343 = t340 + v327;
f32 t344 = v327 - t340;
f32 t345 = (t344 >= 0.0f) ? t342 : t340;
f32 t346 = (t343 >= 0.0f) ? t341 : t345;
m805 = t346;
}
m811 = m805;
m810 = t333;
m821 = m797;
m822 = m798;
m825 = m801;
m827 = m803;
m824 = m800;
goto tail54;
}
tail54:;
{
f32 t347 = m811 * m811;
f32 v328 = At<f32>(G_71013BE5A4, 0);
f32 v329 = At<f32>(G_71013BE69C, 0);
f32 t348 = t347 * t347;
f32 t349 = __builtin_elementwise_fma(t347, v328, 1.0f);
f32 t350 = __builtin_elementwise_fma(t348, v329, t349);
f32 t351 = t347 * t348;
f32 v330 = At<f32>(G_71013BE6E4, 0);
f32 t352 = __builtin_elementwise_fma(t351, v330, t350);
f32 t353 = t347 * t351;
f32 v331 = At<f32>(G_71013BEF78, 0);
f32 t354 = __builtin_elementwise_fma(t353, v331, t352);
if (!(m810 <= t354)) {
m833 = m821;
m834 = m822;
m837 = m825;
m839 = m827;
m836 = m824;
goto tail55;
}
m854 = G_71013BFA7C;
m841 = 0.0f;
m847 = m821;
m848 = m822;
m851 = m825;
m853 = m827;
m850 = m824;
goto tail56;
}
tail55:;
{
m854 = (frame + 0xDC);
m841 = m833;
m847 = m833;
m848 = m834;
m851 = m837;
m853 = m839;
m850 = m836;
goto tail56;
}
tail56:;
{
u64 v332 = At<u64>((void*)m854, 0x0);
At<f32>(frame, 0xBC) = m841;
At<u64>(frame, 0xC0) = v332;
u32 v333 = At<u32>((void*)m854, 0x8);
u64 v334 = At<u64>(frame, 0x40);
u64 v335 = At<u64>(frame, 0x48);
At<u32>(frame, 0xC8) = v333;
u32 v336 = (u32)self->mUnk13F;
if (!(v336 != 0)) {
u64 v342 = self->mUnk08;
u32 v343 = (u32)At<u8>((void*)v342, 0x7C);
if (v343 == 0) {
f32 v344 = At<f32>(frame, 0xF8);
f32 v345 = At<f32>(frame, 0xFC);
At<u32>(frame, 0xBC) = (u32)v334;
f32 v346 = At<f32>(frame, 0x100);
f32 t361 = __builtin_bit_cast(f32, (u32)v334) * v345;
f32 v347 = At<f32>(frame, 0x34);
f32 t362 = __builtin_bit_cast(f32, (u32)v334) * v344;
At<f32>(frame, 0xC0) = t362;
At<f32>(frame, 0xC4) = t361;
f32 t363 = __builtin_bit_cast(f32, (u32)v334) * v346;
m996 = t363;
m997 = t361;
m1003 = v346;
m1007 = m851;
m1009 = m853;
m1006 = m850;
m1005 = m848;
m1002 = v347;
goto tail64;
} else {
u32 v348 = (u32)At<u8>((void*)v342, 0x1DE);
if (v348 != 0) {
if (!(!(m841 > __builtin_bit_cast(f32, (u32)v334)))) {
f32 v353 = At<f32>((void*)v342, 0x60);
f32 v354 = At<f32>(frame, 0x34);
f32 t369 = __builtin_elementwise_fma(-(v353), v354, m841);
u64 v355 = At<u64>(frame, 0x40);
u64 v356 = At<u64>(frame, 0x48);
f32 t370 = __builtin_bit_cast(f32, (u32)v355) - t369;
f32 t371 = (t370 >= 0.0f) ? __builtin_bit_cast(f32, (u32)v355) : t369;
f32 v357 = At<f32>(frame, 0x2C);
f32 t372 = t371 - v357;
f32 t373 = (t372 >= 0.0f) ? v357 : t371;
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t373);
At<u64>(frame, 0x48) = 0x0;
m940 = m851;
m942 = m853;
m939 = m850;
goto tail60;
}
if (!(!(m841 < __builtin_bit_cast(f32, (u32)v334)))) {
f32 v349 = At<f32>((void*)v342, 0x60);
f32 v350 = At<f32>(frame, 0x34);
f32 t364 = __builtin_elementwise_fma(v349, v350, m841);
f32 t365 = 0.0f - t364;
u64 v351 = At<u64>(frame, 0x40);
u64 v352 = At<u64>(frame, 0x48);
f32 t366 = (t365 >= 0.0f) ? 0.0f : t364;
f32 t367 = t366 - __builtin_bit_cast(f32, (u32)v351);
f32 t368 = (t367 >= 0.0f) ? __builtin_bit_cast(f32, (u32)v351) : t366;
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t368);
At<u64>(frame, 0x48) = 0x0;
m940 = m851;
m942 = m853;
m939 = m850;
goto tail60;
}
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, m841);
At<u64>(frame, 0x48) = 0x0;
m956 = m851;
m958 = m853;
m955 = m850;
goto tail61;
} else {
f32 v358 = At<f32>((void*)v342, 0x60);
f32 v359 = At<f32>(frame, 0x34);
f32 v360 = At<f32>(frame, 0xF8);
f32 v361 = At<f32>(frame, 0xFC);
f32 t374 = v358 * v360;
f32 t375 = v358 * v361;
f32 v362 = At<f32>(frame, 0xC0);
f32 v363 = At<f32>(frame, 0xC4);
f32 v364 = At<f32>(frame, 0x100);
f32 t376 = t374 * v359;
f32 t377 = t376 + v362;
f32 t378 = t375 * v359;
u32 t379 = __builtin_bit_cast(u32, t377);
f32 t380 = t378 + v363;
At<f32>(frame, 0xC0) = t377;
At<f32>(frame, 0xC4) = t380;
if ((u32)(0x7F800000u & (u32)~t379) == 0) {
m872 = m847;
m871 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v334), vcreate_u64(v335)));
m873 = m848;
m876 = m851;
m878 = m853;
m875 = m850;
m866 = v359;
goto tail57;
}
u32 t381 = __builtin_bit_cast(u32, t380);
if ((u32)(0x7F800000u & (u32)~t381) == 0) {
m872 = m847;
m871 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v334), vcreate_u64(v335)));
m873 = m848;
m876 = m851;
m878 = m853;
m875 = m850;
m866 = v359;
goto tail57;
}
f32 t382 = v358 * v364;
f32 v365 = At<f32>(frame, 0xC8);
f32 t383 = t382 * v359;
f32 t384 = t383 + v365;
u32 t385 = __builtin_bit_cast(u32, t384);
u32 t386 = (u32)(t385 & 0x7F800000u);
if (t386 == 0x7F800000u) {
m872 = m847;
m871 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v334), vcreate_u64(v335)));
m873 = m848;
m876 = m851;
m878 = m853;
m875 = m850;
m866 = v359;
goto tail57;
}
f32 t387 = t380 * t380;
f32 t388 = __builtin_elementwise_fma(t377, t377, t387);
f32 v366 = At<f32>(G_71013BE960, 0);
f32 t389 = __builtin_elementwise_fma(t384, t384, t388);
v4f m858;
f32 m857;
f32 m856;
f32 m855;
if (!(t389 >= v366)) {
m858 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m857 = 0.0f;
m856 = 0.0f;
m855 = 0.0f;
} else {
f64 v367 = At<f64>(frame, 0xC0);
v4f t390 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v367, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v367, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
f64 t391 = __builtin_bit_cast(f64, (u64)t385);
v4f t392 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t391, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v367, vdupq_n_f64(0), 0))), 1));
v4f t393 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t391, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t391, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t394 = vcombine_f32(vget_low_f32(vaddq_f32(t393, t390)), vdup_n_f32(0));
v4f t395 = vcombine_f32(vpadd_f32(vget_low_f32(t394), vget_low_f32(t394)), vdup_n_f32(0));
v4f t396 = vcombine_f32(vrsqrte_f32(vget_low_f32(t395)), vdup_n_f32(0));
v4f t397 = vcombine_f32(vmul_f32(vget_low_f32(t396), vget_low_f32(t396)), vdup_n_f32(0));
v4f t398 = vcombine_f32(vrsqrts_f32(vget_low_f32(t395), vget_low_f32(t397)), vdup_n_f32(0));
v4f t399 = vcombine_f32(vmul_f32(vget_low_f32(t396), vget_low_f32(t398)), vdup_n_f32(0));
v4f t400 = vcombine_f32(vmul_f32(vget_low_f32(t399), vget_low_f32(t399)), vdup_n_f32(0));
v4f t401 = vcombine_f32(vrsqrts_f32(vget_low_f32(t395), vget_low_f32(t400)), vdup_n_f32(0));
v4f t402 = vcombine_f32(vmul_f32(vget_low_f32(t399), vget_low_f32(t401)), vdup_n_f32(0));
v4f t403 = vmulxq_laneq_f32(t392, t402, 0);
v4f t404 = vcombine_f32(vmul_f32(vget_low_f32(t395), vget_low_f32(t402)), vdup_n_f32(0));
u64 t405 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t403), 0));
f32 t406 = vgetq_lane_f32(t403, 2);
u64 t407 = (u64)(t405 >> 32);
f32 t408 = __builtin_bit_cast(f32, (u32)t405);
f32 t409 = __builtin_bit_cast(f32, (u32)t407);
m858 = t404;
m857 = t408;
m856 = t409;
m855 = t406;
}
m893 = m847;
m892 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v334), vcreate_u64(v335)));
m889 = m858;
m894 = m848;
m888 = m857;
m882 = m856;
m881 = m855;
m897 = m851;
m899 = m853;
m896 = m850;
m887 = v359;
goto tail58;
}
}
}
f32 v337 = At<f32>(self, 0x108);
f32 v338 = At<f32>(frame, 0x34);
f32 t355 = __builtin_elementwise_fma(v337, v338, m847);
f32 t356 = t355 + -0.5f;
f32 v339 = At<f32>(frame, 0xF8);
f32 v340 = At<f32>(frame, 0xFC);
f32 t357 = (t356 >= 0.0f) ? t355 : 0.5f;
f32 v341 = At<f32>(frame, 0x100);
f32 t358 = v339 * t357;
f32 t359 = v340 * t357;
f32 t360 = v341 * t357;
At<f32>(frame, 0xBC) = t357;
At<f32>(frame, 0xC0) = t358;
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, t357);
At<u64>(frame, 0x48) = 0x0;
At<f32>(frame, 0xC4) = t359;
At<f32>(frame, 0xC8) = t360;
m1010 = t360;
m1011 = t358;
m1017 = t359;
m1021 = m851;
m1023 = m853;
m1020 = m850;
m1019 = m848;
m1016 = v338;
goto tail65;
}
tail57:;
{
m893 = m872;
m892 = m871;
m889 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m894 = m873;
m888 = 0.0f;
m882 = 0.0f;
m881 = 0.0f;
m897 = m876;
m899 = m878;
m896 = m875;
m887 = m866;
goto tail58;
}
tail58:;
{
f32 m905;
if (m893 > vgetq_lane_f32(m892, 0)) {
f32 t410 = vgetq_lane_f32(m892, 0) - vgetq_lane_f32(m889, 0);
f32 t411 = (t410 >= 0.0f) ? vgetq_lane_f32(m892, 0) : vgetq_lane_f32(m889, 0);
f32 t412 = t411 - m894;
f32 t413 = (t412 >= 0.0f) ? m894 : t411;
m905 = t413;
} else {
f32 t414 = 0.0f - vgetq_lane_f32(m889, 0);
f32 t415 = (t414 >= 0.0f) ? 0.0f : vgetq_lane_f32(m889, 0);
f32 t416 = t415 - vgetq_lane_f32(m892, 0);
f32 t417 = (t416 >= 0.0f) ? vgetq_lane_f32(m892, 0) : t415;
m905 = t417;
}
m917 = m905;
m913 = m888;
m907 = m882;
m906 = m881;
m922 = m897;
m924 = m899;
m921 = m896;
m919 = m894;
m912 = m887;
goto tail59;
}
tail59:;
{
f32 t418 = m917 * m913;
f32 t419 = m917 * m907;
At<f32>(frame, 0xBC) = m917;
At<f32>(frame, 0xC0) = t418;
f32 t420 = m917 * m906;
At<f32>(frame, 0xC4) = t419;
At<f32>(frame, 0xC8) = t420;
At<u64>(frame, 0x40) = (u64)__builtin_bit_cast(u32, m917);
At<u64>(frame, 0x48) = 0x0;
m1010 = t420;
m1011 = t419;
m1017 = t418;
m1021 = m922;
m1023 = m924;
m1020 = m921;
m1019 = m919;
m1016 = m912;
goto tail65;
}
tail60:;
{
u64 v368 = At<u64>(frame, 0x40);
u64 v369 = At<u64>(frame, 0x48);
At<u32>(frame, 0xBC) = (u32)v368;
m956 = m940;
m958 = m942;
m955 = m939;
goto tail61;
}
tail61:;
{
Floats3f r47 = Fn_SafeNormalized((frame + 0xDC));
f32 v370 = At<f32>(frame, 0x30);
At<f32>(frame, 0x58) = r47.f0;
At<f32>(frame, 0x5C) = r47.f1;
f32 t421 = __builtin_fabsf(r47.f0);
At<f32>(frame, 0x60) = r47.f2;
if (!(t421 < v370)) {
m961 = t421;
m969 = v370;
m976 = m956;
m978 = m958;
m975 = m955;
goto tail62;
}
f32 t422 = __builtin_fabsf(r47.f1);
f32 v371 = At<f32>(frame, 0x30);
if (!(t422 < v371)) {
m961 = t422;
m969 = v370;
m976 = m956;
m978 = m958;
m975 = m955;
goto tail62;
}
f32 v372 = At<f32>(frame, 0x30);
f32 t423 = __builtin_fabsf(r47.f2);
if (!(t423 < v372)) {
m961 = t423;
m969 = v370;
m976 = m956;
m978 = m958;
m975 = m955;
goto tail62;
}
u64 v373 = At<u64>(frame, 0xF8);
At<u64>(frame, 0xC0) = v373;
u32 v374 = At<u32>(frame, 0x100);
f32 v375 = At<f32>(frame, 0xC0);
f32 v376 = At<f32>(frame, 0xC4);
At<u32>(frame, 0xC8) = v374;
f32 v377 = At<f32>(frame, 0xC8);
m979 = v375;
m980 = v376;
m986 = v377;
m993 = m956;
m995 = m958;
m992 = m955;
goto tail63;
}
tail62:;
{
u32 v378 = self->mUnk18;
u64 t424 = (u64)((u64)v378 & 0x1FFFFull);
u64 t425 = (u64)(t424 << 4);
u64 t426 = (u64)((u8*)a1 + 0x570160) + t425;
u64 v379 = At<u64>((void*)t426, 0x0);
u64 v380 = At<u64>((void*)v379, 0x0);
u64 v381 = At<u64>((void*)v380, 0x10);
((void (*)(u64, f32, f32, f32, f32))v381)(v379, m961, JUNK_S(1), JUNK_S(2), m969);
u64 r49 = Fn_HandleOwner354BE4_Resolve(v379, a1);
u64 v382 = At<u64>((void*)r49, 0x2E8);
u64 v383 = At<u64>((void*)v382, 0x0);
f32 v384 = At<f32>((void*)v383, 0x24);
f32 v385 = At<f32>(G_71013BEF24, 0);
f32 t427 = v384 * v385;
f32 v386 = At<f32>(frame, 0x34);
f32 t428 = t427 * v386;
At<f32>(frame, 0xD0) = t428;
Floats4f r50 = Fn_AngleBetween((frame + 0xF8), (frame + 0x58), t427, v386);
f32 v387 = At<f32>(frame, 0xD0);
At<f32>(frame, 0xCC) = r50.f0;
u64 t429 = (u64)((r50.f0 > v387) ? (u64)(u64)((frame + 0xD0)) : (u64)(u64)((frame + 0xCC)));
Floats3f r51 = Fn_RotateToward26FD54((frame + 0x58), (frame + 0xF8), t429, r50.f0, v387, r50.f2, r50.f3);
m979 = r51.f0;
m980 = r51.f1;
m986 = r51.f2;
m993 = m976;
m995 = m978;
m992 = m975;
goto tail63;
}
tail63:;
{
u64 v388 = At<u64>(frame, 0x40);
u64 v389 = At<u64>(frame, 0x48);
f32 t430 = m979 * __builtin_bit_cast(f32, (u32)v388);
f32 t431 = m980 * __builtin_bit_cast(f32, (u32)v388);
f32 v390 = At<f32>(frame, 0x34);
f32 v391 = At<f32>(frame, 0x2C);
At<f32>(frame, 0xC0) = t430;
At<f32>(frame, 0xC4) = t431;
f32 t432 = m986 * __builtin_bit_cast(f32, (u32)v388);
m996 = t432;
m997 = t431;
m1003 = m986;
m1007 = m993;
m1009 = m995;
m1006 = m992;
m1005 = v391;
m1002 = v390;
goto tail64;
}
tail64:;
{
At<f32>(frame, 0xC8) = m996;
m1010 = m996;
m1011 = m997;
m1017 = m1003;
m1021 = m1007;
m1023 = m1009;
m1020 = m1006;
m1019 = m1005;
m1016 = m1002;
goto tail65;
}
tail65:;
{
u32 v392 = self->mUnk18;
u64 t433 = (u64)((u64)v392 & 0x1FFFFull);
u64 t434 = (u64)(t433 << 4);
u64 t435 = (u64)((u8*)a1 + 0x570160) + t434;
u64 v393 = At<u64>((void*)t435, 0x0);
u64 v394 = At<u64>((void*)v393, 0x0);
u64 v395 = At<u64>((void*)v394, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v395)(v393, m1010, m1011, m1017, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
u64 v396 = At<u64>((void*)v393, 0x20);
u64 v397 = At<u64>((void*)v396, 0x38);
f32 r53 = Fn_Get354C68(m1021, m1023, (u8*)v397 + 0x3C);
if (r53 <= 1.0f) {
m1052 = m1019;
m1048 = m1016;
m1055 = m1020;
m1058 = m1023;
m1056 = m1021;
goto tail67;
} else {
u32 v398 = At<u32>(frame, 0x3C);
if (v398 == 0) {
m1037 = m1020;
m1034 = m1019;
m1030 = m1016;
m1040 = m1023;
m1038 = m1021;
goto tail66;
} else {
u32 v399 = self->mUnk18;
u64 t436 = (u64)((u64)v399 & 0x1FFFFull);
u64 t437 = (u64)(t436 << 4);
u64 t438 = (u64)((u8*)a1 + 0x570160) + t437;
u64 v400 = At<u64>((void*)t438, 0x0);
u64 v401 = At<u64>((void*)v400, 0x0);
u64 v402 = At<u64>((void*)v401, 0x10);
((void (*)(u64))v402)(v400);
u64 v403 = At<u64>((void*)v400, 0x20);
f32 v404 = At<f32>(frame, 0x88);
f32 v405 = At<f32>(frame, 0x8C);
u64 v406 = At<u64>((void*)v403, 0x38);
f32 v407 = At<f32>((void*)v406, 0x3C);
f32 v408 = At<f32>((void*)v406, 0x40);
f32 t439 = v408 - v405;
f32 v409 = At<f32>(frame, 0x90);
f32 t440 = v407 - v404;
f32 v410 = At<f32>((void*)v406, 0x44);
f32 t441 = t439 * t439;
f32 t442 = v410 - v409;
f32 t443 = __builtin_elementwise_fma(t440, t440, t441);
f32 t444 = __builtin_elementwise_fma(t442, t442, t443);
if (t444 <= 1.0f) {
m1052 = m1019;
m1048 = m1016;
m1055 = m1020;
m1058 = m1023;
m1056 = m1021;
goto tail67;
} else {
m1037 = m1020;
m1034 = m1019;
m1030 = m1016;
m1040 = m1023;
m1038 = m1021;
goto tail66;
}
}
}
}
tail66:;
{
u32 v411 = (u32)At<u8>((void*)m1037, 0x35C);
if (v411 != 0) {
m1052 = m1034;
m1048 = m1030;
m1055 = m1037;
m1058 = m1040;
m1056 = m1038;
goto tail67;
}
m1069 = m1034;
m1065 = m1030;
m1072 = m1037;
m1075 = m1040;
m1073 = m1038;
goto tail68;
}
tail67:;
{
f32 v412 = At<f32>(frame, 0xF8);
f32 v413 = At<f32>(frame, 0xFC);
u64 v414 = At<u64>(frame, 0x40);
u64 v415 = At<u64>(frame, 0x48);
f32 t445 = __builtin_bit_cast(f32, (u32)v414) * v412;
f32 v416 = At<f32>(frame, 0x100);
f32 t446 = __builtin_bit_cast(f32, (u32)v414) * v413;
At<f32>(frame, 0xC0) = t445;
At<f32>(frame, 0xC4) = t446;
f32 t447 = __builtin_bit_cast(f32, (u32)v414) * v416;
At<f32>(frame, 0xC8) = t447;
m1069 = m1052;
m1065 = m1048;
m1072 = m1055;
m1075 = m1058;
m1073 = m1056;
goto tail68;
}
tail68:;
{
u64 v417 = At<u64>(frame, 0x40);
u64 v418 = At<u64>(frame, 0x48);
f32 m1080;
if (__builtin_bit_cast(f32, (u32)v417) > m1069) {
f32 t448 = m1069 / __builtin_bit_cast(f32, (u32)v417);
f32 v419 = At<f32>(frame, 0xC0);
f32 v420 = At<f32>(frame, 0xC4);
f32 v421 = At<f32>(frame, 0xC8);
At<f32>(frame, 0xBC) = m1069;
f32 t449 = t448 * v419;
f32 t450 = t448 * v420;
f32 t451 = t448 * v421;
At<f32>(frame, 0xC0) = t449;
At<f32>(frame, 0xC4) = t450;
At<f32>(frame, 0xC8) = t451;
m1080 = m1069;
} else {
f32 t452 = __builtin_bit_cast(f32, (u32)v417);
m1080 = t452;
}
m1085 = m1065;
m1089 = m1072;
m1092 = m1075;
m1090 = m1073;
m1087 = m1080;
goto tail69;
}
tail69:;
{
u64 v422 = self->mUnk08;
u32 v423 = (u32)At<u8>((void*)v422, 0x1E4);
if (v423 != 0) {
if (!(!(m1085 > 0.0f))) {
bool r55 = Fn_AtLimit11F8E0(m1089, a1);
if (!(r55)) {
u32 v424 = (u32)At<u8>((void*)m1089, 0x35C);
if (!(v424 != 0)) {
u32 v425 = self->mUnk24;
if (!((u32)(v425 + 0x1u) == 0)) {
u64 t453 = (u64)((u64)v425 & 0x1FFFFull);
u64 t454 = (u64)(t453 << 4);
u64 t455 = (u64)((u8*)a1 + 0x570160) + t454;
u64 v426 = At<u64>((void*)t455, 0x0);
if (!(v426 == 0)) {
u32 v427 = At<u32>((void*)v426, 0x18);
if (!(v427 != v425)) {
u32 v428 = (u32)At<u8>((void*)v426, 0x1C);
u32 t456 = (u32)(v428 & 0x6u);
if (!(t456 != 0x2u)) {
u64 v429 = At<u64>((void*)v426, 0x0);
u64 v430 = At<u64>((void*)v429, 0x10);
u64 r56 = ((u64 (*)(u64))v430)(v426);
if (!((u32)r56 != 0x29CFC9F0u)) {
u32 v431 = At<u32>((void*)v426, 0x38);
if (!(v431 == 0x1u)) {
f32 r57 = ((f32 (*)(u64, void*))Fn_7100355EE4)(m1089, a1);
u64 v432 = self->mUnk08;
f32 v433 = At<f32>((void*)v432, 0x1CC);
if (!(!(r57 < v433))) {
u32 v434 = (u32)At<u8>((void*)m1089, 0x553);
if (v434 == 0) {
m1226 = m1089;
m1227 = v426;
m1216 = r57;
m1222 = m1087;
m1220 = m1085;
m1229 = m1092;
goto tail75;
}
u64 v435 = (u64)(s32)At<u32>((void*)m1089, 0x100);
u64 t457 = (u64)(v435 << 4);
u64 v436 = At<u64>((void*)m1089, 0xF8);
u64 t458 = (u64)((u8*)v436) + t457;
u64 v437 = At<u64>((void*)t458, 0x0);
u64 v438 = At<u64>((void*)v437, 0x0);
u64 v439 = At<u64>((void*)v438, 0x70);
bool r58 = ((bool (*)(u64, f32))v439)(v437, v433);
bool m1095;
if (!r58) {
u32 v440 = (u32)At<u8>((void*)m1089, 0x553);
if (v440 == 0) {
m1226 = m1089;
m1227 = v426;
m1216 = r57;
m1222 = m1087;
m1220 = m1085;
m1229 = m1092;
goto tail75;
}
u64 v441 = (u64)(s32)At<u32>((void*)m1089, 0x100);
u64 t459 = (u64)(v441 << 4);
u64 v442 = At<u64>((void*)m1089, 0xF8);
u64 t460 = (u64)((u8*)v442) + t459;
u64 v443 = At<u64>((void*)t460, 0x0);
u64 v444 = At<u64>((void*)v443, 0x0);
u64 v445 = At<u64>((void*)v444, 0x78);
bool r59 = ((bool (*)(u64))v445)(v443);
m1095 = r59;
} else {
m1095 = 0x1;
}
m1241 = m1089;
m1243 = m1095;
m1242 = v426;
m1231 = r57;
m1237 = m1087;
m1235 = m1085;
m1244 = m1092;
goto tail76;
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
} else {
u64 v446 = At<u64>((void*)m1092, 0xA8);
u32 v447 = (u32)At<u8>((void*)v446, 0xD13);
if (v447 != 0) {
m1145 = m1090;
m1147 = m1092;
m1144 = m1089;
m1142 = m1087;
m1140 = m1085;
goto tail70;
}
u64 v448 = At<u64>((void*)m1092, 0x30);
u32 v449 = (u32)At<u8>((void*)v448, 0xB4);
if (!(v449 == 0)) {
m1145 = m1090;
m1147 = m1092;
m1144 = m1089;
m1142 = m1087;
m1140 = m1085;
goto tail70;
}
}
m1335 = m1085;
m1337 = m1087;
goto tail81;
}
tail70:;
{
u32 v450 = self->mUnk18;
u64 t461 = (u64)((u64)v450 & 0x1FFFFull);
u64 t462 = (u64)(t461 << 4);
u64 t463 = (u64)((u8*)a1 + 0x570160) + t462;
u64 v451 = At<u64>((void*)t463, 0x0);
u64 v452 = At<u64>((void*)v451, 0x0);
u64 v453 = At<u64>((void*)v452, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v453)(v451, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u64 v454 = At<u64>((void*)v451, 0x20);
u64 v455 = At<u64>((void*)v454, 0x38);
f32 r61 = Fn_Get354C68(m1145, m1147, (u8*)v455 + 0x3C);
u64 v456 = At<u64>(frame, 0x10);
u64 v457 = At<u64>(frame, 0x18);
if (r61 < __builtin_bit_cast(f32, (u32)v456)) {
u64 r62 = Fn_7100356F2C(m1145, m1147);
u64 v458 = At<u64>(frame, 0x10);
u64 v459 = At<u64>(frame, 0x18);
if ((u32)r62 == 0x5u) {
m1163 = m1147;
m1149 = r61;
m1160 = m1144;
m1154 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v458), vcreate_u64(v459)));
m1156 = m1142;
m1153 = m1140;
goto tail71;
} else {
if ((u32)r62 != 0x2u) {
m1164 = r61;
m1175 = m1144;
m1171 = m1142;
m1168 = m1140;
goto tail72;
} else {
m1163 = m1147;
m1149 = r61;
m1160 = m1144;
m1154 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v458), vcreate_u64(v459)));
m1156 = m1142;
m1153 = m1140;
goto tail71;
}
}
}
m1190 = m1144;
m1184 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v456), vcreate_u64(v457)));
m1186 = m1142;
m1183 = m1140;
goto tail73;
}
tail71:;
{
u32 v460 = (u32)At<u8>((void*)m1163, 0x1E4);
if (!(v460 == 0)) {
m1164 = m1149;
m1175 = m1160;
m1171 = m1156;
m1168 = m1153;
goto tail72;
}
m1190 = m1160;
m1184 = m1154;
m1186 = m1156;
m1183 = m1153;
goto tail73;
}
tail72:;
{
m1190 = m1175;
m1184 = vsetq_lane_f32(m1164, vdupq_n_f32(0), 0);
m1186 = m1171;
m1183 = m1168;
goto tail73;
}
tail73:;
{
u32 v461 = (u32)At<u8>((void*)m1190, 0x35C);
v4f m1194;
if (v461 != 0) {
u32 v462 = self->mUnk18;
u64 t464 = (u64)((u64)v462 & 0x1FFFFull);
u64 t465 = (u64)(t464 << 4);
u64 t466 = (u64)((u8*)a1 + 0x570160) + t465;
u64 v463 = At<u64>((void*)t466, 0x0);
u64 v464 = At<u64>((void*)v463, 0x0);
u64 v465 = At<u64>((void*)v464, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32))v465)(v463, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), vgetq_lane_f32(m1184, 0));
u64 v466 = At<u64>((void*)v463, 0x20);
f32 v467 = At<f32>((void*)m1190, 0x350);
f32 v468 = At<f32>((void*)m1190, 0x358);
u64 v469 = At<u64>((void*)v466, 0x38);
f32 v470 = At<f32>((void*)v469, 0x3C);
f32 v471 = At<f32>((void*)v469, 0x40);
f32 t467 = v470 - v467;
f32 v472 = At<f32>((void*)m1190, 0x354);
f32 t468 = v471 - v472;
f32 v473 = At<f32>((void*)v469, 0x44);
f32 t469 = v473 - v468;
f32 t470 = t468 * t468;
f32 t471 = __builtin_elementwise_fma(t467, t467, t470);
f32 t472 = __builtin_elementwise_fma(t469, t469, t471);
m1194 = vsetq_lane_f32(t472, vdupq_n_f32(0), 0);
} else {
m1194 = m1184;
}
m1206 = m1186;
m1203 = m1183;
m1204 = m1194;
goto tail74;
}
tail74:;
{
f32 t473 = m1206 * m1203;
f32 t474 = t473 * t473;
if (vgetq_lane_f32(m1204, 0) < t474) {
v4f t475 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
v4f t476 = vsetq_lane_f32(vgetq_lane_f32(m1204, 0), t475, 0);
v4f t477 = vcombine_f32(vrsqrte_f32(vget_low_f32(t476)), vdup_n_f32(0));
v4f t478 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t476, vdupq_n_f32(0)))), vdup_n_f32(0));
v4f t479 = vcombine_f32(vmul_f32(vget_low_f32(t477), vget_low_f32(t477)), vdup_n_f32(0));
v4f t480 = vcombine_f32(vrsqrts_f32(vget_low_f32(t476), vget_low_f32(t479)), vdup_n_f32(0));
v4f t481 = vcombine_f32(vmul_f32(vget_low_f32(t477), vget_low_f32(t480)), vdup_n_f32(0));
v4f t482 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t481), vreinterpretq_u32_f32(t478)))), vdup_n_f32(0));
f32 t483 = vgetq_lane_f32(m1204, 0) * vgetq_lane_f32(t482, 0);
f32 t484 = t483 / m1203;
u64 r64 = Fn_LinkedValue35747C(self, a1);
u64 v474 = At<u64>((void*)r64, 0x0);
f32 v475 = At<f32>((void*)v474, 0x534);
f32 t485 = t484 - v475;
f32 t486 = (t485 >= 0.0f) ? t484 : v475;
Floats3f r65 = Fn_SafeNormalized((frame + 0xC0));
f32 t487 = t486 * r65.f0;
f32 t488 = t486 * r65.f1;
At<f32>(frame, 0xC0) = t487;
At<f32>(frame, 0xC4) = t488;
f32 t489 = t486 * r65.f2;
m1312 = t489;
m1318 = m1203;
m1322 = t486;
goto tail80;
}
m1335 = m1203;
m1337 = m1206;
goto tail81;
}
tail75:;
{
m1241 = m1226;
m1243 = 0x0;
m1242 = m1227;
m1231 = m1216;
m1237 = m1222;
m1235 = m1220;
m1244 = m1229;
goto tail76;
}
tail76:;
{
u32 v476 = (u32)At<u8>((void*)m1241, 0x35C);
u32 m1246;
if (v476 != 0) {
u64 v477 = At<u64>(frame, 0x88);
At<u64>(self, 0x30) = v477;
u32 v478 = At<u32>(frame, 0x90);
m1246 = v478;
} else {
new ((frame + 0x58)) Result(Fn_71003550BC(m1241, a1, 1000.0f));
u32 v479 = (u32)At<u8>(frame, 0x64);
u64 t490 = (u64)((v479 == 0x0u) ? (u64)(u64)((frame + 0x88)) : (u64)(u64)((frame + 0x58)));
u64 v480 = At<u64>((void*)t490, 0x0);
u32 v481 = At<u32>((void*)t490, 0x8);
At<u64>(self, 0x30) = v480;
m1246 = v481;
}
m1259 = m1246;
m1257 = m1243;
m1256 = m1242;
m1247 = m1231;
m1253 = m1237;
m1251 = m1235;
m1258 = m1244;
goto tail77;
}
tail77:;
{
At<u32>(self, 0x38) = m1259;
if (!m1257) {
u64 v482 = At<u64>((void*)m1256, 0x30);
At<u32>((void*)m1256, 0x38) = 0x0;
u64 v483 = At<u64>((void*)m1256, 0x40);
u32 v484 = (u32)At<u8>((void*)v482, 0x3C);
u64 v485 = At<u64>((void*)v483, 0x0);
u64 v486 = At<u64>((void*)v485, 0x28);
((void (*)(u64, f32))v486)(v483, m1247);
if (!(v484 != 0)) {
u64 v487 = At<u64>((void*)m1256, 0x40);
f32 t491 = -(m1253);
u64 v488 = At<u64>((void*)v487, 0x0);
u64 v489 = At<u64>((void*)v488, 0x40);
((void (*)(u64, f32))v489)(v487, t491);
}
m1291 = m1256;
m1278 = m1247;
m1282 = m1251;
m1286 = m1253;
goto tail78;
}
u64 v490 = At<u64>(frame, 0xC0);
f32 v491 = At<f32>(self, 0x30);
f32 v492 = At<f32>(self, 0x34);
f32 v493 = At<f32>(self, 0x38);
At<u64>(frame, 0x58) = v490;
u32 v494 = At<u32>(frame, 0xC8);
At<u32>(frame, 0x60) = v494;
u64 v495 = At<u64>((void*)m1258, 0xA8);
u32 v496 = (u32)At<u8>((void*)v495, 0xD13);
bool r69 = Fn_7100356CFC(m1256, a1, (frame + 0x58), (u64)v496, v491, v492, v493, m1251);
f32 m1275;
if (!r69) {
m1275 = m1253;
} else {
u64 v497 = At<u64>(frame, 0x58);
At<u64>(frame, 0xC0) = v497;
u32 v498 = At<u32>(frame, 0x60);
f32 v499 = At<f32>(frame, 0xC0);
f32 v500 = At<f32>(frame, 0xC4);
At<u32>(frame, 0xC8) = v498;
f32 t492 = v499 * v499;
f32 t493 = __builtin_elementwise_fma(v500, v500, t492);
f32 v501 = At<f32>(frame, 0xC8);
f32 t494 = __builtin_elementwise_fma(v501, v501, t493);
f32 m1269;
if (!(t494 > 0.0f)) {
m1269 = 0.0f;
} else {
v4f t495 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v502 = At<f64>(G_71013BF2E0, 0);
v4f t496 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t494, vdupq_n_f32(0), 0), 0), t495, 0);
v4f t497 = vcombine_f32(vget_low_f32(vmaxq_f32(t496, vreinterpretq_f32_f64(vsetq_lane_f64(v502, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t498 = vcombine_f32(vrsqrte_f32(vget_low_f32(t497)), vdup_n_f32(0));
v4f t499 = vcombine_f32(vmul_f32(vget_low_f32(t498), vget_low_f32(t498)), vdup_n_f32(0));
v4f t500 = vcombine_f32(vrsqrts_f32(vget_low_f32(t497), vget_low_f32(t499)), vdup_n_f32(0));
v4f t501 = vcombine_f32(vmul_f32(vget_low_f32(t498), vget_low_f32(t500)), vdup_n_f32(0));
v4f t502 = vcombine_f32(vmul_f32(vget_low_f32(t501), vget_low_f32(t501)), vdup_n_f32(0));
v4f t503 = vcombine_f32(vrsqrts_f32(vget_low_f32(t497), vget_low_f32(t502)), vdup_n_f32(0));
v4f t504 = vcombine_f32(vmul_f32(vget_low_f32(t501), vget_low_f32(t503)), vdup_n_f32(0));
f32 t505 = t494 * vgetq_lane_f32(t504, 0);
m1269 = t505;
}
m1275 = m1269;
}
m1335 = m1251;
m1337 = m1275;
goto tail81;
}
tail78:;
{
u64 v503 = At<u64>((void*)m1291, 0x40);
u64 v504 = At<u64>((void*)v503, 0x0);
u64 v505 = At<u64>((void*)v504, 0x38);
((void (*)(u64, f32))v505)(v503, m1278);
u64 v506 = At<u64>((void*)m1291, 0x40);
u64 v507 = At<u64>((void*)v506, 0x0);
u64 v508 = At<u64>((void*)v507, 0x20);
f32 r71 = ((f32 (*)(u64, f32))v508)(v506, m1282);
f32 t506 = m1278 - r71;
f32 t507 = t506 / m1282;
if (t507 <= m1286) {
m1309 = m1291;
m1303 = t507;
m1300 = m1282;
goto tail79;
}
f32 t508 = __builtin_fabsf(m1286 - t507);
f32 v509 = At<f32>(G_71013BEEAC, 0);
if (!(!(t508 < v509))) {
m1309 = m1291;
m1303 = t507;
m1300 = m1282;
goto tail79;
}
m1335 = m1282;
m1337 = m1286;
goto tail81;
}
tail79:;
{
At<u32>((void*)m1309, 0x64) = 0x0;
At<u32>((void*)m1309, 0x38) = 0x1;
Floats3f r72 = Fn_SafeNormalized((frame + 0xC0));
f32 t509 = m1303 * r72.f0;
f32 t510 = m1303 * r72.f1;
At<f32>(frame, 0xC0) = t509;
At<f32>(frame, 0xC4) = t510;
f32 t511 = m1303 * r72.f2;
m1312 = t511;
m1318 = m1300;
m1322 = m1303;
goto tail80;
}
tail80:;
{
At<f32>(frame, 0xC8) = m1312;
m1335 = m1318;
m1337 = m1322;
goto tail81;
}
tail81:;
{
f32 v510 = At<f32>(frame, 0xE8);
f32 v511 = At<f32>(frame, 0xEC);
f32 v512 = At<f32>(frame, 0xF0);
if (!(m1335 > 0.0f)) {
u64 v513 = At<u64>(frame, 0x8);
At<u32>((void*)v513, 0x8) = 0x0;
At<u64>((void*)v513, 0x0) = 0x0;
} else {
f32 t512 = 1.0f / m1335;
f32 v514 = At<f32>(frame, 0xC0);
f32 v515 = At<f32>(frame, 0xC4);
f32 v516 = At<f32>(frame, 0xDC);
f32 v517 = At<f32>(frame, 0xE0);
f32 t513 = v515 - v517;
f32 v518 = At<f32>(frame, 0xE4);
f32 t514 = v514 - v516;
f32 v519 = At<f32>(frame, 0xC8);
f32 t515 = v519 - v518;
f32 t516 = t512 * t514;
f32 t517 = t512 * t513;
f32 t518 = t512 * t515;
At<f32>(self, 0x11C) = t516;
At<f32>(self, 0x120) = t517;
At<f32>(self, 0x124) = t518;
}
m1366 = m1337;
m1362 = v510;
m1363 = v511;
m1364 = v512;
goto tail83;
}
tail82:;
{
u64 v520 = self->mUnk08;
u64 v521 = At<u64>(frame, 0x8);
u32 v522 = (u32)At<u8>((void*)v520, 0x1EA);
f32 m1359;
f32 m1356;
f32 m1357;
f32 m1358;
if (v522 != 0) {
u32 v523 = At<u32>(frame, 0xE4);
At<u32>(frame, 0xC8) = v523;
u64 v524 = At<u64>(frame, 0xDC);
At<u64>(frame, 0xC0) = v524;
u64 v525 = At<u64>((void*)m1353, 0x20);
u64 v526 = At<u64>((void*)v525, 0x38);
f32 v527 = At<f32>((void*)v526, 0x8);
f32 v528 = At<f32>((void*)v526, 0x18);
f32 v529 = At<f32>((void*)v526, 0x28);
At<u32>((void*)v521, 0x8) = 0x0;
At<u64>((void*)v521, 0x0) = 0x0;
m1359 = m1351;
m1356 = v527;
m1357 = v528;
m1358 = v529;
} else {
f32 v530 = At<f32>(frame, 0xE8);
f32 v531 = At<f32>(frame, 0xEC);
At<u32>(frame, 0xC8) = 0x0;
f32 v532 = At<f32>(frame, 0xF0);
At<u64>(frame, 0xC0) = 0x0;
At<u64>((void*)v521, 0x0) = 0x0;
At<u32>((void*)v521, 0x8) = 0x0;
m1359 = 0.0f;
m1356 = v530;
m1357 = v531;
m1358 = v532;
}
m1366 = m1359;
m1362 = m1356;
m1363 = m1357;
m1364 = m1358;
goto tail83;
}
tail83:;
{
f32 v533 = At<f32>(frame, 0xC4);
f32 v534 = At<f32>(frame, 0xC8);
m1374 = v533;
m1375 = v534;
m1381 = m1366;
m1377 = m1362;
m1378 = m1363;
m1379 = m1364;
goto tail84;
}
tail84:;
{
f32 v535 = At<f32>(frame, 0xC0);
m1410 = v535;
m1405 = m1374;
m1406 = m1375;
m1411 = m1381;
m1407 = m1377;
m1408 = m1378;
m1409 = m1379;
m1417 = a1;
goto tail87;
}
tail85:;
{
u64 v536 = self->mUnk08;
f32 v537 = At<f32>(frame, 0x60);
f32 v538 = At<f32>(frame, 0x70);
f32 v539 = At<f32>(frame, 0x80);
u32 v540 = (u32)At<u8>((void*)v536, 0x7C);
f32 m1395;
if (v540 != 0) {
f32 v541 = At<f32>((void*)m4, 0x444);
f32 r73 = Fn_fn_71003576A4(m4, a1);
f32 t519 = __builtin_elementwise_fma(r73, f0, v541);
m1395 = t519;
} else {
u32 v542 = (u32)At<u8>((void*)m4, 0x460);
f32 m1392;
if (v542 != 0) {
f32 v543 = At<f32>((void*)m4, 0x45C);
m1392 = v543;
} else {
u64 v544 = (u64)(s32)At<u32>((void*)m4, 0x100);
u64 t520 = (u64)(v544 << 4);
u64 v545 = At<u64>((void*)m4, 0xF8);
u64 t521 = (u64)((u8*)v545) + t520;
u64 v546 = At<u64>((void*)t521, 0x0);
u64 v547 = At<u64>((void*)v546, 0x0);
u64 v548 = At<u64>((void*)v547, 0x60);
f32 r74 = ((f32 (*)(u64, void*))v548)(v546, a1);
m1392 = r74;
}
m1395 = m1392;
}
m1401 = m1395;
m1398 = v537;
m1399 = v538;
m1400 = v539;
goto tail86;
}
tail86:;
{
f32 r75 = Fn_7100354E14(self, a1);
f32 t522 = m1401 - r75;
f32 v549 = At<f32>(frame, 0xA0);
f32 v550 = At<f32>(frame, 0x90);
f32 v551 = At<f32>(frame, 0xB0);
f32 t523 = (t522 >= 0.0f) ? r75 : m1401;
f32 t524 = v550 * t523;
f32 t525 = v549 * t523;
f32 t526 = t523 * v551;
At<f32>(frame, 0xC0) = t524;
At<f32>(frame, 0xC4) = t525;
At<f32>(frame, 0xC8) = t526;
m1410 = t524;
m1405 = t525;
m1406 = t526;
m1411 = t523;
m1407 = m1398;
m1408 = m1399;
m1409 = m1400;
m1417 = a1;
goto tail87;
}
tail87:;
{
u64 v552 = At<u64>((void*)m4, 0x570);
At<f32>((void*)m4, 0x420) = m1410;
At<f32>((void*)m4, 0x424) = m1405;
At<f32>((void*)m4, 0x428) = m1406;
At<f32>((void*)m4, 0x444) = m1411;
At<f32>((void*)m4, 0x42C) = m1407;
At<f32>((void*)m4, 0x430) = m1408;
At<f32>((void*)m4, 0x434) = m1409;
if (!(v552 != 0)) {
u64 v553 = At<u64>((void*)m4, 0x580);
u64 v554 = At<u64>((void*)m4, 0x578);
u64 t527 = (u64)(v553 & 0x1ull);
u64 t528 = (u64)(t527 | v554);
u32 t529 = (u32)(((v553 != 0x0ull) ? t528 == 0x0ull : 1) ? 1 : 0);
if (!(v554 != 0)) {
if (!(t529 == 0)) {
u64 v555 = At<u64>((void*)m4, 0x588);
if (!(v555 != 0)) {
u32 v556 = self->mUnk18;
u64 t530 = (u64)((u64)v556 & 0x1FFFFull);
u64 t531 = (u64)(t530 << 4);
u64 t532 = (u64)((u8*)m1417 + 0x570160) + t531;
u64 v557 = At<u64>((void*)t532, 0x0);
u64 v558 = At<u64>((void*)v557, 0x0);
u64 v559 = At<u64>((void*)v558, 0x10);
((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v559)(v557, m1405, m1406, m1410, JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
u32 v560 = At<u32>((void*)v557, 0xD8);
u64 t533 = (u64)((u64)v560 & 0x1FFFFull);
u64 t534 = (u64)(t533 << 4);
u64 t535 = (u64)((u8*)m1417 + 0x570160) + t534;
u64 v561 = At<u64>((void*)t535, 0x0);
u64 v562 = At<u64>((void*)v561, 0x0);
u64 v563 = At<u64>((void*)v562, 0x10);
((void (*)(u64))v563)(v561);
f32 v564 = At<f32>((void*)m4, 0x420);
f32 v565 = At<f32>((void*)m4, 0x424);
f32 v566 = At<f32>((void*)v561, 0xB0);
f32 v567 = At<f32>((void*)v561, 0xB4);
f32 t536 = v564 + v566;
f32 t537 = v565 + v567;
f32 v568 = At<f32>((void*)m4, 0x428);
f32 v569 = At<f32>((void*)m4, 0x42C);
f32 v570 = At<f32>((void*)m4, 0x430);
f32 v571 = At<f32>((void*)m4, 0x434);
At<u8>((void*)v561, 0x114) = 0x1;
At<f32>((void*)v561, 0xB0) = t536;
At<f32>((void*)v561, 0xB4) = t537;
f32 v572 = At<f32>((void*)v561, 0xC8);
f32 v573 = At<f32>((void*)v561, 0xCC);
f32 v574 = At<f32>((void*)v561, 0x10C);
f32 v575 = At<f32>((void*)v561, 0xB8);
f32 t538 = v574 + 1.0f;
f32 t539 = v568 + v575;
At<f32>((void*)v561, 0x10C) = t538;
f32 t540 = v570 + v573;
f32 t541 = v569 + v572;
At<f32>((void*)v561, 0xB8) = t539;
At<f32>((void*)v561, 0xC8) = t541;
At<f32>((void*)v561, 0xCC) = t540;
f32 v576 = At<f32>((void*)v561, 0xD0);
f32 t542 = v571 + v576;
At<f32>((void*)v561, 0xD0) = t542;
}
}
}
}
goto tail89;
}
tail89:;
return 0x1;
}
