// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Stack arguments: the original passes 1 to Fn_7100091E70; gen_ctor counted 0 (ldp / big-frame miscount) and kept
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

struct Pair2 {
u64 x, y;
};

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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BECA4[] __asm__("g_71013BECA4") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D4034[] __asm__("g_71013D4034");
extern u8 G_71017BE9A0[] __asm__("g_71017BE9A0");
extern u8 G_71017BE9D0[] __asm__("g_71017BE9D0");
extern u8 G_71017BEA00[] __asm__("g_71017BEA00");
extern u8 G_71017BEA40[] __asm__("g_71017BEA40");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_7100091E70(u64, u64, void*, u64, void*, u64, void*, void*, u64) __asm__("Fn_7100091E70");
void Fn_71000E4AF0(void*, void*, void*, void*, void*) __asm__("Fn_71000E4AF0");
u64 Fn_7100122EA0(u64, void*, void*, u64, u64, void*) __asm__("Fn_7100122EA0");
Floats4f Fn_710017316C(void*) __asm__("Fn_710017316C");
Floats3f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");
Pair2 Fn_71001E1B30(u64, u64, void*, u64, void*, u64, void*, void*) __asm__("Fn_71001E1B30");
Result Fn_710020E140(void*, u64, u64, u32, f32, f32) __asm__("Fn_710020E140");
Pair2 Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
Pair2 Fn_710026E1E0(void*, u64, f32, f32, f32, f32) __asm__("Fn_710026E1E0");
Pair2 Fn_7100279170(u64, void*, void*, u64) __asm__("Fn_7100279170");
Floats4f Fn_71002DBFFC(void*, u64) __asm__("Fn_71002DBFFC");
Floats4f Fn_71002DF2CC(void*, u64, u64, u64) __asm__("Fn_71002DF2CC");
Pair2 Fn_71004D0EA0(u64, u64, void*, u64, void*) __asm__("Fn_71004D0EA0");
void Fn_710051CD10(void*, u64, u64, u64) __asm__("Fn_710051CD10");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Init78EF10(u64, u64, void*, u64, void*, u64, void*) __asm__("_Z10Init78EF10P9Obj78EF10Phmmmmm");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
f32 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1085318 {
u8 mPad0[0x8];
u64 mUnk08;  // 0x08
u8 mPad10[0x8];
u64 mUnk18;  // 0x18
u8 mPad20[0x8];
u64 mUnk28;  // 0x28
u64 mUnk30;  // 0x30
u64 mUnk38;  // 0x38
};

u32 Get1085318(Obj1085318* self, u8* a1, u8* a2, u8* a3);

