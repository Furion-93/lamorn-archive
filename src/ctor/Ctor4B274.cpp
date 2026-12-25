// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor4B274.py (504, 430 count), 97 % / 96 %
// covered; --mutate 32: 27 of 31 executed ones caught (9 of them in what a block of states on the stack holds). The
// others: +0x768 (memcpy of 0x39 instead of 0x38 bytes, the byte behind is written right after it); +0x84C, +0xC3C and
// +0x1B6C change a draw block behind the first 64 bytes that Fn_710007A420 gets. It gets blocks of 0x258 and of 0x50
// bytes, so no one size fits; compared over 0x258 bytes the large blocks are equal too.
//   tools/synthsnap.py 0x710004B274 tools/synth/Ctor4B274.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710004B274 --real --no-step-in --max-insns 200000 --max-calls 300
//   MP4_EQUIV_POINTEE_AT=0x7100052684=0x114,0x710006DEC0=0x114,0x7100E26FF0=0x258,0x710037C4C4=0x258,0x710037D514=0x258,0x710001E270=0x2B8
//   MP4_EQUIV_ARITY=0x710000E460=2:0,0x710000F510=7:0,0x7100015BC8=0:0,0x710001E270=7:0,0x710007A420=2:0,0x71001F5280=7:0,0x71001FE90C=1:0,0x710037C4C4=6:0,0x710037D514=6:0,0x7100B83120=4:0,0x7100DDC790=3:0,0x7100E26FF0=6:0,0x71001DA530=1:0,0x7100915098=2:0,0x7100DDBFF8=3:0,0x71000E5DA0=6:0,0x71000239C4=2:0,0x7100052684=2:0,0x710006DEC0=2:0,0x7100005000=1:0,0x71003731B0=1:0,0x7100596728=1:0,0x710065F8EC=1:0,0x71007146A0=1:0,0x7100CA4328=2:0,0x7100839D50=5:0,0x71008B5428=5:0,0x71009296C0=3:0,0x7100AE4028=4:0,0x71009F38C0=3:0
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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C2B50[] __asm__("g_71013C2B50");
extern u8 G_71013C2C40[] __asm__("g_71013C2C40");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_71013CE404[] __asm__("g_71013CE404");
extern ENGINE_API u8 G_7101777A38[] __asm__("g_7101777A38");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182D6A0[] __asm__("g_710182D6A0");
extern u8 G_710182EF8C[] __asm__("g_710182EF8C") __attribute__((aligned(4)));
extern ENGINE_API u8 G_710182FB28[] __asm__("g_710182FB28");
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
u64 Fn_710000E460(u32, u32) __asm__("Fn_710000E460");
void Fn_710000F510(void*, u32, u32, u32, u32, u32, u32) __asm__("Fn_710000F510");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
u64 Fn_710001E270(void*, void*, void*, u32, u32, u64, u32) __asm__("Fn_710001E270");
Pair2 Fn_710007A420(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710007A420");
u64 Fn_71001F5280(void*, void*, void*, void*, u64, u32, u32) __asm__("Fn_71001F5280");
Result Fn_71001FE90C(void*, u32) __asm__("Fn_71001FE90C");
u64 Fn_710037D514(void*, void*, void*, u64, void*, u32) __asm__("Fn_710037D514");
Pair2 Fn_7100B83120(void*, void*, void*, u32) __asm__("Fn_7100B83120");
void Fn_7100DDC790(void*, void*, void*) __asm__("Fn_7100DDC790");
Floats4f Fn_7100E26FF0(u64, u32, u64, void*, u64, void*) __asm__("Fn_7100E26FF0");
u64 Fn_BoxesOverlap915098(void*, u64) __asm__("_Z18BoxesOverlap915098PK9Box915098S1_");
Floats4f Fn_GetDDBFF8(void*, u64, void*) __asm__("_Z9GetDDBFF8P9ObjDDBFF8PhS1_");
Result Fn_Init1DA530(void*) __asm__("_Z10Init1DA530P9Obj1DA530");
Floats4f Fn_InitE5DA0(u64, u32, void*, u64, void*, u64) __asm__("_Z9InitE5DA0P8ObjE5DA0mmmPhmf");
Pair2 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_RenderDrawContext_SetStates(u64, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
Floats4f Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
Floats4f Fn_fn_710037C4C4(u64, u32, void*, u64, void*, u64) __asm__("fn_710037C4C4");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
Pair2 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj4B274 {
u64 mUnk00;  // 0x00
u8 mPad8[0x30];
u64 mUnk38;  // 0x38
u64 mUnk40;  // 0x40
u8 mPad48[0x30];
u64 mUnk78;  // 0x78
u32 mUnk80;  // 0x80
u8 mPad84[0x4];
u32 mUnk88;  // 0x88
u8 mPad8C[0x4];
u32 mUnk90;  // 0x90
u32 mUnk94;  // 0x94
u8 mPad98[0x18];
u64 mUnkB0;  // 0xB0
u8 mPadB8[0x8];
u32 mUnkC0;  // 0xC0
u8 mPadC4[0x4];
u32 mUnkC8;  // 0xC8
u8 mPadCC[0x4];
u8 mUnkD0;  // 0xD0
u8 mPadD1[0x7];
u64 mUnkD8;  // 0xD8
u64 mUnkE0;  // 0xE0
u32 mUnkE8;  // 0xE8
u32 mUnkEC;  // 0xEC
u32 mUnkF0;  // 0xF0
u32 mUnkF4;  // 0xF4
u8 mPadF8[0x4];
u32 mUnkFC;  // 0xFC
u64 mUnk100;  // 0x100
u8 mPad108[0x1];
u8 mUnk109;  // 0x109
u8 mPad10A[0x1E];
u8 mUnk128;  // 0x128
u8 mPad129[0x1F];
u8 mUnk148;  // 0x148
u8 mPad149[0x17];
u64 mUnk160;  // 0x160
u8 mUnk168;  // 0x168
u8 mPad169[0xA7];
u8 mUnk210;  // 0x210
u8 mPad211[0x27];
u8 mUnk238;  // 0x238
u8 mPad239[0x47];
u16 mUnk280;  // 0x280
u8 mUnk282;  // 0x282
u8 mUnk283;  // 0x283
u8 mUnk284;  // 0x284
u8 mPad285[0x27];
u8 mUnk2AC;  // 0x2AC
};

u64 Fn_710004B274(Obj4B274* self, u64 a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_710004B274");

// 0x710004B274
u64 Fn_710004B274(Obj4B274* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    // frame: entry sp - 0xB70
    alignas(4) u8 loc4[0x3C];
    alignas(16) u8 loc40[0xAB0];
    u32 v0 = (u32)self->mUnk238;
    u64 m2165;
    if (v0 == 0) {
        m2165 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk38;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u32 v3 = At<u32>((void*)v2, 0x4);
        u32 v4 = (u32)At<u16>((void*)v2, 0x0);
        u32 m114;
        u32 m119;
        u32 m125;
        u64 m111;
        u64 m115;
        u64 m121;
        u64 m137;
        [[gnu::nodebug]] f32 m170;
        void* m113;
        void* m117;
        void* m123;
        void* m143;
        void* m163;
        void* m174;
        [[gnu::nodebug]] f32 m169;
        void* m190;
        void* m204;
        [[gnu::nodebug]] f32 m171;
        [[gnu::nodebug]] f32 m187;
        [[gnu::nodebug]] f32 m201;
        [[gnu::nodebug]] f32 m205;
        void* m208;
        u64 m112;
        u64 m116;
        u64 m122;
        u64 m138;
        u64 m162;
        u64 m207;
        u64 m212;
        void* m211;
        [[gnu::nodebug]] f32 m210;
        void* m226;
        [[gnu::nodebug]] f32 m223;
        [[gnu::nodebug]] f32 m230;
        u64 m238;
        void* m237;
        [[gnu::nodebug]] f32 m233;
        u64 m241;
        u64 m252;
        u32 m255;
        void* m242;
        void* m253;
        void* m269;
        u64 m292;
        void* m288;
        void* m271;
        void* m291;
        u32 m274;
        u32 m295;
        u32 m270;
        u32 m290;
        u64 m273;
        u64 m293;
        u32 m294;
        u32 m315;
        u32 m289;
        u32 m310;
        void* m309;
        void* m313;
        void* m334;
        void* m330;
        u32 m343;
        void* m341;
        void* m358;
        u64 m383;
        void* m377;
        u32 m361;
        u32 m381;
        void* m362;
        void* m382;
        u32 m360;
        u32 m379;
        u32 m359;
        u32 m378;
        u64 m363;
        u64 m385;
        u32 m384;
        u32 m405;
        u32 m380;
        u32 m402;
        void* m399;
        void* m404;
        void* m425;
        void* m420;
        u64 m435;
        u64 m450;
        u32 m337;
        u32 m437;
        u32 m449;
        u32 m461;
        u64 m447;
        u64 m459;
        u32 m484;
        void* m431;
        void* m443;
        void* m455;
        void* m488;
        void* m508;
        u64 m490;
        u64 m509;
        u32 m513;
        void* m520;
        u64 m549;
        u64 m521;
        u64 m534;
        u64 m545;
        u64 m556;
        u64 m492;
        u64 m511;
        u64 m523;
        u64 m536;
        u64 m547;
        u64 m558;
        u64 m436;
        u64 m448;
        u64 m460;
        u64 m493;
        u64 m512;
        u64 m524;
        u64 m537;
        u64 m548;
        u64 m559;
        u64 m567;
        u64 m568;
        u64 m566;
        u64 m578;
        u64 m571;
        u64 m582;
        u64 m577;
        u64 m579;
        u64 m569;
        u64 m580;
        u64 m573;
        u64 m584;
        u64 m595;
        u32 m606;
        u32 m619;
        u64 m605;
        u64 m618;
        u64 m632;
        u64 m600;
        u64 m613;
        u64 m627;
        u64 m604;
        u64 m617;
        u64 m631;
        u64 m641;
        u64 m642;
        u64 m671;
        u64 m660;
        u64 m661;
        u64 m680;
        u64 m702;
        u64 m729;
        u32 m741;
        u32 m760;
        u32 m779;
        u32 m768;
        u64 m740;
        u64 m759;
        u64 m778;
        u64 m699;
        u64 m717;
        u64 m737;
        u64 m756;
        u64 m775;
        u64 m794;
        u32 m817;
        void* m446;
        void* m458;
        void* m491;
        void* m510;
        void* m522;
        void* m535;
        void* m546;
        void* m557;
        void* m570;
        void* m581;
        void* m601;
        void* m614;
        void* m628;
        void* m640;
        void* m667;
        void* m679;
        void* m698;
        void* m716;
        void* m736;
        void* m755;
        void* m774;
        void* m793;
        void* m812;
        void* m832;
        u64 m681;
        u64 m700;
        u64 m718;
        u64 m738;
        u64 m757;
        u64 m776;
        u64 m795;
        u64 m814;
        u64 m834;
        u32 m859;
        u32 m849;
        u32 m876;
        u64 m830;
        u64 m853;
        u64 m880;
        u32 m860;
        u32 m887;
        u64 m847;
        u64 m874;
        u64 m894;
        u64 m895;
        u64 m896;
        u64 m889;
        u32 m886;
        u32 m913;
        u64 m904;
        u64 m920;
        u64 m934;
        u64 m937;
        u64 m935;
        u64 m931;
        u64 m964;
        u64 m978;
        void* m1013;
        void* m532;
        void* m543;
        void* m554;
        void* m565;
        void* m576;
        void* m596;
        void* m609;
        void* m623;
        void* m635;
        void* m662;
        void* m674;
        void* m693;
        void* m711;
        void* m731;
        void* m750;
        void* m769;
        void* m788;
        void* m807;
        void* m827;
        void* m851;
        void* m878;
        void* m890;
        void* m905;
        void* m922;
        void* m932;
        void* m950;
        void* m962;
        void* m976;
        void* m989;
        void* m1003;
        u64 m1012;
        u64 m1006;
        u32 m1005;
        [[gnu::nodebug]] f32 m1016;
        [[gnu::nodebug]] f32 m1017;
        [[gnu::nodebug]] f32 m1024;
        [[gnu::nodebug]] f32 m1026;
        [[gnu::nodebug]] f32 m1027;
        [[gnu::nodebug]] f32 m1028;
        [[gnu::nodebug]] f32 m1029;
        [[gnu::nodebug]] f32 m1030;
        u32 m1043;
        u32 m1045;
        [[gnu::nodebug]] f32 m1032;
        [[gnu::nodebug]] f32 m1018;
        [[gnu::nodebug]] f32 m1019;
        u32 m1042;
        u32 m1044;
        u32 m1038;
        void* m1037;
        [[gnu::nodebug]] f32 m1031;
        u32 m1041;
        u32 m1039;
        u64 m1040;
        u64 m1063;
        u64 m1058;
        u32 m1065;
        void* m1060;
        u64 m1076;
        u32 m1080;
        u64 m1081;
        u64 m1082;
        u32 m1077;
        u64 m1074;
        u64 m1078;
        void* m1075;
        u64 m1064;
        u64 m1079;
        u64 m1104;
        u64 m1118;
        u64 m1134;
        u64 m1152;
        u64 m1185;
        u64 m1220;
        void* m1145;
        void* m1161;
        void* m1178;
        void* m1194;
        void* m1213;
        void* m1229;
        [[gnu::nodebug]] f32 m1138;
        [[gnu::nodebug]] f32 m1154;
        [[gnu::nodebug]] f32 m1171;
        [[gnu::nodebug]] f32 m1187;
        [[gnu::nodebug]] f32 m1206;
        [[gnu::nodebug]] f32 m1222;
        [[gnu::nodebug]] f32 m1245;
        [[gnu::nodebug]] f32 m1139;
        [[gnu::nodebug]] f32 m1155;
        [[gnu::nodebug]] f32 m1172;
        [[gnu::nodebug]] f32 m1188;
        [[gnu::nodebug]] f32 m1207;
        [[gnu::nodebug]] f32 m1223;
        [[gnu::nodebug]] f32 m1246;
        [[gnu::nodebug]] f32 m1140;
        [[gnu::nodebug]] f32 m1156;
        [[gnu::nodebug]] f32 m1173;
        [[gnu::nodebug]] f32 m1189;
        [[gnu::nodebug]] f32 m1208;
        [[gnu::nodebug]] f32 m1224;
        [[gnu::nodebug]] f32 m1247;
        [[gnu::nodebug]] f32 m1141;
        [[gnu::nodebug]] f32 m1157;
        [[gnu::nodebug]] f32 m1174;
        [[gnu::nodebug]] f32 m1190;
        [[gnu::nodebug]] f32 m1209;
        [[gnu::nodebug]] f32 m1225;
        [[gnu::nodebug]] f32 m1248;
        void* m1252;
        u32 m1296;
        u64 m1290;
        u64 m1315;
        u64 m1341;
        u32 m1151;
        u32 m1167;
        u32 m1184;
        u32 m1200;
        u32 m1219;
        u32 m1235;
        u32 m1258;
        u32 m1279;
        u32 m1295;
        u32 m1320;
        u32 m1346;
        u64 m1291;
        u64 m1316;
        u64 m1342;
        void* m1273;
        void* m1287;
        void* m1312;
        void* m1338;
        u64 m1149;
        u64 m1165;
        u64 m1182;
        u64 m1198;
        u64 m1217;
        u64 m1233;
        u64 m1256;
        u64 m1277;
        u64 m1293;
        u64 m1318;
        u64 m1344;
        [[gnu::nodebug]] f32 m1280;
        [[gnu::nodebug]] f32 m1303;
        [[gnu::nodebug]] f32 m1331;
        [[gnu::nodebug]] f32 m1281;
        [[gnu::nodebug]] f32 m1304;
        [[gnu::nodebug]] f32 m1332;
        [[gnu::nodebug]] f32 m1282;
        [[gnu::nodebug]] f32 m1305;
        [[gnu::nodebug]] f32 m1333;
        [[gnu::nodebug]] f32 m1283;
        [[gnu::nodebug]] f32 m1306;
        [[gnu::nodebug]] f32 m1334;
        u64 m1288;
        u64 m1313;
        u64 m1339;
        u32 m1276;
        u32 m1292;
        u32 m1317;
        u32 m1343;
        u32 m1379;
        void* m1374;
        [[gnu::nodebug]] f32 m1367;
        [[gnu::nodebug]] f32 m1368;
        [[gnu::nodebug]] f32 m1369;
        [[gnu::nodebug]] f32 m1370;
        u64 m1402;
        u32 m1405;
        void* m1397;
        void* m1418;
        u64 m1422;
        u32 m1424;
        void* m1428;
        void* m1442;
        u64 m1489;
        u64 m1401;
        u64 m1421;
        u64 m1432;
        u64 m1446;
        u64 m1469;
        u64 m1486;
        u64 m1503;
        u64 m1515;
        u64 m1514;
        u64 m1512;
        u64 m1526;
        u64 m1517;
        u64 m1528;
        u64 m1523;
        u64 m1525;
        u64 m1518;
        u64 m1529;
        u64 m1541;
        u32 m1552;
        u32 m1565;
        u64 m1551;
        u64 m1564;
        u64 m1578;
        u64 m1549;
        u64 m1562;
        u64 m1576;
        u64 m1587;
        u64 m1613;
        u64 m1603;
        u64 m1622;
        u64 m1644;
        u64 m1671;
        u32 m1683;
        u32 m1702;
        u32 m1721;
        u32 m1710;
        u64 m1682;
        u64 m1701;
        u64 m1720;
        u64 m1641;
        u64 m1659;
        u64 m1679;
        u64 m1698;
        u64 m1717;
        u64 m1736;
        u32 m1758;
        void* m1400;
        void* m1420;
        void* m1431;
        void* m1445;
        void* m1468;
        void* m1485;
        void* m1502;
        void* m1516;
        void* m1527;
        void* m1547;
        void* m1560;
        void* m1574;
        void* m1586;
        void* m1609;
        void* m1621;
        void* m1640;
        void* m1658;
        void* m1678;
        void* m1697;
        void* m1716;
        void* m1735;
        void* m1754;
        u64 m1816;
        void* m1796;
        void* m1823;
        void* m1851;
        u64 m1822;
        u64 m1850;
        u64 m1883;
        void* m1884;
        void* m1464;
        void* m1481;
        void* m1498;
        void* m1511;
        void* m1522;
        void* m1542;
        void* m1555;
        void* m1569;
        void* m1581;
        void* m1604;
        void* m1616;
        void* m1635;
        void* m1653;
        void* m1673;
        void* m1692;
        void* m1711;
        void* m1730;
        void* m1749;
        void* m1773;
        void* m1792;
        void* m1819;
        void* m1847;
        void* m1880;
        u32 m1774;
        u32 m1793;
        u32 m1820;
        u32 m1848;
        u32 m1881;
        u64 m1399;
        u64 m1419;
        u64 m1429;
        u64 m1443;
        u64 m1466;
        u64 m1483;
        u64 m1500;
        u64 m1513;
        u64 m1524;
        u64 m1544;
        u64 m1557;
        u64 m1571;
        u64 m1583;
        u64 m1606;
        u64 m1618;
        u64 m1637;
        u64 m1655;
        u64 m1675;
        u64 m1694;
        u64 m1713;
        u64 m1732;
        u64 m1751;
        u64 m1775;
        u64 m1794;
        u64 m1821;
        u64 m1849;
        u64 m1882;
        [[gnu::nodebug]] f32 m1628;
        [[gnu::nodebug]] f32 m1646;
        [[gnu::nodebug]] f32 m1664;
        [[gnu::nodebug]] f32 m1684;
        [[gnu::nodebug]] f32 m1703;
        [[gnu::nodebug]] f32 m1722;
        [[gnu::nodebug]] f32 m1741;
        [[gnu::nodebug]] f32 m1765;
        [[gnu::nodebug]] f32 m1784;
        [[gnu::nodebug]] f32 m1811;
        [[gnu::nodebug]] f32 m1840;
        [[gnu::nodebug]] f32 m1873;
        [[gnu::nodebug]] f32 m1629;
        [[gnu::nodebug]] f32 m1647;
        [[gnu::nodebug]] f32 m1665;
        [[gnu::nodebug]] f32 m1685;
        [[gnu::nodebug]] f32 m1704;
        [[gnu::nodebug]] f32 m1723;
        [[gnu::nodebug]] f32 m1742;
        [[gnu::nodebug]] f32 m1766;
        [[gnu::nodebug]] f32 m1785;
        [[gnu::nodebug]] f32 m1812;
        [[gnu::nodebug]] f32 m1841;
        [[gnu::nodebug]] f32 m1874;
        [[gnu::nodebug]] f32 m1630;
        [[gnu::nodebug]] f32 m1648;
        [[gnu::nodebug]] f32 m1666;
        [[gnu::nodebug]] f32 m1686;
        [[gnu::nodebug]] f32 m1705;
        [[gnu::nodebug]] f32 m1724;
        [[gnu::nodebug]] f32 m1743;
        [[gnu::nodebug]] f32 m1767;
        [[gnu::nodebug]] f32 m1786;
        [[gnu::nodebug]] f32 m1813;
        [[gnu::nodebug]] f32 m1842;
        [[gnu::nodebug]] f32 m1875;
        [[gnu::nodebug]] f32 m1631;
        [[gnu::nodebug]] f32 m1649;
        [[gnu::nodebug]] f32 m1667;
        [[gnu::nodebug]] f32 m1687;
        [[gnu::nodebug]] f32 m1706;
        [[gnu::nodebug]] f32 m1725;
        [[gnu::nodebug]] f32 m1744;
        [[gnu::nodebug]] f32 m1768;
        [[gnu::nodebug]] f32 m1787;
        [[gnu::nodebug]] f32 m1814;
        [[gnu::nodebug]] f32 m1843;
        [[gnu::nodebug]] f32 m1876;
        u64 m1891;
        void* m1890;
        u64 m1912;
        void* m1893;
        void* m1913;
        void* m1910;
        void* m1925;
        void* m1945;
        u32 m1942;
        void* m1938;
        void* m1950;
        u64 m1964;
        u64 m1965;
        u64 m1976;
        void* m1967;
        void* m1977;
        void* m1991;
        u64 m2006;
        u64 m2007;
        u64 m2018;
        void* m2009;
        void* m2019;
        u64 m1897;
        u64 m1917;
        u64 m1932;
        u64 m1946;
        u64 m1958;
        u64 m1975;
        u64 m1999;
        u64 m2017;
        u64 m2041;
        void* m2033;
        u32 m1928;
        u32 m1941;
        u32 m1953;
        u32 m1970;
        u32 m1994;
        u32 m2012;
        u32 m2036;
        u32 m1927;
        u32 m1940;
        u32 m1952;
        u32 m1969;
        u32 m1993;
        u32 m2011;
        u32 m2035;
        u32 m1926;
        u32 m1939;
        u32 m1951;
        u32 m1968;
        u32 m1992;
        u32 m2010;
        u32 m2034;
        u32 m1894;
        u32 m1914;
        u32 m1929;
        u32 m1943;
        u32 m1955;
        u32 m1972;
        u32 m1996;
        u32 m2014;
        u32 m2038;
        u32 m1895;
        u32 m1915;
        u32 m1930;
        u32 m1944;
        u32 m1956;
        u32 m1973;
        u32 m1997;
        u32 m2015;
        u32 m2039;
        u64 m1974;
        u64 m1998;
        u64 m2016;
        u64 m2040;
        u64 m2057;
        u64 m2068;
        u64 m2081;
        void* m1100;
        void* m1114;
        void* m1129;
        void* m1899;
        void* m2050;
        void* m2061;
        void* m2072;
        u32 m2112;
        void* m2085;
        void* m2098;
        void* m2111;
        void* m2124;
        u64 m100;
        u64 m339;
        u64 m429;
        u64 m441;
        u64 m453;
        u64 m1285;
        u64 m1308;
        u64 m1336;
        u64 m1372;
        u64 m2083;
        u64 m2096;
        u64 m2109;
        u64 m2132;
        u64 m2145;
        u64 m2158;
        if ((u32)a1 == 0x1u) {
            if (!(((v4 >> 13) & 1) == 0)) {
                goto tail0;
            }
        } else {
            if ((u32)a1 != 0) {
                goto tail0;
            }
            if (((v4 >> 12) & 1) != 0) {
                goto tail0;
            }
        }
        m2158 = (u64)(u64)self;
        goto tail128;
        tail0:;
        {
            u32 v5 = At<u32>(a3, 0x3B4);
            if (!(v5 == 0x1u)) {
                goto tail1;
            }
            u32 v6 = (u32)At<u8>((void*)v1, 0x6D);
            if (!(((v6 >> 3) & 1) == 0)) {
                u64 v7 = At<u64>((void*)v2, 0x10);
                if (v7 == 0) {
                    goto tail1;
                }
                if (v3 == 0) {
                    goto tail1;
                }
                u64 v8 = At<u64>((void*)v2, 0x18);
                if (v8 == 0) {
                    goto tail1;
                }
            }
            m2158 = (u64)(u64)self;
            goto tail128;
        }
        tail1:;
        {
            u32 t0 = (u32)(v3 - 0x1u);
            u64 m94;
            if (t0 < 0x2u) {
                u32 v9 = (u32)self->mUnk168;
                u64 m39;
                if (v9 == 0) {
                    m39 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)self->mUnk148;
                    u64 m33;
                    if (v10 == 0) {
                        m33 = (u64)(u64)self;
                    } else {
                        u64 v11 = self->mUnk160;
                        u64 m27;
                        if (v11 == 0) {
                            m27 = (u64)(u64)self;
                        } else {
                            u32 v12 = (u32)At<u8>((void*)v11, 0x20);
                            u64 m21;
                            if (v12 == 0) {
                                m21 = (u64)(u64)self;
                            } else {
                                u64 v13 = At<u64>((void*)v11, 0x18);
                                u64 m15;
                                if (v13 == 0) {
                                    m15 = (u64)(u64)self;
                                } else {
                                    u64 v14 = self->mUnk78;
                                    u64 m9;
                                    if (v14 == 0) {
                                        m9 = v14;
                                    } else {
                                        u64 v15 = At<u64>((void*)v14, 0x0);
                                        u64 v16 = At<u64>((void*)v15, 0x10);
                                        u64 r0 = ((u64 (*)(u64))v16)(v14);
                                        if (!((((u32)r0 >> 0) & 1) == 0)) {
                                            m100 = r0;
                                            goto tail2;
                                        }
                                        m9 = r0;
                                    }
                                    m15 = m9;
                                }
                                m21 = m15;
                            }
                            m27 = m21;
                        }
                        m33 = m27;
                    }
                    m39 = m33;
                }
                m94 = m39;
            } else {
                u64 m88;
                if (v3 != 0) {
                    u32 t1 = (u32)(v3 - 0x3u);
                    u64 m81;
                    if (t1 >= 0x2u) {
                        m81 = (u64)(u64)self;
                    } else {
                        u32 v17 = (u32)self->mUnk168;
                        u64 m75;
                        if (v17 == 0) {
                            m75 = (u64)(u64)self;
                        } else {
                            u32 v18 = (u32)self->mUnk148;
                            u64 m69;
                            if (v18 == 0) {
                                m69 = (u64)(u64)self;
                            } else {
                                u64 v19 = self->mUnk160;
                                u64 m63;
                                if (v19 == 0) {
                                    m63 = (u64)(u64)self;
                                } else {
                                    u32 v20 = (u32)At<u8>((void*)v19, 0x20);
                                    u64 m57;
                                    if (v20 == 0) {
                                        m57 = (u64)(u64)self;
                                    } else {
                                        u64 v21 = At<u64>((void*)v19, 0x18);
                                        u64 m51;
                                        if (v21 == 0) {
                                            m51 = (u64)(u64)self;
                                        } else {
                                            u64 v22 = self->mUnk78;
                                            u64 m45;
                                            if (v22 == 0) {
                                                m45 = v22;
                                            } else {
                                                u64 v23 = At<u64>((void*)v22, 0x0);
                                                u64 v24 = At<u64>((void*)v23, 0x10);
                                                u64 r1 = ((u64 (*)(u64))v24)(v22);
                                                if (!((((u32)r1 >> 0) & 1) == 0)) {
                                                    u32 v25 = (u32)self->mUnkD0;
                                                    if (v25 != 0) {
                                                        m100 = r1;
                                                        goto tail2;
                                                    }
                                                }
                                                m45 = r1;
                                            }
                                            m51 = m45;
                                        }
                                        m57 = m51;
                                    }
                                    m63 = m57;
                                }
                                m69 = m63;
                            }
                            m75 = m69;
                        }
                        m81 = m75;
                    }
                    m88 = m81;
                } else {
                    u64 v26 = self->mUnk100;
                    u32 v27 = (u32)At<u8>((void*)v26, 0x508);
                    if (!(((v27 >> 0) & 1) == 0)) {
                        u64 v28 = self->mUnk40;
                        u32 v29 = At<u32>((void*)v28, 0x28);
                        if (v29 != 0) {
                            goto tail3;
                        }
                    }
                    m88 = (u64)(u64)self;
                }
                m94 = m88;
            }
            m2158 = m94;
            goto tail128;
        }
        tail2:;
        {
            u32 v30 = self->mUnkFC;
            if (!(v30 == 0)) {
                goto tail3;
            }
            m2158 = m100;
            goto tail128;
        }
        tail3:;
        {
            At<u32>(loc40, 0x328) = 0xFFFFFFFE;
            Pair2 p2 = Fn_memset((loc40 + 0x330), 0x0, 0x1F8);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            At<u8>(loc40, 0x320) = 0x0;
            if ((u32)a1 != 0x1u) {
                m114 = 0x1;
                m111 = r2;
                m113 = a2;
                m112 = y2;
                goto tail4;
            }
            u32 v31 = (u32)self->mUnk168;
            if (v31 == 0) {
                m114 = 0x1;
                m111 = r2;
                m113 = a2;
                m112 = y2;
                goto tail4;
            }
            u32 v32 = (u32)self->mUnk148;
            if (v32 == 0) {
                m114 = 0x1;
                m111 = r2;
                m113 = a2;
                m112 = y2;
                goto tail4;
            }
            u64 v33 = self->mUnk160;
            if (v33 == 0) {
                m114 = 0x1;
                m111 = r2;
                m113 = a2;
                m112 = y2;
                goto tail4;
            }
            u32 v34 = (u32)At<u8>((void*)v33, 0x29);
            if (((v34 >> 6) & 1) == 0) {
                m114 = 0x1;
                m111 = r2;
                m113 = a2;
                m112 = y2;
                goto tail4;
            }
            u32 v35 = (u32)(s8)self->mUnk284;
            u64 m109;
            if (((v35 >> 31) & 1) != 0) {
                Pair2 p3 = Fn_7100B83120((loc40 + 0x2A8), a2, (loc40 + 0x328), 0x1);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if ((((u32)r3 >> 0) & 1) != 0) {
                    m114 = 0x1;
                    m111 = r3;
                    m113 = a2;
                    m112 = y3;
                    goto tail4;
                }
                m109 = r3;
            } else {
                u64 v36 = self->mUnk00;
                u64 v37 = At<u64>((void*)v36, 0xA8);
                u64 r4 = ((u64 (*)(void*))v37)(self);
                f32 v38 = At<f32>(a3, 0x3E0);
                u64 r5 = Fn_71001F5280((loc40 + 0x2A8), a2, (loc40 + 0x328), (u8*)self + 0x240, r4, 0x1, 0x0);
                if (!((((u32)r5 >> 0) & 1) == 0)) {
                    u32 v39 = At<u32>(a2, 0xABC);
                    At<u16>(loc40, 0x85C) = 0x2;
                    At<u64>(loc40, 0x860) = 0x400000001;
                    At<u32>(loc40, 0x868) = 0x1;
                    u64 v40 = At<u64>(a2, 0xAB4);
                    At<u64>(loc40, 0x86C) = 0x0;
                    u32 v41 = At<u32>(G_710182EF8C, 0x24);
                    At<u32>(loc40, 0x2A0) = v39;
                    At<u64>(loc40, 0x874) = 0x0;
                    At<u64>(loc40, 0x87C) = 0x0;
                    At<u64>(loc40, 0x884) = 0x0;
                    At<u8>(loc40, 0x88C) = 0x0;
                    At<u8>(loc40, 0x88F) = 0x0;
                    At<u64>(loc40, 0x898) = 0x0;
                    At<u64>(loc40, 0x298) = v40;
                    At<u64>(loc40, 0x8A0) = 0x1;
                    At<u16>(loc40, 0x88D) = 0xFFFF;
                    At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
                    At<u64>(loc40, 0x8A8) = 0x100000000;
                    u64 v42 = At<u64>(G_710182EF8C, 0x14);
                    u64 v43 = At<u64>(G_710182EF8C, 0x1C);
                    At<u32>(loc40, 0x8B0) = 0x0;
                    At<u32>(loc40, 0x8FC) = 0x0;
                    At<u32>(loc40, 0x940) = 0x1;
                    At<u32>(loc40, 0x95C) = 0x1;
                    At<u32>(loc40, 0x960) = v41;
                    At<u32>(loc40, 0x964) = 0x0;
                    At<u64>(loc40, 0x8BC) = v43;
                    At<u64>(loc40, 0x8B4) = v42;
                    At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
                    At<u16>(loc40, 0x8F8) = 0xFF0F;
                    u64 v44 = At<u64>(G_71013C2D30, 0);
                    u64 v45 = At<u64>(G_71013C2D38, 0);
                    At<u64>(loc40, 0x94C) = v45;
                    At<u64>(loc40, 0x944) = v44;
                    At<u64>(loc40, 0x954) = 0x3F800000;
                    At<u32>(loc40, 0x968) = 0x3F800000;
                    At<u32>(loc40, 0x858) = 0x4000;
                    Pair2 p6 = Fn_RenderDrawContext_ApplyStates(a2, (loc40 + 0x858));
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    m114 = 0x0;
                    m111 = r6;
                    m113 = a2;
                    m112 = y6;
                    goto tail4;
                }
                m109 = r5;
            }
            m2132 = m109;
            goto tail125;
        }
        tail4:;
        {
            u32 v46 = (u32)At<u16>(a4, 0x1C);
            At<u32>(loc4, 0x30) = m114;
            if (!((u64)v46 == 0)) {
                m119 = v46;
                m115 = m111;
                m117 = m113;
                m116 = m112;
                goto tail5;
            }
            u32 v47 = (u32)At<u16>(a4, 0x1E);
            if (v47 != 0) {
                m119 = v46;
                m115 = m111;
                m117 = m113;
                m116 = m112;
                goto tail5;
            }
            m163 = m113;
            m162 = m112;
            goto tail8;
        }
        tail5:;
        {
            u32 v48 = At<u32>(loc40, 0x328);
            if (!((u32)(v48 + 0x2u) != 0)) {
                u32 v49 = At<u32>(a4, 0x0);
                At<u32>(loc40, 0x328) = v49;
            }
            m125 = m119;
            m121 = m115;
            m123 = m117;
            m122 = m116;
            goto tail6;
        }
        tail6:;
        {
            u64 v50 = At<u64>(a4, 0x8);
            u64 v51 = At<u64>(a4, 0x10);
            u64 v52 = At<u64>(loc40, 0x330);
            u64 t2 = (u64)(v52 | v50);
            u64 v53 = At<u64>(loc40, 0x338);
            u32 v54 = At<u32>(a4, 0x18);
            u64 t3 = (u64)(v53 | v51);
            At<u64>(loc40, 0x330) = t2;
            u32 v55 = At<u32>(loc40, 0x340);
            At<u64>(loc40, 0x338) = t3;
            u32 t4 = (u32)(v55 | v54);
            At<u32>(loc40, 0x340) = t4;
            if (!(m125 == 0)) {
                u32 v56 = (u32)At<u16>(loc40, 0x344);
                u64 t5 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v56 << 3));
                u64 t6 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v56 << 4));
                u64 t7 = (u64)(t5 + 0x160ull);
                u64 t8 = (u64)(t6 + 0x20ull);
                u64 l0 = (u64)((u64)a4 + 0x20);
                u64 l1 = (u64)((u64)a4 + 0x160);
                u64 l2 = t7;
                u64 l3 = t8;
                u64 l4 = (u64)m125;
                for (;;) {
                    u64 v57 = At<u64>((void*)l1, 0x0);
                    u64 t9 = (u64)(l4 - 0x1ull);
                    u64 v58 = At<u64>((void*)l0, 0x0);
                    u64 v59 = At<u64>((void*)l0, 0x8);
                    At<u64>((void*)l3, 0x0) = v58;
                    At<u64>((void*)l3, 0x8) = v59;
                    At<u64>((void*)l2, 0x0) = v57;
                    if (l4 != 0x1ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        u64 nl2 = (u64)((u64)l2 + 0x8);
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u32 t10 = (u32)(v56 + m125);
                At<u16>(loc40, 0x344) = (u16)t10;
            }
            m137 = m121;
            m143 = m123;
            m138 = m122;
            goto tail7;
        }
        tail7:;
        {
            u32 v60 = (u32)At<u16>(a4, 0x1E);
            u64 m154;
            if (v60 != 0) {
                u32 t11 = (u32)(0x14u - v60);
                u32 v61 = (u32)At<u16>(loc40, 0x346);
                u32 t12 = (u32)(-v61);
                u64 m148;
                u64 l5 = m137;
                u64 l6 = (u64)t11;
                for (;;) {
                    u64 t13 = (u64)((u64)((u64)a4 + 0x20) + ((u64)(u32)(u32)l6 << 4));
                    u64 t14 = (u64)((u8*)a4 + 0x160) + ((u64)(u32)(u32)l6 << 3);
                    u64 v62 = At<u64>((void*)t14, 0x0);
                    u32 t15 = (u32)(t12 + (u32)l6);
                    u64 t16 = (u64)((u64)(u64)((loc40 + 0x348)) + ((u64)(u32)t15 << 4));
                    u32 t17 = (u32)((u32)l6 + 0x1u);
                    u64 v63 = At<u64>((void*)t13, 0x0);
                    u64 v64 = At<u64>((void*)t13, 0x8);
                    At<u64>((void*)t16, 0x0) = v63;
                    At<u64>((void*)t16, 0x8) = v64;
                    u64 t18 = (u64)((loc40 + 0x488)) + ((u64)(u32)t15 << 3);
                    At<u64>((void*)t18, 0x0) = v62;
                    if (t17 != 0x14u) {
                        u64 nl5 = (u64)t15;
                        u64 nl6 = (u64)t17;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m148 = t16;
                        break;
                    }
                }
                u32 t19 = (u32)(v61 + v60);
                At<u16>(loc40, 0x346) = (u16)t19;
                m154 = m148;
            } else {
                m154 = m138;
            }
            m163 = m143;
            m162 = m154;
            goto tail8;
        }
        tail8:;
        {
            u64 v65 = self->mUnk40;
            At<u8>(loc40, 0x240) = 0x0;
            At<u8>(loc40, 0x290) = 0x0;
            u32 v66 = (u32)At<u8>((void*)v65, 0xE0);
            f32 v67 = At<f32>((void*)v65, 0xDC);
            if (v66 != 0x1u) {
                At<u32>(loc40, 0x858) = 0x0;
                At<u16>(loc40, 0x85C) = 0x2;
                At<u16>(loc40, 0x88D) = 0xFFFF;
                At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
                At<u64>(loc40, 0x860) = 0x400000001;
                At<u32>(loc40, 0x868) = 0x1;
                At<u64>(loc40, 0x86C) = 0x0;
                At<u64>(loc40, 0x874) = 0x0;
                At<u64>(loc40, 0x87C) = 0x0;
                At<u64>(loc40, 0x884) = 0x0;
                At<u8>(loc40, 0x88C) = 0x0;
                At<u8>(loc40, 0x88F) = 0x0;
                At<u64>(loc40, 0x898) = 0x0;
                At<u64>(loc40, 0x8A0) = 0x1;
                At<u64>(loc40, 0x8A8) = 0x100000000;
                u64 v68 = At<u64>(G_710182EF8C, 0x14);
                u64 v69 = At<u64>(G_710182EF8C, 0x1C);
                At<u32>(loc40, 0x8B0) = 0x0;
                At<u32>(loc40, 0x8FC) = 0x0;
                At<u32>(loc40, 0x940) = 0x1;
                At<u64>(loc40, 0x8BC) = v69;
                At<u64>(loc40, 0x8B4) = v68;
                At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
                At<u16>(loc40, 0x8F8) = 0xFF0F;
                u64 v70 = At<u64>(G_71013C2D30, 0);
                u64 v71 = At<u64>(G_71013C2D38, 0);
                At<u64>(loc40, 0x944) = v70;
                At<u64>(loc40, 0x94C) = v71;
                At<u64>(loc40, 0x954) = 0x3F800000;
                u32 v72 = At<u32>(G_7101825398, 0);
                At<u32>(loc40, 0x95C) = v72;
                u32 v73 = At<u32>(G_710182EF8C, 0x24);
                At<u32>(loc40, 0x960) = v73;
                At<u64>(loc40, 0x964) = 0x3F80000000000000;
                [[gnu::nodebug]] f32 m168;
                [[gnu::nodebug]] f32 m167;
                if (v66 != 0x2u) {
                    m168 = 1.0f;
                    m167 = 2.0f;
                } else {
                    m168 = -1.0f;
                    m167 = -2.0f;
                }
                m170 = m168;
                m174 = m163;
                m169 = m167;
                m171 = v67;
                goto tail9;
            }
            m205 = v67;
            m208 = m163;
            m207 = m162;
            goto tail12;
        }
        tail9:;
        {
            At<f32>(loc40, 0x86C) = m170;
            At<u32>(loc40, 0x858) = 0x1000;
            At<f32>(loc40, 0x870) = m169;
            At<u32>(loc40, 0x874) = 0x0;
            At<u8>(loc40, 0x240) = 0x1;
            At<void*>(loc40, 0x120) = m174;
            Fn_memcpy((u64)(u64)(loc40 + 0x128), (u64)((u64)m174 + 0x9B0), 0x38);
            u32 v74 = At<u32>((void*)m174, 0x9E8);
            At<u32>(loc40, 0x160) = v74;
            u64 v75 = (u64)(s32)At<u32>((void*)m174, 0x9EC);
            At<u32>(loc40, 0x164) = (u32)v75;
            if (!((u32)v75 == 0)) {
                u64 t20 = (u64)(v75 + (v75 << 1));
                u64 t21 = (u64)(t20 << 4);
                Fn_memcpy((u64)(u64)(loc40 + 0x168), (u64)((u64)m174 + 0x9F0), t21);
            }
            m190 = m174;
            m187 = m171;
            goto tail10;
        }
        tail10:;
        {
            u32 v76 = (u32)At<u16>((void*)m190, 0xA50);
            At<u16>(loc40, 0x1C8) = (u16)v76;
            u64 v77 = (u64)(s32)At<u32>((void*)m190, 0xA54);
            At<u32>(loc40, 0x1CC) = (u32)v77;
            if ((u32)v77 != 0) {
                u64 t22 = (u64)(v77 << 4);
                Fn_memcpy((u64)(u64)(loc40 + 0x1D0), (u64)((u64)m190 + 0xA58), t22);
            }
            m204 = m190;
            m201 = m187;
            goto tail11;
        }
        tail11:;
        {
            Fn_memcpy((u64)(u64)(loc40 + 0x210), (u64)((u64)m204 + 0xA98), 0x2C);
            Pair2 p11 = Fn_RenderDrawContext_ApplyStates(m204, (loc40 + 0x858));
            u64 r11 = p11.x;
            u64 y11 = p11.y;
            m205 = m201;
            m208 = m204;
            m207 = y11;
            goto tail12;
        }
        tail12:;
        {
            if (!(m205 == 0.0f)) {
                u64 v78 = (u64)(s8)At<u8>((void*)m208, 0xC);
                u32 v79 = (u32)self->mUnk2AC;
                if (v79 != 0) {
                    new ((loc40 + 0x688)) Result(Fn_71001FE90C((u8*)self + 0x288, (u32)m207));
                } else {
                    u64 t23 = (u64)((u64)(u64)m208 + (u64)(s64)(s32)(u32)v78 * (u64)(s64)(s32)0x2CCu);
                    u64 t24 = (u64)(t23 + 0x170ull);
                    Fn_memcpy((u64)(u64)(loc40 + 0x688), t24, 0x40);
                }
                m212 = v78;
                m211 = m208;
                m210 = m205;
                goto tail13;
            }
            m241 = m207;
            m242 = m208;
            goto tail16;
        }
        tail13:;
        {
            u64 v80 = self->mUnk00;
            u64 v81 = At<u64>((void*)v80, 0xA8);
            u64 r14 = ((u64 (*)(void*))v81)(self);
            f32 v82 = At<f32>((void*)r14, 0x0);
            f32 v83 = At<f32>((void*)r14, 0x4);
            f32 v84 = At<f32>((void*)r14, 0x8);
            f32 v85 = At<f32>((void*)r14, 0xC);
            u64 t25 = (u64)((u64)(u64)m211 + (u64)(s64)(s32)(u32)m212 * (u64)(s64)(s32)0x2CCu);
            f32 v86 = At<f32>((void*)t25, 0x268);
            f32 v87 = At<f32>((void*)t25, 0x244);
            f32 v88 = At<f32>((void*)t25, 0x254);
            f32 t26 = v82 + v85;
            f32 v89 = At<f32>((void*)r14, 0x10);
            f32 v90 = At<f32>((void*)r14, 0x14);
            f32 t27 = v83 + v89;
            f32 t28 = v84 + v90;
            f32 v91 = At<f32>((void*)t25, 0x258);
            f32 v92 = At<f32>((void*)t25, 0x264);
            [[gnu::nodebug]] f32 t29 = t26 * 0.5f;
            [[gnu::nodebug]] f32 t30 = t27 * 0.5f;
            [[gnu::nodebug]] f32 t31 = t28 * 0.5f;
            f32 v93 = At<f32>((void*)t25, 0x248);
            u32 v94 = (u32)At<u8>(loc40, 0x290);
            f32 t32 = t29 - v93;
            f32 t33 = t30 - v91;
            f32 t34 = t31 - v86;
            f32 v95 = At<f32>(loc40, 0x6B4);
            f32 v96 = At<f32>(loc40, 0x6C0);
            [[gnu::nodebug]] f32 t35 = t33 * v88;
            [[gnu::nodebug]] f32 t36 = __builtin_elementwise_fma(t32, v87, t35);
            f32 v97 = At<f32>(loc40, 0x6C4);
            [[gnu::nodebug]] f32 t37 = __builtin_elementwise_fma(t34, v92, t36);
            f32 v98 = At<f32>(loc40, 0x6B0);
            f32 t38 = t37 + -1.1920928955078125e-07f;
            f32 t39 = (t38 >= 0.0f) ? t37 : 1.1920928955078125e-07f;
            f32 t40 = m210 + t39;
            [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(v98, t39, v95);
            [[gnu::nodebug]] f32 t42 = __builtin_elementwise_fma(v96, t39, v97);
            [[gnu::nodebug]] f32 t43 = __builtin_elementwise_fma(v98, t40, v95);
            [[gnu::nodebug]] f32 t44 = __builtin_elementwise_fma(v96, t40, v97);
            f32 t45 = t41 / t42;
            f32 t46 = t43 / t44;
            f32 t47 = t46 - t45;
            if (v94 != 0) {
                u64 v99 = At<u64>(loc40, 0x248);
                u64 v100 = (u64)(s8)At<u8>((void*)v99, 0xC);
                u64 t48 = (u64)(v99 + (u64)(s64)(s32)(u32)v100 * (u64)(s64)(s32)0x2CCu);
                u64 t49 = (u64)(t48 + 0x10ull);
                Fn_710007A420(t49, (loc40 + 0x250), t45, t46, t43, v95, t41, v96, v97, v88);
            }
            m226 = m211;
            m223 = t47;
            goto tail14;
        }
        tail14:;
        {
            u64 v101 = (u64)(s8)At<u8>((void*)m226, 0xC);
            At<u8>(loc40, 0x290) = 0x1;
            At<void*>(loc40, 0x248) = m226;
            u64 t50 = (u64)((u64)(u64)m226 + (u64)(s64)(s32)(u32)v101 * (u64)(s64)(s32)0x2CCu);
            u64 t51 = (u64)(t50 + 0x170ull);
            Floats4f r16 = Fn_memcpy((u64)(u64)(loc40 + 0x250), t51, 0x40);
            f32 v102 = At<f32>(loc40, 0x278);
            f32 t52 = m223 + v102;
            f32 v103 = At<f32>(G_71013BEEAC, 0);
            f32 t53 = __builtin_fabsf(t52);
            [[gnu::nodebug]] f32 m228;
            if (t53 < v103) {
                f32 t54 = (t52 < 0.0f) ? -1.1920928955078125e-07f : 1.1920928955078125e-07f;
                m228 = t54;
            } else {
                m228 = t52;
            }
            m230 = m228;
            m238 = v101;
            m237 = m226;
            m233 = r16.f3;
            goto tail15;
        }
        tail15:;
        {
            u64 v104 = At<u64>(loc40, 0x250);
            At<f32>(loc40, 0x880) = m230;
            f32 v105 = At<f32>(loc40, 0x270);
            At<u64>(loc40, 0x858) = v104;
            u64 v106 = At<u64>(loc40, 0x260);
            u64 v107 = At<u64>(loc40, 0x258);
            f32 v108 = At<f32>(loc40, 0x274);
            At<u64>(loc40, 0x860) = v107;
            At<f32>(loc40, 0x878) = v105;
            f32 v109 = At<f32>(loc40, 0x28C);
            At<f32>(loc40, 0x87C) = v108;
            At<u64>(loc40, 0x868) = v106;
            u64 v110 = At<u64>(loc40, 0x27C);
            u64 v111 = At<u64>(loc40, 0x268);
            At<u64>(loc40, 0x870) = v111;
            At<f32>(loc40, 0x894) = v109;
            At<u64>(loc40, 0x884) = v110;
            u64 v112 = At<u64>(loc40, 0x284);
            At<u64>(loc40, 0x88C) = v112;
            u64 t55 = (u64)((u64)(u64)m237 + (u64)(s64)(s32)(u32)m238 * (u64)(s64)(s32)0x2CCu);
            u64 t56 = (u64)(t55 + 0x10ull);
            Pair2 p17 = Fn_710007A420(t56, (loc40 + 0x858), m230, v109, v108, m233, 0.0f, 0.0f, 0.0f, 0.0f);
            u64 r17 = p17.x;
            u64 y17 = p17.y;
            m241 = y17;
            m242 = m237;
            goto tail16;
        }
        tail16:;
        {
            At<u8>(loc40, 0x118) = 0x0;
            u32 t57 = (u32)(((u32)a1 == 0x0u) ? 1 : 0);
            u64 m248;
            u32 m249;
            u64 m245;
            u32 m246;
            if (((u32)a1 == 0) || ((u32)a1 != 0x1u)) {
                m248 = m241;
                m249 = t57;
            } else {
                u64 v113 = self->mUnk00;
                u64 v114 = At<u64>((void*)v113, 0xC8);
                Pair2 p18 = ((Pair2 (*)(void*, u64))v114)(self, m241);
                u64 r18 = p18.x;
                u64 y18 = p18.y;
                m245 = y18;
                m246 = (u32)r18;
                m248 = m245;
                m249 = m246;
            }
            m252 = m248;
            m255 = m249;
            m253 = m242;
            goto tail17;
        }
        tail17:;
        {
            u64 v115 = self->mUnk00;
            u64 v116 = At<u64>((void*)v115, 0xD0);
            u64 r19 = ((u64 (*)(void*, u64))v116)(self, m252);
            if (((m255 >> 0) & 1) == 0) {
                m343 = (u32)r19;
                m341 = m253;
                m339 = r19;
                goto tail22;
            } else {
                u32 v117 = (u32)self->mUnk283;
                if (v117 == 0) {
                    m343 = (u32)r19;
                    m341 = m253;
                    m339 = r19;
                    goto tail22;
                } else {
                    u32 v118 = (u32)At<u8>((void*)m253, 0xA50);
                    if (v118 == 0) {
                        m343 = (u32)r19;
                        m341 = m253;
                        m339 = r19;
                        goto tail22;
                    } else {
                        At<u32>(loc4, 0x18) = (u32)a1;
                        At<void*>(loc4, 0x1C) = (loc40 + 0x330);
                        At<void*>(loc4, 0x24) = a3;
                        Fn_memcpy((u64)(u64)(loc40 + 0x858), (u64)((u64)m253 + 0x9B0), 0x38);
                        u32 v119 = At<u32>((void*)m253, 0x9EC);
                        u64 t58 = (u64)(s32)v119;
                        u32 v120 = At<u32>((void*)m253, 0x9E8);
                        At<u32>(loc40, 0x890) = v120;
                        At<u32>(loc40, 0x894) = v119;
                        if (!(v119 == 0)) {
                            u64 t59 = (u64)(t58 + (t58 << 1));
                            u64 t60 = (u64)(t59 << 4);
                            Fn_memcpy((u64)(u64)(loc40 + 0x898), (u64)((u64)m253 + 0x9F0), t60);
                        }
                        m269 = m253;
                        m271 = (u8*)m253 + 0x9B0;
                        m274 = v120;
                        m270 = v119;
                        m273 = t58;
                        goto tail18;
                    }
                }
            }
        }
        tail18:;
        {
            u32 v121 = At<u32>((void*)m269, 0xA54);
            u64 t61 = (u64)(s32)v121;
            u32 v122 = (u32)At<u16>((void*)m269, 0xA50);
            At<u16>(loc40, 0x8F8) = (u16)v122;
            At<u32>(loc40, 0x8FC) = v121;
            if (v121 != 0) {
                u64 t62 = (u64)(t61 << 4);
                Fn_memcpy((u64)(u64)(loc40 + 0x900), (u64)((u64)m269 + 0xA58), t62);
            }
            m292 = t61;
            m288 = m269;
            m291 = m271;
            m295 = m274;
            m290 = m270;
            m293 = m273;
            m294 = v122;
            m289 = v121;
            goto tail19;
        }
        tail19:;
        {
            At<u64>(loc4, 0xC) = m292;
            Fn_memcpy((u64)(u64)(loc40 + 0x940), (u64)((u64)m288 + 0xA98), 0x2C);
            u32 v123 = At<u32>(loc40, 0x858);
            At<u64>(loc40, 0x878) = 0x100000001;
            u32 v124 = (u32)self->mUnk280;
            At<u64>(loc40, 0x880) = 0x2;
            At<u32>(loc40, 0x888) = 0x0;
            At<void*>(loc4, 0x34) = m288;
            u32 t63 = (u32)(v123 | 0x810u);
            At<u16>(loc40, 0x88C) = (u16)v124;
            u32 v125 = (u32)self->mUnk282;
            At<u32>(loc40, 0x858) = t63;
            At<u8>(loc40, 0x88E) = (u8)v125;
            At<u8>(loc40, 0x118) = 0x1;
            Fn_memcpy((u64)(u64)(loc40 + 0x0), (u64)(u64)m291, 0x38);
            At<u32>(loc40, 0x38) = m295;
            At<u32>(loc40, 0x3C) = m290;
            if (!(m290 == 0)) {
                u64 t64 = (u64)(m293 + (m293 << 1));
                u64 t65 = (u64)(t64 << 4);
                Fn_memcpy((u64)(u64)(loc40 + 0x40), (u64)((u64)m288 + 0x9F0), t65);
            }
            m315 = m294;
            m310 = m289;
            m309 = m288;
            m313 = (u8*)m288 + 0xA98;
            goto tail20;
        }
        tail20:;
        {
            u32 v126 = At<u32>(loc4, 0x18);
            At<u16>(loc40, 0xA0) = (u16)m315;
            At<u32>(loc40, 0xA4) = m310;
            if (m310 != 0) {
                u64 v127 = At<u64>(loc4, 0xC);
                u64 t66 = (u64)(v127 << 4);
                Fn_memcpy((u64)(u64)(loc40 + 0xA8), (u64)((u64)m309 + 0xA58), t66);
            }
            m334 = m313;
            m330 = m309;
            m337 = v126;
            goto tail21;
        }
        tail21:;
        {
            Fn_memcpy((u64)(u64)(loc40 + 0xE8), (u64)(u64)m334, 0x2C);
            u64 r28 = ((u64 (*)(void*, void*))Fn_RenderDrawContext_ApplyStates)(m330, (loc40 + 0x858));
            u64 v128 = At<u64>(loc4, 0x1C);
            u64 v129 = At<u64>(loc4, 0x24);
            m435 = v129;
            m437 = m337;
            m431 = m330;
            m436 = v128;
            m429 = r28;
            goto tail27;
        }
        tail22:;
        {
            if (!((u32)a1 != 0x1u)) {
                if (!((u32)(m343 & 0xFFu) == 0)) {
                    At<u32>(loc4, 0x18) = (u32)a1;
                    At<void*>(loc4, 0x1C) = (loc40 + 0x330);
                    Fn_memcpy((u64)(u64)(loc40 + 0x858), (u64)((u64)m341 + 0x9B0), 0x38);
                    u32 v130 = At<u32>((void*)m341, 0x9EC);
                    u64 t67 = (u64)(s32)v130;
                    u32 v131 = At<u32>((void*)m341, 0x9E8);
                    At<u32>(loc40, 0x890) = v131;
                    At<u32>(loc40, 0x894) = v130;
                    if (!(v130 == 0)) {
                        u64 t68 = (u64)(t67 + (t67 << 1));
                        u64 t69 = (u64)(t68 << 4);
                        Fn_memcpy((u64)(u64)(loc40 + 0x898), (u64)((u64)m341 + 0x9F0), t69);
                    }
                    m358 = m341;
                    m361 = m343;
                    m362 = (u8*)m341 + 0x9B0;
                    m360 = v131;
                    m359 = v130;
                    m363 = t67;
                    goto tail23;
                }
            }
            m435 = (u64)(u64)a3;
            m437 = (u32)a1;
            m431 = m341;
            m436 = (u64)(u64)(loc40 + 0x330);
            m429 = m339;
            goto tail27;
        }
        tail23:;
        {
            u32 v132 = At<u32>((void*)m358, 0xA54);
            At<void*>(loc4, 0x24) = a3;
            u64 t70 = (u64)(s32)v132;
            u32 v133 = (u32)At<u16>((void*)m358, 0xA50);
            At<u16>(loc40, 0x8F8) = (u16)v133;
            At<u32>(loc40, 0x8FC) = v132;
            if (v132 != 0) {
                u64 t71 = (u64)(t70 << 4);
                Fn_memcpy((u64)(u64)(loc40 + 0x900), (u64)((u64)m358 + 0xA58), t71);
            }
            m383 = t70;
            m377 = m358;
            m381 = m361;
            m382 = m362;
            m379 = m360;
            m378 = m359;
            m385 = m363;
            m384 = v133;
            m380 = v132;
            goto tail24;
        }
        tail24:;
        {
            At<u64>(loc4, 0xC) = m383;
            Fn_memcpy((u64)(u64)(loc40 + 0x940), (u64)((u64)m377 + 0xA98), 0x2C);
            u32 v134 = At<u32>(loc40, 0x858);
            At<u8>(loc40, 0x88E) = (u8)m381;
            At<u64>(loc40, 0x878) = 0x100000001;
            At<u16>(loc40, 0x88C) = 0x0;
            At<u64>(loc40, 0x880) = 0x2;
            u32 t72 = (u32)(v134 | 0x810u);
            At<u32>(loc40, 0x888) = 0x0;
            At<u32>(loc40, 0x858) = t72;
            At<u8>(loc40, 0x118) = 0x1;
            At<void*>(loc4, 0x34) = m377;
            Fn_memcpy((u64)(u64)(loc40 + 0x0), (u64)(u64)m382, 0x38);
            At<u32>(loc40, 0x38) = m379;
            At<u32>(loc40, 0x3C) = m378;
            if (!(m378 == 0)) {
                u64 t73 = (u64)(m385 + (m385 << 1));
                u64 t74 = (u64)(t73 << 4);
                Fn_memcpy((u64)(u64)(loc40 + 0x40), (u64)((u64)m377 + 0x9F0), t74);
            }
            m405 = m384;
            m402 = m380;
            m399 = m377;
            m404 = (u8*)m377 + 0xA98;
            goto tail25;
        }
        tail25:;
        {
            At<u16>(loc40, 0xA0) = (u16)m405;
            At<u32>(loc40, 0xA4) = m402;
            if (m402 != 0) {
                u64 v135 = At<u64>(loc4, 0xC);
                u64 t75 = (u64)(v135 << 4);
                Fn_memcpy((u64)(u64)(loc40 + 0xA8), (u64)((u64)m399 + 0xA58), t75);
            }
            m425 = m404;
            m420 = m399;
            goto tail26;
        }
        tail26:;
        {
            Fn_memcpy((u64)(u64)(loc40 + 0xE8), (u64)(u64)m425, 0x2C);
            u64 r37 = ((u64 (*)(void*, void*))Fn_RenderDrawContext_ApplyStates)(m420, (loc40 + 0x858));
            u64 v136 = At<u64>(loc4, 0x1C);
            u64 v137 = At<u64>(loc4, 0x24);
            u32 v138 = At<u32>(loc4, 0x18);
            m435 = v137;
            m437 = v138;
            m431 = m420;
            m436 = v136;
            m429 = r37;
            goto tail27;
        }
        tail27:;
        {
            u32 v139 = (u32)self->mUnk128;
            if (!(((v139 >> 0) & 1) == 0)) {
                u64 v140 = At<u64>((void*)m435, 0x400);
                if (!(v140 == 0)) {
                    u32 v141 = (u32)self->mUnk109;
                    if (!(v141 > 0x1Fu)) {
                        u32 v142 = At<u32>((void*)v140, 0x0);
                        u32 t76 = (u32)(v142 >> (v141 & 31));
                        if (!(((t76 >> 0) & 1) == 0)) {
                            u64 t77 = (u64)(v140 + (u64)(u64)(u32)v141 * (u64)(u64)(u32)0xE0u);
                            u32 v143 = At<u32>(loc40, 0x328);
                            u64 t78 = (u64)(t77 + 0x8ull);
                            if (!((u32)(v143 + 0x2u) != 0)) {
                                u32 v144 = At<u32>((void*)t78, 0x1C);
                                At<u32>(loc40, 0x328) = v144;
                            }
                            m450 = t78;
                            m449 = m437;
                            m447 = m435;
                            m443 = m431;
                            m448 = m436;
                            m446 = (u8*)m435 + 0x3B4;
                            m441 = m429;
                            goto tail28;
                        }
                    }
                }
            }
            m461 = m437;
            m459 = m435;
            m455 = m431;
            m460 = m436;
            m458 = (u8*)m435 + 0x3B4;
            m453 = m429;
            goto tail29;
        }
        tail28:;
        {
            u64 v145 = At<u64>((void*)m450, 0x8);
            u64 v146 = At<u64>((void*)m450, 0x10);
            u64 v147 = At<u64>(loc40, 0x330);
            u64 t79 = (u64)(v147 | v145);
            u64 v148 = At<u64>(loc40, 0x338);
            u64 t80 = (u64)(v148 | v146);
            u32 v149 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x330) = t79;
            At<u64>(loc40, 0x338) = t80;
            u32 v150 = At<u32>(loc40, 0x340);
            u32 v151 = At<u32>((void*)m450, 0x18);
            u64 t81 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v149 << 4));
            u32 t82 = (u32)(v150 | v151);
            At<u32>(loc40, 0x340) = t82;
            u64 v152 = At<u64>((void*)m450, 0x8);
            u64 v153 = At<u64>((void*)m450, 0x10);
            At<u64>((void*)t81, 0x20) = v152;
            At<u64>((void*)t81, 0x28) = v153;
            u64 t83 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v149 << 3));
            At<u64>((void*)t83, 0x160) = m450;
            u32 t84 = (u32)(v149 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t84;
            m461 = m449;
            m459 = m447;
            m455 = m443;
            m460 = m448;
            m458 = m446;
            m453 = m441;
            goto tail29;
        }
        tail29:;
        {
            u64 v154 = self->mUnk38;
            u64 v155 = At<u64>((void*)v154, 0xF0);
            u32 v156 = At<u32>((void*)v155, 0x4);
            u32 t85 = (u32)(v156 - 0x1u);
            if (t85 < 0x2u) {
                u32 v157 = (u32)self->mUnk168;
                if (!(v157 == 0)) {
                    u32 v158 = (u32)self->mUnk148;
                    if (!(v158 == 0)) {
                        u64 v159 = self->mUnk160;
                        if (!(v159 == 0)) {
                            u32 v160 = (u32)At<u8>((void*)v159, 0x20);
                            if (!(v160 == 0)) {
                                u64 v161 = At<u64>((void*)v159, 0x18);
                                if (!(v161 == 0)) {
                                    At<u32>(loc40, 0x858) = 0x0;
                                    At<u16>(loc40, 0x85C) = 0x2;
                                    At<u16>(loc40, 0x88D) = 0xFFFF;
                                    At<u64>(loc40, 0x860) = 0x400000001;
                                    At<u32>(loc40, 0x868) = 0x1;
                                    At<u64>(loc40, 0x86C) = 0x0;
                                    At<u64>(loc40, 0x874) = 0x0;
                                    At<u64>(loc40, 0x87C) = 0x0;
                                    At<u64>(loc40, 0x884) = 0x0;
                                    At<u8>(loc40, 0x88C) = 0x0;
                                    At<u8>(loc40, 0x88F) = 0x0;
                                    At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
                                    At<u64>(loc40, 0x898) = 0x0;
                                    At<u64>(loc40, 0x8A0) = 0x1;
                                    At<u64>(loc40, 0x8A8) = 0x100000000;
                                    u64 v162 = At<u64>(G_71018238A0, 0);
                                    u64 v163 = At<u64>((void*)v162, 0x0);
                                    u64 v164 = At<u64>((void*)v162, 0x8);
                                    At<u32>(loc40, 0x940) = 0x1;
                                    At<u32>(loc40, 0x8B0) = 0x0;
                                    At<u32>(loc40, 0x8FC) = 0x0;
                                    At<u64>(loc40, 0x8BC) = v164;
                                    u64 v165 = At<u64>(G_71013C2D30, 0);
                                    u64 v166 = At<u64>(G_71013C2D38, 0);
                                    At<u64>(loc40, 0x8B4) = v163;
                                    At<u64>(loc40, 0x954) = 0x3F800000;
                                    u32 v167 = At<u32>(G_7101825398, 0);
                                    At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
                                    At<u16>(loc40, 0x8F8) = 0xFF0F;
                                    At<u64>(loc40, 0x944) = v165;
                                    At<u64>(loc40, 0x94C) = v166;
                                    At<u32>(loc40, 0x95C) = v167;
                                    u32 v168 = At<u32>(G_710182EF8C, 0x24);
                                    At<u32>(loc40, 0x960) = v168;
                                    At<u64>(loc40, 0x964) = 0x3F80000000000000;
                                    u32 v169 = (u32)At<u16>((void*)v155, 0x0);
                                    u32 v170 = At<u32>((void*)v159, 0x2C);
                                    u32 t86 = (u32)(v169 ^ 0xFFFFu);
                                    At<u64>(loc4, 0x1C) = v166;
                                    At<u64>(loc4, 0x24) = v165;
                                    u32 t87 = (u32)((((u32)(t86 & 0x8u) != 0) ? m461 == 0x0u : 1) ? 1 : 0);
                                    u32 t88 = (u32)(((u32)(t86 & 0x10u) == 0) ? 0x4u : 0x0u + 1);
                                    At<u32>(loc40, 0x868) = t87;
                                    At<u32>(loc40, 0x864) = t88;
                                    u32 m463;
                                    if ((u32)(v170 + 0x1u) != 0) {
                                        m463 = v170;
                                    } else {
                                        u32 v171 = At<u32>((void*)v155, 0x34);
                                        m463 = v171;
                                    }
                                    m1402 = v162;
                                    m1405 = m463;
                                    m1397 = m455;
                                    m1401 = m459;
                                    m1400 = m458;
                                    m1399 = v161;
                                    goto tail81;
                                }
                            }
                        }
                    }
                }
            } else {
                u32 t89 = (u32)(v156 - 0x3u);
                if (t89 >= 0x2u) {
                    if (!(v156 != 0)) {
                        Floats4f r38 = Fn_GetDDBFF8(self, m459, (loc40 + 0x328));
                        u64 v172 = self->mUnk78;
                        if (!(v172 == 0)) {
                            u32 v173 = At<u32>(loc40, 0x328);
                            if (!((u32)(v173 + 0x2u) != 0)) {
                                u32 v174 = At<u32>((void*)v172, 0x1C);
                                At<u32>(loc40, 0x328) = v174;
                            }
                            m1152 = v172;
                            m1145 = m455;
                            m1138 = r38.f0;
                            m1139 = r38.f1;
                            m1140 = r38.f2;
                            m1141 = r38.f3;
                            m1151 = m461;
                            m1149 = m459;
                            goto tail69;
                        }
                        m1161 = m455;
                        m1154 = r38.f0;
                        m1155 = r38.f1;
                        m1156 = r38.f2;
                        m1157 = r38.f3;
                        m1167 = m461;
                        m1165 = m459;
                        goto tail70;
                    }
                } else {
                    u32 v175 = (u32)self->mUnk168;
                    if (!(v175 == 0)) {
                        u32 v176 = (u32)self->mUnk148;
                        if (!(v176 == 0)) {
                            u64 v177 = self->mUnk160;
                            if (!(v177 == 0)) {
                                u32 v178 = (u32)At<u8>((void*)v177, 0x20);
                                if (!(v178 == 0)) {
                                    u64 v179 = At<u64>((void*)v177, 0x18);
                                    if (!(v179 == 0)) {
                                        u32 v180 = At<u32>(G_7101825398, 0);
                                        u64 v181 = At<u64>(G_71013C2D30, 0);
                                        u64 v182 = At<u64>(G_71013C2D38, 0);
                                        At<u64>(loc4, 0xC) = v179;
                                        At<u16>(loc40, 0x85C) = 0x2;
                                        At<u64>(loc40, 0x954) = 0x3F800000;
                                        At<u16>(loc40, 0x88D) = 0xFFFF;
                                        At<u32>(loc40, 0x95C) = v180;
                                        u32 v183 = At<u32>(G_710182EF8C, 0x24);
                                        At<u32>(loc40, 0x858) = 0x0;
                                        At<u64>(loc40, 0x86C) = 0x0;
                                        At<u64>(loc40, 0x874) = 0x0;
                                        At<u64>(loc40, 0x87C) = 0x0;
                                        At<u64>(loc40, 0x884) = 0x0;
                                        At<u8>(loc40, 0x88C) = 0x0;
                                        At<u8>(loc40, 0x88F) = 0x0;
                                        At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
                                        At<u64>(loc40, 0x898) = 0x0;
                                        At<u32>(loc40, 0x960) = v183;
                                        At<u64>(loc40, 0x8A0) = 0x1;
                                        At<u32>(loc40, 0x8A8) = 0x0;
                                        At<u16>(loc40, 0x8F8) = 0xFF0F;
                                        At<u32>(loc40, 0x8FC) = 0x0;
                                        At<u32>(loc40, 0x940) = 0x1;
                                        At<u64>(loc40, 0x94C) = v182;
                                        At<u64>(loc40, 0x944) = v181;
                                        At<u64>(loc40, 0x964) = 0x3F80000000000000;
                                        u32 v184 = (u32)At<u16>((void*)v155, 0x0);
                                        u32 v185 = At<u32>((void*)v177, 0x2C);
                                        u32 t90 = (u32)(v184 ^ 0xFFFFu);
                                        u32 t91 = (u32)((((u32)(t90 & 0x8u) != 0) ? m461 == 0x0u : 1) ? 1 : 0);
                                        u32 t92 = (u32)(((u32)(t90 & 0x10u) == 0) ? 0x4u : 0x0u + 1);
                                        At<u64>(loc4, 0x24) = v182;
                                        At<u32>(loc40, 0x860) = 0x1;
                                        At<u32>(loc40, 0x868) = t91;
                                        At<u32>(loc40, 0x864) = t92;
                                        u32 m470;
                                        if ((u32)(v185 + 0x1u) != 0) {
                                            m470 = v185;
                                        } else {
                                            u32 v186 = At<u32>((void*)v155, 0x34);
                                            m470 = v186;
                                        }
                                        m484 = m470;
                                        m488 = m455;
                                        m490 = v181;
                                        m492 = m459;
                                        m493 = m460;
                                        m491 = m458;
                                        goto tail30;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m2085 = m455;
            m2083 = m453;
            goto tail121;
        }
        tail30:;
        {
            u64 t93 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(s32)m484 << 4));
            u64 v187 = At<u64>(G_71018238A0, 0);
            At<u32>(loc40, 0x858) = 0x9;
            At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
            u64 v188 = At<u64>((void*)t93, 0x4);
            u32 v189 = At<u32>((void*)t93, 0xC);
            At<u32>(loc40, 0x898) = m484;
            At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
            At<u32>(loc40, 0x8A4) = v189;
            u64 t94 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(s32)m484 << 4));
            At<u64>(loc40, 0x89C) = v188;
            u64 v190 = At<u64>((void*)v187, 0x0);
            u64 v191 = At<u64>((void*)v187, 0x8);
            u64 v192 = At<u64>((void*)t94, 0x4);
            u32 v193 = At<u32>((void*)t94, 0xC);
            At<u64>(loc40, 0x8B4) = v190;
            At<u64>(loc40, 0x8BC) = v191;
            At<u64>(loc40, 0x8A8) = v192;
            At<u32>(loc40, 0x8B0) = v193;
            Fn_RenderDrawContext_ApplyStates(m488, (loc40 + 0x858));
            u32 v194 = (u32)self->mUnk168;
            u32 m499;
            if (v194 == 0) {
                m499 = 0x0;
            } else {
                u32 v195 = (u32)self->mUnk148;
                u32 m497;
                if (v195 == 0) {
                    m497 = 0x0;
                } else {
                    u64 v196 = self->mUnk160;
                    u32 m496;
                    if (v196 == 0) {
                        m496 = 0x0;
                    } else {
                        u32 v197 = (u32)At<u8>((void*)v196, 0x2A);
                        u32 t95 = (u32)((v197 == 0xFFu) ? 0x0u : v197);
                        m496 = t95;
                    }
                    m497 = m496;
                }
                m499 = m497;
            }
            m508 = m488;
            m509 = m490;
            m513 = m499;
            m511 = m492;
            m512 = m493;
            m510 = m491;
            goto tail31;
        }
        tail31:;
        {
            u32 v198 = (u32)At<u8>((void*)m508, 0x9B4);
            At<u8>(loc40, 0x85D) = 0x0;
            At<u64>(loc40, 0x86C) = 0x0;
            At<u64>(loc40, 0x860) = 0x400000001;
            At<u16>(loc40, 0x88D) = 0xFFFF;
            At<u32>(loc4, 0x18) = v198;
            At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
            At<u32>(loc40, 0x868) = 0x1;
            At<u64>(loc40, 0x874) = 0x0;
            At<u64>(loc40, 0x87C) = 0x0;
            At<u64>(loc40, 0x884) = 0x0;
            At<u8>(loc40, 0x88C) = 0x0;
            At<u8>(loc40, 0x88F) = 0x0;
            At<u64>(loc40, 0x898) = 0x0;
            At<u64>(loc40, 0x8A0) = 0x1;
            At<u64>(loc40, 0x8A8) = 0x100000000;
            u64 v199 = At<u64>(G_71018238A0, 0);
            At<u32>(loc40, 0x940) = 0x1;
            u64 v200 = At<u64>(loc4, 0x24);
            u64 v201 = At<u64>((void*)v199, 0x0);
            u64 v202 = At<u64>((void*)v199, 0x8);
            At<u64>(loc40, 0x94C) = v200;
            At<u32>(loc40, 0x8B0) = 0x0;
            At<u64>(loc40, 0x954) = 0x3F800000;
            At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
            At<u16>(loc40, 0x8F8) = 0xFF0F;
            At<u32>(loc40, 0x8FC) = 0x0;
            At<u64>(loc40, 0x944) = m509;
            At<u8>(loc40, 0x85C) = (u8)m513;
            At<u64>(loc40, 0x8B4) = v201;
            u32 v203 = At<u32>(G_7101825398, 0);
            At<u64>(loc40, 0x8BC) = v202;
            At<u32>(loc40, 0x95C) = v203;
            u32 v204 = At<u32>(G_710182EF8C, 0x24);
            At<u32>(loc40, 0x960) = v204;
            At<u64>(loc40, 0x964) = 0x3F80000000000000;
            At<u32>(loc40, 0x858) = 0x2;
            Fn_RenderDrawContext_ApplyStates(m508, (loc40 + 0x858));
            u64 v205 = (u64)(s8)At<u8>((void*)m508, 0xC);
            u64 t96 = (u64)((u64)(u64)m508 + (u64)(s64)(s32)(u32)v205 * (u64)(s64)(s32)0x2CCu);
            u64 t97 = (u64)(t96 + 0x10ull);
            Floats4f r41 = Fn_ViewTransforms_SetView(t97, (u8*)self + 0x48);
            u32 v206 = (u32)self->mUnk2AC;
            At<u8>(loc40, 0xAA0) = 0x0;
            if (v206 != 0) {
                new ((loc40 + 0x858)) Result(Fn_71001FE90C((u8*)self + 0x288, (u32)0x0));
                Fn_7100DDC790((loc40 + 0xA58), m508, (loc40 + 0x858));
            }
            m520 = m508;
            m521 = m509;
            m523 = m511;
            m524 = m512;
            m522 = m510;
            goto tail32;
        }
        tail32:;
        {
            u32 v207 = (u32)self->mUnk128;
            if (((v207 >> 2) & 1) != 0) {
                u64 v208 = (u64)(s8)At<u8>((void*)m520, 0xC);
                new ((loc40 + 0x858)) Result(Fn_Init1DA530(m520));
                u64 t98 = (u64)((u64)(u64)m520 + (u64)(s64)(s32)(u32)v208 * (u64)(s64)(s32)0x2CCu);
                u64 t99 = (u64)(t98 + 0x1F0ull);
                Fn_memcpy(t99, (u64)(u64)(loc40 + 0x858), 0x40);
                At<u8>((void*)t98, 0x2D8) = 0x1;
            }
            m534 = m521;
            m536 = m523;
            m537 = m524;
            m535 = m522;
            m532 = m520;
            goto tail33;
        }
        tail33:;
        {
            u64 v209 = self->mUnk78;
            if (!(v209 == 0)) {
                u32 v210 = At<u32>(loc40, 0x328);
                if (!((u32)(v210 + 0x2u) != 0)) {
                    u32 v211 = At<u32>((void*)v209, 0x1C);
                    At<u32>(loc40, 0x328) = v211;
                }
                m549 = v209;
                m545 = m534;
                m547 = m536;
                m548 = m537;
                m546 = m535;
                m543 = m532;
                goto tail34;
            }
            m556 = m534;
            m558 = m536;
            m559 = m537;
            m557 = m535;
            m554 = m532;
            goto tail35;
        }
        tail34:;
        {
            u64 v212 = At<u64>((void*)m549, 0x8);
            u64 v213 = At<u64>((void*)m549, 0x10);
            u64 v214 = At<u64>(loc40, 0x330);
            u64 t100 = (u64)(v214 | v212);
            u64 v215 = At<u64>(loc40, 0x338);
            u32 v216 = At<u32>((void*)m549, 0x18);
            u32 v217 = At<u32>(loc40, 0x340);
            u64 t101 = (u64)(v215 | v213);
            At<u64>(loc40, 0x330) = t100;
            u32 v218 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t101;
            u32 t102 = (u32)(v217 | v216);
            At<u32>(loc40, 0x340) = t102;
            u64 t103 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v218 << 4));
            u64 v219 = At<u64>((void*)m549, 0x8);
            u64 v220 = At<u64>((void*)m549, 0x10);
            At<u64>((void*)t103, 0x20) = v219;
            At<u64>((void*)t103, 0x28) = v220;
            u64 t104 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v218 << 3));
            At<u64>((void*)t104, 0x160) = m549;
            u32 t105 = (u32)(v218 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t105;
            m556 = m545;
            m558 = m547;
            m559 = m548;
            m557 = m546;
            m554 = m543;
            goto tail35;
        }
        tail35:;
        {
            u64 v221 = self->mUnk38;
            At<u64>(loc4, 0x1C) = m556;
            u64 v222 = At<u64>((void*)v221, 0xF0);
            u32 v223 = (u32)At<u16>((void*)v222, 0x0);
            if (((v223 >> 11) & 1) == 0) {
                u64 v224 = self->mUnk00;
                u64 v225 = At<u64>((void*)v224, 0xA8);
                u64 r46 = ((u64 (*)(void*))v225)(self);
                u32 v226 = At<u32>((void*)m558, 0x3B8);
                if (!(v226 != 0x2u)) {
                    u32 v227 = (u32)At<u8>((void*)m558, 0x429);
                    if (v227 != 0) {
                        u64 v228 = (u64)(s32)At<u32>((void*)m558, 0x248);
                        if (!((u32)v228 == 0)) {
                            u64 v229 = At<u64>((void*)m558, 0x250);
                            u64 t106 = (u64)(v228 + (v228 << 1));
                            u64 t107 = (u64)(t106 << 4);
                            u64 l7 = 0x0;
                            u64 l8 = v229;
                            u64 l9 = t107;
                            for (;;) {
                                u32 v230 = (u32)At<u16>((void*)l8, 0x0);
                                if (v230 == 0) {
                                    if (!(l7 != 0)) {
                                        m567 = l8;
                                        m568 = r46;
                                        m566 = l7;
                                        m571 = l9;
                                        m569 = m558;
                                        m573 = m559;
                                        m570 = m557;
                                        m565 = m554;
                                        goto tail36;
                                    }
                                    u32 v231 = (u32)(s16)At<u16>((void*)l8, 0x2);
                                    u32 v232 = (u32)(s16)At<u16>((void*)l7, 0x2);
                                    if ((s32)v231 < (s32)v232) {
                                        m567 = l8;
                                        m568 = r46;
                                        m566 = l7;
                                        m571 = l9;
                                        m569 = m558;
                                        m573 = m559;
                                        m570 = m557;
                                        m565 = m554;
                                        goto tail36;
                                    }
                                }
                                m578 = l8;
                                m582 = l9;
                                m577 = l7;
                                m579 = r46;
                                m580 = m558;
                                m584 = m559;
                                m581 = m557;
                                m576 = m554;
                                goto tail37;
                            }
                        }
                    }
                }
                m641 = m558;
                m642 = m559;
                m640 = m557;
                m635 = m554;
                goto tail41;
            }
            m680 = m558;
            m679 = m557;
            m681 = m559;
            m674 = m554;
            goto tail43;
        }
        tail36:;
        {
            u64 r47 = Fn_BoxesOverlap915098((u8*)m567 + 0x4, m568);
            u64 t108 = (u64)(((u32)((u32)r47 & 0x1u) != 0) ? m567 : m566);
            m578 = m567;
            m582 = m571;
            m577 = t108;
            m579 = m568;
            m580 = m569;
            m584 = m573;
            m581 = m570;
            m576 = m565;
            goto tail37;
        }
        tail37:;
        {
            u64 t109 = (u64)(m582 - 0x30ull);
            u64 m590;
            if (m582 == 0x30ull) {
                m590 = m577;
            } else {
                u64 m588;
                u64 l10 = m577;
                u64 l11 = (u64)((u64)m578 + 0x30);
                u64 l12 = t109;
                for (;;) {
                    u32 v233 = (u32)At<u16>((void*)l11, 0x0);
                    u64 m587;
                    if (v233 == 0) {
                        u64 m586;
                        if (!(l10 != 0)) {
                            goto tail145;
                        }
                        {
                            u32 v234 = (u32)(s16)At<u16>((void*)l11, 0x2);
                            u32 v235 = (u32)(s16)At<u16>((void*)l10, 0x2);
                            if ((s32)v234 < (s32)v235) {
                                goto tail145;
                            }
                            m586 = l10;
                            goto tail146;
                        }
                        tail145:;
                        {
                            u64 r48 = Fn_BoxesOverlap915098((u8*)l11 + 0x4, m579);
                            u64 t110 = (u64)(((u32)((u32)r48 & 0x1u) != 0) ? l11 : l10);
                            m586 = t110;
                        }
                        tail146:;
                        m587 = m586;
                    } else {
                        m587 = l10;
                    }
                    u64 t111 = (u64)(l12 - 0x30ull);
                    if (l12 == 0x30ull) {
                        m588 = m587;
                        break;
                    } else {
                        u64 nl10 = m587;
                        u64 nl11 = (u64)((u64)l11 + 0x30);
                        u64 nl12 = t111;
                        l10 = nl10;
                        l11 = nl11;
                        l12 = nl12;
                        continue;
                    }
                }
                m590 = m588;
            }
            if (!(m590 == 0)) {
                u64 v236 = At<u64>((void*)m580, 0x3A0);
                if (!(v236 == 0)) {
                    u64 v237 = At<u64>((void*)m590, 0x20);
                    u32 v238 = At<u32>(loc40, 0x328);
                    if (!(v237 == 0)) {
                        u32 m593;
                        if ((u32)(v238 + 0x2u) != 0) {
                            m593 = v238;
                        } else {
                            u32 v239 = At<u32>((void*)v237, 0x1C);
                            At<u32>(loc40, 0x328) = v239;
                            m593 = v239;
                        }
                        m595 = v237;
                        m606 = m593;
                        m605 = v236;
                        m600 = m580;
                        m604 = m584;
                        m601 = m581;
                        m596 = m576;
                        goto tail38;
                    }
                    m619 = v238;
                    m618 = v236;
                    m613 = m580;
                    m617 = m584;
                    m614 = m581;
                    m609 = m576;
                    goto tail39;
                }
            }
            m641 = m580;
            m642 = m584;
            m640 = m581;
            m635 = m576;
            goto tail41;
        }
        tail38:;
        {
            u64 v240 = At<u64>((void*)m595, 0x8);
            u64 v241 = At<u64>((void*)m595, 0x10);
            u64 v242 = At<u64>(loc40, 0x330);
            u64 t112 = (u64)(v242 | v240);
            u64 v243 = At<u64>(loc40, 0x338);
            u32 v244 = At<u32>((void*)m595, 0x18);
            u32 v245 = At<u32>(loc40, 0x340);
            u64 t113 = (u64)(v243 | v241);
            At<u64>(loc40, 0x330) = t112;
            u32 v246 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t113;
            u32 t114 = (u32)(v245 | v244);
            At<u32>(loc40, 0x340) = t114;
            u64 t115 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v246 << 4));
            u64 v247 = At<u64>((void*)m595, 0x8);
            u64 v248 = At<u64>((void*)m595, 0x10);
            At<u64>((void*)t115, 0x20) = v247;
            At<u64>((void*)t115, 0x28) = v248;
            u64 t116 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v246 << 3));
            At<u64>((void*)t116, 0x160) = m595;
            u32 t117 = (u32)(v246 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t117;
            m619 = m606;
            m618 = m605;
            m613 = m600;
            m617 = m604;
            m614 = m601;
            m609 = m596;
            goto tail39;
        }
        tail39:;
        {
            if (!((u32)(m619 + 0x2u) != 0)) {
                u32 v249 = At<u32>((void*)m618, 0x1C);
                At<u32>(loc40, 0x328) = v249;
            }
            m632 = m618;
            m627 = m613;
            m631 = m617;
            m628 = m614;
            m623 = m609;
            goto tail40;
        }
        tail40:;
        {
            u64 v250 = At<u64>((void*)m632, 0x8);
            u64 v251 = At<u64>((void*)m632, 0x10);
            u64 v252 = At<u64>(loc40, 0x330);
            u64 t118 = (u64)(v252 | v250);
            u64 v253 = At<u64>(loc40, 0x338);
            u32 v254 = At<u32>((void*)m632, 0x18);
            u32 v255 = At<u32>(loc40, 0x340);
            u64 t119 = (u64)(v253 | v251);
            At<u64>(loc40, 0x330) = t118;
            u32 v256 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t119;
            u32 t120 = (u32)(v255 | v254);
            At<u32>(loc40, 0x340) = t120;
            u64 v257 = At<u64>((void*)m632, 0x8);
            u64 v258 = At<u64>((void*)m632, 0x10);
            u64 t121 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v256 << 4));
            At<u64>((void*)t121, 0x20) = v257;
            At<u64>((void*)t121, 0x28) = v258;
            u64 t122 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v256 << 3));
            At<u64>((void*)t122, 0x160) = m632;
            u32 t123 = (u32)(v256 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t123;
            m641 = m627;
            m642 = m631;
            m640 = m628;
            m635 = m623;
            goto tail41;
        }
        tail41:;
        {
            u32 v259 = At<u32>((void*)m641, 0x3B8);
            u64 m655;
            u64 m656;
            if (v259 != 0x2u) {
                m655 = m641;
                m656 = m642;
            } else {
                u32 v260 = (u32)At<u8>((void*)m641, 0x429);
                u64 m652;
                u64 m653;
                if (v260 == 0) {
                    m652 = m641;
                    m653 = m642;
                } else {
                    u64 v261 = (u64)(s32)At<u32>((void*)m641, 0x248);
                    u64 m648;
                    u64 m649;
                    if ((u32)v261 == 0) {
                        m648 = m641;
                        m649 = m642;
                    } else {
                        u64 v262 = At<u64>((void*)m641, 0x250);
                        u64 t124 = (u64)(v261 + (v261 << 1));
                        u64 t125 = (u64)(t124 << 4);
                        u64 l13 = m641;
                        u64 l14 = m642;
                        u64 l15 = (u64)((u64)v262 + 0x20);
                        u64 l16 = t125;
                        for (;;) {
                            u32 v263 = (u32)At<u16>((void*)l15, -0x20);
                            if (v263 == 0x1u) {
                                u64 v264 = At<u64>((void*)l15, 0x0);
                                if (v264 == 0) {
                                    break;
                                } else {
                                    u32 v265 = At<u32>(loc40, 0x328);
                                    if (!((u32)(v265 + 0x2u) != 0)) {
                                        u32 v266 = At<u32>((void*)v264, 0x1C);
                                        At<u32>(loc40, 0x328) = v266;
                                    }
                                    m671 = v264;
                                    m660 = l13;
                                    m661 = l14;
                                    m667 = m640;
                                    m662 = m635;
                                    goto tail42;
                                }
                            } else {
                                u64 t126 = (u64)(l16 - 0x30ull);
                                if (l16 != 0x30ull) {
                                    u64 nl15 = (u64)((u64)l15 + 0x30);
                                    u64 nl16 = t126;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m648 = l13;
                        m649 = l14;
                    }
                    m652 = m648;
                    m653 = m649;
                }
                m655 = m652;
                m656 = m653;
            }
            m680 = m655;
            m679 = m640;
            m681 = m656;
            m674 = m635;
            goto tail43;
        }
        tail42:;
        {
            u64 v267 = At<u64>((void*)m671, 0x8);
            u64 v268 = At<u64>((void*)m671, 0x10);
            u64 v269 = At<u64>(loc40, 0x330);
            u64 t127 = (u64)(v269 | v267);
            u64 v270 = At<u64>(loc40, 0x338);
            u32 v271 = At<u32>((void*)m671, 0x18);
            u32 v272 = At<u32>(loc40, 0x340);
            u64 t128 = (u64)(v270 | v268);
            At<u64>(loc40, 0x330) = t127;
            u32 v273 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t128;
            u32 t129 = (u32)(v272 | v271);
            At<u32>(loc40, 0x340) = t129;
            u64 v274 = At<u64>((void*)m671, 0x8);
            u64 v275 = At<u64>((void*)m671, 0x10);
            u64 t130 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v273 << 4));
            At<u64>((void*)t130, 0x20) = v274;
            At<u64>((void*)t130, 0x28) = v275;
            u64 t131 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v273 << 3));
            At<u64>((void*)t131, 0x160) = m671;
            u32 t132 = (u32)(v273 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t132;
            m680 = m660;
            m679 = m667;
            m681 = m661;
            m674 = m662;
            goto tail43;
        }
        tail43:;
        {
            Fn_GetDDBFF8(self, m680, (loc40 + 0x328));
            u64 v276 = self->mUnk40;
            u64 v277 = At<u64>((void*)v276, 0x40);
            if (!(v277 == 0)) {
                u64 v278 = At<u64>((void*)v277, 0x20);
                if (!(v278 == 0)) {
                    u32 v279 = At<u32>(loc40, 0x328);
                    if (!((u32)(v279 + 0x2u) != 0)) {
                        u32 v280 = At<u32>((void*)v278, 0x1C);
                        At<u32>(loc40, 0x328) = v280;
                    }
                    m702 = v278;
                    m699 = m680;
                    m698 = m679;
                    m700 = m681;
                    m693 = m674;
                    goto tail44;
                }
            }
            m717 = m680;
            m716 = m679;
            m718 = m681;
            m711 = m674;
            goto tail45;
        }
        tail44:;
        {
            u64 v281 = At<u64>((void*)m702, 0x8);
            u64 v282 = At<u64>((void*)m702, 0x10);
            u64 v283 = At<u64>(loc40, 0x330);
            u64 t133 = (u64)(v283 | v281);
            u64 v284 = At<u64>(loc40, 0x338);
            u32 v285 = At<u32>((void*)m702, 0x18);
            u32 v286 = At<u32>(loc40, 0x340);
            u64 t134 = (u64)(v284 | v282);
            At<u64>(loc40, 0x330) = t133;
            u32 v287 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t134;
            u32 t135 = (u32)(v286 | v285);
            At<u32>(loc40, 0x340) = t135;
            u64 t136 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v287 << 4));
            u64 v288 = At<u64>((void*)m702, 0x8);
            u64 v289 = At<u64>((void*)m702, 0x10);
            At<u64>((void*)t136, 0x20) = v288;
            At<u64>((void*)t136, 0x28) = v289;
            u64 t137 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v287 << 3));
            At<u64>((void*)t137, 0x160) = m702;
            u32 t138 = (u32)(v287 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t138;
            m717 = m699;
            m716 = m698;
            m718 = m700;
            m711 = m693;
            goto tail45;
        }
        tail45:;
        {
            u32 v290 = (u32)self->mUnk168;
            u32 v291 = (u32)self->mUnk148;
            u64 v292 = self->mUnk160;
            if (!(v290 == 0)) {
                if (!(v291 == 0)) {
                    if (!(v292 == 0)) {
                        u64 v293 = At<u64>((void*)v292, 0x0);
                        if (!(v293 == 0)) {
                            u32 v294 = At<u32>(loc40, 0x328);
                            if (!((u32)(v294 + 0x2u) != 0)) {
                                u32 v295 = At<u32>((void*)v293, 0x1C);
                                At<u32>(loc40, 0x328) = v295;
                            }
                            m729 = v293;
                            m741 = v290;
                            m740 = v292;
                            m737 = m717;
                            m736 = m716;
                            m738 = m718;
                            m731 = m711;
                            goto tail46;
                        }
                        m760 = v290;
                        m759 = v292;
                        m756 = m717;
                        m755 = m716;
                        m757 = m718;
                        m750 = m711;
                        goto tail47;
                    }
                }
            }
            m779 = v290;
            m768 = v291;
            m778 = v292;
            m775 = m717;
            m774 = m716;
            m776 = m718;
            m769 = m711;
            goto tail48;
        }
        tail46:;
        {
            u64 v296 = At<u64>((void*)m729, 0x8);
            u64 v297 = At<u64>((void*)m729, 0x10);
            u64 v298 = At<u64>(loc40, 0x330);
            u64 t139 = (u64)(v298 | v296);
            u64 v299 = At<u64>(loc40, 0x338);
            u32 v300 = At<u32>((void*)m729, 0x18);
            u32 v301 = At<u32>(loc40, 0x340);
            u64 t140 = (u64)(v299 | v297);
            At<u64>(loc40, 0x330) = t139;
            u32 v302 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t140;
            u32 t141 = (u32)(v301 | v300);
            At<u32>(loc40, 0x340) = t141;
            u64 t142 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v302 << 4));
            u64 v303 = At<u64>((void*)m729, 0x8);
            u64 v304 = At<u64>((void*)m729, 0x10);
            At<u64>((void*)t142, 0x20) = v303;
            At<u64>((void*)t142, 0x28) = v304;
            u64 t143 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v302 << 3));
            At<u64>((void*)t143, 0x160) = m729;
            u32 t144 = (u32)(v302 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t144;
            m760 = m741;
            m759 = m740;
            m756 = m737;
            m755 = m736;
            m757 = m738;
            m750 = m731;
            goto tail47;
        }
        tail47:;
        {
            m779 = m760;
            m768 = 0x1;
            m778 = m759;
            m775 = m756;
            m774 = m755;
            m776 = m757;
            m769 = m750;
            goto tail48;
        }
        tail48:;
        {
            if (m779 == 0) {
                m794 = m775;
                m793 = m774;
                m795 = m776;
                m788 = m769;
                goto tail49;
            }
            if (m768 == 0) {
                m794 = m775;
                m793 = m774;
                m795 = m776;
                m788 = m769;
                goto tail49;
            }
            if (m778 == 0) {
                m794 = m775;
                m793 = m774;
                m795 = m776;
                m788 = m769;
                goto tail49;
            }
            m817 = 0x6;
            m812 = (u8*)m775 + 0x438;
            m814 = m776;
            m807 = m769;
            goto tail50;
        }
        tail49:;
        {
            u32 v305 = At<u32>((void*)m794, 0x42C);
            m817 = v305;
            m812 = m793;
            m814 = m795;
            m807 = m788;
            goto tail50;
        }
        tail50:;
        {
            u32 v306 = (u32)self->mUnk128;
            At<u32>(loc4, 0x4) = m817;
            u64 m818;
            if (((v306 >> 0) & 1) != 0) {
                m818 = 0xFFFFFFFFFFFFFFFF;
            } else {
                m818 = 0xFFFFFFFFFD7FFFFF;
            }
            m832 = m812;
            m834 = m814;
            m830 = m818;
            m827 = m807;
            goto tail51;
        }
        tail51:;
        {
            u32 v307 = At<u32>((void*)m832, 0x0);
            At<u32>(loc4, 0x0) = v307;
            u64 r50 = ((u64 (*)(void*, u32, u32))Fn_memset)((loc40 + 0x878), 0x0, 0x140);
            u32 v308 = At<u32>(loc40, 0x328);
            At<u32>(loc40, 0x858) = v308;
            u32 v309 = At<u32>(loc40, 0x340);
            u64 v310 = At<u64>((void*)m834, 0x0);
            u64 v311 = At<u64>((void*)m834, 0x8);
            u32 v312 = (u32)At<u16>(loc40, 0x344);
            At<u32>(loc40, 0x870) = v309;
            At<u16>(loc40, 0x874) = (u16)v312;
            At<u64>(loc40, 0x860) = v310;
            u32 v313 = (u32)At<u16>(loc40, 0x346);
            At<u64>(loc40, 0x868) = v311;
            At<u16>(loc40, 0x876) = (u16)v313;
            if (!(v312 == 0)) {
                u64 t145 = (u64)(-(u64)v312);
                u64 l17 = 0x2C;
                u64 l18 = 0x20;
                for (;;) {
                    u64 t146 = (u64)((u64)(u64)((loc40 + 0x328)) + l18);
                    u64 t147 = (u64)((u64)(u64)((loc40 + 0x858)) + l18);
                    u64 v314 = At<u64>((void*)t146, 0x0);
                    u64 v315 = At<u64>((void*)t146, 0x8);
                    At<u64>((void*)t147, 0x0) = v314;
                    At<u64>((void*)t147, 0x8) = v315;
                    u64 t148 = (u64)((loc40 + 0x328)) + (l17 << 3);
                    u64 v316 = At<u64>((void*)t148, 0x0);
                    u64 t149 = (u64)((loc40 + 0x858)) + (l17 << 3);
                    At<u64>((void*)t149, 0x0) = v316;
                    u64 t150 = (u64)(t145 + (u64)((u64)l17 + 0x1));
                    if (t150 != 0x2Cull) {
                        u64 nl17 = (u64)((u64)l17 + 0x1);
                        u64 nl18 = (u64)((u64)l18 + 0x10);
                        l17 = nl17;
                        l18 = nl18;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m859 = v313;
            m849 = v309;
            m853 = m830;
            m860 = v312;
            m847 = r50;
            m851 = m827;
            goto tail52;
        }
        tail52:;
        {
            u32 m867;
            if (m859 != 0) {
                u32 m865;
                if (m859 > 0x14u) {
                    m865 = m849;
                } else {
                    u64 t151 = (u64)(0x160ull - ((u64)m859 << 4));
                    u64 t152 = (u64)(0x40ull - (u64)m859);
                    u64 l19 = t152;
                    u64 l20 = t151;
                    for (;;) {
                        u64 t153 = (u64)((u64)(u64)((loc40 + 0x328)) + l20);
                        u64 t154 = (u64)((loc40 + 0x328)) + (l19 << 3);
                        u64 v317 = At<u64>((void*)t154, 0x0);
                        u64 v318 = At<u64>((void*)t153, 0x0);
                        u64 v319 = At<u64>((void*)t153, 0x8);
                        u64 t155 = (u64)((u64)(u64)((loc40 + 0x858)) + l20);
                        At<u64>((void*)t155, 0x0) = v318;
                        At<u64>((void*)t155, 0x8) = v319;
                        u64 t156 = (u64)((loc40 + 0x858)) + (l19 << 3);
                        At<u64>((void*)t156, 0x0) = v317;
                        if ((u32)l19 != 0x3Fu) {
                            u64 nl19 = (u64)((u64)l19 + 0x1);
                            u64 nl20 = (u64)((u64)l20 + 0x10);
                            l19 = nl19;
                            l20 = nl20;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v320 = At<u32>(loc40, 0x870);
                    m865 = v320;
                }
                m867 = m865;
            } else {
                m867 = m849;
            }
            m876 = m867;
            m880 = m853;
            m887 = m860;
            m874 = m847;
            m886 = m859;
            m878 = m851;
            goto tail53;
        }
        tail53:;
        {
            u64 v321 = At<u64>(loc40, 0x868);
            At<u32>(loc40, 0x870) = m876;
            u64 t157 = (u64)(v321 & m880);
            u32 v322 = (u32)At<u8>(loc40, 0x33D);
            At<u64>(loc40, 0x868) = t157;
            if (((v322 >> 7) & 1) == 0) {
                m950 = m878;
                goto tail58;
            } else {
                if (m887 == 0) {
                    m913 = m886;
                    m904 = m874;
                    m905 = m878;
                    goto tail55;
                } else {
                    u64 l21 = m874;
                    u64 l22 = 0x0;
                    u64 l23 = 0x28;
                    u64 l24 = (u64)m887;
                    for (;;) {
                        u64 t158 = (u64)((u64)(u64)((loc40 + 0x328)) + l23);
                        u32 v323 = (u32)At<u8>((void*)t158, 0x5);
                        if (((v323 >> 7) & 1) != 0) {
                            u64 t159 = (u64)((u64)(u64)((loc40 + 0x328)) + (l22 << 3));
                            u64 v324 = At<u64>((void*)t159, 0x160);
                            u64 v325 = At<u64>((void*)v324, 0x0);
                            u64 v326 = At<u64>((void*)v325, 0x20);
                            u64 r51 = ((u64 (*)(u64, u32))v326)(v324, 0x6F);
                            if (r51 != 0) {
                                m920 = r51;
                                m922 = m878;
                                goto tail56;
                            } else {
                                u32 v327 = (u32)At<u16>(loc40, 0x344);
                                m894 = l22;
                                m895 = l23;
                                m896 = (u64)v327;
                                m889 = r51;
                                m890 = m878;
                                goto tail54;
                            }
                        } else {
                            m894 = l22;
                            m895 = l23;
                            m896 = l24;
                            m889 = l21;
                            m890 = m878;
                            goto tail54;
                        }
                    }
                }
            }
        }
        tail54:;
        {
            u64 m899;
            if ((u64)((u64)m894 + 0x1) < (u64)(u32)(u32)m896) {
                u64 l25 = m889;
                u64 l26 = (u64)((u64)m894 + 0x1);
                u64 l27 = (u64)((u64)m895 + 0x10);
                u64 l28 = m896;
                for (;;) {
                    u64 t160 = (u64)((u64)(u64)((loc40 + 0x328)) + l27);
                    u32 v328 = (u32)At<u8>((void*)t160, 0x5);
                    u64 m898;
                    u64 m897;
                    if (((v328 >> 7) & 1) != 0) {
                        u64 t161 = (u64)((u64)(u64)((loc40 + 0x328)) + (l26 << 3));
                        u64 v329 = At<u64>((void*)t161, 0x160);
                        u64 v330 = At<u64>((void*)v329, 0x0);
                        u64 v331 = At<u64>((void*)v330, 0x20);
                        u64 r52 = ((u64 (*)(u64, u32))v331)(v329, 0x6F);
                        if (r52 != 0) {
                            m920 = r52;
                            m922 = m890;
                            goto tail56;
                        } else {
                            u32 v332 = (u32)At<u16>(loc40, 0x344);
                            m898 = (u64)v332;
                            m897 = r52;
                            goto tail152;
                        }
                    } else {
                        m898 = l28;
                        m897 = l25;
                        goto tail152;
                    }
                    tail152:;
                    {
                        if ((u64)((u64)l26 + 0x1) < (u64)(u32)(u32)m898) {
                            u64 nl25 = m897;
                            u64 nl26 = (u64)((u64)l26 + 0x1);
                            u64 nl27 = (u64)((u64)l27 + 0x10);
                            u64 nl28 = m898;
                            l25 = nl25;
                            l26 = nl26;
                            l27 = nl27;
                            l28 = nl28;
                            continue;
                        } else {
                            m899 = m897;
                            goto tail151;
                        }
                    }
                }
            } else {
                m899 = m889;
                goto tail151;
            }
            tail151:;
            {
                u32 v333 = (u32)At<u16>(loc40, 0x346);
                m913 = v333;
                m904 = m899;
                m905 = m890;
                goto tail55;
            }
        }
        tail55:;
        {
            if (m913 != 0) {
                u64 l29 = m904;
                u64 l30 = 0x0;
                u64 l31 = 0x13;
                u64 l32 = (u64)m913;
                for (;;) {
                    u64 t162 = (u64)((u64)(u64)((loc40 + 0x350)) + ((u64)(u32)(u32)l31 << 4));
                    u32 v334 = (u32)At<u8>((void*)t162, 0x5);
                    if (((v334 >> 7) & 1) == 0) {
                        m934 = l30;
                        m937 = l32;
                        m935 = l31;
                        m931 = l29;
                        m932 = m905;
                        goto tail57;
                    } else {
                        u64 t163 = (u64)(l31 & 0xFFFFFFFFull);
                        u64 t164 = (u64)((loc40 + 0x488)) + (t163 << 3);
                        u64 v335 = At<u64>((void*)t164, 0x0);
                        u64 v336 = At<u64>((void*)v335, 0x0);
                        u64 v337 = At<u64>((void*)v336, 0x20);
                        u64 r53 = ((u64 (*)(u64, u32))v337)(v335, 0x6F);
                        if (r53 != 0) {
                            m920 = r53;
                            m922 = m905;
                            goto tail56;
                        } else {
                            u32 v338 = (u32)At<u16>(loc40, 0x346);
                            m934 = l30;
                            m937 = (u64)v338;
                            m935 = l31;
                            m931 = r53;
                            m932 = m905;
                            goto tail57;
                        }
                    }
                }
            } else {
                m950 = m905;
                goto tail58;
            }
        }
        tail56:;
        {
            m964 = m920;
            m962 = m922;
            goto tail59;
        }
        tail57:;
        {
            u64 m945;
            if ((u64)((u64)m934 + 0x1) >= (u64)(u32)(u32)m937) {
                m945 = 0x0;
            } else {
                u64 m941;
                u64 l33 = m931;
                u64 l34 = (u64)((u64)m934 + 0x1);
                u64 l35 = (u64)((u64)m935 - 0x1);
                u64 l36 = m937;
                for (;;) {
                    u64 t165 = (u64)((u64)(u64)((loc40 + 0x350)) + ((u64)(u32)(u32)l35 << 4));
                    u32 v339 = (u32)At<u8>((void*)t165, 0x5);
                    u64 m939;
                    u64 m938;
                    if (((v339 >> 7) & 1) == 0) {
                        m939 = l36;
                        m938 = l33;
                        goto tail156;
                    } else {
                        u64 t166 = (u64)(l35 & 0xFFFFFFFFull);
                        u64 t167 = (u64)((loc40 + 0x488)) + (t166 << 3);
                        u64 v340 = At<u64>((void*)t167, 0x0);
                        u64 v341 = At<u64>((void*)v340, 0x0);
                        u64 v342 = At<u64>((void*)v341, 0x20);
                        u64 r54 = ((u64 (*)(u64, u32))v342)(v340, 0x6F);
                        if (r54 != 0) {
                            m941 = r54;
                            break;
                        } else {
                            u32 v343 = (u32)At<u16>(loc40, 0x346);
                            m939 = (u64)v343;
                            m938 = r54;
                            goto tail156;
                        }
                    }
                    tail156:;
                    {
                        if ((u64)((u64)l34 + 0x1) >= (u64)(u32)(u32)m939) {
                            m941 = 0x0;
                            break;
                        } else {
                            u64 nl33 = m938;
                            u64 nl34 = (u64)((u64)l34 + 0x1);
                            u64 nl35 = (u64)((u64)l35 - 0x1);
                            u64 nl36 = m939;
                            l33 = nl33;
                            l34 = nl34;
                            l35 = nl35;
                            l36 = nl36;
                            continue;
                        }
                    }
                }
                m945 = m941;
            }
            m964 = m945;
            m962 = m932;
            goto tail59;
        }
        tail58:;
        {
            m964 = 0x0;
            m962 = m950;
            goto tail59;
        }
        tail59:;
        {
            u64 v344 = At<u64>((void*)m964, 0x10);
            u64 v345 = self->mUnkD8;
            if (!(v344 == v345)) {
                u64 v346 = At<u64>((void*)m964, 0x18);
                u32 m972;
                u32 t169 = __atomic_sub_fetch((u32*)((u8*)v346 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m972 = t169;
                if ((s32)m972 <= (s32)0x0u) {
                    u64 v347 = At<u64>((void*)m964, 0x18);
                    u64 v348 = At<u64>((void*)v347, 0x0);
                    u64 v349 = At<u64>((void*)v348, 0x8);
                    ((void (*)(u64))v349)(v347);
                }
                m978 = m964;
                m976 = m962;
                goto tail60;
            }
            m989 = m962;
            goto tail61;
        }
        tail60:;
        {
            u64 v350 = self->mUnkD8;
            At<u64>((void*)m978, 0x10) = v350;
            u64 v351 = self->mUnkE0;
            At<u64>((void*)m978, 0x18) = v351;
            __atomic_add_fetch((u32*)((u8*)v351 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m989 = m976;
            goto tail61;
        }
        tail61:;
        {
            u64 v352 = self->mUnk38;
            u64 v353 = self->mUnk40;
            u64 v354 = At<u64>((void*)v352, 0xF0);
            u32 v355 = At<u32>((void*)v354, 0x4);
            void* m1000;
            if (v355 != 0x3u) {
                u64 v356 = At<u64>((void*)v353, 0x38);
                m1000 = (u8*)v356 + 0x2D4;
            } else {
                m1000 = (u8*)v354 + 0x3C;
            }
            m1013 = m1000;
            m1003 = m989;
            m1012 = v354;
            m1006 = v353;
            m1005 = v355;
            goto tail62;
        }
        tail62:;
        {
            u32 v357 = At<u32>((void*)m1013, 0x0);
            u64 v358 = (u64)(s8)At<u8>((void*)m1003, 0xC);
            u64 t176 = (u64)((u64)(u64)m1003 + (u64)(s64)(s32)(u32)v358 * (u64)(s64)(s32)0x2CCu);
            u32 v359 = (u32)At<u16>((void*)m1012, 0x0);
            f32 t177 = (f32)(u32)v357;
            f32 v360 = At<f32>((void*)m1006, 0x74);
            f32 v361 = At<f32>((void*)m1006, 0x78);
            f32 t178 = 1.0f / t177;
            f32 v362 = At<f32>((void*)t176, 0x248);
            f32 v363 = At<f32>((void*)t176, 0x258);
            f32 v364 = At<f32>((void*)t176, 0x268);
            f32 v365 = At<f32>((void*)m1006, 0x58);
            f32 v366 = At<f32>((void*)m1006, 0x5C);
            u32 t179 = (u32)((v357 < 0x3u) ? 1 : 0);
            u32 v367 = self->mUnkF0;
            u32 v368 = self->mUnkF4;
            u32 t180 = (u32)(v367 >> 4);
            u32 v369 = self->mUnkE8;
            u32 v370 = self->mUnkEC;
            u32 t181 = (u32)(v370 >> 4);
            u32 t182 = (u32)(t180 + (v370 >> 4));
            u32 t183 = (u32)(~v359);
            u32 t184 = (u32)(t182 + (v368 >> 4));
            u32 t185 = (u32)(((u32)(t179 & (v359 >> 6)) != 0) ? 0x4u : 0x0u);
            u32 t186 = (u32)((t185 & ~(u32)0x3) | ((t183 >> 7) & 0x3));
            f32 t187 = v362 - v360;
            f32 t188 = v363 - v361;
            f32 v371 = At<f32>((void*)m1006, 0x7C);
            f32 v372 = At<f32>((void*)m1006, 0x80);
            u32 t189 = (u32)(t186 ^ 0x3u);
            f32 t190 = v364 - v371;
            [[gnu::nodebug]] f32 t191 = -(v366 * t188);
            f32 v373 = At<f32>((void*)m1006, 0x60);
            f32 v374 = At<f32>((void*)m1006, 0x64);
            [[gnu::nodebug]] f32 t192 = -(v374 * t187);
            [[gnu::nodebug]] f32 t193 = __builtin_elementwise_fma(v365, t188, t192);
            [[gnu::nodebug]] f32 t194 = t188 * v373;
            [[gnu::nodebug]] f32 t195 = __builtin_elementwise_fma(v366, t187, t194);
            [[gnu::nodebug]] f32 t196 = -(v373 * t190);
            [[gnu::nodebug]] f32 t197 = __builtin_elementwise_fma(v365, t187, t196);
            [[gnu::nodebug]] f32 t198 = __builtin_elementwise_fma(v365, t190, t191);
            [[gnu::nodebug]] f32 t199 = __builtin_elementwise_fma(t190, v366, t193);
            [[gnu::nodebug]] f32 t200 = __builtin_elementwise_fma(v374, t190, t195);
            [[gnu::nodebug]] f32 t201 = __builtin_elementwise_fma(t188, v374, t197);
            [[gnu::nodebug]] f32 t202 = __builtin_elementwise_fma(t187, v373, t198);
            [[gnu::nodebug]] f32 t203 = v373 * t200;
            [[gnu::nodebug]] f32 t204 = __builtin_elementwise_fma(t199, v365, t203);
            f32 t205 = v366 * t200;
            [[gnu::nodebug]] f32 t206 = __builtin_elementwise_fma(t201, v365, t205);
            [[gnu::nodebug]] f32 t207 = __builtin_elementwise_fma(t202, v366, t204);
            [[gnu::nodebug]] f32 t208 = __builtin_elementwise_fma(t199, v374, t206);
            [[gnu::nodebug]] f32 t209 = __builtin_elementwise_fma(-(v374), t201, t207);
            [[gnu::nodebug]] f32 t210 = v374 * t200;
            [[gnu::nodebug]] f32 t211 = __builtin_elementwise_fma(t202, v365, t210);
            [[gnu::nodebug]] f32 t212 = __builtin_elementwise_fma(-(v373), t202, t208);
            [[gnu::nodebug]] f32 t213 = __builtin_elementwise_fma(t201, v373, t211);
            [[gnu::nodebug]] f32 t214 = __builtin_elementwise_fma(-(v366), t199, t213);
            [[gnu::nodebug]] f32 t215 = v372 * t212;
            f32 v375 = At<f32>((void*)m1006, 0x84);
            f32 v376 = At<f32>((void*)m1006, 0x88);
            [[gnu::nodebug]] f32 t216 = v375 * t209;
            [[gnu::nodebug]] f32 t217 = v376 * t214;
            u32 m1014;
            if (m1005 == 0x3u) {
                m1014 = v369;
            } else {
                u64 v377 = At<u64>((void*)m1006, 0x38);
                u32 v378 = At<u32>((void*)v377, 0x228);
                u32 t218 = (u32)(v378 == 0 ? 0 : v369 / v378);
                m1014 = t218;
            }
            m1016 = t202;
            m1017 = v375;
            m1024 = t209;
            m1026 = v376;
            m1027 = v372;
            m1028 = t210;
            m1029 = v366;
            m1030 = v365;
            m1043 = v357;
            m1045 = m1014;
            m1032 = t215;
            m1018 = t216;
            m1019 = t217;
            m1042 = t189;
            m1044 = t181;
            m1038 = t182;
            m1037 = m1003;
            m1031 = t178;
            m1041 = t184;
            m1039 = m1005;
            m1040 = m1006;
            goto tail63;
        }
        tail63:;
        {
            u64 v379 = self->mUnk78;
            u64 v380 = At<u64>((void*)v379, 0x0);
            u64 v381 = At<u64>((void*)v380, 0x20);
            u64 r56 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32, f32, f32, f32))v381)(v379, 0x58, m1016, m1017, m1024, m1026, m1027, m1028, m1029, m1030);
            u64 v382 = At<u64>(loc4, 0xC);
            At<u32>((void*)r56, 0x24) = m1043;
            At<u32>((void*)r56, 0x28) = m1045;
            f32 v383 = At<f32>(G_71013BE478, 0);
            At<f32>((void*)r56, 0x10) = m1032;
            At<f32>((void*)r56, 0x14) = m1018;
            u32 v384 = At<u32>(loc4, 0x0);
            u32 v385 = At<u32>(loc4, 0x4);
            At<f32>((void*)r56, 0x18) = m1019;
            At<u32>((void*)r56, 0x1C) = 0x0;
            At<u32>((void*)r56, 0x20) = m1042;
            At<u32>((void*)r56, 0x2C) = m1044;
            At<u32>((void*)r56, 0x30) = m1038;
            [[gnu::nodebug]] f32 t219 = m1031 * v383;
            At<u32>(loc40, 0x528) = v384;
            At<u32>((void*)r56, 0x34) = m1041;
            At<u64>(loc40, 0x52C) = 0xFFFFFFFF;
            At<u32>(loc40, 0x7F8) = 0x0;
            At<u32>(loc40, 0x820) = 0xFFFFFFFF;
            At<u32>(loc40, 0x828) = 0x0;
            At<u32>(loc40, 0x558) = 0xFFFFFFFF;
            At<f32>((void*)r56, 0x38) = m1031;
            At<f32>((void*)r56, 0x3C) = t219;
            At<u32>(loc40, 0x850) = 0xFFFFFFFF;
            At<u64>(loc40, 0x560) = 0x1;
            At<u64>(loc40, 0x568) = 0x0;
            At<u8>(loc40, 0x684) = 0x0;
            u64 r57 = Fn_710037D514((loc40 + 0x688), m1037, (loc40 + 0x858), v382, (loc40 + 0x528), (u64)v385);
            u64 v386 = At<u64>(loc40, 0x690);
            u64 v387 = At<u64>(loc4, 0x1C);
            if (!(v386 == 0)) {
                if (m1039 != 0x3u) {
                    u32 m1048;
                    if (m1043 != 0x2u) {
                        u32 t220 = (u32)(m1043 + (m1043 << 1));
                        u32 t221 = (u32)(t220 << 1);
                        m1048 = t221;
                    } else {
                        m1048 = 0x6;
                    }
                    m1063 = m1040;
                    m1058 = r57;
                    m1065 = m1048;
                    m1060 = m1037;
                    m1064 = v387;
                    goto tail64;
                }
                u64 v388 = self->mUnkB0;
                u32 v389 = self->mUnkC0;
                u32 v390 = self->mUnkC8;
                u32 v391 = self->mUnkFC;
                At<u64>(loc40, 0x528) = v388;
                At<u32>(loc40, 0x530) = v389;
                At<u32>(loc40, 0x534) = v390;
                Fn_710001E270(m1037, (loc40 + 0x7F8), (loc40 + 0x528), 0x3, 0x0, 0x0, (u64)v391);
                m1104 = v387;
                m1100 = m1037;
                goto tail66;
            }
            m1118 = v387;
            m1114 = m1037;
            goto tail67;
        }
        tail64:;
        {
            u64 v392 = At<u64>((void*)m1063, 0x38);
            u64 v393 = (u64)(s32)At<u32>((void*)v392, 0x228);
            if (!((u32)v393 == 0)) {
                u64 v394 = At<u64>((void*)v392, 0x2C8);
                u64 t222 = (u64)(v393 << 2);
                u64 l37 = m1058;
                u64 l38 = 0x0;
                u64 l39 = v394;
                u64 l40 = t222;
                for (;;) {
                    u64 v395 = At<u64>((void*)m1063, 0x38);
                    u32 v396 = At<u32>((void*)l39, 0x0);
                    u64 v397 = At<u64>((void*)v395, 0x220);
                    u64 t223 = (u64)(v397 + ((u64)v396 << 4));
                    u64 v398 = At<u64>((void*)t223, 0x8);
                    u32 v399 = At<u32>((void*)v398, 0x28);
                    u32 v400 = (u32)At<u8>((void*)v398, 0x2C);
                    u32 t224 = (u32)(v399 * m1065);
                    u64 m1069;
                    if (v400 == 0) {
                        m1069 = l37;
                    } else {
                        u64 v401 = self->mUnkB0;
                        u32 v402 = self->mUnkC0;
                        At<u64>(loc40, 0x528) = v401;
                        u32 v403 = self->mUnkC8;
                        At<u32>(loc40, 0x530) = v402;
                        At<u32>(loc40, 0x534) = v403;
                        u64 r59 = Fn_710001E270(m1060, (loc40 + 0x7F8), (loc40 + 0x528), 0x3, 0x0, (u64)(u32)l38, (u64)t224);
                        m1069 = r59;
                    }
                    m1076 = l38;
                    m1080 = m1065;
                    m1081 = l39;
                    m1082 = l40;
                    m1077 = t224;
                    m1074 = m1069;
                    m1078 = m1063;
                    m1075 = m1060;
                    m1079 = m1064;
                    goto tail65;
                }
            }
            m1104 = m1064;
            m1100 = m1060;
            goto tail66;
        }
        tail65:;
        {
            u32 t225 = (u32)((u32)m1076 + m1080);
            u64 t226 = (u64)(m1082 - 0x4ull);
            u32 t227 = (u32)(t225 + m1077);
            if (m1082 != 0x4ull) {
                u64 l41 = m1074;
                u64 l42 = (u64)t227;
                u64 l43 = (u64)((u64)m1081 + 0x4);
                u64 l44 = t226;
                for (;;) {
                    u64 v404 = At<u64>((void*)m1078, 0x38);
                    u32 v405 = At<u32>((void*)l43, 0x0);
                    u64 v406 = At<u64>((void*)v404, 0x220);
                    u64 t228 = (u64)(v406 + ((u64)v405 << 4));
                    u64 v407 = At<u64>((void*)t228, 0x8);
                    u32 v408 = At<u32>((void*)v407, 0x28);
                    u32 v409 = (u32)At<u8>((void*)v407, 0x2C);
                    u32 t229 = (u32)(v408 * m1080);
                    u64 m1083;
                    if (v409 == 0) {
                        m1083 = l41;
                    } else {
                        u64 v410 = self->mUnkB0;
                        u32 v411 = self->mUnkC0;
                        At<u64>(loc40, 0x528) = v410;
                        u32 v412 = self->mUnkC8;
                        At<u32>(loc40, 0x530) = v411;
                        At<u32>(loc40, 0x534) = v412;
                        u64 r60 = Fn_710001E270(m1075, (loc40 + 0x7F8), (loc40 + 0x528), 0x3, 0x0, (u64)(u32)l42, (u64)t229);
                        m1083 = r60;
                    }
                    u32 t230 = (u32)((u32)l42 + m1080);
                    u64 t231 = (u64)(l44 - 0x4ull);
                    u32 t232 = (u32)(t230 + t229);
                    if (l44 != 0x4ull) {
                        u64 nl41 = m1083;
                        u64 nl42 = (u64)t232;
                        u64 nl43 = (u64)((u64)l43 + 0x4);
                        u64 nl44 = t231;
                        l41 = nl41;
                        l42 = nl42;
                        l43 = nl43;
                        l44 = nl44;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m1104 = m1079;
            m1100 = m1075;
            goto tail66;
        }
        tail66:;
        {
            u64 v413 = At<u64>(loc40, 0x690);
            if (!(v413 == 0)) {
                u64 v414 = At<u64>(loc40, 0x688);
                u64 v415 = At<u64>((void*)v413, 0x0);
                u64 v416 = At<u64>((void*)v415, 0x58);
                ((void (*)(u64, u64, void*))v416)(v413, v414, (loc40 + 0x698));
            }
            m1118 = m1104;
            m1114 = m1100;
            goto tail67;
        }
        tail67:;
        {
            u32 v417 = (u32)At<u8>(loc40, 0xAA0);
            if (v417 != 0) {
                u64 v418 = At<u64>(loc40, 0xA58);
                Floats4f r62 = ((Floats4f (*)(u64, void*))Fn_710007A420)((u64)((u64)v418 + 0x10), (loc40 + 0xA60));
                u64 v419 = At<u64>(loc40, 0xA58);
                Fn_710007A420((u64)((u64)v419 + 0x2DC), (loc40 + 0xA60), r62.f0, r62.f1, r62.f2, r62.f3, 0.0f, 0.0f, 0.0f, 0.0f);
            }
            m1134 = m1118;
            m1129 = m1114;
            goto tail68;
        }
        tail68:;
        {
            At<u8>(loc40, 0x85D) = 0x0;
            At<u16>(loc40, 0x88D) = 0xFFFF;
            At<u64>(loc40, 0x860) = 0x400000001;
            At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
            At<u32>(loc40, 0x868) = 0x1;
            At<u64>(loc40, 0x86C) = 0x0;
            At<u64>(loc40, 0x874) = 0x0;
            At<u64>(loc40, 0x87C) = 0x0;
            At<u64>(loc40, 0x884) = 0x0;
            At<u8>(loc40, 0x88C) = 0x0;
            At<u8>(loc40, 0x88F) = 0x0;
            At<u64>(loc40, 0x898) = 0x0;
            At<u64>(loc40, 0x8A0) = 0x1;
            At<u64>(loc40, 0x8A8) = 0x100000000;
            u64 v420 = At<u64>(G_71018238A0, 0);
            At<u32>(loc40, 0x940) = 0x1;
            u64 v421 = At<u64>((void*)v420, 0x0);
            u64 v422 = At<u64>((void*)v420, 0x8);
            u64 v423 = At<u64>(loc4, 0x24);
            At<u32>(loc40, 0x8B0) = 0x0;
            At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
            At<u32>(loc40, 0x8FC) = 0x0;
            At<u64>(loc40, 0x944) = m1134;
            At<u64>(loc40, 0x8B4) = v421;
            At<u64>(loc40, 0x8BC) = v422;
            At<u16>(loc40, 0x8F8) = 0xFF0F;
            m2081 = v423;
            m2072 = m1129;
            goto tail120;
        }
        tail69:;
        {
            u64 v424 = At<u64>((void*)m1152, 0x8);
            u64 v425 = At<u64>((void*)m1152, 0x10);
            u64 v426 = At<u64>(loc40, 0x330);
            u64 t233 = (u64)(v426 | v424);
            u64 v427 = At<u64>(loc40, 0x338);
            u32 v428 = At<u32>((void*)m1152, 0x18);
            u32 v429 = At<u32>(loc40, 0x340);
            u64 t234 = (u64)(v427 | v425);
            At<u64>(loc40, 0x330) = t233;
            u32 v430 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t234;
            u32 t235 = (u32)(v429 | v428);
            At<u32>(loc40, 0x340) = t235;
            u64 t236 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v430 << 4));
            u64 v431 = At<u64>((void*)m1152, 0x8);
            u64 v432 = At<u64>((void*)m1152, 0x10);
            At<u64>((void*)t236, 0x20) = v431;
            At<u64>((void*)t236, 0x28) = v432;
            u64 t237 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v430 << 3));
            At<u64>((void*)t237, 0x160) = m1152;
            u32 t238 = (u32)(v430 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t238;
            m1161 = m1145;
            m1154 = m1138;
            m1155 = m1139;
            m1156 = m1140;
            m1157 = m1141;
            m1167 = m1151;
            m1165 = m1149;
            goto tail70;
        }
        tail70:;
        {
            u64 v433 = self->mUnk40;
            u64 v434 = At<u64>((void*)v433, 0x40);
            if (!(v434 == 0)) {
                u64 v435 = At<u64>((void*)v434, 0x20);
                if (!(v435 == 0)) {
                    u32 v436 = At<u32>(loc40, 0x328);
                    if (!((u32)(v436 + 0x2u) != 0)) {
                        u32 v437 = At<u32>((void*)v435, 0x1C);
                        At<u32>(loc40, 0x328) = v437;
                    }
                    m1185 = v435;
                    m1178 = m1161;
                    m1171 = m1154;
                    m1172 = m1155;
                    m1173 = m1156;
                    m1174 = m1157;
                    m1184 = m1167;
                    m1182 = m1165;
                    goto tail71;
                }
            }
            m1194 = m1161;
            m1187 = m1154;
            m1188 = m1155;
            m1189 = m1156;
            m1190 = m1157;
            m1200 = m1167;
            m1198 = m1165;
            goto tail72;
        }
        tail71:;
        {
            u64 v438 = At<u64>((void*)m1185, 0x8);
            u64 v439 = At<u64>((void*)m1185, 0x10);
            u64 v440 = At<u64>(loc40, 0x330);
            u64 t239 = (u64)(v440 | v438);
            u64 v441 = At<u64>(loc40, 0x338);
            u32 v442 = At<u32>((void*)m1185, 0x18);
            u32 v443 = At<u32>(loc40, 0x340);
            u64 t240 = (u64)(v441 | v439);
            At<u64>(loc40, 0x330) = t239;
            u32 v444 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t240;
            u32 t241 = (u32)(v443 | v442);
            At<u32>(loc40, 0x340) = t241;
            u64 t242 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v444 << 4));
            u64 v445 = At<u64>((void*)m1185, 0x8);
            u64 v446 = At<u64>((void*)m1185, 0x10);
            At<u64>((void*)t242, 0x20) = v445;
            At<u64>((void*)t242, 0x28) = v446;
            u64 t243 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v444 << 3));
            At<u64>((void*)t243, 0x160) = m1185;
            u32 t244 = (u32)(v444 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t244;
            m1194 = m1178;
            m1187 = m1171;
            m1188 = m1172;
            m1189 = m1173;
            m1190 = m1174;
            m1200 = m1184;
            m1198 = m1182;
            goto tail72;
        }
        tail72:;
        {
            u32 v447 = (u32)self->mUnk168;
            if (!(v447 == 0)) {
                u32 v448 = (u32)self->mUnk148;
                if (!(v448 == 0)) {
                    u64 v449 = self->mUnk160;
                    if (!(v449 == 0)) {
                        u64 v450 = At<u64>((void*)v449, 0x0);
                        if (!(v450 == 0)) {
                            u32 v451 = At<u32>(loc40, 0x328);
                            if (!((u32)(v451 + 0x2u) != 0)) {
                                u32 v452 = At<u32>((void*)v450, 0x1C);
                                At<u32>(loc40, 0x328) = v452;
                            }
                            m1220 = v450;
                            m1213 = m1194;
                            m1206 = m1187;
                            m1207 = m1188;
                            m1208 = m1189;
                            m1209 = m1190;
                            m1219 = m1200;
                            m1217 = m1198;
                            goto tail73;
                        }
                    }
                }
            }
            m1229 = m1194;
            m1222 = m1187;
            m1223 = m1188;
            m1224 = m1189;
            m1225 = m1190;
            m1235 = m1200;
            m1233 = m1198;
            goto tail74;
        }
        tail73:;
        {
            u64 v453 = At<u64>((void*)m1220, 0x8);
            u64 v454 = At<u64>((void*)m1220, 0x10);
            u64 v455 = At<u64>(loc40, 0x330);
            u64 t245 = (u64)(v455 | v453);
            u64 v456 = At<u64>(loc40, 0x338);
            u32 v457 = At<u32>((void*)m1220, 0x18);
            u32 v458 = At<u32>(loc40, 0x340);
            u64 t246 = (u64)(v456 | v454);
            At<u64>(loc40, 0x330) = t245;
            u32 v459 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t246;
            u32 t247 = (u32)(v458 | v457);
            At<u32>(loc40, 0x340) = t247;
            u64 t248 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v459 << 4));
            u64 v460 = At<u64>((void*)m1220, 0x8);
            u64 v461 = At<u64>((void*)m1220, 0x10);
            At<u64>((void*)t248, 0x20) = v460;
            At<u64>((void*)t248, 0x28) = v461;
            u64 t249 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v459 << 3));
            At<u64>((void*)t249, 0x160) = m1220;
            u32 t250 = (u32)(v459 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t250;
            m1229 = m1213;
            m1222 = m1206;
            m1223 = m1207;
            m1224 = m1208;
            m1225 = m1209;
            m1235 = m1219;
            m1233 = m1217;
            goto tail74;
        }
        tail74:;
        {
            u32 v462 = (u32)self->mUnk128;
            [[gnu::nodebug]] f32 m1237;
            [[gnu::nodebug]] f32 m1238;
            [[gnu::nodebug]] f32 m1239;
            [[gnu::nodebug]] f32 m1240;
            if (((v462 >> 2) & 1) == 0) {
                m1237 = m1222;
                m1238 = m1223;
                m1239 = m1224;
                m1240 = m1225;
            } else {
                u64 v463 = (u64)(s8)At<u8>((void*)m1229, 0xC);
                new ((loc40 + 0x858)) Result(Fn_Init1DA530(m1229));
                u64 t251 = (u64)((u64)(u64)m1229 + (u64)(s64)(s32)(u32)v463 * (u64)(s64)(s32)0x2CCu);
                u64 t252 = (u64)(t251 + 0x1F0ull);
                Floats4f r65 = Fn_memcpy(t252, (u64)(u64)(loc40 + 0x858), 0x40);
                At<u8>((void*)t251, 0x2D8) = 0x1;
                m1237 = r65.f0;
                m1238 = r65.f1;
                m1239 = r65.f2;
                m1240 = r65.f3;
            }
            m1245 = m1237;
            m1246 = m1238;
            m1247 = m1239;
            m1248 = m1240;
            m1252 = m1229;
            m1258 = m1235;
            m1256 = m1233;
            goto tail75;
        }
        tail75:;
        {
            u32 v464 = (u32)self->mUnk2AC;
            At<u8>(loc40, 0x6D0) = 0x0;
            if (v464 != 0) {
                new ((loc40 + 0x858)) Result(Fn_71001FE90C((u8*)self + 0x288, (u32)0x0));
                u64 v465 = (u64)(s8)At<u8>((void*)m1252, 0xC);
                At<u8>(loc40, 0x6D0) = 0x1;
                At<void*>(loc40, 0x688) = m1252;
                u64 t253 = (u64)((u64)((u64)m1252 + 0x10) + (u64)(s64)(s32)(u32)v465 * (u64)(s64)(s32)0x2CCu);
                u64 t254 = (u64)(t253 + 0x160ull);
                Fn_memcpy((u64)(u64)(loc40 + 0x690), t254, 0x40);
                Floats4f r68 = ((Floats4f (*)(u64, void*))Fn_710007A420)((u64)((u64)m1252 + 0x10), (loc40 + 0x858));
                Fn_710007A420((u64)((u64)m1252 + 0x2DC), (loc40 + 0x858), r68.f0, r68.f1, r68.f2, r68.f3, 0.0f, 0.0f, 0.0f, 0.0f);
            }
            m1279 = m1258;
            m1273 = m1252;
            m1277 = m1256;
            m1276 = v464;
            goto tail76;
        }
        tail76:;
        {
            u64 v466 = self->mUnk00;
            u64 v467 = self->mUnk100;
            u64 v468 = self->mUnk40;
            u64 v469 = At<u64>((void*)v466, 0xA8);
            u64 r70 = ((u64 (*)(void*))v469)(self);
            At<u32>(loc40, 0x858) = 0xFFFFFFFE;
            Floats4f r71 = ((Floats4f (*)(void*, u32, u32))Fn_memset)((loc40 + 0x860), 0x0, 0x1F8);
            u64 xj71_0 = JUNK_X(0);
            u32 v470 = (u32)At<u16>(loc40, 0x344);
            if (!((u64)v470 == 0)) {
                m1296 = v470;
                m1290 = v467;
                m1295 = m1279;
                m1291 = v468;
                m1287 = m1273;
                m1293 = m1277;
                m1280 = r71.f0;
                m1281 = r71.f1;
                m1282 = r71.f2;
                m1283 = r71.f3;
                m1288 = r70;
                m1292 = m1276;
                m1285 = xj71_0;
                goto tail77;
            }
            u32 v471 = (u32)At<u16>(loc40, 0x346);
            if (v471 != 0) {
                m1296 = v470;
                m1290 = v467;
                m1295 = m1279;
                m1291 = v468;
                m1287 = m1273;
                m1293 = m1277;
                m1280 = r71.f0;
                m1281 = r71.f1;
                m1282 = r71.f2;
                m1283 = r71.f3;
                m1288 = r70;
                m1292 = m1276;
                m1285 = xj71_0;
                goto tail77;
            }
            m1341 = v467;
            m1346 = m1279;
            m1342 = v468;
            m1338 = m1273;
            m1344 = m1277;
            m1331 = r71.f0;
            m1332 = r71.f1;
            m1333 = r71.f2;
            m1334 = r71.f3;
            m1339 = r70;
            m1343 = m1276;
            m1336 = xj71_0;
            goto tail79;
        }
        tail77:;
        {
            u32 v472 = At<u32>(loc40, 0x328);
            At<u32>(loc40, 0x858) = v472;
            u64 v473 = At<u64>(loc40, 0x330);
            u64 v474 = At<u64>(loc40, 0x338);
            u32 v475 = At<u32>(loc40, 0x340);
            At<u64>(loc40, 0x860) = v473;
            At<u64>(loc40, 0x868) = v474;
            At<u32>(loc40, 0x870) = v475;
            if (!(m1296 == 0)) {
                u64 t255 = (u64)(-(u64)m1296);
                u64 l45 = 0x2C;
                u64 l46 = 0x20;
                for (;;) {
                    u64 t256 = (u64)((u64)(u64)((loc40 + 0x328)) + l46);
                    u64 t257 = (u64)((u64)(u64)((loc40 + 0x858)) + l46);
                    u64 v476 = At<u64>((void*)t256, 0x0);
                    u64 v477 = At<u64>((void*)t256, 0x8);
                    At<u64>((void*)t257, 0x0) = v476;
                    At<u64>((void*)t257, 0x8) = v477;
                    u64 t258 = (u64)((loc40 + 0x328)) + (l45 << 3);
                    u64 v478 = At<u64>((void*)t258, 0x0);
                    u64 t259 = (u64)((loc40 + 0x858)) + (l45 << 3);
                    At<u64>((void*)t259, 0x0) = v478;
                    u64 t260 = (u64)(t255 + (u64)((u64)l45 + 0x1));
                    if (t260 != 0x2Cull) {
                        u64 nl45 = (u64)((u64)l45 + 0x1);
                        u64 nl46 = (u64)((u64)l46 + 0x10);
                        l45 = nl45;
                        l46 = nl46;
                        continue;
                    } else {
                        break;
                    }
                }
                At<u16>(loc40, 0x874) = (u16)m1296;
            }
            m1315 = m1290;
            m1320 = m1295;
            m1316 = m1291;
            m1312 = m1287;
            m1318 = m1293;
            m1303 = m1280;
            m1304 = m1281;
            m1305 = m1282;
            m1306 = m1283;
            m1313 = m1288;
            m1317 = m1292;
            m1308 = m1285;
            goto tail78;
        }
        tail78:;
        {
            u32 v479 = (u32)At<u16>(loc40, 0x346);
            if (v479 != 0) {
                u32 t261 = (u32)(0x14u - v479);
                u64 l47 = (u64)t261;
                for (;;) {
                    u64 t262 = (u64)((u64)(u64)((loc40 + 0x348)) + ((u64)(u32)(u32)l47 << 4));
                    u64 t263 = (u64)((loc40 + 0x488)) + ((u64)(u32)(u32)l47 << 3);
                    u64 v480 = At<u64>((void*)t263, 0x0);
                    u64 t264 = (u64)((u64)(u64)((loc40 + 0x878)) + ((u64)(u32)(u32)l47 << 4));
                    u64 v481 = At<u64>((void*)t262, 0x0);
                    u64 v482 = At<u64>((void*)t262, 0x8);
                    At<u64>((void*)t264, 0x0) = v481;
                    At<u64>((void*)t264, 0x8) = v482;
                    u64 t265 = (u64)((loc40 + 0x9B8)) + ((u64)(u32)(u32)l47 << 3);
                    At<u64>((void*)t265, 0x0) = v480;
                    u32 t266 = (u32)((u32)l47 + 0x1u);
                    if (t266 != 0x14u) {
                        l47 = (u64)t266;
                        continue;
                    } else {
                        break;
                    }
                }
                At<u16>(loc40, 0x876) = (u16)v479;
            }
            m1341 = m1315;
            m1346 = m1320;
            m1342 = m1316;
            m1338 = m1312;
            m1344 = m1318;
            m1331 = m1303;
            m1332 = m1304;
            m1333 = m1305;
            m1334 = m1306;
            m1339 = m1313;
            m1343 = m1317;
            m1336 = m1308;
            goto tail79;
        }
        tail79:;
        {
            u32 v483 = At<u32>((void*)m1341, 0x4F4);
            [[gnu::nodebug]] f32 m1361;
            [[gnu::nodebug]] f32 m1362;
            [[gnu::nodebug]] f32 m1363;
            [[gnu::nodebug]] f32 m1364;
            u64 m1365;
            if (v483 != 0x1u) {
                [[gnu::nodebug]] f32 m1355;
                [[gnu::nodebug]] f32 m1356;
                [[gnu::nodebug]] f32 m1357;
                [[gnu::nodebug]] f32 m1358;
                u64 m1359;
                if (v483 != 0x2u) {
                    [[gnu::nodebug]] f32 m1349;
                    [[gnu::nodebug]] f32 m1350;
                    [[gnu::nodebug]] f32 m1351;
                    [[gnu::nodebug]] f32 m1352;
                    u64 m1353;
                    if (v483 != 0) {
                        m1349 = m1331;
                        m1350 = m1332;
                        m1351 = m1333;
                        m1352 = m1334;
                        m1353 = m1336;
                    } else {
                        Floats4f r72 = Fn_7100E26FF0(m1341, (u64)m1346, m1342, m1338, m1344, (loc40 + 0x858));
                        u64 xj72_0 = JUNK_X(0);
                        m1349 = r72.f0;
                        m1350 = r72.f1;
                        m1351 = r72.f2;
                        m1352 = r72.f3;
                        m1353 = xj72_0;
                    }
                    m1355 = m1349;
                    m1356 = m1350;
                    m1357 = m1351;
                    m1358 = m1352;
                    m1359 = m1353;
                } else {
                    Floats4f r73 = Fn_fn_710037C4C4(m1341, (u64)m1346, m1338, m1344, (loc40 + 0x858), m1339);
                    u64 xj73_0 = JUNK_X(0);
                    m1355 = r73.f0;
                    m1356 = r73.f1;
                    m1357 = r73.f2;
                    m1358 = r73.f3;
                    m1359 = xj73_0;
                }
                m1361 = m1355;
                m1362 = m1356;
                m1363 = m1357;
                m1364 = m1358;
                m1365 = m1359;
            } else {
                Floats4f r74 = Fn_InitE5DA0(m1341, (u64)m1346, m1338, m1344, (loc40 + 0x858), m1339);
                u64 xj74_0 = JUNK_X(0);
                m1361 = r74.f0;
                m1362 = r74.f1;
                m1363 = r74.f2;
                m1364 = r74.f3;
                m1365 = xj74_0;
            }
            m1379 = m1343;
            m1374 = m1338;
            m1367 = m1361;
            m1368 = m1362;
            m1369 = m1363;
            m1370 = m1364;
            m1372 = m1365;
            goto tail80;
        }
        tail80:;
        {
            u64 m1387;
            if (m1379 == 0) {
                m1387 = m1372;
            } else {
                Floats4f r75 = ((Floats4f (*)(u64, void*))Fn_710007A420)((u64)((u64)m1374 + 0x10), (loc40 + 0x690));
                u64 v484 = At<u64>(loc40, 0x688);
                u64 r76 = ((u64 (*)(u64, void*))Fn_710007A420)((u64)((u64)v484 + 0x2DC), (loc40 + 0x690));
                m1387 = r76;
            }
            m2085 = m1374;
            m2083 = m1387;
            goto tail121;
        }
        tail81:;
        {
            At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
            u64 v485 = At<u64>((void*)m1402, 0x0);
            u64 v486 = At<u64>((void*)m1402, 0x8);
            At<u32>(loc40, 0x858) = 0x9;
            u64 t267 = (u64)((u64)(u64)G_71013C2B50 + ((u64)(s32)m1405 << 4));
            u64 t268 = (u64)((u64)(u64)G_71013C2C40 + ((u64)(s32)m1405 << 4));
            u64 v487 = At<u64>((void*)t267, 0x4);
            u32 v488 = At<u32>((void*)t267, 0xC);
            At<u64>(loc40, 0x8B4) = v485;
            At<u64>(loc40, 0x8BC) = v486;
            u64 v489 = At<u64>((void*)t268, 0x4);
            u32 v490 = At<u32>((void*)t268, 0xC);
            At<u32>(loc40, 0x898) = m1405;
            At<u32>(loc40, 0x8A4) = v488;
            At<u64>(loc40, 0x89C) = v487;
            At<u64>(loc40, 0x8A8) = v489;
            At<u32>(loc40, 0x8B0) = v490;
            At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
            Fn_RenderDrawContext_ApplyStates(m1397, (loc40 + 0x858));
            u32 v491 = (u32)self->mUnk168;
            u32 m1409;
            if (v491 == 0) {
                m1409 = 0x0;
            } else {
                u32 v492 = (u32)self->mUnk148;
                u32 m1407;
                if (v492 == 0) {
                    m1407 = 0x0;
                } else {
                    u64 v493 = self->mUnk160;
                    u32 m1406;
                    if (v493 == 0) {
                        m1406 = 0x0;
                    } else {
                        u32 v494 = (u32)At<u8>((void*)v493, 0x2A);
                        u32 t269 = (u32)((v494 == 0xFFu) ? 0x0u : v494);
                        m1406 = t269;
                    }
                    m1407 = m1406;
                }
                m1409 = m1407;
            }
            m1418 = m1397;
            m1422 = m1402;
            m1424 = m1409;
            m1421 = m1401;
            m1420 = m1400;
            m1419 = m1399;
            goto tail82;
        }
        tail82:;
        {
            u32 v495 = (u32)At<u8>((void*)m1418, 0x9B4);
            At<u16>(loc40, 0x88D) = 0xFFFF;
            At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
            At<u8>(loc40, 0x85D) = 0x0;
            At<u64>(loc40, 0x8A8) = 0x100000000;
            u64 v496 = At<u64>((void*)m1422, 0x0);
            u64 v497 = At<u64>((void*)m1422, 0x8);
            At<u32>(loc4, 0x18) = v495;
            At<u64>(loc40, 0x860) = 0x400000001;
            At<u32>(loc40, 0x868) = 0x1;
            At<u64>(loc40, 0x8A0) = 0x1;
            At<u32>(loc40, 0x940) = 0x1;
            u64 v498 = At<u64>(loc4, 0x24);
            At<u64>(loc40, 0x86C) = 0x0;
            At<u64>(loc40, 0x874) = 0x0;
            At<u64>(loc40, 0x8B4) = v496;
            At<u64>(loc40, 0x87C) = 0x0;
            At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
            At<u64>(loc40, 0x884) = 0x0;
            At<u16>(loc40, 0x8F8) = 0xFF0F;
            u32 v499 = At<u32>(G_7101825398, 0);
            At<u64>(loc40, 0x944) = v498;
            u64 v500 = At<u64>(loc4, 0x1C);
            At<u8>(loc40, 0x88C) = 0x0;
            At<u8>(loc40, 0x88F) = 0x0;
            At<u64>(loc40, 0x898) = 0x0;
            At<u64>(loc40, 0x8BC) = v497;
            At<u32>(loc40, 0x8B0) = 0x0;
            At<u32>(loc40, 0x8FC) = 0x0;
            At<u8>(loc40, 0x85C) = (u8)m1424;
            At<u64>(loc40, 0x94C) = v500;
            At<u32>(loc40, 0x95C) = v499;
            u32 v501 = At<u32>(G_710182EF8C, 0x24);
            At<u64>(loc40, 0x954) = 0x3F800000;
            At<u32>(loc40, 0x960) = v501;
            At<u64>(loc40, 0x964) = 0x3F80000000000000;
            At<u32>(loc40, 0x858) = 0x2;
            Fn_RenderDrawContext_ApplyStates(m1418, (loc40 + 0x858));
            u64 v502 = (u64)(s8)At<u8>((void*)m1418, 0xC);
            u64 t270 = (u64)((u64)(u64)m1418 + (u64)(s64)(s32)(u32)v502 * (u64)(s64)(s32)0x2CCu);
            u64 t271 = (u64)(t270 + 0x10ull);
            Floats4f r79 = Fn_ViewTransforms_SetView(t271, (u8*)self + 0x48);
            u32 v503 = (u32)self->mUnk2AC;
            At<u8>(loc40, 0x570) = 0x0;
            if (v503 != 0) {
                new ((loc40 + 0x858)) Result(Fn_71001FE90C((u8*)self + 0x288, (u32)0x0));
                u32 v504 = (u32)At<u8>(loc40, 0x570);
                if (v504 != 0) {
                    u64 v505 = At<u64>(loc40, 0x528);
                    Floats4f r81 = ((Floats4f (*)(u64, void*))Fn_710007A420)((u64)((u64)v505 + 0x10), (loc40 + 0x530));
                    u64 v506 = At<u64>(loc40, 0x528);
                    Fn_710007A420((u64)((u64)v506 + 0x2DC), (loc40 + 0x530), r81.f0, r81.f1, r81.f2, r81.f3, 0.0f, 0.0f, 0.0f, 0.0f);
                }
                m1428 = m1418;
                m1432 = m1421;
                m1431 = m1420;
                m1429 = m1419;
                goto tail83;
            }
            m1442 = m1418;
            m1446 = m1421;
            m1445 = m1420;
            m1443 = m1419;
            goto tail84;
        }
        tail83:;
        {
            At<void*>(loc40, 0x528) = m1428;
            At<u8>(loc40, 0x570) = 0x1;
            u64 v507 = (u64)(s8)At<u8>((void*)m1428, 0xC);
            u64 t272 = (u64)((u64)((u64)m1428 + 0x10) + (u64)(s64)(s32)(u32)v507 * (u64)(s64)(s32)0x2CCu);
            u64 t273 = (u64)(t272 + 0x160ull);
            Fn_memcpy((u64)(u64)(loc40 + 0x530), t273, 0x40);
            Floats4f r84 = ((Floats4f (*)(u64, void*))Fn_710007A420)((u64)((u64)m1428 + 0x10), (loc40 + 0x858));
            u64 v508 = At<u64>(loc40, 0x528);
            Fn_710007A420((u64)((u64)v508 + 0x2DC), (loc40 + 0x858), r84.f0, r84.f1, r84.f2, r84.f3, 0.0f, 0.0f, 0.0f, 0.0f);
            m1442 = m1428;
            m1446 = m1432;
            m1445 = m1431;
            m1443 = m1429;
            goto tail84;
        }
        tail84:;
        {
            u32 v509 = (u32)self->mUnk128;
            if (!(((v509 >> 2) & 1) == 0)) {
                u64 v510 = (u64)(s8)At<u8>((void*)m1442, 0xC);
                new ((loc40 + 0x858)) Result(Fn_Init1DA530(m1442));
                u64 t274 = (u64)((u64)(u64)m1442 + (u64)(s64)(s32)(u32)v510 * (u64)(s64)(s32)0x2CCu);
                u64 t275 = (u64)(t274 + 0x1F0ull);
                Fn_memcpy(t275, (u64)(u64)(loc40 + 0x858), 0x40);
                At<u8>((void*)t274, 0x2D8) = 0x1;
            }
            m1469 = m1446;
            m1468 = m1445;
            m1464 = m1442;
            m1466 = m1443;
            goto tail85;
        }
        tail85:;
        {
            u64 v511 = self->mUnk78;
            if (!(v511 == 0)) {
                u32 v512 = At<u32>(loc40, 0x328);
                if (!((u32)(v512 + 0x2u) != 0)) {
                    u32 v513 = At<u32>((void*)v511, 0x1C);
                    At<u32>(loc40, 0x328) = v513;
                }
                m1489 = v511;
                m1486 = m1469;
                m1485 = m1468;
                m1481 = m1464;
                m1483 = m1466;
                goto tail86;
            }
            m1503 = m1469;
            m1502 = m1468;
            m1498 = m1464;
            m1500 = m1466;
            goto tail87;
        }
        tail86:;
        {
            u64 v514 = At<u64>((void*)m1489, 0x8);
            u64 v515 = At<u64>((void*)m1489, 0x10);
            u64 v516 = At<u64>(loc40, 0x330);
            u64 t276 = (u64)(v516 | v514);
            u64 v517 = At<u64>(loc40, 0x338);
            u32 v518 = At<u32>((void*)m1489, 0x18);
            u32 v519 = At<u32>(loc40, 0x340);
            u64 t277 = (u64)(v517 | v515);
            At<u64>(loc40, 0x330) = t276;
            u32 v520 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t277;
            u32 t278 = (u32)(v519 | v518);
            At<u32>(loc40, 0x340) = t278;
            u64 t279 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v520 << 4));
            u64 v521 = At<u64>((void*)m1489, 0x8);
            u64 v522 = At<u64>((void*)m1489, 0x10);
            At<u64>((void*)t279, 0x20) = v521;
            At<u64>((void*)t279, 0x28) = v522;
            u64 t280 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v520 << 3));
            At<u64>((void*)t280, 0x160) = m1489;
            u32 t281 = (u32)(v520 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t281;
            m1503 = m1486;
            m1502 = m1485;
            m1498 = m1481;
            m1500 = m1483;
            goto tail87;
        }
        tail87:;
        {
            u64 v523 = self->mUnk38;
            u64 v524 = At<u64>((void*)v523, 0xF0);
            u32 v525 = (u32)At<u16>((void*)v524, 0x0);
            if (!(((v525 >> 11) & 1) != 0)) {
                u64 v526 = self->mUnk00;
                u64 v527 = At<u64>((void*)v526, 0xA8);
                u64 r88 = ((u64 (*)(void*))v527)(self);
                u32 v528 = At<u32>((void*)m1503, 0x3B8);
                if (!(v528 != 0x2u)) {
                    u32 v529 = (u32)At<u8>((void*)m1503, 0x429);
                    if (v529 != 0) {
                        u64 v530 = (u64)(s32)At<u32>((void*)m1503, 0x248);
                        if (!((u32)v530 == 0)) {
                            u64 v531 = At<u64>((void*)m1503, 0x250);
                            u64 t282 = (u64)(v530 + (v530 << 1));
                            u64 t283 = (u64)(t282 << 4);
                            u64 l48 = 0x0;
                            u64 l49 = v531;
                            u64 l50 = t283;
                            for (;;) {
                                u32 v532 = (u32)At<u16>((void*)l49, 0x0);
                                if (v532 == 0) {
                                    if (!(l48 != 0)) {
                                        m1515 = l49;
                                        m1514 = r88;
                                        m1512 = l48;
                                        m1517 = l50;
                                        m1518 = m1503;
                                        m1516 = m1502;
                                        m1511 = m1498;
                                        m1513 = m1500;
                                        goto tail88;
                                    }
                                    u32 v533 = (u32)(s16)At<u16>((void*)l49, 0x2);
                                    u32 v534 = (u32)(s16)At<u16>((void*)l48, 0x2);
                                    if ((s32)v533 < (s32)v534) {
                                        m1515 = l49;
                                        m1514 = r88;
                                        m1512 = l48;
                                        m1517 = l50;
                                        m1518 = m1503;
                                        m1516 = m1502;
                                        m1511 = m1498;
                                        m1513 = m1500;
                                        goto tail88;
                                    }
                                }
                                m1526 = l49;
                                m1528 = l50;
                                m1523 = l48;
                                m1525 = r88;
                                m1529 = m1503;
                                m1527 = m1502;
                                m1522 = m1498;
                                m1524 = m1500;
                                goto tail89;
                            }
                        }
                    }
                }
                m1587 = m1503;
                m1586 = m1502;
                m1581 = m1498;
                m1583 = m1500;
                goto tail93;
            }
            m1622 = m1503;
            m1621 = m1502;
            m1616 = m1498;
            m1618 = m1500;
            goto tail95;
        }
        tail88:;
        {
            u64 r89 = Fn_BoxesOverlap915098((u8*)m1515 + 0x4, m1514);
            u64 t284 = (u64)(((u32)((u32)r89 & 0x1u) != 0) ? m1515 : m1512);
            m1526 = m1515;
            m1528 = m1517;
            m1523 = t284;
            m1525 = m1514;
            m1529 = m1518;
            m1527 = m1516;
            m1522 = m1511;
            m1524 = m1513;
            goto tail89;
        }
        tail89:;
        {
            u64 t285 = (u64)(m1528 - 0x30ull);
            u64 m1536;
            if (m1528 == 0x30ull) {
                m1536 = m1523;
            } else {
                u64 m1534;
                u64 l51 = m1523;
                u64 l52 = (u64)((u64)m1526 + 0x30);
                u64 l53 = t285;
                for (;;) {
                    u32 v535 = (u32)At<u16>((void*)l52, 0x0);
                    u64 m1533;
                    if (v535 == 0) {
                        u64 m1532;
                        if (!(l51 != 0)) {
                            goto tail160;
                        }
                        {
                            u32 v536 = (u32)(s16)At<u16>((void*)l52, 0x2);
                            u32 v537 = (u32)(s16)At<u16>((void*)l51, 0x2);
                            if ((s32)v536 < (s32)v537) {
                                goto tail160;
                            }
                            m1532 = l51;
                            goto tail161;
                        }
                        tail160:;
                        {
                            u64 r90 = Fn_BoxesOverlap915098((u8*)l52 + 0x4, m1525);
                            u64 t286 = (u64)(((u32)((u32)r90 & 0x1u) != 0) ? l52 : l51);
                            m1532 = t286;
                        }
                        tail161:;
                        m1533 = m1532;
                    } else {
                        m1533 = l51;
                    }
                    u64 t287 = (u64)(l53 - 0x30ull);
                    if (l53 == 0x30ull) {
                        m1534 = m1533;
                        break;
                    } else {
                        u64 nl51 = m1533;
                        u64 nl52 = (u64)((u64)l52 + 0x30);
                        u64 nl53 = t287;
                        l51 = nl51;
                        l52 = nl52;
                        l53 = nl53;
                        continue;
                    }
                }
                m1536 = m1534;
            }
            if (!(m1536 == 0)) {
                u64 v538 = At<u64>((void*)m1529, 0x3A0);
                if (!(v538 == 0)) {
                    u64 v539 = At<u64>((void*)m1536, 0x20);
                    u32 v540 = At<u32>(loc40, 0x328);
                    if (!(v539 == 0)) {
                        u32 m1539;
                        if ((u32)(v540 + 0x2u) != 0) {
                            m1539 = v540;
                        } else {
                            u32 v541 = At<u32>((void*)v539, 0x1C);
                            At<u32>(loc40, 0x328) = v541;
                            m1539 = v541;
                        }
                        m1541 = v539;
                        m1552 = m1539;
                        m1551 = v538;
                        m1549 = m1529;
                        m1547 = m1527;
                        m1542 = m1522;
                        m1544 = m1524;
                        goto tail90;
                    }
                    m1565 = v540;
                    m1564 = v538;
                    m1562 = m1529;
                    m1560 = m1527;
                    m1555 = m1522;
                    m1557 = m1524;
                    goto tail91;
                }
            }
            m1587 = m1529;
            m1586 = m1527;
            m1581 = m1522;
            m1583 = m1524;
            goto tail93;
        }
        tail90:;
        {
            u64 v542 = At<u64>((void*)m1541, 0x8);
            u64 v543 = At<u64>((void*)m1541, 0x10);
            u64 v544 = At<u64>(loc40, 0x330);
            u64 t288 = (u64)(v544 | v542);
            u64 v545 = At<u64>(loc40, 0x338);
            u32 v546 = At<u32>((void*)m1541, 0x18);
            u32 v547 = At<u32>(loc40, 0x340);
            u64 t289 = (u64)(v545 | v543);
            At<u64>(loc40, 0x330) = t288;
            u32 v548 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t289;
            u32 t290 = (u32)(v547 | v546);
            At<u32>(loc40, 0x340) = t290;
            u64 t291 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v548 << 4));
            u64 v549 = At<u64>((void*)m1541, 0x8);
            u64 v550 = At<u64>((void*)m1541, 0x10);
            At<u64>((void*)t291, 0x20) = v549;
            At<u64>((void*)t291, 0x28) = v550;
            u64 t292 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v548 << 3));
            At<u64>((void*)t292, 0x160) = m1541;
            u32 t293 = (u32)(v548 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t293;
            m1565 = m1552;
            m1564 = m1551;
            m1562 = m1549;
            m1560 = m1547;
            m1555 = m1542;
            m1557 = m1544;
            goto tail91;
        }
        tail91:;
        {
            if (!((u32)(m1565 + 0x2u) != 0)) {
                u32 v551 = At<u32>((void*)m1564, 0x1C);
                At<u32>(loc40, 0x328) = v551;
            }
            m1578 = m1564;
            m1576 = m1562;
            m1574 = m1560;
            m1569 = m1555;
            m1571 = m1557;
            goto tail92;
        }
        tail92:;
        {
            u64 v552 = At<u64>((void*)m1578, 0x8);
            u64 v553 = At<u64>((void*)m1578, 0x10);
            u64 v554 = At<u64>(loc40, 0x330);
            u64 t294 = (u64)(v554 | v552);
            u64 v555 = At<u64>(loc40, 0x338);
            u32 v556 = At<u32>((void*)m1578, 0x18);
            u32 v557 = At<u32>(loc40, 0x340);
            u64 t295 = (u64)(v555 | v553);
            At<u64>(loc40, 0x330) = t294;
            u32 v558 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t295;
            u32 t296 = (u32)(v557 | v556);
            At<u32>(loc40, 0x340) = t296;
            u64 v559 = At<u64>((void*)m1578, 0x8);
            u64 v560 = At<u64>((void*)m1578, 0x10);
            u64 t297 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v558 << 4));
            At<u64>((void*)t297, 0x20) = v559;
            At<u64>((void*)t297, 0x28) = v560;
            u64 t298 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v558 << 3));
            At<u64>((void*)t298, 0x160) = m1578;
            u32 t299 = (u32)(v558 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t299;
            m1587 = m1576;
            m1586 = m1574;
            m1581 = m1569;
            m1583 = m1571;
            goto tail93;
        }
        tail93:;
        {
            u32 v561 = At<u32>((void*)m1587, 0x3B8);
            u64 m1599;
            if (v561 != 0x2u) {
                m1599 = m1587;
            } else {
                u32 v562 = (u32)At<u8>((void*)m1587, 0x429);
                u64 m1597;
                if (v562 != 0) {
                    u64 v563 = (u64)(s32)At<u32>((void*)m1587, 0x248);
                    u64 m1594;
                    if ((u32)v563 == 0) {
                        m1594 = m1587;
                    } else {
                        u64 v564 = At<u64>((void*)m1587, 0x250);
                        u64 t300 = (u64)(v563 + (v563 << 1));
                        u64 t301 = (u64)(t300 << 4);
                        u64 l54 = m1587;
                        u64 l55 = (u64)((u64)v564 + 0x20);
                        u64 l56 = t301;
                        for (;;) {
                            u32 v565 = (u32)At<u16>((void*)l55, -0x20);
                            if (v565 == 0x1u) {
                                u64 v566 = At<u64>((void*)l55, 0x0);
                                if (v566 == 0) {
                                    break;
                                } else {
                                    u32 v567 = At<u32>(loc40, 0x328);
                                    if (!((u32)(v567 + 0x2u) != 0)) {
                                        u32 v568 = At<u32>((void*)v566, 0x1C);
                                        At<u32>(loc40, 0x328) = v568;
                                    }
                                    m1613 = v566;
                                    m1603 = l54;
                                    m1609 = m1586;
                                    m1604 = m1581;
                                    m1606 = m1583;
                                    goto tail94;
                                }
                            } else {
                                u64 t302 = (u64)(l56 - 0x30ull);
                                if (l56 != 0x30ull) {
                                    u64 nl55 = (u64)((u64)l55 + 0x30);
                                    u64 nl56 = t302;
                                    l55 = nl55;
                                    l56 = nl56;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m1594 = l54;
                    }
                    m1597 = m1594;
                } else {
                    m1597 = m1587;
                }
                m1599 = m1597;
            }
            m1622 = m1599;
            m1621 = m1586;
            m1616 = m1581;
            m1618 = m1583;
            goto tail95;
        }
        tail94:;
        {
            u64 v569 = At<u64>((void*)m1613, 0x8);
            u64 v570 = At<u64>((void*)m1613, 0x10);
            u64 v571 = At<u64>(loc40, 0x330);
            u64 t303 = (u64)(v571 | v569);
            u64 v572 = At<u64>(loc40, 0x338);
            u32 v573 = At<u32>((void*)m1613, 0x18);
            u32 v574 = At<u32>(loc40, 0x340);
            u64 t304 = (u64)(v572 | v570);
            At<u64>(loc40, 0x330) = t303;
            u32 v575 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t304;
            u32 t305 = (u32)(v574 | v573);
            At<u32>(loc40, 0x340) = t305;
            u64 v576 = At<u64>((void*)m1613, 0x8);
            u64 v577 = At<u64>((void*)m1613, 0x10);
            u64 t306 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v575 << 4));
            At<u64>((void*)t306, 0x20) = v576;
            At<u64>((void*)t306, 0x28) = v577;
            u64 t307 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v575 << 3));
            At<u64>((void*)t307, 0x160) = m1613;
            u32 t308 = (u32)(v575 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t308;
            m1622 = m1603;
            m1621 = m1609;
            m1616 = m1604;
            m1618 = m1606;
            goto tail95;
        }
        tail95:;
        {
            Floats4f r91 = Fn_GetDDBFF8(self, m1622, (loc40 + 0x328));
            u64 v578 = self->mUnk40;
            u64 v579 = At<u64>((void*)v578, 0x40);
            if (!(v579 == 0)) {
                u64 v580 = At<u64>((void*)v579, 0x20);
                if (!(v580 == 0)) {
                    u32 v581 = At<u32>(loc40, 0x328);
                    if (!((u32)(v581 + 0x2u) != 0)) {
                        u32 v582 = At<u32>((void*)v580, 0x1C);
                        At<u32>(loc40, 0x328) = v582;
                    }
                    m1644 = v580;
                    m1641 = m1622;
                    m1640 = m1621;
                    m1635 = m1616;
                    m1637 = m1618;
                    m1628 = r91.f0;
                    m1629 = r91.f1;
                    m1630 = r91.f2;
                    m1631 = r91.f3;
                    goto tail96;
                }
            }
            m1659 = m1622;
            m1658 = m1621;
            m1653 = m1616;
            m1655 = m1618;
            m1646 = r91.f0;
            m1647 = r91.f1;
            m1648 = r91.f2;
            m1649 = r91.f3;
            goto tail97;
        }
        tail96:;
        {
            u64 v583 = At<u64>((void*)m1644, 0x8);
            u64 v584 = At<u64>((void*)m1644, 0x10);
            u64 v585 = At<u64>(loc40, 0x330);
            u64 t309 = (u64)(v585 | v583);
            u64 v586 = At<u64>(loc40, 0x338);
            u32 v587 = At<u32>((void*)m1644, 0x18);
            u32 v588 = At<u32>(loc40, 0x340);
            u64 t310 = (u64)(v586 | v584);
            At<u64>(loc40, 0x330) = t309;
            u32 v589 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t310;
            u32 t311 = (u32)(v588 | v587);
            At<u32>(loc40, 0x340) = t311;
            u64 t312 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v589 << 4));
            u64 v590 = At<u64>((void*)m1644, 0x8);
            u64 v591 = At<u64>((void*)m1644, 0x10);
            At<u64>((void*)t312, 0x20) = v590;
            At<u64>((void*)t312, 0x28) = v591;
            u64 t313 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v589 << 3));
            At<u64>((void*)t313, 0x160) = m1644;
            u32 t314 = (u32)(v589 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t314;
            m1659 = m1641;
            m1658 = m1640;
            m1653 = m1635;
            m1655 = m1637;
            m1646 = m1628;
            m1647 = m1629;
            m1648 = m1630;
            m1649 = m1631;
            goto tail97;
        }
        tail97:;
        {
            u32 v592 = (u32)self->mUnk168;
            u32 v593 = (u32)self->mUnk148;
            u64 v594 = self->mUnk160;
            if (!(v592 == 0)) {
                if (!(v593 == 0)) {
                    if (!(v594 == 0)) {
                        u64 v595 = At<u64>((void*)v594, 0x0);
                        if (!(v595 == 0)) {
                            u32 v596 = At<u32>(loc40, 0x328);
                            if (!((u32)(v596 + 0x2u) != 0)) {
                                u32 v597 = At<u32>((void*)v595, 0x1C);
                                At<u32>(loc40, 0x328) = v597;
                            }
                            m1671 = v595;
                            m1683 = v592;
                            m1682 = v594;
                            m1679 = m1659;
                            m1678 = m1658;
                            m1673 = m1653;
                            m1675 = m1655;
                            m1664 = m1646;
                            m1665 = m1647;
                            m1666 = m1648;
                            m1667 = m1649;
                            goto tail98;
                        }
                        m1702 = v592;
                        m1701 = v594;
                        m1698 = m1659;
                        m1697 = m1658;
                        m1692 = m1653;
                        m1694 = m1655;
                        m1684 = m1646;
                        m1685 = m1647;
                        m1686 = m1648;
                        m1687 = m1649;
                        goto tail99;
                    }
                }
            }
            m1721 = v592;
            m1710 = v593;
            m1720 = v594;
            m1717 = m1659;
            m1716 = m1658;
            m1711 = m1653;
            m1713 = m1655;
            m1703 = m1646;
            m1704 = m1647;
            m1705 = m1648;
            m1706 = m1649;
            goto tail100;
        }
        tail98:;
        {
            u64 v598 = At<u64>((void*)m1671, 0x8);
            u64 v599 = At<u64>((void*)m1671, 0x10);
            u64 v600 = At<u64>(loc40, 0x330);
            u64 t315 = (u64)(v600 | v598);
            u64 v601 = At<u64>(loc40, 0x338);
            u32 v602 = At<u32>((void*)m1671, 0x18);
            u32 v603 = At<u32>(loc40, 0x340);
            u64 t316 = (u64)(v601 | v599);
            At<u64>(loc40, 0x330) = t315;
            u32 v604 = (u32)At<u16>(loc40, 0x344);
            At<u64>(loc40, 0x338) = t316;
            u32 t317 = (u32)(v603 | v602);
            At<u32>(loc40, 0x340) = t317;
            u64 t318 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v604 << 4));
            u64 v605 = At<u64>((void*)m1671, 0x8);
            u64 v606 = At<u64>((void*)m1671, 0x10);
            At<u64>((void*)t318, 0x20) = v605;
            At<u64>((void*)t318, 0x28) = v606;
            u64 t319 = (u64)((u64)(u64)((loc40 + 0x328)) + ((u64)v604 << 3));
            At<u64>((void*)t319, 0x160) = m1671;
            u32 t320 = (u32)(v604 + 0x1u);
            At<u16>(loc40, 0x344) = (u16)t320;
            m1702 = m1683;
            m1701 = m1682;
            m1698 = m1679;
            m1697 = m1678;
            m1692 = m1673;
            m1694 = m1675;
            m1684 = m1664;
            m1685 = m1665;
            m1686 = m1666;
            m1687 = m1667;
            goto tail99;
        }
        tail99:;
        {
            m1721 = m1702;
            m1710 = 0x1;
            m1720 = m1701;
            m1717 = m1698;
            m1716 = m1697;
            m1711 = m1692;
            m1713 = m1694;
            m1703 = m1684;
            m1704 = m1685;
            m1705 = m1686;
            m1706 = m1687;
            goto tail100;
        }
        tail100:;
        {
            if (m1721 == 0) {
                m1736 = m1717;
                m1735 = m1716;
                m1730 = m1711;
                m1732 = m1713;
                m1722 = m1703;
                m1723 = m1704;
                m1724 = m1705;
                m1725 = m1706;
                goto tail101;
            }
            if (m1710 == 0) {
                m1736 = m1717;
                m1735 = m1716;
                m1730 = m1711;
                m1732 = m1713;
                m1722 = m1703;
                m1723 = m1704;
                m1724 = m1705;
                m1725 = m1706;
                goto tail101;
            }
            if (m1720 == 0) {
                m1736 = m1717;
                m1735 = m1716;
                m1730 = m1711;
                m1732 = m1713;
                m1722 = m1703;
                m1723 = m1704;
                m1724 = m1705;
                m1725 = m1706;
                goto tail101;
            }
            m1758 = 0x5;
            m1754 = (u8*)m1717 + 0x434;
            m1749 = m1711;
            m1751 = m1713;
            m1741 = m1703;
            m1742 = m1704;
            m1743 = m1705;
            m1744 = m1706;
            goto tail102;
        }
        tail101:;
        {
            u32 v607 = At<u32>((void*)m1736, 0x42C);
            m1758 = v607;
            m1754 = m1735;
            m1749 = m1730;
            m1751 = m1732;
            m1741 = m1722;
            m1742 = m1723;
            m1743 = m1724;
            m1744 = m1725;
            goto tail102;
        }
        tail102:;
        {
            At<u32>(loc4, 0xC) = m1758;
            u32 v608 = At<u32>((void*)m1754, 0x0);
            u32 v609 = (u32)self->mUnk210;
            void* m1762;
            if (v609 != 0) {
                m1762 = (u8*)self + 0x170;
            } else {
                u64 v610 = self->mUnk38;
                u32 v611 = (u32)At<u8>((void*)v610, 0x380);
                if (v611 > 0x6u) {
                    m1773 = m1749;
                    m1774 = v608;
                    m1775 = m1751;
                    m1765 = m1741;
                    m1766 = m1742;
                    m1767 = m1743;
                    m1768 = m1744;
                    goto tail103;
                }
                void* m1760;
                switch (v611) {
                    case 0:
                    {
                        m1773 = m1749;
                        m1774 = v608;
                        m1775 = m1751;
                        m1765 = m1741;
                        m1766 = m1742;
                        m1767 = m1743;
                        m1768 = m1744;
                        goto tail103;
                    }
                    case 6:
                    {
                        u64 v612 = At<u64>(G_710182FB28, 0);
                        m1760 = (u8*)v612 + 0xA30;
                    }
                    break;
                    case 5:
                    {
                        u64 v613 = At<u64>(G_710182FB28, 0);
                        m1760 = (u8*)v613 + 0x990;
                    }
                    break;
                    case 4:
                    {
                        u64 v614 = At<u64>(G_710182FB28, 0);
                        m1760 = (u8*)v614 + 0x8F0;
                    }
                    break;
                    case 3:
                    {
                        u64 v615 = At<u64>(G_710182FB28, 0);
                        m1760 = (u8*)v615 + 0x850;
                    }
                    break;
                    case 2:
                    {
                        u64 v616 = At<u64>(G_710182FB28, 0);
                        m1760 = (u8*)v616 + 0x7B0;
                    }
                    break;
                    case 1:
                    {
                        u64 v617 = At<u64>(G_710182FB28, 0);
                        m1760 = (u8*)v617 + 0x710;
                    }
                    break;
                }
                m1762 = m1760;
            }
            m1796 = m1762;
            m1792 = m1749;
            m1793 = v608;
            m1794 = m1751;
            m1784 = m1741;
            m1785 = m1742;
            m1786 = m1743;
            m1787 = m1744;
            goto tail104;
        }
        tail103:;
        {
            u64 v618 = At<u64>(G_710182FB28, 0);
            m1796 = (u8*)v618 + 0x670;
            m1792 = m1773;
            m1793 = m1774;
            m1794 = m1775;
            m1784 = m1765;
            m1785 = m1766;
            m1786 = m1767;
            m1787 = m1768;
            goto tail104;
        }
        tail104:;
        {
            At<u32>(loc40, 0x688) = 0x0;
            At<u32>(loc40, 0x6B8) = 0x0;
            At<u32>(loc40, 0x6B0) = 0xFFFFFFFF;
            At<u32>(loc40, 0x6E0) = 0xFFFFFFFF;
            u32 v619 = self->mUnk90;
            u64 m1806;
            u64 m1808;
            if ((u32)(v619 + 0x1u) == 0) {
                u64 v620 = At<u64>(G_7101822E08, 0);
                m1806 = v620;
                m1808 = 0x0;
            } else {
                u32 t321 = (u32)(v619 & 0x1800u);
                u64 m1803;
                u64 m1804;
                if (t321 == 0x800u) {
                    u64 t322 = (u64)(((u64)v619 >> 13) & 0x3);
                    u64 t323 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)(u32)t322 * (u64)(u64)(u32)0x68u);
                    u64 v621 = At<u64>((void*)t323, 0xD10);
                    u64 v622 = At<u64>((void*)t323, 0xD18);
                    m1803 = v622;
                    m1804 = v621;
                } else {
                    u32 t324 = (u32)(v619 & 0x7FFu);
                    u64 t325 = (u64)((u64)(u64)G_710182D6A0 + (u64)(u64)(u32)t324 * (u64)(u64)(u32)0x68u);
                    u64 v623 = At<u64>((void*)t325, 0x8);
                    u64 v624 = At<u64>((void*)t325, 0x10);
                    m1803 = v624;
                    m1804 = v623;
                }
                m1806 = m1803;
                m1808 = m1804;
            }
            m1816 = m1806;
            m1823 = m1796;
            m1822 = m1808;
            m1819 = m1792;
            m1820 = m1793;
            m1821 = m1794;
            m1811 = m1784;
            m1812 = m1785;
            m1813 = m1786;
            m1814 = m1787;
            goto tail105;
        }
        tail105:;
        {
            __atomic_add_fetch((u32*)((u8*)m1816 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m1833;
            u32 t331 = __atomic_sub_fetch((u32*)((u8*)m1816 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1833 = t331;
            [[gnu::nodebug]] f32 m1834;
            [[gnu::nodebug]] f32 m1835;
            [[gnu::nodebug]] f32 m1836;
            [[gnu::nodebug]] f32 m1837;
            if ((s32)m1833 <= (s32)0x0u) {
                u64 v625 = At<u64>((void*)m1816, 0x0);
                u64 v626 = At<u64>((void*)v625, 0x8);
                Floats4f r92 = ((Floats4f (*)(u64))v626)(m1816);
                m1834 = r92.f0;
                m1835 = r92.f1;
                m1836 = r92.f2;
                m1837 = r92.f3;
            } else {
                m1834 = m1811;
                m1835 = m1812;
                m1836 = m1813;
                m1837 = m1814;
            }
            m1851 = m1823;
            m1850 = m1822;
            m1847 = m1819;
            m1848 = m1820;
            m1849 = m1821;
            m1840 = m1834;
            m1841 = m1835;
            m1842 = m1836;
            m1843 = m1837;
            goto tail106;
        }
        tail106:;
        {
            u32 v627 = At<u32>((void*)m1851, 0x58);
            At<u32>(loc40, 0x858) = 0x0;
            At<u32>(loc40, 0x880) = v627;
            u32 v628 = At<u32>((void*)m1851, 0x0);
            [[gnu::nodebug]] f32 m1867;
            [[gnu::nodebug]] f32 m1868;
            [[gnu::nodebug]] f32 m1869;
            [[gnu::nodebug]] f32 m1870;
            if (v628 == 0) {
                At<u32>(loc40, 0x688) = 0x0;
                m1867 = m1840;
                m1868 = m1841;
                m1869 = m1842;
                m1870 = m1843;
            } else {
                void* m1860;
                u64 l57 = (u64)((u64)m1851 + 0x28);
                u64 l58 = (u64)v628;
                u64 l59 = 0x0;
                for (;;) {
                    u64 v629 = At<u64>((void*)l57, -0x18);
                    u64 t334 = (u64)((u64)(u64)((loc40 + 0x860)) + ((u64)(s32)(u32)l59 << 4));
                    u64 t335 = (u64)(l58 - 0x1ull);
                    u32 v630 = At<u32>((void*)l57, -0x8);
                    u32 v631 = At<u32>((void*)l57, 0x0);
                    At<u32>((void*)t334, 0x8) = v630;
                    At<u32>((void*)t334, 0xC) = v631;
                    At<u64>((void*)t334, 0x0) = v629;
                    u64 v632 = (u64)(s32)At<u32>(loc40, 0x858);
                    At<u32>(loc40, 0x858) = (u32)(u64)((u64)v632 + 0x1);
                    if (l58 != 0x1ull) {
                        u64 nl57 = (u64)((u64)l57 + 0x28);
                        u64 nl58 = t335;
                        u64 nl59 = (u64)((u64)v632 + 0x1);
                        l57 = nl57;
                        l58 = nl58;
                        l59 = nl59;
                        continue;
                    } else {
                        m1860 = (u8*)v632 + 0x1;
                        break;
                    }
                }
                At<u32>(loc40, 0x688) = (u32)(u64)(u64)m1860;
                [[gnu::nodebug]] f32 m1861;
                [[gnu::nodebug]] f32 m1862;
                [[gnu::nodebug]] f32 m1863;
                [[gnu::nodebug]] f32 m1864;
                if ((u32)(u64)(u64)m1860 == 0) {
                    m1861 = m1840;
                    m1862 = m1841;
                    m1863 = m1842;
                    m1864 = m1843;
                } else {
                    u64 t336 = (u64)((u64)(u64)m1860 << 4);
                    Floats4f r93 = Fn_memcpy((u64)(u64)(loc40 + 0x690), (u64)(u64)(loc40 + 0x860), t336);
                    m1861 = r93.f0;
                    m1862 = r93.f1;
                    m1863 = r93.f2;
                    m1864 = r93.f3;
                }
                m1867 = m1861;
                m1868 = m1862;
                m1869 = m1863;
                m1870 = m1864;
            }
            m1883 = m1850;
            m1884 = m1851;
            m1880 = m1847;
            m1881 = m1848;
            m1882 = m1849;
            m1873 = m1867;
            m1874 = m1868;
            m1875 = m1869;
            m1876 = m1870;
            goto tail107;
        }
        tail107:;
        {
            u32 v633 = At<u32>(loc40, 0x880);
            At<u64>(loc40, 0x6C0) = m1883;
            u32 v634 = self->mUnk88;
            At<u32>(loc40, 0x6B8) = 0x1;
            At<u32>(loc40, 0x870) = 0x0;
            u32 v635 = self->mUnk80;
            u32 v636 = At<u32>(loc40, 0x328);
            At<u64>(loc40, 0x8A0) = 0x1;
            At<u64>(loc40, 0x8A8) = 0x0;
            u64 v637 = At<u64>((void*)m1884, 0x70);
            u32 v638 = At<u32>((void*)m1884, 0x80);
            At<u32>(loc40, 0x6B0) = v633;
            At<u32>(loc40, 0x6E0) = v634;
            u32 v639 = self->mUnk94;
            u32 v640 = At<u32>((void*)m1884, 0x88);
            At<u32>(loc40, 0x6CC) = v635;
            At<u8>(loc40, 0x9C4) = 0x0;
            At<void*>(loc40, 0x858) = m1880;
            At<u64>(loc40, 0x860) = 0x0;
            At<u32>(loc40, 0x6C8) = v639;
            u64 t337 = (u64)((u64)m1881 | 0xFFFFFFFF00000000ull);
            u32 v641 = At<u32>((void*)m1882, 0x170);
            At<u64>(loc40, 0x868) = t337;
            At<u32>(loc40, 0x898) = 0xFFFFFFFF;
            u32 v642 = At<u32>((void*)m1882, 0x10);
            u32 t338 = (u32)((v636 == v641) ? v642 : ~0x0u);
            At<void*>(loc40, 0xA58) = (loc40 + 0x328);
            u64 t339 = (u64)((v636 != v641) ? 0x9ull + 1 : 0x9ull);
            u64 r94 = Fn_710000E460((u64)v636, (u64)t338);
            u64 v643 = At<u64>((void*)r94, 0x0);
            u64 v644 = At<u64>((void*)v643, 0x0);
            u64 t340 = (u64)((u8*)v644) + (t339 << 3);
            u64 v645 = At<u64>((void*)t340, 0x0);
            u64 r95 = ((u64 (*)(u64, void*, void*, u64, void*))v645)(v643, m1880, (loc40 + 0xA58), m1882, (loc40 + 0x868));
            if ((((u32)r95 >> 0) & 1) == 0) {
                u64 v646 = At<u64>(G_710182FB30, 0);
                if (v646 != 0) {
                    u64 v647 = At<u64>((void*)v643, 0x0);
                    u64 v648 = At<u64>((void*)v647, 0x30);
                    new ((loc40 + 0x7F8)) Result(((Result (*)(u64, void*, void*))v648)(v643, (loc40 + 0xA58), (loc40 + 0x868)));
                    u32 v649 = (u32)At<u8>(loc40, 0x810);
                    if (v649 == 0) {
                        m1891 = m1882;
                        m1890 = m1880;
                        m1893 = m1884;
                        m1897 = v637;
                        m1894 = v640;
                        m1895 = v638;
                        goto tail108;
                    } else {
                        u64 v650 = At<u64>(G_710182FB30, 0);
                        At<u64>(loc4, 0x4) = v650;
                        u64 r97 = Fn_7100015BC8();
                        u64 v651 = At<u64>(loc4, 0x4);
                        u64 v652 = At<u64>((void*)v651, 0x0);
                        u64 v653 = At<u64>((void*)v652, 0x20);
                        u64 r98 = ((u64 (*)(u64, u64, void*, u64))v653)(v651, v643, (loc40 + 0x7F8), (u64)(u32)r97);
                        if ((((u32)r98 >> 0) & 1) == 0) {
                            m1891 = m1882;
                            m1890 = m1880;
                            m1893 = m1884;
                            m1897 = v637;
                            m1894 = v640;
                            m1895 = v638;
                            goto tail108;
                        } else {
                            u64 v654 = At<u64>((void*)v643, 0x0);
                            u64 t341 = (u64)((u8*)v654) + (t339 << 3);
                            u64 v655 = At<u64>((void*)t341, 0x0);
                            u64 r99 = ((u64 (*)(u64, void*, void*, u64, void*))v655)(v643, m1880, (loc40 + 0xA58), m1882, (loc40 + 0x868));
                            if ((((u32)r99 >> 0) & 1) != 0) {
                                m1912 = v643;
                                m1913 = m1884;
                                m1910 = m1880;
                                m1917 = v637;
                                m1914 = v640;
                                m1915 = v638;
                                goto tail110;
                            } else {
                                m1891 = m1882;
                                m1890 = m1880;
                                m1893 = m1884;
                                m1897 = v637;
                                m1894 = v640;
                                m1895 = v638;
                                goto tail108;
                            }
                        }
                    }
                } else {
                    m1891 = m1882;
                    m1890 = m1880;
                    m1893 = m1884;
                    m1897 = v637;
                    m1894 = v640;
                    m1895 = v638;
                    goto tail108;
                }
            } else {
                m1912 = v643;
                m1913 = m1884;
                m1910 = m1880;
                m1917 = v637;
                m1914 = v640;
                m1915 = v638;
                goto tail110;
            }
        }
        tail108:;
        {
            At<u64>(loc40, 0x860) = 0x0;
            u32 v656 = At<u32>(loc4, 0xC);
            if (!((u32)(v656 + 0x1u) == 0)) {
                u32 v657 = At<u32>(loc4, 0xC);
                At<u32>(loc40, 0x868) = v657;
                u32 v658 = At<u32>(loc40, 0x328);
                At<void*>(loc40, 0xA58) = (loc40 + 0x328);
                u32 v659 = At<u32>((void*)m1891, 0x170);
                u32 v660 = At<u32>((void*)m1891, 0x10);
                u32 t342 = (u32)((v658 == v659) ? v660 : ~0x0u);
                u64 t343 = (u64)((v658 != v659) ? 0x9ull + 1 : 0x9ull);
                u64 r100 = Fn_710000E460((u64)v658, (u64)t342);
                u64 v661 = At<u64>((void*)r100, 0x0);
                u64 v662 = At<u64>((void*)v661, 0x0);
                u64 t344 = (u64)((u8*)v662) + (t343 << 3);
                u64 v663 = At<u64>((void*)t344, 0x0);
                u64 r101 = ((u64 (*)(u64, void*, void*, u64, void*))v663)(v661, m1890, (loc40 + 0xA58), m1891, (loc40 + 0x868));
                if ((((u32)r101 >> 0) & 1) != 0) {
                    m1912 = v661;
                    m1913 = m1893;
                    m1910 = m1890;
                    m1917 = m1897;
                    m1914 = m1894;
                    m1915 = m1895;
                    goto tail110;
                } else {
                    u64 v664 = At<u64>(G_710182FB30, 0);
                    if (v664 != 0) {
                        u64 v665 = At<u64>((void*)v661, 0x0);
                        u64 v666 = At<u64>((void*)v665, 0x30);
                        new ((loc40 + 0x7F8)) Result(((Result (*)(u64, void*, void*))v666)(v661, (loc40 + 0xA58), (loc40 + 0x868)));
                        u32 v667 = (u32)At<u8>(loc40, 0x810);
                        if (v667 == 0) {
                            m1899 = m1890;
                            goto tail109;
                        } else {
                            u64 v668 = At<u64>(G_710182FB30, 0);
                            At<u64>(loc4, 0xC) = v668;
                            u64 r103 = Fn_7100015BC8();
                            u64 v669 = At<u64>(loc4, 0xC);
                            u64 v670 = At<u64>((void*)v669, 0x0);
                            u64 v671 = At<u64>((void*)v670, 0x20);
                            u64 r104 = ((u64 (*)(u64, u64, void*, u64))v671)(v669, v661, (loc40 + 0x7F8), (u64)(u32)r103);
                            if ((((u32)r104 >> 0) & 1) == 0) {
                                m1899 = m1890;
                                goto tail109;
                            } else {
                                u64 v672 = At<u64>((void*)v661, 0x0);
                                u64 t345 = (u64)((u8*)v672) + (t343 << 3);
                                u64 v673 = At<u64>((void*)t345, 0x0);
                                u64 r105 = ((u64 (*)(u64, void*, void*, u64, void*))v673)(v661, m1890, (loc40 + 0xA58), m1891, (loc40 + 0x868));
                                if ((((u32)r105 >> 0) & 1) != 0) {
                                    m1912 = v661;
                                    m1913 = m1893;
                                    m1910 = m1890;
                                    m1917 = m1897;
                                    m1914 = m1894;
                                    m1915 = m1895;
                                    goto tail110;
                                } else {
                                    m1899 = m1890;
                                    goto tail109;
                                }
                            }
                        }
                    } else {
                        m1899 = m1890;
                        goto tail109;
                    }
                }
            }
            m2057 = (u64)(u64)(G_710182EF8C + 0x14);
            m2050 = m1890;
            goto tail118;
        }
        tail109:;
        {
            m2057 = (u64)(u64)(G_710182EF8C + 0x14);
            m2050 = m1899;
            goto tail118;
        }
        tail110:;
        {
            At<u64>(loc40, 0x860) = m1912;
            u32 v674 = (u32)At<u8>((void*)m1913, 0x98);
            u32 v675 = At<u32>((void*)m1913, 0x9C);
            u32 v676 = self->mUnkFC;
            u8 t346 = __atomic_load_n((u8*)(G_710182EF8C + 0xC), __ATOMIC_ACQUIRE);
            if ((((u32)t346 >> 0) & 1) == 0) {
                u64 r106 = Fn___cxa_guard_acquire(G_710182EF8C + 0xC);
                if (!((u32)r106 == 0)) {
                    At<u64>(G_710182EF8C, 0) = 0x2;
                    At<u32>(G_710182EF8C, 0x8) = 0x0;
                    Fn___cxa_guard_release(G_710182EF8C + 0xC);
                }
            }
            m1925 = m1910;
            m1932 = m1917;
            m1928 = v674;
            m1927 = v675;
            m1926 = v676;
            m1929 = m1914;
            m1930 = m1915;
            goto tail111;
        }
        tail111:;
        {
            if (!((u64)((u64)m1925 + 0x83C) == (u64)(u64)G_710182EF8C)) {
                u32 v677 = At<u32>(G_710182EF8C, 0);
                if (!(v677 == 0)) {
                    u64 t347 = (u64)(s32)v677;
                    u64 t348 = (u64)(t347 << 2);
                    Fn_memcpy((u64)((u64)m1925 + 0x840), (u64)(u64)(G_710182EF8C + 0x4), t348);
                }
                m1945 = (u8*)m1925 + 0x83C;
                m1942 = v677;
                m1938 = m1925;
                m1946 = m1932;
                m1941 = m1928;
                m1940 = m1927;
                m1939 = m1926;
                m1943 = m1929;
                m1944 = m1930;
                goto tail112;
            }
            m1950 = m1925;
            m1958 = m1932;
            m1953 = m1928;
            m1952 = m1927;
            m1951 = m1926;
            m1955 = m1929;
            m1956 = m1930;
            goto tail113;
        }
        tail112:;
        {
            At<u32>((void*)m1945, 0x0) = m1942;
            m1950 = m1938;
            m1958 = m1946;
            m1953 = m1941;
            m1952 = m1940;
            m1951 = m1939;
            m1955 = m1943;
            m1956 = m1944;
            goto tail113;
        }
        tail113:;
        {
            u64 v678 = (u64)(s32)At<u32>(loc40, 0x688);
            if (!((u32)v678 == 0)) {
                u32 v680 = At<u32>(loc40, 0x6B0);
                At<u64>((void*)m1950, 0x640) = 0x0;
                At<u32>((void*)m1950, 0x648) = 0x0;
                At<u32>((void*)m1950, 0x650) = 0x0;
                u64 t349 = (u64)(v678 << 4);
                At<u32>((void*)m1950, 0x64C) = v680;
                u64 v681 = At<u64>(G_71018238A0, 0);
                u64 l60 = t349;
                u64 l61 = (u64)(u64)(loc40 + 0x698);
                u64 l62 = 0x0;
                for (;;) {
                    u64 v682 = At<u64>((void*)l61, -0x8);
                    u64 m1960;
                    if (v682 == 0) {
                        m1960 = l62;
                    } else {
                        u64 v683 = At<u64>((void*)m1950, 0x640);
                        u64 t350 = (u64)((u64)((u64)m1950 + 0x658) + ((u64)(s32)(u32)l62 << 4));
                        u64 t351 = (u64)(v683 + v682);
                        u32 v684 = At<u32>((void*)m1950, 0x648);
                        At<u64>((void*)m1950, 0x640) = t351;
                        u32 v685 = At<u32>((void*)v682, 0xA0);
                        u32 t352 = (u32)(v684 + v685);
                        At<u32>((void*)m1950, 0x648) = t352;
                        u32 v686 = At<u32>((void*)l61, 0x0);
                        u64 v687 = At<u64>((void*)v682, 0x90);
                        u64 v688 = At<u64>((void*)v682, 0x98);
                        u64 t353 = (u64)(v687 + (u64)v686);
                        u64 t354 = (u64)(v688 - (u64)v686);
                        At<u64>((void*)t350, 0x0) = t353;
                        At<u64>((void*)t350, 0x8) = t354;
                        u32 v689 = At<u32>((void*)m1950, 0x650);
                        u32 t355 = (u32)(v689 + 0x1u);
                        At<u32>((void*)m1950, 0x650) = t355;
                        m1960 = (u64)t355;
                    }
                    m1964 = l60;
                    m1965 = l61;
                    m1976 = m1960;
                    m1967 = m1950;
                    m1977 = (u8*)m1950 + 0x658;
                    m1975 = m1958;
                    m1970 = m1953;
                    m1969 = m1952;
                    m1968 = m1951;
                    m1972 = m1955;
                    m1973 = m1956;
                    m1974 = v681;
                    goto tail114;
                }
            }
            At<u64>((void*)m1950, 0x640) = 0x0;
            At<u64>((void*)m1950, 0x648) = 0xFFFFFFFFFFFFFFFF;
            At<u32>((void*)m1950, 0x650) = 0x0;
            u64 v679 = At<u64>(G_71018238A0, 0);
            m1991 = m1950;
            m1999 = m1958;
            m1994 = m1953;
            m1993 = m1952;
            m1992 = m1951;
            m1996 = m1955;
            m1997 = m1956;
            m1998 = v679;
            goto tail115;
        }
        tail114:;
        {
            u64 t356 = (u64)(m1964 - 0x10ull);
            if (m1964 != 0x10ull) {
                u64 l63 = t356;
                u64 l64 = (u64)((u64)m1965 + 0x10);
                u64 l65 = m1976;
                for (;;) {
                    u64 v690 = At<u64>((void*)l64, -0x8);
                    u64 m1979;
                    if (v690 == 0) {
                        m1979 = l65;
                    } else {
                        u64 v691 = At<u64>((void*)m1967, 0x640);
                        u64 t357 = (u64)((u64)(u64)m1977 + ((u64)(s32)(u32)l65 << 4));
                        u64 t358 = (u64)(v691 + v690);
                        u32 v692 = At<u32>((void*)m1967, 0x648);
                        At<u64>((void*)m1967, 0x640) = t358;
                        u32 v693 = At<u32>((void*)v690, 0xA0);
                        u32 t359 = (u32)(v692 + v693);
                        At<u32>((void*)m1967, 0x648) = t359;
                        u32 v694 = At<u32>((void*)l64, 0x0);
                        u64 v695 = At<u64>((void*)v690, 0x90);
                        u64 v696 = At<u64>((void*)v690, 0x98);
                        u64 t360 = (u64)(v695 + (u64)v694);
                        u64 t361 = (u64)(v696 - (u64)v694);
                        At<u64>((void*)t357, 0x0) = t360;
                        At<u64>((void*)t357, 0x8) = t361;
                        u32 v697 = At<u32>((void*)m1967, 0x650);
                        u32 t362 = (u32)(v697 + 0x1u);
                        At<u32>((void*)m1967, 0x650) = t362;
                        m1979 = (u64)t362;
                    }
                    u64 t363 = (u64)(l63 - 0x10ull);
                    if (l63 != 0x10ull) {
                        u64 nl63 = t363;
                        u64 nl64 = (u64)((u64)l64 + 0x10);
                        u64 nl65 = m1979;
                        l63 = nl63;
                        l64 = nl64;
                        l65 = nl65;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m1991 = m1967;
            m1999 = m1975;
            m1994 = m1970;
            m1993 = m1969;
            m1992 = m1968;
            m1996 = m1972;
            m1997 = m1973;
            m1998 = m1974;
            goto tail115;
        }
        tail115:;
        {
            u64 v698 = (u64)(s32)At<u32>(loc40, 0x6B8);
            if (!((u32)v698 == 0)) {
                u32 v699 = At<u32>(loc40, 0x6E0);
                u64 t364 = (u64)(v698 << 4);
                At<u64>((void*)m1991, 0x698) = 0x0;
                At<u32>((void*)m1991, 0x6A0) = 0x0;
                At<u32>((void*)m1991, 0x6A8) = 0x0;
                At<u32>((void*)m1991, 0x6A4) = v699;
                u64 l66 = t364;
                u64 l67 = (u64)(u64)(loc40 + 0x6C8);
                u64 l68 = 0x0;
                for (;;) {
                    u64 v700 = At<u64>((void*)l67, -0x8);
                    u64 m2002;
                    if (v700 == 0) {
                        m2002 = l68;
                    } else {
                        u64 v701 = At<u64>((void*)m1991, 0x698);
                        u64 t365 = (u64)((u64)((u64)m1991 + 0x6B0) + ((u64)(s32)(u32)l68 << 4));
                        u64 t366 = (u64)(v701 + v700);
                        u32 v702 = At<u32>((void*)m1991, 0x6A0);
                        At<u64>((void*)m1991, 0x698) = t366;
                        u32 v703 = At<u32>((void*)v700, 0xA0);
                        u32 t367 = (u32)(v702 + v703);
                        At<u32>((void*)m1991, 0x6A0) = t367;
                        u32 v704 = At<u32>((void*)l67, 0x0);
                        u64 v705 = At<u64>((void*)v700, 0x90);
                        u64 v706 = At<u64>((void*)v700, 0x98);
                        u64 t368 = (u64)(v705 + (u64)v704);
                        u64 t369 = (u64)(v706 - (u64)v704);
                        At<u64>((void*)t365, 0x0) = t368;
                        At<u64>((void*)t365, 0x8) = t369;
                        u32 v707 = At<u32>((void*)m1991, 0x6A8);
                        u32 t370 = (u32)(v707 + 0x1u);
                        At<u32>((void*)m1991, 0x6A8) = t370;
                        m2002 = (u64)t370;
                    }
                    m2006 = l66;
                    m2007 = l67;
                    m2018 = m2002;
                    m2009 = m1991;
                    m2019 = (u8*)m1991 + 0x6B0;
                    m2017 = m1999;
                    m2012 = m1994;
                    m2011 = m1993;
                    m2010 = m1992;
                    m2014 = m1996;
                    m2015 = m1997;
                    m2016 = m1998;
                    goto tail116;
                }
            }
            At<u64>((void*)m1991, 0x698) = 0x0;
            At<u32>((void*)m1991, 0x6A8) = 0x0;
            At<u64>((void*)m1991, 0x6A0) = 0xFFFFFFFFFFFFFFFF;
            m2041 = m1999;
            m2033 = m1991;
            m2036 = m1994;
            m2035 = m1993;
            m2034 = m1992;
            m2038 = m1996;
            m2039 = m1997;
            m2040 = m1998;
            goto tail117;
        }
        tail116:;
        {
            u64 t371 = (u64)(m2006 - 0x10ull);
            if (m2006 != 0x10ull) {
                u64 l69 = t371;
                u64 l70 = (u64)((u64)m2007 + 0x10);
                u64 l71 = m2018;
                for (;;) {
                    u64 v708 = At<u64>((void*)l70, -0x8);
                    u64 m2021;
                    if (v708 == 0) {
                        m2021 = l71;
                    } else {
                        u64 v709 = At<u64>((void*)m2009, 0x698);
                        u64 t372 = (u64)((u64)(u64)m2019 + ((u64)(s32)(u32)l71 << 4));
                        u64 t373 = (u64)(v709 + v708);
                        u32 v710 = At<u32>((void*)m2009, 0x6A0);
                        At<u64>((void*)m2009, 0x698) = t373;
                        u32 v711 = At<u32>((void*)v708, 0xA0);
                        u32 t374 = (u32)(v710 + v711);
                        At<u32>((void*)m2009, 0x6A0) = t374;
                        u32 v712 = At<u32>((void*)l70, 0x0);
                        u64 v713 = At<u64>((void*)v708, 0x90);
                        u64 v714 = At<u64>((void*)v708, 0x98);
                        u64 t375 = (u64)(v713 + (u64)v712);
                        u64 t376 = (u64)(v714 - (u64)v712);
                        At<u64>((void*)t372, 0x0) = t375;
                        At<u64>((void*)t372, 0x8) = t376;
                        u32 v715 = At<u32>((void*)m2009, 0x6A8);
                        u32 t377 = (u32)(v715 + 0x1u);
                        At<u32>((void*)m2009, 0x6A8) = t377;
                        m2021 = (u64)t377;
                    }
                    u64 t378 = (u64)(l69 - 0x10ull);
                    if (l69 != 0x10ull) {
                        u64 nl69 = t378;
                        u64 nl70 = (u64)((u64)l70 + 0x10);
                        u64 nl71 = m2021;
                        l69 = nl69;
                        l70 = nl70;
                        l71 = nl71;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m2041 = m2017;
            m2033 = m2009;
            m2036 = m2012;
            m2035 = m2011;
            m2034 = m2010;
            m2038 = m2014;
            m2039 = m2015;
            m2040 = m2016;
            goto tail117;
        }
        tail117:;
        {
            u32 v716 = At<u32>((void*)m2041, 0xA0);
            u64 v717 = At<u64>((void*)m2041, 0x90);
            At<u64>((void*)m2033, 0x808) = m2041;
            At<u32>((void*)m2033, 0x820) = m2038;
            At<u32>((void*)m2033, 0x810) = v716;
            u64 t379 = (u64)(v717 + (u64)m2039);
            At<u64>((void*)m2033, 0x818) = t379;
            Fn_710000F510(m2033, (u64)m2036, 0x0, (u64)m2035, 0x0, 0x0, (u64)m2034);
            u64 v718 = At<u64>(loc40, 0x860);
            if (!(v718 == 0)) {
                u64 v719 = At<u64>((void*)v718, 0x0);
                u64 v720 = At<u64>(loc40, 0x858);
                u64 v721 = At<u64>((void*)v719, 0x58);
                ((void (*)(u64, u64, void*))v721)(v718, v720, (loc40 + 0x868));
            }
            m2057 = m2040;
            m2050 = m2033;
            goto tail118;
        }
        tail118:;
        {
            u32 v722 = (u32)At<u8>(loc40, 0x570);
            if (v722 != 0) {
                u64 v723 = At<u64>(loc40, 0x528);
                Floats4f r111 = ((Floats4f (*)(u64, void*))Fn_710007A420)((u64)((u64)v723 + 0x10), (loc40 + 0x530));
                u64 v724 = At<u64>(loc40, 0x528);
                Fn_710007A420((u64)((u64)v724 + 0x2DC), (loc40 + 0x530), r111.f0, r111.f1, r111.f2, r111.f3, 0.0f, 0.0f, 0.0f, 0.0f);
            }
            m2068 = m2057;
            m2061 = m2050;
            goto tail119;
        }
        tail119:;
        {
            At<u8>(loc40, 0x85D) = 0x0;
            At<u16>(loc40, 0x88D) = 0xFFFF;
            At<u64>(loc40, 0x860) = 0x400000001;
            At<u32>(loc40, 0x868) = 0x1;
            At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
            At<u64>(loc40, 0x8A0) = 0x1;
            At<u32>(loc40, 0x940) = 0x1;
            u64 v725 = At<u64>(loc4, 0x24);
            At<u64>(loc40, 0x8A8) = 0x100000000;
            u64 v726 = At<u64>((void*)m2068, 0x0);
            u64 v727 = At<u64>((void*)m2068, 0x8);
            At<u64>(loc40, 0x86C) = 0x0;
            At<u64>(loc40, 0x874) = 0x0;
            At<u64>(loc40, 0x87C) = 0x0;
            At<u64>(loc40, 0x944) = v725;
            u64 v728 = At<u64>(loc4, 0x1C);
            At<u64>(loc40, 0x8B4) = v726;
            At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
            At<u64>(loc40, 0x884) = 0x0;
            At<u8>(loc40, 0x88C) = 0x0;
            At<u8>(loc40, 0x88F) = 0x0;
            At<u64>(loc40, 0x898) = 0x0;
            At<u64>(loc40, 0x8BC) = v727;
            At<u32>(loc40, 0x8B0) = 0x0;
            At<u16>(loc40, 0x8F8) = 0xFF0F;
            At<u32>(loc40, 0x8FC) = 0x0;
            m2081 = v728;
            m2072 = m2061;
            goto tail120;
        }
        tail120:;
        {
            At<u64>(loc40, 0x94C) = m2081;
            u32 v729 = At<u32>(G_7101825398, 0);
            At<u64>(loc40, 0x954) = 0x3F800000;
            At<u32>(loc40, 0x95C) = v729;
            u32 v730 = At<u32>(G_710182EF8C, 0x24);
            At<u32>(loc40, 0x960) = v730;
            At<u64>(loc40, 0x964) = 0x3F80000000000000;
            At<u32>(loc40, 0x858) = 0x2;
            u32 v731 = At<u32>(loc4, 0x18);
            At<u8>(loc40, 0x85C) = (u8)v731;
            u64 r113 = ((u64 (*)(void*, void*))Fn_RenderDrawContext_ApplyStates)(m2072, (loc40 + 0x858));
            m2085 = m2072;
            m2083 = r113;
            goto tail121;
        }
        tail121:;
        {
            u32 v732 = (u32)At<u8>(loc40, 0x118);
            u64 m2093;
            if (v732 != 0) {
                u64 v733 = At<u64>(loc4, 0x34);
                u64 r114 = Fn_RenderDrawContext_SetStates(v733, (loc40 + 0x0));
                m2093 = r114;
            } else {
                m2093 = m2083;
            }
            m2098 = m2085;
            m2096 = m2093;
            goto tail122;
        }
        tail122:;
        {
            u32 v734 = (u32)At<u8>(loc40, 0x240);
            u32 v735 = At<u32>(loc4, 0x30);
            u64 m2106;
            if (v734 != 0) {
                u64 v736 = At<u64>(loc40, 0x120);
                u64 r115 = Fn_RenderDrawContext_SetStates(v736, (loc40 + 0x128));
                m2106 = r115;
            } else {
                m2106 = m2096;
            }
            m2112 = v735;
            m2111 = m2098;
            m2109 = m2106;
            goto tail123;
        }
        tail123:;
        {
            u32 v737 = (u32)At<u8>(loc40, 0x290);
            u64 m2119;
            if (v737 != 0) {
                u64 v738 = At<u64>(loc40, 0x248);
                u64 v739 = (u64)(s8)At<u8>((void*)v738, 0xC);
                u64 t380 = (u64)(v738 + (u64)(s64)(s32)(u32)v739 * (u64)(s64)(s32)0x2CCu);
                u64 t381 = (u64)(t380 + 0x10ull);
                u64 r116 = ((u64 (*)(u64, void*))Fn_710007A420)(t381, (loc40 + 0x250));
                if (!(((m2112 >> 0) & 1) != 0)) {
                    m2124 = m2111;
                    goto tail124;
                }
                m2119 = r116;
            } else {
                if (((m2112 >> 0) & 1) == 0) {
                    m2124 = m2111;
                    goto tail124;
                }
                m2119 = m2109;
            }
            m2132 = m2119;
            goto tail125;
        }
        tail124:;
        {
            At<u64>(loc40, 0x86C) = 0x0;
            At<u16>(loc40, 0x85C) = 0x2;
            At<u16>(loc40, 0x88D) = 0xFFFF;
            At<u64>(loc40, 0x890) = 0x1FFFFFFFF;
            At<u64>(loc40, 0x860) = 0x400000001;
            At<u32>(loc40, 0x868) = 0x1;
            At<u64>(loc40, 0x874) = 0x0;
            At<u64>(loc40, 0x87C) = 0x0;
            At<u64>(loc40, 0x884) = 0x0;
            At<u8>(loc40, 0x88C) = 0x0;
            At<u8>(loc40, 0x88F) = 0x0;
            At<u64>(loc40, 0x898) = 0x0;
            At<u64>(loc40, 0x8A0) = 0x1;
            At<u64>(loc40, 0x8A8) = 0x100000000;
            u64 v740 = At<u64>(G_710182EF8C, 0x14);
            u64 v741 = At<u64>(G_710182EF8C, 0x1C);
            At<u32>(loc40, 0x8B0) = 0x0;
            At<u32>(loc40, 0x8FC) = 0x0;
            At<u32>(loc40, 0x940) = 0x1;
            At<u64>(loc40, 0x8BC) = v741;
            At<u64>(loc40, 0x8B4) = v740;
            At<u32>(loc40, 0x8C4) = 0xFFFFFFFF;
            At<u16>(loc40, 0x8F8) = 0xFF0F;
            u64 v742 = At<u64>(G_71013C2D30, 0);
            u64 v743 = At<u64>(G_71013C2D38, 0);
            At<u64>(loc40, 0x94C) = v743;
            At<u64>(loc40, 0x944) = v742;
            At<u64>(loc40, 0x954) = 0x3F800000;
            At<u32>(loc40, 0x968) = 0x3F800000;
            At<u32>(loc40, 0x858) = 0x4000;
            u64 v744 = At<u64>(loc40, 0x298);
            At<u64>(loc40, 0x95C) = v744;
            u32 v745 = At<u32>(loc40, 0x2A0);
            At<u32>(loc40, 0x964) = v745;
            u64 r117 = ((u64 (*)(void*, void*))Fn_RenderDrawContext_ApplyStates)(m2124, (loc40 + 0x858));
            m2132 = r117;
            goto tail125;
        }
        tail125:;
        {
            u32 v746 = (u32)At<u8>(loc40, 0x320);
            if (v746 != 0) {
                At<void*>(loc40, 0x2C8) = (G_7101777A38 + 0x10);
                u64 v747 = At<u64>(loc40, 0x2F0);
                u32 m2142;
                u32 t383 = __atomic_sub_fetch((u32*)((u8*)v747 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m2142 = t383;
                u64 m2143;
                if ((s32)m2142 <= (s32)0x0u) {
                    u64 v748 = At<u64>(loc40, 0x2F0);
                    u64 v749 = At<u64>((void*)v748, 0x0);
                    u64 v750 = At<u64>((void*)v749, 0x8);
                    u64 r118 = ((u64 (*)(u64))v750)(v748);
                    m2143 = r118;
                } else {
                    m2143 = m2132;
                }
                m2145 = m2143;
                goto tail126;
            }
            m2158 = m2132;
            goto tail128;
        }
        tail126:;
        {
            u64 v751 = At<u64>(loc40, 0x2E0);
            u32 m2155;
            u32 t387 = __atomic_sub_fetch((u32*)((u8*)v751 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m2155 = t387;
            u64 m2156;
            if ((s32)m2155 > (s32)0x0u) {
                m2156 = m2145;
            } else {
                u64 v752 = At<u64>(loc40, 0x2E0);
                u64 v753 = At<u64>((void*)v752, 0x0);
                u64 v754 = At<u64>((void*)v753, 0x8);
                u64 r119 = ((u64 (*)(u64))v754)(v752);
                m2156 = r119;
            }
            m2158 = m2156;
            goto tail128;
        }
        tail128:;
        m2165 = m2158;
    }
    return m2165;
}
