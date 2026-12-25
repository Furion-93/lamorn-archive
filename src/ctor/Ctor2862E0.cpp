// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv over tools/synth/Ctor2862E0.py REAL-EQUAL at 98 % / 77 % (original / compiled), 16 of 18
// executed (of 24) mutants caught. The record builder is compared whole (0x110 bytes). The two others: the name text
// of an allocation read one byte on (+0xE38) and one of two conditions for growing an array, which hold together in
// the states (+0xE2C).
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x7100057300=3:0,0x7100128CD4=2:0,0x7100159000=2:0,0x7100159618=2:0,0x710015A42C=2:0,0x7100240740=5:0,0x710028A00C=2:0,0x710028A098=2:0,0x710060E330=2:0,0x7100D32160=2:0,0x710132E190=1:0,0x7101380088=3:0,0x7101380114=4:0
//   MP4_EQUIV_POINTEE_AT=0x7100159B34=0x110,0x710015B6D4=0x110,0x710029AE48=0x110
//   tools/equiv.py 0x71002862E0 --real --no-step-in --max-insns 60000 --max-calls 800
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEA8C[] __asm__("g_71013BEA8C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101A9E494[] __asm__("g_7101A9E494");
extern u8 G_7101A9E4A0[] __asm__("g_7101A9E4A0");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100057300(void*, void*, u64, u64, u64) __asm__("Fn_7100057300");
Floats4f Fn_7100128CD4(void*, void*) __asm__("Fn_7100128CD4");
Result Fn_7100159000(void*, u64) __asm__("Fn_7100159000");
Floats4f Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
Result Fn_710015A42C(void*, u64) __asm__("Fn_710015A42C");
Pair2 Fn_7100240740(u64, void*, u64, u64, u64) __asm__("Fn_7100240740");
Floats4f Fn_710028A00C(u64, u64) __asm__("Fn_710028A00C");
Floats4f Fn_710028A098(u64, u64, u64, u64, u64) __asm__("Fn_710028A098");
Floats4f Fn_710060E330(u64, u64, u64, u64) __asm__("Fn_710060E330");
Floats4f Fn_7100D32160(u64, void*) __asm__("Fn_7100D32160");
void Fn_710132E190(void*) __asm__("Fn_710132E190");
Floats4f Fn_7101380088(u64, u64, void*) __asm__("Fn_7101380088");
f32 Fn_7101380114(u64, u64, u64, u64, u64) __asm__("Fn_7101380114");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_GetElem132E198(u64, u64) __asm__("_Z14GetElem132E198Phi");
Result Fn_Init137FAA0(void*, u64, u64, u32, u64) __asm__("_Z11Init137FAA0P10Obj137FAA0mmmm");
Pair2 Fn_Init13801B0(u64, u64, u64, u64, u64) __asm__("_Z11Init13801B0P10Obj13801B0Phf");
Floats4f Fn_Init766CE0(u64, u64, u64, u64, u64) __asm__("_Z10Init766CE0P9Obj766CE0Phf");
Floats4f Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");
Floats4f Fn_OptionalRecordBuilder_End(void*) __asm__("_ZN21OptionalRecordBuilder3EndEv");
void Fn_OptionalRecordVector_Reserve(void*, u64) __asm__("_ZN20OptionalRecordVector7ReserveEm");
void Fn_ReservePodElems289F58(u64, u64) __asm__("_Z21ReservePodElems289F58P12PodElemArrayILm20EEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn___cxa_guard_acquire(u64, u64, u64, u64, u64) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Floats4f Fn_memcpy(u64, u64, u64, u64, u64) __asm__("memcpy");
void Fn_memset(void*, u64, u64, u64, u64) __asm__("memset");
f32 Fn_tanf(u64, u64, u64, u64, u64, f32) __asm__("tanf");

struct Obj2862E0 {
u8 mPad0[0x68];
u32 mUnk68;  // 0x68
u8 mPad6C[0x6C];
u32 mUnkD8;  // 0xD8
u8 mPadDC[0x6C];
u32 mUnk148;  // 0x148
u8 mPad14C[0xC];
u64 mUnk158;  // 0x158
u8 mPad160[0x8];
u64 mUnk168;  // 0x168
u8 mPad170[0x70];
u32 mUnk1E0;  // 0x1E0
u8 mPad1E4[0x4];
u64 mUnk1E8;  // 0x1E8
u8 mPad1F0[0x278];
u32 mUnk468;  // 0x468
u8 mPad46C[0x4];
u64 mUnk470;  // 0x470
u32 mUnk478;  // 0x478
u8 mPad47C[0x14];
u64 mUnk490;  // 0x490
u32 mUnk498;  // 0x498
u8 mPad49C[0x4];
u64 mUnk4A0;  // 0x4A0
u8 mPad4A8[0x8];
u64 mUnk4B0;  // 0x4B0
u8 mPad4B8[0x8];
u32 mUnk4C0;  // 0x4C0
u32 mUnk4C4;  // 0x4C4
u8 mPad4C8[0x10];
u32 mUnk4D8;  // 0x4D8
u8 mPad4DC[0xC];
u64 mUnk4E8;  // 0x4E8
u32 mUnk4F0;  // 0x4F0
u8 mPad4F4[0xC];
u64 mUnk500;  // 0x500
u32 mUnk508;  // 0x508
u8 mPad50C[0xC];
u64 mUnk518;  // 0x518
u32 mUnk520;  // 0x520
u8 mPad524[0xC];
u64 mUnk530;  // 0x530
u32 mUnk538;  // 0x538
u8 mPad53C[0xC];
u64 mUnk548;  // 0x548
u32 mUnk550;  // 0x550
u8 mPad554[0x10];
f32 mUnk564;  // 0x564
f32 mUnk568;  // 0x568
f32 mUnk56C;  // 0x56C
f32 mUnk570;  // 0x570
f32 mUnk574;  // 0x574
f32 mUnk578;  // 0x578
f32 mUnk57C;  // 0x57C
u8 mPad580[0x10];
f32 mUnk590;  // 0x590
f32 mUnk594;  // 0x594
f32 mUnk598;  // 0x598
u32 mUnk59C;  // 0x59C
f32 mUnk5A0;  // 0x5A0
f32 mUnk5A4;  // 0x5A4
f32 mUnk5A8;  // 0x5A8
u32 mUnk5AC;  // 0x5AC
f32 mUnk5B0;  // 0x5B0
f32 mUnk5B4;  // 0x5B4
f32 mUnk5B8;  // 0x5B8
u32 mUnk5BC;  // 0x5BC
u8 mPad5C0[0x68];
u32 mUnk628;  // 0x628
u8 mPad62C[0x5C];
u8 mUnk688;  // 0x688
u8 mPad689[0xF];
u64 mUnk698;  // 0x698
u64 mUnk6A0;  // 0x6A0
u64 mUnk6A8;  // 0x6A8
u32 mUnk6B0;  // 0x6B0
u8 mPad6B4[0x4];
u8 mUnk6B8;  // 0x6B8
u8 mPad6B9[0x67];
u8 mUnk720;  // 0x720
u8 mPad721[0x237];
u32 mUnk958;  // 0x958
u32 mUnk95C;  // 0x95C
u64 mUnk960;  // 0x960
u32 mUnk968;  // 0x968
u32 mUnk96C;  // 0x96C
u64 mUnk970;  // 0x970
u32 mUnk978;  // 0x978
u32 mUnk97C;  // 0x97C
u64 mUnk980;  // 0x980
u32 mUnk988;  // 0x988
u32 mUnk98C;  // 0x98C
u64 mUnk990;  // 0x990
u32 mUnk998;  // 0x998
u8 mPad99C[0x4];
u64 mUnk9A0;  // 0x9A0
u32 mUnk9A8;  // 0x9A8
u32 mUnk9AC;  // 0x9AC
u64 mUnk9B0;  // 0x9B0
u32 mUnk9B8;  // 0x9B8
u8 mPad9BC[0x4];
u64 mUnk9C0;  // 0x9C0
u8 mPad9C8[0x588];
u64 mUnkF50;  // 0xF50
u8 mUnkF58;  // 0xF58
u8 mPadF59[0x7];
f32 mUnkF60;  // 0xF60
f32 mUnkF64;  // 0xF64
u64 mUnkF68;  // 0xF68
f32 mUnkF70;  // 0xF70
f32 mUnkF74;  // 0xF74
u8 mPadF78[0xA8];
f32 mUnk1020;  // 0x1020
f32 mUnk1024;  // 0x1024
u64 mUnk1028;  // 0x1028
u8 mPad1030[0x2B0];
u32 mUnk12E0;  // 0x12E0
u8 mPad12E4[0x8];
f32 mUnk12EC;  // 0x12EC
f32 mUnk12F0;  // 0x12F0
f32 mUnk12F4;  // 0x12F4
f32 mUnk12F8;  // 0x12F8
u8 mPad12FC[0x34];
u32 mUnk1330;  // 0x1330
u8 mPad1334[0xC];
u32 mUnk1340;  // 0x1340
u8 mPad1344[0xC];
u32 mUnk1350;  // 0x1350
u8 mPad1354[0xC];
u32 mUnk1360;  // 0x1360
u8 mPad1364[0xC];
u32 mUnk1370;  // 0x1370
u8 mPad1374[0xC];
u32 mUnk1380;  // 0x1380
u8 mPad1384[0xC];
u32 mUnk1390;  // 0x1390
u8 mPad1394[0xC];
u32 mUnk13A0;  // 0x13A0
u8 mPad13A4[0xC];
u32 mUnk13B0;  // 0x13B0
u8 mPad13B4[0xC];
u32 mUnk13C0;  // 0x13C0
u8 mPad13C4[0xC];
u32 mUnk13D0;  // 0x13D0
u8 mPad13D4[0xC];
u32 mUnk13E0;  // 0x13E0
u8 mPad13E4[0xC];
u32 mUnk13F0;  // 0x13F0
u8 mPad13F4[0xC];
u32 mUnk1400;  // 0x1400
u8 mPad1404[0xC];
u32 mUnk1410;  // 0x1410
u8 mPad1414[0xC];
u32 mUnk1420;  // 0x1420
u8 mPad1424[0xC];
u32 mUnk1430;  // 0x1430
u8 mPad1434[0xC];
u32 mUnk1440;  // 0x1440
u8 mPad1444[0xC];
u32 mUnk1450;  // 0x1450
u8 mPad1454[0xC];
u32 mUnk1460;  // 0x1460
u8 mPad1464[0xC];
u32 mUnk1470;  // 0x1470
u8 mPad1474[0xC];
u32 mUnk1480;  // 0x1480
u8 mPad1484[0xC];
u32 mUnk1490;  // 0x1490
u8 mPad1494[0xC];
u32 mUnk14A0;  // 0x14A0
u8 mPad14A4[0xC];
u32 mUnk14B0;  // 0x14B0
u8 mPad14B4[0xC];
u32 mUnk14C0;  // 0x14C0
u8 mPad14C4[0xC];
u32 mUnk14D0;  // 0x14D0
u8 mPad14D4[0xC];
u32 mUnk14E0;  // 0x14E0
u8 mPad14E4[0xC];
u32 mUnk14F0;  // 0x14F0
u8 mPad14F4[0x4];
u64 mUnk14F8;  // 0x14F8
u32 mUnk1500;  // 0x1500
u8 mPad1504[0xC];
u32 mUnk1510;  // 0x1510
u32 mUnk1514;  // 0x1514
u64 mUnk1518;  // 0x1518
u32 mUnk1520;  // 0x1520
};

void Fn_71002862E0(Obj2862E0* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002862E0");

// 0x71002862E0
void Fn_71002862E0(Obj2862E0* self, u64 a1, u8* a2, u64 a3, u64 a4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
alignas(16) u8 frame[0x490];
u32 v0 = self->mUnk4D8;
u32 v1 = At<u32>(a2, 0x380);
At<u64>(frame, 0x18) = a1;
At<void*>(frame, 0x78) = (u8*)a2 + 0x380;
f32 m20;
f32 m27;
f32 m21;
f32 m28;
u64 m83;
u64 m85;
u64 m117;
u32 m86;
u32 m118;
u64 m143;
u64 m135;
u32 m166;
u64 m116;
u64 m134;
u64 m158;
u64 m181;
u64 m203;
u64 m263;
u64 m265;
u64 m297;
u32 m266;
u32 m298;
u64 m323;
u64 m315;
u32 m346;
u64 m296;
u64 m314;
u64 m338;
u64 m361;
u64 m384;
u64 m444;
u64 m446;
u64 m480;
u32 m447;
u32 m481;
u64 m510;
u64 m500;
u32 m535;
u64 m479;
u64 m499;
u64 m525;
u64 m550;
u64 m575;
u64 m637;
u64 m639;
u64 m673;
u32 m640;
u32 m674;
u64 m703;
u64 m693;
u32 m728;
u64 m449;
u64 m483;
u64 m503;
u64 m529;
u64 m554;
u64 m580;
u64 m642;
u64 m676;
u64 m696;
u64 m722;
u64 m747;
u64 m773;
u32 m808;
void* m880;
f32 m810;
f32 m834;
f32 m858;
u64 m672;
u64 m692;
u64 m718;
u64 m743;
u64 m768;
u64 m797;
u64 m821;
u64 m845;
u64 m869;
u64 m895;
u64 m901;
u64 m934;
u32 m899;
u32 m932;
u32 m956;
u64 m898;
u64 m931;
u64 m950;
u64 m802;
u64 m826;
u64 m850;
u64 m874;
u64 m902;
u64 m935;
u64 m954;
u32 m897;
u32 m930;
u32 m949;
u64 m952;
u64 m943;
u64 m955;
u64 m973;
u64 m981;
u64 m1009;
u64 m1035;
u32 m1039;
u64 m1038;
u32 m980;
u32 m1008;
u32 m1034;
u64 m942;
u64 m1018;
u32 m979;
u32 m1007;
u32 m1033;
u32 m982;
u32 m1010;
u32 m1036;
void* m978;
void* m1006;
void* m1032;
u64 m1052;
u64 m1060;
u64 m1088;
u32 m1059;
u32 m1087;
u64 m1114;
u64 m977;
u64 m1005;
u64 m1031;
u64 m1056;
u64 m1084;
u64 m1110;
u32 m1118;
u64 m1019;
u64 m1098;
u64 m976;
u64 m1004;
u64 m1030;
u64 m1055;
u64 m1083;
u64 m1109;
u64 m1117;
u32 m1057;
u32 m1085;
u32 m1111;
u64 m1097;
u32 m1058;
u32 m1086;
u32 m1112;
u32 m1061;
u32 m1089;
u32 m1115;
u64 m1131;
u64 m1139;
u64 m1167;
u32 m1138;
u32 m1166;
u64 m1193;
u32 m1197;
u64 m1196;
u32 m1137;
u32 m1165;
u32 m1191;
u64 m1176;
u32 m1136;
u32 m1164;
u32 m1190;
u32 m1140;
u32 m1168;
u32 m1194;
void* m1134;
void* m1162;
void* m1188;
u64 m1210;
u64 m1218;
u64 m1246;
u64 m1217;
u64 m1245;
u32 m1216;
u32 m1244;
u32 m1276;
u64 m1272;
u64 m1275;
u32 m1213;
u32 m1241;
u32 m1267;
u64 m1255;
u32 m1215;
u32 m1243;
u32 m1269;
u32 m1219;
u32 m1247;
u32 m1273;
u64 m1295;
u32 m1301;
u32 m1285;
u32 m1284;
u64 m1282;
u32 m1302;
u64 m1294;
u32 m1323;
u64 m1317;
u32 m1321;
u64 m1135;
u64 m1163;
u64 m1189;
u64 m1214;
u64 m1242;
u64 m1268;
u64 m1342;
u64 m1329;
u64 m1177;
u64 m1256;
u64 m1330;
u64 m948;
u64 m1029;
u64 m1108;
u64 m1187;
u64 m1266;
u64 m1340;
u64 m1297;
u64 m1320;
u64 m1345;
u64 m1349;
u64 m983;
u64 m1011;
u64 m1037;
u64 m1062;
u64 m1090;
u64 m1116;
u64 m1141;
u64 m1169;
u64 m1195;
u64 m1220;
u64 m1248;
u64 m1274;
u64 m1299;
u64 m1322;
u64 m1348;
u64 m1852;
u64 m137;
u64 m161;
u64 m183;
u64 m207;
u64 m317;
u64 m341;
u64 m364;
u64 m388;
u64 m504;
u64 m530;
u64 m555;
u64 m581;
u64 m697;
u64 m723;
u64 m748;
u64 m774;
u64 m803;
u64 m827;
u64 m851;
u64 m875;
u64 m1861;
f32 m923;
f32 m938;
f32 m996;
f32 m1014;
f32 m1075;
f32 m1093;
f32 m1154;
f32 m1172;
f32 m1233;
f32 m1251;
f32 m1311;
f32 m1325;
f32 m1833;
f32 m811;
f32 m835;
f32 m859;
f32 m924;
f32 m939;
f32 m997;
f32 m1015;
f32 m1076;
f32 m1094;
f32 m1155;
f32 m1173;
f32 m1234;
f32 m1252;
f32 m1312;
f32 m1326;
f32 m1834;
f32 m111;
f32 m123;
f32 m147;
f32 m170;
f32 m192;
f32 m291;
f32 m303;
f32 m327;
f32 m350;
f32 m373;
f32 m474;
f32 m488;
f32 m514;
f32 m539;
f32 m564;
f32 m667;
f32 m681;
f32 m707;
f32 m732;
f32 m757;
f32 m786;
f32 m812;
f32 m836;
f32 m860;
f32 m925;
f32 m940;
f32 m998;
f32 m1016;
f32 m1077;
f32 m1095;
f32 m1156;
f32 m1174;
f32 m1235;
f32 m1253;
f32 m1313;
f32 m1327;
f32 m1835;
f32 m112;
f32 m124;
f32 m148;
f32 m171;
f32 m193;
f32 m292;
f32 m304;
f32 m328;
f32 m351;
f32 m374;
f32 m475;
f32 m489;
f32 m515;
f32 m540;
f32 m565;
f32 m668;
f32 m682;
f32 m708;
f32 m733;
f32 m758;
f32 m787;
f32 m813;
f32 m837;
f32 m861;
f32 m926;
f32 m941;
f32 m999;
f32 m1017;
f32 m1078;
f32 m1096;
f32 m1157;
f32 m1175;
f32 m1236;
f32 m1254;
f32 m1314;
f32 m1328;
f32 m1836;
f32 m125;
f32 m149;
f32 m172;
f32 m194;
f32 m305;
f32 m329;
f32 m352;
f32 m375;
f32 m490;
f32 m516;
f32 m541;
f32 m566;
f32 m683;
f32 m709;
f32 m734;
f32 m759;
f32 m788;
f32 m814;
f32 m838;
f32 m862;
f32 m1837;
f32 m126;
f32 m150;
f32 m173;
f32 m195;
f32 m306;
f32 m330;
f32 m353;
f32 m376;
f32 m491;
f32 m517;
f32 m542;
f32 m567;
f32 m684;
f32 m710;
f32 m735;
f32 m760;
f32 m789;
f32 m815;
f32 m839;
f32 m863;
f32 m1838;
f32 m127;
f32 m151;
f32 m174;
f32 m196;
f32 m307;
f32 m331;
f32 m354;
f32 m377;
f32 m492;
f32 m518;
f32 m543;
f32 m568;
f32 m685;
f32 m711;
f32 m736;
f32 m761;
f32 m790;
f32 m816;
f32 m840;
f32 m864;
f32 m1839;
f32 m128;
f32 m152;
f32 m175;
f32 m197;
f32 m308;
f32 m332;
f32 m355;
f32 m378;
f32 m493;
f32 m519;
f32 m544;
f32 m569;
f32 m686;
f32 m712;
f32 m737;
f32 m762;
f32 m791;
f32 m817;
f32 m841;
f32 m865;
f32 m1840;
u64 m1924;
f32 m1897;
f32 m1898;
f32 m1899;
f32 m1900;
u64 m1952;
u64 m1906;
u64 m1934;
u64 m2061;
u64 m2072;
u64 m2096;
u32 m1895;
u32 m1923;
u32 m1951;
u32 m2023;
u32 m2060;
u32 m2095;
u32 m2130;
u32 m2165;
u32 m2166;
u32 m2177;
u64 m2221;
u64 m2237;
u64 m2223;
u64 m2222;
u32 m2238;
u64 m2219;
u64 m2243;
u64 m2230;
u64 m2254;
u32 m2248;
u64 m2220;
u64 m2244;
u64 m2235;
u64 m2259;
u64 m2236;
u64 m2260;
u32 m2275;
u64 m2302;
f32 m2215;
f32 m2239;
f32 m2277;
u64 m2281;
u64 m2282;
u32 m2286;
u64 m2229;
u64 m2253;
u64 m2291;
u64 m2292;
u64 m2234;
u64 m2258;
u64 m2299;
u64 m2300;
u64 m2301;
f32 m2216;
f32 m2240;
f32 m2266;
f32 m2278;
f32 m2217;
f32 m2241;
f32 m2267;
f32 m2279;
u64 m2332;
u64 m2328;
u64 m2325;
u64 m2321;
u64 m2231;
u64 m2255;
u64 m2271;
u64 m2294;
u64 m2324;
u64 m2358;
u64 m2319;
u64 m2353;
u64 m2322;
u64 m2356;
u64 m2330;
u64 m2364;
u64 m2331;
u64 m2365;
f32 m2309;
f32 m2339;
f32 m2310;
f32 m2340;
f32 m2313;
f32 m2347;
f32 m2314;
f32 m2348;
u32 m2429;
u64 m2428;
u64 m2359;
u64 m2422;
f32 m2315;
f32 m2349;
f32 m2412;
u64 m2443;
u32 m2518;
u64 m2362;
u64 m2449;
u64 m2486;
u64 m2514;
u64 m2516;
u64 m2517;
u64 m2446;
u64 m2483;
u64 m2511;
u64 m2540;
u64 m2547;
f32 m2343;
f32 m2406;
f32 m2435;
f32 m2472;
f32 m2494;
f32 m2524;
u32 m2323;
u32 m2357;
u32 m2420;
u32 m2444;
u32 m2481;
u32 m2509;
u32 m2538;
f32 m2346;
f32 m2409;
f32 m2438;
f32 m2475;
f32 m2497;
f32 m2527;
f32 m2345;
f32 m2408;
f32 m2437;
f32 m2474;
f32 m2496;
f32 m2526;
f32 m2344;
f32 m2407;
f32 m2436;
f32 m2473;
f32 m2495;
f32 m2525;
u64 m2316;
u64 m2350;
u64 m2413;
u64 m2531;
u64 m2317;
u64 m2351;
u64 m2414;
u64 m2532;
u64 m2416;
u64 m2534;
u64 m2355;
u64 m2418;
u64 m2536;
u64 m2419;
u64 m2537;
u64 m2329;
u64 m2363;
u64 m2426;
u64 m2544;
u64 m2427;
u64 m2545;
u64 m2546;
f32 m2311;
f32 m2341;
f32 m2404;
f32 m2433;
f32 m2470;
f32 m2492;
f32 m2522;
f32 m2312;
f32 m2342;
f32 m2405;
f32 m2434;
f32 m2471;
f32 m2493;
f32 m2523;
u64 m2421;
u64 m2445;
u64 m2482;
u64 m2510;
u64 m2539;
u64 m2232;
u64 m2256;
u64 m2273;
u64 m2296;
u64 m2326;
u64 m2360;
u64 m2423;
u64 m2447;
u64 m2484;
u64 m2512;
u64 m2541;
u64 m2730;
u64 m2782;
u64 m2764;
u64 m2763;
u32 m2783;
u64 m2715;
u64 m2761;
u64 m2795;
u64 m2726;
u64 m2772;
u64 m2806;
u64 m2716;
u64 m2762;
u64 m2796;
u64 m2734;
u64 m2780;
u64 m2814;
u64 m2735;
u64 m2781;
u64 m2815;
u64 m2868;
u64 m2847;
u64 m2848;
u64 m2725;
u64 m2771;
u64 m2805;
u64 m2857;
u64 m2858;
u64 m2866;
u64 m2867;
u64 m2906;
u64 m2901;
u64 m2895;
u64 m2896;
u64 m2899;
u64 m2900;
u64 m2908;
u64 m2909;
u64 m2233;
u64 m2257;
u64 m2274;
u64 m2297;
u64 m2327;
u64 m2361;
u64 m2424;
u64 m2448;
u64 m2485;
u64 m2513;
u64 m2542;
u64 m2731;
u64 m2777;
u64 m2811;
u64 m2833;
u64 m2863;
u64 m2905;
u64 m2985;
u64 m2988;
v4f m2218;
v4f m2242;
v4f m2268;
v4f m2280;
f32 m2441;
f32 m2478;
f32 m2500;
f32 m2530;
v4f m2714;
v4f m2760;
v4f m2794;
v4f m2827;
v4f m2846;
v4f m2894;
v4f m2968;
u64 m2969;
u64 m2970;
u64 m2979;
u64 m2980;
u64 m2733;
u64 m2779;
u64 m2813;
u64 m2865;
u64 m2907;
u64 m2987;
u64 m2989;
f32 m2706;
f32 m2752;
f32 m2786;
f32 m2821;
f32 m2838;
f32 m2886;
f32 m2960;
f32 m2707;
f32 m2753;
f32 m2787;
f32 m2822;
f32 m2839;
f32 m2887;
f32 m2961;
u64 m3437;
u64 m3443;
u64 m1881;
u64 m1909;
u64 m1937;
u64 m2009;
u64 m2046;
u64 m2081;
u64 m2116;
u64 m2151;
u64 m2186;
u64 m3430;
u64 m1890;
u64 m1918;
u64 m1946;
u64 m2018;
u64 m2055;
u64 m2090;
u64 m2125;
u64 m2160;
u64 m2194;
u64 m3438;
u64 m138;
u64 m162;
u64 m184;
u64 m208;
u64 m318;
u64 m342;
u64 m365;
u64 m389;
u64 m505;
u64 m531;
u64 m556;
u64 m582;
u64 m698;
u64 m724;
u64 m749;
u64 m775;
u64 m804;
u64 m828;
u64 m852;
u64 m876;
u64 m1862;
u64 m1891;
u64 m1919;
u64 m1947;
u64 m2019;
u64 m2056;
u64 m2091;
u64 m2126;
u64 m2161;
u64 m2195;
u64 m3439;
f32 m1868;
f32 m1990;
f32 m2027;
f32 m2062;
f32 m2097;
f32 m2132;
f32 m2167;
f32 m2402;
f32 m2520;
f32 m2704;
f32 m2750;
f32 m2784;
f32 m2836;
f32 m2884;
f32 m2958;
f32 m3405;
u64 m3510;
u64 m3541;
u32 m3603;
u64 m3546;
u64 m3581;
u64 m3602;
u64 m3544;
u64 m3579;
u64 m3600;
void* m3545;
void* m3580;
void* m3601;
u64 m3542;
u64 m3577;
u64 m3598;
u64 m3543;
u64 m3578;
u64 m3599;
f32 m3679;
f32 m1869;
f32 m1925;
f32 m1991;
f32 m2028;
f32 m2063;
f32 m2098;
f32 m2133;
f32 m2168;
f32 m2403;
f32 m2521;
f32 m2705;
f32 m2751;
f32 m2785;
f32 m2837;
f32 m2885;
f32 m2959;
f32 m3406;
f32 m3680;
f32 m1870;
f32 m1926;
f32 m1992;
f32 m2029;
f32 m2064;
f32 m2099;
f32 m2134;
f32 m2169;
f32 m2410;
f32 m2528;
f32 m2712;
f32 m2758;
f32 m2792;
f32 m2844;
f32 m2892;
f32 m2966;
f32 m3413;
f32 m3687;
f32 m1871;
f32 m1927;
f32 m1993;
f32 m2030;
f32 m2065;
f32 m2100;
f32 m2135;
f32 m2170;
f32 m2411;
f32 m2529;
f32 m2713;
f32 m2759;
f32 m2793;
f32 m2845;
f32 m2893;
f32 m2967;
f32 m3414;
f32 m3688;
f32 m1872;
f32 m1928;
f32 m1994;
f32 m2031;
f32 m2066;
f32 m2101;
f32 m2136;
f32 m2171;
f32 m3415;
f32 m3689;
f32 m1873;
f32 m1901;
f32 m1929;
f32 m1995;
f32 m2032;
f32 m2067;
f32 m2102;
f32 m2137;
f32 m2172;
f32 m3416;
f32 m3690;
f32 m1874;
f32 m1902;
f32 m1930;
f32 m1996;
f32 m2033;
f32 m2068;
f32 m2103;
f32 m2138;
f32 m2173;
f32 m3417;
f32 m3691;
f32 m1875;
f32 m1903;
f32 m1931;
f32 m1997;
f32 m2034;
f32 m2069;
f32 m2104;
f32 m2139;
f32 m2174;
f32 m3418;
f32 m3692;
u64 m3774;
u64 m3760;
u64 m3759;
u32 m3775;
u64 m3773;
u64 m3757;
u64 m3783;
u64 m3758;
u64 m3784;
u64 m3767;
u64 m3793;
u64 m3770;
u64 m3796;
u64 m3768;
u64 m3794;
u64 m3772;
u64 m3798;
u64 m3799;
u64 m3823;
u64 m3825;
u64 m3826;
u64 m3857;
u64 m3837;
u64 m3838;
u64 m3766;
u64 m3792;
u64 m3820;
u64 m3846;
u64 m3847;
u64 m3848;
u64 m3850;
u64 m3771;
u64 m3797;
u64 m3824;
u64 m3852;
u64 m3855;
u64 m3856;
u64 m3895;
u64 m3892;
u64 m3894;
u32 m3901;
u64 m3896;
u64 m3897;
u64 m3924;
u64 m3898;
u64 m3927;
u64 m3885;
u64 m3913;
u64 m3886;
u64 m3914;
u64 m3890;
u64 m3919;
u64 m3891;
u64 m3920;
u64 m3921;
u64 m3923;
u64 m3925;
u64 m3899;
u64 m3928;
u64 m3900;
u64 m3929;
u64 m3769;
u64 m3795;
u64 m3821;
u64 m3849;
u64 m3893;
u64 m3922;
u64 m4030;
u64 m4018;
u64 m4019;
u64 m4027;
u64 m4028;
u64 m4029;
u64 m4031;
u64 m4033;
u64 m4036;
u64 m4037;
u32 m3733;
u32 m4300;
u64 m4279;
u64 m4313;
u64 m4292;
u64 m4326;
u64 m4371;
u64 m4360;
u64 m4372;
u64 m4367;
u64 m4359;
u64 m4380;
u64 m4368;
u64 m4389;
u64 m4407;
u64 m4431;
f32 m4352;
f32 m4373;
f32 m4410;
u64 m4417;
u64 m4366;
u64 m4387;
u64 m4404;
u64 m4425;
u64 m4464;
u64 m4461;
u64 m4454;
u64 m4458;
u64 m4388;
u64 m4405;
u64 m4426;
u64 m4459;
u64 m4523;
u32 m4370;
u32 m4391;
u32 m4409;
u32 m4430;
u32 m4463;
u32 m4527;
u64 m4514;
u64 m4522;
u64 m4427;
u64 m4460;
u64 m4524;
u64 m4290;
u64 m4324;
u64 m4707;
u64 m4298;
u64 m4332;
u64 m4715;
u64 m4299;
u64 m4333;
u64 m4716;
f32 m4444;
f32 m4504;
f32 m4686;
u64 m4709;
u64 m4742;
u64 m4295;
u64 m4329;
u64 m4369;
u64 m4390;
u64 m4408;
u64 m4429;
u64 m4462;
u64 m4526;
u64 m4712;
u64 m4745;
u64 m4740;
u64 m4748;
u64 m4749;
u64 m4805;
u64 m4807;
u64 m4846;
u32 m4808;
u32 m4847;
u64 m4885;
u64 m4876;
u32 m4917;
u64 m4882;
u64 m4915;
u64 m4947;
u64 m4980;
u64 m5017;
u64 m5097;
u64 m4883;
u64 m4916;
u64 m4948;
u64 m4981;
u64 m5018;
u64 m5098;
u32 m5127;
f32 m5113;
f32 m5114;
u32 m5169;
f32 m5155;
f32 m5156;
u32 m5211;
f32 m5197;
f32 m5198;
u32 m5253;
f32 m5239;
f32 m5240;
u32 m5295;
f32 m5281;
f32 m5282;
u32 m5337;
f32 m5323;
f32 m5324;
u32 m5379;
f32 m5365;
f32 m5366;
u32 m5421;
f32 m5407;
f32 m5408;
u32 m5463;
f32 m5449;
f32 m5450;
u32 m5505;
f32 m5491;
f32 m5492;
u32 m5547;
f32 m5533;
f32 m5534;
u32 m5589;
f32 m5575;
f32 m5576;
u32 m5631;
f32 m5617;
f32 m5618;
u32 m5673;
f32 m5659;
f32 m5660;
u32 m5715;
f32 m5701;
f32 m5702;
u32 m5757;
f32 m5743;
f32 m5744;
u64 m5789;
u64 m5791;
u64 m5829;
f32 m5741;
f32 m5759;
f32 m5816;
f32 m5836;
f32 m5742;
f32 m5760;
f32 m5817;
f32 m5837;
f32 m5749;
f32 m5767;
f32 m5824;
f32 m5844;
f32 m5750;
f32 m5768;
f32 m5825;
f32 m5845;
f32 m5886;
f32 m5905;
f32 m5948;
f32 m5887;
f32 m5906;
f32 m5949;
f32 m5894;
f32 m5913;
f32 m5956;
f32 m5895;
f32 m5914;
f32 m5957;
f32 m5032;
f32 m6185;
f32 m5024;
f32 m6177;
f32 m5033;
f32 m6186;
f32 m5025;
f32 m6178;
u64 m82;
u64 m113;
u64 m129;
u64 m153;
u64 m176;
u64 m198;
u64 m262;
u64 m293;
u64 m309;
u64 m333;
u64 m356;
u64 m379;
u64 m443;
u64 m476;
u64 m494;
u64 m520;
u64 m545;
u64 m570;
u64 m636;
u64 m669;
u64 m687;
u64 m713;
u64 m738;
u64 m763;
u64 m792;
u64 m818;
u64 m842;
u64 m866;
u64 m1841;
u64 m1876;
u64 m1904;
u64 m1932;
u64 m1998;
u64 m2035;
u64 m2070;
u64 m2105;
u64 m2140;
u64 m4729;
u64 m4804;
u64 m4843;
u64 m4864;
u64 m4897;
u64 m4929;
u64 m4961;
u64 m4998;
u64 m5038;
u64 m6001;
u64 m6023;
u64 m6043;
u64 m6062;
u64 m6091;
u64 m6129;
u64 m6167;
u64 m6191;
u64 m114;
u64 m130;
u64 m154;
u64 m177;
u64 m199;
u64 m294;
u64 m310;
u64 m334;
u64 m357;
u64 m380;
u64 m477;
u64 m495;
u64 m521;
u64 m546;
u64 m571;
u64 m670;
u64 m688;
u64 m714;
u64 m739;
u64 m764;
u64 m793;
u64 m819;
u64 m843;
u64 m867;
u64 m1842;
u64 m1877;
u64 m1905;
u64 m1933;
u64 m1999;
u64 m2036;
u64 m2071;
u64 m2106;
u64 m2141;
u64 m3727;
u64 m4280;
u64 m4314;
u64 m4730;
u64 m4844;
u64 m4865;
u64 m4898;
u64 m4930;
u64 m4962;
u64 m4999;
u64 m5039;
u64 m6168;
u64 m6192;
u64 m4875;
u64 m4908;
u64 m4940;
u64 m4972;
u64 m5009;
u64 m5049;
u64 m6202;
u64 m5057;
u64 m6211;
u64 m5058;
u64 m6212;
f32 m5026;
f32 m6179;
u32 m6203;
f32 m6259;
u64 m6329;
f32 m6318;
f32 m6326;
f32 m6449;
u64 m6252;
u64 m6442;
u64 m6484;
u64 m6253;
u64 m6443;
u64 m6485;
if (v0 != v1) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
u64 v2 = (u64)(s32)At<u32>(self, 0x4E0);
u32 v3 = At<u32>(a2, 0x388);
if ((u32)v2 != v3) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
if ((u32)v2 == 0) {
goto tail162;
} else {
u64 v4 = self->mUnk4E8;
u64 t0 = (u64)(v2 << 2);
u64 v5 = At<u64>(a2, 0x390);
u64 l0 = v5;
u64 l1 = v4;
u64 l2 = t0;
for (;;) {
u32 v6 = At<u32>((void*)l1, 0x0);
u32 v7 = At<u32>((void*)l0, 0x0);
if (v6 != v7) {
if (l2 != 0) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
goto tail162;
}
} else {
u64 t1 = (u64)(l2 - 0x4ull);
if (l2 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = (u64)((u64)l1 + 0x4);
u64 nl2 = t1;
l0 = nl0;
l1 = nl1;
l2 = nl2;
continue;
} else {
goto tail162;
}
}
}
}
tail162:;
{
u32 v8 = self->mUnk4F0;
u32 v9 = At<u32>(a2, 0x398);
if (v8 != v9) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
u64 v10 = (u64)(s32)At<u32>(self, 0x4F8);
u32 v11 = At<u32>(a2, 0x3A0);
if ((u32)v10 != v11) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
if ((u32)v10 == 0) {
goto tail163;
} else {
u64 v12 = self->mUnk500;
u64 t2 = (u64)(v10 << 2);
u64 v13 = At<u64>(a2, 0x3A8);
u64 l3 = v13;
u64 l4 = v12;
u64 l5 = t2;
for (;;) {
u32 v14 = At<u32>((void*)l4, 0x0);
u32 v15 = At<u32>((void*)l3, 0x0);
if (v14 != v15) {
if (l5 != 0) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
goto tail163;
}
} else {
u64 t3 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl3 = (u64)((u64)l3 + 0x4);
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t3;
l3 = nl3;
l4 = nl4;
l5 = nl5;
continue;
} else {
goto tail163;
}
}
}
}
}
}
}
tail163:;
{
u32 v16 = self->mUnk508;
u32 v17 = At<u32>(a2, 0x3B0);
if (v16 != v17) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
u64 v18 = (u64)(s32)At<u32>(self, 0x510);
u32 v19 = At<u32>(a2, 0x3B8);
if ((u32)v18 != v19) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
if ((u32)v18 == 0) {
goto tail164;
} else {
u64 v20 = self->mUnk518;
u64 t4 = (u64)(v18 << 2);
u64 v21 = At<u64>(a2, 0x3C0);
u64 l6 = v21;
u64 l7 = v20;
u64 l8 = t4;
for (;;) {
u32 v22 = At<u32>((void*)l7, 0x0);
u32 v23 = At<u32>((void*)l6, 0x0);
if (v22 != v23) {
if (l8 != 0) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
goto tail164;
}
} else {
u64 t5 = (u64)(l8 - 0x4ull);
if (l8 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = (u64)((u64)l7 + 0x4);
u64 nl8 = t5;
l6 = nl6;
l7 = nl7;
l8 = nl8;
continue;
} else {
goto tail164;
}
}
}
}
}
}
}
tail164:;
{
u32 v24 = self->mUnk520;
u32 v25 = At<u32>(a2, 0x3C8);
if (v24 != v25) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
u64 v26 = (u64)(s32)At<u32>(self, 0x528);
u32 v27 = At<u32>(a2, 0x3D0);
if ((u32)v26 != v27) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
if ((u32)v26 == 0) {
goto tail165;
} else {
u64 v28 = self->mUnk530;
u64 t6 = (u64)(v26 << 2);
u64 v29 = At<u64>(a2, 0x3D8);
u64 l9 = v29;
u64 l10 = v28;
u64 l11 = t6;
for (;;) {
u32 v30 = At<u32>((void*)l10, 0x0);
u32 v31 = At<u32>((void*)l9, 0x0);
if (v30 != v31) {
if (l11 != 0) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
goto tail165;
}
} else {
u64 t7 = (u64)(l11 - 0x4ull);
if (l11 != 0x4ull) {
u64 nl9 = (u64)((u64)l9 + 0x4);
u64 nl10 = (u64)((u64)l10 + 0x4);
u64 nl11 = t7;
l9 = nl9;
l10 = nl10;
l11 = nl11;
continue;
} else {
goto tail165;
}
}
}
}
}
}
}
tail165:;
{
u32 v32 = At<u32>(self, 0x4C8);
u32 v33 = At<u32>(a2, 0x460);
if (v32 != v33) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
u32 v34 = At<u32>(self, 0x4CC);
u32 v35 = At<u32>(a2, 0x464);
if (v34 != v35) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
u32 v36 = At<u32>(self, 0x4D0);
u32 v37 = At<u32>(a2, 0x468);
if (v36 != v37) {
m20 = f0;
m21 = f1;
goto tail0;
} else {
f32 v38 = self->mUnk564;
f32 v39 = At<f32>(a2, 0x8);
if (v38 == v39) {
u32 v40 = At<u32>(a2, 0x4);  // cold
u32 t8 = (u32)(v40 & 0xFFFFFFFDu);  // cold
f32 v41 = self->mUnk568;  // cold
f32 v42 = At<f32>(a2, 0xC);  // cold
u32 t9 = (u32)((t8 == 0x1u) ? 1 : 0);  // cold
At<u32>(frame, 0x28) = t9;  // cold
if (!(v41 == v42)) {  // cold
m27 = v41;  // cold
m28 = v42;  // cold
goto tail1;  // cold
} else {
if (t8 == 0x1u) {  // warm 1
m1895 = 0x0;  // warm 1
m1881 = (u64)((u64)a2 + 0x380);  // warm 1
m1890 = a3;  // warm 1
m1891 = a4;  // warm 1
m1868 = v41;  // warm 1
m1869 = v42;  // warm 1
m1870 = f2;  // warm 1
m1871 = f3;  // warm 1
m1872 = f4;  // warm 1
m1873 = f5;  // warm 1
m1874 = f6;  // warm 1
m1875 = f7;  // warm 1
m1876 = (u64)(u64)self;  // warm 1
m1877 = a1;  // warm 1
goto tail49;  // warm 1
}
m2023 = 0x0;  // warm 2
m2009 = (u64)((u64)a2 + 0x380);  // warm 2
m2018 = a3;  // warm 2
m2019 = a4;  // warm 2
m1990 = v41;  // warm 2
m1991 = v42;  // warm 2
m1992 = f2;  // warm 2
m1993 = f3;  // warm 2
m1994 = f4;  // warm 2
m1995 = f5;  // warm 2
m1996 = f6;  // warm 2
m1997 = f7;  // warm 2
m1998 = (u64)(u64)self;  // warm 2
m1999 = a1;  // warm 2
goto tail52;  // warm 2
}
} else {
m20 = v38;
m21 = v39;
goto tail0;
}
}
}
}
}
}
}
tail0:;
{
u32 v43 = At<u32>(a2, 0x4);
u32 t10 = (u32)(v43 & 0xFFFFFFFDu);
u32 t11 = (u32)((t10 == 0x1u) ? 1 : 0);
At<u32>(frame, 0x28) = t11;
m27 = m20;
m28 = m21;
goto tail1;
}
tail1:;
{
self->mUnk958 = 0x0;
u32 v44 = At<u32>(a2, 0x380);
self->mUnk4D8 = v44;
if (!((u64)((u64)self + 0x4D8) == (u64)((u64)a2 + 0x380))) {
At<u32>(self, 0x4E0) = 0x0;
u32 v45 = At<u32>(a2, 0x388);
if (v45 == 0) {
u64 v46 = self->mUnk4E8;
u64 m68;
u64 m69;
f32 m57;
f32 m58;
f32 m59;
f32 m60;
f32 m61;
f32 m62;
u64 m70;
u64 m63;
u64 m64;
if (v46 != 0) {
u64 v47 = At<u64>(G_710182C348, 0x10);
u64 v48 = At<u64>(G_710182C348, 0);
u64 t12 = (u64)(v46 - v48);
u64 t13 = (u64)(t12 >> 17);
u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);
u64 t15 = (u64)((u8*)v47) + t14;
u64 v49 = At<u64>((void*)t15, 0x0);
u64 v50 = At<u64>(G_710182C368, 0);
u64 t16 = (u64)((v49 == 0x0ull) ? v50 : v49);
u64 m47;
u64 m48;
f32 m36;
f32 m37;
f32 m38;
f32 m39;
f32 m40;
f32 m41;
u64 m49;
u64 m42;
u64 m43;
if (t16 == 0) {
m47 = (u64)((u64)a2 + 0x380);
m48 = a3;
m36 = f2;
m37 = f3;
m38 = f4;
m39 = f5;
m40 = f6;
m41 = f7;
m49 = a4;
m42 = t16;
m43 = v46;
} else {
u64 v51 = At<u64>((void*)t16, 0x0);
u64 v52 = At<u64>((void*)v51, 0x30);
Floats4f r0 = ((Floats4f (*)(u64, u64, void*, f32, f32))v52)(t16, v46, (u8*)a2 + 0x380, m27, m28);
u64 xj0_0 = JUNK_X(0);
u64 xj0_1 = JUNK_X(1);
u64 v53 = At<u64>(frame, 0x78);
m47 = v53;
m48 = JUNK_X(3);
m36 = r0.f2;
m37 = r0.f3;
m38 = JUNK_S(4);
m39 = JUNK_S(5);
m40 = JUNK_S(6);
m41 = JUNK_S(7);
m49 = JUNK_X(4);
m42 = xj0_0;
m43 = xj0_1;
}
m68 = m47;
m69 = m48;
m57 = m36;
m58 = m37;
m59 = m38;
m60 = m39;
m61 = m40;
m62 = m41;
m70 = m49;
m63 = m42;
m64 = m43;
} else {
m68 = (u64)((u64)a2 + 0x380);
m69 = a3;
m57 = f2;
m58 = f3;
m59 = f4;
m60 = f5;
m61 = f6;
m62 = f7;
m70 = a4;
m63 = (u64)(u64)self;
m64 = v46;
}
m181 = m68;
m183 = m69;
m170 = m57;
m171 = m58;
m172 = m59;
m173 = m60;
m174 = m61;
m175 = m62;
m184 = m70;
m176 = m63;
m177 = m64;
goto tail6;
} else {
u32 v54 = At<u32>(self, 0x4E4);
u64 t17 = (u64)(s32)v45;
if (v54 < v45) {
u64 t18 = (u64)(t17 << 2);  // warm 3
u64 r1 = Fn__ZnamPKcPv(t18, G_71013B3A56, 0x0);  // warm 3
u64 v55 = self->mUnk4E8;  // warm 3
u64 v56 = (u64)(s32)At<u32>(self, 0x4E0);  // warm 3
u64 m78;  // warm 3
if ((u32)v56 == 0) {  // warm 3
m78 = v55;  // warm 3
} else {
u64 t19 = (u64)(v56 << 2);  // warm 4
u64 l12 = v55;  // warm 4
u64 l13 = t19;  // warm 4
u64 l14 = r1;  // warm 4
for (;;) {  // warm 4
u32 v57 = At<u32>((void*)l12, 0x0);  // warm 4
u64 t20 = (u64)(l13 - 0x4ull);  // warm 4
At<u32>((void*)l14, 0x0) = v57;  // warm 4
if (l13 != 0x4ull) {  // warm 4
u64 nl12 = (u64)((u64)l12 + 0x4);  // warm 4
u64 nl13 = t20;  // warm 4
u64 nl14 = (u64)((u64)l14 + 0x4);  // warm 4
l12 = nl12;  // warm 4
l13 = nl13;  // warm 4
l14 = nl14;  // warm 4
continue;
} else {
break;
}
}
u64 v58 = self->mUnk4E8;  // warm 5
m78 = v58;  // warm 5
}
m83 = m78;  // warm 6
m85 = r1;  // warm 6
m86 = v45;  // warm 6
m82 = r1;  // warm 6
goto tail2;  // warm 6
} else {
u64 v59 = self->mUnk4E8;
m143 = t17;
m135 = v59;
m134 = (u64)((u64)a2 + 0x380);
m137 = a3;
m123 = f2;
m124 = f3;
m125 = f4;
m126 = f5;
m127 = f6;
m128 = f7;
m138 = a4;
m129 = (u64)(u64)self;
m130 = a1;
goto tail4;
}
}
}
m203 = (u64)((u64)a2 + 0x380);
m207 = a3;
m192 = f2;
m193 = f3;
m194 = f4;
m195 = f5;
m196 = f6;
m197 = f7;
m208 = a4;
m198 = (u64)(u64)self;
m199 = a1;
goto tail7;
}
tail2:;
{
u64 v60 = At<u64>(frame, 0x78);
u64 m106;
f32 m101;
f32 m102;
u64 m103;
u64 m104;
if (m83 != 0) {
u64 v61 = At<u64>(G_710182C348, 0x10);
u64 v62 = At<u64>(G_710182C348, 0);
u64 t21 = (u64)(m83 - v62);
u64 t22 = (u64)(t21 >> 17);
u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
u64 t24 = (u64)((u8*)v61) + t23;
u64 v63 = At<u64>((void*)t24, 0x0);
u64 v64 = At<u64>(G_710182C368, 0);
u64 t25 = (u64)((v63 == 0x0ull) ? v64 : v63);
u64 m96;
f32 m91;
f32 m92;
u64 m93;
u64 m94;
if (t25 == 0) {
m96 = v60;
m91 = JUNK_S(2);
m92 = JUNK_S(3);
m93 = t25;
m94 = m83;
} else {
u64 v65 = At<u64>((void*)t25, 0x0);
u64 v66 = At<u64>((void*)v65, 0x30);
Floats4f r2 = ((Floats4f (*)(u64, u64, u64))v66)(t25, m83, v60);
u64 xj2_0 = JUNK_X(0);
u64 xj2_1 = JUNK_X(1);
u64 v67 = At<u64>(frame, 0x78);
m96 = v67;
m91 = r2.f2;
m92 = r2.f3;
m93 = xj2_0;
m94 = xj2_1;
}
m106 = m96;
m101 = m91;
m102 = m92;
m103 = m93;
m104 = m94;
} else {
m106 = v60;
m101 = JUNK_S(2);
m102 = JUNK_S(3);
m103 = m82;
m104 = m83;
}
m117 = m85;
m118 = m86;
m116 = m106;
m111 = m101;
m112 = m102;
m113 = m103;
m114 = m104;
goto tail3;
}
tail3:;
{
self->mUnk4E8 = m117;
At<u32>(self, 0x4E4) = m118;
u64 v68 = (u64)(s32)At<u32>(a2, 0x388);
if ((u32)v68 != 0) {
m143 = v68;
m135 = m117;
m134 = m116;
m137 = JUNK_X(3);
m123 = m111;
m124 = m112;
m125 = JUNK_S(4);
m126 = JUNK_S(5);
m127 = JUNK_S(6);
m128 = JUNK_S(7);
m138 = JUNK_X(4);
m129 = m113;
m130 = m114;
goto tail4;
}
m166 = 0x0;
m158 = m116;
m161 = JUNK_X(3);
m147 = m111;
m148 = m112;
m149 = JUNK_S(4);
m150 = JUNK_S(5);
m151 = JUNK_S(6);
m152 = JUNK_S(7);
m162 = JUNK_X(4);
m153 = m113;
m154 = m114;
goto tail5;
}
tail4:;
{
u64 v69 = At<u64>(a2, 0x390);
u64 t26 = (u64)(v69 + (m143 << 2));
u64 l15 = m135;
u64 l16 = v69;
for (;;) {
u32 v70 = At<u32>((void*)l16, 0x0);
At<u32>((void*)l15, 0x0) = v70;
if ((u64)((u64)l16 + 0x4) != t26) {
u64 nl15 = (u64)((u64)l15 + 0x4);
u64 nl16 = (u64)((u64)l16 + 0x4);
l15 = nl15;
l16 = nl16;
continue;
} else {
break;
}
}
u32 v71 = At<u32>(a2, 0x388);
m166 = v71;
m158 = m134;
m161 = m137;
m147 = m123;
m148 = m124;
m149 = m125;
m150 = m126;
m151 = m127;
m152 = m128;
m162 = m138;
m153 = m129;
m154 = m130;
goto tail5;
}
tail5:;
{
At<u32>(self, 0x4E0) = m166;
m203 = m158;
m207 = m161;
m192 = m147;
m193 = m148;
m194 = m149;
m195 = m150;
m196 = m151;
m197 = m152;
m208 = m162;
m198 = m153;
m199 = m154;
goto tail7;
}
tail6:;
{
At<u64>(self, 0x4E0) = 0x0;
self->mUnk4E8 = 0x0;
m203 = m181;
m207 = m183;
m192 = m170;
m193 = m171;
m194 = m172;
m195 = m173;
m196 = m174;
m197 = m175;
m208 = m184;
m198 = m176;
m199 = m177;
goto tail7;
}
tail7:;
{
u32 v72 = At<u32>(a2, 0x398);
self->mUnk4F0 = v72;
if (!((u64)((u64)self + 0x4F0) == (u64)((u64)a2 + 0x398))) {
At<u32>(self, 0x4F8) = 0x0;
u32 v73 = At<u32>(a2, 0x3A0);
if (v73 == 0) {
u64 v74 = self->mUnk500;
u64 m248;
u64 m249;
f32 m237;
f32 m238;
f32 m239;
f32 m240;
f32 m241;
f32 m242;
u64 m250;
u64 m243;
u64 m244;
if (v74 != 0) {
u64 v75 = At<u64>(G_710182C348, 0x10);
u64 v76 = At<u64>(G_710182C348, 0);
u64 t27 = (u64)(v74 - v76);
u64 t28 = (u64)(t27 >> 17);
u64 t29 = (u64)(t28 & 0x7FFFFFFFFFF8ull);
u64 t30 = (u64)((u8*)v75) + t29;
u64 v77 = At<u64>((void*)t30, 0x0);
u64 v78 = At<u64>(G_710182C368, 0);
u64 t31 = (u64)((v77 == 0x0ull) ? v78 : v77);
u64 m227;
u64 m228;
f32 m216;
f32 m217;
f32 m218;
f32 m219;
f32 m220;
f32 m221;
u64 m229;
u64 m222;
u64 m223;
if (t31 == 0) {
m227 = m203;
m228 = m207;
m216 = m192;
m217 = m193;
m218 = m194;
m219 = m195;
m220 = m196;
m221 = m197;
m229 = m208;
m222 = t31;
m223 = v74;
} else {
u64 v79 = At<u64>((void*)t31, 0x0);
u64 v80 = At<u64>((void*)v79, 0x30);
Floats4f r3 = ((Floats4f (*)(u64, u64, u64, f32, f32))v80)(t31, v74, m203, JUNK_S(0), JUNK_S(1));
u64 xj3_0 = JUNK_X(0);
u64 xj3_1 = JUNK_X(1);
u64 v81 = At<u64>(frame, 0x78);
m227 = v81;
m228 = JUNK_X(3);
m216 = r3.f2;
m217 = r3.f3;
m218 = JUNK_S(4);
m219 = JUNK_S(5);
m220 = JUNK_S(6);
m221 = JUNK_S(7);
m229 = JUNK_X(4);
m222 = xj3_0;
m223 = xj3_1;
}
m248 = m227;
m249 = m228;
m237 = m216;
m238 = m217;
m239 = m218;
m240 = m219;
m241 = m220;
m242 = m221;
m250 = m229;
m243 = m222;
m244 = m223;
} else {
m248 = m203;
m249 = m207;
m237 = m192;
m238 = m193;
m239 = m194;
m240 = m195;
m241 = m196;
m242 = m197;
m250 = m208;
m243 = m198;
m244 = v74;
}
m361 = m248;
m364 = m249;
m350 = m237;
m351 = m238;
m352 = m239;
m353 = m240;
m354 = m241;
m355 = m242;
m365 = m250;
m356 = m243;
m357 = m244;
goto tail12;
} else {
u32 v82 = At<u32>(self, 0x4FC);
u64 t32 = (u64)(s32)v73;
if (v82 < v73) {
u64 t33 = (u64)(t32 << 2);  // warm 7
u64 r4 = Fn__ZnamPKcPv(t33, G_71013B3A56, 0x0);  // warm 7
u64 v83 = self->mUnk500;  // warm 7
u64 v84 = (u64)(s32)At<u32>(self, 0x4F8);  // warm 7
u64 m258;  // warm 7
if ((u32)v84 == 0) {  // warm 7
m258 = v83;  // warm 7
} else {
u64 t34 = (u64)(v84 << 2);  // warm 8
u64 l17 = v83;  // warm 8
u64 l18 = t34;  // warm 8
u64 l19 = r4;  // warm 8
for (;;) {  // warm 8
u32 v85 = At<u32>((void*)l17, 0x0);  // warm 8
u64 t35 = (u64)(l18 - 0x4ull);  // warm 8
At<u32>((void*)l19, 0x0) = v85;  // warm 8
if (l18 != 0x4ull) {  // warm 8
u64 nl17 = (u64)((u64)l17 + 0x4);  // warm 8
u64 nl18 = t35;  // warm 8
u64 nl19 = (u64)((u64)l19 + 0x4);  // warm 8
l17 = nl17;  // warm 8
l18 = nl18;  // warm 8
l19 = nl19;  // warm 8
continue;
} else {
break;
}
}
u64 v86 = self->mUnk500;  // warm 9
m258 = v86;  // warm 9
}
m263 = m258;  // warm 10
m265 = r4;  // warm 10
m266 = v73;  // warm 10
m262 = r4;  // warm 10
goto tail8;  // warm 10
} else {
u64 v87 = self->mUnk500;
m323 = t32;
m315 = v87;
m314 = m203;
m317 = m207;
m303 = m192;
m304 = m193;
m305 = m194;
m306 = m195;
m307 = m196;
m308 = m197;
m318 = m208;
m309 = m198;
m310 = m199;
goto tail10;
}
}
}
m384 = m203;
m388 = m207;
m373 = m192;
m374 = m193;
m375 = m194;
m376 = m195;
m377 = m196;
m378 = m197;
m389 = m208;
m379 = m198;
m380 = m199;
goto tail13;
}
tail8:;
{
u64 v88 = At<u64>(frame, 0x78);
u64 m286;
f32 m281;
f32 m282;
u64 m283;
u64 m284;
if (m263 != 0) {
u64 v89 = At<u64>(G_710182C348, 0x10);
u64 v90 = At<u64>(G_710182C348, 0);
u64 t36 = (u64)(m263 - v90);
u64 t37 = (u64)(t36 >> 17);
u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
u64 t39 = (u64)((u8*)v89) + t38;
u64 v91 = At<u64>((void*)t39, 0x0);
u64 v92 = At<u64>(G_710182C368, 0);
u64 t40 = (u64)((v91 == 0x0ull) ? v92 : v91);
u64 m276;
f32 m271;
f32 m272;
u64 m273;
u64 m274;
if (t40 == 0) {
m276 = v88;
m271 = JUNK_S(2);
m272 = JUNK_S(3);
m273 = t40;
m274 = m263;
} else {
u64 v93 = At<u64>((void*)t40, 0x0);
u64 v94 = At<u64>((void*)v93, 0x30);
Floats4f r5 = ((Floats4f (*)(u64, u64, u64))v94)(t40, m263, v88);
u64 xj5_0 = JUNK_X(0);
u64 xj5_1 = JUNK_X(1);
u64 v95 = At<u64>(frame, 0x78);
m276 = v95;
m271 = r5.f2;
m272 = r5.f3;
m273 = xj5_0;
m274 = xj5_1;
}
m286 = m276;
m281 = m271;
m282 = m272;
m283 = m273;
m284 = m274;
} else {
m286 = v88;
m281 = JUNK_S(2);
m282 = JUNK_S(3);
m283 = m262;
m284 = m263;
}
m297 = m265;
m298 = m266;
m296 = m286;
m291 = m281;
m292 = m282;
m293 = m283;
m294 = m284;
goto tail9;
}
tail9:;
{
self->mUnk500 = m297;
At<u32>(self, 0x4FC) = m298;
u64 v96 = (u64)(s32)At<u32>(a2, 0x3A0);
if ((u32)v96 != 0) {
m323 = v96;
m315 = m297;
m314 = m296;
m317 = JUNK_X(3);
m303 = m291;
m304 = m292;
m305 = JUNK_S(4);
m306 = JUNK_S(5);
m307 = JUNK_S(6);
m308 = JUNK_S(7);
m318 = JUNK_X(4);
m309 = m293;
m310 = m294;
goto tail10;
}
m346 = 0x0;
m338 = m296;
m341 = JUNK_X(3);
m327 = m291;
m328 = m292;
m329 = JUNK_S(4);
m330 = JUNK_S(5);
m331 = JUNK_S(6);
m332 = JUNK_S(7);
m342 = JUNK_X(4);
m333 = m293;
m334 = m294;
goto tail11;
}
tail10:;
{
u64 v97 = At<u64>(a2, 0x3A8);
u64 t41 = (u64)(v97 + (m323 << 2));
u64 l20 = m315;
u64 l21 = v97;
for (;;) {
u32 v98 = At<u32>((void*)l21, 0x0);
At<u32>((void*)l20, 0x0) = v98;
if ((u64)((u64)l21 + 0x4) != t41) {
u64 nl20 = (u64)((u64)l20 + 0x4);
u64 nl21 = (u64)((u64)l21 + 0x4);
l20 = nl20;
l21 = nl21;
continue;
} else {
break;
}
}
u32 v99 = At<u32>(a2, 0x3A0);
m346 = v99;
m338 = m314;
m341 = m317;
m327 = m303;
m328 = m304;
m329 = m305;
m330 = m306;
m331 = m307;
m332 = m308;
m342 = m318;
m333 = m309;
m334 = m310;
goto tail11;
}
tail11:;
{
At<u32>(self, 0x4F8) = m346;
m384 = m338;
m388 = m341;
m373 = m327;
m374 = m328;
m375 = m329;
m376 = m330;
m377 = m331;
m378 = m332;
m389 = m342;
m379 = m333;
m380 = m334;
goto tail13;
}
tail12:;
{
At<u64>(self, 0x4F8) = 0x0;
self->mUnk500 = 0x0;
m384 = m361;
m388 = m364;
m373 = m350;
m374 = m351;
m375 = m352;
m376 = m353;
m377 = m354;
m378 = m355;
m389 = m365;
m379 = m356;
m380 = m357;
goto tail13;
}
tail13:;
{
u32 v100 = At<u32>(a2, 0x3B0);
u64 t42 = (u64)((u64)(u64)self + 0x132Cull);
self->mUnk508 = v100;
if (!((u64)((u64)self + 0x508) == (u64)((u64)a2 + 0x3B0))) {
At<u32>(self, 0x510) = 0x0;
u32 v101 = At<u32>(a2, 0x3B8);
if (v101 == 0) {
u64 v102 = self->mUnk518;
u64 m429;
u64 m430;
f32 m418;
f32 m419;
f32 m420;
f32 m421;
f32 m422;
f32 m423;
u64 m431;
u64 m424;
u64 m425;
if (v102 != 0) {
u64 v103 = At<u64>(G_710182C348, 0x10);
u64 v104 = At<u64>(G_710182C348, 0);
u64 t43 = (u64)(v102 - v104);
u64 t44 = (u64)(t43 >> 17);
u64 t45 = (u64)(t44 & 0x7FFFFFFFFFF8ull);
u64 t46 = (u64)((u8*)v103) + t45;
u64 v105 = At<u64>((void*)t46, 0x0);
u64 v106 = At<u64>(G_710182C368, 0);
u64 t47 = (u64)((v105 == 0x0ull) ? v106 : v105);
u64 m408;
u64 m409;
f32 m397;
f32 m398;
f32 m399;
f32 m400;
f32 m401;
f32 m402;
u64 m410;
u64 m403;
u64 m404;
if (t47 == 0) {
m408 = m384;
m409 = m388;
m397 = m373;
m398 = m374;
m399 = m375;
m400 = m376;
m401 = m377;
m402 = m378;
m410 = m389;
m403 = t47;
m404 = v102;
} else {
u64 v107 = At<u64>((void*)t47, 0x0);
u64 v108 = At<u64>((void*)v107, 0x30);
Floats4f r6 = ((Floats4f (*)(u64, u64, u64, f32, f32))v108)(t47, v102, m384, JUNK_S(0), JUNK_S(1));
u64 xj6_0 = JUNK_X(0);
u64 xj6_1 = JUNK_X(1);
u64 v109 = At<u64>(frame, 0x78);
m408 = v109;
m409 = JUNK_X(3);
m397 = r6.f2;
m398 = r6.f3;
m399 = JUNK_S(4);
m400 = JUNK_S(5);
m401 = JUNK_S(6);
m402 = JUNK_S(7);
m410 = JUNK_X(4);
m403 = xj6_0;
m404 = xj6_1;
}
m429 = m408;
m430 = m409;
m418 = m397;
m419 = m398;
m420 = m399;
m421 = m400;
m422 = m401;
m423 = m402;
m431 = m410;
m424 = m403;
m425 = m404;
} else {
m429 = m384;
m430 = m388;
m418 = m373;
m419 = m374;
m420 = m375;
m421 = m376;
m422 = m377;
m423 = m378;
m431 = m389;
m424 = m379;
m425 = v102;
}
m550 = m429;
m554 = t42;
m555 = m430;
m539 = m418;
m540 = m419;
m541 = m420;
m542 = m421;
m543 = m422;
m544 = m423;
m556 = m431;
m545 = m424;
m546 = m425;
goto tail18;
} else {
u32 v110 = At<u32>(self, 0x514);
u64 t48 = (u64)(s32)v101;
if (v110 < v101) {
u64 t49 = (u64)(t48 << 2);  // warm 11
u64 r7 = Fn__ZnamPKcPv(t49, G_71013B3A56, 0x0);  // warm 11
u64 v111 = self->mUnk518;  // warm 11
u64 v112 = (u64)(s32)At<u32>(self, 0x510);  // warm 11
u64 m439;  // warm 11
if ((u32)v112 == 0) {  // warm 11
m439 = v111;  // warm 11
} else {
u64 t50 = (u64)(v112 << 2);  // warm 12
u64 l22 = v111;  // warm 12
u64 l23 = t50;  // warm 12
u64 l24 = r7;  // warm 12
for (;;) {  // warm 12
u32 v113 = At<u32>((void*)l22, 0x0);  // warm 12
u64 t51 = (u64)(l23 - 0x4ull);  // warm 12
At<u32>((void*)l24, 0x0) = v113;  // warm 12
if (l23 != 0x4ull) {  // warm 12
u64 nl22 = (u64)((u64)l22 + 0x4);  // warm 12
u64 nl23 = t51;  // warm 12
u64 nl24 = (u64)((u64)l24 + 0x4);  // warm 12
l22 = nl22;  // warm 12
l23 = nl23;  // warm 12
l24 = nl24;  // warm 12
continue;
} else {
break;
}
}
u64 v114 = self->mUnk518;  // warm 13
m439 = v114;  // warm 13
}
m444 = m439;  // warm 14
m446 = r7;  // warm 14
m447 = v101;  // warm 14
m449 = t42;  // warm 14
m443 = r7;  // warm 14
goto tail14;  // warm 14
} else {
u64 v115 = self->mUnk518;
m510 = t48;
m500 = v115;
m499 = m384;
m503 = t42;
m504 = m388;
m488 = m373;
m489 = m374;
m490 = m375;
m491 = m376;
m492 = m377;
m493 = m378;
m505 = m389;
m494 = m379;
m495 = m380;
goto tail16;
}
}
}
m575 = m384;
m580 = t42;
m581 = m388;
m564 = m373;
m565 = m374;
m566 = m375;
m567 = m376;
m568 = m377;
m569 = m378;
m582 = m389;
m570 = m379;
m571 = m380;
goto tail19;
}
tail14:;
{
u64 v116 = At<u64>(frame, 0x78);
u64 m469;
f32 m464;
f32 m465;
u64 m466;
u64 m467;
if (m444 != 0) {
u64 v117 = At<u64>(G_710182C348, 0x10);
u64 v118 = At<u64>(G_710182C348, 0);
u64 t52 = (u64)(m444 - v118);
u64 t53 = (u64)(t52 >> 17);
u64 t54 = (u64)(t53 & 0x7FFFFFFFFFF8ull);
u64 t55 = (u64)((u8*)v117) + t54;
u64 v119 = At<u64>((void*)t55, 0x0);
u64 v120 = At<u64>(G_710182C368, 0);
u64 t56 = (u64)((v119 == 0x0ull) ? v120 : v119);
u64 m459;
f32 m454;
f32 m455;
u64 m456;
u64 m457;
if (t56 == 0) {
m459 = v116;
m454 = JUNK_S(2);
m455 = JUNK_S(3);
m456 = t56;
m457 = m444;
} else {
u64 v121 = At<u64>((void*)t56, 0x0);
u64 v122 = At<u64>((void*)v121, 0x30);
Floats4f r8 = ((Floats4f (*)(u64, u64, u64))v122)(t56, m444, v116);
u64 xj8_0 = JUNK_X(0);
u64 xj8_1 = JUNK_X(1);
u64 v123 = At<u64>(frame, 0x78);
m459 = v123;
m454 = r8.f2;
m455 = r8.f3;
m456 = xj8_0;
m457 = xj8_1;
}
m469 = m459;
m464 = m454;
m465 = m455;
m466 = m456;
m467 = m457;
} else {
m469 = v116;
m464 = JUNK_S(2);
m465 = JUNK_S(3);
m466 = m443;
m467 = m444;
}
m480 = m446;
m481 = m447;
m479 = m469;
m483 = m449;
m474 = m464;
m475 = m465;
m476 = m466;
m477 = m467;
goto tail15;
}
tail15:;
{
self->mUnk518 = m480;
At<u32>(self, 0x514) = m481;
u64 v124 = (u64)(s32)At<u32>(a2, 0x3B8);
if ((u32)v124 != 0) {
m510 = v124;
m500 = m480;
m499 = m479;
m503 = m483;
m504 = JUNK_X(3);
m488 = m474;
m489 = m475;
m490 = JUNK_S(4);
m491 = JUNK_S(5);
m492 = JUNK_S(6);
m493 = JUNK_S(7);
m505 = JUNK_X(4);
m494 = m476;
m495 = m477;
goto tail16;
}
m535 = 0x0;
m525 = m479;
m529 = m483;
m530 = JUNK_X(3);
m514 = m474;
m515 = m475;
m516 = JUNK_S(4);
m517 = JUNK_S(5);
m518 = JUNK_S(6);
m519 = JUNK_S(7);
m531 = JUNK_X(4);
m520 = m476;
m521 = m477;
goto tail17;
}
tail16:;
{
u64 v125 = At<u64>(a2, 0x3C0);
u64 t57 = (u64)(v125 + (m510 << 2));
u64 l25 = m500;
u64 l26 = v125;
for (;;) {
u32 v126 = At<u32>((void*)l26, 0x0);
At<u32>((void*)l25, 0x0) = v126;
if ((u64)((u64)l26 + 0x4) != t57) {
u64 nl25 = (u64)((u64)l25 + 0x4);
u64 nl26 = (u64)((u64)l26 + 0x4);
l25 = nl25;
l26 = nl26;
continue;
} else {
break;
}
}
u32 v127 = At<u32>(a2, 0x3B8);
m535 = v127;
m525 = m499;
m529 = m503;
m530 = m504;
m514 = m488;
m515 = m489;
m516 = m490;
m517 = m491;
m518 = m492;
m519 = m493;
m531 = m505;
m520 = m494;
m521 = m495;
goto tail17;
}
tail17:;
{
At<u32>(self, 0x510) = m535;
m575 = m525;
m580 = m529;
m581 = m530;
m564 = m514;
m565 = m515;
m566 = m516;
m567 = m517;
m568 = m518;
m569 = m519;
m582 = m531;
m570 = m520;
m571 = m521;
goto tail19;
}
tail18:;
{
At<u64>(self, 0x510) = 0x0;
self->mUnk518 = 0x0;
m575 = m550;
m580 = m554;
m581 = m555;
m564 = m539;
m565 = m540;
m566 = m541;
m567 = m542;
m568 = m543;
m569 = m544;
m582 = m556;
m570 = m545;
m571 = m546;
goto tail19;
}
tail19:;
{
u32 v128 = At<u32>(a2, 0x3C8);
self->mUnk520 = v128;
if (!((u64)((u64)self + 0x520) == (u64)((u64)a2 + 0x3C8))) {
At<u32>(self, 0x528) = 0x0;
u32 v129 = At<u32>(a2, 0x3D0);
if (v129 == 0) {
u64 v130 = self->mUnk530;
u64 m622;
u64 m623;
f32 m611;
f32 m612;
f32 m613;
f32 m614;
f32 m615;
f32 m616;
u64 m624;
u64 m617;
u64 m618;
if (v130 != 0) {
u64 v131 = At<u64>(G_710182C348, 0x10);
u64 v132 = At<u64>(G_710182C348, 0);
u64 t58 = (u64)(v130 - v132);
u64 t59 = (u64)(t58 >> 17);
u64 t60 = (u64)(t59 & 0x7FFFFFFFFFF8ull);
u64 t61 = (u64)((u8*)v131) + t60;
u64 v133 = At<u64>((void*)t61, 0x0);
u64 v134 = At<u64>(G_710182C368, 0);
u64 t62 = (u64)((v133 == 0x0ull) ? v134 : v133);
u64 m601;
u64 m602;
f32 m590;
f32 m591;
f32 m592;
f32 m593;
f32 m594;
f32 m595;
u64 m603;
u64 m596;
u64 m597;
if (t62 == 0) {
m601 = m575;
m602 = m581;
m590 = m564;
m591 = m565;
m592 = m566;
m593 = m567;
m594 = m568;
m595 = m569;
m603 = m582;
m596 = t62;
m597 = v130;
} else {
u64 v135 = At<u64>((void*)t62, 0x0);
u64 v136 = At<u64>((void*)v135, 0x30);
Floats4f r9 = ((Floats4f (*)(u64, u64, u64, f32, f32))v136)(t62, v130, m575, JUNK_S(0), JUNK_S(1));
u64 xj9_0 = JUNK_X(0);
u64 xj9_1 = JUNK_X(1);
u64 v137 = At<u64>(frame, 0x78);
m601 = v137;
m602 = JUNK_X(3);
m590 = r9.f2;
m591 = r9.f3;
m592 = JUNK_S(4);
m593 = JUNK_S(5);
m594 = JUNK_S(6);
m595 = JUNK_S(7);
m603 = JUNK_X(4);
m596 = xj9_0;
m597 = xj9_1;
}
m622 = m601;
m623 = m602;
m611 = m590;
m612 = m591;
m613 = m592;
m614 = m593;
m615 = m594;
m616 = m595;
m624 = m603;
m617 = m596;
m618 = m597;
} else {
m622 = m575;
m623 = m581;
m611 = m564;
m612 = m565;
m613 = m566;
m614 = m567;
m615 = m568;
m616 = m569;
m624 = m582;
m617 = m570;
m618 = v130;
}
m747 = m580;
m743 = m622;
m748 = m623;
m732 = m611;
m733 = m612;
m734 = m613;
m735 = m614;
m736 = m615;
m737 = m616;
m749 = m624;
m738 = m617;
m739 = m618;
goto tail24;
} else {
u32 v138 = At<u32>(self, 0x52C);
u64 t63 = (u64)(s32)v129;
if (v138 < v129) {
u64 t64 = (u64)(t63 << 2);  // warm 15
u64 r10 = Fn__ZnamPKcPv(t64, G_71013B3A56, 0x0);  // warm 15
u64 v139 = self->mUnk530;  // warm 15
u64 v140 = (u64)(s32)At<u32>(self, 0x528);  // warm 15
u64 m632;  // warm 15
if ((u32)v140 == 0) {  // warm 15
m632 = v139;  // warm 15
} else {
u64 t65 = (u64)(v140 << 2);  // warm 16
u64 l27 = v139;  // warm 16
u64 l28 = t65;  // warm 16
u64 l29 = r10;  // warm 16
for (;;) {  // warm 16
u32 v141 = At<u32>((void*)l27, 0x0);  // warm 16
u64 t66 = (u64)(l28 - 0x4ull);  // warm 16
At<u32>((void*)l29, 0x0) = v141;  // warm 16
if (l28 != 0x4ull) {  // warm 16
u64 nl27 = (u64)((u64)l27 + 0x4);  // warm 16
u64 nl28 = t66;  // warm 16
u64 nl29 = (u64)((u64)l29 + 0x4);  // warm 16
l27 = nl27;  // warm 16
l28 = nl28;  // warm 16
l29 = nl29;  // warm 16
continue;
} else {
break;
}
}
u64 v142 = self->mUnk530;  // warm 17
m632 = v142;  // warm 17
}
m637 = m632;  // warm 18
m639 = r10;  // warm 18
m640 = v129;  // warm 18
m642 = m580;  // warm 18
m636 = r10;  // warm 18
goto tail20;  // warm 18
} else {
u64 v143 = self->mUnk530;
m703 = t63;
m693 = v143;
m696 = m580;
m692 = m575;
m697 = m581;
m681 = m564;
m682 = m565;
m683 = m566;
m684 = m567;
m685 = m568;
m686 = m569;
m698 = m582;
m687 = m570;
m688 = m571;
goto tail22;
}
}
}
m773 = m580;
m768 = m575;
m774 = m581;
m757 = m564;
m758 = m565;
m759 = m566;
m760 = m567;
m761 = m568;
m762 = m569;
m775 = m582;
m763 = m570;
m764 = m571;
goto tail25;
}
tail20:;
{
u64 v144 = At<u64>(frame, 0x78);
u64 m662;
f32 m657;
f32 m658;
u64 m659;
u64 m660;
if (m637 != 0) {
u64 v145 = At<u64>(G_710182C348, 0x10);
u64 v146 = At<u64>(G_710182C348, 0);
u64 t67 = (u64)(m637 - v146);
u64 t68 = (u64)(t67 >> 17);
u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);
u64 t70 = (u64)((u8*)v145) + t69;
u64 v147 = At<u64>((void*)t70, 0x0);
u64 v148 = At<u64>(G_710182C368, 0);
u64 t71 = (u64)((v147 == 0x0ull) ? v148 : v147);
u64 m652;
f32 m647;
f32 m648;
u64 m649;
u64 m650;
if (t71 == 0) {
m652 = v144;
m647 = JUNK_S(2);
m648 = JUNK_S(3);
m649 = t71;
m650 = m637;
} else {
u64 v149 = At<u64>((void*)t71, 0x0);
u64 v150 = At<u64>((void*)v149, 0x30);
Floats4f r11 = ((Floats4f (*)(u64, u64, u64))v150)(t71, m637, v144);
u64 xj11_0 = JUNK_X(0);
u64 xj11_1 = JUNK_X(1);
u64 v151 = At<u64>(frame, 0x78);
m652 = v151;
m647 = r11.f2;
m648 = r11.f3;
m649 = xj11_0;
m650 = xj11_1;
}
m662 = m652;
m657 = m647;
m658 = m648;
m659 = m649;
m660 = m650;
} else {
m662 = v144;
m657 = JUNK_S(2);
m658 = JUNK_S(3);
m659 = m636;
m660 = m637;
}
m673 = m639;
m674 = m640;
m676 = m642;
m672 = m662;
m667 = m657;
m668 = m658;
m669 = m659;
m670 = m660;
goto tail21;
}
tail21:;
{
self->mUnk530 = m673;
At<u32>(self, 0x52C) = m674;
u64 v152 = (u64)(s32)At<u32>(a2, 0x3D0);
if ((u32)v152 != 0) {
m703 = v152;
m693 = m673;
m696 = m676;
m692 = m672;
m697 = JUNK_X(3);
m681 = m667;
m682 = m668;
m683 = JUNK_S(4);
m684 = JUNK_S(5);
m685 = JUNK_S(6);
m686 = JUNK_S(7);
m698 = JUNK_X(4);
m687 = m669;
m688 = m670;
goto tail22;
}
m728 = 0x0;
m722 = m676;
m718 = m672;
m723 = JUNK_X(3);
m707 = m667;
m708 = m668;
m709 = JUNK_S(4);
m710 = JUNK_S(5);
m711 = JUNK_S(6);
m712 = JUNK_S(7);
m724 = JUNK_X(4);
m713 = m669;
m714 = m670;
goto tail23;
}
tail22:;
{
u64 v153 = At<u64>(a2, 0x3D8);
u64 t72 = (u64)(v153 + (m703 << 2));
u64 l30 = m693;
u64 l31 = v153;
for (;;) {
u32 v154 = At<u32>((void*)l31, 0x0);
At<u32>((void*)l30, 0x0) = v154;
if ((u64)((u64)l31 + 0x4) != t72) {
u64 nl30 = (u64)((u64)l30 + 0x4);
u64 nl31 = (u64)((u64)l31 + 0x4);
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
u32 v155 = At<u32>(a2, 0x3D0);
m728 = v155;
m722 = m696;
m718 = m692;
m723 = m697;
m707 = m681;
m708 = m682;
m709 = m683;
m710 = m684;
m711 = m685;
m712 = m686;
m724 = m698;
m713 = m687;
m714 = m688;
goto tail23;
}
tail23:;
{
At<u32>(self, 0x528) = m728;
m773 = m722;
m768 = m718;
m774 = m723;
m757 = m707;
m758 = m708;
m759 = m709;
m760 = m710;
m761 = m711;
m762 = m712;
m775 = m724;
m763 = m713;
m764 = m714;
goto tail25;
}
tail24:;
{
At<u64>(self, 0x528) = 0x0;
self->mUnk530 = 0x0;
m773 = m747;
m768 = m743;
m774 = m748;
m757 = m732;
m758 = m733;
m759 = m734;
m760 = m735;
m761 = m736;
m762 = m737;
m775 = m749;
m763 = m738;
m764 = m739;
goto tail25;
}
tail25:;
{
u64 v156 = At<u64>(a2, 0x460);
u64 v157 = At<u64>(a2, 0x468);
At<u64>(self, 0x4D0) = v157;
At<u64>(self, 0x4C8) = v156;
f32 v158 = At<f32>(a2, 0x8);
self->mUnk564 = v158;
f32 v159 = At<f32>(a2, 0xC);
self->mUnk1330 = 0x0;
self->mUnk1340 = 0x0;
self->mUnk1350 = 0x0;
self->mUnk1360 = 0x0;
self->mUnk1370 = 0x0;
self->mUnk1380 = 0x0;
self->mUnk1390 = 0x0;
self->mUnk13A0 = 0x0;
self->mUnk13B0 = 0x0;
self->mUnk13C0 = 0x0;
self->mUnk13D0 = 0x0;
self->mUnk13E0 = 0x0;
self->mUnk13F0 = 0x0;
self->mUnk1400 = 0x0;
self->mUnk1410 = 0x0;
self->mUnk1420 = 0x0;
self->mUnk1430 = 0x0;
self->mUnk1440 = 0x0;
self->mUnk1450 = 0x0;
self->mUnk1460 = 0x0;
self->mUnk1470 = 0x0;
self->mUnk1480 = 0x0;
self->mUnk1490 = 0x0;
self->mUnk14A0 = 0x0;
self->mUnk14B0 = 0x0;
self->mUnk14C0 = 0x0;
self->mUnk14D0 = 0x0;
self->mUnk14E0 = 0x0;
self->mUnk1510 = 0x0;
self->mUnk1520 = 0x0;
self->mUnk1500 = 0x0;
self->mUnk14F0 = 0x0;
At<u16>((void*)m773, 0x0) = 0x0;
At<u8>((void*)m773, 0x2) = 0x0;
self->mUnk568 = v159;
u32 v160 = At<u32>(a2, 0x4);
if (!(v160 >= 0x2u)) {
m808 = v160;
m797 = m768;
m802 = m773;
m803 = m774;
m786 = m757;
m787 = m758;
m788 = m759;
m789 = m760;
m790 = m761;
m791 = m762;
m804 = m775;
m792 = m763;
m793 = m764;
goto tail26;
}
u32 v161 = self->mUnk4C0;
if (!(v161 > 0x1u)) {
f32 v162 = At<f32>(a2, 0xC);
if (!(!(v162 >= 0.0f))) {
if (v162 <= 1.0f) {
m808 = v160;
m797 = m768;
m802 = m773;
m803 = m774;
m786 = m757;
m787 = m758;
m788 = m759;
m789 = m760;
m790 = m761;
m791 = m762;
m804 = m775;
m792 = m763;
m793 = m764;
goto tail26;
}
}
}
goto tail185;
}
tail26:;
{
f32 v163 = At<f32>(a2, 0xD0);
f32 t73 = __builtin_fabsf(v163);
f32 v164 = At<f32>(G_71013BEEAC, 0);
if (!(t73 < v164)) {
f32 v165 = At<f32>(a2, 0x138);
f32 v166 = At<f32>(a2, 0x134);
u32 v167 = self->mUnk4C4;
At<void*>(frame, 0xA8) = (u8*)a2 + 0x294;
At<void*>(frame, 0xB0) = (u8*)a2 + 0x1AC;
u64 v168 = At<u64>(a2, 0x148);
At<u64>(frame, 0x96) = 0x0;
At<u32>(frame, 0xA0) = v167;
At<u64>(frame, 0x90) = 0x0;
At<f32>(frame, 0xD8) = v165;
At<f32>(frame, 0xDC) = v166;
f32 v169 = At<f32>(a2, 0x13C);
At<void*>(frame, 0xB8) = (u8*)a2 + 0x308;
At<void*>(frame, 0xC0) = (u8*)a2 + 0x220;
f32 t74 = (m808 == 0x1u) ? v169 : 0.0f;
f32 v170 = At<f32>(a2, 0x130);
u64 v171 = At<u64>(a2, 0x18C);
u64 v172 = At<u64>(a2, 0x194);
At<u64>(frame, 0xC8) = v171;
At<u64>(frame, 0xD0) = v172;
At<u64>(frame, 0xEC) = v168;
At<u8>(frame, 0xF8) = 0x0;
At<f32>(frame, 0xE0) = t74;
At<f32>(frame, 0xE4) = v170;
f32 v173 = At<f32>(a2, 0x144);
At<f32>(frame, 0xE8) = v173;
f32 v174 = At<f32>(a2, 0x150);
At<f32>(frame, 0xF4) = v174;
if (m808 != 0x1u) {
f32 v175 = At<f32>(a2, 0x8);
if (v175 >= 0.0f) {
if (v175 <= 1.0f) {  // warm 19
m834 = v175;  // warm 19
m845 = m797;  // warm 19
m850 = m802;  // warm 19
m851 = m803;  // warm 19
m835 = 1.0f;  // warm 19
m836 = m786;  // warm 19
m837 = m787;  // warm 19
m838 = m788;  // warm 19
m839 = m789;  // warm 19
m840 = m790;  // warm 19
m841 = m791;  // warm 19
m852 = m804;  // warm 19
m842 = m792;  // warm 19
m843 = m793;  // warm 19
goto tail28;  // warm 19
} else {
m810 = v175;  // warm 20
m821 = m797;  // warm 20
m826 = m802;  // warm 20
m827 = m803;  // warm 20
m811 = 1.0f;  // warm 20
m812 = m786;  // warm 20
m813 = m787;  // warm 20
m814 = m788;  // warm 20
m815 = m789;  // warm 20
m816 = m790;  // warm 20
m817 = m791;  // warm 20
m828 = m804;  // warm 20
m818 = m792;  // warm 20
m819 = m793;  // warm 20
goto tail27;  // warm 20
}
} else {
m810 = v175;
m821 = m797;
m826 = m802;
m827 = m803;
m811 = v170;
m812 = m786;
m813 = m787;
m814 = m788;
m815 = m789;
m816 = m790;
m817 = m791;
m828 = m804;
m818 = m792;
m819 = m793;
goto tail27;
}
} else {
m834 = v174;
m845 = m797;
m850 = m802;
m851 = m803;
m835 = v170;
m836 = m786;
m837 = m787;
m838 = m788;
m839 = m789;
m840 = m790;
m841 = m791;
m852 = m804;
m842 = m792;
m843 = m793;
goto tail28;
}
}
goto tail185;
}
tail27:;
{
m880 = (u8*)self + 0x160;
m858 = m810;
m869 = m821;
m874 = m826;
m875 = m827;
m859 = m811;
m860 = m812;
m861 = m813;
m862 = m814;
m863 = m815;
m864 = m816;
m865 = m817;
m876 = m828;
m866 = m818;
m867 = m819;
goto tail29;
}
tail28:;
{
m880 = (u8*)self + 0x150;
m858 = m834;
m869 = m845;
m874 = m850;
m875 = m851;
m859 = m835;
m860 = m836;
m861 = m837;
m862 = m838;
m863 = m839;
m864 = m840;
m865 = m841;
m876 = m852;
m866 = m842;
m867 = m843;
goto tail29;
}
tail29:;
{
u64 v176 = At<u64>((void*)m880, 0x0);
u64 v177 = self->mUnk158;
At<u64>(frame, 0x100) = v176;
At<u64>(frame, 0x108) = v177;
u64 v178 = self->mUnk168;
At<u64>(frame, 0x110) = v178;
u32 v179 = self->mUnk1E0;
if (!((s32)v179 < (s32)0x1u)) {
u64 t75 = (u64)((u64)(u64)self + 0x1510ull);
At<u64>(frame, 0x20) = t75;
u64 t76 = (u64)((u64)(u64)self + 0x14F0ull);
At<u64>(frame, 0x70) = t76;
u64 t77 = (u64)((u64)(u64)self + 0x1330ull);
At<u64>(frame, 0x68) = t77;
u64 t78 = (u64)((u64)(u64)self + 0x1370ull);
At<u64>(frame, 0x60) = t78;
u64 t79 = (u64)((u64)(u64)self + 0x13B0ull);
At<u64>(frame, 0x58) = t79;
u64 t80 = (u64)((u64)(u64)self + 0x13F0ull);
At<u64>(frame, 0x50) = t80;
u64 t81 = (u64)((u64)(u64)self + 0x1430ull);
At<u64>(frame, 0x48) = t81;
u64 t82 = (u64)((u64)(u64)self + 0x1470ull);
At<u64>(frame, 0x40) = t82;
u64 t83 = (u64)((u64)(u64)self + 0x14B0ull);
At<u64>(frame, 0x38) = t83;
u32 v180 = At<u32>(frame, 0x28);
u32 t84 = (u32)(v180 ^ 0x1u);
At<u32>(frame, 0x30) = t84;
f32 l32 = m858;
u64 l33 = 0x1;
u64 l34 = 0x74;
u64 l38 = m869;
u64 l39 = 0x0;
u64 l41 = (u64)t84;
u64 l42 = 0x14;
for (;;) {
u32 v181 = At<u32>((void*)l38, 0x0);
if (!(l39 >= (u64)v181)) {
u64 v182 = At<u64>(a2, 0x390);
u64 t85 = (u64)((l39 >> 5) & 0x7FFFFFF);
u32 t86 = (u32)((u32)l33 << ((u32)l39 & 31));
u64 t87 = (u64)((u8*)v182) + (t85 << 2);
u32 v183 = At<u32>((void*)t87, 0x0);
if (!((u32)(v183 & t86) == 0)) {
u32 v184 = self->mUnk958;
u32 v185 = self->mUnk95C;
if ((s32)v184 >= (s32)v185) {
u32 t88 = (u32)(v185 << 1);
u32 t89 = (u32)((v185 == 0x0u) ? 0x4u : t88);
if (!(v185 >= t89)) {
u64 t90 = (u64)((u64)((s64)(u64)((u64)t89 << 32) >> 32) << 2);
u64 r12 = Fn__ZnamPKcPv(t90, G_71013B3A56, 0x0);
u64 v186 = self->mUnk960;
u64 v187 = (u64)(s32)self->mUnk958;
u64 m884;
if ((u32)v187 == 0) {
m884 = v186;
} else {
u64 t91 = (u64)(v187 << 2);
u64 l44 = v186;
u64 l45 = t91;
u64 l46 = r12;
for (;;) {
u32 v188 = At<u32>((void*)l44, 0x0);
u64 t92 = (u64)(l45 - 0x4ull);
At<u32>((void*)l46, 0x0) = v188;
if (l45 != 0x4ull) {
u64 nl44 = (u64)((u64)l44 + 0x4);
u64 nl45 = t92;
u64 nl46 = (u64)((u64)l46 + 0x4);
l44 = nl44;
l45 = nl45;
l46 = nl46;
continue;
} else {
break;
}
}
u64 v189 = self->mUnk960;
m884 = v189;
}
m895 = m884;
m901 = r12;
m899 = t89;
m898 = l39;
m902 = m874;
m897 = t86;
goto tail30;
}
}
m956 = v184;
m950 = l39;
m954 = m874;
m949 = t86;
m952 = l41;
m943 = l34;
m955 = l42;
m942 = l33;
m948 = l38;
m938 = l32;
m939 = JUNK_S(1);
m940 = JUNK_S(2);
m941 = JUNK_S(3);
goto tail32;
}
}
m1342 = l39;
m1329 = l33;
m1330 = l34;
m1340 = l38;
m1345 = l41;
m1349 = l42;
m1348 = m874;
m1325 = l32;
m1326 = JUNK_S(1);
m1327 = JUNK_S(2);
m1328 = JUNK_S(3);
goto tail47;
}
}
m1852 = m869;
m1861 = m875;
m1833 = m858;
m1834 = m859;
m1835 = m860;
m1836 = m861;
m1837 = m862;
m1838 = m863;
m1839 = m864;
m1840 = m865;
m1862 = m876;
m1841 = m866;
m1842 = m867;
goto tail48;
}
tail30:;
{
f32 m914;
f32 m915;
f32 m916;
f32 m917;
if (m895 != 0) {
u64 v190 = At<u64>(G_710182C348, 0x10);
u64 v191 = At<u64>(G_710182C348, 0);
u64 t93 = (u64)(m895 - v191);
u64 t94 = (u64)(t93 >> 17);
u64 t95 = (u64)(t94 & 0x7FFFFFFFFFF8ull);
u64 t96 = (u64)((u8*)v190) + t95;
u64 v192 = At<u64>((void*)t96, 0x0);
u64 v193 = At<u64>(G_710182C368, 0);
u64 t97 = (u64)((v192 == 0x0ull) ? v193 : v192);
f32 m905;
f32 m906;
f32 m907;
f32 m908;
if (t97 == 0) {
m905 = JUNK_S(0);
m906 = JUNK_S(1);
m907 = JUNK_S(2);
m908 = JUNK_S(3);
} else {
u64 v194 = At<u64>((void*)t97, 0x0);
u64 v195 = At<u64>((void*)v194, 0x30);
Floats4f r13 = ((Floats4f (*)(u64, u64))v195)(t97, m895);
m905 = r13.f0;
m906 = r13.f1;
m907 = r13.f2;
m908 = r13.f3;
}
m914 = m905;
m915 = m906;
m916 = m907;
m917 = m908;
} else {
m914 = JUNK_S(0);
m915 = JUNK_S(1);
m916 = JUNK_S(2);
m917 = JUNK_S(3);
}
m934 = m901;
m932 = m899;
m931 = m898;
m935 = m902;
m930 = m897;
m923 = m914;
m924 = m915;
m925 = m916;
m926 = m917;
goto tail31;
}
tail31:;
{
u32 v196 = self->mUnk958;
u64 v197 = At<u64>(frame, 0x78);
self->mUnk960 = m934;
u32 v198 = At<u32>(frame, 0x30);
self->mUnk95C = m932;
m956 = v196;
m950 = m931;
m954 = m935;
m949 = m930;
m952 = (u64)v198;
m943 = 0x74;
m955 = 0x14;
m942 = 0x1;
m948 = v197;
m938 = m923;
m939 = m924;
m940 = m925;
m941 = m926;
goto tail32;
}
tail32:;
{
u64 v199 = self->mUnk960;
u32 t98 = (u32)(m956 + 0x1u);
u64 t99 = (u64)(m950 >> 5);
self->mUnk958 = t98;
u64 t100 = (u64)((u8*)v199) + ((u64)(s32)m956 << 2);
At<u32>((void*)t100, 0x0) = (u32)m950;
u64 v200 = self->mUnk518;
u64 v201 = self->mUnk500;
u32 v202 = At<u32>(a2, 0x464);
u32 v203 = At<u32>(a2, 0x460);
u32 v204 = (u32)At<u8>((void*)m954, 0x0);
u64 t101 = (u64)((u8*)v200) + (t99 << 2);
u32 v205 = At<u32>((void*)t101, 0x0);
u64 v206 = self->mUnk530;
u64 t102 = (u64)((u8*)v201) + (t99 << 2);
u32 v207 = At<u32>((void*)t102, 0x0);
u32 v208 = At<u32>(a2, 0x468);
u32 t103 = (u32)((m950 == (u64)v202) ? 1 : 0);
u32 t104 = (u32)((m950 == (u64)v203) ? 1 : 0);
u64 t105 = (u64)((u8*)v206) + (t99 << 2);
u32 v209 = At<u32>((void*)t105, 0x0);
u32 v210 = (u32)At<u8>((void*)m954, 0x1);
u32 t106 = (u32)(v207 & m949);
u32 t107 = (u32)(((u32)(v207 & m949) == 0) ? 0x0u : t103);
u32 t108 = (u32)(v210 | t107);
u32 t109 = (u32)(v205 & m949);
u32 t110 = (u32)(((u32)(v205 & m949) == 0) ? 0x0u : t104);
u32 v211 = (u32)At<u8>((void*)m954, 0x2);
u32 t111 = (u32)(((u32)(v205 & m949) == 0) ? 0x0u : t103);
At<u8>((void*)m954, 0x1) = (u8)t108;
u32 t112 = (u32)(v209 & m949);
u32 t113 = (u32)(v204 | t110);
At<u8>((void*)m954, 0x0) = (u8)t113;
u32 t114 = (u32)(v211 | t111);
At<u8>((void*)m954, 0x2) = (u8)t114;
u32 t115 = (u32)((m950 != (u64)v208) ? (u32)m952 : 0x0u + 1);
if (((t115 >> 0) & 1) == 0) {
u64 v212 = self->mUnk1E8;
u32 t116 = (u32)((m950 == (u64)v203) ? 1 : 0);
At<u8>(frame, 0x9C) = (u8)t116;
u64 t117 = (u64)(v212 + (u64)(s64)(s32)(u32)m950 * (u64)(s64)(s32)(u32)m943);
At<u64>(frame, 0x90) = t117;
u32 t118 = (u32)((m950 == (u64)v202) ? 1 : 0);
At<u8>(frame, 0x9D) = (u8)t118;
u32 m961;
if (t112 == 0) {
u32 m959;
if (t109 == 0) {
u32 m958;
if (t106 == 0) {
u32 t119 = (u32)((m950 == (u64)v202) ? 1 : 0);
u32 t120 = (u32)(t119 << 2);
m958 = t120;
} else {
u32 t121 = (u32)((m950 == (u64)v202) ? 0x5u : 0x0u + 1);
m958 = t121;
}
m959 = m958;
} else {
u32 t122 = (u32)((m950 == (u64)v202) ? 0x6u : 0x2u);
m959 = t122;
}
m961 = m959;
} else {
m961 = 0x3;
}
m1295 = m950;
m1301 = v203;
m1285 = m961;
m1284 = v202;
m1282 = m942;
m1302 = t112;
m1294 = v212;
m1297 = m952;
m1299 = m954;
goto tail45;
} else {
u64 v213 = self->mUnk1E8;
u32 t123 = (u32)((m950 == (u64)v203) ? 1 : 0);
u32 t124 = (u32)((m950 != (u64)v202) ? t123 : 0x0u + 1);
u64 t125 = (u64)((m950 == (u64)v202) ? 0x1470ull : 0x14B0ull);
u64 v214 = At<u64>(frame, 0x38);
u64 v215 = At<u64>(frame, 0x40);
u64 t126 = (u64)((m950 == (u64)v202) ? v215 : v214);
u64 t127 = (u64)((m950 == (u64)v203) ? 0x1430ull : t125);
u64 v216 = At<u64>(frame, 0x48);
u64 t128 = (u64)((m950 == (u64)v203) ? v216 : t126);
u32 t129 = (u32)((m950 != (u64)v208) ? t124 : 0x0u + 1);
u64 t130 = (u64)((t106 != 0x0u) ? 0x1330ull : 0x1370ull);
u64 v217 = At<u64>(frame, 0x60);
u64 v218 = At<u64>(frame, 0x68);
u64 t131 = (u64)((t106 != 0x0u) ? v218 : v217);
u64 t132 = (u64)((t109 != 0x0u) ? 0x13B0ull : t130);
u64 v219 = At<u64>(frame, 0x58);
u64 t133 = (u64)((t109 != 0x0u) ? v219 : t131);
u64 t134 = (u64)((t112 == 0x0u) ? t132 : 0x13F0ull);
u64 v220 = At<u64>(frame, 0x50);
u64 t135 = (u64)((t112 == 0x0u) ? t133 : v220);
u64 t136 = (u64)(v213 + (u64)(s64)(s32)(u32)m950 * (u64)(s64)(s32)(u32)m943);
u64 t137 = (u64)((t129 != 0x0u) ? t127 : t134);
u64 v221 = (u64)(s32)self->mUnk4C4;
u64 t138 = (u64)((t129 != 0x0u) ? t128 : t135);
u64 t139 = (u64)(self) + t137;
u32 v222 = At<u32>((void*)t139, 0x0);
u32 v223 = At<u32>((void*)t136, 0x1C);
u64 t140 = (u64)(t136 + (u64)(s64)(s32)(u32)v221 * (u64)(s64)(s32)0xCu);
u32 v224 = At<u32>((void*)t138, 0x4);
u32 v225 = (u32)At<u16>((void*)t140, 0x28);
u32 v226 = (u32)At<u16>((void*)t140, 0x2A);
if ((s32)v222 >= (s32)v224) {
u32 t141 = (u32)(v224 << 1);
u32 t142 = (u32)((v224 == 0x0u) ? 0x4u : t141);
At<u32>(frame, 0x10) = t142;
if (!(v224 >= t142)) {
u32 v227 = At<u32>(frame, 0x10);
u64 t143 = (u64)((u64)(s64)(s32)v227 * (u64)(s64)(s32)(u32)m955);
u64 r14 = Fn__ZnamPKcPv(t143, G_71013B3A56, 0x0);
u64 v228 = At<u64>((void*)t138, 0x8);
At<u64>(frame, 0x8) = r14;
u64 v229 = (u64)(s32)At<u32>((void*)t138, 0x0);
if ((u32)v229 != 0) {
u64 t144 = (u64)(v228 + (u64)(s64)(s32)(u32)v229 * (u64)(s64)(s32)0x14u);
u64 v230 = At<u64>(frame, 0x8);
u64 l47 = v228;
u64 l48 = v230;
for (;;) {
u64 v231 = At<u64>((void*)l47, 0x0);
u64 v232 = At<u64>((void*)l47, 0x8);
At<u64>((void*)l48, 0x0) = v231;
At<u64>((void*)l48, 0x8) = v232;
u32 v233 = At<u32>((void*)l47, 0x10);
At<u32>((void*)l48, 0x10) = v233;
if ((u64)((u64)l47 + 0x14) != t144) {
u64 nl47 = (u64)((u64)l47 + 0x14);
u64 nl48 = (u64)((u64)l48 + 0x14);
l47 = nl47;
l48 = nl48;
continue;
} else {
break;
}
}
u64 v234 = At<u64>((void*)t138, 0x8);
if (!(v234 == 0)) {
m973 = v234;
m981 = t138;
m980 = v226;
m979 = v225;
m982 = v223;
m978 = (u8*)t140 + 0x28;
m977 = m950;
m976 = v213;
m983 = m954;
goto tail33;
}
} else {
if (v228 != 0) {
m973 = v228;
m981 = t138;
m980 = v226;
m979 = v225;
m982 = v223;
m978 = (u8*)t140 + 0x28;
m977 = m950;
m976 = v213;
m983 = m954;
goto tail33;
}
}
m1009 = t138;
m1008 = v226;
m1007 = v225;
m1010 = v223;
m1006 = (u8*)t140 + 0x28;
m1005 = m950;
m1004 = v213;
m1011 = m954;
m996 = JUNK_S(0);
m997 = JUNK_S(1);
m998 = JUNK_S(2);
m999 = JUNK_S(3);
goto tail34;
}
}
m1035 = t138;
m1039 = v222;
m1038 = m955;
m1034 = v226;
m1018 = m942;
m1033 = v225;
m1036 = v223;
m1032 = (u8*)t140 + 0x28;
m1031 = m950;
m1019 = m943;
m1030 = v213;
m1029 = m948;
m1037 = m954;
m1014 = m938;
m1015 = m939;
m1016 = m940;
m1017 = m941;
goto tail35;
}
}
tail33:;
{
u64 v235 = At<u64>(G_710182C348, 0x10);
u64 v236 = At<u64>(G_710182C348, 0);
u64 t145 = (u64)(m973 - v236);
u64 t146 = (u64)(t145 >> 17);
u64 t147 = (u64)(t146 & 0x7FFFFFFFFFF8ull);
u64 t148 = (u64)((u8*)v235) + t147;
u64 v237 = At<u64>((void*)t148, 0x0);
u64 v238 = At<u64>(G_710182C368, 0);
u64 t149 = (u64)((v237 == 0x0ull) ? v238 : v237);
f32 m986;
f32 m987;
f32 m988;
f32 m989;
if (t149 == 0) {
m986 = JUNK_S(0);
m987 = JUNK_S(1);
m988 = JUNK_S(2);
m989 = JUNK_S(3);
} else {
u64 v239 = At<u64>((void*)t149, 0x0);
u64 v240 = At<u64>((void*)v239, 0x30);
Floats4f r15 = ((Floats4f (*)(u64, u64))v240)(t149, m973);
m986 = r15.f0;
m987 = r15.f1;
m988 = r15.f2;
m989 = r15.f3;
}
m1009 = m981;
m1008 = m980;
m1007 = m979;
m1010 = m982;
m1006 = m978;
m1005 = m977;
m1004 = m976;
m1011 = m983;
m996 = m986;
m997 = m987;
m998 = m988;
m999 = m989;
goto tail34;
}
tail34:;
{
u64 v241 = At<u64>(frame, 0x8);
u32 v242 = At<u32>(frame, 0x10);
At<u64>((void*)m1009, 0x8) = v241;
u32 v243 = At<u32>((void*)m1009, 0x0);
u64 v244 = At<u64>(frame, 0x78);
At<u32>((void*)m1009, 0x4) = v242;
m1035 = m1009;
m1039 = v243;
m1038 = 0x14;
m1034 = m1008;
m1018 = 0x1;
m1033 = m1007;
m1036 = m1010;
m1032 = m1006;
m1031 = m1005;
m1019 = 0x74;
m1030 = m1004;
m1029 = v244;
m1037 = m1011;
m1014 = m996;
m1015 = m997;
m1016 = m998;
m1017 = m999;
goto tail35;
}
tail35:;
{
u64 v245 = At<u64>((void*)m1035, 0x8);
u32 t150 = (u32)(m1039 + 0x1u);
At<u32>((void*)m1035, 0x0) = t150;
u64 t151 = (u64)(v245 + (u64)(s64)(s32)m1039 * (u64)(s64)(s32)(u32)m1038);
At<u32>((void*)t151, 0x0) = m1034;
At<u32>((void*)t151, 0x4) = (u32)m1018;
At<u32>((void*)t151, 0x8) = m1033;
At<u32>((void*)t151, 0xC) = m1036;
At<u32>((void*)t151, 0x10) = 0x0;
u32 v246 = At<u32>((void*)m1035, 0x10);
u32 v247 = At<u32>((void*)m1035, 0x14);
u32 v248 = (u32)At<u16>((void*)m1032, 0x4);
u32 v249 = (u32)At<u16>((void*)m1032, 0x6);
if ((s32)v246 >= (s32)v247) {
u32 t152 = (u32)(v247 << 1);
u32 t153 = (u32)((v247 == 0x0u) ? 0x4u : t152);
if (!(v247 >= t153)) {
u64 t154 = (u64)((u64)(s64)(s32)t153 * (u64)(s64)(s32)(u32)m1038);
u64 r16 = Fn__ZnamPKcPv(t154, G_71013B3A56, 0x0);
u64 v250 = At<u64>((void*)m1035, 0x18);
At<u64>(frame, 0x10) = r16;
u64 v251 = (u64)(s32)At<u32>((void*)m1035, 0x10);
if ((u32)v251 != 0) {
u64 t155 = (u64)(v250 + (u64)(s64)(s32)(u32)v251 * (u64)(s64)(s32)0x14u);
u64 v252 = At<u64>(frame, 0x10);
u64 l49 = v250;
u64 l50 = v252;
for (;;) {
u64 v253 = At<u64>((void*)l49, 0x0);
u64 v254 = At<u64>((void*)l49, 0x8);
At<u64>((void*)l50, 0x0) = v253;
At<u64>((void*)l50, 0x8) = v254;
u32 v255 = At<u32>((void*)l49, 0x10);
At<u32>((void*)l50, 0x10) = v255;
if ((u64)((u64)l49 + 0x14) != t155) {
u64 nl49 = (u64)((u64)l49 + 0x14);
u64 nl50 = (u64)((u64)l50 + 0x14);
l49 = nl49;
l50 = nl50;
continue;
} else {
break;
}
}
u64 v256 = At<u64>((void*)m1035, 0x18);
if (!(v256 == 0)) {
m1052 = v256;
m1060 = m1035;
m1059 = t153;
m1056 = m1031;
m1055 = m1030;
m1057 = v249;
m1058 = v248;
m1061 = m1036;
m1062 = m1037;
goto tail36;
}
} else {
if (v250 != 0) {
m1052 = v250;
m1060 = m1035;
m1059 = t153;
m1056 = m1031;
m1055 = m1030;
m1057 = v249;
m1058 = v248;
m1061 = m1036;
m1062 = m1037;
goto tail36;
}
}
m1088 = m1035;
m1087 = t153;
m1084 = m1031;
m1083 = m1030;
m1085 = v249;
m1086 = v248;
m1089 = m1036;
m1090 = m1037;
m1075 = JUNK_S(0);
m1076 = JUNK_S(1);
m1077 = JUNK_S(2);
m1078 = JUNK_S(3);
goto tail37;
}
}
m1114 = m1035;
m1110 = m1031;
m1118 = v246;
m1098 = m1019;
m1109 = m1030;
m1117 = m1038;
m1111 = v249;
m1097 = m1018;
m1112 = v248;
m1115 = m1036;
m1108 = m1029;
m1116 = m1037;
m1093 = m1014;
m1094 = m1015;
m1095 = m1016;
m1096 = m1017;
goto tail38;
}
tail36:;
{
u64 v257 = At<u64>(G_710182C348, 0x10);
u64 v258 = At<u64>(G_710182C348, 0);
u64 t156 = (u64)(m1052 - v258);
u64 t157 = (u64)(t156 >> 17);
u64 t158 = (u64)(t157 & 0x7FFFFFFFFFF8ull);
u64 t159 = (u64)((u8*)v257) + t158;
u64 v259 = At<u64>((void*)t159, 0x0);
u64 v260 = At<u64>(G_710182C368, 0);
u64 t160 = (u64)((v259 == 0x0ull) ? v260 : v259);
f32 m1065;
f32 m1066;
f32 m1067;
f32 m1068;
if (t160 == 0) {
m1065 = JUNK_S(0);
m1066 = JUNK_S(1);
m1067 = JUNK_S(2);
m1068 = JUNK_S(3);
} else {
u64 v261 = At<u64>((void*)t160, 0x0);
u64 v262 = At<u64>((void*)v261, 0x30);
Floats4f r17 = ((Floats4f (*)(u64, u64))v262)(t160, m1052);
m1065 = r17.f0;
m1066 = r17.f1;
m1067 = r17.f2;
m1068 = r17.f3;
}
m1088 = m1060;
m1087 = m1059;
m1084 = m1056;
m1083 = m1055;
m1085 = m1057;
m1086 = m1058;
m1089 = m1061;
m1090 = m1062;
m1075 = m1065;
m1076 = m1066;
m1077 = m1067;
m1078 = m1068;
goto tail37;
}
tail37:;
{
u64 v263 = At<u64>(frame, 0x10);
u64 v264 = At<u64>(frame, 0x78);
At<u32>((void*)m1088, 0x14) = m1087;
At<u64>((void*)m1088, 0x18) = v263;
u32 v265 = At<u32>((void*)m1088, 0x10);
m1114 = m1088;
m1110 = m1084;
m1118 = v265;
m1098 = 0x74;
m1109 = m1083;
m1117 = 0x14;
m1111 = m1085;
m1097 = 0x1;
m1112 = m1086;
m1115 = m1089;
m1108 = v264;
m1116 = m1090;
m1093 = m1075;
m1094 = m1076;
m1095 = m1077;
m1096 = m1078;
goto tail38;
}
tail38:;
{
u64 v266 = At<u64>((void*)m1114, 0x18);
u64 t161 = (u64)(s32)(u32)m1110;
u32 t162 = (u32)(m1118 + 0x1u);
u64 t163 = (u64)(m1109 + (u64)(s64)(s32)(u32)t161 * (u64)(s64)(s32)(u32)m1098);
At<u32>((void*)m1114, 0x10) = t162;
u64 t164 = (u64)(v266 + (u64)(s64)(s32)m1118 * (u64)(s64)(s32)(u32)m1117);
At<u32>((void*)t164, 0x0) = m1111;
At<u32>((void*)t164, 0x4) = (u32)m1097;
At<u32>((void*)t164, 0x8) = m1112;
At<u32>((void*)t164, 0xC) = m1115;
At<u32>((void*)t164, 0x10) = 0x0;
u32 v267 = (u32)At<u16>((void*)t163, 0x58);
u32 v268 = (u32)At<u16>((void*)t163, 0x5A);
u32 v269 = At<u32>((void*)m1114, 0x20);
u32 v270 = At<u32>((void*)m1114, 0x24);
if ((s32)v269 >= (s32)v270) {
u32 t165 = (u32)(v270 << 1);
u32 t166 = (u32)((v270 == 0x0u) ? 0x4u : t165);
if (!(v270 >= t166)) {
u64 t167 = (u64)((u64)(s64)(s32)t166 * (u64)(s64)(s32)(u32)m1117);
u64 r18 = Fn__ZnamPKcPv(t167, G_71013B3A56, 0x0);
u64 v271 = At<u64>((void*)m1114, 0x28);
At<u64>(frame, 0x10) = r18;
u64 v272 = (u64)(s32)At<u32>((void*)m1114, 0x20);
if ((u32)v272 != 0) {
u64 t168 = (u64)(v271 + (u64)(s64)(s32)(u32)v272 * (u64)(s64)(s32)0x14u);
u64 v273 = At<u64>(frame, 0x10);
u64 l51 = v271;
u64 l52 = v273;
for (;;) {
u64 v274 = At<u64>((void*)l51, 0x0);
u64 v275 = At<u64>((void*)l51, 0x8);
At<u64>((void*)l52, 0x0) = v274;
At<u64>((void*)l52, 0x8) = v275;
u32 v276 = At<u32>((void*)l51, 0x10);
At<u32>((void*)l52, 0x10) = v276;
if ((u64)((u64)l51 + 0x14) != t168) {
u64 nl51 = (u64)((u64)l51 + 0x14);
u64 nl52 = (u64)((u64)l52 + 0x14);
l51 = nl51;
l52 = nl52;
continue;
} else {
break;
}
}
u64 v277 = At<u64>((void*)m1114, 0x28);
if (!(v277 == 0)) {
m1131 = v277;
m1139 = m1114;
m1138 = t166;
m1137 = v268;
m1136 = v267;
m1140 = m1115;
m1134 = (u8*)t163 + 0x58;
m1135 = m1110;
m1141 = m1116;
goto tail39;
}
} else {
if (v271 != 0) {
m1131 = v271;
m1139 = m1114;
m1138 = t166;
m1137 = v268;
m1136 = v267;
m1140 = m1115;
m1134 = (u8*)t163 + 0x58;
m1135 = m1110;
m1141 = m1116;
goto tail39;
}
}
m1167 = m1114;
m1166 = t166;
m1165 = v268;
m1164 = v267;
m1168 = m1115;
m1162 = (u8*)t163 + 0x58;
m1163 = m1110;
m1169 = m1116;
m1154 = JUNK_S(0);
m1155 = JUNK_S(1);
m1156 = JUNK_S(2);
m1157 = JUNK_S(3);
goto tail40;
}
}
m1193 = m1114;
m1197 = v269;
m1196 = m1117;
m1191 = v268;
m1176 = m1097;
m1190 = v267;
m1194 = m1115;
m1188 = (u8*)t163 + 0x58;
m1189 = m1110;
m1177 = m1098;
m1187 = m1108;
m1195 = m1116;
m1172 = m1093;
m1173 = m1094;
m1174 = m1095;
m1175 = m1096;
goto tail41;
}
tail39:;
{
u64 v278 = At<u64>(G_710182C348, 0x10);
u64 v279 = At<u64>(G_710182C348, 0);
u64 t169 = (u64)(m1131 - v279);
u64 t170 = (u64)(t169 >> 17);
u64 t171 = (u64)(t170 & 0x7FFFFFFFFFF8ull);
u64 t172 = (u64)((u8*)v278) + t171;
u64 v280 = At<u64>((void*)t172, 0x0);
u64 v281 = At<u64>(G_710182C368, 0);
u64 t173 = (u64)((v280 == 0x0ull) ? v281 : v280);
f32 m1144;
f32 m1145;
f32 m1146;
f32 m1147;
if (t173 == 0) {
m1144 = JUNK_S(0);
m1145 = JUNK_S(1);
m1146 = JUNK_S(2);
m1147 = JUNK_S(3);
} else {
u64 v282 = At<u64>((void*)t173, 0x0);
u64 v283 = At<u64>((void*)v282, 0x30);
Floats4f r19 = ((Floats4f (*)(u64, u64))v283)(t173, m1131);
m1144 = r19.f0;
m1145 = r19.f1;
m1146 = r19.f2;
m1147 = r19.f3;
}
m1167 = m1139;
m1166 = m1138;
m1165 = m1137;
m1164 = m1136;
m1168 = m1140;
m1162 = m1134;
m1163 = m1135;
m1169 = m1141;
m1154 = m1144;
m1155 = m1145;
m1156 = m1146;
m1157 = m1147;
goto tail40;
}
tail40:;
{
u64 v284 = At<u64>(frame, 0x10);
u64 v285 = At<u64>(frame, 0x78);
At<u32>((void*)m1167, 0x24) = m1166;
At<u64>((void*)m1167, 0x28) = v284;
u32 v286 = At<u32>((void*)m1167, 0x20);
m1193 = m1167;
m1197 = v286;
m1196 = 0x14;
m1191 = m1165;
m1176 = 0x1;
m1190 = m1164;
m1194 = m1168;
m1188 = m1162;
m1189 = m1163;
m1177 = 0x74;
m1187 = v285;
m1195 = m1169;
m1172 = m1154;
m1173 = m1155;
m1174 = m1156;
m1175 = m1157;
goto tail41;
}
tail41:;
{
u64 v287 = At<u64>((void*)m1193, 0x28);
u32 t174 = (u32)(m1197 + 0x1u);
At<u32>((void*)m1193, 0x20) = t174;
u64 t175 = (u64)(v287 + (u64)(s64)(s32)m1197 * (u64)(s64)(s32)(u32)m1196);
At<u32>((void*)t175, 0x0) = m1191;
At<u32>((void*)t175, 0x4) = (u32)m1176;
At<u32>((void*)t175, 0x8) = m1190;
At<u32>((void*)t175, 0xC) = m1194;
At<u32>((void*)t175, 0x10) = 0x0;
u32 v288 = At<u32>((void*)m1193, 0x30);
u32 v289 = At<u32>((void*)m1193, 0x34);
u32 v290 = (u32)At<u16>((void*)m1188, 0x4);
u32 v291 = (u32)At<u16>((void*)m1188, 0x6);
if ((s32)v288 >= (s32)v289) {
u32 t176 = (u32)(v289 << 1);
u32 t177 = (u32)((v289 == 0x0u) ? 0x4u : t176);
if (!(v289 >= t177)) {
u64 t178 = (u64)((u64)(s64)(s32)t177 * (u64)(s64)(s32)(u32)m1196);
u64 r20 = Fn__ZnamPKcPv(t178, G_71013B3A56, 0x0);
u64 v292 = At<u64>((void*)m1193, 0x38);
u64 v293 = (u64)(s32)At<u32>((void*)m1193, 0x30);
if ((u32)v293 != 0) {
u64 t179 = (u64)(v292 + (u64)(s64)(s32)(u32)v293 * (u64)(s64)(s32)0x14u);
u64 l53 = v292;
u64 l54 = r20;
for (;;) {
u64 v294 = At<u64>((void*)l53, 0x0);
u64 v295 = At<u64>((void*)l53, 0x8);
At<u64>((void*)l54, 0x0) = v294;
At<u64>((void*)l54, 0x8) = v295;
u32 v296 = At<u32>((void*)l53, 0x10);
At<u32>((void*)l54, 0x10) = v296;
if ((u64)((u64)l53 + 0x14) != t179) {
u64 nl53 = (u64)((u64)l53 + 0x14);
u64 nl54 = (u64)((u64)l54 + 0x14);
l53 = nl53;
l54 = nl54;
continue;
} else {
break;
}
}
u64 v297 = At<u64>((void*)m1193, 0x38);
if (!(v297 == 0)) {
m1210 = v297;
m1218 = m1193;
m1217 = r20;
m1216 = t177;
m1213 = v291;
m1215 = v290;
m1219 = m1194;
m1214 = m1189;
m1220 = m1195;
goto tail42;
}
} else {
if (v292 != 0) {
m1210 = v292;
m1218 = m1193;
m1217 = r20;
m1216 = t177;
m1213 = v291;
m1215 = v290;
m1219 = m1194;
m1214 = m1189;
m1220 = m1195;
goto tail42;
}
}
m1246 = m1193;
m1245 = r20;
m1244 = t177;
m1241 = v291;
m1243 = v290;
m1247 = m1194;
m1242 = m1189;
m1248 = m1195;
m1233 = JUNK_S(0);
m1234 = JUNK_S(1);
m1235 = JUNK_S(2);
m1236 = JUNK_S(3);
goto tail43;
}
}
m1276 = v288;
m1272 = m1193;
m1275 = m1196;
m1267 = v291;
m1255 = m1176;
m1269 = v290;
m1273 = m1194;
m1268 = m1189;
m1256 = m1177;
m1266 = m1187;
m1274 = m1195;
m1251 = m1172;
m1252 = m1173;
m1253 = m1174;
m1254 = m1175;
goto tail44;
}
tail42:;
{
u64 v298 = At<u64>(G_710182C348, 0x10);
u64 v299 = At<u64>(G_710182C348, 0);
u64 t180 = (u64)(m1210 - v299);
u64 t181 = (u64)(t180 >> 17);
u64 t182 = (u64)(t181 & 0x7FFFFFFFFFF8ull);
u64 t183 = (u64)((u8*)v298) + t182;
u64 v300 = At<u64>((void*)t183, 0x0);
u64 v301 = At<u64>(G_710182C368, 0);
u64 t184 = (u64)((v300 == 0x0ull) ? v301 : v300);
f32 m1223;
f32 m1224;
f32 m1225;
f32 m1226;
if (t184 == 0) {
m1223 = JUNK_S(0);
m1224 = JUNK_S(1);
m1225 = JUNK_S(2);
m1226 = JUNK_S(3);
} else {
u64 v302 = At<u64>((void*)t184, 0x0);
u64 v303 = At<u64>((void*)v302, 0x30);
Floats4f r21 = ((Floats4f (*)(u64, u64))v303)(t184, m1210);
m1223 = r21.f0;
m1224 = r21.f1;
m1225 = r21.f2;
m1226 = r21.f3;
}
m1246 = m1218;
m1245 = m1217;
m1244 = m1216;
m1241 = m1213;
m1243 = m1215;
m1247 = m1219;
m1242 = m1214;
m1248 = m1220;
m1233 = m1223;
m1234 = m1224;
m1235 = m1225;
m1236 = m1226;
goto tail43;
}
tail43:;
{
u32 v304 = At<u32>((void*)m1246, 0x30);
u64 v305 = At<u64>(frame, 0x78);
At<u64>((void*)m1246, 0x38) = m1245;
At<u32>((void*)m1246, 0x34) = m1244;
m1276 = v304;
m1272 = m1246;
m1275 = 0x14;
m1267 = m1241;
m1255 = 0x1;
m1269 = m1243;
m1273 = m1247;
m1268 = m1242;
m1256 = 0x74;
m1266 = v305;
m1274 = m1248;
m1251 = m1233;
m1252 = m1234;
m1253 = m1235;
m1254 = m1236;
goto tail44;
}
tail44:;
{
u32 t185 = (u32)(m1276 + 0x1u);
u32 v306 = At<u32>(frame, 0x30);
At<u32>((void*)m1272, 0x30) = t185;
u64 v307 = At<u64>((void*)m1272, 0x38);
u64 t186 = (u64)(v307 + (u64)(s64)(s32)m1276 * (u64)(s64)(s32)(u32)m1275);
At<u32>((void*)t186, 0x0) = m1267;
At<u32>((void*)t186, 0x4) = (u32)m1255;
At<u32>((void*)t186, 0x8) = m1269;
At<u32>((void*)t186, 0xC) = m1273;
At<u32>((void*)t186, 0x10) = 0x0;
m1342 = m1268;
m1329 = m1255;
m1330 = m1256;
m1340 = m1266;
m1345 = (u64)v306;
m1349 = m1275;
m1348 = m1274;
m1325 = m1251;
m1326 = m1252;
m1327 = m1253;
m1328 = m1254;
goto tail47;
}
tail45:;
{
At<u32>(frame, 0x98) = m1285;
u32 t187 = (u32)(((m1295 != (u64)m1301) ? m1295 == (u64)m1284 : 1) ? (u32)m1282 + 1 : (u32)m1282);
u32 t188 = (u32)((m1302 == 0x0u) ? t187 : 0x0u);
u64 t189 = (u64)(s32)(u32)m1295;
new ((frame + 0x118)) Result(Fn_Init137FAA0((frame + 0x90), m1295, (u64)t188, 0x1, 0x0));
u64 v308 = At<u64>(frame, 0x70);
Fn_7100D32160(v308, (frame + 0x118));
new ((frame + 0x118)) Result(Fn_Init137FAA0((frame + 0x90), m1295, (u64)t188, 0x1, 0x1));
Fn_7100D32160(v308, (frame + 0x118));
new ((frame + 0x118)) Result(Fn_Init137FAA0((frame + 0x90), m1295, (u64)t188, 0x0, 0x0));
Fn_7100D32160(v308, (frame + 0x118));
new ((frame + 0x118)) Result(Fn_Init137FAA0((frame + 0x90), m1295, (u64)t188, 0x0, 0x1));
Floats4f r29 = Fn_7100D32160(v308, (frame + 0x118));
u64 t190 = (u64)(m1294 + (u64)(s64)(s32)(u32)t189 * (u64)(s64)(s32)0x74u);
u64 v309 = At<u64>((void*)t190, 0x4);
At<u64>(frame, 0x118) = v309;
u32 v310 = At<u32>((void*)t190, 0xC);
At<u32>(frame, 0x120) = v310;
u64 v311 = At<u64>((void*)t190, 0x10);
u32 v312 = At<u32>((void*)t190, 0x18);
At<u64>(frame, 0x80) = v311;
At<u32>(frame, 0x88) = v312;
u32 v313 = self->mUnk1510;
u32 v314 = self->mUnk1514;
u32 m1309;
f32 m1303;
f32 m1304;
f32 m1305;
f32 m1306;
if ((s32)v313 < (s32)v314) {
m1309 = v313;
m1303 = r29.f0;
m1304 = r29.f1;
m1305 = r29.f2;
m1306 = r29.f3;
} else {
u64 v315 = At<u64>(frame, 0x20);
u32 t191 = (u32)(v314 << 1);
u32 t192 = (u32)((v314 == 0x0u) ? 0x4u : t191);
u64 t193 = (u64)(s32)t192;
Floats4f r30 = Fn_710028A00C(v315, t193);
u32 v316 = At<u32>((void*)v315, 0x0);
m1309 = v316;
m1303 = r30.f0;
m1304 = r30.f1;
m1305 = r30.f2;
m1306 = r30.f3;
}
m1323 = m1309;
m1317 = m1295;
m1321 = t188;
m1320 = m1297;
m1322 = m1299;
m1311 = m1303;
m1312 = m1304;
m1313 = m1305;
m1314 = m1306;
goto tail46;
}
tail46:;
{
u64 v317 = self->mUnk1518;
u64 t194 = (u64)(s32)m1323;
u32 t195 = (u32)(m1323 + 0x1u);
self->mUnk1510 = t195;
u64 t196 = (u64)(v317 + (t194 << 5));
At<u32>((void*)t196, 0x0) = (u32)m1317;
At<u32>((void*)t196, 0x4) = m1321;
u64 v318 = At<u64>(frame, 0x118);
At<u64>((void*)t196, 0x8) = v318;
u64 v319 = At<u64>(frame, 0x78);
u64 v320 = At<u64>(frame, 0x80);
u32 v321 = At<u32>(frame, 0x120);
At<u64>((void*)t196, 0x14) = v320;
u32 v322 = At<u32>(frame, 0x88);
At<u32>((void*)t196, 0x10) = v321;
At<u32>((void*)t196, 0x1C) = v322;
m1342 = m1317;
m1329 = 0x1;
m1330 = 0x74;
m1340 = v319;
m1345 = m1320;
m1349 = 0x14;
m1348 = m1322;
m1325 = m1311;
m1326 = m1312;
m1327 = m1313;
m1328 = m1314;
goto tail47;
}
tail47:;
{
u64 v323 = (u64)(s32)self->mUnk1E0;
u64 m1822;
u64 m1830;
f32 m1807;
f32 m1808;
f32 m1809;
f32 m1810;
u64 m1811;
u64 m1812;
if ((s64)(u64)((u64)m1342 + 0x1) < (s64)v323) {
u64 m1797;
u64 m1804;
f32 m1782;
f32 m1783;
f32 m1784;
f32 m1785;
u64 m1786;
u64 m1787;
u64 l55 = m1329;
u64 l56 = m1330;
u64 l60 = m1340;
u64 l61 = (u64)((u64)m1342 + 0x1);
u64 l63 = m1345;
u64 l64 = m1349;
for (;;) {
u32 v324 = At<u32>((void*)l60, 0x0);
u64 m1761;
u64 m1762;
u64 m1772;
u64 m1776;
u64 m1779;
f32 m1757;
f32 m1758;
f32 m1759;
f32 m1760;
if (l61 >= (u64)v324) {
m1761 = l55;
m1762 = l56;
m1772 = l60;
m1776 = l63;
m1779 = l64;
m1757 = JUNK_S(0);
m1758 = JUNK_S(1);
m1759 = JUNK_S(2);
m1760 = JUNK_S(3);
} else {
u64 v325 = At<u64>(a2, 0x390);
u64 t197 = (u64)((l61 >> 5) & 0x7FFFFFF);
u32 t198 = (u32)((u32)l55 << ((u32)l61 & 31));
u64 t199 = (u64)((u8*)v325) + (t197 << 2);
u32 v326 = At<u32>((void*)t199, 0x0);
u64 m1736;
u64 m1737;
u64 m1747;
u64 m1751;
u64 m1754;
f32 m1732;
f32 m1733;
f32 m1734;
f32 m1735;
if ((u32)(v326 & t198) == 0) {
m1736 = l55;
m1737 = l56;
m1747 = l60;
m1751 = l63;
m1754 = l64;
m1732 = JUNK_S(0);
m1733 = JUNK_S(1);
m1734 = JUNK_S(2);
m1735 = JUNK_S(3);
} else {
u32 v327 = self->mUnk958;
u32 v328 = self->mUnk95C;
u32 m1407;
u64 m1404;
u64 m1397;
u64 m1396;
u64 m1406;
u64 m1402;
f32 m1392;
f32 m1393;
f32 m1394;
f32 m1395;
if ((s32)v327 >= (s32)v328) {
u32 t200 = (u32)(v328 << 1);
u32 t201 = (u32)((v328 == 0x0u) ? 0x4u : t200);
u32 m1390;
u64 m1387;
u64 m1381;
u64 m1380;
u64 m1389;
u64 m1386;
f32 m1376;
f32 m1377;
f32 m1378;
f32 m1379;
if (v328 >= t201) {
m1390 = v327;
m1387 = l63;
m1381 = l56;
m1380 = l55;
m1389 = l64;
m1386 = l60;
m1376 = JUNK_S(0);
m1377 = JUNK_S(1);
m1378 = JUNK_S(2);
m1379 = JUNK_S(3);
} else {
u64 t202 = (u64)((u64)((s64)(u64)((u64)t201 << 32) >> 32) << 2);
u64 r31 = Fn__ZnamPKcPv(t202, G_71013B3A56, 0x0);
u64 v329 = self->mUnk960;
u64 v330 = (u64)(s32)self->mUnk958;
u64 m1354;
if ((u32)v330 == 0) {
m1354 = v329;
} else {
u64 t203 = (u64)(v330 << 2);
u64 l66 = v329;
u64 l67 = t203;
u64 l68 = r31;
for (;;) {
u32 v331 = At<u32>((void*)l66, 0x0);
u64 t204 = (u64)(l67 - 0x4ull);
At<u32>((void*)l68, 0x0) = v331;
if (l67 != 0x4ull) {
u64 nl66 = (u64)((u64)l66 + 0x4);
u64 nl67 = t204;
u64 nl68 = (u64)((u64)l68 + 0x4);
l66 = nl66;
l67 = nl67;
l68 = nl68;
continue;
} else {
break;
}
}
u64 v332 = self->mUnk960;
m1354 = v332;
}
f32 m1367;
f32 m1368;
f32 m1369;
f32 m1370;
if (m1354 != 0) {
u64 v333 = At<u64>(G_710182C348, 0x10);
u64 v334 = At<u64>(G_710182C348, 0);
u64 t205 = (u64)(m1354 - v334);
u64 t206 = (u64)(t205 >> 17);
u64 t207 = (u64)(t206 & 0x7FFFFFFFFFF8ull);
u64 t208 = (u64)((u8*)v333) + t207;
u64 v335 = At<u64>((void*)t208, 0x0);
u64 v336 = At<u64>(G_710182C368, 0);
u64 t209 = (u64)((v335 == 0x0ull) ? v336 : v335);
f32 m1358;
f32 m1359;
f32 m1360;
f32 m1361;
if (t209 == 0) {
m1358 = JUNK_S(0);
m1359 = JUNK_S(1);
m1360 = JUNK_S(2);
m1361 = JUNK_S(3);
} else {
u64 v337 = At<u64>((void*)t209, 0x0);
u64 v338 = At<u64>((void*)v337, 0x30);
Floats4f r32 = ((Floats4f (*)(u64, u64))v338)(t209, m1354);
m1358 = r32.f0;
m1359 = r32.f1;
m1360 = r32.f2;
m1361 = r32.f3;
}
m1367 = m1358;
m1368 = m1359;
m1369 = m1360;
m1370 = m1361;
} else {
m1367 = JUNK_S(0);
m1368 = JUNK_S(1);
m1369 = JUNK_S(2);
m1370 = JUNK_S(3);
}
u32 v339 = self->mUnk958;
u64 v340 = At<u64>(frame, 0x78);
self->mUnk960 = r31;
u32 v341 = At<u32>(frame, 0x30);
self->mUnk95C = t201;
m1390 = v339;
m1387 = (u64)v341;
m1381 = 0x74;
m1380 = 0x1;
m1389 = 0x14;
m1386 = v340;
m1376 = m1367;
m1377 = m1368;
m1378 = m1369;
m1379 = m1370;
}
m1407 = m1390;
m1404 = m1387;
m1397 = m1381;
m1396 = m1380;
m1406 = m1389;
m1402 = m1386;
m1392 = m1376;
m1393 = m1377;
m1394 = m1378;
m1395 = m1379;
} else {
m1407 = v327;
m1404 = l63;
m1397 = l56;
m1396 = l55;
m1406 = l64;
m1402 = l60;
m1392 = JUNK_S(0);
m1393 = JUNK_S(1);
m1394 = JUNK_S(2);
m1395 = JUNK_S(3);
}
u64 v342 = self->mUnk960;
u32 t210 = (u32)(m1407 + 0x1u);
u64 t211 = (u64)(l61 >> 5);
self->mUnk958 = t210;
u64 t212 = (u64)((u8*)v342) + ((u64)(s32)m1407 << 2);
At<u32>((void*)t212, 0x0) = (u32)l61;
u64 v343 = self->mUnk518;
u64 v344 = self->mUnk500;
u32 v345 = At<u32>(a2, 0x464);
u32 v346 = At<u32>(a2, 0x460);
u32 v347 = (u32)At<u8>((void*)m1348, 0x0);
u64 t213 = (u64)((u8*)v343) + (t211 << 2);
u32 v348 = At<u32>((void*)t213, 0x0);
u64 v349 = self->mUnk530;
u64 t214 = (u64)((u8*)v344) + (t211 << 2);
u32 v350 = At<u32>((void*)t214, 0x0);
u32 v351 = At<u32>(a2, 0x468);
u32 t215 = (u32)((l61 == (u64)v345) ? 1 : 0);
u32 t216 = (u32)((l61 == (u64)v346) ? 1 : 0);
u64 t217 = (u64)((u8*)v349) + (t211 << 2);
u32 v352 = At<u32>((void*)t217, 0x0);
u32 v353 = (u32)At<u8>((void*)m1348, 0x1);
u32 t218 = (u32)(v350 & t198);
u32 t219 = (u32)(((u32)(v350 & t198) == 0) ? 0x0u : t215);
u32 t220 = (u32)(v353 | t219);
u32 t221 = (u32)(v348 & t198);
u32 t222 = (u32)(((u32)(v348 & t198) == 0) ? 0x0u : t216);
u32 v354 = (u32)At<u8>((void*)m1348, 0x2);
u32 t223 = (u32)(((u32)(v348 & t198) == 0) ? 0x0u : t215);
At<u8>((void*)m1348, 0x1) = (u8)t220;
u32 t224 = (u32)(v352 & t198);
u32 t225 = (u32)(v347 | t222);
At<u8>((void*)m1348, 0x0) = (u8)t225;
u32 t226 = (u32)(v354 | t223);
At<u8>((void*)m1348, 0x2) = (u8)t226;
u32 t227 = (u32)((l61 != (u64)v351) ? (u32)m1404 : 0x0u + 1);
u64 m1711;
u64 m1712;
u64 m1722;
u64 m1726;
u64 m1729;
f32 m1707;
f32 m1708;
f32 m1709;
f32 m1710;
if (((t227 >> 0) & 1) == 0) {
u64 v355 = self->mUnk1E8;
u32 t228 = (u32)((l61 == (u64)v346) ? 1 : 0);
At<u8>(frame, 0x9C) = (u8)t228;
u64 t229 = (u64)(v355 + (u64)(s64)(s32)(u32)l61 * (u64)(s64)(s32)(u32)m1397);
At<u64>(frame, 0x90) = t229;
u32 t230 = (u32)((l61 == (u64)v345) ? 1 : 0);
At<u8>(frame, 0x9D) = (u8)t230;
u32 m1412;
if (t224 == 0) {
u32 m1410;
if (t221 == 0) {
u32 m1409;
if (t218 == 0) {
u32 t231 = (u32)((l61 == (u64)v345) ? 1 : 0);
u32 t232 = (u32)(t231 << 2);
m1409 = t232;
} else {
u32 t233 = (u32)((l61 == (u64)v345) ? 0x5u : 0x0u + 1);
m1409 = t233;
}
m1410 = m1409;
} else {
u32 t234 = (u32)((l61 == (u64)v345) ? 0x6u : 0x2u);
m1410 = t234;
}
m1412 = m1410;
} else {
m1412 = 0x3;
}
At<u32>(frame, 0x98) = m1412;
u32 t235 = (u32)(((l61 != (u64)v346) ? l61 == (u64)v345 : 1) ? (u32)m1396 + 1 : (u32)m1396);
u32 t236 = (u32)((t224 == 0x0u) ? t235 : 0x0u);
u64 t237 = (u64)(s32)(u32)l61;
new ((frame + 0x118)) Result(Fn_Init137FAA0((frame + 0x90), l61, (u64)t236, 0x1, 0x0));
u64 v356 = At<u64>(frame, 0x70);
Fn_7100D32160(v356, (frame + 0x118));
new ((frame + 0x118)) Result(Fn_Init137FAA0((frame + 0x90), l61, (u64)t236, 0x1, 0x1));
Fn_7100D32160(v356, (frame + 0x118));
new ((frame + 0x118)) Result(Fn_Init137FAA0((frame + 0x90), l61, (u64)t236, 0x0, 0x0));
Fn_7100D32160(v356, (frame + 0x118));
new ((frame + 0x118)) Result(Fn_Init137FAA0((frame + 0x90), l61, (u64)t236, 0x0, 0x1));
Floats4f r40 = Fn_7100D32160(v356, (frame + 0x118));
u64 t238 = (u64)(v355 + (u64)(s64)(s32)(u32)t237 * (u64)(s64)(s32)0x74u);
u64 v357 = At<u64>((void*)t238, 0x4);
At<u64>(frame, 0x118) = v357;
u32 v358 = At<u32>((void*)t238, 0xC);
At<u32>(frame, 0x120) = v358;
u64 v359 = At<u64>((void*)t238, 0x10);
u32 v360 = At<u32>((void*)t238, 0x18);
At<u64>(frame, 0x80) = v359;
At<u32>(frame, 0x88) = v360;
u32 v361 = self->mUnk1510;
u32 v362 = self->mUnk1514;
u32 m1420;
f32 m1414;
f32 m1415;
f32 m1416;
f32 m1417;
if ((s32)v361 < (s32)v362) {
m1420 = v361;
m1414 = r40.f0;
m1415 = r40.f1;
m1416 = r40.f2;
m1417 = r40.f3;
} else {
u64 v363 = At<u64>(frame, 0x20);
u32 t239 = (u32)(v362 << 1);
u32 t240 = (u32)((v362 == 0x0u) ? 0x4u : t239);
u64 t241 = (u64)(s32)t240;
Floats4f r41 = Fn_710028A00C(v363, t241);
u32 v364 = At<u32>((void*)v363, 0x0);
m1420 = v364;
m1414 = r41.f0;
m1415 = r41.f1;
m1416 = r41.f2;
m1417 = r41.f3;
}
u64 v365 = self->mUnk1518;
u64 t242 = (u64)(s32)m1420;
u32 t243 = (u32)(m1420 + 0x1u);
self->mUnk1510 = t243;
u64 t244 = (u64)(v365 + (t242 << 5));
At<u32>((void*)t244, 0x0) = (u32)l61;
At<u32>((void*)t244, 0x4) = t236;
u64 v366 = At<u64>(frame, 0x118);
At<u64>((void*)t244, 0x8) = v366;
u64 v367 = At<u64>(frame, 0x78);
u64 v368 = At<u64>(frame, 0x80);
u32 v369 = At<u32>(frame, 0x120);
At<u64>((void*)t244, 0x14) = v368;
u32 v370 = At<u32>(frame, 0x88);
At<u32>((void*)t244, 0x10) = v369;
At<u32>((void*)t244, 0x1C) = v370;
m1711 = 0x1;
m1712 = 0x74;
m1722 = v367;
m1726 = m1404;
m1729 = 0x14;
m1707 = m1414;
m1708 = m1415;
m1709 = m1416;
m1710 = m1417;
} else {
u64 v371 = self->mUnk1E8;
u32 t245 = (u32)((l61 == (u64)v346) ? 1 : 0);
u32 t246 = (u32)((l61 != (u64)v345) ? t245 : 0x0u + 1);
u64 t247 = (u64)((l61 == (u64)v345) ? 0x1470ull : 0x14B0ull);
u64 v372 = At<u64>(frame, 0x38);
u64 v373 = At<u64>(frame, 0x40);
u64 t248 = (u64)((l61 == (u64)v345) ? v373 : v372);
u64 t249 = (u64)((l61 == (u64)v346) ? 0x1430ull : t247);
u64 v374 = At<u64>(frame, 0x48);
u64 t250 = (u64)((l61 == (u64)v346) ? v374 : t248);
u32 t251 = (u32)((l61 != (u64)v351) ? t246 : 0x0u + 1);
u64 t252 = (u64)((t218 != 0x0u) ? 0x1330ull : 0x1370ull);
u64 v375 = At<u64>(frame, 0x60);
u64 v376 = At<u64>(frame, 0x68);
u64 t253 = (u64)((t218 != 0x0u) ? v376 : v375);
u64 t254 = (u64)((t221 != 0x0u) ? 0x13B0ull : t252);
u64 v377 = At<u64>(frame, 0x58);
u64 t255 = (u64)((t221 != 0x0u) ? v377 : t253);
u64 t256 = (u64)((t224 == 0x0u) ? t254 : 0x13F0ull);
u64 v378 = At<u64>(frame, 0x50);
u64 t257 = (u64)((t224 == 0x0u) ? t255 : v378);
u64 t258 = (u64)(v371 + (u64)(s64)(s32)(u32)l61 * (u64)(s64)(s32)(u32)m1397);
u64 t259 = (u64)((t251 != 0x0u) ? t249 : t256);
u64 v379 = (u64)(s32)self->mUnk4C4;
u64 t260 = (u64)((t251 != 0x0u) ? t250 : t257);
u64 t261 = (u64)(self) + t259;
u32 v380 = At<u32>((void*)t261, 0x0);
u32 v381 = At<u32>((void*)t258, 0x1C);
u64 t262 = (u64)(t258 + (u64)(s64)(s32)(u32)v379 * (u64)(s64)(s32)0xCu);
u32 v382 = At<u32>((void*)t260, 0x4);
u32 v383 = (u32)At<u16>((void*)t262, 0x28);
u32 v384 = (u32)At<u16>((void*)t262, 0x2A);
u32 m1490;
u64 m1489;
u64 m1477;
u64 m1478;
u64 m1488;
f32 m1473;
f32 m1474;
f32 m1475;
f32 m1476;
if ((s32)v380 >= (s32)v382) {
u32 t263 = (u32)(v382 << 1);
u32 t264 = (u32)((v382 == 0x0u) ? 0x4u : t263);
At<u32>(frame, 0x10) = t264;
u32 m1471;
u64 m1470;
u64 m1458;
u64 m1459;
u64 m1469;
f32 m1454;
f32 m1455;
f32 m1456;
f32 m1457;
if (v382 >= t264) {
m1471 = v380;
m1470 = m1406;
m1458 = m1396;
m1459 = m1397;
m1469 = m1402;
m1454 = m1392;
m1455 = m1393;
m1456 = m1394;
m1457 = m1395;
} else {
u32 v385 = At<u32>(frame, 0x10);
u64 t265 = (u64)((u64)(s64)(s32)v385 * (u64)(s64)(s32)(u32)m1406);
u64 r42 = Fn__ZnamPKcPv(t265, G_71013B3A56, 0x0);
u64 v386 = At<u64>((void*)t260, 0x8);
At<u64>(frame, 0x8) = r42;
u64 v387 = (u64)(s32)At<u32>((void*)t260, 0x0);
u64 m1429;
f32 m1444;
f32 m1445;
f32 m1446;
f32 m1447;
if ((u32)v387 != 0) {
u64 t266 = (u64)(v386 + (u64)(s64)(s32)(u32)v387 * (u64)(s64)(s32)0x14u);
u64 v388 = At<u64>(frame, 0x8);
u64 l69 = v386;
u64 l70 = v388;
for (;;) {
u64 v389 = At<u64>((void*)l69, 0x0);
u64 v390 = At<u64>((void*)l69, 0x8);
At<u64>((void*)l70, 0x0) = v389;
At<u64>((void*)l70, 0x8) = v390;
u32 v391 = At<u32>((void*)l69, 0x10);
At<u32>((void*)l70, 0x10) = v391;
if ((u64)((u64)l69 + 0x14) != t266) {
u64 nl69 = (u64)((u64)l69 + 0x14);
u64 nl70 = (u64)((u64)l70 + 0x14);
l69 = nl69;
l70 = nl70;
continue;
} else {
break;
}
}
u64 v392 = At<u64>((void*)t260, 0x8);
if (!(v392 == 0)) {
m1429 = v392;
goto tail196;
}
} else {
if (v386 != 0) {
m1429 = v386;
goto tail196;
}
}
m1444 = JUNK_S(0);
m1445 = JUNK_S(1);
m1446 = JUNK_S(2);
m1447 = JUNK_S(3);
goto tail197;
tail196:;
{
u64 v393 = At<u64>(G_710182C348, 0x10);
u64 v394 = At<u64>(G_710182C348, 0);
u64 t267 = (u64)(m1429 - v394);
u64 t268 = (u64)(t267 >> 17);
u64 t269 = (u64)(t268 & 0x7FFFFFFFFFF8ull);
u64 t270 = (u64)((u8*)v393) + t269;
u64 v395 = At<u64>((void*)t270, 0x0);
u64 v396 = At<u64>(G_710182C368, 0);
u64 t271 = (u64)((v395 == 0x0ull) ? v396 : v395);
f32 m1434;
f32 m1435;
f32 m1436;
f32 m1437;
if (t271 == 0) {
m1434 = JUNK_S(0);
m1435 = JUNK_S(1);
m1436 = JUNK_S(2);
m1437 = JUNK_S(3);
} else {
u64 v397 = At<u64>((void*)t271, 0x0);
u64 v398 = At<u64>((void*)v397, 0x30);
Floats4f r43 = ((Floats4f (*)(u64, u64))v398)(t271, m1429);
m1434 = r43.f0;
m1435 = r43.f1;
m1436 = r43.f2;
m1437 = r43.f3;
}
m1444 = m1434;
m1445 = m1435;
m1446 = m1436;
m1447 = m1437;
}
tail197:;
u64 v399 = At<u64>(frame, 0x8);
u32 v400 = At<u32>(frame, 0x10);
At<u64>((void*)t260, 0x8) = v399;
u32 v401 = At<u32>((void*)t260, 0x0);
u64 v402 = At<u64>(frame, 0x78);
At<u32>((void*)t260, 0x4) = v400;
m1471 = v401;
m1470 = 0x14;
m1458 = 0x1;
m1459 = 0x74;
m1469 = v402;
m1454 = m1444;
m1455 = m1445;
m1456 = m1446;
m1457 = m1447;
}
m1490 = m1471;
m1489 = m1470;
m1477 = m1458;
m1478 = m1459;
m1488 = m1469;
m1473 = m1454;
m1474 = m1455;
m1475 = m1456;
m1476 = m1457;
} else {
m1490 = v380;
m1489 = m1406;
m1477 = m1396;
m1478 = m1397;
m1488 = m1402;
m1473 = m1392;
m1474 = m1393;
m1475 = m1394;
m1476 = m1395;
}
u64 v403 = At<u64>((void*)t260, 0x8);
u32 t272 = (u32)(m1490 + 0x1u);
At<u32>((void*)t260, 0x0) = t272;
u64 t273 = (u64)(v403 + (u64)(s64)(s32)m1490 * (u64)(s64)(s32)(u32)m1489);
At<u32>((void*)t273, 0x0) = v384;
At<u32>((void*)t273, 0x4) = (u32)m1477;
At<u32>((void*)t273, 0x8) = v383;
At<u32>((void*)t273, 0xC) = v381;
At<u32>((void*)t273, 0x10) = 0x0;
u32 v404 = At<u32>((void*)t260, 0x10);
u32 v405 = At<u32>((void*)t260, 0x14);
u32 v406 = (u32)At<u16>((void*)t262, 0x2C);
u32 v407 = (u32)At<u16>((void*)t262, 0x2E);
u32 m1561;
u64 m1548;
u64 m1560;
u64 m1547;
u64 m1558;
f32 m1543;
f32 m1544;
f32 m1545;
f32 m1546;
if ((s32)v404 >= (s32)v405) {
u32 t274 = (u32)(v405 << 1);
u32 t275 = (u32)((v405 == 0x0u) ? 0x4u : t274);
u32 m1541;
u64 m1529;
u64 m1540;
u64 m1528;
u64 m1539;
f32 m1524;
f32 m1525;
f32 m1526;
f32 m1527;
if (v405 >= t275) {
m1541 = v404;
m1529 = m1478;
m1540 = m1489;
m1528 = m1477;
m1539 = m1488;
m1524 = m1473;
m1525 = m1474;
m1526 = m1475;
m1527 = m1476;
} else {
u64 t276 = (u64)((u64)(s64)(s32)t275 * (u64)(s64)(s32)(u32)m1489);
u64 r44 = Fn__ZnamPKcPv(t276, G_71013B3A56, 0x0);
u64 v408 = At<u64>((void*)t260, 0x18);
At<u64>(frame, 0x10) = r44;
u64 v409 = (u64)(s32)At<u32>((void*)t260, 0x10);
u64 m1499;
f32 m1514;
f32 m1515;
f32 m1516;
f32 m1517;
if ((u32)v409 != 0) {
u64 t277 = (u64)(v408 + (u64)(s64)(s32)(u32)v409 * (u64)(s64)(s32)0x14u);
u64 v410 = At<u64>(frame, 0x10);
u64 l71 = v408;
u64 l72 = v410;
for (;;) {
u64 v411 = At<u64>((void*)l71, 0x0);
u64 v412 = At<u64>((void*)l71, 0x8);
At<u64>((void*)l72, 0x0) = v411;
At<u64>((void*)l72, 0x8) = v412;
u32 v413 = At<u32>((void*)l71, 0x10);
At<u32>((void*)l72, 0x10) = v413;
if ((u64)((u64)l71 + 0x14) != t277) {
u64 nl71 = (u64)((u64)l71 + 0x14);
u64 nl72 = (u64)((u64)l72 + 0x14);
l71 = nl71;
l72 = nl72;
continue;
} else {
break;
}
}
u64 v414 = At<u64>((void*)t260, 0x18);
if (!(v414 == 0)) {
m1499 = v414;
goto tail198;
}
} else {
if (v408 != 0) {
m1499 = v408;
goto tail198;
}
}
m1514 = JUNK_S(0);
m1515 = JUNK_S(1);
m1516 = JUNK_S(2);
m1517 = JUNK_S(3);
goto tail199;
tail198:;
{
u64 v415 = At<u64>(G_710182C348, 0x10);
u64 v416 = At<u64>(G_710182C348, 0);
u64 t278 = (u64)(m1499 - v416);
u64 t279 = (u64)(t278 >> 17);
u64 t280 = (u64)(t279 & 0x7FFFFFFFFFF8ull);
u64 t281 = (u64)((u8*)v415) + t280;
u64 v417 = At<u64>((void*)t281, 0x0);
u64 v418 = At<u64>(G_710182C368, 0);
u64 t282 = (u64)((v417 == 0x0ull) ? v418 : v417);
f32 m1504;
f32 m1505;
f32 m1506;
f32 m1507;
if (t282 == 0) {
m1504 = JUNK_S(0);
m1505 = JUNK_S(1);
m1506 = JUNK_S(2);
m1507 = JUNK_S(3);
} else {
u64 v419 = At<u64>((void*)t282, 0x0);
u64 v420 = At<u64>((void*)v419, 0x30);
Floats4f r45 = ((Floats4f (*)(u64, u64))v420)(t282, m1499);
m1504 = r45.f0;
m1505 = r45.f1;
m1506 = r45.f2;
m1507 = r45.f3;
}
m1514 = m1504;
m1515 = m1505;
m1516 = m1506;
m1517 = m1507;
}
tail199:;
u64 v421 = At<u64>(frame, 0x10);
u64 v422 = At<u64>(frame, 0x78);
At<u32>((void*)t260, 0x14) = t275;
At<u64>((void*)t260, 0x18) = v421;
u32 v423 = At<u32>((void*)t260, 0x10);
m1541 = v423;
m1529 = 0x74;
m1540 = 0x14;
m1528 = 0x1;
m1539 = v422;
m1524 = m1514;
m1525 = m1515;
m1526 = m1516;
m1527 = m1517;
}
m1561 = m1541;
m1548 = m1529;
m1560 = m1540;
m1547 = m1528;
m1558 = m1539;
m1543 = m1524;
m1544 = m1525;
m1545 = m1526;
m1546 = m1527;
} else {
m1561 = v404;
m1548 = m1478;
m1560 = m1489;
m1547 = m1477;
m1558 = m1488;
m1543 = m1473;
m1544 = m1474;
m1545 = m1475;
m1546 = m1476;
}
u64 v424 = At<u64>((void*)t260, 0x18);
u64 t283 = (u64)(s32)(u32)l61;
u32 t284 = (u32)(m1561 + 0x1u);
u64 t285 = (u64)(v371 + (u64)(s64)(s32)(u32)t283 * (u64)(s64)(s32)(u32)m1548);
At<u32>((void*)t260, 0x10) = t284;
u64 t286 = (u64)(v424 + (u64)(s64)(s32)m1561 * (u64)(s64)(s32)(u32)m1560);
At<u32>((void*)t286, 0x0) = v407;
At<u32>((void*)t286, 0x4) = (u32)m1547;
At<u32>((void*)t286, 0x8) = v406;
At<u32>((void*)t286, 0xC) = v381;
At<u32>((void*)t286, 0x10) = 0x0;
u32 v425 = (u32)At<u16>((void*)t285, 0x58);
u32 v426 = (u32)At<u16>((void*)t285, 0x5A);
u32 v427 = At<u32>((void*)t260, 0x20);
u32 v428 = At<u32>((void*)t260, 0x24);
u32 m1632;
u64 m1631;
u64 m1618;
u64 m1619;
u64 m1629;
f32 m1614;
f32 m1615;
f32 m1616;
f32 m1617;
if ((s32)v427 >= (s32)v428) {
u32 t287 = (u32)(v428 << 1);
u32 t288 = (u32)((v428 == 0x0u) ? 0x4u : t287);
u32 m1612;
u64 m1611;
u64 m1599;
u64 m1600;
u64 m1610;
f32 m1595;
f32 m1596;
f32 m1597;
f32 m1598;
if (v428 >= t288) {
m1612 = v427;
m1611 = m1560;
m1599 = m1547;
m1600 = m1548;
m1610 = m1558;
m1595 = m1543;
m1596 = m1544;
m1597 = m1545;
m1598 = m1546;
} else {
u64 t289 = (u64)((u64)(s64)(s32)t288 * (u64)(s64)(s32)(u32)m1560);
u64 r46 = Fn__ZnamPKcPv(t289, G_71013B3A56, 0x0);
u64 v429 = At<u64>((void*)t260, 0x28);
At<u64>(frame, 0x10) = r46;
u64 v430 = (u64)(s32)At<u32>((void*)t260, 0x20);
u64 m1570;
f32 m1585;
f32 m1586;
f32 m1587;
f32 m1588;
if ((u32)v430 != 0) {
u64 t290 = (u64)(v429 + (u64)(s64)(s32)(u32)v430 * (u64)(s64)(s32)0x14u);
u64 v431 = At<u64>(frame, 0x10);
u64 l73 = v429;
u64 l74 = v431;
for (;;) {
u64 v432 = At<u64>((void*)l73, 0x0);
u64 v433 = At<u64>((void*)l73, 0x8);
At<u64>((void*)l74, 0x0) = v432;
At<u64>((void*)l74, 0x8) = v433;
u32 v434 = At<u32>((void*)l73, 0x10);
At<u32>((void*)l74, 0x10) = v434;
if ((u64)((u64)l73 + 0x14) != t290) {
u64 nl73 = (u64)((u64)l73 + 0x14);
u64 nl74 = (u64)((u64)l74 + 0x14);
l73 = nl73;
l74 = nl74;
continue;
} else {
break;
}
}
u64 v435 = At<u64>((void*)t260, 0x28);
if (!(v435 == 0)) {
m1570 = v435;
goto tail200;
}
} else {
if (v429 != 0) {
m1570 = v429;
goto tail200;
}
}
m1585 = JUNK_S(0);
m1586 = JUNK_S(1);
m1587 = JUNK_S(2);
m1588 = JUNK_S(3);
goto tail201;
tail200:;
{
u64 v436 = At<u64>(G_710182C348, 0x10);
u64 v437 = At<u64>(G_710182C348, 0);
u64 t291 = (u64)(m1570 - v437);
u64 t292 = (u64)(t291 >> 17);
u64 t293 = (u64)(t292 & 0x7FFFFFFFFFF8ull);
u64 t294 = (u64)((u8*)v436) + t293;
u64 v438 = At<u64>((void*)t294, 0x0);
u64 v439 = At<u64>(G_710182C368, 0);
u64 t295 = (u64)((v438 == 0x0ull) ? v439 : v438);
f32 m1575;
f32 m1576;
f32 m1577;
f32 m1578;
if (t295 == 0) {
m1575 = JUNK_S(0);
m1576 = JUNK_S(1);
m1577 = JUNK_S(2);
m1578 = JUNK_S(3);
} else {
u64 v440 = At<u64>((void*)t295, 0x0);
u64 v441 = At<u64>((void*)v440, 0x30);
Floats4f r47 = ((Floats4f (*)(u64, u64))v441)(t295, m1570);
m1575 = r47.f0;
m1576 = r47.f1;
m1577 = r47.f2;
m1578 = r47.f3;
}
m1585 = m1575;
m1586 = m1576;
m1587 = m1577;
m1588 = m1578;
}
tail201:;
u64 v442 = At<u64>(frame, 0x10);
u64 v443 = At<u64>(frame, 0x78);
At<u32>((void*)t260, 0x24) = t288;
At<u64>((void*)t260, 0x28) = v442;
u32 v444 = At<u32>((void*)t260, 0x20);
m1612 = v444;
m1611 = 0x14;
m1599 = 0x1;
m1600 = 0x74;
m1610 = v443;
m1595 = m1585;
m1596 = m1586;
m1597 = m1587;
m1598 = m1588;
}
m1632 = m1612;
m1631 = m1611;
m1618 = m1599;
m1619 = m1600;
m1629 = m1610;
m1614 = m1595;
m1615 = m1596;
m1616 = m1597;
m1617 = m1598;
} else {
m1632 = v427;
m1631 = m1560;
m1618 = m1547;
m1619 = m1548;
m1629 = m1558;
m1614 = m1543;
m1615 = m1544;
m1616 = m1545;
m1617 = m1546;
}
u64 v445 = At<u64>((void*)t260, 0x28);
u32 t296 = (u32)(m1632 + 0x1u);
At<u32>((void*)t260, 0x20) = t296;
u64 t297 = (u64)(v445 + (u64)(s64)(s32)m1632 * (u64)(s64)(s32)(u32)m1631);
At<u32>((void*)t297, 0x0) = v426;
At<u32>((void*)t297, 0x4) = (u32)m1618;
At<u32>((void*)t297, 0x8) = v425;
At<u32>((void*)t297, 0xC) = v381;
At<u32>((void*)t297, 0x10) = 0x0;
u32 v446 = At<u32>((void*)t260, 0x30);
u32 v447 = At<u32>((void*)t260, 0x34);
u32 v448 = (u32)At<u16>((void*)t285, 0x5C);
u32 v449 = (u32)At<u16>((void*)t285, 0x5E);
u32 m1705;
u64 m1704;
u64 m1690;
u64 m1691;
u64 m1701;
f32 m1686;
f32 m1687;
f32 m1688;
f32 m1689;
if ((s32)v446 >= (s32)v447) {
u32 t298 = (u32)(v447 << 1);
u32 t299 = (u32)((v447 == 0x0u) ? 0x4u : t298);
u32 m1684;
u64 m1683;
u64 m1670;
u64 m1671;
u64 m1681;
f32 m1666;
f32 m1667;
f32 m1668;
f32 m1669;
if (v447 >= t299) {
m1684 = v446;
m1683 = m1631;
m1670 = m1618;
m1671 = m1619;
m1681 = m1629;
m1666 = m1614;
m1667 = m1615;
m1668 = m1616;
m1669 = m1617;
} else {
u64 t300 = (u64)((u64)(s64)(s32)t299 * (u64)(s64)(s32)(u32)m1631);
u64 r48 = Fn__ZnamPKcPv(t300, G_71013B3A56, 0x0);
u64 v450 = At<u64>((void*)t260, 0x38);
u64 v451 = (u64)(s32)At<u32>((void*)t260, 0x30);
u64 m1641;
f32 m1656;
f32 m1657;
f32 m1658;
f32 m1659;
if ((u32)v451 != 0) {
u64 t301 = (u64)(v450 + (u64)(s64)(s32)(u32)v451 * (u64)(s64)(s32)0x14u);
u64 l75 = v450;
u64 l76 = r48;
for (;;) {
u64 v452 = At<u64>((void*)l75, 0x0);
u64 v453 = At<u64>((void*)l75, 0x8);
At<u64>((void*)l76, 0x0) = v452;
At<u64>((void*)l76, 0x8) = v453;
u32 v454 = At<u32>((void*)l75, 0x10);
At<u32>((void*)l76, 0x10) = v454;
if ((u64)((u64)l75 + 0x14) != t301) {
u64 nl75 = (u64)((u64)l75 + 0x14);
u64 nl76 = (u64)((u64)l76 + 0x14);
l75 = nl75;
l76 = nl76;
continue;
} else {
break;
}
}
u64 v455 = At<u64>((void*)t260, 0x38);
if (!(v455 == 0)) {
m1641 = v455;
goto tail202;
}
} else {
if (v450 != 0) {
m1641 = v450;
goto tail202;
}
}
m1656 = JUNK_S(0);
m1657 = JUNK_S(1);
m1658 = JUNK_S(2);
m1659 = JUNK_S(3);
goto tail203;
tail202:;
{
u64 v456 = At<u64>(G_710182C348, 0x10);
u64 v457 = At<u64>(G_710182C348, 0);
u64 t302 = (u64)(m1641 - v457);
u64 t303 = (u64)(t302 >> 17);
u64 t304 = (u64)(t303 & 0x7FFFFFFFFFF8ull);
u64 t305 = (u64)((u8*)v456) + t304;
u64 v458 = At<u64>((void*)t305, 0x0);
u64 v459 = At<u64>(G_710182C368, 0);
u64 t306 = (u64)((v458 == 0x0ull) ? v459 : v458);
f32 m1646;
f32 m1647;
f32 m1648;
f32 m1649;
if (t306 == 0) {
m1646 = JUNK_S(0);
m1647 = JUNK_S(1);
m1648 = JUNK_S(2);
m1649 = JUNK_S(3);
} else {
u64 v460 = At<u64>((void*)t306, 0x0);
u64 v461 = At<u64>((void*)v460, 0x30);
Floats4f r49 = ((Floats4f (*)(u64, u64))v461)(t306, m1641);
m1646 = r49.f0;
m1647 = r49.f1;
m1648 = r49.f2;
m1649 = r49.f3;
}
m1656 = m1646;
m1657 = m1647;
m1658 = m1648;
m1659 = m1649;
}
tail203:;
u32 v462 = At<u32>((void*)t260, 0x30);
u64 v463 = At<u64>(frame, 0x78);
At<u64>((void*)t260, 0x38) = r48;
At<u32>((void*)t260, 0x34) = t299;
m1684 = v462;
m1683 = 0x14;
m1670 = 0x1;
m1671 = 0x74;
m1681 = v463;
m1666 = m1656;
m1667 = m1657;
m1668 = m1658;
m1669 = m1659;
}
m1705 = m1684;
m1704 = m1683;
m1690 = m1670;
m1691 = m1671;
m1701 = m1681;
m1686 = m1666;
m1687 = m1667;
m1688 = m1668;
m1689 = m1669;
} else {
m1705 = v446;
m1704 = m1631;
m1690 = m1618;
m1691 = m1619;
m1701 = m1629;
m1686 = m1614;
m1687 = m1615;
m1688 = m1616;
m1689 = m1617;
}
u32 t307 = (u32)(m1705 + 0x1u);
u32 v464 = At<u32>(frame, 0x30);
At<u32>((void*)t260, 0x30) = t307;
u64 v465 = At<u64>((void*)t260, 0x38);
u64 t308 = (u64)(v465 + (u64)(s64)(s32)m1705 * (u64)(s64)(s32)(u32)m1704);
At<u32>((void*)t308, 0x0) = v449;
At<u32>((void*)t308, 0x4) = (u32)m1690;
At<u32>((void*)t308, 0x8) = v448;
At<u32>((void*)t308, 0xC) = v381;
At<u32>((void*)t308, 0x10) = 0x0;
m1711 = m1690;
m1712 = m1691;
m1722 = m1701;
m1726 = (u64)v464;
m1729 = m1704;
m1707 = m1686;
m1708 = m1687;
m1709 = m1688;
m1710 = m1689;
}
m1736 = m1711;
m1737 = m1712;
m1747 = m1722;
m1751 = m1726;
m1754 = m1729;
m1732 = m1707;
m1733 = m1708;
m1734 = m1709;
m1735 = m1710;
}
m1761 = m1736;
m1762 = m1737;
m1772 = m1747;
m1776 = m1751;
m1779 = m1754;
m1757 = m1732;
m1758 = m1733;
m1759 = m1734;
m1760 = m1735;
}
u64 v466 = (u64)(s32)self->mUnk1E0;
if ((s64)(u64)((u64)l61 + 0x1) < (s64)v466) {
u64 nl55 = m1761;
u64 nl56 = m1762;
u64 nl60 = m1772;
u64 nl61 = (u64)((u64)l61 + 0x1);
u64 nl63 = m1776;
u64 nl64 = m1779;
l55 = nl55;
l56 = nl56;
l60 = nl60;
l61 = nl61;
l63 = nl63;
l64 = nl64;
continue;
} else {
m1797 = m1772;
m1804 = m1779;
m1782 = m1757;
m1783 = m1758;
m1784 = m1759;
m1785 = m1760;
m1786 = m1761;
m1787 = m1762;
break;
}
}
m1822 = m1797;
m1830 = m1804;
m1807 = m1782;
m1808 = m1783;
m1809 = m1784;
m1810 = m1785;
m1811 = m1786;
m1812 = m1787;
} else {
m1822 = m1340;
m1830 = m1349;
m1807 = m1325;
m1808 = m1326;
m1809 = m1327;
m1810 = m1328;
m1811 = m1329;
m1812 = m1330;
}
m1852 = m1822;
m1861 = m1830;
m1833 = m1807;
m1834 = m1808;
m1835 = m1809;
m1836 = m1810;
m1837 = JUNK_S(4);
m1838 = JUNK_S(5);
m1839 = JUNK_S(6);
m1840 = JUNK_S(7);
m1862 = JUNK_X(4);
m1841 = m1811;
m1842 = m1812;
goto tail48;
}
tail48:;
{
u32 v467 = At<u32>(frame, 0x28);
if (!(((v467 >> 0) & 1) == 0)) {
u64 v468 = self->mUnk14F8;
u64 v469 = (u64)(s32)self->mUnk14F0;
u64 t309 = (u64)(v468 + (u64)(s64)(s32)(u32)v469 * (u64)(s64)(s32)0x370u);
Floats4f r50 = Fn_710060E330(v468, t309, m1852, m1861);
u64 xj50_0 = JUNK_X(0);
u64 xj50_1 = JUNK_X(1);
m1895 = 0x1;
m1881 = JUNK_X(2);
m1890 = JUNK_X(3);
m1891 = JUNK_X(4);
m1868 = r50.f0;
m1869 = r50.f1;
m1870 = r50.f2;
m1871 = r50.f3;
m1872 = JUNK_S(4);
m1873 = JUNK_S(5);
m1874 = JUNK_S(6);
m1875 = JUNK_S(7);
m1876 = xj50_0;
m1877 = xj50_1;
goto tail49;
}
m2023 = 0x1;
m2009 = m1852;
m2018 = m1861;
m2019 = m1862;
m1990 = m1833;
m1991 = m1834;
m1992 = m1835;
m1993 = m1836;
m1994 = m1837;
m1995 = m1838;
m1996 = m1839;
m1997 = m1840;
m1998 = m1841;
m1999 = m1842;
goto tail52;
}
tail49:;
{
u64 v470 = (u64)(s32)self->mUnk14F0;
if (!((u32)v470 == 0)) {
u64 v471 = self->mUnk14F8;
u64 t310 = (u64)((u64)(s64)(s32)(u32)v470 * (u64)(s64)(s32)0x370u);
u64 l77 = t310;
u64 l78 = (u64)((u64)v471 + 0x338);
for (;;) {
u64 v472 = At<u64>((void*)l78, 0x20);
u64 v473 = (u64)(s32)At<u32>(a2, 0x460);
if (!(v472 != v473)) {
f32 v484 = At<f32>(a2, 0x138);
f32 t320 = 1.0f - v484;
f32 v485 = At<f32>(a2, 0x18C);
f32 v486 = At<f32>((void*)l78, 0x0);
f32 v487 = At<f32>((void*)l78, 0x4);
f32 t321 = v484 * v485;
f32 v488 = At<f32>((void*)l78, 0x8);
f32 v489 = At<f32>((void*)l78, 0xC);
f32 t322 = __builtin_elementwise_fma(v486, t320, t321);
f32 v490 = At<f32>(a2, 0x190);
f32 t323 = v484 * v490;
f32 t324 = __builtin_elementwise_fma(v487, t320, t323);
f32 v491 = At<f32>(a2, 0x194);
f32 t325 = v484 * v491;
f32 t326 = __builtin_elementwise_fma(v488, t320, t325);
f32 v492 = At<f32>(a2, 0x198);
f32 t327 = v484 * v492;
f32 t328 = __builtin_elementwise_fma(v489, t320, t327);
f32 v493 = At<f32>(a2, 0x134);
f32 t329 = v493 * t328;
m1924 = l78;
m1897 = t322;
m1898 = t324;
m1899 = t326;
m1900 = t329;
m1906 = l77;
m1923 = m1895;
m1909 = m1881;
m1918 = m1890;
m1919 = m1891;
m1901 = v493;
m1902 = v492;
m1903 = v489;
m1904 = m1876;
m1905 = m1877;
goto tail50;
}
u64 v474 = (u64)(s32)At<u32>(a2, 0x464);
if (!(v472 != v474)) {
f32 v475 = At<f32>(a2, 0x13C);
f32 t311 = 1.0f - v475;
f32 v476 = At<f32>(a2, 0x18C);
f32 v477 = At<f32>((void*)l78, 0x0);
f32 v478 = At<f32>((void*)l78, 0x4);
f32 t312 = v475 * v476;
f32 v479 = At<f32>((void*)l78, 0x8);
f32 v480 = At<f32>((void*)l78, 0xC);
f32 t313 = __builtin_elementwise_fma(v477, t311, t312);
f32 v481 = At<f32>(a2, 0x190);
f32 t314 = v475 * v481;
f32 t315 = __builtin_elementwise_fma(v478, t311, t314);
f32 v482 = At<f32>(a2, 0x194);
f32 t316 = v475 * v482;
f32 t317 = __builtin_elementwise_fma(v479, t311, t316);
f32 v483 = At<f32>(a2, 0x198);
f32 t318 = v475 * v483;
f32 t319 = __builtin_elementwise_fma(v480, t311, t318);
m1924 = l78;
m1897 = t313;
m1898 = t315;
m1899 = t317;
m1900 = t319;
m1906 = l77;
m1923 = m1895;
m1909 = m1881;
m1918 = m1890;
m1919 = m1891;
m1901 = t311;
m1902 = v483;
m1903 = v480;
m1904 = m1876;
m1905 = m1877;
goto tail50;
}
m1952 = l78;
m1934 = l77;
m1951 = m1895;
m1937 = m1881;
m1946 = m1890;
m1947 = m1891;
m1925 = JUNK_S(1);
m1926 = JUNK_S(2);
m1927 = JUNK_S(3);
m1928 = JUNK_S(4);
m1929 = JUNK_S(5);
m1930 = JUNK_S(6);
m1931 = JUNK_S(7);
m1932 = m1876;
m1933 = m1877;
goto tail51;
}
}
m2023 = m1895;
m2009 = m1881;
m2018 = m1890;
m2019 = m1891;
m1990 = m1868;
m1991 = m1869;
m1992 = m1870;
m1993 = m1871;
m1994 = m1872;
m1995 = m1873;
m1996 = m1874;
m1997 = m1875;
m1998 = m1876;
m1999 = m1877;
goto tail52;
}
tail50:;
{
At<f32>((void*)m1924, 0x10) = m1897;
At<f32>((void*)m1924, 0x14) = m1898;
At<f32>((void*)m1924, 0x18) = m1899;
At<f32>((void*)m1924, 0x1C) = m1900;
m1952 = m1924;
m1934 = m1906;
m1951 = m1923;
m1937 = m1909;
m1946 = m1918;
m1947 = m1919;
m1925 = m1897;
m1926 = m1898;
m1927 = m1899;
m1928 = m1900;
m1929 = m1901;
m1930 = m1902;
m1931 = m1903;
m1932 = m1904;
m1933 = m1905;
goto tail51;
}
tail51:;
{
u64 t330 = (u64)(m1934 - 0x370ull);
f32 m1979;
f32 m1980;
f32 m1981;
f32 m1982;
f32 m1983;
f32 m1984;
f32 m1985;
if (m1934 != 0x370ull) {
f32 m1969;
f32 m1970;
f32 m1971;
f32 m1972;
f32 m1973;
f32 m1974;
f32 m1975;
u64 l79 = t330;
u64 l80 = (u64)((u64)m1952 + 0x370);
for (;;) {
u64 v494 = At<u64>((void*)l80, 0x20);
u64 v495 = (u64)(s32)At<u32>(a2, 0x460);
f32 m1953;
f32 m1954;
f32 m1955;
f32 m1956;
f32 m1961;
f32 m1962;
f32 m1963;
f32 m1964;
f32 m1957;
f32 m1965;
f32 m1958;
f32 m1966;
f32 m1959;
f32 m1967;
if (!(v494 != v495)) {
f32 v506 = At<f32>(a2, 0x138);
f32 t340 = 1.0f - v506;
f32 v507 = At<f32>(a2, 0x18C);
f32 v508 = At<f32>((void*)l80, 0x0);
f32 v509 = At<f32>((void*)l80, 0x4);
f32 t341 = v506 * v507;
f32 v510 = At<f32>((void*)l80, 0x8);
f32 v511 = At<f32>((void*)l80, 0xC);
f32 t342 = __builtin_elementwise_fma(v508, t340, t341);
f32 v512 = At<f32>(a2, 0x190);
f32 t343 = v506 * v512;
f32 t344 = __builtin_elementwise_fma(v509, t340, t343);
f32 v513 = At<f32>(a2, 0x194);
f32 t345 = v506 * v513;
f32 t346 = __builtin_elementwise_fma(v510, t340, t345);
f32 v514 = At<f32>(a2, 0x198);
f32 t347 = v506 * v514;
f32 t348 = __builtin_elementwise_fma(v511, t340, t347);
f32 v515 = At<f32>(a2, 0x134);
f32 t349 = v515 * t348;
m1953 = t342;
m1954 = t344;
m1955 = t346;
m1956 = t349;
m1957 = v515;
m1958 = v514;
m1959 = v511;
goto tail205;
}
{
u64 v496 = (u64)(s32)At<u32>(a2, 0x464);
if (!(v494 != v496)) {
f32 v497 = At<f32>(a2, 0x13C);
f32 t331 = 1.0f - v497;
f32 v498 = At<f32>(a2, 0x18C);
f32 v499 = At<f32>((void*)l80, 0x0);
f32 v500 = At<f32>((void*)l80, 0x4);
f32 t332 = v497 * v498;
f32 v501 = At<f32>((void*)l80, 0x8);
f32 v502 = At<f32>((void*)l80, 0xC);
f32 t333 = __builtin_elementwise_fma(v499, t331, t332);
f32 v503 = At<f32>(a2, 0x190);
f32 t334 = v497 * v503;
f32 t335 = __builtin_elementwise_fma(v500, t331, t334);
f32 v504 = At<f32>(a2, 0x194);
f32 t336 = v497 * v504;
f32 t337 = __builtin_elementwise_fma(v501, t331, t336);
f32 v505 = At<f32>(a2, 0x198);
f32 t338 = v497 * v505;
f32 t339 = __builtin_elementwise_fma(v502, t331, t338);
m1953 = t333;
m1954 = t335;
m1955 = t337;
m1956 = t339;
m1957 = t331;
m1958 = v505;
m1959 = v502;
goto tail205;
}
m1961 = JUNK_S(1);
m1962 = JUNK_S(2);
m1963 = JUNK_S(3);
m1964 = JUNK_S(4);
m1965 = JUNK_S(5);
m1966 = JUNK_S(6);
m1967 = JUNK_S(7);
goto tail206;
}
tail205:;
{
At<f32>((void*)l80, 0x10) = m1953;
At<f32>((void*)l80, 0x14) = m1954;
At<f32>((void*)l80, 0x18) = m1955;
At<f32>((void*)l80, 0x1C) = m1956;
m1961 = m1953;
m1962 = m1954;
m1963 = m1955;
m1964 = m1956;
m1965 = m1957;
m1966 = m1958;
m1967 = m1959;
}
tail206:;
u64 t350 = (u64)(l79 - 0x370ull);
if (l79 != 0x370ull) {
u64 nl79 = t350;
u64 nl80 = (u64)((u64)l80 + 0x370);
l79 = nl79;
l80 = nl80;
continue;
} else {
m1969 = m1961;
m1970 = m1962;
m1971 = m1963;
m1972 = m1964;
m1973 = m1965;
m1974 = m1966;
m1975 = m1967;
break;
}
}
m1979 = m1969;
m1980 = m1970;
m1981 = m1971;
m1982 = m1972;
m1983 = m1973;
m1984 = m1974;
m1985 = m1975;
} else {
m1979 = m1925;
m1980 = m1926;
m1981 = m1927;
m1982 = m1928;
m1983 = m1929;
m1984 = m1930;
m1985 = m1931;
}
m2023 = m1951;
m2009 = m1937;
m2018 = m1946;
m2019 = m1947;
m1990 = 1.0f;
m1991 = m1979;
m1992 = m1980;
m1993 = m1981;
m1994 = m1982;
m1995 = m1983;
m1996 = m1984;
m1997 = m1985;
m1998 = m1932;
m1999 = m1933;
goto tail52;
}
tail52:;
{
u32 v516 = self->mUnk538;
u32 v517 = At<u32>(a2, 0x3F8);
if (v516 != v517) {
m2130 = m2023;  // warm 21
m2116 = m2009;  // warm 21
m2125 = m2018;  // warm 21
m2126 = m2019;  // warm 21
m2097 = m1990;  // warm 21
m2098 = m1991;  // warm 21
m2099 = m1992;  // warm 21
m2100 = m1993;  // warm 21
m2101 = m1994;  // warm 21
m2102 = m1995;  // warm 21
m2103 = m1996;  // warm 21
m2104 = m1997;  // warm 21
m2105 = m1998;  // warm 21
m2106 = m1999;  // warm 21
goto tail55;  // warm 21
} else {
u64 v518 = (u64)(s32)At<u32>(self, 0x540);
u32 v519 = At<u32>(a2, 0x400);
if ((u32)v518 != v519) {
m2130 = m2023;  // warm 22
m2116 = m2009;  // warm 22
m2125 = m2018;  // warm 22
m2126 = m2019;  // warm 22
m2097 = m1990;  // warm 22
m2098 = m1991;  // warm 22
m2099 = m1992;  // warm 22
m2100 = m1993;  // warm 22
m2101 = m1994;  // warm 22
m2102 = m1995;  // warm 22
m2103 = m1996;  // warm 22
m2104 = m1997;  // warm 22
m2105 = m1998;  // warm 22
m2106 = m1999;  // warm 22
goto tail55;  // warm 22
} else {
u64 v520 = self->mUnk548;
u64 t351 = (u64)(v520 + (v518 << 2));
if ((u32)v518 == 0) {
m2061 = t351;
m2060 = m2023;
m2046 = m2009;
m2055 = m2018;
m2056 = m2019;
m2027 = m1990;
m2028 = m1991;
m2029 = m1992;
m2030 = m1993;
m2031 = m1994;
m2032 = m1995;
m2033 = m1996;
m2034 = m1997;
m2035 = m1998;
m2036 = m1999;
goto tail53;
}
u64 v521 = At<u64>(a2, 0x408);
u64 t352 = (u64)(v518 << 2);
u64 l81 = v520;
u64 l82 = v521;
u64 l83 = t352;
for (;;) {
u32 v522 = At<u32>((void*)l81, 0x0);
u32 v523 = At<u32>((void*)l82, 0x0);
if (v522 != v523) {
break;
} else {
u64 t353 = (u64)(l83 - 0x4ull);
if (l83 != 0x4ull) {
u64 nl81 = (u64)((u64)l81 + 0x4);
u64 nl82 = (u64)((u64)l82 + 0x4);
u64 nl83 = t353;
l81 = nl81;
l82 = nl82;
l83 = nl83;
continue;
} else {
m2061 = t351;
m2060 = m2023;
m2046 = m2009;
m2055 = m2018;
m2056 = m2019;
m2027 = m1990;
m2028 = m1991;
m2029 = m1992;
m2030 = m1993;
m2031 = m1994;
m2032 = m1995;
m2033 = m1996;
m2034 = m1997;
m2035 = m1998;
m2036 = m1999;
goto tail53;
}
}
}
m2072 = l81;
m2096 = t351;
m2095 = m2023;
m2081 = m2009;
m2090 = m2018;
m2091 = m2019;
m2062 = m1990;
m2063 = m1991;
m2064 = m1992;
m2065 = m1993;
m2066 = m1994;
m2067 = m1995;
m2068 = m1996;
m2069 = m1997;
m2070 = m1998;
m2071 = m1999;
goto tail54;
}
}
}
tail53:;
{
m2072 = m2061;
m2096 = m2061;
m2095 = m2060;
m2081 = m2046;
m2090 = m2055;
m2091 = m2056;
m2062 = m2027;
m2063 = m2028;
m2064 = m2029;
m2065 = m2030;
m2066 = m2031;
m2067 = m2032;
m2068 = m2033;
m2069 = m2034;
m2070 = m2035;
m2071 = m2036;
goto tail54;
}
tail54:;
{
u32 t354 = (u32)((m2072 != m2096) ? 1 : 0);
m2165 = m2095;
m2166 = t354;
m2151 = m2081;
m2160 = m2090;
m2161 = m2091;
m2132 = m2062;
m2133 = m2063;
m2134 = m2064;
m2135 = m2065;
m2136 = m2066;
m2137 = m2067;
m2138 = m2068;
m2139 = m2069;
m2140 = m2070;
m2141 = m2071;
goto tail56;
}
tail55:;
{
m2165 = m2130;
m2166 = 0x1;
m2151 = m2116;
m2160 = m2125;
m2161 = m2126;
m2132 = m2097;
m2133 = m2098;
m2134 = m2099;
m2135 = m2100;
m2136 = m2101;
m2137 = m2102;
m2138 = m2103;
m2139 = m2104;
m2140 = m2105;
m2141 = m2106;
goto tail56;
}
tail56:;
{
u32 t355 = (u32)(m2165 | m2166);
if (((t355 >> 0) & 1) != 0) {
m2177 = t355;
m2186 = m2151;
m2194 = m2160;
m2195 = m2161;
m2167 = m2132;
m2168 = m2133;
m2169 = m2134;
m2170 = m2135;
m2171 = m2136;
m2172 = m2137;
m2173 = m2138;
m2174 = m2139;
goto tail57;
}
u32 v524 = self->mUnk550;
u32 v525 = At<u32>(a2, 0x410);
if (v524 != v525) {
m2177 = t355;
m2186 = m2151;
m2194 = m2160;
m2195 = m2161;
m2167 = m2132;
m2168 = m2133;
m2169 = m2134;
m2170 = m2135;
m2171 = m2136;
m2172 = m2137;
m2173 = m2138;
m2174 = m2139;
goto tail57;
}
f32 v526 = self->mUnk57C;
f32 v527 = At<f32>(a2, 0x140);
if (!(v526 == v527)) {
m2177 = t355;
m2186 = m2151;
m2194 = m2160;
m2195 = m2161;
m2167 = v526;
m2168 = v527;
m2169 = m2134;
m2170 = m2135;
m2171 = m2136;
m2172 = m2137;
m2173 = m2138;
m2174 = m2139;
goto tail57;
}
m5017 = m2160;
m5018 = m2161;
m4998 = m2140;
m4999 = m2141;
m5009 = m2151;
goto tail106;
}
tail57:;
{
self->mUnk968 = 0x0;
u64 v528 = (u64)(s32)self->mUnk958;
self->mUnk978 = 0x0;
self->mUnk988 = 0x0;
self->mUnk998 = 0x0;
u32 v529 = At<u32>(a2, 0x4);
At<u32>(frame, 0x48) = m2177;
if (!((u32)v528 == 0)) {
u64 v530 = self->mUnk960;
f32 v531 = At<f32>(a2, 0xD8);
f32 v532 = At<f32>(a2, 0xDC);
f32 v533 = At<f32>(a2, 0xE0);
At<void*>(frame, 0x38) = (u8*)self + 0x998;
At<void*>(frame, 0x40) = (u8*)self + 0x968;
u64 t356 = (u64)(v530 + (v528 << 2));
At<void*>(frame, 0x30) = (u8*)self + 0x1B0;
At<f32>(frame, 0x68) = v531;
At<u32>(frame, 0x50) = v529;
At<u64>(frame, 0x58) = t356;
At<void*>(frame, 0x60) = (u8*)a2 + 0x17C;
f32 l84 = v531;
v4f l85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l86 = (u64)(u64)G_7101A9E4A0;
u64 l87 = 0x1;
u64 l89 = (u64)((u64)a2 + 0x17C);
u64 l90 = (u64)(u64)G_7101A9E494;
u64 l92 = v530;
u64 l93 = (u64)v529;
u64 l94 = t356;
u64 l95 = 0x18;
for (;;) {
u32 v534 = At<u32>((void*)l92, 0x0);
u64 t357 = (u64)(s32)v534;
u64 v535 = At<u64>(a2, 0x3A8);
u32 t358 = (u32)((u32)l87 << (v534 & 31));
u64 t359 = (u64)(t357 >> 5);
u64 t360 = (u64)((u8*)v535) + (t359 << 2);
u32 v536 = At<u32>((void*)t360, 0x0);
if (!((u32)(v536 & t358) == 0)) {
u64 v537 = At<u64>(a2, 0x3D8);
u64 t361 = (u64)((u8*)v537) + (t359 << 2);
u32 v538 = At<u32>((void*)t361, 0x0);
if (!((u32)(v538 & t358) != 0)) {
u64 v539 = (u64)(s32)self->mUnk498;
u64 t362 = (u64)(((u32)l93 == 0x1u) ? (u64)((u64)a2 + 0x464) : (u64)((u64)a2 + 0x460));
u64 v540 = self->mUnk1E8;
u64 t363 = (u64)(v540 + (u64)(s64)(s32)(u32)t357 * (u64)(s64)(s32)0x74u);
u64 v541 = self->mUnk4A0;
u32 v542 = At<u32>((void*)t363, 0x0);
u64 m2207;
if ((s32)(u32)v539 < (s32)0x1u) {
m2207 = v541;
} else {
u64 t364 = (u64)(v539 & 0x3FFFFFFFFFFFFFFFull);
u64 m2201;
u64 l97 = v541;
u64 l98 = t364;
for (;;) {
u64 t365 = (u64)(l98 >> 1);
u64 t366 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l98 >> 1));
u64 t367 = (u64)(l98 + t366);
u64 t368 = (u64)(l97 + (t365 << 2));
u32 v543 = At<u32>((void*)t368, 0x0);
u64 t369 = (u64)(((s32)v543 < (s32)v542) ? t367 : t365);
u64 t370 = (u64)(((s32)v543 < (s32)v542) ? (u64)((u64)t368 + 0x4) : l97);
if ((s64)t369 > (s64)0x0ull) {
u64 nl97 = t370;
u64 nl98 = t369;
l97 = nl97;
l98 = nl98;
continue;
} else {
m2201 = t370;
break;
}
}
m2207 = m2201;
}
m2221 = t362;
m2237 = v541;
m2223 = v539;
m2222 = m2207;
m2238 = v542;
m2219 = l86;
m2230 = l90;
m2220 = l87;
m2235 = l94;
m2236 = l95;
m2215 = l84;
m2229 = l89;
m2234 = l93;
m2216 = v532;
m2217 = v533;
m2231 = t357;
m2232 = t363;
m2233 = l92;
m2218 = l85;
goto tail58;
}
}
m2985 = l92;
m2988 = l94;
m2968 = l85;
m2969 = l86;
m2970 = l87;
m2979 = l89;
m2980 = l90;
m2987 = l93;
m2989 = l95;
m2960 = v532;
m2961 = v533;
m2958 = l84;
m2959 = JUNK_S(1);
m2966 = JUNK_S(2);
m2967 = JUNK_S(3);
goto tail75;
}
}
m3437 = (u64)v529;
m3443 = v528;
m3430 = m2186;
m3438 = m2194;
m3439 = m2195;
m3405 = m2167;
m3406 = m2168;
m3413 = m2169;
m3414 = m2170;
m3415 = m2171;
m3416 = m2172;
m3417 = m2173;
m3418 = m2174;
goto tail76;
}
tail58:;
{
u32 v544 = At<u32>((void*)m2221, 0x0);
u64 t371 = (u64)(m2237 + (m2223 << 2));
if (t371 == m2222) {
m2243 = m2219;
m2254 = m2230;
m2248 = v544;
m2244 = m2220;
m2259 = m2235;
m2260 = m2236;
m2239 = m2215;
m2253 = m2229;
m2258 = m2234;
m2240 = m2216;
m2241 = m2217;
m2255 = m2231;
m2256 = m2232;
m2257 = m2233;
m2242 = m2218;
goto tail59;
}
u32 v545 = At<u32>((void*)m2222, 0x0);
if (!((s32)v545 <= (s32)m2238)) {
m2243 = m2219;
m2254 = m2230;
m2248 = v544;
m2244 = m2220;
m2259 = m2235;
m2260 = m2236;
m2239 = m2215;
m2253 = m2229;
m2258 = m2234;
m2240 = m2216;
m2241 = m2217;
m2255 = m2231;
m2256 = m2232;
m2257 = m2233;
m2242 = m2218;
goto tail59;
}
u64 v546 = self->mUnk4B0;
if (v546 == 0) {
m2243 = m2219;
m2254 = m2230;
m2248 = v544;
m2244 = m2220;
m2259 = m2235;
m2260 = m2236;
m2239 = m2215;
m2253 = m2229;
m2258 = m2234;
m2240 = m2216;
m2241 = m2217;
m2255 = m2231;
m2256 = m2232;
m2257 = m2233;
m2242 = m2218;
goto tail59;
}
u64 t372 = (u64)(m2222 - m2237);
u64 t373 = (u64)((s64)t372 >> 2);
u64 t374 = (u64)(v546 + t373 * 0x24ull);
u64 t375 = (u64)(t374 + 0x4ull);
m2302 = t375;
m2277 = m2215;
m2281 = m2219;
m2282 = m2220;
m2286 = v544;
m2291 = m2229;
m2292 = m2230;
m2299 = m2234;
m2300 = m2235;
m2301 = m2236;
m2278 = m2216;
m2279 = m2217;
m2294 = m2231;
m2296 = m2232;
m2297 = m2233;
m2280 = m2218;
goto tail61;
}
tail59:;
{
u8 t376 = __atomic_load_n((u8*)((u8*)m2243), __ATOMIC_ACQUIRE);
if ((((u32)t376 >> 0) & 1) == 0) {
u64 r51 = Fn___cxa_guard_acquire(m2243, m2244, m2254, m2259, m2260);
if (!((u32)r51 == 0)) {
Fn_710132E190(G_7101A9E494);
Fn___cxa_guard_release(G_7101A9E4A0);
}
m2275 = m2248;
m2266 = m2240;
m2267 = m2241;
m2271 = m2255;
m2273 = m2256;
m2274 = m2257;
m2268 = m2242;
goto tail60;
}
m2302 = m2254;
m2277 = m2239;
m2281 = m2243;
m2282 = m2244;
m2286 = m2248;
m2291 = m2253;
m2292 = m2254;
m2299 = m2258;
m2300 = m2259;
m2301 = m2260;
m2278 = m2240;
m2279 = m2241;
m2294 = m2255;
m2296 = m2256;
m2297 = m2257;
m2280 = m2242;
goto tail61;
}
tail60:;
{
u32 v547 = At<u32>(frame, 0x50);
u64 v548 = At<u64>(frame, 0x58);
u64 v549 = At<u64>(frame, 0x60);
m2302 = (u64)(u64)G_7101A9E494;
m2277 = JUNK_S(0);
m2281 = (u64)(u64)G_7101A9E4A0;
m2282 = 0x1;
m2286 = m2275;
m2291 = v549;
m2292 = (u64)(u64)G_7101A9E494;
m2299 = (u64)v547;
m2300 = v548;
m2301 = 0x18;
m2278 = m2266;
m2279 = m2267;
m2294 = m2271;
m2296 = m2273;
m2297 = m2274;
m2280 = m2268;
goto tail61;
}
tail61:;
{
u32 v550 = At<u32>((void*)m2302, 0x0);
u32 v551 = At<u32>((void*)m2302, 0x4);
u32 t377 = (u32)(v551 + v550);
if (!((s32)v550 >= (s32)t377)) {
f32 l100 = m2277;
u64 l101 = m2281;
u64 l102 = m2282;
u64 l104 = (u64)m2286;
u64 l106 = m2291;
u64 l107 = m2292;
u64 l108 = (u64)v550;
u64 l109 = m2299;
u64 l110 = m2300;
u64 l111 = m2301;
for (;;) {
u64 v552 = self->mUnk470;
u64 t378 = (u64)(s32)(u32)l108;
u64 t379 = (u64)(v552 + (t378 << 6));
f32 m2304;
f32 m2305;
f32 m2306;
f32 m2307;
f32 m2308;
if ((u32)l109 != 0x1u) {
m2304 = l100;
m2305 = JUNK_S(1);
m2306 = JUNK_S(2);
m2307 = JUNK_S(3);
m2308 = 0.0f;
} else {
u64 v553 = At<u64>((void*)t379, 0x0);
u64 v554 = At<u64>((void*)t379, 0x8);
u64 v555 = At<u64>((void*)t379, 0x10);
u64 v556 = At<u64>((void*)t379, 0x18);
u64 v557 = At<u64>((void*)t379, 0x20);
u64 v558 = At<u64>((void*)t379, 0x28);
v4f t380 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v553), vcreate_u64(v554))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v557), vcreate_u64(v558))));
v4f t381 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v553), vcreate_u64(v554))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v557), vcreate_u64(v558))));
v4f t382 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v555), vcreate_u64(v556))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t383 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v555), vcreate_u64(v556))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t384 = vzip1q_f32(t380, t382);
v4f t385 = vzip2q_f32(t380, t382);
v4f t386 = vzip1q_f32(t381, t383);
v4f t387 = vzip2q_f32(t381, t383);
v4f t388 = vaddq_f32(t385, t384);
v4f t389 = vfmaq_f32(t388, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t386);
f32 v559 = At<f32>(frame, 0x68);
v4f t390 = vaddq_f32(t387, t389);
f32 t391 = vgetq_lane_f32(t390, 1);
f32 t392 = t391 - m2278;
f32 t393 = vgetq_lane_f32(t390, 2);
f32 t394 = vgetq_lane_f32(t390, 0) - v559;
f32 t395 = t393 - m2279;
f32 t396 = t392 * t392;
f32 t397 = __builtin_elementwise_fma(t394, t394, t396);
f32 t398 = __builtin_elementwise_fma(t395, t395, t397);
m2304 = t394;
m2305 = t395;
m2306 = t392;
m2307 = t397;
m2308 = t398;
}
m2332 = t378;
m2328 = t379;
m2325 = l108;
m2321 = l106;
m2324 = m2294;
m2319 = l104;
m2322 = l107;
m2330 = l110;
m2331 = l111;
m2309 = m2304;
m2310 = m2305;
m2313 = m2306;
m2314 = m2307;
m2315 = m2308;
m2323 = t377;
m2316 = l101;
m2317 = l102;
m2329 = l109;
m2311 = m2278;
m2312 = m2279;
m2326 = m2296;
m2327 = m2297;
goto tail62;
}
}
m2730 = m2296;
m2715 = m2281;
m2726 = m2292;
m2716 = m2282;
m2734 = m2300;
m2735 = m2301;
m2725 = m2291;
m2731 = m2297;
m2714 = m2280;
m2733 = m2299;
m2706 = m2278;
m2707 = m2279;
m2704 = m2277;
m2705 = JUNK_S(1);
m2712 = JUNK_S(2);
m2713 = JUNK_S(3);
goto tail69;
}
tail62:;
{
u64 v560 = At<u64>(a2, 0x408);
u64 t399 = (u64)(m2332 >> 3);
u64 t400 = (u64)(t399 & 0x1FFFFFFFFFFFFFFCull);
u64 t401 = (u64)((u8*)v560) + t400;
u32 v561 = At<u32>((void*)t401, 0x0);
u32 t402 = (u32)(v561 >> ((u32)m2325 & 31));
u64 t403 = (u64)(((u32)(t402 & 0x1u) == 0) ? (u64)((u64)m2328 + 0x30) : m2321);
f32 v562 = At<f32>((void*)t403, 0x0);
f32 v563 = At<f32>((void*)t403, 0x4);
f32 v564 = At<f32>((void*)t403, 0x8);
f32 v565 = At<f32>((void*)t403, 0xC);
u32 v566 = At<u32>(a2, 0x46C);
f32 m2334;
f32 m2335;
f32 m2338;
f32 m2337;
f32 m2336;
if ((u32)m2325 == v566) {
f32 v567 = self->mUnk57C;
f32 t404 = v562 + v567;
f32 t405 = v563 + v567;
f32 t406 = v564 + v567;
f32 t407 = v565 + 0.0f;
m2334 = 0.0f;
m2335 = t404;
m2338 = t405;
m2337 = t406;
m2336 = t407;
} else {
m2334 = m2309;
m2335 = v562;
m2338 = v563;
m2337 = v564;
m2336 = v565;
}
m2358 = m2324;
m2353 = m2319;
m2356 = m2322;
m2364 = m2330;
m2365 = m2331;
m2339 = m2334;
m2340 = m2310;
m2347 = m2313;
m2348 = m2314;
m2359 = m2325;
m2349 = m2315;
m2362 = m2328;
m2343 = m2335;
m2357 = m2323;
m2346 = m2338;
m2345 = m2337;
m2344 = m2336;
m2350 = m2316;
m2351 = m2317;
m2355 = m2321;
m2363 = m2329;
m2341 = m2311;
m2342 = m2312;
m2360 = m2326;
m2361 = m2327;
goto tail63;
}
tail63:;
{
if ((u32)m2358 == (u32)m2353) {
u32 v568 = self->mUnk988;
At<u32>(frame, 0x70) = (u32)m2353;
u32 v569 = self->mUnk98C;
if ((s32)v568 >= (s32)v569) {
u32 t408 = (u32)(v569 << 1);
u32 t409 = (u32)((v569 == 0x0u) ? 0x4u : t408);
At<u64>(frame, 0x10) = (u64)t409;
if (!(v569 >= t409)) {
u64 v570 = At<u64>(frame, 0x10);
u64 t410 = (u64)((u64)((s64)(u64)(v570 << 32) >> 32) << 6);
u64 r54 = Fn_AllocTagged(t410, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v571 = self->mUnk990;
At<u64>(frame, 0x8) = r54;
u64 v572 = (u64)(s32)self->mUnk988;
u64 m2381;
if ((u32)v572 == 0) {
m2381 = v571;
} else {
u64 t411 = (u64)(v572 << 6);
u64 v573 = At<u64>(frame, 0x8);
u64 l113 = v571;
u64 l114 = t411;
u64 l115 = v573;
for (;;) {
At<u64>(frame, 0x20) = l115;
At<u64>(frame, 0x28) = l113;
Fn_memcpy(l115, l113, 0x40, 0x0, 0x0);
u64 v574 = At<u64>(frame, 0x20);
u64 v575 = At<u64>(frame, 0x28);
u64 t412 = (u64)(l114 - 0x40ull);
if (l114 != 0x40ull) {
u64 nl113 = (u64)((u64)v575 + 0x40);
u64 nl114 = t412;
u64 nl115 = (u64)((u64)v574 + 0x40);
l113 = nl113;
l114 = nl114;
l115 = nl115;
continue;
} else {
break;
}
}
u64 v576 = self->mUnk990;
m2381 = v576;
}
m2443 = m2381;
m2449 = m2362;
m2446 = m2359;
m2435 = m2343;
m2444 = m2357;
m2438 = m2346;
m2437 = m2345;
m2436 = m2344;
m2433 = m2341;
m2434 = m2342;
m2445 = m2358;
m2447 = m2360;
m2448 = m2361;
m2441 = m2349;
goto tail65;
}
}
m2518 = v568;
m2514 = m2362;
m2516 = m2364;
m2517 = m2365;
m2511 = m2359;
m2494 = m2343;
m2509 = m2357;
m2497 = m2346;
m2496 = m2345;
m2495 = m2344;
m2492 = m2341;
m2493 = m2342;
m2510 = m2358;
m2512 = m2360;
m2513 = m2361;
m2500 = m2349;
goto tail67;
} else {
u32 v577 = self->mUnk968;
u32 v578 = self->mUnk96C;
u32 m2400;
u64 m2399;
u64 m2390;
u64 m2391;
u64 m2393;
u64 m2395;
u64 m2396;
u64 m2398;
f32 m2386;
f32 m2387;
f32 m2388;
f32 m2389;
if ((s32)v577 >= (s32)v578) {
u64 v579 = At<u64>(frame, 0x40);
u32 t413 = (u32)(v578 << 1);
u32 t414 = (u32)((v578 == 0x0u) ? 0x4u : t413);
At<u32>(frame, 0x70) = (u32)m2353;
u64 t415 = (u64)(s32)t414;
Floats4f r56 = Fn_710028A098(v579, t415, m2356, m2364, m2365);
u32 v580 = At<u32>(frame, 0x70);
u64 v581 = At<u64>(frame, 0x58);
u64 v582 = At<u64>(frame, 0x60);
u32 v583 = At<u32>((void*)v579, 0x0);
m2400 = v583;
m2399 = 0x18;
m2390 = (u64)(u64)G_7101A9E4A0;
m2391 = 0x1;
m2393 = (u64)v580;
m2395 = v582;
m2396 = (u64)(u64)G_7101A9E494;
m2398 = v581;
m2386 = r56.f0;
m2387 = r56.f1;
m2388 = r56.f2;
m2389 = r56.f3;
} else {
m2400 = v577;
m2399 = m2365;
m2390 = m2350;
m2391 = m2351;
m2393 = m2353;
m2395 = m2355;
m2396 = m2356;
m2398 = m2364;
m2386 = m2339;
m2387 = m2340;
m2388 = m2347;
m2389 = m2348;
}
m2429 = m2400;
m2428 = m2399;
m2422 = m2359;
m2412 = m2349;
m2406 = m2343;
m2420 = m2357;
m2409 = m2346;
m2408 = m2345;
m2407 = m2344;
m2413 = m2390;
m2414 = m2391;
m2416 = m2393;
m2418 = m2395;
m2419 = m2396;
m2426 = m2363;
m2427 = m2398;
m2404 = m2341;
m2405 = m2342;
m2421 = m2358;
m2423 = m2360;
m2424 = m2361;
m2402 = m2386;
m2403 = m2387;
m2410 = m2388;
m2411 = m2389;
goto tail64;
}
}
tail64:;
{
u64 v584 = self->mUnk970;
u32 t416 = (u32)(m2429 + 0x1u);
self->mUnk968 = t416;
u64 t417 = (u64)(v584 + (u64)(s64)(s32)m2429 * (u64)(s64)(s32)(u32)m2428);
At<u32>((void*)t417, 0x0) = (u32)m2422;
At<f32>((void*)t417, 0x4) = m2412;
u64 t418 = (u64)(t417 + 0x8ull);
m2540 = m2422;
m2547 = t418;
m2524 = m2406;
m2538 = m2420;
m2527 = m2409;
m2526 = m2408;
m2525 = m2407;
m2531 = m2413;
m2532 = m2414;
m2534 = m2416;
m2536 = m2418;
m2537 = m2419;
m2544 = m2426;
m2545 = m2427;
m2546 = m2428;
m2522 = m2404;
m2523 = m2405;
m2539 = m2421;
m2541 = m2423;
m2542 = m2424;
m2530 = m2412;
m2520 = m2402;
m2521 = m2403;
m2528 = m2410;
m2529 = m2411;
goto tail68;
}
tail65:;
{
if (m2443 != 0) {
u64 v585 = At<u64>(G_710182C348, 0x10);
u64 v586 = At<u64>(G_710182C348, 0);
u64 t419 = (u64)(m2443 - v586);
u64 t420 = (u64)(t419 >> 17);
u64 t421 = (u64)(t420 & 0x7FFFFFFFFFF8ull);
u64 t422 = (u64)((u8*)v585) + t421;
u64 v587 = At<u64>((void*)t422, 0x0);
u64 v588 = At<u64>(G_710182C368, 0);
u64 t423 = (u64)((v587 == 0x0ull) ? v588 : v587);
if (!(t423 == 0)) {
u64 v589 = At<u64>((void*)t423, 0x0);
u64 v590 = At<u64>((void*)v589, 0x30);
((void (*)(u64, u64))v590)(t423, m2443);
}
}
m2486 = m2449;
m2483 = m2446;
m2472 = m2435;
m2481 = m2444;
m2475 = m2438;
m2474 = m2437;
m2473 = m2436;
m2470 = m2433;
m2471 = m2434;
m2482 = m2445;
m2484 = m2447;
m2485 = m2448;
m2478 = m2441;
goto tail66;
}
tail66:;
{
u64 v591 = At<u64>(frame, 0x8);
u64 v592 = At<u64>(frame, 0x10);
self->mUnk990 = v591;
u32 v593 = self->mUnk988;
self->mUnk98C = (u32)v592;
m2518 = v593;
m2514 = m2486;
m2516 = JUNK_X(3);
m2517 = JUNK_X(4);
m2511 = m2483;
m2494 = m2472;
m2509 = m2481;
m2497 = m2475;
m2496 = m2474;
m2495 = m2473;
m2492 = m2470;
m2493 = m2471;
m2510 = m2482;
m2512 = m2484;
m2513 = m2485;
m2500 = m2478;
goto tail67;
}
tail67:;
{
u64 v594 = self->mUnk990;
u32 t424 = (u32)(m2518 + 0x1u);
u64 t425 = (u64)(s32)m2518;
self->mUnk988 = t424;
u64 t426 = (u64)(v594 + (t425 << 6));
Floats4f r58 = Fn_memcpy(t426, m2514, 0x30, m2516, m2517);
u64 t427 = (u64)(t426 + 0x30ull);
u32 v595 = At<u32>(frame, 0x50);
u64 v596 = At<u64>(frame, 0x58);
u64 v597 = At<u64>(frame, 0x60);
u32 v598 = At<u32>(frame, 0x70);
m2540 = m2511;
m2547 = t427;
m2524 = m2494;
m2538 = m2509;
m2527 = m2497;
m2526 = m2496;
m2525 = m2495;
m2531 = (u64)(u64)G_7101A9E4A0;
m2532 = 0x1;
m2534 = (u64)v598;
m2536 = v597;
m2537 = (u64)(u64)G_7101A9E494;
m2544 = (u64)v595;
m2545 = v596;
m2546 = 0x18;
m2522 = m2492;
m2523 = m2493;
m2539 = m2510;
m2541 = m2512;
m2542 = m2513;
m2530 = m2500;
m2520 = r58.f0;
m2521 = r58.f1;
m2528 = r58.f2;
m2529 = r58.f3;
goto tail68;
}
tail68:;
{
u32 t428 = (u32)((u32)m2540 + 0x1u);
At<f32>((void*)m2547, 0x0) = m2524;
At<f32>((void*)m2547, 0x4) = m2527;
At<f32>((void*)m2547, 0x8) = m2526;
At<f32>((void*)m2547, 0xC) = m2525;
u64 m2690;
u64 m2696;
u64 m2691;
u64 m2700;
u64 m2701;
u64 m2695;
f32 m2689;
u64 m2699;
f32 m2681;
f32 m2682;
f32 m2687;
f32 m2688;
if (t428 != m2538) {
u64 m2667;
u64 m2673;
u64 m2668;
u64 m2677;
u64 m2678;
u64 m2672;
f32 m2666;
u64 m2676;
f32 m2658;
f32 m2659;
f32 m2664;
f32 m2665;
u64 l116 = m2531;
u64 l117 = m2532;
u64 l119 = m2534;
u64 l121 = m2536;
u64 l122 = m2537;
u64 l123 = (u64)t428;
u64 l124 = m2544;
u64 l125 = m2545;
u64 l126 = m2546;
for (;;) {
u64 v599 = self->mUnk470;
u64 t429 = (u64)(s32)(u32)l123;
u64 t430 = (u64)(v599 + (t429 << 6));
f32 m2549;
f32 m2550;
f32 m2551;
f32 m2552;
f32 m2553;
if ((u32)l124 != 0x1u) {
m2549 = JUNK_S(0);
m2550 = JUNK_S(1);
m2551 = JUNK_S(2);
m2552 = JUNK_S(3);
m2553 = 0.0f;
} else {
u64 v600 = At<u64>((void*)t430, 0x0);
u64 v601 = At<u64>((void*)t430, 0x8);
u64 v602 = At<u64>((void*)t430, 0x10);
u64 v603 = At<u64>((void*)t430, 0x18);
u64 v604 = At<u64>((void*)t430, 0x20);
u64 v605 = At<u64>((void*)t430, 0x28);
v4f t431 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v600), vcreate_u64(v601))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v604), vcreate_u64(v605))));
v4f t432 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v600), vcreate_u64(v601))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v604), vcreate_u64(v605))));
v4f t433 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v602), vcreate_u64(v603))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t434 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v602), vcreate_u64(v603))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t435 = vzip1q_f32(t431, t433);
v4f t436 = vzip2q_f32(t431, t433);
v4f t437 = vzip1q_f32(t432, t434);
v4f t438 = vzip2q_f32(t432, t434);
v4f t439 = vaddq_f32(t436, t435);
v4f t440 = vfmaq_f32(t439, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t437);
f32 v606 = At<f32>(frame, 0x68);
v4f t441 = vaddq_f32(t438, t440);
f32 t442 = vgetq_lane_f32(t441, 1);
f32 t443 = t442 - m2522;
f32 t444 = vgetq_lane_f32(t441, 2);
f32 t445 = vgetq_lane_f32(t441, 0) - v606;
f32 t446 = t444 - m2523;
f32 t447 = t443 * t443;
f32 t448 = __builtin_elementwise_fma(t445, t445, t447);
f32 t449 = __builtin_elementwise_fma(t446, t446, t448);
m2549 = t445;
m2550 = t446;
m2551 = t443;
m2552 = t448;
m2553 = t449;
}
u64 v607 = At<u64>(a2, 0x408);
u64 t450 = (u64)(t429 >> 3);
u64 t451 = (u64)(t450 & 0x1FFFFFFFFFFFFFFCull);
u64 t452 = (u64)((u8*)v607) + t451;
u32 v608 = At<u32>((void*)t452, 0x0);
u64 t453 = (u64)(t430 + 0x30ull);
u32 t454 = (u32)(v608 >> ((u32)l123 & 31));
u64 t455 = (u64)(((u32)(t454 & 0x1u) == 0) ? t453 : l121);
f32 v609 = At<f32>((void*)t455, 0x0);
f32 v610 = At<f32>((void*)t455, 0x4);
f32 v611 = At<f32>((void*)t455, 0x8);
f32 v612 = At<f32>((void*)t455, 0xC);
u32 v613 = At<u32>(a2, 0x46C);
f32 m2554;
f32 m2555;
f32 m2558;
f32 m2557;
f32 m2556;
if ((u32)l123 == v613) {
f32 v614 = self->mUnk57C;
f32 t456 = v609 + v614;
f32 t457 = v610 + v614;
f32 t458 = v611 + v614;
f32 t459 = v612 + 0.0f;
m2554 = 0.0f;
m2555 = t456;
m2558 = t457;
m2557 = t458;
m2556 = t459;
} else {
m2554 = m2549;
m2555 = v609;
m2558 = v610;
m2557 = v611;
m2556 = v612;
}
u64 m2656;
u64 m2645;
u64 m2646;
u64 m2648;
u64 m2650;
u64 m2651;
u64 m2653;
u64 m2654;
u64 m2655;
f32 m2641;
f32 m2642;
f32 m2643;
f32 m2644;
if ((u32)m2539 == (u32)l119) {
u32 v615 = self->mUnk988;
At<u32>(frame, 0x70) = (u32)l119;
u32 v616 = self->mUnk98C;
u32 m2623;
u64 m2621;
u64 m2622;
if ((s32)v615 >= (s32)v616) {
u32 t460 = (u32)(v616 << 1);
u32 t461 = (u32)((v616 == 0x0u) ? 0x4u : t460);
At<u64>(frame, 0x10) = (u64)t461;
u32 m2606;
u64 m2604;
u64 m2605;
if (v616 >= t461) {
m2606 = v615;
m2604 = l125;
m2605 = l126;
} else {
u64 v617 = At<u64>(frame, 0x10);
u64 t462 = (u64)((u64)((s64)(u64)(v617 << 32) >> 32) << 6);
u64 r59 = Fn_AllocTagged(t462, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v618 = self->mUnk990;
At<u64>(frame, 0x8) = r59;
u64 v619 = (u64)(s32)self->mUnk988;
u64 m2572;
if ((u32)v619 == 0) {
m2572 = v618;
} else {
u64 t463 = (u64)(v619 << 6);
u64 v620 = At<u64>(frame, 0x8);
u64 l128 = v618;
u64 l129 = t463;
u64 l130 = v620;
for (;;) {
At<u64>(frame, 0x20) = l130;
At<u64>(frame, 0x28) = l128;
Fn_memcpy(l130, l128, 0x40, 0x0, 0x0);
u64 v621 = At<u64>(frame, 0x20);
u64 v622 = At<u64>(frame, 0x28);
u64 t464 = (u64)(l129 - 0x40ull);
if (l129 != 0x40ull) {
u64 nl128 = (u64)((u64)v622 + 0x40);
u64 nl129 = t464;
u64 nl130 = (u64)((u64)v621 + 0x40);
l128 = nl128;
l129 = nl129;
l130 = nl130;
continue;
} else {
break;
}
}
u64 v623 = self->mUnk990;
m2572 = v623;
}
if (m2572 != 0) {
u64 v624 = At<u64>(G_710182C348, 0x10);
u64 v625 = At<u64>(G_710182C348, 0);
u64 t465 = (u64)(m2572 - v625);
u64 t466 = (u64)(t465 >> 17);
u64 t467 = (u64)(t466 & 0x7FFFFFFFFFF8ull);
u64 t468 = (u64)((u8*)v624) + t467;
u64 v626 = At<u64>((void*)t468, 0x0);
u64 v627 = At<u64>(G_710182C368, 0);
u64 t469 = (u64)((v626 == 0x0ull) ? v627 : v626);
if (!(t469 == 0)) {
u64 v628 = At<u64>((void*)t469, 0x0);
u64 v629 = At<u64>((void*)v628, 0x30);
((void (*)(u64, u64))v629)(t469, m2572);
}
}
u64 v630 = At<u64>(frame, 0x8);
u64 v631 = At<u64>(frame, 0x10);
self->mUnk990 = v630;
u32 v632 = self->mUnk988;
self->mUnk98C = (u32)v631;
m2606 = v632;
m2604 = JUNK_X(3);
m2605 = JUNK_X(4);
}
m2623 = m2606;
m2621 = m2604;
m2622 = m2605;
} else {
m2623 = v615;
m2621 = l125;
m2622 = l126;
}
u64 v633 = self->mUnk990;
u32 t470 = (u32)(m2623 + 0x1u);
u64 t471 = (u64)(s32)m2623;
self->mUnk988 = t470;
u64 t472 = (u64)(v633 + (t471 << 6));
Floats4f r62 = Fn_memcpy(t472, t430, 0x30, m2621, m2622);
u64 t473 = (u64)(t472 + 0x30ull);
u32 v634 = At<u32>(frame, 0x50);
u64 v635 = At<u64>(frame, 0x58);
u64 v636 = At<u64>(frame, 0x60);
u32 v637 = At<u32>(frame, 0x70);
m2656 = t473;
m2645 = (u64)(u64)G_7101A9E4A0;
m2646 = 0x1;
m2648 = (u64)v637;
m2650 = v636;
m2651 = (u64)(u64)G_7101A9E494;
m2653 = (u64)v634;
m2654 = v635;
m2655 = 0x18;
m2641 = r62.f0;
m2642 = r62.f1;
m2643 = r62.f2;
m2644 = r62.f3;
} else {
u32 v638 = self->mUnk968;
u32 v639 = self->mUnk96C;
u32 m2639;
u64 m2638;
u64 m2629;
u64 m2630;
u64 m2632;
u64 m2634;
u64 m2635;
u64 m2637;
f32 m2625;
f32 m2626;
f32 m2627;
f32 m2628;
if ((s32)v638 >= (s32)v639) {
u64 v640 = At<u64>(frame, 0x40);
u32 t474 = (u32)(v639 << 1);
u32 t475 = (u32)((v639 == 0x0u) ? 0x4u : t474);
At<u32>(frame, 0x70) = (u32)l119;
u64 t476 = (u64)(s32)t475;
Floats4f r63 = Fn_710028A098(v640, t476, l122, l125, l126);
u32 v641 = At<u32>(frame, 0x70);
u64 v642 = At<u64>(frame, 0x58);
u64 v643 = At<u64>(frame, 0x60);
u32 v644 = At<u32>((void*)v640, 0x0);
m2639 = v644;
m2638 = 0x18;
m2629 = (u64)(u64)G_7101A9E4A0;
m2630 = 0x1;
m2632 = (u64)v641;
m2634 = v643;
m2635 = (u64)(u64)G_7101A9E494;
m2637 = v642;
m2625 = r63.f0;
m2626 = r63.f1;
m2627 = r63.f2;
m2628 = r63.f3;
} else {
m2639 = v638;
m2638 = l126;
m2629 = l116;
m2630 = l117;
m2632 = l119;
m2634 = l121;
m2635 = l122;
m2637 = l125;
m2625 = m2554;
m2626 = m2550;
m2627 = m2551;
m2628 = m2552;
}
u64 v645 = self->mUnk970;
u32 t477 = (u32)(m2639 + 0x1u);
self->mUnk968 = t477;
u64 t478 = (u64)(v645 + (u64)(s64)(s32)m2639 * (u64)(s64)(s32)(u32)m2638);
At<u32>((void*)t478, 0x0) = (u32)l123;
At<f32>((void*)t478, 0x4) = m2553;
u64 t479 = (u64)(t478 + 0x8ull);
m2656 = t479;
m2645 = m2629;
m2646 = m2630;
m2648 = m2632;
m2650 = m2634;
m2651 = m2635;
m2653 = l124;
m2654 = m2637;
m2655 = m2638;
m2641 = m2625;
m2642 = m2626;
m2643 = m2627;
m2644 = m2628;
}
u32 t480 = (u32)((u32)l123 + 0x1u);
At<f32>((void*)m2656, 0x0) = m2555;
At<f32>((void*)m2656, 0x4) = m2558;
At<f32>((void*)m2656, 0x8) = m2557;
At<f32>((void*)m2656, 0xC) = m2556;
if (t480 != m2538) {
u64 nl116 = m2645;
u64 nl117 = m2646;
u64 nl119 = m2648;
u64 nl121 = m2650;
u64 nl122 = m2651;
u64 nl123 = (u64)t480;
u64 nl124 = m2653;
u64 nl125 = m2654;
u64 nl126 = m2655;
l116 = nl116;
l117 = nl117;
l119 = nl119;
l121 = nl121;
l122 = nl122;
l123 = nl123;
l124 = nl124;
l125 = nl125;
l126 = nl126;
continue;
} else {
m2667 = m2645;
m2673 = m2651;
m2668 = m2646;
m2677 = m2654;
m2678 = m2655;
m2672 = m2650;
m2666 = m2553;
m2676 = m2653;
m2658 = m2641;
m2659 = m2642;
m2664 = m2643;
m2665 = m2644;
break;
}
}
m2690 = m2667;
m2696 = m2673;
m2691 = m2668;
m2700 = m2677;
m2701 = m2678;
m2695 = m2672;
m2689 = m2666;
m2699 = m2676;
m2681 = m2658;
m2682 = m2659;
m2687 = m2664;
m2688 = m2665;
} else {
m2690 = m2531;
m2696 = m2537;
m2691 = m2532;
m2700 = m2545;
m2701 = m2546;
m2695 = m2536;
m2689 = m2530;
m2699 = m2544;
m2681 = m2520;
m2682 = m2521;
m2687 = m2528;
m2688 = m2529;
}
m2730 = m2541;
m2715 = m2690;
m2726 = m2696;
m2716 = m2691;
m2734 = m2700;
m2735 = m2701;
m2725 = m2695;
m2731 = m2542;
m2714 = vsetq_lane_f32(m2689, vdupq_n_f32(0), 0);
m2733 = m2699;
m2706 = m2522;
m2707 = m2523;
m2704 = m2681;
m2705 = m2682;
m2712 = m2687;
m2713 = m2688;
goto tail69;
}
tail69:;
{
u64 v646 = (u64)(s32)self->mUnk498;
u32 v647 = At<u32>((void*)m2730, 0x0);
u64 v648 = self->mUnk4A0;
u64 m2744;
if ((s32)(u32)v646 < (s32)0x1u) {
m2744 = v648;
} else {
u64 t481 = (u64)(v646 & 0x3FFFFFFFFFFFFFFFull);
u64 m2738;
u64 l131 = v648;
u64 l132 = t481;
for (;;) {
u64 t482 = (u64)(l132 >> 1);
u64 t483 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l132 >> 1));
u64 t484 = (u64)(l132 + t483);
u64 t485 = (u64)(l131 + (t482 << 2));
u32 v649 = At<u32>((void*)t485, 0x0);
u64 t486 = (u64)(((s32)v649 < (s32)v647) ? t484 : t482);
u64 t487 = (u64)(((s32)v649 < (s32)v647) ? (u64)((u64)t485 + 0x4) : l131);
if ((s64)t486 > (s64)0x0ull) {
u64 nl131 = t487;
u64 nl132 = t486;
l131 = nl131;
l132 = nl132;
continue;
} else {
m2738 = t487;
break;
}
}
m2744 = m2738;
}
m2782 = v648;
m2764 = v646;
m2763 = m2744;
m2783 = v647;
m2761 = m2715;
m2772 = m2726;
m2762 = m2716;
m2780 = m2734;
m2781 = m2735;
m2771 = m2725;
m2777 = m2731;
m2760 = m2714;
m2779 = m2733;
m2752 = m2706;
m2753 = m2707;
m2750 = m2704;
m2751 = m2705;
m2758 = m2712;
m2759 = m2713;
goto tail70;
}
tail70:;
{
u64 t488 = (u64)(m2782 + (m2764 << 2));
if (t488 == m2763) {
m2795 = m2761;
m2806 = m2772;
m2796 = m2762;
m2814 = m2780;
m2815 = m2781;
m2805 = m2771;
m2811 = m2777;
m2794 = m2760;
m2813 = m2779;
m2786 = m2752;
m2787 = m2753;
m2784 = m2750;
m2785 = m2751;
m2792 = m2758;
m2793 = m2759;
goto tail71;
}
u32 v650 = At<u32>((void*)m2763, 0x0);
if (!((s32)v650 <= (s32)m2783)) {
m2795 = m2761;
m2806 = m2772;
m2796 = m2762;
m2814 = m2780;
m2815 = m2781;
m2805 = m2771;
m2811 = m2777;
m2794 = m2760;
m2813 = m2779;
m2786 = m2752;
m2787 = m2753;
m2784 = m2750;
m2785 = m2751;
m2792 = m2758;
m2793 = m2759;
goto tail71;
}
u64 v651 = self->mUnk4B0;
if (v651 == 0) {
m2795 = m2761;
m2806 = m2772;
m2796 = m2762;
m2814 = m2780;
m2815 = m2781;
m2805 = m2771;
m2811 = m2777;
m2794 = m2760;
m2813 = m2779;
m2786 = m2752;
m2787 = m2753;
m2784 = m2750;
m2785 = m2751;
m2792 = m2758;
m2793 = m2759;
goto tail71;
}
u64 t489 = (u64)(m2763 - m2782);
u64 t490 = (u64)((s64)t489 >> 2);
u64 t491 = (u64)(v651 + t490 * 0x24ull);
u64 t492 = (u64)(t491 + 0xCull);
m2868 = t492;
m2847 = m2761;
m2848 = m2762;
m2857 = m2771;
m2858 = m2772;
m2866 = m2780;
m2867 = m2781;
m2863 = m2777;
m2846 = m2760;
m2865 = m2779;
m2838 = m2752;
m2839 = m2753;
m2836 = m2750;
m2837 = m2751;
m2844 = m2758;
m2845 = m2759;
goto tail73;
}
tail71:;
{
u8 t493 = __atomic_load_n((u8*)((u8*)m2795), __ATOMIC_ACQUIRE);
if ((((u32)t493 >> 0) & 1) == 0) {
u64 r64 = Fn___cxa_guard_acquire(m2795, m2796, m2806, m2814, m2815);
if (!((u32)r64 == 0)) {
Fn_710132E190(G_7101A9E494);
Fn___cxa_guard_release(G_7101A9E4A0);
}
m2833 = m2811;
m2827 = m2794;
m2821 = m2786;
m2822 = m2787;
goto tail72;
}
m2868 = m2806;
m2847 = m2795;
m2848 = m2796;
m2857 = m2805;
m2858 = m2806;
m2866 = m2814;
m2867 = m2815;
m2863 = m2811;
m2846 = m2794;
m2865 = m2813;
m2838 = m2786;
m2839 = m2787;
m2836 = m2784;
m2837 = m2785;
m2844 = m2792;
m2845 = m2793;
goto tail73;
}
tail72:;
{
u32 v652 = At<u32>(frame, 0x50);
u64 v653 = At<u64>(frame, 0x58);
u64 v654 = At<u64>(frame, 0x60);
m2868 = (u64)(u64)G_7101A9E494;
m2847 = (u64)(u64)G_7101A9E4A0;
m2848 = 0x1;
m2857 = v654;
m2858 = (u64)(u64)G_7101A9E494;
m2866 = v653;
m2867 = 0x18;
m2863 = m2833;
m2846 = m2827;
m2865 = (u64)v652;
m2838 = m2821;
m2839 = m2822;
m2836 = JUNK_S(0);
m2837 = JUNK_S(1);
m2844 = JUNK_S(2);
m2845 = JUNK_S(3);
goto tail73;
}
tail73:;
{
u32 v655 = At<u32>((void*)m2868, 0x0);
u32 v656 = At<u32>((void*)m2868, 0x4);
u32 t494 = (u32)(v656 + v655);
if (!((s32)v655 >= (s32)t494)) {
u64 l134 = m2847;
u64 l135 = m2848;
u64 l137 = m2857;
u64 l138 = m2858;
u64 l139 = (u64)v656;
u64 l140 = (u64)v655;
u64 l141 = m2866;
u64 l142 = m2867;
for (;;) {
u32 v657 = self->mUnk468;
u32 t495 = (u32)((u32)l140 + v657);
u64 v658 = At<u64>(a2, 0x408);
u64 t496 = (u64)(s32)t495;
u64 t497 = (u64)(t496 >> 3);
u64 t498 = (u64)(t497 & 0x1FFFFFFFFFFFFFFCull);
u64 t499 = (u64)((u8*)v658) + t498;
u32 v659 = At<u32>((void*)t499, 0x0);
u32 t500 = (u32)(v659 >> (t495 & 31));
u64 m2874;
u64 m2875;
u64 m2878;
u64 m2879;
u64 m2880;
u64 m2881;
f32 m2870;
f32 m2871;
f32 m2872;
f32 m2873;
if (((t500 >> 0) & 1) == 0) {
m2874 = l134;
m2875 = l135;
m2878 = l137;
m2879 = l138;
m2880 = l141;
m2881 = l142;
m2870 = JUNK_S(0);
m2871 = JUNK_S(1);
m2872 = JUNK_S(2);
m2873 = JUNK_S(3);
} else {
u64 v660 = At<u64>(frame, 0x30);
u64 r67 = Fn_GetElem132E198(v660, (u64)(u32)l140);
u64 v661 = At<u64>(frame, 0x38);
Floats4f r68 = Fn_7101380088(v661, r67, (u8*)r67 + 0x30);
u64 v662 = At<u64>(frame, 0x58);
u64 v663 = At<u64>(frame, 0x60);
m2874 = (u64)(u64)G_7101A9E4A0;
m2875 = 0x1;
m2878 = v663;
m2879 = (u64)(u64)G_7101A9E494;
m2880 = v662;
m2881 = 0x18;
m2870 = r68.f0;
m2871 = r68.f1;
m2872 = r68.f2;
m2873 = r68.f3;
}
m2906 = l140;
m2901 = l139;
m2895 = m2874;
m2896 = m2875;
m2899 = m2878;
m2900 = m2879;
m2908 = m2880;
m2909 = m2881;
m2905 = m2863;
m2894 = m2846;
m2907 = m2865;
m2886 = m2838;
m2887 = m2839;
m2884 = m2870;
m2885 = m2871;
m2892 = m2872;
m2893 = m2873;
goto tail74;
}
}
m2985 = m2863;
m2988 = m2866;
m2968 = m2846;
m2969 = m2847;
m2970 = m2848;
m2979 = m2857;
m2980 = m2858;
m2987 = m2865;
m2989 = m2867;
m2960 = m2838;
m2961 = m2839;
m2958 = m2836;
m2959 = m2837;
m2966 = m2844;
m2967 = m2845;
goto tail75;
}
tail74:;
{
u32 t501 = (u32)((u32)m2906 + 0x1u);
u32 t502 = (u32)((u32)m2901 - 0x1u);
u64 m2954;
u64 m2946;
u64 m2947;
u64 m2950;
u64 m2951;
u64 m2955;
f32 m2942;
f32 m2943;
f32 m2944;
f32 m2945;
if ((u32)m2901 != 0x1u) {
u64 m2938;
u64 m2930;
u64 m2931;
u64 m2934;
u64 m2935;
u64 m2939;
f32 m2926;
f32 m2927;
f32 m2928;
f32 m2929;
u64 l144 = m2895;
u64 l145 = m2896;
u64 l147 = m2899;
u64 l148 = m2900;
u64 l149 = (u64)t502;
u64 l150 = (u64)t501;
u64 l151 = m2908;
u64 l152 = m2909;
for (;;) {
u32 v664 = self->mUnk468;
u32 t503 = (u32)((u32)l150 + v664);
u64 v665 = At<u64>(a2, 0x408);
u64 t504 = (u64)(s32)t503;
u64 t505 = (u64)(t504 >> 3);
u64 t506 = (u64)(t505 & 0x1FFFFFFFFFFFFFFCull);
u64 t507 = (u64)((u8*)v665) + t506;
u32 v666 = At<u32>((void*)t507, 0x0);
u32 t508 = (u32)(v666 >> (t503 & 31));
u64 m2916;
u64 m2917;
u64 m2920;
u64 m2921;
u64 m2922;
u64 m2923;
f32 m2912;
f32 m2913;
f32 m2914;
f32 m2915;
if (((t508 >> 0) & 1) == 0) {
m2916 = l144;
m2917 = l145;
m2920 = l147;
m2921 = l148;
m2922 = l151;
m2923 = l152;
m2912 = JUNK_S(0);
m2913 = JUNK_S(1);
m2914 = JUNK_S(2);
m2915 = JUNK_S(3);
} else {
u64 v667 = At<u64>(frame, 0x30);
u64 r69 = Fn_GetElem132E198(v667, (u64)(u32)l150);
u64 v668 = At<u64>(frame, 0x38);
Floats4f r70 = Fn_7101380088(v668, r69, (u8*)r69 + 0x30);
u64 v669 = At<u64>(frame, 0x58);
u64 v670 = At<u64>(frame, 0x60);
m2916 = (u64)(u64)G_7101A9E4A0;
m2917 = 0x1;
m2920 = v670;
m2921 = (u64)(u64)G_7101A9E494;
m2922 = v669;
m2923 = 0x18;
m2912 = r70.f0;
m2913 = r70.f1;
m2914 = r70.f2;
m2915 = r70.f3;
}
u32 t509 = (u32)((u32)l150 + 0x1u);
u32 t510 = (u32)((u32)l149 - 0x1u);
if ((u32)l149 != 0x1u) {
u64 nl144 = m2916;
u64 nl145 = m2917;
u64 nl147 = m2920;
u64 nl148 = m2921;
u64 nl149 = (u64)t510;
u64 nl150 = (u64)t509;
u64 nl151 = m2922;
u64 nl152 = m2923;
l144 = nl144;
l145 = nl145;
l147 = nl147;
l148 = nl148;
l149 = nl149;
l150 = nl150;
l151 = nl151;
l152 = nl152;
continue;
} else {
m2938 = m2922;
m2930 = m2916;
m2931 = m2917;
m2934 = m2920;
m2935 = m2921;
m2939 = m2923;
m2926 = m2912;
m2927 = m2913;
m2928 = m2914;
m2929 = m2915;
break;
}
}
m2954 = m2938;
m2946 = m2930;
m2947 = m2931;
m2950 = m2934;
m2951 = m2935;
m2955 = m2939;
m2942 = m2926;
m2943 = m2927;
m2944 = m2928;
m2945 = m2929;
} else {
m2954 = m2908;
m2946 = m2895;
m2947 = m2896;
m2950 = m2899;
m2951 = m2900;
m2955 = m2909;
m2942 = m2884;
m2943 = m2885;
m2944 = m2892;
m2945 = m2893;
}
m2985 = m2905;
m2988 = m2954;
m2968 = m2894;
m2969 = m2946;
m2970 = m2947;
m2979 = m2950;
m2980 = m2951;
m2987 = m2907;
m2989 = m2955;
m2960 = m2886;
m2961 = m2887;
m2958 = m2942;
m2959 = m2943;
m2966 = m2944;
m2967 = m2945;
goto tail75;
}
tail75:;
{
u64 m3400;
u64 m3393;
u64 m3401;
u64 m3402;
f32 m3373;
f32 m3374;
f32 m3379;
f32 m3380;
if ((u64)((u64)m2985 + 0x4) != m2988) {
u64 m3368;
u64 m3362;
u64 m3369;
u64 m3370;
f32 m3343;
f32 m3348;
f32 m3349;
v4f l154 = m2968;
u64 l155 = m2969;
u64 l156 = m2970;
u64 l158 = m2979;
u64 l159 = m2980;
u64 l161 = (u64)((u64)m2985 + 0x4);
u64 l162 = m2987;
u64 l163 = m2988;
u64 l164 = m2989;
for (;;) {
u32 v671 = At<u32>((void*)l161, 0x0);
u64 t511 = (u64)(s32)v671;
u64 v672 = At<u64>(a2, 0x3A8);
u32 t512 = (u32)((u32)l156 << (v671 & 31));
u64 t513 = (u64)(t511 >> 5);
u64 t514 = (u64)((u8*)v672) + (t513 << 2);
u32 v673 = At<u32>((void*)t514, 0x0);
u64 m3339;
v4f m3320;
u64 m3321;
u64 m3322;
u64 m3331;
u64 m3332;
u64 m3338;
u64 m3340;
f32 m3313;
f32 m3318;
f32 m3319;
if ((u32)(v673 & t512) == 0) {
m3339 = l163;
m3320 = l154;
m3321 = l155;
m3322 = l156;
m3331 = l158;
m3332 = l159;
m3338 = l162;
m3340 = l164;
m3313 = JUNK_S(1);
m3318 = JUNK_S(2);
m3319 = JUNK_S(3);
} else {
u64 v674 = At<u64>(a2, 0x3D8);
u64 t515 = (u64)((u8*)v674) + (t513 << 2);
u32 v675 = At<u32>((void*)t515, 0x0);
u64 m3309;
v4f m3290;
u64 m3291;
u64 m3292;
u64 m3301;
u64 m3302;
u64 m3308;
u64 m3310;
f32 m3283;
f32 m3288;
f32 m3289;
if ((u32)(v675 & t512) != 0) {
m3309 = l163;
m3290 = l154;
m3291 = l155;
m3292 = l156;
m3301 = l158;
m3302 = l159;
m3308 = l162;
m3310 = l164;
m3283 = JUNK_S(1);
m3288 = JUNK_S(2);
m3289 = JUNK_S(3);
} else {
u64 v676 = (u64)(s32)self->mUnk498;
u64 t516 = (u64)(((u32)l162 == 0x1u) ? (u64)((u64)a2 + 0x464) : (u64)((u64)a2 + 0x460));
u64 v677 = self->mUnk1E8;
u64 t517 = (u64)(v677 + (u64)(s64)(s32)(u32)t511 * (u64)(s64)(s32)0x74u);
u64 v678 = self->mUnk4A0;
u32 v679 = At<u32>((void*)t517, 0x0);
u64 m2998;
if ((s32)(u32)v676 < (s32)0x1u) {
m2998 = v678;
} else {
u64 t518 = (u64)(v676 & 0x3FFFFFFFFFFFFFFFull);
u64 m2992;
u64 l166 = v678;
u64 l167 = t518;
for (;;) {
u64 t519 = (u64)(l167 >> 1);
u64 t520 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l167 >> 1));
u64 t521 = (u64)(l167 + t520);
u64 t522 = (u64)(l166 + (t519 << 2));
u32 v680 = At<u32>((void*)t522, 0x0);
u64 t523 = (u64)(((s32)v680 < (s32)v679) ? t521 : t519);
u64 t524 = (u64)(((s32)v680 < (s32)v679) ? (u64)((u64)t522 + 0x4) : l166);
if ((s64)t523 > (s64)0x0ull) {
u64 nl166 = t524;
u64 nl167 = t523;
l166 = nl166;
l167 = nl167;
continue;
} else {
m2992 = t524;
break;
}
}
m2998 = m2992;
}
u32 v681 = At<u32>((void*)t516, 0x0);
u64 t525 = (u64)(v678 + (v676 << 2));
u64 m3029;
u64 m3012;
u64 m3013;
u64 m3021;
u64 m3022;
u64 m3026;
u64 m3027;
u64 m3028;
if (t525 == m2998) {
goto tail214;
}
{
u32 v682 = At<u32>((void*)m2998, 0x0);
if (!((s32)v682 <= (s32)v679)) {
goto tail214;
}
u64 v683 = self->mUnk4B0;
if (v683 == 0) {
goto tail214;
}
u64 t526 = (u64)(m2998 - v678);
u64 t527 = (u64)((s64)t526 >> 2);
u64 t528 = (u64)(v683 + t527 * 0x24ull);
u64 t529 = (u64)(t528 + 0x4ull);
m3029 = t529;
m3012 = l155;
m3013 = l156;
m3021 = l158;
m3022 = l159;
m3026 = l162;
m3027 = l163;
m3028 = l164;
goto tail217;
}
tail214:;
{
u8 t530 = __atomic_load_n((u8*)((u8*)l155), __ATOMIC_ACQUIRE);
if ((((u32)t530 >> 0) & 1) == 0) {
u64 r71 = Fn___cxa_guard_acquire(l155, l156, l159, l163, l164);
if (!((u32)r71 == 0)) {
Fn_710132E190(G_7101A9E494);
Fn___cxa_guard_release(G_7101A9E4A0);
}
goto tail215;
}
m3029 = l159;
m3012 = l155;
m3013 = l156;
m3021 = l158;
m3022 = l159;
m3026 = l162;
m3027 = l163;
m3028 = l164;
goto tail217;
}
tail215:;
{
u32 v684 = At<u32>(frame, 0x50);
u64 v685 = At<u64>(frame, 0x58);
u64 v686 = At<u64>(frame, 0x60);
m3029 = (u64)(u64)G_7101A9E494;
m3012 = (u64)(u64)G_7101A9E4A0;
m3013 = 0x1;
m3021 = v686;
m3022 = (u64)(u64)G_7101A9E494;
m3026 = (u64)v684;
m3027 = v685;
m3028 = 0x18;
goto tail217;
}
tail217:;
u32 v687 = At<u32>((void*)m3029, 0x0);
u32 v688 = At<u32>((void*)m3029, 0x4);
u32 t531 = (u32)(v688 + v687);
u64 m3171;
u64 m3182;
u64 m3172;
u64 m3186;
u64 m3187;
u64 m3181;
v4f m3170;
u64 m3185;
f32 m3163;
f32 m3168;
f32 m3169;
if ((s32)v687 >= (s32)t531) {
m3171 = m3012;
m3182 = m3022;
m3172 = m3013;
m3186 = m3027;
m3187 = m3028;
m3181 = m3021;
m3170 = l154;
m3185 = m3026;
m3163 = JUNK_S(1);
m3168 = JUNK_S(2);
m3169 = JUNK_S(3);
} else {
u64 m3149;
u64 m3155;
u64 m3150;
u64 m3159;
u64 m3160;
u64 m3154;
f32 m3148;
u64 m3158;
f32 m3141;
f32 m3146;
f32 m3147;
v4f l169 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
u64 l170 = m3012;
u64 l171 = m3013;
u64 l173 = (u64)v681;
u64 l175 = m3021;
u64 l176 = m3022;
u64 l177 = (u64)v687;
u64 l178 = m3026;
u64 l179 = m3027;
u64 l180 = m3028;
for (;;) {
u64 v689 = self->mUnk470;
u64 t532 = (u64)(s32)(u32)l177;
u64 t533 = (u64)(v689 + (t532 << 6));
f32 m3035;
f32 m3032;
f32 m3033;
f32 m3034;
if ((u32)l178 != 0x1u) {
m3035 = 0.0f;
m3032 = JUNK_S(1);
m3033 = JUNK_S(2);
m3034 = JUNK_S(3);
} else {
u64 v690 = At<u64>((void*)t533, 0x0);
u64 v691 = At<u64>((void*)t533, 0x8);
u64 v692 = At<u64>((void*)t533, 0x10);
u64 v693 = At<u64>((void*)t533, 0x18);
u64 v694 = At<u64>((void*)t533, 0x20);
u64 v695 = At<u64>((void*)t533, 0x28);
v4f t534 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v690), vcreate_u64(v691))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v694), vcreate_u64(v695))));
v4f t535 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v690), vcreate_u64(v691))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v694), vcreate_u64(v695))));
v4f t536 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v692), vcreate_u64(v693))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t537 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v692), vcreate_u64(v693))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
v4f t538 = vzip1q_f32(t534, t536);
v4f t539 = vzip2q_f32(t534, t536);
v4f t540 = vzip1q_f32(t535, t537);
v4f t541 = vzip2q_f32(t535, t537);
v4f t542 = vaddq_f32(t539, t538);
v4f t543 = vfmaq_f32(t542, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t540);
f32 v696 = At<f32>(frame, 0x68);
v4f t544 = vaddq_f32(t541, t543);
f32 t545 = vgetq_lane_f32(t544, 1);
f32 t546 = t545 - m2960;
f32 t547 = vgetq_lane_f32(t544, 2);
f32 t548 = vgetq_lane_f32(t544, 0) - v696;
f32 t549 = t547 - m2961;
f32 t550 = t546 * t546;
f32 t551 = __builtin_elementwise_fma(t548, t548, t550);
f32 t552 = __builtin_elementwise_fma(t549, t549, t551);
m3035 = t552;
m3032 = t549;
m3033 = t546;
m3034 = t551;
}
u64 v697 = At<u64>(a2, 0x408);
u64 t553 = (u64)(t532 >> 3);
u64 t554 = (u64)(t553 & 0x1FFFFFFFFFFFFFFCull);
u64 t555 = (u64)((u8*)v697) + t554;
u32 v698 = At<u32>((void*)t555, 0x0);
u64 t556 = (u64)(t533 + 0x30ull);
u32 t557 = (u32)(v698 >> ((u32)l177 & 31));
u64 t558 = (u64)(((u32)(t557 & 0x1u) == 0) ? t556 : l175);
f32 v699 = At<f32>((void*)t558, 0x0);
f32 v700 = At<f32>((void*)t558, 0x4);
f32 v701 = At<f32>((void*)t558, 0x8);
f32 v702 = At<f32>((void*)t558, 0xC);
u32 v703 = At<u32>(a2, 0x46C);
f32 m3037;
f32 m3040;
f32 m3039;
f32 m3038;
if ((u32)l177 == v703) {
f32 v704 = self->mUnk57C;
f32 t559 = v699 + v704;
f32 t560 = v700 + v704;
f32 t561 = v701 + v704;
f32 t562 = v702 + 0.0f;
m3037 = t559;
m3040 = t560;
m3039 = t561;
m3038 = t562;
} else {
m3037 = v699;
m3040 = v700;
m3039 = v701;
m3038 = v702;
}
u64 m3138;
u64 m3127;
u64 m3128;
u64 m3130;
u64 m3132;
u64 m3133;
u64 m3135;
u64 m3136;
u64 m3137;
f32 m3124;
f32 m3125;
f32 m3126;
if ((u32)t511 == (u32)l173) {
u32 v705 = self->mUnk988;
At<u32>(frame, 0x70) = (u32)l173;
u32 v706 = self->mUnk98C;
u32 m3105;
u64 m3103;
u64 m3104;
if ((s32)v705 >= (s32)v706) {
u32 t563 = (u32)(v706 << 1);
u32 t564 = (u32)((v706 == 0x0u) ? 0x4u : t563);
At<u64>(frame, 0x10) = (u64)t564;
u32 m3088;
u64 m3086;
u64 m3087;
if (v706 >= t564) {
m3088 = v705;
m3086 = l179;
m3087 = l180;
} else {
u64 v707 = At<u64>(frame, 0x10);
u64 t565 = (u64)((u64)((s64)(u64)(v707 << 32) >> 32) << 6);
u64 r74 = Fn_AllocTagged(t565, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v708 = self->mUnk990;
At<u64>(frame, 0x8) = r74;
u64 v709 = (u64)(s32)self->mUnk988;
u64 m3054;
if ((u32)v709 == 0) {
m3054 = v708;
} else {
u64 t566 = (u64)(v709 << 6);
u64 v710 = At<u64>(frame, 0x8);
u64 l182 = v708;
u64 l183 = t566;
u64 l184 = v710;
for (;;) {
At<u64>(frame, 0x20) = l184;
At<u64>(frame, 0x28) = l182;
Fn_memcpy(l184, l182, 0x40, 0x0, 0x0);
u64 v711 = At<u64>(frame, 0x20);
u64 v712 = At<u64>(frame, 0x28);
u64 t567 = (u64)(l183 - 0x40ull);
if (l183 != 0x40ull) {
u64 nl182 = (u64)((u64)v712 + 0x40);
u64 nl183 = t567;
u64 nl184 = (u64)((u64)v711 + 0x40);
l182 = nl182;
l183 = nl183;
l184 = nl184;
continue;
} else {
break;
}
}
u64 v713 = self->mUnk990;
m3054 = v713;
}
if (m3054 != 0) {
u64 v714 = At<u64>(G_710182C348, 0x10);
u64 v715 = At<u64>(G_710182C348, 0);
u64 t568 = (u64)(m3054 - v715);
u64 t569 = (u64)(t568 >> 17);
u64 t570 = (u64)(t569 & 0x7FFFFFFFFFF8ull);
u64 t571 = (u64)((u8*)v714) + t570;
u64 v716 = At<u64>((void*)t571, 0x0);
u64 v717 = At<u64>(G_710182C368, 0);
u64 t572 = (u64)((v716 == 0x0ull) ? v717 : v716);
if (!(t572 == 0)) {
u64 v718 = At<u64>((void*)t572, 0x0);
u64 v719 = At<u64>((void*)v718, 0x30);
((void (*)(u64, u64))v719)(t572, m3054);
}
}
u64 v720 = At<u64>(frame, 0x8);
u64 v721 = At<u64>(frame, 0x10);
self->mUnk990 = v720;
u32 v722 = self->mUnk988;
self->mUnk98C = (u32)v721;
m3088 = v722;
m3086 = JUNK_X(3);
m3087 = JUNK_X(4);
}
m3105 = m3088;
m3103 = m3086;
m3104 = m3087;
} else {
m3105 = v705;
m3103 = l179;
m3104 = l180;
}
u64 v723 = self->mUnk990;
u32 t573 = (u32)(m3105 + 0x1u);
u64 t574 = (u64)(s32)m3105;
self->mUnk988 = t573;
u64 t575 = (u64)(v723 + (t574 << 6));
Floats4f r77 = Fn_memcpy(t575, t533, 0x30, m3103, m3104);
u64 t576 = (u64)(t575 + 0x30ull);
u32 v724 = At<u32>(frame, 0x50);
u64 v725 = At<u64>(frame, 0x58);
u64 v726 = At<u64>(frame, 0x60);
u32 v727 = At<u32>(frame, 0x70);
m3138 = t576;
m3127 = (u64)(u64)G_7101A9E4A0;
m3128 = 0x1;
m3130 = (u64)v727;
m3132 = v726;
m3133 = (u64)(u64)G_7101A9E494;
m3135 = (u64)v724;
m3136 = v725;
m3137 = 0x18;
m3124 = r77.f1;
m3125 = r77.f2;
m3126 = r77.f3;
} else {
u32 v728 = self->mUnk968;
u32 v729 = self->mUnk96C;
u32 m3121;
u64 m3120;
u64 m3111;
u64 m3112;
u64 m3114;
u64 m3116;
u64 m3117;
u64 m3119;
f32 m3108;
f32 m3109;
f32 m3110;
if ((s32)v728 >= (s32)v729) {
u64 v730 = At<u64>(frame, 0x40);
u32 t577 = (u32)(v729 << 1);
u32 t578 = (u32)((v729 == 0x0u) ? 0x4u : t577);
At<u32>(frame, 0x70) = (u32)l173;
u64 t579 = (u64)(s32)t578;
Floats4f r78 = Fn_710028A098(v730, t579, l176, l179, l180);
u32 v731 = At<u32>(frame, 0x70);
u64 v732 = At<u64>(frame, 0x58);
u64 v733 = At<u64>(frame, 0x60);
u32 v734 = At<u32>((void*)v730, 0x0);
m3121 = v734;
m3120 = 0x18;
m3111 = (u64)(u64)G_7101A9E4A0;
m3112 = 0x1;
m3114 = (u64)v731;
m3116 = v733;
m3117 = (u64)(u64)G_7101A9E494;
m3119 = v732;
m3108 = r78.f1;
m3109 = r78.f2;
m3110 = r78.f3;
} else {
m3121 = v728;
m3120 = l180;
m3111 = l170;
m3112 = l171;
m3114 = l173;
m3116 = l175;
m3117 = l176;
m3119 = l179;
m3108 = m3032;
m3109 = m3033;
m3110 = m3034;
}
u64 v735 = self->mUnk970;
u32 t580 = (u32)(m3121 + 0x1u);
self->mUnk968 = t580;
u64 t581 = (u64)(v735 + (u64)(s64)(s32)m3121 * (u64)(s64)(s32)(u32)m3120);
At<u32>((void*)t581, 0x0) = (u32)l177;
At<f32>((void*)t581, 0x4) = m3035;
u64 t582 = (u64)(t581 + 0x8ull);
m3138 = t582;
m3127 = m3111;
m3128 = m3112;
m3130 = m3114;
m3132 = m3116;
m3133 = m3117;
m3135 = l178;
m3136 = m3119;
m3137 = m3120;
m3124 = m3108;
m3125 = m3109;
m3126 = m3110;
}
u32 t583 = (u32)((u32)l177 + 0x1u);
At<f32>((void*)m3138, 0x0) = m3037;
At<f32>((void*)m3138, 0x4) = m3040;
At<f32>((void*)m3138, 0x8) = m3039;
At<f32>((void*)m3138, 0xC) = m3038;
if (t583 != t531) {
u64 nl170 = m3127;
u64 nl171 = m3128;
u64 nl173 = m3130;
u64 nl175 = m3132;
u64 nl176 = m3133;
u64 nl177 = (u64)t583;
u64 nl178 = m3135;
u64 nl179 = m3136;
u64 nl180 = m3137;
l170 = nl170;
l171 = nl171;
l173 = nl173;
l175 = nl175;
l176 = nl176;
l177 = nl177;
l178 = nl178;
l179 = nl179;
l180 = nl180;
continue;
} else {
m3149 = m3127;
m3155 = m3133;
m3150 = m3128;
m3159 = m3136;
m3160 = m3137;
m3154 = m3132;
m3148 = m3035;
m3158 = m3135;
m3141 = m3124;
m3146 = m3125;
m3147 = m3126;
break;
}
}
m3171 = m3149;
m3182 = m3155;
m3172 = m3150;
m3186 = m3159;
m3187 = m3160;
m3181 = m3154;
m3170 = vsetq_lane_f32(m3148, vdupq_n_f32(0), 0);
m3185 = m3158;
m3163 = m3141;
m3168 = m3146;
m3169 = m3147;
}
u64 v736 = (u64)(s32)self->mUnk498;
u32 v737 = At<u32>((void*)t517, 0x0);
u64 v738 = self->mUnk4A0;
u64 m3196;
if ((s32)(u32)v736 < (s32)0x1u) {
m3196 = v738;
} else {
u64 t584 = (u64)(v736 & 0x3FFFFFFFFFFFFFFFull);
u64 m3190;
u64 l185 = v738;
u64 l186 = t584;
for (;;) {
u64 t585 = (u64)(l186 >> 1);
u64 t586 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l186 >> 1));
u64 t587 = (u64)(l186 + t586);
u64 t588 = (u64)(l185 + (t585 << 2));
u32 v739 = At<u32>((void*)t588, 0x0);
u64 t589 = (u64)(((s32)v739 < (s32)v737) ? t587 : t585);
u64 t590 = (u64)(((s32)v739 < (s32)v737) ? (u64)((u64)t588 + 0x4) : l185);
if ((s64)t589 > (s64)0x0ull) {
u64 nl185 = t590;
u64 nl186 = t589;
l185 = nl185;
l186 = nl186;
continue;
} else {
m3190 = t590;
break;
}
}
m3196 = m3190;
}
u64 t591 = (u64)(v738 + (v736 << 2));
u64 m3230;
u64 m3213;
u64 m3214;
u64 m3223;
u64 m3224;
u64 m3228;
u64 m3229;
u64 m3227;
f32 m3210;
f32 m3211;
f32 m3212;
if (t591 == m3196) {
goto tail218;
}
{
u32 v740 = At<u32>((void*)m3196, 0x0);
if (!((s32)v740 <= (s32)v737)) {
goto tail218;
}
u64 v741 = self->mUnk4B0;
if (v741 == 0) {
goto tail218;
}
u64 t592 = (u64)(m3196 - v738);
u64 t593 = (u64)((s64)t592 >> 2);
u64 t594 = (u64)(v741 + t593 * 0x24ull);
u64 t595 = (u64)(t594 + 0xCull);
m3230 = t595;
m3213 = m3171;
m3214 = m3172;
m3223 = m3181;
m3224 = m3182;
m3228 = m3186;
m3229 = m3187;
m3227 = m3185;
m3210 = m3163;
m3211 = m3168;
m3212 = m3169;
goto tail221;
}
tail218:;
{
u8 t596 = __atomic_load_n((u8*)((u8*)m3171), __ATOMIC_ACQUIRE);
if ((((u32)t596 >> 0) & 1) == 0) {
u64 r79 = Fn___cxa_guard_acquire(m3171, m3172, m3182, m3186, m3187);
if (!((u32)r79 == 0)) {
Fn_710132E190(G_7101A9E494);
Fn___cxa_guard_release(G_7101A9E4A0);
}
goto tail219;
}
m3230 = m3182;
m3213 = m3171;
m3214 = m3172;
m3223 = m3181;
m3224 = m3182;
m3228 = m3186;
m3229 = m3187;
m3227 = m3185;
m3210 = m3163;
m3211 = m3168;
m3212 = m3169;
goto tail221;
}
tail219:;
{
u32 v742 = At<u32>(frame, 0x50);
u64 v743 = At<u64>(frame, 0x58);
u64 v744 = At<u64>(frame, 0x60);
m3230 = (u64)(u64)G_7101A9E494;
m3213 = (u64)(u64)G_7101A9E4A0;
m3214 = 0x1;
m3223 = v744;
m3224 = (u64)(u64)G_7101A9E494;
m3228 = v743;
m3229 = 0x18;
m3227 = (u64)v742;
m3210 = JUNK_S(1);
m3211 = JUNK_S(2);
m3212 = JUNK_S(3);
goto tail221;
}
tail221:;
u32 v745 = At<u32>((void*)m3230, 0x0);
u32 v746 = At<u32>((void*)m3230, 0x4);
u32 t597 = (u32)(v746 + v745);
u64 m3279;
u64 m3265;
u64 m3266;
u64 m3275;
u64 m3276;
u64 m3280;
f32 m3262;
f32 m3263;
f32 m3264;
if ((s32)v745 >= (s32)t597) {
m3279 = m3228;
m3265 = m3213;
m3266 = m3214;
m3275 = m3223;
m3276 = m3224;
m3280 = m3229;
m3262 = m3210;
m3263 = m3211;
m3264 = m3212;
} else {
u64 m3258;
u64 m3250;
u64 m3251;
u64 m3254;
u64 m3255;
u64 m3259;
f32 m3247;
f32 m3248;
f32 m3249;
v4f l188 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l189 = m3213;
u64 l190 = m3214;
u64 l192 = m3223;
u64 l193 = m3224;
u64 l194 = (u64)v746;
u64 l195 = (u64)v745;
u64 l196 = m3228;
u64 l197 = m3229;
for (;;) {
u32 v747 = self->mUnk468;
u32 t598 = (u32)((u32)l195 + v747);
u64 v748 = At<u64>(a2, 0x408);
u64 t599 = (u64)(s32)t598;
u64 t600 = (u64)(t599 >> 3);
u64 t601 = (u64)(t600 & 0x1FFFFFFFFFFFFFFCull);
u64 t602 = (u64)((u8*)v748) + t601;
u32 v749 = At<u32>((void*)t602, 0x0);
u32 t603 = (u32)(v749 >> (t598 & 31));
u64 m3236;
u64 m3237;
u64 m3240;
u64 m3241;
u64 m3242;
u64 m3243;
f32 m3233;
f32 m3234;
f32 m3235;
if (((t603 >> 0) & 1) == 0) {
m3236 = l189;
m3237 = l190;
m3240 = l192;
m3241 = l193;
m3242 = l196;
m3243 = l197;
m3233 = JUNK_S(1);
m3234 = JUNK_S(2);
m3235 = JUNK_S(3);
} else {
u64 v750 = At<u64>(frame, 0x30);
u64 r82 = Fn_GetElem132E198(v750, (u64)(u32)l195);
u64 v751 = At<u64>(frame, 0x38);
Floats4f r83 = Fn_7101380088(v751, r82, (u8*)r82 + 0x30);
u64 v752 = At<u64>(frame, 0x58);
u64 v753 = At<u64>(frame, 0x60);
m3236 = (u64)(u64)G_7101A9E4A0;
m3237 = 0x1;
m3240 = v753;
m3241 = (u64)(u64)G_7101A9E494;
m3242 = v752;
m3243 = 0x18;
m3233 = r83.f1;
m3234 = r83.f2;
m3235 = r83.f3;
}
u32 t604 = (u32)((u32)l195 + 0x1u);
u32 t605 = (u32)((u32)l194 - 0x1u);
if ((u32)l194 != 0x1u) {
u64 nl189 = m3236;
u64 nl190 = m3237;
u64 nl192 = m3240;
u64 nl193 = m3241;
u64 nl194 = (u64)t605;
u64 nl195 = (u64)t604;
u64 nl196 = m3242;
u64 nl197 = m3243;
l189 = nl189;
l190 = nl190;
l192 = nl192;
l193 = nl193;
l194 = nl194;
l195 = nl195;
l196 = nl196;
l197 = nl197;
continue;
} else {
m3258 = m3242;
m3250 = m3236;
m3251 = m3237;
m3254 = m3240;
m3255 = m3241;
m3259 = m3243;
m3247 = m3233;
m3248 = m3234;
m3249 = m3235;
break;
}
}
m3279 = m3258;
m3265 = m3250;
m3266 = m3251;
m3275 = m3254;
m3276 = m3255;
m3280 = m3259;
m3262 = m3247;
m3263 = m3248;
m3264 = m3249;
}
m3309 = m3279;
m3290 = m3170;
m3291 = m3265;
m3292 = m3266;
m3301 = m3275;
m3302 = m3276;
m3308 = m3227;
m3310 = m3280;
m3283 = m3262;
m3288 = m3263;
m3289 = m3264;
}
m3339 = m3309;
m3320 = m3290;
m3321 = m3291;
m3322 = m3292;
m3331 = m3301;
m3332 = m3302;
m3338 = m3308;
m3340 = m3310;
m3313 = m3283;
m3318 = m3288;
m3319 = m3289;
}
if ((u64)((u64)l161 + 0x4) != m3339) {
v4f nl154 = m3320;
u64 nl155 = m3321;
u64 nl156 = m3322;
u64 nl158 = m3331;
u64 nl159 = m3332;
u64 nl161 = (u64)((u64)l161 + 0x4);
u64 nl162 = m3338;
u64 nl163 = m3339;
u64 nl164 = m3340;
l154 = nl154;
l155 = nl155;
l156 = nl156;
l158 = nl158;
l159 = nl159;
l161 = nl161;
l162 = nl162;
l163 = nl163;
l164 = nl164;
continue;
} else {
m3368 = m3338;
m3362 = m3332;
m3369 = m3339;
m3370 = m3340;
m3343 = m3313;
m3348 = m3318;
m3349 = m3319;
break;
}
}
m3400 = m3368;
m3393 = m3362;
m3401 = m3369;
m3402 = m3370;
m3373 = JUNK_S(0);
m3374 = m3343;
m3379 = m3348;
m3380 = m3349;
} else {
m3400 = m2987;
m3393 = m2980;
m3401 = m2988;
m3402 = m2989;
m3373 = m2958;
m3374 = m2959;
m3379 = m2966;
m3380 = m2967;
}
u64 v754 = At<u64>(frame, 0x40);
u32 v755 = At<u32>((void*)v754, 0x0);
m3437 = m3400;
m3443 = (u64)v755;
m3430 = m3393;
m3438 = m3401;
m3439 = m3402;
m3405 = m3373;
m3406 = m3374;
m3413 = m3379;
m3414 = m3380;
m3415 = JUNK_S(4);
m3416 = JUNK_S(5);
m3417 = JUNK_S(6);
m3418 = JUNK_S(7);
goto tail76;
}
tail76:;
{
f32 m3445;
f32 m3446;
f32 m3447;
f32 m3448;
f32 m3449;
f32 m3450;
f32 m3451;
f32 m3452;
if ((u32)m3437 == 0x1u) {
u64 v756 = self->mUnk970;
u64 t606 = (u64)(v756 + (u64)(s64)(s32)(u32)m3443 * (u64)(s64)(s32)0x18u);
Floats4f r84 = Fn_Init766CE0(v756, t606, m3430, m3438, m3439);
u64 xj84_0 = JUNK_X(0);
u32 v757 = self->mUnk968;
if (v757 != 0) {
m3510 = (u64)v757;
goto tail77;
}
m3445 = r84.f0;
m3446 = r84.f1;
m3447 = r84.f2;
m3448 = r84.f3;
m3449 = JUNK_S(4);
m3450 = JUNK_S(5);
m3451 = JUNK_S(6);
m3452 = JUNK_S(7);
} else {
if (!((u32)m3443 == 0)) {
m3510 = m3443;
goto tail77;
}
m3445 = m3405;
m3446 = m3406;
m3447 = m3413;
m3448 = m3414;
m3449 = m3415;
m3450 = m3416;
m3451 = m3417;
m3452 = m3418;
}
m3679 = m3445;
m3680 = m3446;
m3687 = m3447;
m3688 = m3448;
m3689 = m3449;
m3690 = m3450;
m3691 = m3451;
m3692 = m3452;
goto tail81;
}
tail77:;
{
u64 v758 = self->mUnk970;
u64 t607 = (u64)(v758 + (u64)(s64)(s32)(u32)m3510 * (u64)(s64)(s32)0x18u);
u64 l201 = v758;
for (;;) {
u32 v759 = self->mUnk978;
u32 v760 = self->mUnk97C;
u64 v761 = (u64)(s32)At<u32>((void*)l201, 0x0);
u64 v762 = self->mUnk470;
if ((s32)v759 >= (s32)v760) {
u32 t608 = (u32)(v760 << 1);
u32 t609 = (u32)((v760 == 0x0u) ? 0x4u : t608);
At<u64>(frame, 0x58) = (u64)t609;
if (!(v760 >= t609)) {
u64 v763 = At<u64>(frame, 0x58);
u64 t610 = (u64)((u64)((s64)(u64)(v763 << 32) >> 32) << 6);
u64 r85 = Fn_AllocTagged(t610, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v764 = self->mUnk980;
At<u64>(frame, 0x50) = r85;
u64 v765 = (u64)(s32)self->mUnk978;
u64 m3525;
if ((u32)v765 == 0) {
m3525 = v764;
} else {
u64 v766 = At<u64>(frame, 0x50);
u64 t611 = (u64)(v765 << 6);
At<u64>(frame, 0x60) = t611;
u64 l202 = v764;
u64 l203 = v766;
for (;;) {
At<u64>(frame, 0x68) = l203;
At<u64>(frame, 0x70) = l202;
Fn_memcpy(l203, l202, 0x40, 0x0, 0x0);
u64 v767 = At<u64>(frame, 0x68);
u64 v768 = At<u64>(frame, 0x70);
u64 v769 = At<u64>(frame, 0x60);
u64 t612 = (u64)(v769 - 0x40ull);
At<u64>(frame, 0x60) = t612;
if (v769 != 0x40ull) {
u64 nl202 = (u64)((u64)v768 + 0x40);
u64 nl203 = (u64)((u64)v767 + 0x40);
l202 = nl202;
l203 = nl203;
continue;
} else {
break;
}
}
u64 v770 = self->mUnk980;
m3525 = v770;
}
m3541 = m3525;
m3546 = v762;
m3544 = v761;
m3545 = (u8*)l201 + 0x8;
m3542 = l201;
m3543 = t607;
goto tail78;
}
}
m3603 = v759;
m3602 = v762;
m3600 = v761;
m3601 = (u8*)l201 + 0x8;
m3598 = l201;
m3599 = t607;
goto tail80;
}
}
tail78:;
{
if (m3541 != 0) {
u64 v771 = At<u64>(G_710182C348, 0);
u64 t613 = (u64)(m3541 - v771);
u64 v772 = At<u64>(G_710182C348, 0x10);
u64 t614 = (u64)(t613 >> 17);
u64 t615 = (u64)(t614 & 0x7FFFFFFFFFF8ull);
u64 t616 = (u64)((u8*)v772) + t615;
u64 v773 = At<u64>((void*)t616, 0x0);
u64 v774 = At<u64>(G_710182C368, 0);
u64 t617 = (u64)((v773 == 0x0ull) ? v774 : v773);
if (!(t617 == 0)) {
u64 v775 = At<u64>((void*)t617, 0x0);
u64 v776 = At<u64>((void*)v775, 0x30);
((void (*)(u64, u64))v776)(t617, m3541);
}
}
m3581 = m3546;
m3579 = m3544;
m3580 = m3545;
m3577 = m3542;
m3578 = m3543;
goto tail79;
}
tail79:;
{
u64 v777 = At<u64>(frame, 0x50);
u64 v778 = At<u64>(frame, 0x58);
self->mUnk980 = v777;
u32 v779 = self->mUnk978;
self->mUnk97C = (u32)v778;
m3603 = v779;
m3602 = m3581;
m3600 = m3579;
m3601 = m3580;
m3598 = m3577;
m3599 = m3578;
goto tail80;
}
tail80:;
{
u64 v780 = self->mUnk980;
u32 t618 = (u32)(m3603 + 0x1u);
u64 t619 = (u64)(s32)m3603;
u64 t620 = (u64)(m3602 + (m3600 << 6));
self->mUnk978 = t618;
u64 t621 = (u64)(v780 + (t619 << 6));
Floats4f r88 = Fn_memcpy(t621, t620, 0x30, JUNK_X(3), JUNK_X(4));
u64 xj88_0 = JUNK_X(0);
u64 v781 = At<u64>((void*)m3601, 0x0);
u64 v782 = At<u64>((void*)m3601, 0x8);
At<u64>((void*)t621, 0x30) = v781;
At<u64>((void*)t621, 0x38) = v782;
f32 m3667;
f32 m3668;
f32 m3669;
f32 m3670;
if ((u64)((u64)m3598 + 0x18) != m3599) {
f32 m3657;
f32 m3658;
f32 m3659;
f32 m3660;
u64 l206 = (u64)((u64)m3598 + 0x18);
for (;;) {
u32 v783 = self->mUnk978;
u32 v784 = self->mUnk97C;
u64 v785 = (u64)(s32)At<u32>((void*)l206, 0x0);
u64 v786 = self->mUnk470;
u32 m3655;
if ((s32)v783 >= (s32)v784) {
u32 t622 = (u32)(v784 << 1);
u32 t623 = (u32)((v784 == 0x0u) ? 0x4u : t622);
At<u64>(frame, 0x58) = (u64)t623;
u32 m3645;
if (v784 >= t623) {
m3645 = v783;
} else {
u64 v787 = At<u64>(frame, 0x58);
u64 t624 = (u64)((u64)((s64)(u64)(v787 << 32) >> 32) << 6);
u64 r89 = Fn_AllocTagged(t624, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v788 = self->mUnk980;
At<u64>(frame, 0x50) = r89;
u64 v789 = (u64)(s32)self->mUnk978;
u64 m3618;
if ((u32)v789 == 0) {
m3618 = v788;
} else {
u64 v790 = At<u64>(frame, 0x50);
u64 t625 = (u64)(v789 << 6);
At<u64>(frame, 0x60) = t625;
u64 l207 = v788;
u64 l208 = v790;
for (;;) {
At<u64>(frame, 0x68) = l208;
At<u64>(frame, 0x70) = l207;
Fn_memcpy(l208, l207, 0x40, 0x0, 0x0);
u64 v791 = At<u64>(frame, 0x68);
u64 v792 = At<u64>(frame, 0x70);
u64 v793 = At<u64>(frame, 0x60);
u64 t626 = (u64)(v793 - 0x40ull);
At<u64>(frame, 0x60) = t626;
if (v793 != 0x40ull) {
u64 nl207 = (u64)((u64)v792 + 0x40);
u64 nl208 = (u64)((u64)v791 + 0x40);
l207 = nl207;
l208 = nl208;
continue;
} else {
break;
}
}
u64 v794 = self->mUnk980;
m3618 = v794;
}
if (m3618 != 0) {
u64 v795 = At<u64>(G_710182C348, 0);
u64 t627 = (u64)(m3618 - v795);
u64 v796 = At<u64>(G_710182C348, 0x10);
u64 t628 = (u64)(t627 >> 17);
u64 t629 = (u64)(t628 & 0x7FFFFFFFFFF8ull);
u64 t630 = (u64)((u8*)v796) + t629;
u64 v797 = At<u64>((void*)t630, 0x0);
u64 v798 = At<u64>(G_710182C368, 0);
u64 t631 = (u64)((v797 == 0x0ull) ? v798 : v797);
if (!(t631 == 0)) {
u64 v799 = At<u64>((void*)t631, 0x0);
u64 v800 = At<u64>((void*)v799, 0x30);
((void (*)(u64, u64))v800)(t631, m3618);
}
}
u64 v801 = At<u64>(frame, 0x50);
u64 v802 = At<u64>(frame, 0x58);
self->mUnk980 = v801;
u32 v803 = self->mUnk978;
self->mUnk97C = (u32)v802;
m3645 = v803;
}
m3655 = m3645;
} else {
m3655 = v783;
}
u64 v804 = self->mUnk980;
u32 t632 = (u32)(m3655 + 0x1u);
u64 t633 = (u64)(s32)m3655;
u64 t634 = (u64)(v786 + (v785 << 6));
self->mUnk978 = t632;
u64 t635 = (u64)(v804 + (t633 << 6));
Floats4f r92 = Fn_memcpy(t635, t634, 0x30, 0x0, 0x0);
u64 xj92_0 = JUNK_X(0);
u64 v805 = At<u64>((void*)l206, 0x8);
u64 v806 = At<u64>((void*)l206, 0x10);
At<u64>((void*)t635, 0x30) = v805;
At<u64>((void*)t635, 0x38) = v806;
if ((u64)((u64)l206 + 0x18) != m3599) {
u64 nl206 = (u64)((u64)l206 + 0x18);
l206 = nl206;
continue;
} else {
m3657 = r92.f0;
m3658 = r92.f1;
m3659 = r92.f2;
m3660 = r92.f3;
break;
}
}
m3667 = m3657;
m3668 = m3658;
m3669 = m3659;
m3670 = m3660;
} else {
m3667 = r88.f0;
m3668 = r88.f1;
m3669 = r88.f2;
m3670 = r88.f3;
}
m3679 = m3667;
m3680 = m3668;
m3687 = m3669;
m3688 = m3670;
m3689 = JUNK_S(4);
m3690 = JUNK_S(5);
m3691 = JUNK_S(6);
m3692 = JUNK_S(7);
goto tail81;
}
tail81:;
{
u32 v807 = self->mUnk978;
u32 v808 = self->mUnk68;
u64 v809 = At<u64>(frame, 0x18);
u32 t636 = (u32)(v808 * v807);
u64 v810 = self->mUnk980;
Fn_7100240740(v809, self, 0x0, v810, (u64)t636);
u32 v811 = self->mUnk988;
u32 v812 = self->mUnkD8;
u32 t637 = (u32)(v812 * v811);
u64 v813 = self->mUnk990;
Fn_7100240740(v809, (u8*)self + 0x70, 0x0, v813, (u64)t637);
u32 v814 = self->mUnk998;
u32 v815 = self->mUnk148;
u32 t638 = (u32)(v815 * v814);
u64 v816 = self->mUnk9A0;
Pair2 p95 = Fn_7100240740(v809, (u8*)self + 0xE0, 0x0, v816, (u64)t638);
u64 y95 = p95.y;
u32 v817 = At<u32>(frame, 0x48);
if (!(v817 == 0)) {
self->mUnk9A8 = 0x0;
self->mUnk9B8 = 0x0;
u32 v818 = At<u32>(a2, 0x4);
if (!(v818 >= 0x2u)) {
m3733 = v818;
m3727 = y95;
goto tail82;
}
u32 v819 = self->mUnk4C0;
if (!(v819 > 0x1u)) {
f32 v820 = At<f32>(a2, 0xC);
if (!(!(v820 >= 0.0f))) {
if (v820 <= 1.0f) {
m3733 = v818;
m3727 = y95;
goto tail82;
}
}
}
m4300 = v818;
m4279 = (u64)(u64)G_7101A9E4A0;
m4292 = (u64)((u64)self + 0x538);
m4290 = JUNK_X(2);
m4298 = JUNK_X(3);
m4299 = JUNK_X(4);
m4295 = (u64)((u64)a2 + 0x3F8);
m4280 = y95;
goto tail90;
}
m4742 = (u64)((u64)self + 0x538);
m4745 = (u64)((u64)a2 + 0x3F8);
m4740 = JUNK_X(2);
m4748 = JUNK_X(3);
m4749 = JUNK_X(4);
m4729 = (u64)(u64)G_7101A9E4A0;
m4730 = y95;
goto tail99;
}
tail82:;
{
f32 v821 = At<f32>(a2, 0xD0);
f32 t639 = __builtin_fabsf(v821);
f32 v822 = At<f32>(G_71013BEEAC, 0);
u64 v823 = At<u64>(frame, 0x78);
if (!(t639 < v822)) {
u32 v824 = self->mUnk1E0;
if (!((s32)v824 < (s32)0x1u)) {
u64 l210 = (u64)(u64)G_7101A9E4A0;
u64 l211 = 0x74;
u64 l214 = v823;
u64 l215 = (u64)((u64)self + 0x9A8);
u64 l216 = 0x14;
u64 l217 = 0x0;
u64 l218 = (u64)((u64)self + 0x538);
u64 l219 = (u64)((u64)a2 + 0x3F8);
u64 l220 = 0x4;
u64 l221 = 0x24;
for (;;) {
u32 v825 = At<u32>((void*)l214, 0x0);
if (!(l217 >= (u64)v825)) {
u64 v826 = At<u64>(a2, 0x390);
u64 t640 = (u64)((l217 >> 5) & 0x7FFFFFF);
u64 t641 = (u64)((u8*)v826) + (t640 << 2);
u32 v827 = At<u32>((void*)t641, 0x0);
u32 t642 = (u32)(v827 >> ((u32)l217 & 31));
if (((t642 >> 0) & 1) != 0) {
u64 v828 = self->mUnk1E8;
u64 t643 = (u64)(v828 + l217 * l211);
u64 v829 = (u64)(s32)self->mUnk498;
u32 v830 = At<u32>((void*)t643, 0x0);
u64 v831 = self->mUnk4A0;
u64 m3741;
if ((s32)(u32)v829 < (s32)0x1u) {
m3741 = v831;
} else {
u64 t644 = (u64)(v829 & 0x3FFFFFFFFFFFFFFFull);
u64 m3735;
u64 l223 = v831;
u64 l224 = t644;
for (;;) {
u64 t645 = (u64)(l224 >> 1);
u64 t646 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l224 >> 1));
u64 t647 = (u64)(l224 + t646);
u64 t648 = (u64)(l223 + (t645 << 2));
u32 v832 = At<u32>((void*)t648, 0x0);
u64 t649 = (u64)(((s32)v832 < (s32)v830) ? t647 : t645);
u64 t650 = (u64)(((s32)v832 < (s32)v830) ? (u64)((u64)t648 + 0x4) : l223);
if ((s64)t649 > (s64)0x0ull) {
u64 nl223 = t650;
u64 nl224 = t649;
l223 = nl223;
l224 = nl224;
continue;
} else {
m3735 = t650;
break;
}
}
m3741 = m3735;
}
m3774 = v831;
m3760 = v829;
m3759 = m3741;
m3775 = v830;
m3773 = l221;
m3757 = l210;
m3758 = l211;
m3767 = l215;
m3770 = l218;
m3768 = l216;
m3772 = l220;
m3766 = l214;
m3771 = l219;
m3769 = l217;
goto tail83;
}
}
m4030 = l217;
m4018 = l210;
m4019 = l211;
m4027 = l214;
m4028 = l215;
m4029 = l216;
m4031 = l218;
m4033 = l219;
m4036 = l220;
m4037 = l221;
goto tail89;
}
}
}
m4300 = m3733;
m4279 = (u64)(u64)G_7101A9E4A0;
m4292 = (u64)((u64)self + 0x538);
m4290 = JUNK_X(2);
m4298 = JUNK_X(3);
m4299 = JUNK_X(4);
m4295 = (u64)((u64)a2 + 0x3F8);
m4280 = m3727;
goto tail90;
}
tail83:;
{
u64 t651 = (u64)(m3774 + (m3760 << 2));
if (t651 == m3759) {
m3783 = m3757;
m3784 = m3758;
m3793 = m3767;
m3796 = m3770;
m3794 = m3768;
m3798 = m3772;
m3799 = m3773;
m3792 = m3766;
m3797 = m3771;
m3795 = m3769;
goto tail84;
}
u32 v833 = At<u32>((void*)m3759, 0x0);
if (!((s32)v833 <= (s32)m3775)) {
m3783 = m3757;
m3784 = m3758;
m3793 = m3767;
m3796 = m3770;
m3794 = m3768;
m3798 = m3772;
m3799 = m3773;
m3792 = m3766;
m3797 = m3771;
m3795 = m3769;
goto tail84;
}
u64 v834 = self->mUnk4B0;
if (v834 == 0) {
m3783 = m3757;
m3784 = m3758;
m3793 = m3767;
m3796 = m3770;
m3794 = m3768;
m3798 = m3772;
m3799 = m3773;
m3792 = m3766;
m3797 = m3771;
m3795 = m3769;
goto tail84;
}
u64 t652 = (u64)(m3759 - m3774);
u64 t653 = (u64)((s64)t652 >> 2);
u64 t654 = (u64)(v834 + t653 * m3773);
u64 t655 = (u64)(t654 + 0x14ull);
m3857 = t655;
m3837 = m3757;
m3838 = m3758;
m3846 = m3766;
m3847 = m3767;
m3848 = m3768;
m3850 = m3770;
m3852 = m3771;
m3855 = m3772;
m3856 = m3773;
m3849 = m3769;
goto tail86;
}
tail84:;
{
u8 t656 = __atomic_load_n((u8*)((u8*)m3783), __ATOMIC_ACQUIRE);
if ((((u32)t656 >> 0) & 1) == 0) {
u64 r96 = Fn___cxa_guard_acquire(m3783, m3784, m3794, m3798, m3799);
u64 m3807;
if ((u32)r96 == 0) {
u64 v835 = At<u64>(frame, 0x78);
m3807 = v835;
} else {
Fn_710132E190(G_7101A9E494);
Fn___cxa_guard_release(G_7101A9E4A0);
u64 v836 = At<u64>(frame, 0x78);
m3807 = v836;
}
m3823 = m3796;
m3825 = m3793;
m3826 = m3784;
m3820 = m3807;
m3824 = m3797;
m3821 = m3795;
goto tail85;
}
m3857 = (u64)(u64)G_7101A9E494;
m3837 = m3783;
m3838 = m3784;
m3846 = m3792;
m3847 = m3793;
m3848 = m3794;
m3850 = m3796;
m3852 = m3797;
m3855 = m3798;
m3856 = m3799;
m3849 = m3795;
goto tail86;
}
tail85:;
{
m3857 = (u64)(u64)G_7101A9E494;
m3837 = (u64)(u64)G_7101A9E4A0;
m3838 = m3826;
m3846 = m3820;
m3847 = m3825;
m3848 = 0x14;
m3850 = m3823;
m3852 = m3824;
m3855 = 0x4;
m3856 = 0x24;
m3849 = m3821;
goto tail86;
}
tail86:;
{
u32 v837 = At<u32>((void*)m3857, 0x0);
u32 v838 = At<u32>((void*)m3857, 0x4);
u32 t657 = (u32)(v838 + v837);
if (!((s32)v837 >= (s32)t657)) {
u64 l226 = m3837;
u64 l227 = m3838;
u64 l230 = m3846;
u64 l231 = m3847;
u64 l232 = m3848;
u64 l233 = m3850;
u64 l234 = (u64)v837;
u64 l235 = m3852;
u64 l236 = (u64)v838;
u64 l237 = m3855;
u64 l238 = m3856;
for (;;) {
u32 v839 = self->mUnk468;
u32 v840 = self->mUnk478;
u32 t658 = (u32)(v839 + v840);
u64 v841 = At<u64>(a2, 0x408);
u32 t659 = (u32)((u32)l234 + t658);
u64 t660 = (u64)(s32)t659;
u64 t661 = (u64)(t660 >> 3);
u64 t662 = (u64)(t661 & 0x1FFFFFFFFFFFFFFCull);
u64 t663 = (u64)((u8*)v841) + t662;
u32 v842 = At<u32>((void*)t663, 0x0);
u32 t664 = (u32)(v842 >> (t659 & 31));
if (!(((t664 >> 0) & 1) == 0)) {
u32 v843 = self->mUnk9A8;
u32 v844 = self->mUnk9AC;
u64 v845 = self->mUnk490;
u64 m3870;
u32 m3873;
u64 m3863;
u64 m3864;
u64 m3868;
u64 m3869;
u64 m3871;
u64 m3872;
if ((s32)v843 >= (s32)v844) {
u32 t665 = (u32)(v844 << 1);
At<u64>(frame, 0x70) = l231;
u32 t666 = (u32)((v844 == 0x0u) ? (u32)l237 : t665);
u64 t667 = (u64)(s32)t666;
Fn_ReservePodElems289F58(l231, t667);
u64 v846 = At<u64>(frame, 0x70);
u64 v847 = At<u64>(frame, 0x78);
u32 v848 = At<u32>((void*)v846, 0x0);
m3870 = 0x14;
m3873 = v848;
m3863 = (u64)(u64)G_7101A9E4A0;
m3864 = 0x74;
m3868 = v847;
m3869 = v846;
m3871 = 0x4;
m3872 = 0x24;
} else {
m3870 = l232;
m3873 = v843;
m3863 = l226;
m3864 = l227;
m3868 = l230;
m3869 = l231;
m3871 = l237;
m3872 = l238;
}
m3895 = l234;
m3892 = m3870;
m3894 = v845;
m3901 = m3873;
m3896 = l233;
m3897 = l235;
m3898 = l236;
m3885 = m3863;
m3886 = m3864;
m3890 = m3868;
m3891 = m3869;
m3899 = m3871;
m3900 = m3872;
m3893 = m3849;
goto tail87;
}
m3924 = l234;
m3927 = l236;
m3913 = l226;
m3914 = l227;
m3919 = l230;
m3920 = l231;
m3921 = l232;
m3923 = l233;
m3925 = l235;
m3928 = l237;
m3929 = l238;
m3922 = m3849;
goto tail88;
}
}
m4030 = m3849;
m4018 = m3837;
m4019 = m3838;
m4027 = m3846;
m4028 = m3847;
m4029 = m3848;
m4031 = m3850;
m4033 = m3852;
m4036 = m3855;
m4037 = m3856;
goto tail89;
}
tail87:;
{
u64 t668 = (u64)(m3894 + (u64)(s64)(s32)(u32)m3895 * (u64)(s64)(s32)(u32)m3892);
u64 v849 = self->mUnk9B0;
u32 t669 = (u32)(m3901 + 0x1u);
self->mUnk9A8 = t669;
u64 t670 = (u64)(t668 + 0xCull);
u64 t671 = (u64)(t668 + 0x10ull);
u64 t672 = (u64)(v849 + (u64)(s64)(s32)m3901 * (u64)(s64)(s32)(u32)m3892);
u32 v850 = At<u32>((void*)t670, 0x0);
u32 v851 = At<u32>((void*)t671, 0x0);
u64 v852 = At<u64>((void*)t668, 0x0);
u32 v853 = At<u32>((void*)t668, 0x8);
At<u64>((void*)t672, 0x0) = v852;
At<u32>((void*)t672, 0x8) = v853;
At<u32>((void*)t672, 0xC) = v850;
At<u32>((void*)t672, 0x10) = v851;
m3924 = m3895;
m3927 = m3898;
m3913 = m3885;
m3914 = m3886;
m3919 = m3890;
m3920 = m3891;
m3921 = m3892;
m3923 = m3896;
m3925 = m3897;
m3928 = m3899;
m3929 = m3900;
m3922 = m3893;
goto tail88;
}
tail88:;
{
u32 t673 = (u32)((u32)m3924 + 0x1u);
u32 t674 = (u32)((u32)m3927 - 0x1u);
u64 m3990;
u64 m3991;
u64 m3996;
u64 m3997;
u64 m3998;
u64 m3999;
u64 m4001;
u64 m4004;
u64 m4005;
if ((u32)m3927 == 0x1u) {
m3990 = m3913;
m3991 = m3914;
m3996 = m3919;
m3997 = m3920;
m3998 = m3921;
m3999 = m3923;
m4001 = m3925;
m4004 = m3928;
m4005 = m3929;
} else {
u64 m3970;
u64 m3971;
u64 m3976;
u64 m3977;
u64 m3978;
u64 m3982;
u64 m3983;
u64 l239 = m3913;
u64 l240 = m3914;
u64 l243 = m3919;
u64 l244 = m3920;
u64 l245 = m3921;
u64 l246 = m3923;
u64 l247 = (u64)t673;
u64 l248 = m3925;
u64 l249 = (u64)t674;
u64 l250 = m3928;
u64 l251 = m3929;
for (;;) {
u32 v854 = self->mUnk468;
u32 v855 = self->mUnk478;
u32 t675 = (u32)(v854 + v855);
u64 v856 = At<u64>(a2, 0x408);
u32 t676 = (u32)((u32)l247 + t675);
u64 t677 = (u64)(s32)t676;
u64 t678 = (u64)(t677 >> 3);
u64 t679 = (u64)(t678 & 0x1FFFFFFFFFFFFFFCull);
u64 t680 = (u64)((u8*)v856) + t679;
u32 v857 = At<u32>((void*)t680, 0x0);
u32 t681 = (u32)(v857 >> (t676 & 31));
u64 m3952;
u64 m3953;
u64 m3958;
u64 m3959;
u64 m3960;
u64 m3962;
u64 m3963;
if (((t681 >> 0) & 1) == 0) {
m3952 = l239;
m3953 = l240;
m3958 = l243;
m3959 = l244;
m3960 = l245;
m3962 = l250;
m3963 = l251;
} else {
u32 v858 = self->mUnk9A8;
u32 v859 = self->mUnk9AC;
u64 v860 = self->mUnk490;
u64 m3943;
u32 m3946;
u64 m3936;
u64 m3937;
u64 m3941;
u64 m3942;
u64 m3944;
u64 m3945;
if ((s32)v858 >= (s32)v859) {
u32 t682 = (u32)(v859 << 1);
At<u64>(frame, 0x70) = l244;
u32 t683 = (u32)((v859 == 0x0u) ? (u32)l250 : t682);
u64 t684 = (u64)(s32)t683;
Fn_ReservePodElems289F58(l244, t684);
u64 v861 = At<u64>(frame, 0x70);
u64 v862 = At<u64>(frame, 0x78);
u32 v863 = At<u32>((void*)v861, 0x0);
m3943 = 0x14;
m3946 = v863;
m3936 = (u64)(u64)G_7101A9E4A0;
m3937 = 0x74;
m3941 = v862;
m3942 = v861;
m3944 = 0x4;
m3945 = 0x24;
} else {
m3943 = l245;
m3946 = v858;
m3936 = l239;
m3937 = l240;
m3941 = l243;
m3942 = l244;
m3944 = l250;
m3945 = l251;
}
u64 t685 = (u64)(v860 + (u64)(s64)(s32)(u32)l247 * (u64)(s64)(s32)(u32)m3943);
u64 v864 = self->mUnk9B0;
u32 t686 = (u32)(m3946 + 0x1u);
self->mUnk9A8 = t686;
u64 t687 = (u64)(t685 + 0xCull);
u64 t688 = (u64)(t685 + 0x10ull);
u64 t689 = (u64)(v864 + (u64)(s64)(s32)m3946 * (u64)(s64)(s32)(u32)m3943);
u32 v865 = At<u32>((void*)t687, 0x0);
u32 v866 = At<u32>((void*)t688, 0x0);
u64 v867 = At<u64>((void*)t685, 0x0);
u32 v868 = At<u32>((void*)t685, 0x8);
At<u64>((void*)t689, 0x0) = v867;
At<u32>((void*)t689, 0x8) = v868;
At<u32>((void*)t689, 0xC) = v865;
At<u32>((void*)t689, 0x10) = v866;
m3952 = m3936;
m3953 = m3937;
m3958 = m3941;
m3959 = m3942;
m3960 = m3943;
m3962 = m3944;
m3963 = m3945;
}
u32 t690 = (u32)((u32)l247 + 0x1u);
u32 t691 = (u32)((u32)l249 - 0x1u);
if ((u32)l249 == 0x1u) {
m3970 = m3952;
m3971 = m3953;
m3976 = m3958;
m3977 = m3959;
m3978 = m3960;
m3982 = m3962;
m3983 = m3963;
break;
} else {
u64 nl239 = m3952;
u64 nl240 = m3953;
u64 nl243 = m3958;
u64 nl244 = m3959;
u64 nl245 = m3960;
u64 nl247 = (u64)t690;
u64 nl249 = (u64)t691;
u64 nl250 = m3962;
u64 nl251 = m3963;
l239 = nl239;
l240 = nl240;
l243 = nl243;
l244 = nl244;
l245 = nl245;
l247 = nl247;
l249 = nl249;
l250 = nl250;
l251 = nl251;
continue;
}
}
m3990 = m3970;
m3991 = m3971;
m3996 = m3976;
m3997 = m3977;
m3998 = m3978;
m3999 = l246;
m4001 = l248;
m4004 = m3982;
m4005 = m3983;
}
m4030 = m3922;
m4018 = m3990;
m4019 = m3991;
m4027 = m3996;
m4028 = m3997;
m4029 = m3998;
m4031 = m3999;
m4033 = m4001;
m4036 = m4004;
m4037 = m4005;
goto tail89;
}
tail89:;
{
u64 v869 = (u64)(s32)self->mUnk1E0;
u64 m4247;
u64 m4260;
u64 m4258;
u64 m4265;
u64 m4266;
u64 m4262;
u64 m4248;
if ((s64)(u64)((u64)m4030 + 0x1) < (s64)v869) {
u64 m4222;
u64 m4234;
u64 m4233;
u64 m4239;
u64 m4240;
u64 m4236;
u64 m4223;
u64 l252 = m4018;
u64 l253 = m4019;
u64 l256 = m4027;
u64 l257 = m4028;
u64 l258 = m4029;
u64 l259 = (u64)((u64)m4030 + 0x1);
u64 l260 = m4031;
u64 l261 = m4033;
u64 l262 = m4036;
u64 l263 = m4037;
for (;;) {
u32 v870 = At<u32>((void*)l256, 0x0);
u64 m4197;
u64 m4198;
u64 m4206;
u64 m4207;
u64 m4208;
u64 m4209;
u64 m4211;
u64 m4214;
u64 m4215;
if (l259 >= (u64)v870) {
m4197 = l252;
m4198 = l253;
m4206 = l256;
m4207 = l257;
m4208 = l258;
m4209 = l260;
m4211 = l261;
m4214 = l262;
m4215 = l263;
} else {
u64 v871 = At<u64>(a2, 0x390);
u64 t692 = (u64)((l259 >> 5) & 0x7FFFFFF);
u64 t693 = (u64)((u8*)v871) + (t692 << 2);
u32 v872 = At<u32>((void*)t693, 0x0);
u32 t694 = (u32)(v872 >> ((u32)l259 & 31));
u64 m4172;
u64 m4173;
u64 m4181;
u64 m4182;
u64 m4183;
u64 m4184;
u64 m4186;
u64 m4189;
u64 m4190;
if (((t694 >> 0) & 1) != 0) {
u64 v873 = self->mUnk1E8;
u64 t695 = (u64)(v873 + l259 * l253);
u64 v874 = (u64)(s32)self->mUnk498;
u32 v875 = At<u32>((void*)t695, 0x0);
u64 v876 = self->mUnk4A0;
u64 m4046;
if ((s32)(u32)v874 < (s32)0x1u) {
m4046 = v876;
} else {
u64 t696 = (u64)(v874 & 0x3FFFFFFFFFFFFFFFull);
u64 m4040;
u64 l265 = v876;
u64 l266 = t696;
for (;;) {
u64 t697 = (u64)(l266 >> 1);
u64 t698 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l266 >> 1));
u64 t699 = (u64)(l266 + t698);
u64 t700 = (u64)(l265 + (t697 << 2));
u32 v877 = At<u32>((void*)t700, 0x0);
u64 t701 = (u64)(((s32)v877 < (s32)v875) ? t699 : t697);
u64 t702 = (u64)(((s32)v877 < (s32)v875) ? (u64)((u64)t700 + 0x4) : l265);
if ((s64)t701 > (s64)0x0ull) {
u64 nl265 = t702;
u64 nl266 = t701;
l265 = nl265;
l266 = nl266;
continue;
} else {
m4040 = t702;
break;
}
}
m4046 = m4040;
}
u64 t703 = (u64)(v876 + (v874 << 2));
u64 m4087;
u64 m4072;
u64 m4066;
u64 m4080;
u64 m4081;
u64 m4085;
u64 m4086;
if (t703 == m4046) {
goto tail226;
}
{
u32 v878 = At<u32>((void*)m4046, 0x0);
if (!((s32)v878 <= (s32)v875)) {
goto tail226;
}
u64 v879 = self->mUnk4B0;
if (v879 == 0) {
goto tail226;
}
u64 t704 = (u64)(m4046 - v876);
u64 t705 = (u64)((s64)t704 >> 2);
u64 t706 = (u64)(v879 + t705 * l263);
u64 t707 = (u64)(t706 + 0x14ull);
m4087 = t707;
m4072 = l252;
m4080 = l256;
m4081 = l258;
m4085 = l262;
m4086 = l263;
goto tail229;
}
tail226:;
{
u8 t708 = __atomic_load_n((u8*)((u8*)l252), __ATOMIC_ACQUIRE);
if ((((u32)t708 >> 0) & 1) == 0) {
u64 r101 = Fn___cxa_guard_acquire(l252, l253, l258, l262, l263);
u64 m4059;
if ((u32)r101 == 0) {
u64 v880 = At<u64>(frame, 0x78);
m4059 = v880;
} else {
Fn_710132E190(G_7101A9E494);
Fn___cxa_guard_release(G_7101A9E4A0);
u64 v881 = At<u64>(frame, 0x78);
m4059 = v881;
}
m4066 = m4059;
goto tail227;
}
m4087 = (u64)(u64)G_7101A9E494;
m4072 = l252;
m4080 = l256;
m4081 = l258;
m4085 = l262;
m4086 = l263;
goto tail229;
}
tail227:;
{
m4087 = (u64)(u64)G_7101A9E494;
m4072 = (u64)(u64)G_7101A9E4A0;
m4080 = m4066;
m4081 = 0x14;
m4085 = 0x4;
m4086 = 0x24;
goto tail229;
}
tail229:;
u32 v882 = At<u32>((void*)m4087, 0x0);
u32 v883 = At<u32>((void*)m4087, 0x4);
u32 t709 = (u32)(v883 + v882);
u64 m4147;
u64 m4148;
u64 m4156;
u64 m4157;
u64 m4158;
u64 m4159;
u64 m4161;
u64 m4164;
u64 m4165;
if ((s32)v882 >= (s32)t709) {
m4147 = m4072;
m4148 = l253;
m4156 = m4080;
m4157 = l257;
m4158 = m4081;
m4159 = l260;
m4161 = l261;
m4164 = m4085;
m4165 = m4086;
} else {
u64 m4127;
u64 m4128;
u64 m4133;
u64 m4134;
u64 m4135;
u64 m4139;
u64 m4140;
u64 l268 = m4072;
u64 l269 = l253;
u64 l272 = m4080;
u64 l273 = l257;
u64 l274 = m4081;
u64 l275 = l260;
u64 l276 = (u64)v882;
u64 l277 = l261;
u64 l278 = (u64)v883;
u64 l279 = m4085;
u64 l280 = m4086;
for (;;) {
u32 v884 = self->mUnk468;
u32 v885 = self->mUnk478;
u32 t710 = (u32)(v884 + v885);
u64 v886 = At<u64>(a2, 0x408);
u32 t711 = (u32)((u32)l276 + t710);
u64 t712 = (u64)(s32)t711;
u64 t713 = (u64)(t712 >> 3);
u64 t714 = (u64)(t713 & 0x1FFFFFFFFFFFFFFCull);
u64 t715 = (u64)((u8*)v886) + t714;
u32 v887 = At<u32>((void*)t715, 0x0);
u32 t716 = (u32)(v887 >> (t711 & 31));
u64 m4109;
u64 m4110;
u64 m4115;
u64 m4116;
u64 m4117;
u64 m4119;
u64 m4120;
if (((t716 >> 0) & 1) == 0) {
m4109 = l268;
m4110 = l269;
m4115 = l272;
m4116 = l273;
m4117 = l274;
m4119 = l279;
m4120 = l280;
} else {
u32 v888 = self->mUnk9A8;
u32 v889 = self->mUnk9AC;
u64 v890 = self->mUnk490;
u64 m4100;
u32 m4103;
u64 m4093;
u64 m4094;
u64 m4098;
u64 m4099;
u64 m4101;
u64 m4102;
if ((s32)v888 >= (s32)v889) {
u32 t717 = (u32)(v889 << 1);
At<u64>(frame, 0x70) = l273;
u32 t718 = (u32)((v889 == 0x0u) ? (u32)l279 : t717);
u64 t719 = (u64)(s32)t718;
Fn_ReservePodElems289F58(l273, t719);
u64 v891 = At<u64>(frame, 0x70);
u64 v892 = At<u64>(frame, 0x78);
u32 v893 = At<u32>((void*)v891, 0x0);
m4100 = 0x14;
m4103 = v893;
m4093 = (u64)(u64)G_7101A9E4A0;
m4094 = 0x74;
m4098 = v892;
m4099 = v891;
m4101 = 0x4;
m4102 = 0x24;
} else {
m4100 = l274;
m4103 = v888;
m4093 = l268;
m4094 = l269;
m4098 = l272;
m4099 = l273;
m4101 = l279;
m4102 = l280;
}
u64 t720 = (u64)(v890 + (u64)(s64)(s32)(u32)l276 * (u64)(s64)(s32)(u32)m4100);
u64 v894 = self->mUnk9B0;
u32 t721 = (u32)(m4103 + 0x1u);
self->mUnk9A8 = t721;
u64 t722 = (u64)(t720 + 0xCull);
u64 t723 = (u64)(t720 + 0x10ull);
u64 t724 = (u64)(v894 + (u64)(s64)(s32)m4103 * (u64)(s64)(s32)(u32)m4100);
u32 v895 = At<u32>((void*)t722, 0x0);
u32 v896 = At<u32>((void*)t723, 0x0);
u64 v897 = At<u64>((void*)t720, 0x0);
u32 v898 = At<u32>((void*)t720, 0x8);
At<u64>((void*)t724, 0x0) = v897;
At<u32>((void*)t724, 0x8) = v898;
At<u32>((void*)t724, 0xC) = v895;
At<u32>((void*)t724, 0x10) = v896;
m4109 = m4093;
m4110 = m4094;
m4115 = m4098;
m4116 = m4099;
m4117 = m4100;
m4119 = m4101;
m4120 = m4102;
}
u32 t725 = (u32)((u32)l276 + 0x1u);
u32 t726 = (u32)((u32)l278 - 0x1u);
if ((u32)l278 == 0x1u) {
m4127 = m4109;
m4128 = m4110;
m4133 = m4115;
m4134 = m4116;
m4135 = m4117;
m4139 = m4119;
m4140 = m4120;
break;
} else {
u64 nl268 = m4109;
u64 nl269 = m4110;
u64 nl272 = m4115;
u64 nl273 = m4116;
u64 nl274 = m4117;
u64 nl276 = (u64)t725;
u64 nl278 = (u64)t726;
u64 nl279 = m4119;
u64 nl280 = m4120;
l268 = nl268;
l269 = nl269;
l272 = nl272;
l273 = nl273;
l274 = nl274;
l276 = nl276;
l278 = nl278;
l279 = nl279;
l280 = nl280;
continue;
}
}
m4147 = m4127;
m4148 = m4128;
m4156 = m4133;
m4157 = m4134;
m4158 = m4135;
m4159 = l275;
m4161 = l277;
m4164 = m4139;
m4165 = m4140;
}
m4172 = m4147;
m4173 = m4148;
m4181 = m4156;
m4182 = m4157;
m4183 = m4158;
m4184 = m4159;
m4186 = m4161;
m4189 = m4164;
m4190 = m4165;
} else {
m4172 = l252;
m4173 = l253;
m4181 = l256;
m4182 = l257;
m4183 = l258;
m4184 = l260;
m4186 = l261;
m4189 = l262;
m4190 = l263;
}
m4197 = m4172;
m4198 = m4173;
m4206 = m4181;
m4207 = m4182;
m4208 = m4183;
m4209 = m4184;
m4211 = m4186;
m4214 = m4189;
m4215 = m4190;
}
u64 v899 = (u64)(s32)self->mUnk1E0;
if ((s64)(u64)((u64)l259 + 0x1) < (s64)v899) {
u64 nl252 = m4197;
u64 nl253 = m4198;
u64 nl256 = m4206;
u64 nl257 = m4207;
u64 nl258 = m4208;
u64 nl259 = (u64)((u64)l259 + 0x1);
u64 nl260 = m4209;
u64 nl261 = m4211;
u64 nl262 = m4214;
u64 nl263 = m4215;
l252 = nl252;
l253 = nl253;
l256 = nl256;
l257 = nl257;
l258 = nl258;
l259 = nl259;
l260 = nl260;
l261 = nl261;
l262 = nl262;
l263 = nl263;
continue;
} else {
m4222 = m4197;
m4234 = m4209;
m4233 = m4208;
m4239 = m4214;
m4240 = m4215;
m4236 = m4211;
m4223 = m4198;
break;
}
}
m4247 = m4222;
m4260 = m4234;
m4258 = m4233;
m4265 = m4239;
m4266 = m4240;
m4262 = m4236;
m4248 = m4223;
} else {
m4247 = m4018;
m4260 = m4031;
m4258 = m4029;
m4265 = m4036;
m4266 = m4037;
m4262 = m4033;
m4248 = m4019;
}
u32 v900 = At<u32>(a2, 0x4);
m4300 = v900;
m4279 = m4247;
m4292 = m4260;
m4290 = m4258;
m4298 = m4265;
m4299 = m4266;
m4295 = m4262;
m4280 = m4248;
goto tail90;
}
tail90:;
{
u32 t727 = (u32)(m4300 & 0xFFFFFFFEu);
if (t727 == 0x2u) {
m4313 = m4279;  // warm 23
m4326 = m4292;  // warm 23
m4324 = m4290;  // warm 23
m4332 = m4298;  // warm 23
m4333 = m4299;  // warm 23
m4329 = m4295;  // warm 23
m4314 = m4280;  // warm 23
goto tail91;  // warm 23
}
u32 v901 = self->mUnk4C0;
u32 t728 = (u32)(v901 & 0xFFFFFFFEu);
if (t728 == 0x2u) {
f32 v902 = At<f32>(a2, 0xC);  // warm 24
if (!(!(v902 >= 0.0f))) {  // warm 24
if (!(!(v902 <= 1.0f))) {  // warm 24
m4313 = m4279;  // warm 24
m4326 = m4292;  // warm 24
m4324 = m4290;  // warm 24
m4332 = m4298;  // warm 24
m4333 = m4299;  // warm 24
m4329 = m4295;  // warm 24
m4314 = m4280;  // warm 24
goto tail91;  // warm 24
}
}
}
m4742 = m4292;
m4745 = m4295;
m4740 = m4290;
m4748 = m4298;
m4749 = m4299;
m4729 = m4279;
m4730 = m4280;
goto tail99;
}
tail91:;
{
f32 v903 = At<f32>(a2, 0xF4);
f32 t729 = __builtin_fabsf(v903);
f32 v904 = At<f32>(G_71013BEEAC, 0);
if (!(t729 < v904)) {
u32 v905 = self->mUnk1E0;
u32 v906 = At<u32>(a2, 0x420);
u32 t730 = (u32)(v906 + v905);
u64 v907 = At<u64>(frame, 0x78);
if (!((s32)v905 >= (s32)t730)) {
At<void*>(frame, 0x70) = (u8*)self + 0x9B8;
f32 l281 = t729;
u64 l282 = m4313;
u64 l284 = v907;
u64 l285 = (u64)v905;
u64 l286 = m4326;
for (;;) {
if (!((((u32)l285 >> 31) & 1) != 0)) {
u64 v908 = (u64)(s32)At<u32>((void*)l284, 0x0);
if (!(v908 <= (u64)(u32)(u32)l285)) {
u64 v909 = At<u64>(a2, 0x390);
u64 t731 = (u64)((u64)(u32)l285 >> 3);
u64 t732 = (u64)(t731 & 0x1FFFFFFCull);
u64 t733 = (u64)((u8*)v909) + t732;
u32 v910 = At<u32>((void*)t733, 0x0);
u32 t734 = (u32)(v910 >> ((u32)l285 & 31));
if (!(((t734 >> 0) & 1) == 0)) {
u64 v911 = (u64)(s32)self->mUnk498;
u64 v912 = self->mUnk4A0;
u64 m4347;
if ((s32)(u32)v911 < (s32)0x1u) {
m4347 = v912;
} else {
u64 t735 = (u64)(v911 & 0x3FFFFFFFFFFFFFFFull);
u64 m4341;
u64 l287 = t735;
u64 l289 = v912;
for (;;) {
u64 t736 = (u64)(l287 >> 1);
u64 t737 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l287 >> 1));
u64 t738 = (u64)(l287 + t737);
u64 t739 = (u64)(l289 + (t736 << 2));
u32 v913 = At<u32>((void*)t739, 0x0);
u64 t740 = (u64)(((s32)v913 < (s32)(u32)l285) ? t738 : t736);
u64 t741 = (u64)(((s32)v913 < (s32)(u32)l285) ? (u64)((u64)t739 + 0x4) : l289);
if ((s64)t740 > (s64)0x0ull) {
u64 nl287 = t740;
u64 nl289 = t741;
l287 = nl287;
l289 = nl289;
continue;
} else {
m4341 = t741;
break;
}
}
m4347 = m4341;
}
m4371 = v912;
m4360 = v911;
m4372 = m4347;
m4367 = l285;
m4359 = l282;
m4368 = l286;
m4352 = l281;
m4366 = l284;
m4370 = t730;
m4369 = m4329;
goto tail92;
}
}
}
m4523 = l285;
m4527 = t730;
m4514 = l282;
m4522 = l284;
m4524 = l286;
m4504 = l281;
m4526 = m4329;
goto tail97;
}
}
m4707 = m4324;
m4715 = m4332;
m4716 = m4333;
m4686 = t729;
m4709 = m4326;
m4712 = m4329;
goto tail98;
}
m4742 = m4326;
m4745 = m4329;
m4740 = m4324;
m4748 = m4332;
m4749 = m4333;
m4729 = m4313;
m4730 = m4314;
goto tail99;
}
tail92:;
{
u64 t742 = (u64)(m4371 + (m4360 << 2));
if (t742 == m4372) {
m4380 = m4359;
m4389 = m4368;
m4373 = m4352;
m4387 = m4366;
m4388 = m4367;
m4391 = m4370;
m4390 = m4369;
goto tail93;
}
u32 v914 = At<u32>((void*)m4372, 0x0);
if (!((s32)v914 <= (s32)(u32)m4367)) {
m4380 = m4359;
m4389 = m4368;
m4373 = m4352;
m4387 = m4366;
m4388 = m4367;
m4391 = m4370;
m4390 = m4369;
goto tail93;
}
u64 v915 = self->mUnk4B0;
if (v915 == 0) {
m4380 = m4359;
m4389 = m4368;
m4373 = m4352;
m4387 = m4366;
m4388 = m4367;
m4391 = m4370;
m4390 = m4369;
goto tail93;
}
u64 t743 = (u64)(m4372 - m4371);
u64 t744 = (u64)((s64)t743 >> 2);
u64 t745 = (u64)(v915 + t744 * 0x24ull);
u64 t746 = (u64)(t745 + 0x14ull);
m4431 = t746;
m4410 = m4352;
m4417 = m4359;
m4425 = m4366;
m4426 = m4367;
m4430 = m4370;
m4427 = m4368;
m4429 = m4369;
goto tail95;
}
tail93:;
{
u8 t747 = __atomic_load_n((u8*)((u8*)m4380), __ATOMIC_ACQUIRE);
if ((((u32)t747 >> 0) & 1) == 0) {
u64 r105 = Fn___cxa_guard_acquire(m4380, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4));
u64 m4395;
if ((u32)r105 == 0) {
u64 v916 = At<u64>(frame, 0x78);
m4395 = v916;
} else {
Fn_710132E190(G_7101A9E494);
Fn___cxa_guard_release(G_7101A9E4A0);
u64 v917 = At<u64>(frame, 0x78);
m4395 = v917;
}
m4407 = m4389;
m4404 = m4395;
m4405 = m4388;
m4409 = m4391;
m4408 = m4390;
goto tail94;
}
m4431 = (u64)(u64)G_7101A9E494;
m4410 = m4373;
m4417 = m4380;
m4425 = m4387;
m4426 = m4388;
m4430 = m4391;
m4427 = m4389;
m4429 = m4390;
goto tail95;
}
tail94:;
{
m4431 = (u64)(u64)G_7101A9E494;
m4410 = JUNK_S(0);
m4417 = (u64)(u64)G_7101A9E4A0;
m4425 = m4404;
m4426 = m4405;
m4430 = m4409;
m4427 = m4407;
m4429 = m4408;
goto tail95;
}
tail95:;
{
u32 v918 = At<u32>((void*)m4431, 0x0);
u32 v919 = At<u32>((void*)m4431, 0x4);
u32 t748 = (u32)(v919 + v918);
if ((s32)v918 < (s32)t748) {
f32 l290 = m4410;
u64 l291 = m4417;
u64 l293 = m4425;
u64 l294 = (u64)v919;
u64 l295 = (u64)v918;
for (;;) {
u32 v920 = self->mUnk468;
u32 v921 = self->mUnk478;
u32 t749 = (u32)(v920 + v921);
u64 v922 = At<u64>(a2, 0x408);
u32 t750 = (u32)((u32)l295 + t749);
u64 t751 = (u64)(s32)t750;
u64 t752 = (u64)(t751 >> 3);
u64 t753 = (u64)(t752 & 0x1FFFFFFFFFFFFFFCull);
u64 t754 = (u64)((u8*)v922) + t753;
u32 v923 = At<u32>((void*)t754, 0x0);
u32 t755 = (u32)(v923 >> (t750 & 31));
u64 m4437;
u64 m4441;
f32 m4433;
if (((t755 >> 0) & 1) != 0) {
u64 v924 = self->mUnk490;
u64 t756 = (u64)(v924 + (u64)(s64)(s32)(u32)l295 * (u64)(s64)(s32)0x14u);
u64 v925 = At<u64>(frame, 0x70);
u64 t757 = (u64)(t756 + 0xCull);
u64 t758 = (u64)(t756 + 0x10ull);
f32 r108 = Fn_7101380114(v925, t756, t757, t758, JUNK_X(4));
u64 v926 = At<u64>(frame, 0x78);
m4437 = (u64)(u64)G_7101A9E4A0;
m4441 = v926;
m4433 = r108;
} else {
m4437 = l291;
m4441 = l293;
m4433 = l290;
}
m4464 = l295;
m4461 = l294;
m4454 = m4437;
m4458 = m4441;
m4459 = m4426;
m4463 = m4430;
m4460 = m4427;
m4444 = m4433;
m4462 = m4429;
goto tail96;
}
}
m4523 = m4426;
m4527 = m4430;
m4514 = m4417;
m4522 = m4425;
m4524 = m4427;
m4504 = m4410;
m4526 = m4429;
goto tail97;
}
tail96:;
{
u32 t759 = (u32)((u32)m4464 + 0x1u);
u32 t760 = (u32)((u32)m4461 - 0x1u);
u64 m4495;
u64 m4499;
f32 m4491;
if ((u32)m4461 == 0x1u) {
m4495 = m4454;
m4499 = m4458;
m4491 = m4444;
} else {
u64 m4482;
u64 m4486;
f32 m4478;
u64 l296 = m4454;
u64 l298 = m4458;
u64 l299 = (u64)t760;
u64 l300 = (u64)t759;
for (;;) {
u32 v927 = self->mUnk468;
u32 v928 = self->mUnk478;
u32 t761 = (u32)(v927 + v928);
u64 v929 = At<u64>(a2, 0x408);
u32 t762 = (u32)((u32)l300 + t761);
u64 t763 = (u64)(s32)t762;
u64 t764 = (u64)(t763 >> 3);
u64 t765 = (u64)(t764 & 0x1FFFFFFFFFFFFFFCull);
u64 t766 = (u64)((u8*)v929) + t765;
u32 v930 = At<u32>((void*)t766, 0x0);
u32 t767 = (u32)(v930 >> (t762 & 31));
u64 m4471;
u64 m4475;
f32 m4467;
if (((t767 >> 0) & 1) != 0) {
u64 v931 = self->mUnk490;
u64 t768 = (u64)(v931 + (u64)(s64)(s32)(u32)l300 * (u64)(s64)(s32)0x14u);
u64 v932 = At<u64>(frame, 0x70);
u64 t769 = (u64)(t768 + 0xCull);
u64 t770 = (u64)(t768 + 0x10ull);
f32 r109 = Fn_7101380114(v932, t768, t769, t770, JUNK_X(4));
u64 v933 = At<u64>(frame, 0x78);
m4471 = (u64)(u64)G_7101A9E4A0;
m4475 = v933;
m4467 = r109;
} else {
m4471 = l296;
m4475 = l298;
m4467 = JUNK_S(0);
}
u32 t771 = (u32)((u32)l300 + 0x1u);
u32 t772 = (u32)((u32)l299 - 0x1u);
if ((u32)l299 == 0x1u) {
m4482 = m4471;
m4486 = m4475;
m4478 = m4467;
break;
} else {
u64 nl296 = m4471;
u64 nl298 = m4475;
u64 nl299 = (u64)t772;
u64 nl300 = (u64)t771;
l296 = nl296;
l298 = nl298;
l299 = nl299;
l300 = nl300;
continue;
}
}
m4495 = m4482;
m4499 = m4486;
m4491 = m4478;
}
m4523 = m4459;
m4527 = m4463;
m4514 = m4495;
m4522 = m4499;
m4524 = m4460;
m4504 = m4491;
m4526 = m4462;
goto tail97;
}
tail97:;
{
u32 t773 = (u32)((u32)m4523 + 0x1u);
f32 m4667;
u64 m4681;
if (t773 != m4527) {
u64 l301 = m4514;
u64 l303 = m4522;
u64 l304 = (u64)t773;
u64 l305 = m4524;
for (;;) {
u64 m4637;
u64 m4645;
if ((((u32)l304 >> 31) & 1) != 0) {
m4637 = l301;
m4645 = l303;
} else {
u64 v934 = (u64)(s32)At<u32>((void*)l303, 0x0);
u64 m4621;
u64 m4629;
if (v934 <= (u64)(u32)(u32)l304) {
m4621 = l301;
m4629 = l303;
} else {
u64 v935 = At<u64>(a2, 0x390);
u64 t774 = (u64)((u64)(u32)l304 >> 3);
u64 t775 = (u64)(t774 & 0x1FFFFFFCull);
u64 t776 = (u64)((u8*)v935) + t775;
u32 v936 = At<u32>((void*)t776, 0x0);
u32 t777 = (u32)(v936 >> ((u32)l304 & 31));
u64 m4605;
u64 m4613;
if (((t777 >> 0) & 1) == 0) {
m4605 = l301;
m4613 = l303;
} else {
u64 v937 = (u64)(s32)self->mUnk498;
u64 v938 = self->mUnk4A0;
u64 m4542;
if ((s32)(u32)v937 < (s32)0x1u) {
m4542 = v938;
} else {
u64 t778 = (u64)(v937 & 0x3FFFFFFFFFFFFFFFull);
u64 m4536;
u64 l306 = t778;
u64 l308 = v938;
for (;;) {
u64 t779 = (u64)(l306 >> 1);
u64 t780 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l306 >> 1));
u64 t781 = (u64)(l306 + t780);
u64 t782 = (u64)(l308 + (t779 << 2));
u32 v939 = At<u32>((void*)t782, 0x0);
u64 t783 = (u64)(((s32)v939 < (s32)(u32)l304) ? t781 : t779);
u64 t784 = (u64)(((s32)v939 < (s32)(u32)l304) ? (u64)((u64)t782 + 0x4) : l308);
if ((s64)t783 > (s64)0x0ull) {
u64 nl306 = t783;
u64 nl308 = t784;
l306 = nl306;
l308 = nl308;
continue;
} else {
m4536 = t784;
break;
}
}
m4542 = m4536;
}
u64 t785 = (u64)(v938 + (v937 << 2));
u64 m4560;
u64 m4550;
u64 m4548;
u64 m4558;
if (t785 == m4542) {
goto tail233;
}
{
u32 v940 = At<u32>((void*)m4542, 0x0);
if (!((s32)v940 <= (s32)(u32)l304)) {
goto tail233;
}
u64 v941 = self->mUnk4B0;
if (v941 == 0) {
goto tail233;
}
u64 t786 = (u64)(m4542 - v938);
u64 t787 = (u64)((s64)t786 >> 2);
u64 t788 = (u64)(v941 + t787 * 0x24ull);
u64 t789 = (u64)(t788 + 0x14ull);
m4560 = t789;
m4550 = l301;
m4558 = l303;
goto tail236;
}
tail233:;
{
u8 t790 = __atomic_load_n((u8*)((u8*)l301), __ATOMIC_ACQUIRE);
if ((((u32)t790 >> 0) & 1) == 0) {
u64 r110 = Fn___cxa_guard_acquire(l301, JUNK_X(1), JUNK_X(2), JUNK_X(3), JUNK_X(4));
u64 m4545;
if ((u32)r110 == 0) {
u64 v942 = At<u64>(frame, 0x78);
m4545 = v942;
} else {
Fn_710132E190(G_7101A9E494);
Fn___cxa_guard_release(G_7101A9E4A0);
u64 v943 = At<u64>(frame, 0x78);
m4545 = v943;
}
m4548 = m4545;
goto tail234;
}
m4560 = (u64)(u64)G_7101A9E494;
m4550 = l301;
m4558 = l303;
goto tail236;
}
tail234:;
{
m4560 = (u64)(u64)G_7101A9E494;
m4550 = (u64)(u64)G_7101A9E4A0;
m4558 = m4548;
goto tail236;
}
tail236:;
u32 v944 = At<u32>((void*)m4560, 0x0);
u32 v945 = At<u32>((void*)m4560, 0x4);
u32 t791 = (u32)(v945 + v944);
u64 m4589;
u64 m4597;
if ((s32)v944 < (s32)t791) {
u64 m4577;
u64 m4581;
v4f l309 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
u64 l310 = m4550;
u64 l312 = m4558;
u64 l313 = (u64)v945;
u64 l314 = (u64)v944;
for (;;) {
u32 v946 = self->mUnk468;
u32 v947 = self->mUnk478;
u32 t792 = (u32)(v946 + v947);
u64 v948 = At<u64>(a2, 0x408);
u32 t793 = (u32)((u32)l314 + t792);
u64 t794 = (u64)(s32)t793;
u64 t795 = (u64)(t794 >> 3);
u64 t796 = (u64)(t795 & 0x1FFFFFFFFFFFFFFCull);
u64 t797 = (u64)((u8*)v948) + t796;
u32 v949 = At<u32>((void*)t797, 0x0);
u32 t798 = (u32)(v949 >> (t793 & 31));
u64 m4566;
u64 m4570;
if (((t798 >> 0) & 1) != 0) {
u64 v950 = self->mUnk490;
u64 t799 = (u64)(v950 + (u64)(s64)(s32)(u32)l314 * (u64)(s64)(s32)0x14u);
u64 v951 = At<u64>(frame, 0x70);
u64 t800 = (u64)(t799 + 0xCull);
u64 t801 = (u64)(t799 + 0x10ull);
Fn_7101380114(v951, t799, t800, t801, JUNK_X(4));
u64 v952 = At<u64>(frame, 0x78);
m4566 = (u64)(u64)G_7101A9E4A0;
m4570 = v952;
} else {
m4566 = l310;
m4570 = l312;
}
u32 t802 = (u32)((u32)l314 + 0x1u);
u32 t803 = (u32)((u32)l313 - 0x1u);
if ((u32)l313 == 0x1u) {
m4577 = m4566;
m4581 = m4570;
break;
} else {
u64 nl310 = m4566;
u64 nl312 = m4570;
u64 nl313 = (u64)t803;
u64 nl314 = (u64)t802;
l310 = nl310;
l312 = nl312;
l313 = nl313;
l314 = nl314;
continue;
}
}
m4589 = m4577;
m4597 = m4581;
} else {
m4589 = m4550;
m4597 = m4558;
}
m4605 = m4589;
m4613 = m4597;
}
m4621 = m4605;
m4629 = m4613;
}
m4637 = m4621;
m4645 = m4629;
}
u32 t804 = (u32)((u32)l304 + 0x1u);
if (t804 != m4527) {
u64 nl301 = m4637;
u64 nl303 = m4645;
u64 nl304 = (u64)t804;
l301 = nl301;
l303 = nl303;
l304 = nl304;
continue;
} else {
break;
}
}
m4667 = JUNK_S(0);
m4681 = l305;
} else {
m4667 = m4504;
m4681 = m4524;
}
m4707 = JUNK_X(2);
m4715 = JUNK_X(3);
m4716 = JUNK_X(4);
m4686 = m4667;
m4709 = m4681;
m4712 = m4526;
goto tail98;
}
tail98:;
{
u64 v953 = self->mUnk9C0;
u64 v954 = (u64)(s32)self->mUnk9B8;
u64 t805 = (u64)(v953 + (u64)(s64)(s32)(u32)v954 * (u64)(s64)(s32)0x14u);
Pair2 p114 = Fn_Init13801B0(v953, t805, m4707, m4715, m4716);
u64 r114 = p114.x;
u64 y114 = p114.y;
m4742 = m4709;
m4745 = m4712;
m4740 = JUNK_X(2);
m4748 = JUNK_X(3);
m4749 = JUNK_X(4);
m4729 = r114;
m4730 = y114;
goto tail99;
}
tail99:;
{
u32 v955 = At<u32>(a2, 0x3F8);
self->mUnk538 = v955;
if (!(m4742 == m4745)) {
At<u32>(self, 0x540) = 0x0;
u32 v956 = At<u32>(a2, 0x400);
if (v956 == 0) {
u64 v957 = self->mUnk548;
u64 m4788;
u64 m4789;
u64 m4776;
u64 m4777;
u64 m4787;
if (v957 != 0) {
u64 v958 = At<u64>(G_710182C348, 0x10);  // warm 25
u64 v959 = At<u64>(G_710182C348, 0);  // warm 25
u64 t806 = (u64)(v957 - v959);  // warm 25
u64 t807 = (u64)(t806 >> 17);  // warm 25
u64 t808 = (u64)(t807 & 0x7FFFFFFFFFF8ull);  // warm 25
u64 t809 = (u64)((u8*)v958) + t808;  // warm 25
u64 v960 = At<u64>((void*)t809, 0x0);  // warm 25
u64 v961 = At<u64>(G_710182C368, 0);  // warm 25
u64 t810 = (u64)((v960 == 0x0ull) ? v961 : v960);  // warm 25
u64 m4768;  // warm 25
u64 m4769;  // warm 25
u64 m4756;  // warm 25
u64 m4757;  // warm 25
u64 m4767;  // warm 25
if (t810 == 0) {  // warm 25
m4768 = m4748;  // warm 25
m4769 = m4749;  // warm 25
m4756 = t810;  // warm 25
m4757 = v957;  // warm 25
m4767 = m4740;  // warm 25
} else {
u64 v962 = At<u64>((void*)t810, 0x0);  // warm 26
u64 v963 = At<u64>((void*)v962, 0x30);  // warm 26
Pair2 p115 = ((Pair2 (*)(u64, u64, u64, u64, u64, f32, f32))v963)(t810, v957, m4740, m4748, m4749, JUNK_S(0), JUNK_S(1));  // warm 26
u64 r115 = p115.x;  // warm 26
u64 y115 = p115.y;  // warm 26
m4768 = JUNK_X(3);  // warm 26
m4769 = JUNK_X(4);  // warm 26
m4756 = r115;  // warm 26
m4757 = y115;  // warm 26
m4767 = JUNK_X(2);  // warm 26
}
m4788 = m4768;  // warm 27
m4789 = m4769;  // warm 27
m4776 = m4756;  // warm 27
m4777 = m4757;  // warm 27
m4787 = m4767;  // warm 27
} else {
m4788 = m4748;
m4789 = m4749;
m4776 = m4729;
m4777 = v957;
m4787 = m4740;
}
m4947 = m4788;
m4948 = m4789;
m4929 = m4776;
m4930 = m4777;
m4940 = m4787;
goto tail104;
} else {
u32 v964 = At<u32>(self, 0x544);
u64 t811 = (u64)(s32)v956;
if (v964 < v956) {
u64 t812 = (u64)(t811 << 2);  // warm 28
u64 r116 = Fn__ZnamPKcPv(t812, G_71013B3A56, 0x0);  // warm 28
u64 v965 = self->mUnk548;  // warm 28
u64 v966 = (u64)(s32)At<u32>(self, 0x540);  // warm 28
u64 m4794;  // warm 28
if ((u32)v966 == 0) {  // warm 28
m4794 = v965;  // warm 28
} else {
u64 t813 = (u64)(v966 << 2);  // warm 29
u64 l315 = v965;  // warm 29
u64 l316 = t813;  // warm 29
u64 l317 = r116;  // warm 29
for (;;) {  // warm 29
u32 v967 = At<u32>((void*)l315, 0x0);  // warm 29
u64 t814 = (u64)(l316 - 0x4ull);  // warm 29
At<u32>((void*)l317, 0x0) = v967;  // warm 29
if (l316 != 0x4ull) {  // warm 29
u64 nl315 = (u64)((u64)l315 + 0x4);  // warm 29
u64 nl316 = t814;  // warm 29
u64 nl317 = (u64)((u64)l317 + 0x4);  // warm 29
l315 = nl315;  // warm 29
l316 = nl316;  // warm 29
l317 = nl317;  // warm 29
continue;
} else {
break;
}
}
u64 v968 = self->mUnk548;  // warm 30
m4794 = v968;  // warm 30
}
m4805 = m4794;  // warm 31
m4807 = r116;  // warm 31
m4808 = v956;  // warm 31
m4804 = r116;  // warm 31
goto tail100;  // warm 31
} else {
u64 v969 = self->mUnk548;
m4885 = t811;
m4876 = v969;
m4882 = m4748;
m4883 = m4749;
m4864 = m4729;
m4865 = m4730;
m4875 = m4740;
goto tail102;
}
}
}
m4980 = m4748;
m4981 = m4749;
m4961 = m4729;
m4962 = m4730;
m4972 = m4740;
goto tail105;
}
tail100:;
{
u64 m4828;
u64 m4829;
if (m4805 != 0) {
u64 v970 = At<u64>(G_710182C348, 0x10);
u64 v971 = At<u64>(G_710182C348, 0);
u64 t815 = (u64)(m4805 - v971);
u64 t816 = (u64)(t815 >> 17);
u64 t817 = (u64)(t816 & 0x7FFFFFFFFFF8ull);
u64 t818 = (u64)((u8*)v970) + t817;
u64 v972 = At<u64>((void*)t818, 0x0);
u64 v973 = At<u64>(G_710182C368, 0);
u64 t819 = (u64)((v972 == 0x0ull) ? v973 : v972);
u64 m4819;
u64 m4820;
if (t819 == 0) {
m4819 = t819;
m4820 = m4805;
} else {
u64 v974 = At<u64>((void*)t819, 0x0);
u64 v975 = At<u64>((void*)v974, 0x30);
Pair2 p117 = ((Pair2 (*)(u64, u64))v975)(t819, m4805);
u64 r117 = p117.x;
u64 y117 = p117.y;
m4819 = r117;
m4820 = y117;
}
m4828 = m4819;
m4829 = m4820;
} else {
m4828 = m4804;
m4829 = m4805;
}
m4846 = m4807;
m4847 = m4808;
m4843 = m4828;
m4844 = m4829;
goto tail101;
}
tail101:;
{
self->mUnk548 = m4846;
At<u32>(self, 0x544) = m4847;
u64 v976 = (u64)(s32)At<u32>(a2, 0x400);
if ((u32)v976 != 0) {
m4885 = v976;
m4876 = m4846;
m4882 = JUNK_X(3);
m4883 = JUNK_X(4);
m4864 = m4843;
m4865 = m4844;
m4875 = JUNK_X(2);
goto tail102;
}
m4917 = 0x0;
m4915 = JUNK_X(3);
m4916 = JUNK_X(4);
m4897 = m4843;
m4898 = m4844;
m4908 = JUNK_X(2);
goto tail103;
}
tail102:;
{
u64 v977 = At<u64>(a2, 0x408);
u64 t820 = (u64)(v977 + (m4885 << 2));
u64 l318 = m4876;
u64 l319 = v977;
for (;;) {
u32 v978 = At<u32>((void*)l319, 0x0);
At<u32>((void*)l318, 0x0) = v978;
if ((u64)((u64)l319 + 0x4) != t820) {
u64 nl318 = (u64)((u64)l318 + 0x4);
u64 nl319 = (u64)((u64)l319 + 0x4);
l318 = nl318;
l319 = nl319;
continue;
} else {
break;
}
}
u32 v979 = At<u32>(a2, 0x400);
m4917 = v979;
m4915 = m4882;
m4916 = m4883;
m4897 = m4864;
m4898 = m4865;
m4908 = m4875;
goto tail103;
}
tail103:;
{
At<u32>(self, 0x540) = m4917;
m4980 = m4915;
m4981 = m4916;
m4961 = m4897;
m4962 = m4898;
m4972 = m4908;
goto tail105;
}
tail104:;
{
At<u64>(self, 0x540) = 0x0;
self->mUnk548 = 0x0;
m4980 = m4947;
m4981 = m4948;
m4961 = m4929;
m4962 = m4930;
m4972 = m4940;
goto tail105;
}
tail105:;
{
u32 v980 = At<u32>(a2, 0x410);
self->mUnk550 = v980;
f32 v981 = At<f32>(a2, 0x140);
self->mUnk57C = v981;
m5017 = m4980;
m5018 = m4981;
m4998 = m4961;
m4999 = m4962;
m5009 = m4972;
goto tail106;
}
tail106:;
{
f32 v982 = At<f32>(self, 0x554);
f32 v983 = At<f32>(a2, 0x120);
f32 v984 = At<f32>(self, 0x558);
f32 v985 = At<f32>(a2, 0x124);
if ((v982 == v983) ? v984 == v985 : 0) {
f32 v986 = At<f32>(self, 0x55C);
f32 v987 = At<f32>(a2, 0x128);
if (!(v986 == v987)) {
m5097 = m5017;
m5098 = m5018;
goto tail108;
} else {
f32 v988 = At<f32>(self, 0x560);
f32 v989 = At<f32>(a2, 0x12C);
if (!(v988 == v989)) {
m5097 = m5017;
m5098 = m5018;
goto tail108;
} else {
f32 v990 = At<f32>(a2, 0xD0);
f32 v991 = self->mUnk570;
if (!(v990 == v991)) {
m5032 = v987;
m5024 = v983;
m5033 = v989;
m5025 = v985;
m5038 = m4998;
m5039 = m4999;
m5049 = m5009;
m5057 = m5017;
m5058 = m5018;
m5026 = v990;
goto tail107;
} else {
f32 v992 = At<f32>(a2, 0xD4);
f32 v993 = self->mUnk578;
if (v992 == v993) {
m6252 = m5017;
m6253 = m5018;
goto tail155;
} else {
m5032 = v987;
m5024 = v983;
m5033 = v989;
m5025 = v985;
m5038 = m4998;
m5039 = m4999;
m5049 = m5009;
m5057 = m5017;
m5058 = m5018;
m5026 = v990;
goto tail107;
}
}
}
}
} else {
m5097 = m5017;
m5098 = m5018;
goto tail108;
}
}
tail107:;
{
m6185 = m5032;
m6177 = m5024;
m6186 = m5033;
m6178 = m5025;
m6191 = m5038;
m6192 = m5039;
m6202 = m5049;
m6211 = m5057;
m6212 = m5058;
m6179 = m5026;
m6203 = 0x0;
goto tail154;
}
tail108:;
{
Fn_memset((frame + 0x118), 0x0, 0x104, m5097, m5098);
u64 v994 = (u64)(s32)At<u32>(a2, 0x2C);
At<u64>(frame, 0x21C) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0x224) = 0xFFFFFFFFFFFFFFFF;
Fn_OptionalRecordVector_Reserve((frame + 0x120), v994);
f32 v995 = At<f32>(a2, 0x30);
f32 v996 = At<f32>(a2, 0x34);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v995;
At<f32>(frame, 0x94) = v996;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v997 = At<f32>(frame, 0x90);
f32 v998 = At<f32>(frame, 0x94);
f32 t821 = v997 + 1.0f;
u32 v999 = At<u32>(frame, 0x11C);
f32 t822 = t821 * 0.5f;
f32 t823 = v998 + 1.0f;
f32 t824 = t823 * 0.5f;
u32 m5110;
if (((v999 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 32
u32 v1000 = At<u32>(frame, 0x11C);  // warm 32
m5110 = v1000;  // warm 32
} else {
m5110 = v999;
}
m5127 = m5110;
m5113 = t822;
m5114 = t824;
goto tail109;
}
tail109:;
{
u32 v1001 = (u32)At<u8>(frame, 0x174);
u32 t825 = (u32)(m5127 | 0x20u);
At<u32>(frame, 0x11C) = t825;
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5113;
At<f32>(frame, 0x168) = m5114;
At<u64>(frame, 0x16C) = 0x3F800000;
if (!(v1001 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail110;
}
tail110:;
{
f32 v1002 = At<f32>(a2, 0x38);
f32 v1003 = At<f32>(a2, 0x3C);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1002;
At<f32>(frame, 0x94) = v1003;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1004 = At<f32>(frame, 0x90);
f32 v1005 = At<f32>(frame, 0x94);
f32 t826 = v1004 + 1.0f;
u32 v1006 = At<u32>(frame, 0x11C);
f32 t827 = t826 * 0.5f;
f32 t828 = v1005 + 1.0f;
f32 t829 = t828 * 0.5f;
u32 m5152;
if (((v1006 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 33
u32 v1007 = At<u32>(frame, 0x11C);  // warm 33
m5152 = v1007;  // warm 33
} else {
m5152 = v1006;
}
m5169 = m5152;
m5155 = t827;
m5156 = t829;
goto tail111;
}
tail111:;
{
u32 t830 = (u32)(m5169 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5155;
At<u32>(frame, 0x11C) = t830;
u32 v1008 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5156;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1008 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail112;
}
tail112:;
{
f32 v1009 = At<f32>(a2, 0x40);
f32 v1010 = At<f32>(a2, 0x44);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1009;
At<f32>(frame, 0x94) = v1010;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1011 = At<f32>(frame, 0x90);
f32 v1012 = At<f32>(frame, 0x94);
f32 t831 = v1011 + 1.0f;
u32 v1013 = At<u32>(frame, 0x11C);
f32 t832 = t831 * 0.5f;
f32 t833 = v1012 + 1.0f;
f32 t834 = t833 * 0.5f;
u32 m5194;
if (((v1013 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 34
u32 v1014 = At<u32>(frame, 0x11C);  // warm 34
m5194 = v1014;  // warm 34
} else {
m5194 = v1013;
}
m5211 = m5194;
m5197 = t832;
m5198 = t834;
goto tail113;
}
tail113:;
{
u32 t835 = (u32)(m5211 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5197;
At<u32>(frame, 0x11C) = t835;
u32 v1015 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5198;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1015 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail114;
}
tail114:;
{
f32 v1016 = At<f32>(a2, 0x48);
f32 v1017 = At<f32>(a2, 0x4C);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1016;
At<f32>(frame, 0x94) = v1017;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1018 = At<f32>(frame, 0x90);
f32 v1019 = At<f32>(frame, 0x94);
f32 t836 = v1018 + 1.0f;
u32 v1020 = At<u32>(frame, 0x11C);
f32 t837 = t836 * 0.5f;
f32 t838 = v1019 + 1.0f;
f32 t839 = t838 * 0.5f;
u32 m5236;
if (((v1020 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 35
u32 v1021 = At<u32>(frame, 0x11C);  // warm 35
m5236 = v1021;  // warm 35
} else {
m5236 = v1020;
}
m5253 = m5236;
m5239 = t837;
m5240 = t839;
goto tail115;
}
tail115:;
{
u32 t840 = (u32)(m5253 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5239;
At<u32>(frame, 0x11C) = t840;
u32 v1022 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5240;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1022 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail116;
}
tail116:;
{
f32 v1023 = At<f32>(a2, 0x50);
f32 v1024 = At<f32>(a2, 0x54);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1023;
At<f32>(frame, 0x94) = v1024;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1025 = At<f32>(frame, 0x90);
f32 v1026 = At<f32>(frame, 0x94);
f32 t841 = v1025 + 1.0f;
u32 v1027 = At<u32>(frame, 0x11C);
f32 t842 = t841 * 0.5f;
f32 t843 = v1026 + 1.0f;
f32 t844 = t843 * 0.5f;
u32 m5278;
if (((v1027 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 36
u32 v1028 = At<u32>(frame, 0x11C);  // warm 36
m5278 = v1028;  // warm 36
} else {
m5278 = v1027;
}
m5295 = m5278;
m5281 = t842;
m5282 = t844;
goto tail117;
}
tail117:;
{
u32 v1029 = (u32)At<u8>(frame, 0x174);
u32 t845 = (u32)(m5295 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<u32>(frame, 0x11C) = t845;
At<f32>(frame, 0x164) = m5281;
At<f32>(frame, 0x168) = m5282;
At<u64>(frame, 0x16C) = 0x3F800000;
if (!(v1029 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail118;
}
tail118:;
{
f32 v1030 = At<f32>(a2, 0x58);
f32 v1031 = At<f32>(a2, 0x5C);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1030;
At<f32>(frame, 0x94) = v1031;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1032 = At<f32>(frame, 0x90);
f32 v1033 = At<f32>(frame, 0x94);
f32 t846 = v1032 + 1.0f;
u32 v1034 = At<u32>(frame, 0x11C);
f32 t847 = t846 * 0.5f;
f32 t848 = v1033 + 1.0f;
f32 t849 = t848 * 0.5f;
u32 m5320;
if (((v1034 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 37
u32 v1035 = At<u32>(frame, 0x11C);  // warm 37
m5320 = v1035;  // warm 37
} else {
m5320 = v1034;
}
m5337 = m5320;
m5323 = t847;
m5324 = t849;
goto tail119;
}
tail119:;
{
u32 t850 = (u32)(m5337 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5323;
At<u32>(frame, 0x11C) = t850;
u32 v1036 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5324;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1036 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail120;
}
tail120:;
{
f32 v1037 = At<f32>(a2, 0x60);
f32 v1038 = At<f32>(a2, 0x64);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1037;
At<f32>(frame, 0x94) = v1038;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1039 = At<f32>(frame, 0x90);
f32 v1040 = At<f32>(frame, 0x94);
f32 t851 = v1039 + 1.0f;
u32 v1041 = At<u32>(frame, 0x11C);
f32 t852 = t851 * 0.5f;
f32 t853 = v1040 + 1.0f;
f32 t854 = t853 * 0.5f;
u32 m5362;
if (((v1041 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 38
u32 v1042 = At<u32>(frame, 0x11C);  // warm 38
m5362 = v1042;  // warm 38
} else {
m5362 = v1041;
}
m5379 = m5362;
m5365 = t852;
m5366 = t854;
goto tail121;
}
tail121:;
{
u32 t855 = (u32)(m5379 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5365;
At<u32>(frame, 0x11C) = t855;
u32 v1043 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5366;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1043 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail122;
}
tail122:;
{
f32 v1044 = At<f32>(a2, 0x68);
f32 v1045 = At<f32>(a2, 0x6C);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1044;
At<f32>(frame, 0x94) = v1045;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1046 = At<f32>(frame, 0x90);
f32 v1047 = At<f32>(frame, 0x94);
f32 t856 = v1046 + 1.0f;
u32 v1048 = At<u32>(frame, 0x11C);
f32 t857 = t856 * 0.5f;
f32 t858 = v1047 + 1.0f;
f32 t859 = t858 * 0.5f;
u32 m5404;
if (((v1048 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 39
u32 v1049 = At<u32>(frame, 0x11C);  // warm 39
m5404 = v1049;  // warm 39
} else {
m5404 = v1048;
}
m5421 = m5404;
m5407 = t857;
m5408 = t859;
goto tail123;
}
tail123:;
{
u32 t860 = (u32)(m5421 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5407;
At<u32>(frame, 0x11C) = t860;
u32 v1050 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5408;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1050 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail124;
}
tail124:;
{
f32 v1051 = At<f32>(a2, 0x70);
f32 v1052 = At<f32>(a2, 0x74);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1051;
At<f32>(frame, 0x94) = v1052;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1053 = At<f32>(frame, 0x90);
f32 v1054 = At<f32>(frame, 0x94);
f32 t861 = v1053 + 1.0f;
u32 v1055 = At<u32>(frame, 0x11C);
f32 t862 = t861 * 0.5f;
f32 t863 = v1054 + 1.0f;
f32 t864 = t863 * 0.5f;
u32 m5446;
if (((v1055 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 40
u32 v1056 = At<u32>(frame, 0x11C);  // warm 40
m5446 = v1056;  // warm 40
} else {
m5446 = v1055;
}
m5463 = m5446;
m5449 = t862;
m5450 = t864;
goto tail125;
}
tail125:;
{
u32 v1057 = (u32)At<u8>(frame, 0x174);
u32 t865 = (u32)(m5463 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<u32>(frame, 0x11C) = t865;
At<f32>(frame, 0x164) = m5449;
At<f32>(frame, 0x168) = m5450;
At<u64>(frame, 0x16C) = 0x3F800000;
if (!(v1057 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail126;
}
tail126:;
{
f32 v1058 = At<f32>(a2, 0x78);
f32 v1059 = At<f32>(a2, 0x7C);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1058;
At<f32>(frame, 0x94) = v1059;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1060 = At<f32>(frame, 0x90);
f32 v1061 = At<f32>(frame, 0x94);
f32 t866 = v1060 + 1.0f;
u32 v1062 = At<u32>(frame, 0x11C);
f32 t867 = t866 * 0.5f;
f32 t868 = v1061 + 1.0f;
f32 t869 = t868 * 0.5f;
u32 m5488;
if (((v1062 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 41
u32 v1063 = At<u32>(frame, 0x11C);  // warm 41
m5488 = v1063;  // warm 41
} else {
m5488 = v1062;
}
m5505 = m5488;
m5491 = t867;
m5492 = t869;
goto tail127;
}
tail127:;
{
u32 t870 = (u32)(m5505 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5491;
At<u32>(frame, 0x11C) = t870;
u32 v1064 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5492;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1064 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail128;
}
tail128:;
{
f32 v1065 = At<f32>(a2, 0x80);
f32 v1066 = At<f32>(a2, 0x84);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1065;
At<f32>(frame, 0x94) = v1066;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1067 = At<f32>(frame, 0x90);
f32 v1068 = At<f32>(frame, 0x94);
f32 t871 = v1067 + 1.0f;
u32 v1069 = At<u32>(frame, 0x11C);
f32 t872 = t871 * 0.5f;
f32 t873 = v1068 + 1.0f;
f32 t874 = t873 * 0.5f;
u32 m5530;
if (((v1069 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 42
u32 v1070 = At<u32>(frame, 0x11C);  // warm 42
m5530 = v1070;  // warm 42
} else {
m5530 = v1069;
}
m5547 = m5530;
m5533 = t872;
m5534 = t874;
goto tail129;
}
tail129:;
{
u32 t875 = (u32)(m5547 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5533;
At<u32>(frame, 0x11C) = t875;
u32 v1071 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5534;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1071 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail130;
}
tail130:;
{
f32 v1072 = At<f32>(a2, 0x88);
f32 v1073 = At<f32>(a2, 0x8C);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1072;
At<f32>(frame, 0x94) = v1073;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1074 = At<f32>(frame, 0x90);
f32 v1075 = At<f32>(frame, 0x94);
f32 t876 = v1074 + 1.0f;
u32 v1076 = At<u32>(frame, 0x11C);
f32 t877 = t876 * 0.5f;
f32 t878 = v1075 + 1.0f;
f32 t879 = t878 * 0.5f;
u32 m5572;
if (((v1076 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 43
u32 v1077 = At<u32>(frame, 0x11C);  // warm 43
m5572 = v1077;  // warm 43
} else {
m5572 = v1076;
}
m5589 = m5572;
m5575 = t877;
m5576 = t879;
goto tail131;
}
tail131:;
{
u32 t880 = (u32)(m5589 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5575;
At<u32>(frame, 0x11C) = t880;
u32 v1078 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5576;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1078 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail132;
}
tail132:;
{
f32 v1079 = At<f32>(a2, 0x90);
f32 v1080 = At<f32>(a2, 0x94);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1079;
At<f32>(frame, 0x94) = v1080;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1081 = At<f32>(frame, 0x90);
f32 v1082 = At<f32>(frame, 0x94);
f32 t881 = v1081 + 1.0f;
u32 v1083 = At<u32>(frame, 0x11C);
f32 t882 = t881 * 0.5f;
f32 t883 = v1082 + 1.0f;
f32 t884 = t883 * 0.5f;
u32 m5614;
if (((v1083 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 44
u32 v1084 = At<u32>(frame, 0x11C);  // warm 44
m5614 = v1084;  // warm 44
} else {
m5614 = v1083;
}
m5631 = m5614;
m5617 = t882;
m5618 = t884;
goto tail133;
}
tail133:;
{
u32 v1085 = (u32)At<u8>(frame, 0x174);
u32 t885 = (u32)(m5631 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<u32>(frame, 0x11C) = t885;
At<f32>(frame, 0x164) = m5617;
At<f32>(frame, 0x168) = m5618;
At<u64>(frame, 0x16C) = 0x3F800000;
if (!(v1085 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail134;
}
tail134:;
{
f32 v1086 = At<f32>(a2, 0x98);
f32 v1087 = At<f32>(a2, 0x9C);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1086;
At<f32>(frame, 0x94) = v1087;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1088 = At<f32>(frame, 0x90);
f32 v1089 = At<f32>(frame, 0x94);
f32 t886 = v1088 + 1.0f;
u32 v1090 = At<u32>(frame, 0x11C);
f32 t887 = t886 * 0.5f;
f32 t888 = v1089 + 1.0f;
f32 t889 = t888 * 0.5f;
u32 m5656;
if (((v1090 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 45
u32 v1091 = At<u32>(frame, 0x11C);  // warm 45
m5656 = v1091;  // warm 45
} else {
m5656 = v1090;
}
m5673 = m5656;
m5659 = t887;
m5660 = t889;
goto tail135;
}
tail135:;
{
u32 t890 = (u32)(m5673 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5659;
At<u32>(frame, 0x11C) = t890;
u32 v1092 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5660;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1092 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail136;
}
tail136:;
{
f32 v1093 = At<f32>(a2, 0xA0);
f32 v1094 = At<f32>(a2, 0xA4);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1093;
At<f32>(frame, 0x94) = v1094;
Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1095 = At<f32>(frame, 0x90);
f32 v1096 = At<f32>(frame, 0x94);
f32 t891 = v1095 + 1.0f;
u32 v1097 = At<u32>(frame, 0x11C);
f32 t892 = t891 * 0.5f;
f32 t893 = v1096 + 1.0f;
f32 t894 = t893 * 0.5f;
u32 m5698;
if (((v1097 >> 5) & 1) != 0) {
Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 46
u32 v1098 = At<u32>(frame, 0x11C);  // warm 46
m5698 = v1098;  // warm 46
} else {
m5698 = v1097;
}
m5715 = m5698;
m5701 = t892;
m5702 = t894;
goto tail137;
}
tail137:;
{
u32 t895 = (u32)(m5715 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5701;
At<u32>(frame, 0x11C) = t895;
u32 v1099 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5702;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1099 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
goto tail138;
}
tail138:;
{
f32 v1100 = At<f32>(a2, 0xA8);
f32 v1101 = At<f32>(a2, 0xAC);
At<u32>(frame, 0x98) = 0x3F800000;
At<f32>(frame, 0x90) = v1100;
At<f32>(frame, 0x94) = v1101;
Floats4f r150 = Fn_OptionalRecordBuilder_Begin((frame + 0x118), (frame + 0x90));
f32 v1102 = At<f32>(frame, 0x90);
f32 v1103 = At<f32>(frame, 0x94);
f32 t896 = v1102 + 1.0f;
u32 v1104 = At<u32>(frame, 0x11C);
f32 t897 = t896 * 0.5f;
f32 t898 = v1103 + 1.0f;
f32 t899 = t898 * 0.5f;
u32 m5740;
f32 m5734;
f32 m5735;
f32 m5736;
f32 m5737;
if (((v1104 >> 5) & 1) != 0) {
Floats4f r151 = Fn_OptionalRecordBuilder_End((frame + 0x118));  // warm 47
u32 v1105 = At<u32>(frame, 0x11C);  // warm 47
m5740 = v1105;  // warm 47
m5734 = r151.f0;  // warm 47
m5735 = r151.f1;  // warm 47
m5736 = r151.f2;  // warm 47
m5737 = r151.f3;  // warm 47
} else {
m5740 = v1104;
m5734 = t898;
m5735 = v1103;
m5736 = r150.f2;
m5737 = r150.f3;
}
m5757 = m5740;
m5743 = t897;
m5744 = t899;
m5741 = m5734;
m5742 = m5735;
m5749 = m5736;
m5750 = m5737;
goto tail139;
}
tail139:;
{
u32 t900 = (u32)(m5757 | 0x20u);
At<u32>(frame, 0x220) = 0x28;
At<f32>(frame, 0x164) = m5743;
At<u32>(frame, 0x11C) = t900;
u32 v1106 = (u32)At<u8>(frame, 0x174);
At<f32>(frame, 0x168) = m5744;
At<u64>(frame, 0x16C) = 0x0;
if (!(v1106 != 0)) {
At<u8>(frame, 0x174) = 0x1;
}
m5759 = m5741;
m5760 = m5742;
m5767 = m5749;
m5768 = m5750;
goto tail140;
}
tail140:;
{
u32 v1107 = At<u32>(frame, 0x20C);
if (!(v1107 > 0x35u)) {
u64 r152 = Fn_AllocTagged(0xD8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u64 v1108 = At<u64>(frame, 0x210);
u64 v1109 = (u64)(s32)At<u32>(frame, 0x208);
u64 m5778;
if ((u32)v1109 == 0) {
m5778 = v1108;
} else {
u64 t901 = (u64)(v1109 << 2);
u64 l320 = v1108;
u64 l321 = t901;
u64 l322 = r152;
for (;;) {
u32 v1110 = At<u32>((void*)l320, 0x0);
u64 t902 = (u64)(l321 - 0x4ull);
At<u32>((void*)l322, 0x0) = v1110;
if (l321 != 0x4ull) {
u64 nl320 = (u64)((u64)l320 + 0x4);
u64 nl321 = t902;
u64 nl322 = (u64)((u64)l322 + 0x4);
l320 = nl320;
l321 = nl321;
l322 = nl322;
continue;
} else {
break;
}
}
u64 v1111 = At<u64>(frame, 0x210);
m5778 = v1111;
}
m5789 = m5778;
m5791 = r152;
goto tail141;
}
m5836 = m5759;
m5837 = m5760;
m5844 = m5767;
m5845 = m5768;
goto tail143;
}
tail141:;
{
f32 m5807;
f32 m5808;
f32 m5809;
f32 m5810;
if (m5789 != 0) {
u64 v1112 = At<u64>(G_710182C348, 0x10);  // warm 48
u64 v1113 = At<u64>(G_710182C348, 0);  // warm 48
u64 t903 = (u64)(m5789 - v1113);  // warm 48
u64 t904 = (u64)(t903 >> 17);  // warm 48
u64 t905 = (u64)(t904 & 0x7FFFFFFFFFF8ull);  // warm 48
u64 t906 = (u64)((u8*)v1112) + t905;  // warm 48
u64 v1114 = At<u64>((void*)t906, 0x0);  // warm 48
u64 v1115 = At<u64>(G_710182C368, 0);  // warm 48
u64 t907 = (u64)((v1114 == 0x0ull) ? v1115 : v1114);  // warm 48
f32 m5798;  // warm 48
f32 m5799;  // warm 48
f32 m5800;  // warm 48
f32 m5801;  // warm 48
if (t907 == 0) {  // warm 48
m5798 = JUNK_S(0);  // warm 48
m5799 = JUNK_S(1);  // warm 48
m5800 = JUNK_S(2);  // warm 48
m5801 = JUNK_S(3);  // warm 48
} else {
u64 v1116 = At<u64>((void*)t907, 0x0);  // warm 49
u64 v1117 = At<u64>((void*)v1116, 0x30);  // warm 49
Floats4f r153 = ((Floats4f (*)(u64, u64))v1117)(t907, m5789);  // warm 49
m5798 = r153.f0;  // warm 49
m5799 = r153.f1;  // warm 49
m5800 = r153.f2;  // warm 49
m5801 = r153.f3;  // warm 49
}
m5807 = m5798;  // warm 50
m5808 = m5799;  // warm 50
m5809 = m5800;  // warm 50
m5810 = m5801;  // warm 50
} else {
m5807 = JUNK_S(0);
m5808 = JUNK_S(1);
m5809 = JUNK_S(2);
m5810 = JUNK_S(3);
}
m5829 = m5791;
m5816 = m5807;
m5817 = m5808;
m5824 = m5809;
m5825 = m5810;
goto tail142;
}
tail142:;
{
At<u64>(frame, 0x210) = m5829;
At<u32>(frame, 0x20C) = 0x36;
m5836 = m5816;
m5837 = m5817;
m5844 = m5824;
m5845 = m5825;
goto tail143;
}
tail143:;
{
Floats4f r154 = Fn_7100159618((frame + 0x118), 0x8);
Floats4f r155 = Fn_7100159618((frame + 0x118), 0xA);
Floats4f r156 = Fn_7100159618((frame + 0x118), 0xB);
Floats4f r157 = Fn_7100159618((frame + 0x118), 0x8);
Floats4f r158 = Fn_7100159618((frame + 0x118), 0x9);
Floats4f r159 = Fn_7100159618((frame + 0x118), 0xA);
Floats4f r160 = Fn_7100159618((frame + 0x118), 0x8);
Floats4f r161 = Fn_7100159618((frame + 0x118), 0xF);
Floats4f r162 = Fn_7100159618((frame + 0x118), 0x9);
Floats4f r163 = Fn_7100159618((frame + 0x118), 0x8);
Floats4f r164 = Fn_7100159618((frame + 0x118), 0xC);
Floats4f r165 = Fn_7100159618((frame + 0x118), 0xF);
Floats4f r166 = Fn_7100159618((frame + 0x118), 0xC);
Floats4f r167 = Fn_7100159618((frame + 0x118), 0xE);
Floats4f r168 = Fn_7100159618((frame + 0x118), 0xF);
Floats4f r169 = Fn_7100159618((frame + 0x118), 0xC);
Floats4f r170 = Fn_7100159618((frame + 0x118), 0xD);
Floats4f r171 = Fn_7100159618((frame + 0x118), 0xE);
Floats4f r172 = Fn_7100159618((frame + 0x118), 0xC);
Floats4f r173 = Fn_7100159618((frame + 0x118), 0x7);
Floats4f r174 = Fn_7100159618((frame + 0x118), 0xD);
Floats4f r175 = Fn_7100159618((frame + 0x118), 0xC);
Floats4f r176 = Fn_7100159618((frame + 0x118), 0x4);
Floats4f r177 = Fn_7100159618((frame + 0x118), 0x7);
Floats4f r178 = Fn_7100159618((frame + 0x118), 0xC);
Floats4f r179 = Fn_7100159618((frame + 0x118), 0x0);
Floats4f r180 = Fn_7100159618((frame + 0x118), 0x4);
Floats4f r181 = Fn_7100159618((frame + 0x118), 0xC);
Floats4f r182 = Fn_7100159618((frame + 0x118), 0x8);
Floats4f r183 = Fn_7100159618((frame + 0x118), 0x0);
Floats4f r184 = Fn_7100159618((frame + 0x118), 0x0);
Floats4f r185 = Fn_7100159618((frame + 0x118), 0x8);
Floats4f r186 = Fn_7100159618((frame + 0x118), 0xB);
Floats4f r187 = Fn_7100159618((frame + 0x118), 0x0);
Floats4f r188 = Fn_7100159618((frame + 0x118), 0xB);
Floats4f r189 = Fn_7100159618((frame + 0x118), 0x1);
Floats4f r190 = Fn_7100159618((frame + 0x118), 0x0);
Floats4f r191 = Fn_7100159618((frame + 0x118), 0x1);
Floats4f r192 = Fn_7100159618((frame + 0x118), 0x2);
Floats4f r193 = Fn_7100159618((frame + 0x118), 0x0);
Floats4f r194 = Fn_7100159618((frame + 0x118), 0x2);
Floats4f r195 = Fn_7100159618((frame + 0x118), 0x3);
Floats4f r196 = Fn_7100159618((frame + 0x118), 0x4);
Floats4f r197 = Fn_7100159618((frame + 0x118), 0x0);
Floats4f r198 = Fn_7100159618((frame + 0x118), 0x3);
Floats4f r199 = Fn_7100159618((frame + 0x118), 0x4);
Floats4f r200 = Fn_7100159618((frame + 0x118), 0x3);
Floats4f r201 = Fn_7100159618((frame + 0x118), 0x5);
Floats4f r202 = Fn_7100159618((frame + 0x118), 0x4);
Floats4f r203 = Fn_7100159618((frame + 0x118), 0x5);
Floats4f r204 = Fn_7100159618((frame + 0x118), 0x6);
Floats4f r205 = Fn_7100159618((frame + 0x118), 0x4);
Floats4f r206 = Fn_7100159618((frame + 0x118), 0x6);
Floats4f r207 = Fn_7100159618((frame + 0x118), 0x7);
new ((frame + 0x90)) Result(Fn_710015A42C((frame + 0x118), 0x0));
f32 m5880;
f32 m5881;
f32 m5882;
f32 m5883;
if ((u64)(u64)((frame + 0x90)) == (u64)((u64)self + 0x628)) {
m5880 = JUNK_S(0);
m5881 = JUNK_S(1);
m5882 = JUNK_S(2);
m5883 = JUNK_S(3);
} else {
u32 v1118 = (u32)At<u8>(frame, 0xF0);
if (v1118 == 0) {
u32 v1119 = (u32)self->mUnk688;  // warm 51
f32 m5871;  // warm 51
f32 m5872;  // warm 51
f32 m5873;  // warm 51
f32 m5874;  // warm 51
if (v1119 != 0) {  // warm 51
u32 v1120 = self->mUnk628;  // warm 51
f32 m5862;  // warm 51
f32 m5863;  // warm 51
f32 m5864;  // warm 51
f32 m5865;  // warm 51
if ((s32)v1120 < (s32)0x1u) {  // warm 51
m5862 = JUNK_S(0);  // warm 51
m5863 = JUNK_S(1);  // warm 51
m5864 = JUNK_S(2);  // warm 51
m5865 = JUNK_S(3);  // warm 51
} else {
f32 m5856;  // warm 52
f32 m5857;  // warm 52
f32 m5858;  // warm 52
f32 m5859;  // warm 52
u64 l323 = (u64)((u64)self + 0x630);  // warm 52
u64 l324 = 0x0;  // warm 52
u64 l325 = (u64)((u64)self + 0x630);  // warm 52
for (;;) {  // warm 52
u64 v1121 = At<u64>((void*)l325, 0x0);  // warm 52
u64 v1122 = At<u64>((void*)v1121, 0x0);  // warm 52
Floats4f r209 = ((Floats4f (*)(u64))v1122)(l323);  // warm 52
u64 v1123 = (u64)(s32)self->mUnk628;  // warm 52
if ((s64)(u64)((u64)l324 + 0x1) < (s64)v1123) {  // warm 52
u64 nl323 = (u64)((u64)l325 + 0x28);  // warm 52
u64 nl324 = (u64)((u64)l324 + 0x1);  // warm 52
u64 nl325 = (u64)((u64)l325 + 0x28);  // warm 52
l323 = nl323;  // warm 52
l324 = nl324;  // warm 52
l325 = nl325;  // warm 52
continue;
} else {
m5856 = r209.f0;  // warm 53
m5857 = r209.f1;  // warm 53
m5858 = r209.f2;  // warm 53
m5859 = r209.f3;  // warm 53
break;
}
}
m5862 = m5856;  // warm 54
m5863 = m5857;  // warm 54
m5864 = m5858;  // warm 54
m5865 = m5859;  // warm 54
}
m5871 = m5862;  // warm 55
m5872 = m5863;  // warm 55
m5873 = m5864;  // warm 55
m5874 = m5865;  // warm 55
} else {
m5871 = JUNK_S(0);  // warm 56
m5872 = JUNK_S(1);  // warm 56
m5873 = JUNK_S(2);  // warm 56
m5874 = JUNK_S(3);  // warm 56
}
m5886 = m5871;  // warm 57
m5887 = m5872;  // warm 57
m5894 = m5873;  // warm 57
m5895 = m5874;  // warm 57
goto tail144;  // warm 57
}
Floats4f r210 = Fn_7100128CD4((u8*)self + 0x628, (frame + 0x90));
m5880 = r210.f0;
m5881 = r210.f1;
m5882 = r210.f2;
m5883 = r210.f3;
}
m5905 = m5880;
m5906 = m5881;
m5913 = m5882;
m5914 = m5883;
goto tail145;
}
tail144:;
{
self->mUnk688 = 0x0;
m5905 = m5886;
m5906 = m5887;
m5913 = m5894;
m5914 = m5895;
goto tail145;
}
tail145:;
{
u32 v1124 = (u32)At<u8>(frame, 0xF0);
f32 m5939;
f32 m5940;
f32 m5941;
f32 m5942;
if (v1124 == 0) {
m5939 = m5905;
m5940 = m5906;
m5941 = m5913;
m5942 = m5914;
} else {
u32 v1125 = At<u32>(frame, 0x90);
f32 m5930;
f32 m5931;
f32 m5932;
f32 m5933;
if ((s32)v1125 < (s32)0x1u) {
m5930 = m5905;
m5931 = m5906;
m5932 = m5913;
m5933 = m5914;
} else {
f32 m5924;
f32 m5925;
f32 m5926;
f32 m5927;
u64 l326 = (u64)(u64)(frame + 0x98);
u64 l327 = 0x0;
u64 l328 = (u64)(u64)(frame + 0x98);
for (;;) {
u64 v1126 = At<u64>((void*)l328, 0x0);
u64 v1127 = At<u64>((void*)v1126, 0x0);
Floats4f r211 = ((Floats4f (*)(u64))v1127)(l326);
u64 v1128 = (u64)(s32)At<u32>(frame, 0x90);
if ((s64)(u64)((u64)l327 + 0x1) < (s64)v1128) {
u64 nl326 = (u64)((u64)l328 + 0x28);
u64 nl327 = (u64)((u64)l327 + 0x1);
u64 nl328 = (u64)((u64)l328 + 0x28);
l326 = nl326;
l327 = nl327;
l328 = nl328;
continue;
} else {
m5924 = r211.f0;
m5925 = r211.f1;
m5926 = r211.f2;
m5927 = r211.f3;
break;
}
}
m5930 = m5924;
m5931 = m5925;
m5932 = m5926;
m5933 = m5927;
}
m5939 = m5930;
m5940 = m5931;
m5941 = m5932;
m5942 = m5933;
}
m5948 = m5939;
m5949 = m5940;
m5956 = m5941;
m5957 = m5942;
goto tail146;
}
tail146:;
{
new ((frame + 0x90)) Result(Fn_7100159000((frame + 0x118), 0x0));
if (!((u64)(u64)((frame + 0x90)) == (u64)((u64)self + 0x690))) {
u32 v1129 = (u32)At<u8>(frame, 0xB8);
u32 v1130 = (u32)self->mUnk6B8;
if (v1129 == 0) {
u64 m5971;  // warm 58
if (v1130 != 0) {  // warm 58
u64 v1131 = At<u64>(self, 0x690);  // warm 58
u64 v1132 = At<u64>((void*)v1131, 0x0);  // warm 58
u64 r213 = ((u64 (*)(void*))v1132)((u8*)self + 0x690);  // warm 58
m5971 = r213;  // warm 58
} else {
m5971 = JUNK_X(0);  // warm 59
}
m6043 = m5971;  // warm 60
goto tail149;  // warm 60
}
if (!(v1130 == 0)) {
u64 v1137 = self->mUnk698;
u64 v1138 = At<u64>(frame, 0x98);
if (!(v1137 == v1138)) {
u64 v1139 = self->mUnk6A0;
u32 m5978;
u32 t913 = __atomic_sub_fetch((u32*)((u8*)v1139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m5978 = t913;
u64 m5983;
if ((s32)m5978 <= (s32)0x0u) {
u64 v1140 = self->mUnk6A0;  // warm 61
u64 v1141 = At<u64>((void*)v1140, 0x0);  // warm 61
u64 v1142 = At<u64>((void*)v1141, 0x8);  // warm 61
u64 r214 = ((u64 (*)(u64))v1142)(v1140);  // warm 61
m5983 = r214;  // warm 61
} else {
m5983 = JUNK_X(0);
}
m6001 = m5983;
goto tail147;
}
m6023 = JUNK_X(0);
goto tail148;
}
At<void*>(self, 0x690) = G_7101776380;
u64 v1133 = At<u64>(frame, 0x98);
u64 v1134 = At<u64>(frame, 0xA0);
self->mUnk698 = v1133;
self->mUnk6A0 = v1134;
__atomic_add_fetch((u32*)((u8*)v1134 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v1135 = At<u64>(frame, 0xA8);
At<void*>(self, 0x690) = G_71017763C0;
self->mUnk6A8 = v1135;
u32 v1136 = At<u32>(frame, 0xB0);
self->mUnk6B0 = v1136;
self->mUnk6B8 = 0x1;
}
m6062 = JUNK_X(0);
goto tail150;
}
tail147:;
{
u64 v1143 = At<u64>(frame, 0x98);
u64 v1144 = At<u64>(frame, 0xA0);
self->mUnk698 = v1143;
self->mUnk6A0 = v1144;
__atomic_add_fetch((u32*)((u8*)v1144 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m6023 = m6001;
goto tail148;
}
tail148:;
{
u64 v1145 = At<u64>(frame, 0xA8);
self->mUnk6A8 = v1145;
u32 v1146 = At<u32>(frame, 0xB0);
self->mUnk6B0 = v1146;
m6062 = m6023;
goto tail150;
}
tail149:;
{
self->mUnk6B8 = 0x0;
m6062 = m6043;
goto tail150;
}
tail150:;
{
u32 v1147 = (u32)At<u8>(frame, 0xB8);
u64 m6076;
if (v1147 == 0) {
m6076 = m6062;
} else {
u64 v1148 = At<u64>(frame, 0x90);
u64 v1149 = At<u64>((void*)v1148, 0x0);
u64 r215 = ((u64 (*)(void*))v1149)((frame + 0x90));
m6076 = r215;
}
m6091 = m6076;
goto tail151;
}
tail151:;
{
u64 v1150 = At<u64>(frame, 0x210);
u64 m6114;
if (v1150 != 0) {
u64 v1151 = At<u64>(G_710182C348, 0x10);  // warm 62
u64 v1152 = At<u64>(G_710182C348, 0);  // warm 62
u64 t920 = (u64)(v1150 - v1152);  // warm 62
u64 t921 = (u64)(t920 >> 17);  // warm 62
u64 t922 = (u64)(t921 & 0x7FFFFFFFFFF8ull);  // warm 62
u64 t923 = (u64)((u8*)v1151) + t922;  // warm 62
u64 v1153 = At<u64>((void*)t923, 0x0);  // warm 62
u64 v1154 = At<u64>(G_710182C368, 0);  // warm 62
u64 t924 = (u64)((v1153 == 0x0ull) ? v1154 : v1153);  // warm 62
u64 m6105;  // warm 62
if (t924 == 0) {  // warm 62
m6105 = t924;  // warm 62
} else {
u64 v1155 = At<u64>((void*)t924, 0x0);  // warm 63
u64 v1156 = At<u64>((void*)v1155, 0x30);  // warm 63
u64 r216 = ((u64 (*)(u64, u64))v1156)(t924, v1150);  // warm 63
m6105 = r216;  // warm 63
}
m6114 = m6105;  // warm 64
} else {
m6114 = m6091;
}
m6129 = m6114;
goto tail152;
}
tail152:;
{
u64 v1157 = At<u64>(frame, 0x128);
u64 m6152;
u64 m6153;
if (v1157 != 0) {
u64 v1158 = At<u64>(G_710182C348, 0x10);  // warm 65
u64 v1159 = At<u64>(G_710182C348, 0);  // warm 65
u64 t925 = (u64)(v1157 - v1159);  // warm 65
u64 t926 = (u64)(t925 >> 17);  // warm 65
u64 t927 = (u64)(t926 & 0x7FFFFFFFFFF8ull);  // warm 65
u64 t928 = (u64)((u8*)v1158) + t927;  // warm 65
u64 v1160 = At<u64>((void*)t928, 0x0);  // warm 65
u64 v1161 = At<u64>(G_710182C368, 0);  // warm 65
u64 t929 = (u64)((v1160 == 0x0ull) ? v1161 : v1160);  // warm 65
u64 m6143;  // warm 65
u64 m6144;  // warm 65
if (t929 == 0) {  // warm 65
m6143 = t929;  // warm 65
m6144 = v1157;  // warm 65
} else {
u64 v1162 = At<u64>((void*)t929, 0x0);  // warm 66
u64 v1163 = At<u64>((void*)v1162, 0x30);  // warm 66
Pair2 p217 = ((Pair2 (*)(u64, u64))v1163)(t929, v1157);  // warm 66
u64 r217 = p217.x;  // warm 66
u64 y217 = p217.y;  // warm 66
m6143 = r217;  // warm 66
m6144 = y217;  // warm 66
}
m6152 = m6143;  // warm 67
m6153 = m6144;  // warm 67
} else {
m6152 = m6129;
m6153 = v1157;
}
m6167 = m6152;
m6168 = m6153;
goto tail153;
}
tail153:;
{
u64 v1164 = At<u64>(a2, 0x120);
u64 v1165 = At<u64>(a2, 0x128);
At<u64>(self, 0x554) = v1164;
At<u64>(self, 0x55C) = v1165;
f32 v1166 = At<f32>(a2, 0xD0);
f32 v1167 = At<f32>(a2, 0x128);
f32 v1168 = At<f32>(a2, 0x120);
f32 v1169 = At<f32>(a2, 0x12C);
f32 v1170 = At<f32>(a2, 0x124);
m6185 = v1167;
m6177 = v1168;
m6186 = v1169;
m6178 = v1170;
m6191 = m6167;
m6192 = m6168;
m6202 = JUNK_X(2);
m6211 = JUNK_X(3);
m6212 = JUNK_X(4);
m6179 = v1166;
m6203 = 0x1;
goto tail154;
}
tail154:;
{
f32 t930 = m6185 - m6177;
f32 t931 = m6186 - m6178;
f32 v1171 = At<f32>(a2, 0xD4);
f32 v1172 = At<f32>(G_71013BED94, 0);
f32 t932 = t930 / t931;
f32 t933 = v1171 * v1172;
f32 v1173 = At<f32>(G_71013BEC34, 0);
f32 v1174 = At<f32>(G_71013BE9B0, 0);
f32 t934 = t933 * v1173;
f32 t935 = __builtin_elementwise_fma(t934, 0.5f, v1174);
f32 r218 = Fn_tanf(m6191, m6192, m6202, m6211, m6212, t935);
u64 xj218_0 = JUNK_X(0);
f32 t936 = m6179 / r218;
u64 t937 = (u64)((u64)(u64)self + 0x12E0ull);
self->mUnk12E0 = 0x2;
At<u64>((void*)t937, 0x4) = 0x3F80000000000000;
At<u64>((void*)t937, 0x1C) = 0x461C4000C61C4000;
f32 t938 = t932 * t936;
f32 t939 = -(t932 * t936);
f32 t940 = -(t936);
self->mUnk12F8 = t936;
self->mUnk12F4 = t940;
self->mUnk12EC = t938;
self->mUnk12F0 = t939;
f32 v1175 = At<f32>(a2, 0xD0);
self->mUnk570 = v1175;
f32 v1176 = At<f32>(a2, 0xD4);
self->mUnk578 = v1176;
if (m6203 == 0) {
m6252 = JUNK_X(3);
m6253 = JUNK_X(4);
goto tail155;
} else {
f32 v1177 = At<f32>(a2, 0x114);
m6259 = v1177;
goto tail156;
}
}
tail155:;
{
f32 v1178 = self->mUnk56C;
f32 v1179 = At<f32>(a2, 0x114);
if (!(v1178 == v1179)) {
m6259 = v1179;
goto tail156;
}
f32 v1180 = At<f32>(a2, 0xF4);
f32 v1181 = self->mUnk574;
if (!(v1180 == v1181)) {
m6259 = v1179;
goto tail156;
}
m6442 = m6252;
m6443 = m6253;
goto tail159;
}
tail156:;
{
f32 v1182 = At<f32>(a2, 0x11C);
f32 t941 = (f32)__builtin_bit_cast(s32, v1182);
f32 t942 = t941 / 900.0f;
f32 t943 = m6259 * t942;
u64 l331 = 0x0;
for (;;) {
u64 t944 = (u64)((u64)(u64)self + l331);
u32 v1183 = (u32)At<u8>((void*)t944, 0x9E0);
At<u8>(frame, 0x130) = (u8)v1183;
if (!(v1183 == 0)) {
u64 t945 = (u64)(t944 + 0x9C8ull);
Fn_AssetRef_C1ERKS_((frame + 0x118), t945);
u64 v1184 = At<u64>((void*)t944, 0x9D8);
At<u64>(frame, 0x128) = v1184;
u32 v1185 = (u32)At<u8>(frame, 0x130);
if (!(v1185 == 0)) {
f32 v1186 = At<f32>(a2, 0x128);
f32 v1187 = At<f32>(a2, 0x120);
f32 t946 = v1186 - v1187;
f32 v1188 = At<f32>(a2, 0x12C);
f32 v1189 = At<f32>(a2, 0x124);
f32 t947 = v1188 - v1189;
f32 v1190 = At<f32>((void*)v1184, 0x14);
f32 v1191 = At<f32>((void*)v1184, 0x18);
At<u64>((void*)t944, 0x9F8) = 0x0;
f32 t948 = (f32)__builtin_bit_cast(u32, v1191);
f32 t949 = (f32)__builtin_bit_cast(u32, v1190);
f32 t950 = t948 / t947;
f32 t951 = t949 / t946;
f32 t952 = t943 * t951;
At<f32>((void*)t944, 0x9F0) = t952;
f32 t953 = t943 * t950;
At<f32>((void*)t944, 0x9F4) = t953;
Fn_7100019F00((frame + 0x118));
}
}
m6329 = l331;
m6318 = t943;
m6326 = t942;
goto tail157;
}
}
tail157:;
{
if ((u64)((u64)m6329 + 0x38) != 0x578ull) {
u64 l333 = (u64)((u64)m6329 + 0x38);
for (;;) {
u64 t954 = (u64)((u64)(u64)self + l333);
u32 v1192 = (u32)At<u8>((void*)t954, 0x9E0);
At<u8>(frame, 0x130) = (u8)v1192;
if (!(v1192 == 0)) {
u64 t955 = (u64)(t954 + 0x9C8ull);
Fn_AssetRef_C1ERKS_((frame + 0x118), t955);
u64 v1193 = At<u64>((void*)t954, 0x9D8);
At<u64>(frame, 0x128) = v1193;
u32 v1194 = (u32)At<u8>(frame, 0x130);
if (!(v1194 == 0)) {
f32 v1195 = At<f32>(a2, 0x128);
f32 v1196 = At<f32>(a2, 0x120);
f32 t956 = v1195 - v1196;
f32 v1197 = At<f32>(a2, 0x12C);
f32 v1198 = At<f32>(a2, 0x124);
f32 t957 = v1197 - v1198;
f32 v1199 = At<f32>((void*)v1193, 0x14);
f32 v1200 = At<f32>((void*)v1193, 0x18);
At<u64>((void*)t954, 0x9F8) = 0x0;
f32 t958 = (f32)__builtin_bit_cast(u32, v1200);
f32 t959 = (f32)__builtin_bit_cast(u32, v1199);
f32 t960 = t958 / t957;
f32 t961 = t959 / t956;
f32 t962 = m6318 * t961;
At<f32>((void*)t954, 0x9F0) = t962;
f32 t963 = m6318 * t960;
At<f32>((void*)t954, 0x9F4) = t963;
Fn_7100019F00((frame + 0x118));
}
}
if ((u64)((u64)l333 + 0x38) != 0x578ull) {
u64 nl333 = (u64)((u64)l333 + 0x38);
l333 = nl333;
continue;
} else {
break;
}
}
}
u32 v1201 = (u32)self->mUnkF58;
if (!(v1201 == 0)) {
f32 v1202 = At<f32>(a2, 0x128);
f32 v1203 = At<f32>(a2, 0x120);
f32 t964 = v1202 - v1203;
f32 v1204 = At<f32>(a2, 0xF4);
f32 v1205 = At<f32>(G_71013BEA8C, 0);
f32 v1206 = At<f32>(a2, 0x12C);
f32 v1207 = At<f32>(a2, 0x124);
f32 t965 = v1204 + v1205;
u64 v1208 = self->mUnkF50;
f32 t966 = v1206 - v1207;
f32 v1209 = At<f32>(G_71013BEE0C, 0);
f32 t967 = (t965 >= 0.0f) ? v1204 : v1209;
f32 v1210 = At<f32>((void*)v1208, 0x14);
f32 v1211 = At<f32>((void*)v1208, 0x18);
self->mUnkF68 = 0x0;
f32 t968 = t967 * t964;
f32 t969 = t967 * t966;
f32 t970 = (f32)__builtin_bit_cast(u32, v1211);
f32 t971 = t970 / t969;
f32 t972 = (f32)__builtin_bit_cast(u32, v1210);
f32 t973 = t972 / t968;
f32 t974 = m6326 * t971;
f32 t975 = m6326 * t973;
self->mUnkF64 = t974;
self->mUnkF60 = t975;
f32 v1212 = At<f32>(a2, 0xB8);
f32 v1213 = At<f32>(a2, 0xBC);
f32 v1214 = At<f32>(a2, 0xB0);
f32 v1215 = At<f32>(a2, 0xB4);
f32 t976 = v1213 - v1215;
f32 t977 = v1212 - v1214;
f32 t978 = t974 / t976;
f32 t979 = t975 / t977;
self->mUnkF74 = t978;
self->mUnkF70 = t979;
f32 v1216 = At<f32>(a2, 0xB8);
f32 v1217 = At<f32>(a2, 0xBC);
f32 v1218 = At<f32>(a2, 0xB0);
f32 v1219 = At<f32>(a2, 0xB4);
f32 t980 = v1217 - v1219;
f32 v1220 = At<f32>(a2, 0x10C);
f32 t981 = v1216 - v1218;
f32 v1221 = At<f32>(a2, 0x108);
self->mUnk1028 = 0x0;
f32 t982 = v1220 / t980;
f32 t983 = v1221 / t981;
f32 t984 = t974 * t982;
f32 t985 = t975 * t983;
self->mUnk1024 = t984;
self->mUnk1020 = t985;
}
goto tail158;
}
tail158:;
{
f32 v1222 = At<f32>(a2, 0x114);
self->mUnk56C = v1222;
f32 v1223 = At<f32>(a2, 0xF4);
self->mUnk574 = v1223;
m6442 = JUNK_X(3);
m6443 = JUNK_X(4);
goto tail159;
}
tail159:;
{
u32 v1224 = (u32)self->mUnk720;
if (v1224 == 0) {
f32 v1225 = At<f32>(a2, 0xE8);
m6449 = v1225;
m6484 = m6442;
m6485 = m6443;
goto tail160;
}
f32 v1226 = At<f32>(self, 0x584);
f32 v1227 = At<f32>(a2, 0xE8);
if (!(v1226 == v1227)) {
m6449 = v1227;
m6484 = m6442;
m6485 = m6443;
goto tail160;
}
f32 v1228 = At<f32>(self, 0x588);
f32 v1229 = At<f32>(a2, 0xEC);
if (!(v1228 == v1229)) {
m6449 = v1227;
m6484 = m6442;
m6485 = m6443;
goto tail160;
}
f32 v1230 = At<f32>(self, 0x58C);
f32 v1231 = At<f32>(a2, 0xF0);
if (!(v1230 == v1231)) {
m6449 = v1227;
m6484 = m6442;
m6485 = m6443;
goto tail160;
}
f32 v1232 = At<f32>(self, 0x580);
f32 v1233 = At<f32>(a2, 0xE4);
if (!(v1232 == v1233)) {
m6449 = v1227;
m6484 = m6442;
m6485 = m6443;
goto tail160;
}
goto tail185;
}
tail160:;
{
f32 t986 = m6449 + m6449;
f32 v1234 = At<f32>(a2, 0xEC);
f32 v1235 = At<f32>(a2, 0xF0);
f32 v1236 = At<f32>(a2, 0xE4);
self->mUnk59C = 0x0;
self->mUnk5AC = 0x0;
self->mUnk5BC = 0x0;
f32 t987 = v1235 + v1235;
f32 t988 = v1234 + v1234;
f32 t989 = m6449 * t986;
f32 t990 = v1236 * t986;
f32 t991 = t986 * v1234;
f32 t992 = t986 * v1235;
f32 t993 = v1236 * t987;
f32 t994 = v1235 * t987;
f32 t995 = v1236 * t988;
f32 t996 = v1234 * t988;
f32 t997 = t988 * v1235;
f32 t998 = 1.0f - t989;
f32 t999 = t991 + t993;
f32 t1000 = t991 - t993;
f32 t1001 = t998 - t994;
f32 t1002 = t997 - t990;
f32 t1003 = t992 - t995;
f32 t1004 = t990 + t997;
f32 t1005 = t998 - t996;
f32 t1006 = 1.0f - t996;
f32 t1007 = t992 + t995;
f32 t1008 = t1000 * t999;
self->mUnk5A0 = t999;
self->mUnk594 = t1000;
f32 t1009 = -(t1002 * t1004);
f32 t1010 = __builtin_elementwise_fma(t1001, t1005, t1009);
f32 t1011 = -(t999 * t1005);
f32 t1012 = __builtin_elementwise_fma(t1002, t1003, t1011);
f32 t1013 = t1006 - t994;
f32 t1014 = -(t1001 * t1003);
f32 t1015 = __builtin_elementwise_fma(t999, t1004, t1014);
f32 t1016 = t1002 * t1000;
f32 t1017 = t1007 * t999;
f32 t1018 = t1001 * t1007;
self->mUnk5A8 = t1002;
self->mUnk5B4 = t1004;
self->mUnk5A4 = t1001;
self->mUnk5B0 = t1003;
self->mUnk5B8 = t1005;
self->mUnk598 = t1007;
f32 t1019 = t1000 * 0.0f;
f32 t1020 = t1013 * t1002;
f32 t1021 = t1013 * 0.0f;
f32 t1022 = t1001 * t1013;
self->mUnk590 = t1013;
f32 t1023 = t1005 * t1019;
f32 t1024 = __builtin_elementwise_fma(t1016, -0.0f, t1023);
f32 t1025 = t1000 * t1003;
f32 t1026 = t1000 * t1012;
f32 t1027 = __builtin_elementwise_fma(t1013, t1010, t1026);
f32 t1028 = -(t1021 * t1005);
f32 t1029 = __builtin_elementwise_fma(t1020, 0.0f, t1028);
f32 t1030 = t1004 * t1021;
f32 t1031 = __builtin_elementwise_fma(t1022, -0.0f, t1030);
f32 t1032 = t1001 * -0.0f;
f32 t1033 = __builtin_elementwise_fma(t1018, 0.0f, t1024);
f32 t1034 = __builtin_elementwise_fma(t1000, t1002, -(t1018));
f32 t1035 = __builtin_elementwise_fma(t1007, t1015, t1027);
f32 t1036 = __builtin_elementwise_fma(t1017, -0.0f, t1029);
f32 t1037 = t999 * 0.0f;
f32 t1038 = __builtin_elementwise_fma(t1008, 0.0f, t1031);
f32 t1039 = __builtin_elementwise_fma(t1007, t999, -(t1020));
f32 t1040 = -(t1013 * t1004);
f32 t1041 = __builtin_elementwise_fma(t1032, t1005, t1033);
f32 t1042 = t1007 * t1004;
f32 t1043 = __builtin_elementwise_fma(t1037, t1005, t1036);
f32 t1044 = __builtin_elementwise_fma(-(t1037), t1004, t1038);
f32 t1045 = t1003 * t1007;
f32 t1046 = __builtin_elementwise_fma(t1042, -0.0f, t1041);
f32 t1047 = t1004 * 0.0f;
f32 t1048 = 1.0f / t1035;
f32 t1049 = __builtin_elementwise_fma(t1025, -0.0f, t1044);
f32 t1050 = -(t1000 * t1005);
f32 t1051 = __builtin_elementwise_fma(t1007, t1004, t1050);
f32 t1052 = __builtin_elementwise_fma(t1013, t1005, -(t1045));
f32 t1053 = __builtin_elementwise_fma(t1013, t1001, -(t1008));
f32 t1054 = __builtin_elementwise_fma(t1045, 0.0f, t1043);
f32 t1055 = t1003 * 0.0f;
f32 t1056 = __builtin_elementwise_fma(t1000, t1003, t1040);
f32 t1057 = __builtin_elementwise_fma(t1047, t1002, t1046);
f32 t1058 = __builtin_elementwise_fma(-(t1055), t1002, t1054);
f32 t1059 = __builtin_elementwise_fma(t1055, t1001, t1049);
f32 t1060 = t1012 * t1048;
f32 t1061 = t1048 * t1058;
f32 t1062 = t1048 * t1057;
f32 t1063 = t1010 * t1048;
f32 t1064 = t1051 * t1048;
f32 t1065 = t1034 * t1048;
f32 t1066 = t1052 * t1048;
f32 t1067 = t1048 * t1059;
f32 t1068 = t1039 * t1048;
f32 t1069 = t1056 * t1048;
At<f32>(frame, 0x128) = t1060;
f32 t1070 = t1015 * t1048;
At<f32>(frame, 0x134) = t1061;
f32 t1071 = t1053 * t1048;
At<f32>(frame, 0x118) = t1063;
At<f32>(frame, 0x11C) = t1064;
At<f32>(frame, 0x120) = t1065;
At<f32>(frame, 0x124) = t1062;
At<f32>(frame, 0x12C) = t1066;
At<f32>(frame, 0x130) = t1068;
At<f32>(frame, 0x13C) = t1069;
At<f32>(frame, 0x144) = t1067;
At<f32>(frame, 0x138) = t1070;
At<f32>(frame, 0x140) = t1071;
Fn_7100057300((u8*)self + 0x6C0, (frame + 0x118), 0x0, m6484, m6485);
u64 v1237 = At<u64>(a2, 0xE4);
u64 v1238 = At<u64>(a2, 0xEC);
At<u64>(self, 0x588) = v1238;
At<u64>(self, 0x580) = v1237;
goto tail185;
}
tail185:;
}