// 0x7101085318
u32 Get1085318(Obj1085318* self, u8* a1, u8* a2, u8* a3) {
alignas(16) u8 frame[0x1020];
u32 m2402;
if ((u64)a3 == 0) {
goto tail0;
}
{
u64 v0 = self->mUnk18;
if (v0 == 0) {
goto tail0;
}
u32 v1 = (u32)At<u8>(a3, 0x40);
u64 v2 = At<u64>(G_71013BFA88, 0);
u32 v3 = At<u32>(G_71013BFA88, 0x8);
At<u64>(frame, 0x1B8) = v2;
At<u32>(frame, 0x1C0) = v3;
u64 m0;
if (v1 != 0) {
m0 = (u64)((u64)a3 + 0x10);
} else {
u64 v4 = At<u64>(a3, 0x8);
u64 v5 = At<u64>((void*)v4, 0x38);
m0 = v5;
}
f32 r0 = Fn_memcpy((frame + 0x188), m0, 0x30);
u64 xj0_1 = JUNK_X(1);
u64 v6 = self->mUnk08;
u32 v7 = (u32)At<u8>((void*)v6, 0xC5);
u64 m12;
u64 m16;
u64 m17;
u64 m19;
f32 m23;
f32 m24;
f32 m25;
v4f m53;
f32 m51;
f32 m52;
f32 m64;
f32 m63;
f32 m62;
u64 m90;
u64 m91;
u64 m85;
u64 m89;
u64 m101;
u64 m106;
u64 m124;
u64 m125;
u64 m118;
u64 m123;
u64 m135;
u32 m157;
f32 m78;
f32 m95;
f32 m111;
f32 m129;
f32 m144;
f32 m79;
f32 m96;
f32 m112;
f32 m130;
f32 m145;
f32 m80;
f32 m97;
f32 m113;
f32 m131;
f32 m146;
f32 m81;
f32 m98;
f32 m114;
f32 m132;
f32 m147;
u64 m141;
u64 m156;
u64 m171;
u64 m189;
u64 m190;
u64 m183;
u64 m188;
u64 m200;
f32 m258;
f32 m261;
f32 m259;
f32 m262;
f32 m260;
f32 m263;
f32 m271;
f32 m272;
u64 m304;
u64 m305;
u64 m300;
u64 m303;
f32 m290;
f32 m313;
u64 m322;
u64 m326;
u64 m349;
u64 m350;
u64 m345;
u64 m348;
u64 m367;
u32 m392;
u64 m371;
u64 m391;
u64 m412;
u64 m438;
u64 m439;
u64 m433;
u64 m436;
u64 m457;
f32 m287;
f32 m310;
f32 m332;
f32 m355;
f32 m375;
f32 m396;
f32 m420;
f32 m445;
f32 m479;
f32 m501;
f32 m335;
f32 m358;
f32 m378;
f32 m399;
f32 m423;
f32 m448;
f32 m468;
f32 m482;
f32 m504;
f32 m292;
f32 m315;
f32 m337;
f32 m360;
f32 m380;
f32 m401;
f32 m425;
f32 m450;
f32 m470;
f32 m484;
f32 m506;
f32 m296;
f32 m319;
f32 m341;
f32 m364;
f32 m384;
f32 m405;
f32 m429;
f32 m454;
f32 m472;
f32 m488;
f32 m511;
f32 m288;
f32 m311;
f32 m333;
f32 m356;
f32 m376;
f32 m397;
f32 m421;
f32 m446;
f32 m480;
f32 m502;
f32 m291;
f32 m314;
f32 m336;
f32 m359;
f32 m379;
f32 m400;
f32 m424;
f32 m449;
f32 m469;
f32 m483;
f32 m505;
f32 m289;
f32 m312;
f32 m334;
f32 m357;
f32 m377;
f32 m398;
f32 m422;
f32 m447;
f32 m481;
f32 m503;
v4f m543;
f32 m553;
v4f m599;
f32 m598;
f32 m601;
f32 m618;
v4f m626;
f32 m625;
f32 m628;
v4f m630;
v4f m629;
f32 m523;
f32 m545;
f32 m592;
f32 m619;
f32 m524;
f32 m546;
f32 m593;
f32 m620;
f32 m525;
f32 m547;
f32 m594;
f32 m621;
f32 m651;
f64 m659;
f64 m660;
f32 m688;
v4f m689;
f32 m690;
u32 m710;
f32 m725;
f32 m726;
f32 m727;
u64 m757;
u64 m758;
u64 m752;
u64 m756;
u64 m774;
u64 m779;
u64 m802;
u64 m803;
u64 m797;
u64 m801;
u64 m819;
u32 m845;
f32 m739;
f32 m762;
f32 m784;
f32 m807;
f32 m827;
f32 m740;
f32 m763;
f32 m785;
f32 m808;
f32 m828;
f32 m715;
f32 m728;
f32 m746;
f32 m769;
f32 m791;
f32 m814;
f32 m834;
f32 m716;
f32 m729;
f32 m747;
f32 m770;
f32 m792;
f32 m815;
f32 m835;
f32 m717;
f32 m730;
f32 m748;
f32 m771;
f32 m793;
f32 m816;
f32 m836;
u64 m824;
u64 m844;
u64 m866;
u64 m891;
u64 m892;
u64 m885;
u64 m890;
u64 m909;
f32 m856;
f32 m880;
f32 m905;
f32 m744;
f32 m767;
f32 m789;
f32 m812;
f32 m832;
f32 m852;
f32 m876;
f32 m901;
f32 m988;
f32 m743;
f32 m766;
f32 m788;
f32 m811;
f32 m831;
f32 m851;
f32 m875;
f32 m900;
f32 m987;
f32 m745;
f32 m768;
f32 m790;
f32 m813;
f32 m833;
f32 m853;
f32 m877;
f32 m902;
f32 m989;
f32 m713;
f32 m723;
f32 m741;
f32 m764;
f32 m786;
f32 m809;
f32 m829;
f32 m849;
f32 m873;
f32 m898;
f32 m971;
f32 m985;
f32 m719;
f32 m732;
f32 m750;
f32 m773;
f32 m795;
f32 m818;
f32 m838;
f32 m858;
f32 m882;
f32 m907;
f32 m977;
f32 m994;
f32 m714;
f32 m724;
f32 m742;
f32 m765;
f32 m787;
f32 m810;
f32 m830;
f32 m850;
f32 m874;
f32 m899;
f32 m972;
f32 m986;
f32 m1028;
f32 m1029;
f32 m1035;
u64 m1026;
u64 m1048;
u64 m1073;
f32 m1061;
f32 m1053;
f32 m1054;
f32 m1060;
f32 m15;
f32 m18;
f32 m27;
f32 m41;
f32 m54;
f32 m66;
f32 m82;
f32 m99;
f32 m115;
f32 m133;
f32 m148;
f32 m163;
f32 m180;
f32 m198;
f32 m264;
f32 m273;
f32 m295;
f32 m318;
f32 m340;
f32 m363;
f32 m383;
f32 m404;
f32 m428;
f32 m453;
f32 m471;
f32 m487;
f32 m510;
f32 m532;
f32 m554;
f32 m603;
f32 m631;
f32 m11;
f32 m663;
f32 m677;
f32 m693;
f32 m708;
f32 m718;
f32 m731;
f32 m749;
f32 m772;
f32 m794;
f32 m817;
f32 m837;
f32 m857;
f32 m881;
f32 m906;
f32 m976;
f32 m993;
f32 m1016;
f32 m1038;
f32 m1063;
f32 m1093;
f32 m1108;
u64 m1193;
u64 m1192;
u64 m1189;
u64 m1191;
void* m20;
void* m30;
void* m44;
void* m57;
void* m669;
void* m683;
void* m699;
void* m1101;
void* m1129;
void* m1190;
void* m1238;
u64 m29;
u64 m43;
u64 m56;
u64 m298;
u64 m321;
u64 m343;
u64 m366;
u64 m386;
u64 m407;
u64 m431;
u64 m456;
u64 m490;
u64 m512;
u64 m534;
u64 m556;
u64 m605;
u64 m633;
u64 m665;
u64 m679;
u64 m695;
u64 m859;
u64 m883;
u64 m908;
u64 m995;
u64 m1018;
u64 m1040;
u64 m1065;
u64 m1095;
u64 m1123;
u64 m1232;
f32 m1092;
f32 m1120;
f32 m1229;
u64 m1286;
u64 m1285;
u64 m1281;
u64 m1283;
u64 m1284;
u32 m1371;
u64 m1363;
f32 m1269;
f32 m1317;
f32 m1350;
f32 m1270;
f32 m1318;
f32 m1351;
f32 m1277;
f32 m1325;
f32 m1358;
f32 m1278;
f32 m1326;
f32 m1359;
u64 m1406;
u64 m1405;
void* m1410;
u64 m1408;
void* m1404;
void* m1431;
void* m1470;
u64 m1435;
u64 m1473;
void* m1409;
void* m1436;
void* m1474;
f32 m1121;
f32 m1187;
f32 m1230;
f32 m1279;
f32 m1327;
f32 m1360;
f32 m1398;
f32 m1425;
f32 m1464;
u64 m1522;
void* m1526;
f32 m1505;
f32 m1506;
f32 m1513;
f32 m1514;
f32 m1515;
u64 m1583;
void* m1599;
u64 m1617;
u64 m1618;
u64 m1620;
u64 m1629;
u64 m1646;
f32 m1531;
f32 m1547;
f32 m1566;
f32 m1585;
f32 m1606;
f32 m1633;
void* m1525;
void* m1546;
void* m1563;
void* m1582;
void* m1601;
void* m1628;
void* m1655;
void* m1684;
void* m1715;
void* m1774;
void* m1833;
void* m1892;
u64 m1521;
u64 m1542;
u64 m1558;
u64 m1577;
u64 m1596;
u64 m1623;
u64 m1650;
u64 m1679;
u64 m1710;
u64 m1769;
u64 m1828;
u64 m1887;
u64 m1877;
u64 m1962;
void* m1966;
f32 m1944;
f32 m1945;
f32 m1952;
f32 m1953;
f32 m1954;
void* m1965;
void* m1983;
void* m1999;
void* m2016;
u64 m1961;
u64 m1979;
u64 m1995;
u64 m2012;
u64 m1924;
u64 m1977;
u64 m1993;
u64 m2009;
u64 m2040;
u64 m2065;
void* m1524;
void* m1545;
void* m1562;
void* m1581;
void* m1600;
void* m1627;
void* m1654;
void* m1683;
void* m1714;
void* m1773;
void* m1832;
void* m1891;
void* m1938;
void* m1964;
void* m1982;
void* m1998;
void* m2015;
void* m2046;
void* m2079;
void* m2109;
u64 m1523;
u64 m1544;
u64 m1560;
u64 m1579;
u64 m1598;
u64 m1625;
u64 m1652;
u64 m1681;
u64 m1712;
u64 m1771;
u64 m1830;
u64 m1889;
u64 m1936;
u64 m1963;
u64 m1981;
u64 m1997;
u64 m2014;
u64 m2045;
u64 m2077;
u64 m2107;
u64 m2095;
u32 m1707;
u32 m1766;
u32 m1825;
u32 m1884;
u32 m1931;
u32 m2010;
u32 m2041;
u32 m2072;
u32 m2102;
u32 m2149;
u32 m2208;
u32 m2267;
u32 m2326;
if (v7 != 0) {
goto tail1;
} else {
u32 v8 = (u32)At<u8>((void*)v6, 0xC6);
if (v8 == 0) {
m1108 = r0;
m1129 = a2;
m1123 = xj0_1;
m1120 = JUNK_S(5);
m1121 = 0.0f;
goto tail55;
} else {
goto tail1;
}
}
tail1:;
{
u32 v9 = At<u32>((void*)v6, 0xB0);
if (v9 > 0x6u) {
goto tail0;
} else {
f32 v10 = At<f32>((void*)v6, 0xB8);
switch (v9) {
case 0:
case 1:
{
u64 v11 = At<u64>(a2, 0x0);
if (v9 == 0) {
u64 v12 = At<u64>((void*)v11, 0x18);
u64 r1 = ((u64 (*)(void*))v12)(a2);
Fn_memcpy((frame + 0x430), r1, 0x30);
} else {
u64 v13 = At<u64>((void*)v11, 0x20);
new ((frame + 0x430)) Result(((Result (*)(void*, void*))v13)(a2, a1));
}
m710 = v9;
m708 = v10;
goto tail38;
}
case 3:
{
u64 v14 = At<u64>(a2, 0x0);
u64 v15 = At<u64>((void*)v14, 0x18);
u64 r4 = ((u64 (*)(void*))v15)(a2);
Pair2 p5 = ((Pair2 (*)(void*, u64, u64))Fn_memcpy)((frame + 0x188), r4, 0x30);
u64 r5 = p5.x;
u64 y5 = p5.y;
u64 v16 = self->mUnk08;
u32 v17 = At<u32>((void*)v16, 0xA0);
if ((u32)(0x7F800000u & (u32)~v17) == 0) {
m677 = v10;
m683 = a2;
m679 = y5;
goto tail36;
}
u32 v18 = At<u32>((void*)v16, 0xA4);
if ((u32)(0x7F800000u & (u32)~v18) == 0) {
m677 = v10;
m683 = a2;
m679 = y5;
goto tail36;
}
u32 v19 = At<u32>((void*)v16, 0xA8);
if ((u32)(0x7F800000u & (u32)~v19) == 0) {
m677 = v10;
m683 = a2;
m679 = y5;
goto tail36;
}
f32 t0 = __builtin_bit_cast(f32, v17);
f32 t1 = __builtin_bit_cast(f32, v18);
f32 t2 = t1 * t1;
f32 t3 = __builtin_bit_cast(f32, v19);
f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
f32 v20 = At<f32>(G_71013BE960, 0);
f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
if (!(!(t5 >= v20))) {
f64 v21 = At<f64>((void*)v16, 0xA0);
f64 t6 = __builtin_bit_cast(f64, (u64)v19);
m659 = v21;
m660 = t6;
m663 = v10;
m669 = a2;
m665 = y5;
goto tail35;
}
m688 = 0.0f;
m689 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m690 = 0.0f;
m693 = v10;
m699 = a2;
m695 = y5;
goto tail37;
}
case 2:
{
if (v1 != 0) {
Fn_memcpy((frame + 0x188), (u64)((u64)a3 + 0x10), 0x30);
f32 v22 = At<f32>(frame, 0x194);
f32 v23 = At<f32>(frame, 0x1A4);
f32 v24 = At<f32>(frame, 0x1B4);
m64 = v22;
m63 = v23;
m62 = v24;
m66 = v10;
goto tail8;
} else {
u64 v25 = At<u64>(a3, 0x8);
u64 v26 = At<u64>((void*)v25, 0x38);
Fn_memcpy((frame + 0x188), v26, 0x30);
new ((frame + 0x430)) Result(Fn_710020E140(a1, v25, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
u32 v27 = (u32)At<u8>(frame, 0x454);
if (v27 == 0) {
goto tail0;
} else {
f32 v28 = At<f32>(frame, 0x430);
At<f32>(frame, 0x194) = v28;
f32 v29 = At<f32>(frame, 0x434);
f32 v30 = At<f32>(frame, 0x438);
At<f32>(frame, 0x1A4) = v29;
At<f32>(frame, 0x1B4) = v30;
m64 = v28;
m63 = v29;
m62 = v30;
m66 = v10;
goto tail8;
}
}
}
case 5:
{
u64 v31 = At<u64>(a2, 0x0);
u64 v32 = At<u64>((void*)v31, 0x18);
u64 r9 = ((u64 (*)(void*))v32)(a2);
Fn_memcpy((frame + 0x188), r9, 0x30);
u64 v33 = At<u64>(a2, 0x0);
u64 v34 = At<u64>((void*)v33, 0x10);
u64 r11 = ((u64 (*)(void*))v34)(a2);
m19 = r11;
m18 = v10;
m20 = a2;
goto tail4;
}
case 6:
{
u64 v35 = At<u64>(a3, 0x8);
u64 m8;
if (v1 != 0) {
m8 = (u64)((u64)a3 + 0x10);
} else {
u64 v36 = At<u64>((void*)v35, 0x38);
m8 = v36;
}
m16 = m8;
m17 = v35;
m15 = v10;
goto tail3;
}
case 4:
{
u64 m9;
if (v1 != 0) {
m9 = (u64)((u64)a3 + 0x10);
} else {
u64 v37 = At<u64>(a3, 0x8);
u64 v38 = At<u64>((void*)v37, 0x38);
m9 = v38;
}
m12 = m9;
m11 = v10;
goto tail2;
}
}
}
}
tail2:;
{
Pair2 p12 = ((Pair2 (*)(void*, u64, u64))Fn_memcpy)((frame + 0x188), m12, 0x30);
u64 r12 = p12.x;
u64 y12 = p12.y;
u32 v39 = At<u32>((void*)v6, 0xA0);
if ((u32)(0x7F800000u & (u32)~v39) == 0) {
m677 = m11;
m683 = a2;
m679 = y12;
goto tail36;
}
u32 v40 = At<u32>((void*)v6, 0xA4);
if ((u32)(0x7F800000u & (u32)~v40) == 0) {
m677 = m11;
m683 = a2;
m679 = y12;
goto tail36;
}
u32 v41 = At<u32>((void*)v6, 0xA8);
if ((u32)(0x7F800000u & (u32)~v41) == 0) {
m677 = m11;
m683 = a2;
m679 = y12;
goto tail36;
}
f32 t7 = __builtin_bit_cast(f32, v39);
f32 t8 = __builtin_bit_cast(f32, v40);
f32 t9 = t8 * t8;
f32 t10 = __builtin_bit_cast(f32, v41);
f32 t11 = __builtin_elementwise_fma(t7, t7, t9);
f32 v42 = At<f32>(G_71013BE960, 0);
f32 t12 = __builtin_elementwise_fma(t10, t10, t11);
if (!(!(t12 >= v42))) {
f64 v43 = At<f64>((void*)v6, 0xA0);
f64 t13 = __builtin_bit_cast(f64, (u64)v41);
m659 = v43;
m660 = t13;
m663 = m11;
m669 = a2;
m665 = y12;
goto tail35;
}
m688 = 0.0f;
m689 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m690 = 0.0f;
m693 = m11;
m699 = a2;
m695 = y12;
goto tail37;
}
tail3:;
{
Fn_memcpy((frame + 0x188), m16, 0x30);
m19 = m17;
m18 = m15;
m20 = a2;
goto tail4;
}
tail4:;
{
Floats3f r14 = Fn_71001B9490(a1, m19);
u64 xj14_1 = JUNK_X(1);
if (!(r14.f0 == 0.0f)) {
m23 = r14.f0;
m24 = r14.f1;
m25 = r14.f2;
m27 = m18;
m30 = m20;
m29 = xj14_1;
goto tail5;
}
if (!(r14.f1 == 0.0f)) {
m23 = r14.f0;
m24 = r14.f1;
m25 = r14.f2;
m27 = m18;
m30 = m20;
m29 = xj14_1;
goto tail5;
}
if (!(r14.f2 == 0.0f)) {
m23 = r14.f0;
m24 = r14.f1;
m25 = r14.f2;
m27 = m18;
m30 = m20;
m29 = xj14_1;
goto tail5;
}
f32 v44 = At<f32>(frame, 0x190);
f32 v45 = At<f32>(frame, 0x1A0);
f32 v46 = At<f32>(frame, 0x1B0);
m53 = vsetq_lane_f32(v44, vdupq_n_f32(0), 0);
m51 = v45;
m52 = v46;
m54 = m18;
m57 = m20;
m56 = xj14_1;
goto tail7;
}
tail5:;
{
u32 t14 = __builtin_bit_cast(u32, m23);
if ((u32)(0x7F800000u & (u32)~t14) == 0) {
m41 = m27;
m44 = m30;
m43 = m29;
goto tail6;
}
u32 t15 = __builtin_bit_cast(u32, m24);
if ((u32)(0x7F800000u & (u32)~t15) == 0) {
m41 = m27;
m44 = m30;
m43 = m29;
goto tail6;
}
u32 t16 = __builtin_bit_cast(u32, m25);
if ((u32)(0x7F800000u & (u32)~t16) == 0) {
m41 = m27;
m44 = m30;
m43 = m29;
goto tail6;
}
f32 t17 = m24 * m24;
f32 t18 = __builtin_elementwise_fma(m23, m23, t17);
f32 t19 = __builtin_elementwise_fma(m25, m25, t18);
f32 v47 = At<f32>(G_71013BE960, 0);
v4f m37;
f32 m35;
f32 m36;
if (!(t19 >= v47)) {
m37 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m35 = 0.0f;
m36 = 0.0f;
} else {
v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m24, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m23, vdupq_n_f32(0), 0), 1);
f64 t21 = __builtin_bit_cast(f64, (u64)t16);
v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t20), 1));
v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t22)), vdup_n_f32(0));
v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
f32 t35 = vgetq_lane_f32(t34, 2);
f32 t36 = vgetq_lane_f32(t34, 1);
m37 = t34;
m35 = t36;
m36 = t35;
}
m53 = m37;
m51 = m35;
m52 = m36;
m54 = m27;
m57 = m30;
m56 = m29;
goto tail7;
}
tail6:;
{
m53 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m51 = 0.0f;
m52 = 0.0f;
m54 = m41;
m57 = m44;
m56 = m43;
goto tail7;
}
tail7:;
{
At<f32>(frame, 0x1B8) = vgetq_lane_f32(m53, 0);
At<f32>(frame, 0x1BC) = m51;
At<f32>(frame, 0x1C0) = m52;
m1093 = m54;
m1101 = m57;
m1095 = m56;
m1092 = JUNK_S(5);
goto tail54;
}
tail8:;
{
u64 v48 = At<u64>(a3, 0x8);
u64 v49 = At<u64>((void*)v48, 0x38);
f32 v50 = At<f32>((void*)v49, 0x3C);
f32 t37 = __builtin_fabsf(m64 - v50);
f32 v51 = At<f32>(G_71013BEE0C, 0);
if (t37 < v51) {
f32 v52 = At<f32>((void*)v49, 0x40);
f32 t38 = __builtin_fabsf(m63 - v52);
if (!(!(t38 < v51))) {
f32 v53 = At<f32>((void*)v49, 0x44);
f32 t39 = __builtin_fabsf(m62 - v53);
if (!(!(t39 < v51))) {
u64 v54 = At<u64>((void*)v48, 0xF0);
u64 v55 = (u64)(s32)At<u32>((void*)v48, 0xE8);
if ((u32)v55 == 0) {
m90 = v54;
m91 = v55;
m85 = v54;
m89 = v48;
m78 = t39;
m79 = v53;
m80 = v51;
m81 = v52;
m82 = m66;
goto tail9;
}
u64 t40 = (u64)(v55 << 2);
u64 l0 = v54;
u64 l1 = t40;
for (;;) {
u32 v56 = At<u32>((void*)l0, 0x0);
if (v56 == 0x21C57D2Bu) {
m90 = v54;
m91 = v55;
m85 = l0;
m89 = v48;
m78 = t39;
m79 = v53;
m80 = v51;
m81 = v52;
m82 = m66;
goto tail9;
} else {
u64 t41 = (u64)(l1 - 0x4ull);
if (l1 != 0x4ull) {
u64 nl0 = (u64)((u64)l0 + 0x4);
u64 nl1 = t41;
l0 = nl0;
l1 = nl1;
continue;
} else {
break;
}
}
}
m101 = (u64)(u64)G_71013CE3C0;
m106 = v48;
m95 = t39;
m96 = v53;
m97 = v51;
m98 = v52;
m99 = m66;
goto tail10;
}
}
}
m271 = JUNK_S(4);
m272 = JUNK_S(5);
m273 = m66;
goto tail18;
}
tail9:;
{
u64 t42 = (u64)&((f32*)(m90))[m91];
u64 m92;
if (m85 == t42) {
m92 = (u64)(u64)G_71013CE3C0;
} else {
u64 v57 = At<u64>((void*)m89, 0xB0);
u64 t43 = (u64)(m85 - m90);
u64 t44 = (u64)(v57 + t43);
m92 = t44;
}
m101 = m92;
m106 = m89;
m95 = m78;
m96 = m79;
m97 = m80;
m98 = m81;
m99 = m82;
goto tail10;
}
tail10:;
{
u32 v58 = At<u32>((void*)m101, 0x0);
if ((u32)(v58 + 0x1u) != 0) {
m157 = v58;
m144 = m95;
m145 = m96;
m146 = m97;
m147 = m98;
m156 = m106;
m148 = m99;
goto tail13;
} else {
u64 v59 = At<u64>((void*)m106, 0xD0);
u64 v60 = (u64)(s32)At<u32>((void*)m106, 0xC8);
if ((u32)v60 == 0) {
m124 = v59;
m125 = v60;
m118 = v59;
m123 = m106;
m111 = m95;
m112 = m96;
m113 = m97;
m114 = m98;
m115 = m99;
goto tail11;
}
u64 t45 = (u64)(v60 << 2);
u64 l2 = v59;
u64 l3 = t45;
for (;;) {
u32 v61 = At<u32>((void*)l2, 0x0);
if (v61 == 0xFBBDACDu) {
m124 = v59;
m125 = v60;
m118 = l2;
m123 = m106;
m111 = m95;
m112 = m96;
m113 = m97;
m114 = m98;
m115 = m99;
goto tail11;
} else {
u64 t46 = (u64)(l3 - 0x4ull);
if (l3 != 0x4ull) {
u64 nl2 = (u64)((u64)l2 + 0x4);
u64 nl3 = t46;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
m135 = (u64)(u64)G_71013CE3C0;
m129 = m95;
m130 = m96;
m131 = m97;
m132 = m98;
m141 = m106;
m133 = m99;
goto tail12;
}
}
tail11:;
{
u64 t47 = (u64)&((f32*)(m124))[m125];
u64 m126;
if (m118 != t47) {
u64 v62 = At<u64>((void*)m123, 0xB0);
u64 t48 = (u64)(m118 - m124);
u64 t49 = (u64)(v62 + t48);
m126 = t49;
} else {
m126 = (u64)(u64)G_71013CE3C0;
}
m135 = m126;
m129 = m111;
m130 = m112;
m131 = m113;
m132 = m114;
m141 = m123;
m133 = m115;
goto tail12;
}
tail12:;
{
u32 v63 = At<u32>((void*)m135, 0x0);
if ((u32)(v63 + 0x1u) == 0) {
m171 = m141;
m163 = m133;
goto tail14;
} else {
m157 = v63;
m144 = m129;
m145 = m130;
m146 = m131;
m147 = m132;
m156 = m141;
m148 = m133;
goto tail13;
}
}
tail13:;
{
u32 t50 = (u32)(m157 & 0x1FFFFu);
u64 t51 = (u64)((u64)a1 + ((u64)(u32)t50 << 4));
u64 t52 = (u64)((u8*)t51) + 0x570160ull;
u64 v64 = At<u64>((void*)t52, 0x0);
if (v64 == 0) {
m171 = m156;
m163 = m148;
goto tail14;
} else {
u32 v65 = At<u32>((void*)v64, 0x18);
if (v65 != m157) {
m171 = m156;
m163 = m148;
goto tail14;
} else {
u32 v66 = (u32)At<u8>((void*)v64, 0x1C);
u32 t53 = (u32)(v66 & 0x6u);
if (t53 != 0x2u) {
m171 = m156;
m163 = m148;
goto tail14;
} else {
u64 v67 = At<u64>((void*)v64, 0x0);
u64 v68 = At<u64>((void*)v67, 0x18);
u64 r15 = ((u64 (*)(u64, f32, f32, f32, f32))v68)(v64, m144, m145, m146, m147);
if ((u32)r15 != 0xFBBDACDu) {
m171 = m156;
m163 = m148;
goto tail14;
} else {
u64 v69 = At<u64>((void*)v64, 0x0);
u64 v70 = At<u64>((void*)v69, 0x80);
u64 r16 = ((u64 (*)(u64, void*))v70)(v64, a1);
if (r16 != 0) {
f64 v71 = At<f64>((void*)r16, 0x28);
f64 v72 = At<f64>((void*)r16, 0x30);
f64 v73 = At<f64>((void*)r16, 0x120);
f64 v74 = At<f64>((void*)r16, 0x128);
f64 t54 = v72 - v74;
f64 v75 = At<f64>((void*)r16, 0x130);
f32 v76 = At<f32>((void*)r16, 0x48);
f32 v77 = At<f32>((void*)r16, 0x4C);
f32 t55 = v77 + v77;
u64 v78 = At<u64>((void*)r16, 0x168);
f64 t56 = v71 - v73;
f64 v79 = At<f64>((void*)r16, 0x38);
f32 t57 = v76 + v76;
f32 t58 = (f32)t54;
f64 t59 = v79 - v75;
f32 v80 = At<f32>((void*)r16, 0x40);
f32 v81 = At<f32>((void*)r16, 0x44);
f32 t60 = (f32)t56;
f32 t61 = v81 + v81;
At<f32>(frame, 0x44C) = t58;
f32 t62 = v80 * t57;
f32 t63 = (f32)t59;
At<f32>(frame, 0x43C) = t60;
f32 t64 = v81 * t61;
f32 t65 = t61 * v76;
f32 t66 = v76 * t57;
f32 t67 = v80 * t61;
f32 t68 = v80 * t55;
f32 t69 = t61 * v77;
f32 t70 = t57 * v77;
f32 t71 = v77 * t55;
At<f32>(frame, 0x45C) = t63;
f32 t72 = 1.0f - t66;
f32 t73 = 1.0f - t64;
f32 t74 = t65 - t68;
f32 t75 = t69 + t62;
f32 t76 = t65 + t68;
f32 t77 = t70 - t67;
f32 t78 = t69 - t62;
f32 t79 = t67 + t70;
f32 t80 = t72 - t71;
f32 t81 = t73 - t71;
f32 t82 = t73 - t66;
At<f32>(frame, 0x434) = t74;
At<f32>(frame, 0x438) = t75;
At<f32>(frame, 0x440) = t76;
At<f32>(frame, 0x448) = t77;
At<f32>(frame, 0x450) = t78;
At<f32>(frame, 0x454) = t79;
At<f32>(frame, 0x430) = t80;
At<f32>(frame, 0x444) = t81;
At<f32>(frame, 0x458) = t82;
u64 v82 = At<u64>((void*)v78, 0x0);
u64 v83 = At<u64>((void*)v82, 0x10);
new ((frame + 0x1C8)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v83)(v78, (frame + 0x430), t60, t58, t63, t76, t82, t78, t66, t81));
f32 v84 = At<f32>(frame, 0x1C8);
f32 v85 = At<f32>(frame, 0x1CC);
f32 v86 = At<f32>(frame, 0x1D0);
f32 v87 = At<f32>(frame, 0x1D4);
f32 v88 = At<f32>(frame, 0x1D8);
f32 v89 = At<f32>(frame, 0x1DC);
m258 = v84;
m261 = v87;
m259 = v85;
m262 = v88;
m260 = v86;
m263 = v89;
m264 = m148;
goto tail17;
} else {
m171 = m156;
m163 = m148;
goto tail14;
}
}
}
}
}
}
tail14:;
{
u64 v90 = At<u64>((void*)m171, 0xD0);
u64 v91 = (u64)(s32)At<u32>((void*)m171, 0xC8);
if ((u32)v91 == 0) {
m189 = v90;
m190 = v91;
m183 = v90;
m188 = m171;
m180 = m163;
goto tail15;
}
u64 t83 = (u64)(v91 << 2);
u64 l4 = v90;
u64 l5 = t83;
for (;;) {
u32 v92 = At<u32>((void*)l4, 0x0);
if (v92 == 0x3F069BE4u) {
m189 = v90;
m190 = v91;
m183 = l4;
m188 = m171;
m180 = m163;
goto tail15;
} else {
u64 t84 = (u64)(l5 - 0x4ull);
if (l5 != 0x4ull) {
u64 nl4 = (u64)((u64)l4 + 0x4);
u64 nl5 = t84;
l4 = nl4;
l5 = nl5;
continue;
} else {
break;
}
}
}
m200 = (u64)(u64)G_71013CE3C0;
m198 = m163;
goto tail16;
}
tail15:;
{
u64 t85 = (u64)&((f32*)(m189))[m190];
u64 m191;
if (m183 != t85) {
u64 v93 = At<u64>((void*)m188, 0xB0);
u64 t86 = (u64)(m183 - m189);
u64 t87 = (u64)(v93 + t86);
m191 = t87;
} else {
m191 = (u64)(u64)G_71013CE3C0;
}
m200 = m191;
m198 = m180;
goto tail16;
}
tail16:;
{
u32 v94 = At<u32>((void*)m200, 0x0);
if (!((u32)(v94 + 0x1u) == 0)) {
u64 t88 = (u64)((u64)v94 & 0x1FFFFull);
u64 t89 = (u64)((u64)a1 + (t88 << 4));
u64 t90 = (u64)((u8*)t89) + 0x570160ull;
u64 v95 = At<u64>((void*)t90, 0x0);
if (!(v95 == 0)) {
u32 v96 = At<u32>((void*)v95, 0x18);
if (!(v96 != v94)) {
u32 v97 = (u32)At<u8>((void*)v95, 0x1C);
u32 t91 = (u32)(v97 & 0x6u);
if (!(t91 != 0x2u)) {
u64 v98 = At<u64>((void*)v95, 0x0);
u64 v99 = At<u64>((void*)v98, 0x18);
u64 r18 = ((u64 (*)(u64, f32, f32, f32, f32))v99)(v95, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
if (!((u32)r18 != 0x3F069BE4u)) {
u64 v100 = At<u64>((void*)v95, 0x0);
u64 v101 = At<u64>((void*)v100, 0x70);
new ((frame + 0x430)) Result(((Result (*)(u64, void*))v101)(v95, a1));
f32 v102 = At<f32>(frame, 0x430);
f32 v103 = At<f32>(frame, 0x434);
f32 v104 = At<f32>(frame, 0x438);
f32 v105 = At<f32>(frame, 0x43C);
f32 v106 = At<f32>(frame, 0x440);
f32 v107 = At<f32>(frame, 0x444);
m258 = v102;
m261 = v105;
m259 = v103;
m262 = v106;
m260 = v104;
m263 = v107;
m264 = m198;
goto tail17;
}
}
}
}
}
m271 = JUNK_S(4);
m272 = JUNK_S(5);
m273 = m198;
goto tail18;
}
tail17:;
{
f32 t92 = m258 + m261;
f32 t93 = m259 + m262;
f32 t94 = m260 + m263;
f32 t95 = t92 * 0.5f;
f32 t96 = t93 * 0.5f;
At<f32>(frame, 0x194) = t95;
f32 t97 = t94 * 0.5f;
At<f32>(frame, 0x1A4) = t96;
At<f32>(frame, 0x1B4) = t97;
m271 = m262;
m272 = m263;
m273 = m264;
goto tail18;
}
tail18:;
{
u64 v108 = self->mUnk18;
u64 v109 = At<u64>((void*)v108, 0x0);
u64 v110 = At<u64>((void*)v109, 0x10);
new ((frame + 0xD0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32))v110)(v108, (frame + 0x188), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m271, m272));
u64 v111 = At<u64>(a2, 0x0);
u64 v112 = At<u64>((void*)v111, 0x18);
f32 v113 = At<f32>(frame, 0xD0);
f32 v114 = At<f32>(frame, 0xD4);
f32 v115 = At<f32>(frame, 0xD8);
f32 v116 = At<f32>(frame, 0xDC);
At<f32>(frame, 0x10) = v115;
f32 v117 = At<f32>(frame, 0xE0);
f32 v118 = At<f32>(frame, 0xE4);
f32 t98 = v113 + v116;
u64 r21 = ((u64 (*)(void*, f32, f32, f32))v112)(a2, v113, v116, v115);
u64 v119 = At<u64>(a2, 0x0);
f32 v120 = At<f32>((void*)r21, 0xC);
f32 v121 = At<f32>((void*)r21, 0x1C);
f32 v122 = At<f32>((void*)r21, 0x2C);
u64 v123 = At<u64>((void*)v119, 0x10);
Pair2 p22 = ((Pair2 (*)(void*))v123)(a2);
u64 r22 = p22.x;
u64 y22 = p22.y;
u64 v124 = At<u64>((void*)r22, 0xF0);
At<u8>(frame, 0x1E0) = 0x0;
u64 v125 = (u64)(s32)At<u32>((void*)r22, 0xE8);
if ((u32)v125 == 0) {
m304 = v124;
m305 = v125;
m300 = v124;
m303 = r22;
m290 = t98;
m287 = v120;
m292 = v114;
m296 = v117;
m288 = v121;
m291 = v118;
m289 = v122;
m295 = m273;
m298 = y22;
goto tail19;
}
u64 t99 = (u64)(v125 << 2);
u64 l6 = v124;
u64 l7 = t99;
for (;;) {
u32 v126 = At<u32>((void*)l6, 0x0);
if (v126 == 0x21C57D2Bu) {
m304 = v124;
m305 = v125;
m300 = l6;
m303 = r22;
m290 = t98;
m287 = v120;
m292 = v114;
m296 = v117;
m288 = v121;
m291 = v118;
m289 = v122;
m295 = m273;
m298 = y22;
goto tail19;
} else {
u64 t100 = (u64)(l7 - 0x4ull);
if (l7 != 0x4ull) {
u64 nl6 = (u64)((u64)l6 + 0x4);
u64 nl7 = t100;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m313 = t98;
m322 = (u64)(u64)G_71013CE3C0;
m326 = r22;
m310 = v120;
m315 = v114;
m319 = v117;
m311 = v121;
m314 = v118;
m312 = v122;
m318 = m273;
m321 = y22;
goto tail20;
}
tail19:;
{
u64 t101 = (u64)&((f32*)(m304))[m305];
u64 m306;
if ((u8*)m300 == (u8*)t101) {
m306 = (u64)(u64)G_71013CE3C0;
} else {
u64 v127 = At<u64>((void*)m303, 0xB0);
u64 t102 = (u64)(m300 - m304);
u64 t103 = (u64)(v127 + t102);
m306 = t103;
}
m313 = m290;
m322 = m306;
m326 = m303;
m310 = m287;
m315 = m292;
m319 = m296;
m311 = m288;
m314 = m291;
m312 = m289;
m318 = m295;
m321 = m298;
goto tail20;
}
tail20:;
{
f32 t104 = m313 * 0.5f;
u32 v128 = At<u32>((void*)m322, 0x0);
if ((u32)(v128 + 0x1u) != 0) {
m392 = v128;
m391 = m326;
m375 = m310;
m378 = t104;
m380 = m315;
m384 = m319;
m376 = m311;
m379 = m314;
m377 = m312;
m383 = m318;
m386 = m321;
goto tail23;
} else {
u64 v129 = At<u64>((void*)m326, 0xD0);
u64 v130 = (u64)(s32)At<u32>((void*)m326, 0xC8);
if ((u32)v130 == 0) {
m349 = v129;
m350 = v130;
m345 = v129;
m348 = m326;
m332 = m310;
m335 = t104;
m337 = m315;
m341 = m319;
m333 = m311;
m336 = m314;
m334 = m312;
m340 = m318;
m343 = m321;
goto tail21;
}
u64 t105 = (u64)(v130 << 2);
u64 l8 = v129;
u64 l9 = t105;
for (;;) {
u32 v131 = At<u32>((void*)l8, 0x0);
if (v131 == 0xFBBDACDu) {
m349 = v129;
m350 = v130;
m345 = l8;
m348 = m326;
m332 = m310;
m335 = t104;
m337 = m315;
m341 = m319;
m333 = m311;
m336 = m314;
m334 = m312;
m340 = m318;
m343 = m321;
goto tail21;
} else {
u64 t106 = (u64)(l9 - 0x4ull);
if (l9 != 0x4ull) {
u64 nl8 = (u64)((u64)l8 + 0x4);
u64 nl9 = t106;
l8 = nl8;
l9 = nl9;
continue;
} else {
break;
}
}
}
m367 = (u64)(u64)G_71013CE3C0;
m371 = m326;
m355 = m310;
m358 = t104;
m360 = m315;
m364 = m319;
m356 = m311;
m359 = m314;
m357 = m312;
m363 = m318;
m366 = m321;
goto tail22;
}
}
tail21:;
{
u64 t107 = (u64)&((f32*)(m349))[m350];
u64 m351;
if ((u8*)m345 != (u8*)t107) {
u64 v132 = At<u64>((void*)m348, 0xB0);
u64 t108 = (u64)(m345 - m349);
u64 t109 = (u64)(v132 + t108);
m351 = t109;
} else {
m351 = (u64)(u64)G_71013CE3C0;
}
m367 = m351;
m371 = m348;
m355 = m332;
m358 = m335;
m360 = m337;
m364 = m341;
m356 = m333;
m359 = m336;
m357 = m334;
m363 = m340;
m366 = m343;
goto tail22;
}
tail22:;
{
u32 v133 = At<u32>((void*)m367, 0x0);
if ((u32)(v133 + 0x1u) == 0) {
m412 = m371;
m396 = m355;
m399 = m358;
m401 = m360;
m405 = m364;
m397 = m356;
m400 = m359;
m398 = m357;
m404 = m363;
m407 = m366;
goto tail24;
} else {
m392 = v133;
m391 = m371;
m375 = m355;
m378 = m358;
m380 = m360;
m384 = m364;
m376 = m356;
m379 = m359;
m377 = m357;
m383 = m363;
m386 = m366;
goto tail23;
}
}
tail23:;
{
u32 t110 = (u32)(m392 & 0x1FFFFu);
u64 t111 = (u64)((u64)a1 + ((u64)(u32)t110 << 4));
u64 t112 = (u64)((u8*)t111) + 0x570160ull;
u64 v134 = At<u64>((void*)t112, 0x0);
if (v134 == 0) {
m412 = m391;
m396 = m375;
m399 = m378;
m401 = m380;
m405 = m384;
m397 = m376;
m400 = m379;
m398 = m377;
m404 = m383;
m407 = m386;
goto tail24;
} else {
u32 v135 = At<u32>((void*)v134, 0x18);
if (v135 != m392) {
m412 = m391;
m396 = m375;
m399 = m378;
m401 = m380;
m405 = m384;
m397 = m376;
m400 = m379;
m398 = m377;
m404 = m383;
m407 = m386;
goto tail24;
} else {
u32 v136 = (u32)At<u8>((void*)v134, 0x1C);
u32 t113 = (u32)(v136 & 0x6u);
if (t113 != 0x2u) {
m412 = m391;
m396 = m375;
m399 = m378;
m401 = m380;
m405 = m384;
m397 = m376;
m400 = m379;
m398 = m377;
m404 = m383;
m407 = m386;
goto tail24;
} else {
u64 v137 = At<u64>((void*)v134, 0x0);
u64 v138 = At<u64>((void*)v137, 0x18);
Pair2 p23 = ((Pair2 (*)(u64, f32))v138)(v134, 0.5f);
u64 r23 = p23.x;
u64 y23 = p23.y;
if ((u32)r23 != 0xFBBDACDu) {
m412 = m391;
m396 = m375;
m399 = m378;
m401 = m380;
m405 = m384;
m397 = m376;
m400 = m379;
m398 = m377;
m404 = m383;
m407 = y23;
goto tail24;
} else {
u64 v139 = At<u64>((void*)v134, 0x0);
u64 v140 = At<u64>((void*)v139, 0x80);
Pair2 p24 = ((Pair2 (*)(u64, void*))v140)(v134, a1);
u64 r24 = p24.x;
u64 y24 = p24.y;
if (r24 != 0) {
f64 v141 = At<f64>((void*)r24, 0x28);
f64 v142 = At<f64>((void*)r24, 0x30);
f64 v143 = At<f64>((void*)r24, 0x120);
f64 v144 = At<f64>((void*)r24, 0x128);
f64 t114 = v142 - v144;
f64 v145 = At<f64>((void*)r24, 0x130);
f32 v146 = At<f32>((void*)r24, 0x48);
f32 v147 = At<f32>((void*)r24, 0x4C);
f32 t115 = v147 + v147;
u64 v148 = At<u64>((void*)r24, 0x168);
f64 t116 = v141 - v143;
f64 v149 = At<f64>((void*)r24, 0x38);
f32 t117 = v146 + v146;
f32 t118 = (f32)t114;
f64 t119 = v149 - v145;
f32 v150 = At<f32>((void*)r24, 0x40);
f32 v151 = At<f32>((void*)r24, 0x44);
f32 t120 = (f32)t116;
f32 t121 = v151 + v151;
At<f32>(frame, 0x44C) = t118;
f32 t122 = v150 * t117;
f32 t123 = (f32)t119;
At<f32>(frame, 0x43C) = t120;
f32 t124 = v151 * t121;
f32 t125 = t121 * v146;
f32 t126 = v146 * t117;
f32 t127 = v150 * t121;
f32 t128 = v150 * t115;
f32 t129 = t121 * v147;
f32 t130 = t117 * v147;
f32 t131 = v147 * t115;
At<f32>(frame, 0x45C) = t123;
f32 t132 = 1.0f - t126;
f32 t133 = 1.0f - t124;
f32 t134 = t125 - t128;
f32 t135 = t129 + t122;
f32 t136 = t125 + t128;
f32 t137 = t130 - t127;
f32 t138 = t129 - t122;
f32 t139 = t127 + t130;
f32 t140 = t132 - t131;
f32 t141 = t133 - t131;
f32 t142 = t133 - t126;
At<f32>(frame, 0x434) = t134;
At<f32>(frame, 0x438) = t135;
At<f32>(frame, 0x440) = t136;
At<f32>(frame, 0x448) = t137;
At<f32>(frame, 0x450) = t138;
At<f32>(frame, 0x454) = t139;
At<f32>(frame, 0x430) = t140;
At<f32>(frame, 0x444) = t141;
At<f32>(frame, 0x458) = t142;
u64 v152 = At<u64>((void*)v148, 0x0);
u64 v153 = At<u64>((void*)v152, 0x10);
new ((frame + 0x1C8)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v153)(v148, (frame + 0x430), t120, t118, t123, t136, t142, t138, t126, t141));
m468 = m378;
m470 = m380;
m472 = m384;
m469 = m379;
m471 = m383;
goto tail27;
} else {
m412 = m391;
m396 = m375;
m399 = m378;
m401 = m380;
m405 = m384;
m397 = m376;
m400 = m379;
m398 = m377;
m404 = m383;
m407 = y24;
goto tail24;
}
}
}
}
}
}
tail24:;
{
u64 v154 = At<u64>((void*)m412, 0xD0);
u64 v155 = (u64)(s32)At<u32>((void*)m412, 0xC8);
if ((u32)v155 == 0) {
m438 = v154;
m439 = v155;
m433 = v154;
m436 = m412;
m420 = m396;
m423 = m399;
m425 = m401;
m429 = m405;
m421 = m397;
m424 = m400;
m422 = m398;
m428 = m404;
m431 = m407;
goto tail25;
}
u64 t143 = (u64)(v155 << 2);
u64 l10 = v154;
u64 l11 = t143;
for (;;) {
u32 v156 = At<u32>((void*)l10, 0x0);
if (v156 == 0x3F069BE4u) {
m438 = v154;
m439 = v155;
m433 = l10;
m436 = m412;
m420 = m396;
m423 = m399;
m425 = m401;
m429 = m405;
m421 = m397;
m424 = m400;
m422 = m398;
m428 = m404;
m431 = m407;
goto tail25;
} else {
u64 t144 = (u64)(l11 - 0x4ull);
if (l11 != 0x4ull) {
u64 nl10 = (u64)((u64)l10 + 0x4);
u64 nl11 = t144;
l10 = nl10;
l11 = nl11;
continue;
} else {
break;
}
}
}
m457 = (u64)(u64)G_71013CE3C0;
m445 = m396;
m448 = m399;
m450 = m401;
m454 = m405;
m446 = m397;
m449 = m400;
m447 = m398;
m453 = m404;
m456 = m407;
goto tail26;
}
tail25:;
{
u64 t145 = (u64)&((f32*)(m438))[m439];
u64 m440;
if (m433 != t145) {
u64 v157 = At<u64>((void*)m436, 0xB0);
u64 t146 = (u64)(m433 - m438);
u64 t147 = (u64)(v157 + t146);
m440 = t147;
} else {
m440 = (u64)(u64)G_71013CE3C0;
}
m457 = m440;
m445 = m420;
m448 = m423;
m450 = m425;
m454 = m429;
m446 = m421;
m449 = m424;
m447 = m422;
m453 = m428;
m456 = m431;
goto tail26;
}
tail26:;
{
u32 v158 = At<u32>((void*)m457, 0x0);
if ((u32)(v158 + 0x1u) == 0) {
m479 = m445;
m482 = m448;
m484 = m450;
m488 = m454;
m480 = m446;
m483 = m449;
m481 = m447;
m487 = m453;
m490 = m456;
goto tail28;
} else {
u64 t148 = (u64)((u64)v158 & 0x1FFFFull);
u64 t149 = (u64)((u64)a1 + (t148 << 4));
u64 t150 = (u64)((u8*)t149) + 0x570160ull;
u64 v159 = At<u64>((void*)t150, 0x0);
if (v159 == 0) {
m479 = m445;
m482 = m448;
m484 = m450;
m488 = m454;
m480 = m446;
m483 = m449;
m481 = m447;
m487 = m453;
m490 = m456;
goto tail28;
} else {
u32 v160 = At<u32>((void*)v159, 0x18);
if (v160 != v158) {
m479 = m445;
m482 = m448;
m484 = m450;
m488 = m454;
m480 = m446;
m483 = m449;
m481 = m447;
m487 = m453;
m490 = m456;
goto tail28;
} else {
u32 v161 = (u32)At<u8>((void*)v159, 0x1C);
u32 t151 = (u32)(v161 & 0x6u);
if (t151 != 0x2u) {
m479 = m445;
m482 = m448;
m484 = m450;
m488 = m454;
m480 = m446;
m483 = m449;
m481 = m447;
m487 = m453;
m490 = m456;
goto tail28;
} else {
u64 v162 = At<u64>((void*)v159, 0x0);
u64 v163 = At<u64>((void*)v162, 0x18);
Pair2 p26 = ((Pair2 (*)(u64, f32))v163)(v159, JUNK_S(0));
u64 r26 = p26.x;
u64 y26 = p26.y;
if ((u32)r26 != 0x3F069BE4u) {
m479 = m445;
m482 = m448;
m484 = m450;
m488 = m454;
m480 = m446;
m483 = m449;
m481 = m447;
m487 = m453;
m490 = y26;
goto tail28;
} else {
u64 v164 = At<u64>((void*)v159, 0x0);
u64 v165 = At<u64>((void*)v164, 0x70);
new ((frame + 0x430)) Result(((Result (*)(u64, void*))v165)(v159, a1));
u64 v166 = At<u64>(frame, 0x430);
u64 v167 = At<u64>(frame, 0x438);
At<u64>(frame, 0x1C8) = v166;
At<u64>(frame, 0x1D0) = v167;
u64 v168 = At<u64>(frame, 0x440);
At<u64>(frame, 0x1D8) = v168;
m468 = m448;
m470 = m450;
m472 = m454;
m469 = m449;
m471 = m453;
goto tail27;
}
}
}
}
}
}
tail27:;
{
f32 v169 = At<f32>(frame, 0x1C8);
f32 v170 = At<f32>(frame, 0x1D4);
At<u8>(frame, 0x1E0) = 0x1;
f32 t152 = v169 + v170;
f32 v171 = At<f32>(frame, 0x1CC);
f32 v172 = At<f32>(frame, 0x1D0);
f32 v173 = At<f32>(frame, 0x1D8);
f32 v174 = At<f32>(frame, 0x1DC);
f32 t153 = v171 + v173;
f32 t154 = v172 + v174;
f32 t155 = t152 * 0.5f;
f32 t156 = t153 * 0.5f;
f32 t157 = t154 * 0.5f;
m501 = t155;
m504 = m468;
m506 = m470;
m511 = m472;
m502 = t156;
m505 = m469;
m503 = t157;
m510 = m471;
m512 = JUNK_X(1);
goto tail29;
}
tail28:;
{
At<u8>(frame, 0x1E0) = 0x0;
m501 = m479;
m504 = m482;
m506 = m484;
m511 = m488;
m502 = m480;
m505 = m483;
m503 = m481;
m510 = m487;
m512 = m490;
goto tail29;
}
tail29:;
{
f32 t158 = m501 - m504;
u32 t159 = __builtin_bit_cast(u32, t158);
if ((u32)(0x7F800000u & (u32)~t159) == 0) {
m523 = m501;
m524 = m502;
m525 = m503;
m532 = m510;
m534 = m512;
goto tail30;
}
f32 t160 = m506 + m511;
f32 t161 = t160 * 0.5f;
f32 t162 = m502 - t161;
u32 t163 = __builtin_bit_cast(u32, t162);
if ((u32)(0x7F800000u & (u32)~t163) == 0) {
m523 = m501;
m524 = m502;
m525 = m503;
m532 = m510;
m534 = m512;
goto tail30;
}
f32 v175 = At<f32>(frame, 0x10);
f32 t164 = v175 + m505;
f32 t165 = t164 * 0.5f;
f32 t166 = m503 - t165;
u32 t167 = __builtin_bit_cast(u32, t166);
if ((u32)(0x7F800000u & (u32)~t167) == 0) {
m523 = m501;
m524 = m502;
m525 = m503;
m532 = m510;
m534 = m512;
goto tail30;
}
f32 t168 = t162 * t162;
f32 t169 = __builtin_elementwise_fma(t158, t158, t168);
f32 v176 = At<f32>(G_71013BE960, 0);
f32 t170 = __builtin_elementwise_fma(t166, t166, t169);
if (!(t170 >= v176)) {
m523 = m501;
m524 = m502;
m525 = m503;
m532 = m510;
m534 = m512;
goto tail30;
}
v4f t171 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t162, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t158, vdupq_n_f32(0), 0), 1);
m543 = t171;
m553 = t166;
m545 = m501;
m546 = m502;
m547 = m503;
m554 = m510;
m556 = m512;
goto tail31;
}
tail30:;
{
f64 v177 = At<f64>(frame, 0x190);
f32 v178 = At<f32>(frame, 0x1B0);
f32 v179 = At<f32>(frame, 0x1A0);
v4f t172 = vsetq_lane_f32(v179, vreinterpretq_f32_f64(vsetq_lane_f64(v177, vdupq_n_f64(0), 0)), 1);
m543 = t172;
m553 = v178;
m545 = m523;
m546 = m524;
m547 = m525;
m554 = m532;
m556 = m534;
goto tail31;
}
tail31:;
{
u32 t173 = __builtin_bit_cast(u32, vgetq_lane_f32(m543, 0));
v4f m585;
f32 m584;
f32 m587;
if ((u32)(0x7F800000u & (u32)~t173) == 0) {
m585 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m584 = 0.0f;
m587 = 0.0f;
} else {
f32 t174 = vgetq_lane_f32(m543, 1);
u32 t175 = __builtin_bit_cast(u32, t174);
v4f m578;
f32 m577;
f32 m580;
if ((u32)(0x7F800000u & (u32)~t175) == 0) {
m578 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m577 = 0.0f;
m580 = 0.0f;
} else {
u32 t176 = __builtin_bit_cast(u32, m553);
v4f m572;
f32 m571;
f32 m574;
if ((u32)(0x7F800000u & (u32)~t176) == 0) {
m572 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m571 = 0.0f;
m574 = 0.0f;
} else {
f32 t177 = t174 * t174;
f32 t178 = __builtin_elementwise_fma(vgetq_lane_f32(m543, 0), vgetq_lane_f32(m543, 0), t177);
f32 v180 = At<f32>(G_71013BE960, 0);
f32 t179 = __builtin_elementwise_fma(m553, m553, t178);
v4f m567;
f32 m566;
f32 m569;
if (!(t179 >= v180)) {
m567 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m566 = 0.0f;
m569 = 0.0f;
} else {
f64 t180 = __builtin_bit_cast(f64, (u64)t176);
v4f t181 = vcombine_f32(vmul_f32(vget_low_f32(m543), vget_low_f32(m543)), vdup_n_f32(0));
v4f t182 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t180, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m543), 1));
v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t180, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t180, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t184 = vcombine_f32(vget_low_f32(vaddq_f32(t183, t181)), vdup_n_f32(0));
v4f t185 = vcombine_f32(vpadd_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
v4f t186 = vcombine_f32(vrsqrte_f32(vget_low_f32(t185)), vdup_n_f32(0));
v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t186)), vdup_n_f32(0));
v4f t188 = vcombine_f32(vrsqrts_f32(vget_low_f32(t185), vget_low_f32(t187)), vdup_n_f32(0));
v4f t189 = vcombine_f32(vmul_f32(vget_low_f32(t186), vget_low_f32(t188)), vdup_n_f32(0));
v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t189)), vdup_n_f32(0));
v4f t191 = vcombine_f32(vrsqrts_f32(vget_low_f32(t185), vget_low_f32(t190)), vdup_n_f32(0));
v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t191)), vdup_n_f32(0));
v4f t193 = vmulxq_laneq_f32(t182, t192, 0);
f32 t194 = vgetq_lane_f32(t193, 2);
f32 t195 = vgetq_lane_f32(t193, 1);
m567 = t193;
m566 = t195;
m569 = t194;
}
m572 = m567;
m571 = m566;
m574 = m569;
}
m578 = m572;
m577 = m571;
m580 = m574;
}
m585 = m578;
m584 = m577;
m587 = m580;
}
m599 = m585;
m598 = m584;
m601 = m587;
m592 = m545;
m593 = m546;
m594 = m547;
m603 = m554;
m605 = m556;
goto tail32;
}
tail32:;
{
f32 v181 = At<f32>(frame, 0xD8);
f32 v182 = At<f32>(frame, 0xDC);
f32 v183 = At<f32>(frame, 0xE4);
At<f32>(frame, 0x1B8) = vgetq_lane_f32(m599, 0);
At<f32>(frame, 0x1BC) = m598;
f32 v184 = At<f32>(frame, 0xD0);
At<f32>(frame, 0x1C0) = m601;
f32 t196 = v182 - v184;
f32 t197 = v183 - v181;
v4f t198 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f32 t199 = t196 * t196;
f32 t200 = __builtin_elementwise_fma(t197, t197, t199);
f32 m614;
v4f m616;
if (!(t200 > 0.0f)) {
m614 = 0.0f;
m616 = vsetq_lane_f32(v184, vdupq_n_f32(0), 0);
} else {
f64 v185 = At<f64>(G_71013BF2E0, 0);
v4f t201 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t200, vdupq_n_f32(0), 0), 0), t198, 0);
v4f t202 = vcombine_f32(vget_low_f32(vmaxq_f32(t201, vreinterpretq_f32_f64(vsetq_lane_f64(v185, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t203 = vcombine_f32(vrsqrte_f32(vget_low_f32(t202)), vdup_n_f32(0));
v4f t204 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t203)), vdup_n_f32(0));
v4f t205 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t204)), vdup_n_f32(0));
v4f t206 = vcombine_f32(vmul_f32(vget_low_f32(t203), vget_low_f32(t205)), vdup_n_f32(0));
v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
v4f t208 = vcombine_f32(vrsqrts_f32(vget_low_f32(t202), vget_low_f32(t207)), vdup_n_f32(0));
v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t208)), vdup_n_f32(0));
f32 t210 = t200 * vgetq_lane_f32(t209, 0);
m614 = t210;
m616 = t207;
}
m618 = m614;
m626 = m599;
m625 = m598;
m628 = m601;
m630 = t198;
m629 = m616;
m619 = m592;
m620 = m593;
m621 = m594;
m631 = m603;
m633 = m605;
goto tail33;
}
tail33:;
{
f32 v186 = At<f32>(frame, 0x1A4);
f32 v187 = At<f32>(G_71013BECA4, 0);
f32 t211 = m618 * v187;
u64 v188 = self->mUnk08;
u32 v189 = (u32)At<u8>((void*)v188, 0xC7);
f32 t212 = vgetq_lane_f32(m626, 0) * t211;
f32 v190 = At<f32>(frame, 0x194);
f32 t213 = t211 * m625;
f32 t214 = t211 * m628;
f32 t215 = t212 + v190;
f32 v191 = At<f32>(frame, 0x1B4);
f32 t216 = t213 + v186;
f32 t217 = t214 + v191;
At<f32>(frame, 0x194) = t215;
At<f32>(frame, 0x1A4) = t216;
At<f32>(frame, 0x1B4) = t217;
if (!(v189 == 0)) {
u64 v192 = self->mUnk18;
At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m630), 0);
At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m630), 1);
u64 v193 = At<u64>((void*)v192, 0x0);
u64 v194 = At<u64>((void*)v193, 0x10);
new ((frame + 0x430)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v194)(v192, (frame + 0x188), t217, t215, t216, v191, v186, m628, vgetq_lane_f32(m629, 0), vgetq_lane_f32(m630, 0)));
u64 v195 = At<u64>(frame, 0x430);
At<u64>(frame, 0xD0) = v195;
u64 v196 = At<u64>(frame, 0x440);
u64 v197 = At<u64>(frame, 0x438);
At<u64>(frame, 0xD8) = v197;
At<u64>(frame, 0xE0) = v196;
f32 v198 = At<f32>(frame, 0xD0);
f32 v199 = At<f32>(frame, 0xD4);
f32 v200 = At<f32>(frame, 0xD8);
f32 v201 = At<f32>(frame, 0xDC);
f32 t218 = v198 + v201;
f32 v202 = At<f32>(frame, 0xE0);
f32 v203 = At<f32>(frame, 0xE4);
f32 t219 = v199 + v202;
f32 t220 = v200 + v203;
f32 t221 = t218 * 0.5f;
f32 t222 = t219 * 0.5f;
f32 t223 = t220 * 0.5f;
f32 t224 = m619 - t221;
f32 t225 = m620 - t222;
f32 t226 = m621 - t223;
f32 t227 = t224 * t224;
f32 t228 = __builtin_elementwise_fma(t225, t225, t227);
f32 t229 = __builtin_elementwise_fma(t226, t226, t228);
f32 m641;
if (!(t229 > 0.0f)) {
m641 = 0.0f;
} else {
u64 v204 = At<u64>(frame, 0x10);
u64 v205 = At<u64>(frame, 0x18);
f64 v206 = At<f64>(G_71013BF2E0, 0);
v4f t230 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t229, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v204), vcreate_u64(v205))), 0);
v4f t231 = vcombine_f32(vget_low_f32(vmaxq_f32(t230, vreinterpretq_f32_f64(vsetq_lane_f64(v206, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t232 = vcombine_f32(vrsqrte_f32(vget_low_f32(t231)), vdup_n_f32(0));
v4f t233 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t232)), vdup_n_f32(0));
v4f t234 = vcombine_f32(vrsqrts_f32(vget_low_f32(t231), vget_low_f32(t233)), vdup_n_f32(0));
v4f t235 = vcombine_f32(vmul_f32(vget_low_f32(t232), vget_low_f32(t234)), vdup_n_f32(0));
v4f t236 = vcombine_f32(vmul_f32(vget_low_f32(t235), vget_low_f32(t235)), vdup_n_f32(0));
v4f t237 = vcombine_f32(vrsqrts_f32(vget_low_f32(t231), vget_low_f32(t236)), vdup_n_f32(0));
v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t235), vget_low_f32(t237)), vdup_n_f32(0));
f32 t239 = t229 * vgetq_lane_f32(t238, 0);
m641 = t239;
}
m651 = m641;
goto tail34;
}
m1093 = m631;
m1101 = a2;
m1095 = m633;
m1092 = m628;
goto tail54;
}
tail34:;
{
u64 v207 = self->mUnk08;
f32 v208 = At<f32>((void*)v207, 0xBC);
f32 t240 = m651 - v208;
f32 t241 = 0.0f - t240;
f32 t242 = (t241 >= 0.0f) ? 0.0f : t240;
m1093 = t242;
m1101 = a2;
m1095 = JUNK_X(1);
m1092 = JUNK_S(5);
goto tail54;
}
tail35:;
{
v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m659, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m659, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t244 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m660, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m659, vdupq_n_f64(0), 0))), 1));
v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m660, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m660, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t246 = vcombine_f32(vget_low_f32(vaddq_f32(t245, t243)), vdup_n_f32(0));
v4f t247 = vcombine_f32(vpadd_f32(vget_low_f32(t246), vget_low_f32(t246)), vdup_n_f32(0));
v4f t248 = vcombine_f32(vrsqrte_f32(vget_low_f32(t247)), vdup_n_f32(0));
v4f t249 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t248)), vdup_n_f32(0));
v4f t250 = vcombine_f32(vrsqrts_f32(vget_low_f32(t247), vget_low_f32(t249)), vdup_n_f32(0));
v4f t251 = vcombine_f32(vmul_f32(vget_low_f32(t248), vget_low_f32(t250)), vdup_n_f32(0));
v4f t252 = vcombine_f32(vmul_f32(vget_low_f32(t251), vget_low_f32(t251)), vdup_n_f32(0));
v4f t253 = vcombine_f32(vrsqrts_f32(vget_low_f32(t247), vget_low_f32(t252)), vdup_n_f32(0));
v4f t254 = vcombine_f32(vmul_f32(vget_low_f32(t251), vget_low_f32(t253)), vdup_n_f32(0));
v4f t255 = vmulxq_laneq_f32(t244, t254, 0);
f32 t256 = vgetq_lane_f32(t255, 2);
f32 t257 = vgetq_lane_f32(t255, 1);
m688 = t257;
m689 = t255;
m690 = t256;
m693 = m663;
m699 = m669;
m695 = m665;
goto tail37;
}
tail36:;
{
m688 = 0.0f;
m689 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
m690 = 0.0f;
m693 = m677;
m699 = m683;
m695 = m679;
goto tail37;
}
tail37:;
{
f32 v209 = At<f32>(frame, 0x18C);
f32 t258 = m688 * v209;
f32 v210 = At<f32>(frame, 0x198);
f32 v211 = At<f32>(frame, 0x19C);
f32 v212 = At<f32>(frame, 0x188);
f32 t259 = m688 * v211;
f32 t260 = __builtin_elementwise_fma(v210, vgetq_lane_f32(m689, 0), t259);
f32 v213 = At<f32>(frame, 0x1A8);
f32 v214 = At<f32>(frame, 0x1AC);
f32 t261 = __builtin_elementwise_fma(v212, vgetq_lane_f32(m689, 0), t258);
f32 t262 = m688 * v214;
f32 v215 = At<f32>(frame, 0x190);
f32 v216 = At<f32>(frame, 0x1A0);
f32 t263 = __builtin_elementwise_fma(v213, vgetq_lane_f32(m689, 0), t262);
f32 v217 = At<f32>(frame, 0x1B0);
f32 t264 = __builtin_elementwise_fma(v215, m690, t261);
f32 t265 = __builtin_elementwise_fma(v216, m690, t260);
f32 t266 = __builtin_elementwise_fma(v217, m690, t263);
At<f32>(frame, 0x1B8) = t264;
At<f32>(frame, 0x1BC) = t265;
At<f32>(frame, 0x1C0) = t266;
m1093 = m693;
m1101 = m699;
m1095 = m695;
m1092 = v215;
goto tail54;
}
tail38:;
{
Fn_memcpy((frame + 0x188), (u64)(u64)(frame + 0x430), 0x30);
u64 v218 = self->mUnk18;
u64 v219 = At<u64>((void*)v218, 0x0);
u64 v220 = At<u64>((void*)v219, 0x10);
new ((frame + 0x430)) Result(((Result (*)(u64, void*))v220)(v218, (frame + 0x188)));
f32 v221 = At<f32>(frame, 0x430);
f32 v222 = At<f32>(frame, 0x43C);
f32 t267 = v221 + v222;
f32 v223 = At<f32>(frame, 0x434);
f32 v224 = At<f32>(frame, 0x438);
f32 v225 = At<f32>(frame, 0x440);
f32 v226 = At<f32>(frame, 0x444);
f32 t268 = v223 + v225;
f32 t269 = v224 + v226;
f32 t270 = t267 * 0.5f;
f32 t271 = t268 * 0.5f;
f32 t272 = t269 * 0.5f;
if (!(m710 != 0)) {
At<f32>(frame, 0x194) = t270;
At<f32>(frame, 0x1A4) = t271;
At<f32>(frame, 0x1B4) = t272;
}
m715 = t269;
m716 = v224;
m717 = v226;
m713 = t271;
m719 = t270;
m714 = t272;
m718 = m708;
goto tail39;
}
tail39:;
{
u32 v227 = (u32)At<u8>(a3, 0x40);
if (v227 != 0) {
f32 v228 = At<f32>(a3, 0x1C);
f32 v229 = At<f32>(a3, 0x2C);
f32 v230 = At<f32>(a3, 0x3C);
m725 = v228;
m726 = v229;
m727 = v230;
m728 = m715;
m729 = m716;
m730 = m717;
m723 = m713;
m732 = m719;
m724 = m714;
m731 = m718;
goto tail40;
} else {
u64 v231 = At<u64>(a3, 0x8);
new ((frame + 0x430)) Result(Fn_710020E140(a1, v231, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
u32 v232 = (u32)At<u8>(frame, 0x454);
if (v232 == 0) {
goto tail0;
} else {
f32 v233 = At<f32>(frame, 0x430);
f32 v234 = At<f32>(frame, 0x434);
f32 v235 = At<f32>(frame, 0x438);
m725 = v233;
m726 = v234;
m727 = v235;
m728 = JUNK_S(2);
m729 = JUNK_S(3);
m730 = JUNK_S(4);
m723 = m713;
m732 = m719;
m724 = m714;
m731 = m718;
goto tail40;
}
}
}
tail40:;
{
u64 v236 = At<u64>(a3, 0x8);
u64 v237 = At<u64>((void*)v236, 0x38);
f32 v238 = At<f32>((void*)v237, 0x3C);
f32 t273 = __builtin_fabsf(m725 - v238);
f32 v239 = At<f32>(G_71013BEE0C, 0);
if (t273 < v239) {
f32 v240 = At<f32>((void*)v237, 0x40);
f32 t274 = __builtin_fabsf(m726 - v240);
if (!(!(t274 < v239))) {
f32 v241 = At<f32>((void*)v237, 0x44);
f32 t275 = __builtin_fabsf(m727 - v241);
if (!(!(t275 < v239))) {
u64 v242 = At<u64>((void*)v236, 0xF0);
At<u8>(frame, 0x1E0) = 0x0;
u64 v243 = (u64)(s32)At<u32>((void*)v236, 0xE8);
if ((u32)v243 == 0) {
m757 = v242;
m758 = v243;
m752 = v242;
m756 = v236;
m739 = v239;
m740 = t275;
m746 = m728;
m747 = m729;
m748 = m730;
m744 = m726;
m743 = m725;
m745 = m727;
m741 = m723;
m750 = m732;
m742 = m724;
m749 = m731;
goto tail41;
}
u64 t276 = (u64)(v243 << 2);
u64 l12 = v242;
u64 l13 = t276;
for (;;) {
u32 v244 = At<u32>((void*)l12, 0x0);
if (v244 == 0x21C57D2Bu) {
m757 = v242;
m758 = v243;
m752 = l12;
m756 = v236;
m739 = v239;
m740 = t275;
m746 = m728;
m747 = m729;
m748 = m730;
m744 = m726;
m743 = m725;
m745 = m727;
m741 = m723;
m750 = m732;
m742 = m724;
m749 = m731;
goto tail41;
} else {
u64 t277 = (u64)(l13 - 0x4ull);
if (l13 != 0x4ull) {
u64 nl12 = (u64)((u64)l12 + 0x4);
u64 nl13 = t277;
l12 = nl12;
l13 = nl13;
continue;
} else {
break;
}
}
}
m774 = (u64)(u64)G_71013CE3C0;
m779 = v236;
m762 = v239;
m763 = t275;
m769 = m728;
m770 = m729;
m771 = m730;
m767 = m726;
m766 = m725;
m768 = m727;
m764 = m723;
m773 = m732;
m765 = m724;
m772 = m731;
goto tail42;
}
}
}
m988 = m726;
m987 = m725;
m989 = m727;
m985 = m723;
m994 = m732;
m986 = m724;
m993 = m731;
m995 = JUNK_X(1);
goto tail50;
}
tail41:;
{
u64 t278 = (u64)&((f32*)(m757))[m758];
u64 m759;
if (m752 == t278) {
m759 = (u64)(u64)G_71013CE3C0;
} else {
u64 v245 = At<u64>((void*)m756, 0xB0);
u64 t279 = (u64)(m752 - m757);
u64 t280 = (u64)(v245 + t279);
m759 = t280;
}
m774 = m759;
m779 = m756;
m762 = m739;
m763 = m740;
m769 = m746;
m770 = m747;
m771 = m748;
m767 = m744;
m766 = m743;
m768 = m745;
m764 = m741;
m773 = m750;
m765 = m742;
m772 = m749;
goto tail42;
}
tail42:;
{
u32 v246 = At<u32>((void*)m774, 0x0);
if ((u32)(v246 + 0x1u) != 0) {
m845 = v246;
m827 = m762;
m828 = m763;
m834 = m769;
m835 = m770;
m836 = m771;
m844 = m779;
m832 = m767;
m831 = m766;
m833 = m768;
m829 = m764;
m838 = m773;
m830 = m765;
m837 = m772;
goto tail45;
} else {
u64 v247 = At<u64>((void*)m779, 0xD0);
u64 v248 = (u64)(s32)At<u32>((void*)m779, 0xC8);
if ((u32)v248 == 0) {
m802 = v247;
m803 = v248;
m797 = v247;
m801 = m779;
m784 = m762;
m785 = m763;
m791 = m769;
m792 = m770;
m793 = m771;
m789 = m767;
m788 = m766;
m790 = m768;
m786 = m764;
m795 = m773;
m787 = m765;
m794 = m772;
goto tail43;
}
u64 t281 = (u64)(v248 << 2);
u64 l14 = v247;
u64 l15 = t281;
for (;;) {
u32 v249 = At<u32>((void*)l14, 0x0);
if (v249 == 0xFBBDACDu) {
m802 = v247;
m803 = v248;
m797 = l14;
m801 = m779;
m784 = m762;
m785 = m763;
m791 = m769;
m792 = m770;
m793 = m771;
m789 = m767;
m788 = m766;
m790 = m768;
m786 = m764;
m795 = m773;
m787 = m765;
m794 = m772;
goto tail43;
} else {
u64 t282 = (u64)(l15 - 0x4ull);
if (l15 != 0x4ull) {
u64 nl14 = (u64)((u64)l14 + 0x4);
u64 nl15 = t282;
l14 = nl14;
l15 = nl15;
continue;
} else {
break;
}
}
}
m819 = (u64)(u64)G_71013CE3C0;
m807 = m762;
m808 = m763;
m814 = m769;
m815 = m770;
m816 = m771;
m824 = m779;
m812 = m767;
m811 = m766;
m813 = m768;
m809 = m764;
m818 = m773;
m810 = m765;
m817 = m772;
goto tail44;
}
}
tail43:;
{
u64 t283 = (u64)&((f32*)(m802))[m803];
u64 m804;
if (m797 != t283) {
u64 v250 = At<u64>((void*)m801, 0xB0);
u64 t284 = (u64)(m797 - m802);
u64 t285 = (u64)(v250 + t284);
m804 = t285;
} else {
m804 = (u64)(u64)G_71013CE3C0;
}
m819 = m804;
m807 = m784;
m808 = m785;
m814 = m791;
m815 = m792;
m816 = m793;
m824 = m801;
m812 = m789;
m811 = m788;
m813 = m790;
m809 = m786;
m818 = m795;
m810 = m787;
m817 = m794;
goto tail44;
}
tail44:;
{
u32 v251 = At<u32>((void*)m819, 0x0);
if ((u32)(v251 + 0x1u) == 0) {
m866 = m824;
m856 = m816;
m852 = m812;
m851 = m811;
m853 = m813;
m849 = m809;
m858 = m818;
m850 = m810;
m857 = m817;
m859 = JUNK_X(1);
goto tail46;
} else {
m845 = v251;
m827 = m807;
m828 = m808;
m834 = m814;
m835 = m815;
m836 = m816;
m844 = m824;
m832 = m812;
m831 = m811;
m833 = m813;
m829 = m809;
m838 = m818;
m830 = m810;
m837 = m817;
goto tail45;
}
}
tail45:;
{
u32 t286 = (u32)(m845 & 0x1FFFFu);
u64 t287 = (u64)((u64)a1 + ((u64)(u32)t286 << 4));
u64 t288 = (u64)((u8*)t287) + 0x570160ull;
u64 v252 = At<u64>((void*)t288, 0x0);
if (v252 == 0) {
m866 = m844;
m856 = m836;
m852 = m832;
m851 = m831;
m853 = m833;
m849 = m829;
m858 = m838;
m850 = m830;
m857 = m837;
m859 = JUNK_X(1);
goto tail46;
} else {
u32 v253 = At<u32>((void*)v252, 0x18);
if (v253 != m845) {
m866 = m844;
m856 = m836;
m852 = m832;
m851 = m831;
m853 = m833;
m849 = m829;
m858 = m838;
m850 = m830;
m857 = m837;
m859 = JUNK_X(1);
goto tail46;
} else {
u32 v254 = (u32)At<u8>((void*)v252, 0x1C);
u32 t289 = (u32)(v254 & 0x6u);
if (t289 != 0x2u) {
m866 = m844;
m856 = m836;
m852 = m832;
m851 = m831;
m853 = m833;
m849 = m829;
m858 = m838;
m850 = m830;
m857 = m837;
m859 = JUNK_X(1);
goto tail46;
} else {
u64 v255 = At<u64>((void*)v252, 0x0);
u64 v256 = At<u64>((void*)v255, 0x18);
Pair2 p32 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v256)(v252, m827, m828, m834, m835, m836);
u64 r32 = p32.x;
u64 y32 = p32.y;
if ((u32)r32 != 0xFBBDACDu) {
m866 = m844;
m856 = JUNK_S(4);
m852 = m832;
m851 = m831;
m853 = m833;
m849 = m829;
m858 = m838;
m850 = m830;
m857 = m837;
m859 = y32;
goto tail46;
} else {
u64 v257 = At<u64>((void*)v252, 0x0);
u64 v258 = At<u64>((void*)v257, 0x80);
Pair2 p33 = ((Pair2 (*)(u64, void*))v258)(v252, a1);
u64 r33 = p33.x;
u64 y33 = p33.y;
if (r33 != 0) {
f64 v259 = At<f64>((void*)r33, 0x28);
f64 v260 = At<f64>((void*)r33, 0x30);
f64 v261 = At<f64>((void*)r33, 0x120);
f64 v262 = At<f64>((void*)r33, 0x128);
f64 t290 = v260 - v262;
f64 v263 = At<f64>((void*)r33, 0x130);
f32 v264 = At<f32>((void*)r33, 0x48);
f32 v265 = At<f32>((void*)r33, 0x4C);
f32 t291 = v265 + v265;
u64 v266 = At<u64>((void*)r33, 0x168);
f64 t292 = v259 - v261;
f64 v267 = At<f64>((void*)r33, 0x38);
f32 t293 = v264 + v264;
f32 t294 = (f32)t290;
f64 t295 = v267 - v263;
f32 v268 = At<f32>((void*)r33, 0x40);
f32 v269 = At<f32>((void*)r33, 0x44);
f32 t296 = (f32)t292;
f32 t297 = v269 + v269;
At<f32>(frame, 0x44C) = t294;
f32 t298 = v268 * t293;
f32 t299 = (f32)t295;
At<f32>(frame, 0x43C) = t296;
f32 t300 = v269 * t297;
f32 t301 = t297 * v264;
f32 t302 = v264 * t293;
f32 t303 = v268 * t297;
f32 t304 = v268 * t291;
f32 t305 = t297 * v265;
f32 t306 = t293 * v265;
f32 t307 = v265 * t291;
At<f32>(frame, 0x45C) = t299;
f32 t308 = 1.0f - t302;
f32 t309 = 1.0f - t300;
f32 t310 = t301 - t304;
f32 t311 = t305 + t298;
f32 t312 = t301 + t304;
f32 t313 = t306 - t303;
f32 t314 = t305 - t298;
f32 t315 = t303 + t306;
f32 t316 = t308 - t307;
f32 t317 = t309 - t307;
f32 t318 = t309 - t302;
At<f32>(frame, 0x434) = t310;
At<f32>(frame, 0x438) = t311;
At<f32>(frame, 0x440) = t312;
At<f32>(frame, 0x448) = t313;
At<f32>(frame, 0x450) = t314;
At<f32>(frame, 0x454) = t315;
At<f32>(frame, 0x430) = t316;
At<f32>(frame, 0x444) = t317;
At<f32>(frame, 0x458) = t318;
u64 v270 = At<u64>((void*)v266, 0x0);
u64 v271 = At<u64>((void*)v270, 0x10);
new ((frame + 0x1C8)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v271)(v266, (frame + 0x430), t296, t294, t299, t312, t318, t314, t302, t317));
m971 = m829;
m977 = m838;
m972 = m830;
m976 = m837;
goto tail49;
} else {
m866 = m844;
m856 = JUNK_S(4);
m852 = m832;
m851 = m831;
m853 = m833;
m849 = m829;
m858 = m838;
m850 = m830;
m857 = m837;
m859 = y33;
goto tail46;
}
}
}
}
}
}
tail46:;
{
u64 v272 = At<u64>((void*)m866, 0xD0);
u64 v273 = (u64)(s32)At<u32>((void*)m866, 0xC8);
if ((u32)v273 == 0) {
m891 = v272;
m892 = v273;
m885 = v272;
m890 = m866;
m880 = m856;
m876 = m852;
m875 = m851;
m877 = m853;
m873 = m849;
m882 = m858;
m874 = m850;
m881 = m857;
m883 = m859;
goto tail47;
}
u64 t319 = (u64)(v273 << 2);
u64 l16 = v272;
u64 l17 = t319;
for (;;) {
u32 v274 = At<u32>((void*)l16, 0x0);
if (v274 == 0x3F069BE4u) {
m891 = v272;
m892 = v273;
m885 = l16;
m890 = m866;
m880 = m856;
m876 = m852;
m875 = m851;
m877 = m853;
m873 = m849;
m882 = m858;
m874 = m850;
m881 = m857;
m883 = m859;
goto tail47;
} else {
u64 t320 = (u64)(l17 - 0x4ull);
if (l17 != 0x4ull) {
u64 nl16 = (u64)((u64)l16 + 0x4);
u64 nl17 = t320;
l16 = nl16;
l17 = nl17;
continue;
} else {
break;
}
}
}
m909 = (u64)(u64)G_71013CE3C0;
m905 = m856;
m901 = m852;
m900 = m851;
m902 = m853;
m898 = m849;
m907 = m858;
m899 = m850;
m906 = m857;
m908 = m859;
goto tail48;
}
tail47:;
{
u64 t321 = (u64)&((f32*)(m891))[m892];
u64 m893;
if (m885 != t321) {
u64 v275 = At<u64>((void*)m890, 0xB0);
u64 t322 = (u64)(m885 - m891);
u64 t323 = (u64)(v275 + t322);
m893 = t323;
} else {
m893 = (u64)(u64)G_71013CE3C0;
}
m909 = m893;
m905 = m880;
m901 = m876;
m900 = m875;
m902 = m877;
m898 = m873;
m907 = m882;
m899 = m874;
m906 = m881;
m908 = m883;
goto tail48;
}
tail48:;
{
u32 v276 = At<u32>((void*)m909, 0x0);
u64 m962;
if ((u32)(v276 + 0x1u) == 0) {
m962 = m908;
} else {
u64 t324 = (u64)((u64)v276 & 0x1FFFFull);
u64 t325 = (u64)((u64)a1 + (t324 << 4));
u64 t326 = (u64)((u8*)t325) + 0x570160ull;
u64 v277 = At<u64>((void*)t326, 0x0);
u64 m949;
if (v277 == 0) {
m949 = m908;
} else {
u32 v278 = At<u32>((void*)v277, 0x18);
u64 m936;
if (v278 != v276) {
m936 = m908;
} else {
u32 v279 = (u32)At<u8>((void*)v277, 0x1C);
u32 t327 = (u32)(v279 & 0x6u);
u64 m923;
if (t327 != 0x2u) {
m923 = m908;
} else {
u64 v280 = At<u64>((void*)v277, 0x0);
u64 v281 = At<u64>((void*)v280, 0x18);
Pair2 p35 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v281)(v277, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m905);
u64 r35 = p35.x;
u64 y35 = p35.y;
if (!((u32)r35 != 0x3F069BE4u)) {
u64 v282 = At<u64>((void*)v277, 0x0);
u64 v283 = At<u64>((void*)v282, 0x70);
new ((frame + 0x430)) Result(((Result (*)(u64, void*))v283)(v277, a1));
u64 v284 = At<u64>(frame, 0x430);
u64 v285 = At<u64>(frame, 0x438);
At<u64>(frame, 0x1C8) = v284;
At<u64>(frame, 0x1D0) = v285;
u64 v286 = At<u64>(frame, 0x440);
At<u64>(frame, 0x1D8) = v286;
m971 = m898;
m977 = m907;
m972 = m899;
m976 = m906;
goto tail49;
}
m923 = y35;
}
m936 = m923;
}
m949 = m936;
}
m962 = m949;
}
m988 = m901;
m987 = m900;
m989 = m902;
m985 = m898;
m994 = m907;
m986 = m899;
m993 = m906;
m995 = m962;
goto tail50;
}
tail49:;
{
f32 v287 = At<f32>(frame, 0x1C8);
f32 v288 = At<f32>(frame, 0x1D4);
f32 t328 = v287 + v288;
f32 v289 = At<f32>(frame, 0x1CC);
f32 v290 = At<f32>(frame, 0x1D0);
f32 v291 = At<f32>(frame, 0x1D8);
f32 v292 = At<f32>(frame, 0x1DC);
f32 t329 = v289 + v291;
f32 t330 = v290 + v292;
f32 t331 = t328 * 0.5f;
f32 t332 = t329 * 0.5f;
f32 t333 = t330 * 0.5f;
m988 = t332;
m987 = t331;
m989 = t333;
m985 = m971;
m994 = m977;
m986 = m972;
m993 = m976;
m995 = JUNK_X(1);
goto tail50;
}
tail50:;
{
u64 v293 = self->mUnk08;
f32 v294 = At<f32>((void*)v293, 0xC0);
f32 t334 = v294 * 0.0f;
f32 t335 = m988 + v294;
f32 t336 = m987 + t334;
f32 t337 = m989 + t334;
f32 t338 = t335 - m985;
f32 t339 = t336 - m994;
f32 t340 = t337 - m986;
u32 t341 = __builtin_bit_cast(u32, t339);
u32 t342 = (u32)(0x7F800000u & ~ t341);
u32 t343 = __builtin_bit_cast(u32, t338);
u32 t344 = (u32)(0x7F800000u & ~ t343);
u32 t345 = __builtin_bit_cast(u32, t340);
u32 t346 = (u32)(0x7F800000u & ~ t345);
if (((t342 != 0x0u) ? t344 != 0x0u : 0) ? t346 == 0x0u : 1) {
m1026 = v293;
m1016 = m993;
m1018 = m995;
goto tail51;
}
f32 t347 = t338 * t338;
f32 t348 = __builtin_elementwise_fma(t339, t339, t347);
f32 v295 = At<f32>(G_71013BE960, 0);
f32 t349 = __builtin_elementwise_fma(t340, t340, t348);
if (!(t349 >= v295)) {
m1026 = v293;
m1016 = m993;
m1018 = m995;
goto tail51;
}
m1028 = t339;
m1029 = t338;
m1035 = t340;
m1048 = v293;
m1038 = m993;
m1040 = m995;
goto tail52;
}
tail51:;
{
f32 v296 = At<f32>(frame, 0x190);
f32 v297 = At<f32>(frame, 0x1A0);
f32 v298 = At<f32>(frame, 0x1B0);
m1028 = v296;
m1029 = v297;
m1035 = v298;
m1048 = m1026;
m1038 = m1016;
m1040 = m1018;
goto tail52;
}
tail52:;
{
f32 t350 = m1028 * m1028;
f32 t351 = __builtin_elementwise_fma(m1029, m1029, t350);
f32 t352 = __builtin_elementwise_fma(m1035, m1035, t351);
f32 m1050;
if (!(t352 > 0.0f)) {
m1050 = 0.0f;
} else {
v4f t353 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
f64 v299 = At<f64>(G_71013BF2E0, 0);
v4f t354 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t352, vdupq_n_f32(0), 0), 0), t353, 0);
v4f t355 = vcombine_f32(vget_low_f32(vmaxq_f32(t354, vreinterpretq_f32_f64(vsetq_lane_f64(v299, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
v4f t356 = vcombine_f32(vrsqrte_f32(vget_low_f32(t355)), vdup_n_f32(0));
v4f t357 = vcombine_f32(vmul_f32(vget_low_f32(t356), vget_low_f32(t356)), vdup_n_f32(0));
v4f t358 = vcombine_f32(vrsqrts_f32(vget_low_f32(t355), vget_low_f32(t357)), vdup_n_f32(0));
v4f t359 = vcombine_f32(vmul_f32(vget_low_f32(t356), vget_low_f32(t358)), vdup_n_f32(0));
v4f t360 = vcombine_f32(vmul_f32(vget_low_f32(t359), vget_low_f32(t359)), vdup_n_f32(0));
v4f t361 = vcombine_f32(vrsqrts_f32(vget_low_f32(t355), vget_low_f32(t360)), vdup_n_f32(0));
v4f t362 = vcombine_f32(vmul_f32(vget_low_f32(t359), vget_low_f32(t361)), vdup_n_f32(0));
f32 t363 = t352 * vgetq_lane_f32(t362, 0);
m1050 = t363;
}
m1073 = m1048;
m1061 = m1050;
m1053 = m1028;
m1054 = m1029;
m1060 = m1035;
m1063 = m1038;
m1065 = m1040;
goto tail53;
}
tail53:;
{
u32 v300 = (u32)At<u8>((void*)m1073, 0xC7);
f32 t364 = 1.0f / m1061;
f32 t365 = m1053 * t364;
f32 t366 = m1054 * t364;
f32 t367 = m1060 * t364;
At<f32>(frame, 0x1B8) = t365;
At<f32>(frame, 0x1BC) = t366;
At<f32>(frame, 0x1C0) = t367;
f32 m1078;
if (v300 == 0) {
m1078 = m1063;
} else {
f32 v301 = At<f32>((void*)m1073, 0xBC);
f32 t368 = m1061 - v301;
f32 t369 = 0.0f - t368;
f32 t370 = (t369 >= 0.0f) ? 0.0f : t368;
m1078 = t370;
}
m1093 = m1078;
m1101 = a2;
m1095 = m1065;
m1092 = JUNK_S(5);
goto tail54;
}
tail54:;
{
u64 v302 = self->mUnk08;
f32 v303 = At<f32>((void*)v302, 0xB4);
if (!(v303 > 0.0f)) {
m1108 = v303;
m1129 = m1101;
m1123 = m1095;
m1120 = m1092;
m1121 = m1093;
goto tail55;
} else {
if (!(m1093 > v303)) {
m1108 = v303;
m1129 = m1101;
m1123 = m1095;
m1120 = m1092;
m1121 = m1093;
goto tail55;
} else {
goto tail0;
}
}
}
tail55:;
{
u64 v304 = At<u64>(a3, 0x8);
At<u8>(frame, 0xD4) = 0x0;
At<void*>(frame, 0x170) = (frame + 0xDC);
At<u32>(frame, 0x28) = 0x0;
At<u64>(frame, 0x178) = 0x0;
At<u64>(frame, 0x180) = 0x0;
u64 v305 = (u64)(s32)At<u32>((void*)v304, 0xC8);
At<u8>(frame, 0x2C) = 0x0;
At<u32>(frame, 0x30) = 0x0;
At<void*>(frame, 0xC8) = (frame + 0x34);
At<u32>(frame, 0xD0) = 0x0;
At<u32>(frame, 0xD8) = 0x0;
At<u64>(frame, 0x160) = 0x0;
At<u64>(frame, 0x168) = 0x0;
At<u32>(frame, 0x160) = 0x0;
At<u64>(frame, 0xB8) = 0x0;
At<u64>(frame, 0xC0) = 0x0;
u64 m1168;
f32 m1167;
if ((u32)v305 == 0) {
m1168 = m1123;
m1167 = m1120;
} else {
u64 v306 = At<u64>((void*)v304, 0xD0);
u64 t371 = (u64)(v305 << 2);
u64 m1136;
u64 l18 = 0x0;
u64 l19 = v306;
u64 l20 = t371;
for (;;) {
u32 v307 = At<u32>((void*)l19, 0x0);
u64 t372 = (u64)((v307 == 0xFBBDACDu) ? l18 + 1 : l18);
u64 t373 = (u64)(l20 - 0x4ull);
if (l20 != 0x4ull) {
u64 nl18 = t372;
u64 nl19 = (u64)((u64)l19 + 0x4);
u64 nl20 = t373;
l18 = nl18;
l19 = nl19;
l20 = nl20;
continue;
} else {
m1136 = t372;
break;
}
}
u64 m1152;
f32 m1151;
if (m1136 != 0) {
Pair2 p37 = Fn_710026E1E0((frame + 0xD0), m1136, m1108, 0.0f, 0.0f, 0.0f);
u64 r37 = p37.x;
u64 y37 = p37.y;
u64 v308 = (u64)(s32)At<u32>((void*)v304, 0xA8);
if (!((u32)v308 == 0)) {
u64 l21 = y37;
u64 l22 = v308;
u64 l23 = 0x0;
for (;;) {
u64 v309 = At<u64>((void*)v304, 0xD0);
u64 t374 = (u64)((u8*)v309) + l23;
u32 v310 = At<u32>((void*)t374, 0x0);
u64 m1143;
if (v310 == 0xFBBDACDu) {
u64 v311 = At<u64>((void*)v304, 0xB0);
u64 t375 = (u64)(v311 + l23);
Pair2 p38 = Fn_710026DFF8((frame + 0xD0), t375);
u64 r38 = p38.x;
u64 y38 = p38.y;
m1143 = y38;
} else {
m1143 = l21;
}
m1193 = l23;
m1192 = l22;
m1189 = m1143;
m1191 = v304;
m1190 = m1129;
m1187 = m1121;
goto tail56;
}
}
m1152 = y37;
m1151 = JUNK_S(5);
} else {
m1152 = m1136;
m1151 = m1120;
}
m1168 = m1152;
m1167 = m1151;
}
m1238 = m1129;
m1232 = m1168;
m1229 = m1167;
m1230 = m1121;
goto tail57;
}
tail56:;
{
u64 t376 = (u64)(m1192 - 0x1ull);
u64 m1213;
if (m1192 != 0x1ull) {
u64 m1206;
u64 l24 = m1189;
u64 l25 = t376;
u64 l26 = (u64)((u64)m1193 + 0x4);
for (;;) {
u64 v312 = At<u64>((void*)m1191, 0xD0);
u64 t377 = (u64)((u8*)v312) + l26;
u32 v313 = At<u32>((void*)t377, 0x0);
u64 m1200;
if (v313 == 0xFBBDACDu) {
u64 v314 = At<u64>((void*)m1191, 0xB0);
u64 t378 = (u64)(v314 + l26);
Pair2 p39 = Fn_710026DFF8((frame + 0xD0), t378);
u64 r39 = p39.x;
u64 y39 = p39.y;
m1200 = y39;
} else {
m1200 = l24;
}
u64 t379 = (u64)(l25 - 0x1ull);
if (l25 != 0x1ull) {
u64 nl24 = m1200;
u64 nl25 = t379;
u64 nl26 = (u64)((u64)l26 + 0x4);
l24 = nl24;
l25 = nl25;
l26 = nl26;
continue;
} else {
m1206 = m1200;
break;
}
}
m1213 = m1206;
} else {
m1213 = m1189;
}
m1238 = m1190;
m1232 = m1213;
m1229 = JUNK_S(5);
m1230 = m1187;
goto tail57;
}
tail57:;
{
u64 v315 = At<u64>((void*)m1238, 0x0);
u64 v316 = At<u64>((void*)v315, 0x10);
u64 r40 = ((u64 (*)(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32))v316)(m1238, m1232, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), m1229, JUNK_S(6), JUNK_S(7));
u64 v317 = (u64)(s32)At<u32>((void*)r40, 0xC8);
At<u32>(frame, 0x28) = 0x0;
At<u32>(frame, 0x30) = 0x0;
At<u32>(frame, 0xB8) = 0x0;
if (!((u32)v317 == 0)) {
u64 v318 = At<u64>((void*)r40, 0xD0);
u64 t380 = (u64)(v317 << 2);
u64 m1245;
u64 l27 = 0x0;
u64 l28 = v318;
u64 l29 = t380;
for (;;) {
u32 v319 = At<u32>((void*)l28, 0x0);
u64 t381 = (u64)((v319 == 0xFBBDACDu) ? l27 + 1 : l27);
u64 t382 = (u64)(l29 - 0x4ull);
if (l29 != 0x4ull) {
u64 nl27 = t381;
u64 nl28 = (u64)((u64)l28 + 0x4);
u64 nl29 = t382;
l27 = nl27;
l28 = nl28;
l29 = nl29;
continue;
} else {
m1245 = t381;
break;
}
}
if (m1245 != 0) {
u64 r41 = ((u64 (*)(void*, u64))Fn_710026E1E0)((frame + 0x28), m1245);
u64 v320 = (u64)(s32)At<u32>((void*)r40, 0xA8);
if (!((u32)v320 == 0)) {
u64 l30 = r41;
u64 l31 = 0x0;
u64 l32 = v320;
u64 l33 = 0x0;
for (;;) {
u64 v321 = At<u64>((void*)r40, 0xD0);
u64 t383 = (u64)((u8*)v321) + l33;
u32 v322 = At<u32>((void*)t383, 0x0);
u64 m1252;
u64 m1254;
f32 m1248;
f32 m1249;
f32 m1250;
f32 m1251;
if (v322 == 0xFBBDACDu) {
u64 v323 = At<u64>((void*)r40, 0xB0);
u64 t384 = (u64)(v323 + l33);
Floats4f r42 = ((Floats4f (*)(void*, u64))Fn_710026DFF8)((frame + 0x28), t384);
u64 xj42_0 = JUNK_X(0);
m1252 = xj42_0;
m1254 = JUNK_X(2);
m1248 = r42.f0;
m1249 = r42.f1;
m1250 = r42.f2;
m1251 = r42.f3;
} else {
m1252 = l30;
m1254 = l31;
m1248 = JUNK_S(0);
m1249 = JUNK_S(1);
m1250 = JUNK_S(2);
m1251 = JUNK_S(3);
}
m1286 = l33;
m1285 = l32;
m1281 = m1252;
m1283 = m1254;
m1284 = r40;
m1269 = m1248;
m1270 = m1249;
m1277 = m1250;
m1278 = m1251;
m1279 = m1230;
goto tail58;
}
}
}
}
m1317 = JUNK_S(0);
m1318 = JUNK_S(1);
m1325 = JUNK_S(2);
m1326 = JUNK_S(3);
m1327 = m1230;
goto tail59;
}
tail58:;
{
u64 t385 = (u64)(m1285 - 0x1ull);
f32 m1307;
f32 m1308;
f32 m1309;
f32 m1310;
if (m1285 != 0x1ull) {
f32 m1298;
f32 m1299;
f32 m1300;
f32 m1301;
u64 l34 = m1281;
u64 l35 = m1283;
u64 l36 = t385;
u64 l37 = (u64)((u64)m1286 + 0x4);
for (;;) {
u64 v324 = At<u64>((void*)m1284, 0xD0);
u64 t386 = (u64)((u8*)v324) + l37;
u32 v325 = At<u32>((void*)t386, 0x0);
u64 m1294;
u64 m1296;
f32 m1290;
f32 m1291;
f32 m1292;
f32 m1293;
if (v325 == 0xFBBDACDu) {
u64 v326 = At<u64>((void*)m1284, 0xB0);
u64 t387 = (u64)(v326 + l37);
Floats4f r43 = ((Floats4f (*)(void*, u64))Fn_710026DFF8)((frame + 0x28), t387);
u64 xj43_0 = JUNK_X(0);
m1294 = xj43_0;
m1296 = JUNK_X(2);
m1290 = r43.f0;
m1291 = r43.f1;
m1292 = r43.f2;
m1293 = r43.f3;
} else {
m1294 = l34;
m1296 = l35;
m1290 = JUNK_S(0);
m1291 = JUNK_S(1);
m1292 = JUNK_S(2);
m1293 = JUNK_S(3);
}
u64 t388 = (u64)(l36 - 0x1ull);
if (l36 != 0x1ull) {
u64 nl34 = m1294;
u64 nl35 = m1296;
u64 nl36 = t388;
u64 nl37 = (u64)((u64)l37 + 0x4);
l34 = nl34;
l35 = nl35;
l36 = nl36;
l37 = nl37;
continue;
} else {
m1298 = m1290;
m1299 = m1291;
m1300 = m1292;
m1301 = m1293;
break;
}
}
m1307 = m1298;
m1308 = m1299;
m1309 = m1300;
m1310 = m1301;
} else {
m1307 = m1269;
m1308 = m1270;
m1309 = m1277;
m1310 = m1278;
}
m1317 = m1307;
m1318 = m1308;
m1325 = m1309;
m1326 = m1310;
m1327 = m1279;
goto tail59;
}
tail59:;
{
u32 v327 = At<u32>(frame, 0xD0);
At<u32>(frame, 0x24) = v3;
u32 v328 = At<u32>(frame, 0x28);
u32 t389 = (u32)(v328 + v327);
u32 m1348;
u64 m1345;
f32 m1340;
f32 m1341;
f32 m1342;
f32 m1343;
if ((u32)(v328 + v327) != 0) {
u64 t390 = (u64)((u64)((s64)(u64)((u64)t389 << 32) >> 32) << 2);
u64 r44 = Fn_AllocTagged(t390, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
u32 v329 = At<u32>(frame, 0xD0);
At<u64>(frame, 0x180) = r44;
At<u32>(frame, 0x17C) = t389;
m1348 = v329;
m1345 = r44;
m1340 = JUNK_S(0);
m1341 = JUNK_S(1);
m1342 = JUNK_S(2);
m1343 = JUNK_S(3);
} else {
m1348 = v327;
m1345 = 0x0;
m1340 = m1317;
m1341 = m1318;
m1342 = m1325;
m1343 = m1326;
}
m1371 = m1348;
m1363 = m1345;
m1350 = m1340;
m1351 = m1341;
m1358 = m1342;
m1359 = m1343;
m1360 = m1327;
goto tail60;
}
tail60:;
{
u64 v330 = At<u64>(frame, 0x170);
u64 t391 = (u64)(s32)m1371;
Floats4f r45 = Fn_71002DF2CC((frame + 0x178), m1363, t391, v330);
u64 v331 = At<u64>(frame, 0x180);
u64 v332 = (u64)(s32)At<u32>(frame, 0x178);
u64 t392 = (u64)&((f32*)(v331))[v332];
u64 v333 = At<u64>(frame, 0xC8);
u64 v334 = (u64)(s32)At<u32>(frame, 0x28);
Fn_71002DF2CC((frame + 0x178), t392, v334, v333);
u64 r47 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
At<u8>((void*)r47, 0x1C) = 0x0;
At<void*>((void*)r47, 0x0) = G_71017BE9A0;
u64 v335 = (u64)(s32)At<u32>(frame, 0x178);
At<u32>((void*)r47, 0x8) = 0x1;
u64 v336 = At<u64>(frame, 0x180);
At<u32>((void*)r47, 0x20) = 0x0;
At<u64>((void*)r47, 0x30) = 0x0;
At<void*>((void*)r47, 0x38) = (u8*)r47 + 0x24;
At<u32>((void*)r47, 0x18) = (u32)v335;
At<void*>((void*)r47, 0x10) = G_71017BEA00;
At<u64>((void*)r47, 0x28) = 0x0;
Floats4f r48 = Fn_71002DBFFC((u8*)r47 + 0x18, v335);
u32 v337 = (u32)At<u8>((void*)r47, 0x1C);
if (v337 == 0) {
if (!((u32)v335 == 0)) {
u32 v338 = At<u32>((void*)r47, 0x20);
if (!(((v338 >> 31) & 1) != 0)) {
u64 t393 = (u64)(s32)v338;
if ((u32)t393 != 0) {
u64 t394 = (u64)&((f32*)(r47))[v335];
u64 t395 = (u64)(t393 << 2);
u64 l38 = t395;
for (;;) {
u64 t396 = (u64)(r47 + l38);
u64 t397 = (u64)(t394 + l38);
u32 v339 = At<u32>((void*)t396, 0x20);
u64 t398 = (u64)(l38 - 0x4ull);
At<u32>((void*)t397, 0x20) = v339;
if (l38 == 0x4ull) {
break;
} else {
l38 = t398;
continue;
}
}
}
m1406 = v335;
m1405 = v336;
m1410 = (u8*)r47 + 0x24;
m1408 = r47;
m1404 = (u8*)r47 + 0x10;
m1409 = (u8*)r47 + 0x8;
m1398 = m1360;
goto tail61;
}
}
} else {
u64 v340 = At<u64>((void*)r47, 0x30);
Fn_710051CD10((u8*)r47 + 0x28, v340, v335, v336);
u64 v341 = At<u64>((void*)r47, 0x30);
At<u64>((void*)r47, 0x38) = v341;
}
m1431 = (u8*)r47 + 0x10;
m1435 = r47;
m1436 = (u8*)r47 + 0x8;
m1425 = m1360;
goto tail62;
}
tail61:;
{
u64 t399 = (u64)(m1406 << 2);
u64 l39 = m1405;
u64 l40 = (u64)(u64)m1410;
u64 l41 = t399;
for (;;) {
u32 v342 = At<u32>((void*)l39, 0x0);
u64 t400 = (u64)(l41 - 0x4ull);
At<u32>((void*)l40, 0x0) = v342;
if (l41 != 0x4ull) {
u64 nl39 = (u64)((u64)l39 + 0x4);
u64 nl40 = (u64)((u64)l40 + 0x4);
u64 nl41 = t400;
l39 = nl39;
l40 = nl40;
l41 = nl41;
continue;
} else {
break;
}
}
u32 v343 = At<u32>((void*)m1408, 0x20);
u32 t401 = (u32)(v343 + (u32)m1406);
At<u32>((void*)m1408, 0x20) = t401;
m1431 = m1404;
m1435 = m1408;
m1436 = m1409;
m1425 = m1398;
goto tail62;
}
tail62:;
{
__atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
u32 m1443;
u32 t407 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
m1443 = t407;
if ((s32)m1443 <= (s32)0x0u) {
u64 v344 = At<u64>(G_7101825338, 0);
u64 v345 = At<u64>((void*)v344, 0x8);
((void (*)(void*))v345)(G_7101825338);
}
m1470 = m1431;
m1473 = m1435;
m1474 = m1436;
m1464 = m1425;
goto tail63;
}
tail63:;
{
u64 v346 = self->mUnk08;
u32 v347 = (u32)At<u8>((void*)v346, 0xC8);
u64 r51 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
At<void*>((void*)r51, 0x0) = G_71017BE9D0;
At<u32>((void*)r51, 0x8) = 0x1;
At<void*>((void*)r51, 0x10) = G_71017BEA40;
u64 v348 = self->mUnk28;
At<u64>((void*)r51, 0x18) = v348;
u64 v349 = self->mUnk30;
At<u64>((void*)r51, 0x20) = v349;
__atomic_add_fetch((u32*)((u8*)v349 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<void*>((void*)r51, 0x28) = m1470;
At<u64>((void*)r51, 0x30) = m1473;
__atomic_add_fetch((u32*)((u8*)m1474), 0x1u, __ATOMIC_ACQ_REL);
__atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
if (v347 == 0) {
At<f32>(frame, 0x400) = m1464;
u64 v350 = At<u64>(a1, 0x6F02B8);
u64 m1493;
f32 m1484;
f32 m1485;
f32 m1486;
f32 m1487;
if (v350 == 0) {
Floats4f r52 = Fn_710017316C(a1);
u64 v351 = At<u64>(a1, 0x6F02B8);
m1493 = v351;
m1484 = r52.f0;
m1485 = r52.f1;
m1486 = r52.f2;
m1487 = r52.f3;
} else {
m1493 = v350;
m1484 = JUNK_S(0);
m1485 = JUNK_S(1);
m1486 = JUNK_S(2);
m1487 = JUNK_S(3);
}
m1962 = m1493;
m1966 = (u8*)r51 + 0x10;
m1944 = m1484;
m1945 = m1485;
m1952 = m1486;
m1953 = m1487;
m1954 = m1464;
m1965 = (u8*)r51 + 0x8;
m1961 = r51;
m1964 = m1474;
m1963 = m1473;
goto tail77;
} else {
At<u64>(frame, 0x410) = v2;
At<f32>(frame, 0x1010) = m1464;
At<u32>(frame, 0x430) = 0x0;
At<void*>(frame, 0x470) = (frame + 0x43C);
At<u32>(frame, 0xDA0) = 0x0;
At<void*>(frame, 0x1000) = (frame + 0xDAC);
u32 v352 = At<u32>(G_71013CB294, 0);
At<void*>(frame, 0xD98) = (frame + 0x484);
At<u64>(frame, 0x400) = 0xFFFFFFFF00000000;
u64 v353 = At<u64>(a1, 0x6F02B8);
At<u8>(frame, 0x434) = 0x0;
At<u32>(frame, 0x438) = 0x0;
At<u64>(frame, 0x460) = 0x0;
At<u64>(frame, 0x468) = 0x0;
At<u32>(frame, 0x478) = 0x0;
At<u8>(frame, 0x47C) = 0x0;
At<u32>(frame, 0x420) = v352;
At<u32>(frame, 0x424) = v352;
At<u32>(frame, 0x41C) = v352;
u32 v354 = At<u32>(frame, 0x24);
At<u32>(frame, 0x480) = 0x0;
At<u64>(frame, 0xD88) = 0x0;
At<u64>(frame, 0xD90) = 0x0;
At<u8>(frame, 0xDA4) = 0x0;
At<u32>(frame, 0xDA8) = 0x0;
At<u64>(frame, 0xFF0) = 0x0;
At<u64>(frame, 0xFF8) = 0x0;
At<u32>(frame, 0x1008) = 0xFFFFFFFF;
At<u64>(frame, 0x428) = 0x0;
At<u64>(frame, 0x408) = 0xFFFFFFFF;
At<u32>(frame, 0x418) = v354;
u64 m1503;
f32 m1495;
f32 m1496;
f32 m1497;
f32 m1498;
if (v353 == 0) {
Floats4f r53 = Fn_710017316C(a1);
u64 v355 = At<u64>(a1, 0x6F02B8);
m1503 = v355;
m1495 = r53.f0;
m1496 = r53.f1;
m1497 = r53.f2;
m1498 = r53.f3;
} else {
m1503 = v353;
m1495 = JUNK_S(0);
m1496 = JUNK_S(1);
m1497 = JUNK_S(2);
m1498 = JUNK_S(3);
}
m1522 = m1503;
m1526 = (u8*)r51 + 0x10;
m1505 = m1495;
m1506 = m1496;
m1513 = m1497;
m1514 = m1498;
m1515 = m1464;
m1525 = (u8*)r51 + 0x8;
m1521 = r51;
m1524 = m1474;
m1523 = m1473;
goto tail64;
}
}
tail64:;
{
u64 v356 = self->mUnk08;
u32 v357 = (u32)At<u8>((void*)v356, 0xC5);
if (v357 == 0) {
u32 v358 = (u32)At<u8>((void*)v356, 0xC6);
u64 v359 = self->mUnk18;
u64 v360 = self->mUnk38;
if (v358 == 0) {
Fn_Init78EF10(m1522, v359, (frame + 0x188), v360, m1526, 0xFFFFFFFF, (frame + 0x430));
} else {
At<void*>(frame, 0x0) = (frame + 0x430);
Fn_7100091E70(m1522, v359, (frame + 0x188), v360, m1526, 0xFFFFFFFF, (frame + 0x1B8), (frame + 0x1010), (u64)At<void*>(frame, 0x0));
}
m1547 = JUNK_S(0);
m1563 = m1525;
m1558 = m1521;
m1562 = m1524;
m1560 = m1523;
goto tail66;
} else {
f32 v361 = At<f32>(frame, 0x1B8);
f32 v362 = At<f32>(frame, 0x1BC);
f32 v363 = At<f32>(frame, 0x1C0);
At<f32>(frame, 0x3FC) = m1515;
f32 v364 = At<f32>(frame, 0x194);
At<u32>(frame, 0x1C8) = 0x0;
At<u32>(frame, 0x1014) = 0xFFFFFFFF;
f32 v365 = At<f32>(frame, 0x1A4);
f32 t422 = m1515 * v361;
f32 v366 = At<f32>(frame, 0x1B4);
f32 t423 = m1515 * v362;
f32 t424 = m1515 * v363;
At<f32>(frame, 0x3CC) = v364;
u32 v367 = At<u32>(frame, 0x1C0);
At<u32>(frame, 0x3F8) = v367;
At<f32>(frame, 0x3D0) = v365;
u64 v368 = At<u64>(frame, 0x1B8);
At<f32>(frame, 0x3D4) = v366;
At<u64>(frame, 0x3F0) = v368;
f32 t425 = v364 + t422;
f32 t426 = v365 + t423;
f32 t427 = v366 + t424;
At<f32>(frame, 0x3D8) = t425;
f32 t428 = t425 - v364;
f32 t429 = t426 - v365;
f32 t430 = t427 - v366;
At<f32>(frame, 0x3DC) = t426;
At<f32>(frame, 0x3E0) = t427;
At<f32>(frame, 0x3E4) = t428;
At<f32>(frame, 0x3E8) = t429;
At<f32>(frame, 0x3EC) = t430;
Fn_71000E4AF0((u8*)m1522 + 0x1E190, (frame + 0x3CC), (frame + 0x1014), m1526, (frame + 0x1C8));
u64 v369 = self->mUnk38;
u64 r57 = Fn_7100122EA0(m1522, (frame + 0x1C8), (frame + 0x3CC), v369, 0x1, (frame + 0x400));
f32 m1530;
if ((u32)r57 == 0) {
m1530 = JUNK_S(0);
} else {
f32 v370 = At<f32>(frame, 0x40C);
At<f32>(frame, 0x1010) = v370;
m1530 = v370;
}
m1531 = m1530;
m1546 = m1525;
m1542 = m1521;
m1545 = m1524;
m1544 = m1523;
goto tail65;
}
}
tail65:;
{
u32 v371 = At<u32>(frame, 0x400);
if (v371 != 0) {
m1599 = (frame + 0x404);
m1585 = m1531;
m1601 = m1546;
m1596 = m1542;
m1600 = m1545;
m1598 = m1544;
goto tail68;
} else {
m1547 = m1531;
m1563 = m1546;
m1558 = m1542;
m1562 = m1545;
m1560 = m1544;
goto tail66;
}
}
tail66:;
{
u32 v372 = At<u32>(frame, 0xDA0);
if ((s32)v372 < (s32)0x1u) {
m1684 = m1563;
m1679 = m1558;
m1683 = m1562;
m1681 = m1560;
goto tail71;
} else {
u64 v373 = At<u64>(frame, 0xD98);
u32 v374 = At<u32>((void*)v373, 0x30);
u64 m1565;
if ((u32)(v374 + 0x1u) == 0) {
m1565 = (u64)((u64)v373 + 0x48);
} else {
m1565 = v373;
}
m1583 = m1565;
m1566 = m1547;
m1582 = m1563;
m1577 = m1558;
m1581 = m1562;
m1579 = m1560;
goto tail67;
}
}
tail67:;
{
m1599 = (u8*)m1583 + 0x34;
m1585 = m1566;
m1601 = m1582;
m1596 = m1577;
m1600 = m1581;
m1598 = m1579;
goto tail68;
}
tail68:;
{
u32 v375 = At<u32>((void*)m1599, 0x0);
if ((u32)(v375 + 0x1u) == 0) {
m1684 = m1601;
m1679 = m1596;
m1683 = m1600;
m1681 = m1598;
goto tail71;
} else {
u64 t431 = (u64)((u64)v375 & 0x1FFFFull);
u64 t433 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t431];
u64 v376 = At<u64>((void*)t433, 0x0);
if (v376 == 0) {
m1684 = m1601;
m1679 = m1596;
m1683 = m1600;
m1681 = m1598;
goto tail71;
} else {
u32 v377 = At<u32>((void*)v376, 0x18);
if (v377 != v375) {
m1684 = m1601;
m1679 = m1596;
m1683 = m1600;
m1681 = m1598;
goto tail71;
} else {
u32 v378 = (u32)At<u8>((void*)v376, 0x1C);
u32 t434 = (u32)(v378 & 0x6u);
if (t434 != 0x2u) {
m1684 = m1601;
m1679 = m1596;
m1683 = m1600;
m1681 = m1598;
goto tail71;
} else {
u64 v379 = At<u64>((void*)v376, 0x20);
if (v379 == 0) {
m1684 = m1601;
m1679 = m1596;
m1683 = m1600;
m1681 = m1598;
goto tail71;
} else {
u64 v380 = At<u64>((void*)v379, 0xF0);
u64 v381 = (u64)(s32)At<u32>((void*)v379, 0xE8);
if ((u32)v381 == 0) {
m1617 = v380;
m1618 = v381;
m1620 = v380;
m1629 = v379;
m1606 = m1585;
m1628 = m1601;
m1623 = m1596;
m1627 = m1600;
m1625 = m1598;
goto tail69;
}
u64 t435 = (u64)(v381 << 2);
u64 l42 = v380;
u64 l43 = t435;
for (;;) {
u32 v382 = At<u32>((void*)l42, 0x0);
if (v382 == 0xAFD50F72u) {
m1617 = v380;
m1618 = v381;
m1620 = l42;
m1629 = v379;
m1606 = m1585;
m1628 = m1601;
m1623 = m1596;
m1627 = m1600;
m1625 = m1598;
goto tail69;
} else {
u64 t436 = (u64)(l43 - 0x4ull);
if (l43 != 0x4ull) {
u64 nl42 = (u64)((u64)l42 + 0x4);
u64 nl43 = t436;
l42 = nl42;
l43 = nl43;
continue;
} else {
break;
}
}
}
m1646 = (u64)(u64)G_71013CE3C0;
m1633 = m1585;
m1655 = m1601;
m1650 = m1596;
m1654 = m1600;
m1652 = m1598;
goto tail70;
}
}
}
}
}
}
tail69:;
{
u64 t437 = (u64)&((f32*)(m1617))[m1618];
u64 m1631;
if (m1620 == t437) {
m1631 = (u64)(u64)G_71013CE3C0;
} else {
u64 v383 = At<u64>((void*)m1629, 0xB0);
u64 t438 = (u64)(m1620 - m1617);
u64 t439 = (u64)(v383 + t438);
m1631 = t439;
}
m1646 = m1631;
m1633 = m1606;
m1655 = m1628;
m1650 = m1623;
m1654 = m1627;
m1652 = m1625;
goto tail70;
}
tail70:;
{
u32 v384 = At<u32>((void*)m1646, 0x0);
if ((u32)(v384 + 0x1u) == 0) {
m1684 = m1655;
m1679 = m1650;
m1683 = m1654;
m1681 = m1652;
goto tail71;
}
u64 t440 = (u64)((u64)v384 & 0x1FFFFull);
u64 t442 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t440];
u64 v385 = At<u64>((void*)t442, 0x0);
if (v385 == 0) {
m1684 = m1655;
m1679 = m1650;
m1683 = m1654;
m1681 = m1652;
goto tail71;
}
u32 v386 = At<u32>((void*)v385, 0x18);
if (v386 != v384) {
m1684 = m1655;
m1679 = m1650;
m1683 = m1654;
m1681 = m1652;
goto tail71;
}
u32 v387 = (u32)At<u8>((void*)v385, 0x1C);
u32 t443 = (u32)(v387 & 0x6u);
if (t443 != 0x2u) {
m1684 = m1655;
m1679 = m1650;
m1683 = m1654;
m1681 = m1652;
goto tail71;
}
u64 v388 = At<u64>((void*)v385, 0x0);
u64 v389 = At<u64>((void*)v388, 0x10);
u64 r58 = ((u64 (*)(u64, f32))v389)(v385, m1633);
if ((u32)r58 != 0xAFD50F72u) {
m1684 = m1655;
m1679 = m1650;
m1683 = m1654;
m1681 = m1652;
goto tail71;
}
u64 v390 = At<u64>((void*)v385, 0x0);
u64 v391 = At<u64>((void*)v390, 0x10);
u64 r59 = ((u64 (*)(u64))v391)(v385);
if ((u32)r59 != 0xAFD50F72u) {
m1684 = m1655;
m1679 = m1650;
m1683 = m1654;
m1681 = m1652;
goto tail71;
}
u64 v392 = self->mUnk08;
u32 v393 = At<u32>((void*)v385, 0x38);
u32 v394 = At<u32>((void*)v392, 0xAC);
if ((u32)(v394 & v393) == 0) {
m1684 = m1655;
m1679 = m1650;
m1683 = m1654;
m1681 = m1652;
goto tail71;
}
m1715 = m1655;
m1710 = m1650;
m1714 = m1654;
m1712 = m1652;
m1707 = 0x1;
goto tail72;
}
tail71:;
{
m1715 = m1684;
m1710 = m1679;
m1714 = m1683;
m1712 = m1681;
m1707 = 0x0;
goto tail72;
}
tail72:;
{
u64 v395 = At<u64>(frame, 0xFF8);
if (v395 != 0) {
u64 v396 = At<u64>(G_710182C348, 0x10);
u64 v397 = At<u64>(G_710182C348, 0);
u64 t444 = (u64)(v395 - v397);
u64 t445 = (u64)(t444 >> 17);
u64 t446 = (u64)(t445 & 0x7FFFFFFFFFF8ull);
u64 t447 = (u64)((u8*)v396) + t446;
u64 v398 = At<u64>((void*)t447, 0x0);
u64 v399 = At<u64>(G_710182C368, 0);
u64 t448 = (u64)((v398 == 0x0ull) ? v399 : v398);
if (!(t448 == 0)) {
u64 v400 = At<u64>((void*)t448, 0x0);
u64 v401 = At<u64>((void*)v400, 0x30);
((void (*)(u64, u64, f32))v401)(t448, v395, JUNK_S(0));
}
}
m1774 = m1715;
m1769 = m1710;
m1773 = m1714;
m1771 = m1712;
m1766 = m1707;
goto tail73;
}
tail73:;
{
u64 v402 = At<u64>(frame, 0xD90);
if (v402 != 0) {
u64 v403 = At<u64>(G_710182C348, 0x10);
u64 v404 = At<u64>(G_710182C348, 0);
u64 t449 = (u64)(v402 - v404);
u64 t450 = (u64)(t449 >> 17);
u64 t451 = (u64)(t450 & 0x7FFFFFFFFFF8ull);
u64 t452 = (u64)((u8*)v403) + t451;
u64 v405 = At<u64>((void*)t452, 0x0);
u64 v406 = At<u64>(G_710182C368, 0);
u64 t453 = (u64)((v405 == 0x0ull) ? v406 : v405);
if (!(t453 == 0)) {
u64 v407 = At<u64>((void*)t453, 0x0);
u64 v408 = At<u64>((void*)v407, 0x30);
((void (*)(u64, u64, f32))v408)(t453, v402, JUNK_S(0));
}
}
m1833 = m1774;
m1828 = m1769;
m1832 = m1773;
m1830 = m1771;
m1825 = m1766;
goto tail74;
}
tail74:;
{
u64 v409 = At<u64>(frame, 0x468);
u64 m1855;
if (v409 != 0) {
u64 v410 = At<u64>(G_710182C348, 0x10);
u64 v411 = At<u64>(G_710182C348, 0);
u64 t454 = (u64)(v409 - v411);
u64 t455 = (u64)(t454 >> 17);
u64 t456 = (u64)(t455 & 0x7FFFFFFFFFF8ull);
u64 t457 = (u64)((u8*)v410) + t456;
u64 v412 = At<u64>((void*)t457, 0x0);
u64 v413 = At<u64>(G_710182C368, 0);
u64 t458 = (u64)((v412 == 0x0ull) ? v413 : v412);
u64 m1841;
if (t458 == 0) {
m1841 = v409;
} else {
u64 v414 = At<u64>((void*)t458, 0x0);
u64 v415 = At<u64>((void*)v414, 0x30);
Pair2 p62 = ((Pair2 (*)(u64, u64, f32))v415)(t458, v409, JUNK_S(0));
u64 r62 = p62.x;
u64 y62 = p62.y;
m1841 = y62;
}
m1855 = m1841;
} else {
m1855 = v409;
}
m1892 = m1833;
m1887 = m1828;
m1877 = m1855;
m1891 = m1832;
m1889 = m1830;
m1884 = m1825;
goto tail75;
}
tail75:;
{
u32 m1895;
u32 t460 = __atomic_sub_fetch((u32*)((u8*)m1892), 0x1u, __ATOMIC_ACQ_REL);
m1895 = t460;
u64 m1902;
if ((s32)m1895 <= (s32)0x0u) {
u64 v416 = At<u64>((void*)m1887, 0x0);
u64 v417 = At<u64>((void*)v416, 0x8);
Pair2 p63 = ((Pair2 (*)(u64, u64, f32))v417)(m1887, m1877, JUNK_S(0));
u64 r63 = p63.x;
u64 y63 = p63.y;
m1902 = y63;
} else {
m1902 = m1877;
}
m1924 = m1902;
m1938 = m1891;
m1936 = m1889;
m1931 = m1884;
goto tail76;
}
tail76:;
{
u32 m1943;
u32 t464 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
m1943 = t464;
if ((s32)m1943 < (s32)0x1u) {
m2065 = m1924;
m2079 = m1938;
m2077 = m1936;
m2072 = m1931;
goto tail82;
}
m2109 = m1938;
m2107 = m1936;
m2095 = m1924;
m2102 = m1931;
goto tail83;
}
tail77:;
{
u64 v418 = self->mUnk08;
u32 v419 = (u32)At<u8>((void*)v418, 0xC5);
if (v419 == 0) {
u32 v420 = (u32)At<u8>((void*)v418, 0xC6);
u64 v421 = self->mUnk18;
u64 v422 = self->mUnk38;
if (v420 == 0) {
Pair2 p64 = Fn_71004D0EA0(m1962, v421, (frame + 0x188), v422, m1966);
u64 r64 = p64.x;
u64 y64 = p64.y;
if ((((u32)r64 >> 0) & 1) != 0) {
m1999 = m1965;
m1995 = m1961;
m1993 = y64;
m1998 = m1964;
m1997 = m1963;
goto tail79;
} else {
m1983 = m1965;
m1979 = m1961;
m1977 = y64;
m1982 = m1964;
m1981 = m1963;
goto tail78;
}
} else {
Pair2 p65 = Fn_71001E1B30(m1962, v421, (frame + 0x188), v422, m1966, 0xFFFFFFFF, (frame + 0x1B8), (frame + 0x400));
u64 r65 = p65.x;
u64 y65 = p65.y;
if ((((u32)r65 >> 0) & 1) != 0) {
m1999 = m1965;
m1995 = m1961;
m1993 = y65;
m1998 = m1964;
m1997 = m1963;
goto tail79;
} else {
m1983 = m1965;
m1979 = m1961;
m1977 = y65;
m1982 = m1964;
m1981 = m1963;
goto tail78;
}
}
} else {
f32 v423 = At<f32>(frame, 0x1B8);
f32 v424 = At<f32>(frame, 0x1BC);
f32 v425 = At<f32>(frame, 0x1C0);
At<f32>(frame, 0x1F8) = m1954;
f32 v426 = At<f32>(frame, 0x194);
At<u32>(frame, 0x430) = 0x0;
f32 t467 = m1954 * v423;
f32 v427 = At<f32>(frame, 0x1A4);
f32 v428 = At<f32>(frame, 0x1B4);
f32 t468 = m1954 * v424;
f32 t469 = m1954 * v425;
At<f32>(frame, 0x1C8) = v426;
At<f32>(frame, 0x1CC) = v427;
u32 v429 = At<u32>(frame, 0x1C0);
At<u32>(frame, 0x1F4) = v429;
At<f32>(frame, 0x1D0) = v428;
u64 v430 = At<u64>(frame, 0x1B8);
At<u64>(frame, 0x1EC) = v430;
At<u32>(frame, 0x3CC) = 0xFFFFFFFF;
f32 t470 = v426 + t467;
f32 t471 = v427 + t468;
f32 t472 = v428 + t469;
At<f32>(frame, 0x1D4) = t470;
f32 t473 = t470 - v426;
f32 t474 = t471 - v427;
f32 t475 = t472 - v428;
At<f32>(frame, 0x1D8) = t471;
At<f32>(frame, 0x1DC) = t472;
At<f32>(frame, 0x1E0) = t473;
At<f32>(frame, 0x1E4) = t474;
At<f32>(frame, 0x1E8) = t475;
Fn_71000E4AF0((u8*)m1962 + 0x1E190, (frame + 0x1C8), (frame + 0x3CC), m1966, (frame + 0x430));
u64 v431 = self->mUnk38;
Pair2 p67 = Fn_7100279170(m1962, (frame + 0x430), (frame + 0x1C8), v431);
u64 r67 = p67.x;
u64 y67 = p67.y;
if ((u32)r67 == 0) {
m1983 = m1965;
m1979 = m1961;
m1977 = y67;
m1982 = m1964;
m1981 = m1963;
goto tail78;
} else {
m1999 = m1965;
m1995 = m1961;
m1993 = y67;
m1998 = m1964;
m1997 = m1963;
goto tail79;
}
}
}
tail78:;
{
m2016 = m1983;
m2012 = m1979;
m2009 = m1977;
m2015 = m1982;
m2014 = m1981;
m2010 = 0x1;
goto tail80;
}
tail79:;
{
m2016 = m1999;
m2012 = m1995;
m2009 = m1993;
m2015 = m1998;
m2014 = m1997;
m2010 = 0x0;
goto tail80;
}
tail80:;
{
u32 m2017;
u32 t477 = __atomic_sub_fetch((u32*)((u8*)m2016), 0x1u, __ATOMIC_ACQ_REL);
m2017 = t477;
u64 m2024;
if ((s32)m2017 <= (s32)0x0u) {
u64 v432 = At<u64>((void*)m2012, 0x0);
u64 v433 = At<u64>((void*)v432, 0x8);
Pair2 p68 = ((Pair2 (*)(u64))v433)(m2012);
u64 r68 = p68.x;
u64 y68 = p68.y;
m2024 = y68;
} else {
m2024 = m2009;
}
m2040 = m2024;
m2046 = m2015;
m2045 = m2014;
m2041 = m2010;
goto tail81;
}
tail81:;
{
u32 m2051;
u32 t481 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
m2051 = t481;
if (!((s32)m2051 > (s32)0x0u)) {
m2065 = m2040;
m2079 = m2046;
m2077 = m2045;
m2072 = m2041;
goto tail82;
}
m2109 = m2046;
m2107 = m2045;
m2095 = m2040;
m2102 = m2041;
goto tail83;
}
tail82:;
{
u64 v434 = At<u64>(G_7101825338, 0);
u64 v435 = At<u64>((void*)v434, 0x8);
Pair2 p69 = ((Pair2 (*)(void*, u64, f32))v435)(G_7101825338, m2065, JUNK_S(0));
u64 r69 = p69.x;
u64 y69 = p69.y;
m2109 = m2079;
m2107 = m2077;
m2095 = y69;
m2102 = m2072;
goto tail83;
}
tail83:;
{
u32 m2113;
u32 t485 = __atomic_sub_fetch((u32*)((u8*)m2109), 0x1u, __ATOMIC_ACQ_REL);
m2113 = t485;
if ((s32)m2113 <= (s32)0x0u) {
u64 v436 = At<u64>((void*)m2107, 0x0);
u64 v437 = At<u64>((void*)v436, 0x8);
((void (*)(u64, u64, f32))v437)(m2107, m2095, JUNK_S(0));
}
m2149 = m2102;
goto tail84;
}
tail84:;
{
u64 v438 = At<u64>(frame, 0xC0);
if (v438 != 0) {
u64 v439 = At<u64>(G_710182C348, 0x10);
u64 v440 = At<u64>(G_710182C348, 0);
u64 t488 = (u64)(v438 - v440);
u64 t489 = (u64)(t488 >> 17);
u64 t490 = (u64)(t489 & 0x7FFFFFFFFFF8ull);
u64 t491 = (u64)((u8*)v439) + t490;
u64 v441 = At<u64>((void*)t491, 0x0);
u64 v442 = At<u64>(G_710182C368, 0);
u64 t492 = (u64)((v441 == 0x0ull) ? v442 : v441);
if (!(t492 == 0)) {
u64 v443 = At<u64>((void*)t492, 0x0);
u64 v444 = At<u64>((void*)v443, 0x30);
((void (*)(u64, u64, f32))v444)(t492, v438, JUNK_S(0));
}
}
m2208 = m2149;
goto tail85;
}
tail85:;
{
u64 v445 = At<u64>(frame, 0x168);
if (v445 != 0) {
u64 v446 = At<u64>(G_710182C348, 0x10);
u64 v447 = At<u64>(G_710182C348, 0);
u64 t493 = (u64)(v445 - v447);
u64 t494 = (u64)(t493 >> 17);
u64 t495 = (u64)(t494 & 0x7FFFFFFFFFF8ull);
u64 t496 = (u64)((u8*)v446) + t495;
u64 v448 = At<u64>((void*)t496, 0x0);
u64 v449 = At<u64>(G_710182C368, 0);
u64 t497 = (u64)((v448 == 0x0ull) ? v449 : v448);
if (!(t497 == 0)) {
u64 v450 = At<u64>((void*)t497, 0x0);
u64 v451 = At<u64>((void*)v450, 0x30);
((void (*)(u64, u64, f32))v451)(t497, v445, JUNK_S(0));
}
}
m2267 = m2208;
goto tail86;
}
tail86:;
{
u64 v452 = At<u64>(frame, 0x180);
if (!(v452 == 0)) {
u64 v453 = At<u64>(G_710182C348, 0x10);
u64 v454 = At<u64>(G_710182C348, 0);
u64 t498 = (u64)(v452 - v454);
u64 t499 = (u64)(t498 >> 17);
u64 t500 = (u64)(t499 & 0x7FFFFFFFFFF8ull);
u64 t501 = (u64)((u8*)v453) + t500;
u64 v455 = At<u64>((void*)t501, 0x0);
u64 v456 = At<u64>(G_710182C368, 0);
u64 t502 = (u64)((v455 == 0x0ull) ? v456 : v455);
if (!(t502 == 0)) {
u64 v457 = At<u64>((void*)t502, 0x0);
u64 v458 = At<u64>((void*)v457, 0x30);
((void (*)(u64, u64, f32))v458)(t502, v452, JUNK_S(0));
}
}
m2326 = m2267;
goto tail88;
}
tail88:;
m2402 = m2326;
goto tail141;
}
tail0:;
{
m2402 = 0x0;
}
tail141:;
return m2402;
}
