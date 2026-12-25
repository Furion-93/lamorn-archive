// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_7101A1A88C[] __asm__("g_7101A1A88C") __attribute__((aligned(4)));
extern u8 G_7101A1A8E0[] __asm__("g_7101A1A8E0") __attribute__((aligned(8)));
extern u8 G_7101A1A8E4[] __asm__("g_7101A1A8E4");
u64 Fn_7100019A44(void*, void*, u64, void*) __asm__("Fn_7100019A44");
Floats4f Fn_7100019B50(void*, u64) __asm__("Fn_7100019B50");
Floats3f Fn_71001B9490(u64, u64) __asm__("Fn_71001B9490");
u64 Fn_71001D85AC(void*, u64, u64) __asm__("Fn_71001D85AC");
u64 Fn_7100348264(u64, u64, u64) __asm__("Fn_7100348264");
u64 Fn_Component4110E8_Start(u64, u64, f32) __asm__("_ZN15Component4110E85StartEP11EntityWorldf");
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
Floats4f Fn_LinkedValueOwner_UpdateLinkedValue(u64, u64) __asm__("_ZN16LinkedValueOwner17UpdateLinkedValueEP11EntityWorld");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj17CB4 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x50];
 u32 mUnk88;  // 0x88
 u32 mUnk8C;  // 0x8C
 u8 mPad90[0x8];
 u32 mUnk98;  // 0x98
 u32 mUnk9C;  // 0x9C
 u8 mPadA0[0x28];
 u32 mUnkC8;  // 0xC8
 u32 mUnkCC;  // 0xCC
 u8 mPadD0[0x34];
 f32 mUnk104;  // 0x104
 f32 mUnk108;  // 0x108
 f32 mUnk10C;  // 0x10C
 f32 mUnk110;  // 0x110
};

u64 Fn_7100017CB4(Obj17CB4* self, u8* a1, f32 f0) __asm__("Fn_7100017CB4");

// 0x7100017CB4
u64 Fn_7100017CB4(Obj17CB4* self, u8* a1, f32 f0) {
 alignas(16) u8 frame[0xC0];
 u32 v0 = self->mUnk88;
 u64 m32;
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
  m32 = v1;
  goto tail2;
 }
 tail0:;
 {
  m32 = 0x0;
 }
 tail2:;
 u32 v6 = self->mUnk8C;
 u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
 u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
 u64 v7 = At<u64>((void*)t6, 0x0);
 u64 v8 = At<u64>((void*)v7, 0x0);
 u64 v9 = At<u64>((void*)v8, 0x10);
 ((void (*)(u64))v9)(v7);
 u64 v10 = At<u64>((void*)v7, 0x2E8);
 u64 v11 = At<u64>((void*)v10, 0x0);
 At<u64>(frame, 0x38) = 0x73E60A23FFE6A739;
 u32 v12 = (u32)At<u8>((void*)v11, 0x56D);
 u64 m54;
 void* m66;
 u64 m61;
 u32 m65;
 u32 m90;
 u64 m64;
 u64 m89;
 u64 m206;
 u64 m199;
 u64 m198;
 u32 m205;
 f32 m191;
 f32 m194;
 f32 m192;
 f32 m195;
 f32 m180;
 f32 m181;
 f32 m193;
 f32 m182;
 f32 m186;
 u64 m261;
 u64 m290;
 u64 m291;
 f32 m280;
 u32 m292;
 u32 m321;
 f32 m293;
 f32 m265;
 f32 m294;
 f32 m248;
 f32 m276;
 f32 m305;
 f32 m249;
 f32 m277;
 f32 m306;
 f32 m250;
 f32 m278;
 f32 m307;
 f32 m251;
 f32 m279;
 f32 m308;
 f32 m355;
 f32 m356;
 f32 m357;
 f32 m358;
 f32 m309;
 f32 m359;
 u64 m121;
 u64 m146;
 u64 m201;
 u64 m258;
 u64 m287;
 u64 m316;
 u64 m366;
 u64 m391;
 u64 m416;
 u64 m319;
 u64 m369;
 u64 m394;
 u64 m419;
 f32 m380;
 f32 m405;
 f32 m381;
 f32 m406;
 f32 m382;
 f32 m407;
 f32 m383;
 f32 m408;
 u64 m63;
 u64 m88;
 u64 m120;
 u64 m145;
 u64 m200;
 u64 m257;
 u64 m286;
 u64 m315;
 u64 m365;
 u64 m390;
 u64 m415;
 u64 m495;
 f32 m464;
 f32 m490;
 f32 m465;
 f32 m491;
 f32 m466;
 f32 m492;
 f32 m467;
 f32 m493;
 u32 m478;
 u32 m504;
 u32 m559;
 u64 m500;
 u64 m555;
 u64 m585;
 f32 m539;
 f32 m569;
 f32 m544;
 f32 m574;
 f32 m545;
 f32 m575;
 f32 m546;
 f32 m576;
 f32 m547;
 f32 m577;
 f32 m548;
 f32 m578;
 u64 m476;
 u64 m502;
 u64 m557;
 u64 m587;
 u64 m641;
 u64 m671;
 u64 m505;
 u64 m560;
 u64 m590;
 u64 m644;
 u64 m674;
 u64 m639;
 u64 m669;
 u64 m635;
 u64 m665;
 f32 m618;
 f32 m648;
 f32 m628;
 f32 m658;
 f32 m629;
 f32 m659;
 f32 m630;
 f32 m660;
 f32 m631;
 f32 m661;
 f32 m632;
 f32 m662;
 u64 m475;
 u64 m501;
 u64 m556;
 u64 m586;
 u64 m640;
 u64 m670;
 u64 m744;
 u64 m776;
 u64 m736;
 u64 m768;
 f32 m717;
 f32 m749;
 f32 m729;
 f32 m761;
 f32 m730;
 f32 m762;
 f32 m731;
 f32 m763;
 f32 m732;
 f32 m764;
 f32 m733;
 f32 m765;
 f32 m718;
 f32 m750;
 f32 m807;
 f32 m719;
 f32 m751;
 f32 m808;
 f32 m842;
 v4f m843;
 f32 m623;
 f32 m653;
 f32 m724;
 f32 m756;
 f32 m813;
 v4f m850;
 f32 m633;
 f32 m663;
 f32 m734;
 f32 m766;
 f32 m823;
 f32 m860;
 f32 m905;
 f32 m898;
 f32 m922;
 f32 m979;
 u64 m777;
 u64 m834;
 u64 m871;
 u64 m913;
 u64 m930;
 u64 m958;
 u64 m990;
 u64 m122;
 u64 m147;
 u64 m202;
 u64 m259;
 u64 m288;
 u64 m317;
 u64 m367;
 u64 m392;
 u64 m417;
 u64 m477;
 u64 m503;
 u64 m558;
 u64 m588;
 u64 m642;
 u64 m672;
 u64 m743;
 u64 m775;
 u64 m832;
 u64 m869;
 u64 m911;
 u64 m928;
 u64 m956;
 u64 m988;
 f32 m993;
 f32 m1011;
 u64 m1022;
 f32 m1027;
 f32 m1044;
 u64 m1055;
 f32 m1026;
 f32 m1061;
 f32 m1110;
 f32 m1092;
 u32 m989;
 u32 m1021;
 u32 m1054;
 u32 m1120;
 u64 m1121;
 u64 m742;
 u64 m774;
 u64 m831;
 u64 m868;
 u64 m910;
 u64 m927;
 u64 m955;
 u64 m987;
 u64 m1019;
 u64 m1052;
 u64 m1118;
 u64 m1150;
 u64 m1153;
 u64 m772;
 u64 m829;
 u64 m866;
 u64 m908;
 u64 m925;
 u64 m953;
 u64 m985;
 u64 m1017;
 u64 m1050;
 u64 m1116;
 u64 m1148;
 f32 m1124;
 f32 m1093;
 f32 m1125;
 f32 m904;
 f32 m921;
 f32 m944;
 f32 m975;
 f32 m1007;
 f32 m1040;
 f32 m1106;
 f32 m1138;
 f32 m945;
 f32 m976;
 f32 m1008;
 f32 m1041;
 f32 m1107;
 f32 m1139;
 f32 m946;
 f32 m977;
 f32 m1009;
 f32 m1042;
 f32 m1108;
 f32 m1140;
 f32 m947;
 f32 m978;
 f32 m1010;
 f32 m1043;
 f32 m1109;
 f32 m1141;
 u64 m741;
 u64 m773;
 u64 m830;
 u64 m867;
 u64 m909;
 u64 m926;
 u64 m954;
 u64 m986;
 u64 m1018;
 u64 m1051;
 u64 m1117;
 u64 m1149;
 u64 m1225;
 u64 m1257;
 f32 m1212;
 f32 m1244;
 f32 m1213;
 f32 m1245;
 f32 m1214;
 f32 m1246;
 f32 m1215;
 f32 m1247;
 u32 m1226;
 u32 m1258;
 u32 m1315;
 u64 m1224;
 u64 m1256;
 u64 m1313;
 u64 m1345;
 u64 m1377;
 f32 m1301;
 f32 m1365;
 f32 m1302;
 f32 m1366;
 f32 m1303;
 f32 m1367;
 f32 m1304;
 f32 m1368;
 u64 m1223;
 u64 m1255;
 u64 m1312;
 u64 m1376;
 u64 m1453;
 u64 m1486;
 f32 m1442;
 f32 m1475;
 f32 m1443;
 f32 m1476;
 f32 m1444;
 f32 m1477;
 f32 m1445;
 f32 m1478;
 u64 m1254;
 u64 m1311;
 u64 m1343;
 u64 m1375;
 u64 m1452;
 u64 m1485;
 u64 m1543;
 f32 m1335;
 f32 m1535;
 f32 m1336;
 f32 m1536;
 f32 m1431;
 f32 m1464;
 f32 m1522;
 f32 m845;
 f32 m901;
 f32 m918;
 f32 m964;
 f32 m996;
 f32 m1029;
 f32 m1095;
 f32 m1127;
 f32 m1201;
 f32 m1233;
 f32 m1290;
 f32 m1354;
 f32 m1430;
 f32 m1463;
 f32 m1521;
 f32 m844;
 f32 m900;
 f32 m917;
 f32 m963;
 f32 m995;
 f32 m1028;
 f32 m1094;
 f32 m1126;
 f32 m1200;
 f32 m1232;
 f32 m1289;
 f32 m1353;
 f32 m1429;
 f32 m1462;
 f32 m1520;
 u64 m1590;
 u64 m1582;
 u64 m1580;
 u32 m1589;
 f32 m1575;
 f32 m1576;
 f32 m1558;
 f32 m1572;
 f32 m1559;
 f32 m1573;
 f32 m1562;
 f32 m1561;
 f32 m1567;
 f32 m1574;
 f32 m1560;
 u32 m1545;
 u32 m1585;
 u32 m1647;
 u64 m1643;
 u64 m1053;
 u64 m1087;
 u64 m1119;
 u64 m1346;
 u64 m1378;
 u64 m1488;
 u64 m1546;
 u64 m1586;
 u64 m1648;
 u64 m1680;
 u64 m1746;
 u64 m1780;
 f32 m1142;
 f32 m1216;
 f32 m1248;
 f32 m1305;
 f32 m1337;
 f32 m1369;
 f32 m1446;
 f32 m1479;
 f32 m1537;
 f32 m1577;
 f32 m1639;
 f32 m1671;
 f32 m1703;
 f32 m1736;
 f32 m1770;
 f32 m1074;
 f32 m1635;
 f32 m1667;
 f32 m1333;
 f32 m1533;
 f32 m1699;
 f32 m1732;
 f32 m1766;
 f32 m1075;
 f32 m1636;
 f32 m1668;
 f32 m1334;
 f32 m1534;
 f32 m1700;
 f32 m1733;
 f32 m1767;
 f32 m1076;
 f32 m1637;
 f32 m1669;
 f32 m1701;
 f32 m1734;
 f32 m1768;
 f32 m1077;
 f32 m1638;
 f32 m1670;
 f32 m1702;
 f32 m1735;
 f32 m1769;
 f32 m264;
 f32 m1785;
 f32 m1786;
 f32 m330;
 f32 m1800;
 f32 m331;
 f32 m1801;
 f32 m332;
 f32 m1802;
 f32 m333;
 f32 m1803;
 u32 m1811;
 u32 m1813;
 [[gnu::nodebug]] f32 m1804;
 u64 m344;
 u64 m1089;
 u64 m1259;
 u64 m1316;
 u64 m1348;
 u64 m1380;
 u64 m1457;
 u64 m1490;
 u64 m1548;
 u64 m1588;
 u64 m1650;
 u64 m1682;
 u64 m1714;
 u64 m1748;
 u64 m1782;
 u64 m1816;
 u64 m1842;
 u32 m343;
 u32 m1088;
 u32 m1547;
 u32 m1587;
 u32 m1649;
 u32 m1781;
 u32 m1815;
 u32 m1841;
 u32 m1860;
 u32 m1843;
 u32 m1862;
 u64 m1814;
 u64 m1840;
 u64 m1859;
 [[gnu::nodebug]] f32 m1826;
 [[gnu::nodebug]] f32 m1845;
 [[gnu::nodebug]] f32 m1827;
 [[gnu::nodebug]] f32 m1846;
 [[gnu::nodebug]] f32 m1831;
 [[gnu::nodebug]] f32 m1850;
 [[gnu::nodebug]] f32 m1832;
 [[gnu::nodebug]] f32 m1851;
 [[gnu::nodebug]] f32 m1833;
 [[gnu::nodebug]] f32 m1852;
 u64 m1835;
 u64 m1854;
 u64 m1873;
 [[gnu::nodebug]] f32 m1864;
 [[gnu::nodebug]] f32 m1865;
 [[gnu::nodebug]] f32 m1869;
 [[gnu::nodebug]] f32 m1870;
 if (v12 == 0) {
  u64 v13 = (u64)(s32)At<u32>((void*)m32, 0x398);
  u64 t7 = (u64)((frame + 0x38)) + (v13 << 2);
  u32 v14 = At<u32>((void*)t7, 0x0);
  u64 v15 = At<u64>((void*)v11, 0x18);
  u64 r2 = Fn_71001D85AC((u8*)v15 + 0x18, (u64)v14, 0x1);
  if (r2 == 0) {
   m1873 = r2;
   m1864 = JUNK_S(0);
   m1865 = JUNK_S(1);
   m1869 = JUNK_S(2);
   m1870 = JUNK_S(3);
   goto tail54;
  } else {
   u64 r3 = Fn_7100019A44((u8*)v11 + 0x4D0, a1, v11, (u8*)r2 + 0x50);
   if ((((u32)r3 >> 0) & 1) != 0) {
    goto tail3;
   } else {
    m1873 = r3;
    m1864 = JUNK_S(0);
    m1865 = JUNK_S(1);
    m1869 = JUNK_S(2);
    m1870 = JUNK_S(3);
    goto tail54;
   }
  }
 } else {
  goto tail3;
 }
 tail3:;
 {
  u32 v16 = self->mUnk9C;
  if ((u32)(v16 + 0x1u) == 0) {
   goto tail4;
  }
  u64 t8 = (u64)((u64)v16 & 0x1FFFFull);
  u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
  u64 v17 = At<u64>((void*)t10, 0x0);
  if (v17 == 0) {
   goto tail4;
  }
  u32 v18 = At<u32>((void*)v17, 0x18);
  if (v18 != v16) {
   goto tail4;
  }
  u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
  u32 t11 = (u32)(v19 & 0x6u);
  if (t11 != 0x2u) {
   goto tail4;
  }
  u64 v20 = At<u64>((void*)v17, 0x0);
  u64 v21 = At<u64>((void*)v20, 0x10);
  u64 r4 = ((u64 (*)(u64))v21)(v17);
  if ((u32)r4 != 0xD5DCB013u) {
   goto tail4;
  }
  m54 = v17;
  goto tail5;
 }
 tail4:;
 {
  m54 = 0x0;
  goto tail5;
 }
 tail5:;
 {
  At<void*>(frame, 0x28) = a1;
  u32 v22 = At<u32>((void*)m54, 0xCC);
  u64 v23 = At<u64>(G_7101822E08, 0);
  void* m59;
  u64 m57;
  u32 m58;
  if (((v22 >> 31) & 1) == 0) {
   u64 v24 = At<u64>((void*)m54, 0xA8);
   u64 t12 = (u64)(v24 + ((u64)v22 << 4));
   u64 v25 = At<u64>((void*)t12, 0x0);
   u64 v26 = At<u64>((void*)t12, 0x8);
   u32 t13 = (u32)((v25 == 0x0ull) ? 1 : 0);
   m59 = (u8*)v26 + 0x8;
   m57 = v26;
   m58 = t13;
  } else {
   m59 = (u8*)v23 + 0x8;
   m57 = v23;
   m58 = 0x1;
  }
  m66 = m59;
  m61 = m57;
  m65 = m58;
  m64 = m54;
  m63 = v23;
  goto tail6;
 }
 tail6:;
 {
  __atomic_add_fetch((u32*)((u8*)m66), 0x1u, __ATOMIC_ACQ_REL);
  u32 m71;
  u32 t19 = __atomic_sub_fetch((u32*)((u8*)m61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m71 = t19;
  if ((s32)m71 <= (s32)0x0u) {
   u64 v27 = At<u64>((void*)m61, 0x0);
   u64 v28 = At<u64>((void*)v27, 0x8);
   ((void (*)(u64))v28)(m61);
  }
  m90 = m65;
  m89 = m64;
  m88 = m63;
  goto tail7;
 }
 tail7:;
 {
  u64 m108;
  if (((m90 >> 0) & 1) != 0) {
   m108 = (u64)(u64)G_71013CB294;
  } else {
   u32 v29 = At<u32>((void*)m89, 0xCC);
   u64 v30 = At<u64>((void*)m89, 0xA8);
   u64 t22 = (u64)(v30 + ((u64)v29 << 4));
   u64 v31 = At<u64>((void*)t22, 0x0);
   u64 v32 = At<u64>((void*)t22, 0x8);
   __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 v33 = At<u64>((void*)v31, 0x0);
   u64 v34 = At<u64>((void*)v33, 0x90);
   u64 r6 = ((u64 (*)(u64))v34)(v31);
   u32 m95;
   u32 t28 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   m95 = t28;
   if ((s32)m95 <= (s32)0x0u) {
    u64 v35 = At<u64>((void*)v32, 0x0);
    u64 v36 = At<u64>((void*)v35, 0x8);
    ((void (*)(u64))v36)(v32);
   }
   m108 = r6;
  }
  m121 = m89;
  m120 = m88;
  m122 = m108;
  goto tail8;
 }
 tail8:;
 {
  u8 t31 = __atomic_load_n((u8*)(G_7101A1A8E4 + 0x14), __ATOMIC_ACQUIRE);
  if ((((u32)t31 >> 0) & 1) == 0) {
   u64 r8 = Fn___cxa_guard_acquire(G_7101A1A8E4 + 0x14);
   if (!((u32)r8 == 0)) {
    At<u64>(G_7101A1A8E0, 0) = 0xBF800000BF800000;
    At<u32>(G_7101A1A8E0, 0x8) = 0xBF800000;
    u64 v37 = At<u64>(G_71013BFAC4, 0);
    u32 v38 = At<u32>(G_71013BFAC4, 0x8);
    At<u64>(G_7101A1A8E0, 0xC) = v37;
    At<u32>(G_7101A1A8E0, 0x14) = v38;
    Fn___cxa_guard_release(G_7101A1A8E4 + 0x14);
   }
  }
  m146 = m121;
  m145 = m120;
  m147 = m122;
  goto tail9;
 }
 tail9:;
 {
  u64 v39 = At<u64>(a1, 0x6F0298);
  u32 v40 = At<u32>((void*)v39, 0x18);
  u64 m178;
  [[gnu::nodebug]] f32 m171;
  [[gnu::nodebug]] f32 m172;
  [[gnu::nodebug]] f32 m173;
  [[gnu::nodebug]] f32 m174;
  if (v40 == 0) {
   m178 = 0x1;
   m171 = JUNK_S(4);
   m172 = JUNK_S(5);
   m173 = JUNK_S(6);
   m174 = JUNK_S(7);
  } else {
   u64 v41 = self->mUnk20;
   f32 v42 = At<f32>(G_7101A1A88C, 0);
   f32 v43 = At<f32>(G_7101A1A88C, 0x4);
   f32 v44 = At<f32>(G_7101A1A88C, 0x8);
   f32 v45 = At<f32>(G_7101A1A88C, 0xC);
   f32 v46 = At<f32>(G_7101A1A88C, 0x10);
   f32 v47 = At<f32>(G_7101A1A88C, 0x14);
   u64 v48 = At<u64>((void*)v41, 0x38);
   f32 v49 = At<f32>((void*)v48, 0x3C);
   f32 v50 = At<f32>((void*)v48, 0x40);
   f32 v51 = At<f32>((void*)v48, 0x44);
   u32 v52 = (u32)At<u8>((void*)v39, 0xE0);
   u64 l0 = (u64)((u64)v39 + 0x28);
   u64 l1 = (u64)v52;
   u64 l2 = 0x0;
   u64 l3 = 0x0;
   for (;;) {
    if ((((u32)l1 >> 0) & 1) == 0) {
     m206 = l3;
     m199 = l1;
     m198 = l0;
     m205 = v40;
     m191 = v42;
     m194 = v45;
     m192 = v43;
     m195 = v46;
     m180 = v49;
     m181 = v50;
     m193 = v44;
     m182 = v47;
     m186 = v51;
     m201 = m146;
     m200 = m145;
     m202 = m147;
     goto tail10;
    } else {
     f32 v53 = At<f32>((void*)l0, -0xC);
     f32 v54 = At<f32>((void*)l0, -0x8);
     f32 v55 = At<f32>((void*)l0, -0x4);
     f32 t32 = (v53 >= 0.0f) ? v42 : v45;
     f32 t33 = (v54 >= 0.0f) ? v43 : v46;
     f32 t34 = v49 + t32;
     f32 t35 = v50 + t33;
     f32 t36 = (v55 >= 0.0f) ? v44 : v47;
     f32 t37 = v51 + t36;
     [[gnu::nodebug]] f32 t38 = v54 * t35;
     [[gnu::nodebug]] f32 t39 = __builtin_elementwise_fma(v53, t34, t38);
     f32 v56 = At<f32>((void*)l0, 0x0);
     [[gnu::nodebug]] f32 t40 = __builtin_elementwise_fma(v55, t37, t39);
     if (t40 >= v56) {
      break;
     } else {
      m206 = l3;
      m199 = l1;
      m198 = l0;
      m205 = v40;
      m191 = v42;
      m194 = v45;
      m192 = v43;
      m195 = v46;
      m180 = v49;
      m181 = v50;
      m193 = v44;
      m182 = v47;
      m186 = v51;
      m201 = m146;
      m200 = m145;
      m202 = m147;
      goto tail10;
     }
    }
   }
   m178 = l2;
   m171 = v43;
   m172 = v44;
   m173 = v45;
   m174 = v46;
  }
  m261 = m178;
  m248 = m171;
  m249 = m172;
  m250 = m173;
  m251 = m174;
  m258 = m146;
  m257 = m145;
  m259 = m147;
  goto tail11;
 }
 tail10:;
 {
  u32 t41 = (u32)((u32)m199 >> 1);
  u32 t42 = (u32)(((u64)((u64)m206 + 0x1) >= (u64)m205) ? 1 : 0);
  u64 m234;
  if ((u64)m205 != (u64)((u64)m206 + 0x1)) {
   u64 m223;
   u64 l4 = (u64)((u64)m198 + 0x10);
   u64 l5 = (u64)t41;
   u64 l6 = (u64)t42;
   u64 l7 = (u64)((u64)m206 + 0x1);
   for (;;) {
    if ((((u32)l5 >> 0) & 1) == 0) {
     goto tail60;
    } else {
     f32 v57 = At<f32>((void*)l4, -0xC);
     f32 v58 = At<f32>((void*)l4, -0x8);
     f32 v59 = At<f32>((void*)l4, -0x4);
     f32 t43 = (v57 >= 0.0f) ? m191 : m194;
     f32 t44 = (v58 >= 0.0f) ? m192 : m195;
     f32 t45 = m180 + t43;
     f32 t46 = m181 + t44;
     f32 t47 = (v59 >= 0.0f) ? m193 : m182;
     f32 t48 = m186 + t47;
     [[gnu::nodebug]] f32 t49 = v58 * t46;
     [[gnu::nodebug]] f32 t50 = __builtin_elementwise_fma(v57, t45, t49);
     f32 v60 = At<f32>((void*)l4, 0x0);
     f32 t51 = __builtin_elementwise_fma(v59, t48, t50);
     if (t51 >= v60) {
      m223 = l6;
      break;
     } else {
      goto tail60;
     }
    }
    tail60:;
    {
     u32 t52 = (u32)((u32)l5 >> 1);
     u32 t53 = (u32)(((u64)((u64)l7 + 0x1) >= (u64)m205) ? 1 : 0);
     if ((u64)m205 != (u64)((u64)l7 + 0x1)) {
      u64 nl4 = (u64)((u64)l4 + 0x10);
      u64 nl5 = (u64)t52;
      u64 nl6 = (u64)t53;
      u64 nl7 = (u64)((u64)l7 + 0x1);
      l4 = nl4;
      l5 = nl5;
      l6 = nl6;
      l7 = nl7;
      continue;
     } else {
      m223 = (u64)t53;
      break;
     }
    }
   }
   m234 = m223;
  } else {
   m234 = (u64)t42;
  }
  m261 = m234;
  m248 = m192;
  m249 = m193;
  m250 = m194;
  m251 = m195;
  m258 = m201;
  m257 = m200;
  m259 = m202;
  goto tail11;
 }
 tail11:;
 {
  u64 v61 = At<u64>(a1, 0x6F0268);
  f32 v62 = self->mUnk104;
  f32 v63 = self->mUnk108;
  f32 t54 = v62 - v63;
  u64 v64 = At<u64>((void*)v61, 0x768);
  u32 v65 = (u32)At<u8>((void*)v64, 0x0);
  u32 v66 = (u32)At<u8>((void*)v64, 0x1);
  u32 t55 = (u32)(v65 | v66);
  u32 v67 = At<u32>((void*)v64, 0x10);
  u32 v68 = At<u32>((void*)v64, 0xB8);
  u32 t56 = (u32)(v67 | v68);
  u32 t57 = (u32)(t55 | t56);
  u64 v69 = self->mUnk30;
  u32 t58 = (u32)((t57 != 0x0u) ? 1 : 0);
  f32 v70 = At<f32>((void*)v69, 0x170);
  f32 t59 = -(v70);
  if (t54 < t59) {
   m290 = m261;
   m291 = v69;
   m280 = t54;
   m292 = t58;
   m265 = v63;
   m276 = m248;
   m277 = m249;
   m278 = m250;
   m279 = m251;
   m287 = m258;
   m286 = m257;
   m288 = m259;
   m264 = t59;
   goto tail12;
  } else {
   f32 v71 = At<f32>((void*)v69, 0x164);
   if (t54 > v71) {
    m290 = m261;
    m291 = v69;
    m280 = t54;
    m292 = t58;
    m265 = v63;
    m276 = m248;
    m277 = m249;
    m278 = m250;
    m279 = m251;
    m287 = m258;
    m286 = m257;
    m288 = m259;
    m264 = v71;
    goto tail12;
   } else {
    m321 = t58;
    m293 = v71;
    m294 = v63;
    m305 = m248;
    m306 = m249;
    m307 = m250;
    m308 = m251;
    m309 = t54;
    m316 = m258;
    m319 = m261;
    m315 = m257;
    m317 = m259;
    goto tail13;
   }
  }
 }
 tail12:;
 {
  if ((((u32)m290 >> 0) & 1) != 0) {
   f32 v72 = At<f32>((void*)m291, 0x168);
   if (!(m280 > v72)) {
    m321 = m292;
    m293 = v72;
    m294 = m265;
    m305 = m276;
    m306 = m277;
    m307 = m278;
    m308 = m279;
    m309 = m280;
    m316 = m287;
    m319 = m290;
    m315 = m286;
    m317 = m288;
    goto tail13;
   } else {
    m330 = m276;
    m331 = m277;
    m332 = m278;
    m333 = m279;
    m344 = m290;
    m343 = 0x3;
    goto tail14;
   }
  }
  u64 v73 = At<u64>(frame, 0x28);
  m1785 = m264;
  m1786 = m265;
  m1800 = m276;
  m1801 = m277;
  m1802 = m278;
  m1803 = m279;
  m1811 = 0x1;
  m1813 = 0x0;
  m1804 = 35.0f;
  m1816 = m290;
  m1815 = 0xFFFFFFFF;
  m1814 = v73;
  goto tail51;
 }
 tail13:;
 {
  u32 v74 = self->mUnkCC;
  At<u32>(frame, 0x24) = m321;
  if ((u32)(v74 + 0x1u) == 0) {
   m355 = m305;
   m356 = m306;
   m357 = m307;
   m358 = m308;
   m359 = m309;
   m366 = m316;
   m369 = m319;
   m365 = m315;
   m367 = m317;
   goto tail15;
  } else {
   u64 t60 = (u64)((u64)v74 & 0x1FFFFull);
   u64 t62 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t60];
   u64 v75 = At<u64>((void*)t62, 0x0);
   if (v75 == 0) {
    m355 = m305;
    m356 = m306;
    m357 = m307;
    m358 = m308;
    m359 = m309;
    m366 = m316;
    m369 = m319;
    m365 = m315;
    m367 = m317;
    goto tail15;
   } else {
    u32 v76 = At<u32>((void*)v75, 0x18);
    if (v76 != v74) {
     m355 = m305;
     m356 = m306;
     m357 = m307;
     m358 = m308;
     m359 = m309;
     m366 = m316;
     m369 = m319;
     m365 = m315;
     m367 = m317;
     goto tail15;
    } else {
     u32 v77 = (u32)At<u8>((void*)v75, 0x1C);
     u32 t63 = (u32)(v77 & 0x6u);
     if (t63 != 0x2u) {
      m355 = m305;
      m356 = m306;
      m357 = m307;
      m358 = m308;
      m359 = m309;
      m366 = m316;
      m369 = m319;
      m365 = m315;
      m367 = m317;
      goto tail15;
     } else {
      u64 v78 = At<u64>((void*)v75, 0x0);
      u64 v79 = At<u64>((void*)v78, 0x10);
      u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v79)(v75, m293, m294, JUNK_S(2), JUNK_S(3), m305, m306, m307, m308);
      if ((u32)r10 != 0xDFFB3757u) {
       m355 = JUNK_S(4);
       m356 = JUNK_S(5);
       m357 = JUNK_S(6);
       m358 = JUNK_S(7);
       m359 = m309;
       m366 = m316;
       m369 = m319;
       m365 = m315;
       m367 = m317;
       goto tail15;
      } else {
       u64 v80 = At<u64>((void*)v75, 0x30);
       u32 v81 = (u32)At<u8>((void*)v80, 0x9);
       if (v81 != 0) {
        m355 = JUNK_S(4);
        m356 = JUNK_S(5);
        m357 = JUNK_S(6);
        m358 = JUNK_S(7);
        m359 = m309;
        m366 = m316;
        m369 = m319;
        m365 = m315;
        m367 = m317;
        goto tail15;
       } else {
        m330 = JUNK_S(4);
        m331 = JUNK_S(5);
        m332 = JUNK_S(6);
        m333 = JUNK_S(7);
        m344 = m319;
        m343 = 0xFFFFFFFF;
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
  u64 v82 = At<u64>(frame, 0x28);
  m1785 = JUNK_S(0);
  m1786 = JUNK_S(1);
  m1800 = m330;
  m1801 = m331;
  m1802 = m332;
  m1803 = m333;
  m1811 = 0x0;
  m1813 = 0x1;
  m1804 = f0;
  m1816 = m344;
  m1815 = m343;
  m1814 = v82;
  goto tail51;
 }
 tail15:;
 {
  u32 v83 = self->mUnkC8;
  if ((u32)(v83 + 0x1u) == 0) {
   m391 = m366;
   m394 = m369;
   m380 = m355;
   m381 = m356;
   m382 = m357;
   m383 = m358;
   m390 = m365;
   m392 = m367;
   goto tail16;
  } else {
   u64 t64 = (u64)((u64)v83 & 0x1FFFFull);
   u64 t66 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t64];
   u64 v84 = At<u64>((void*)t66, 0x0);
   if (v84 == 0) {
    m391 = m366;
    m394 = m369;
    m380 = m355;
    m381 = m356;
    m382 = m357;
    m383 = m358;
    m390 = m365;
    m392 = m367;
    goto tail16;
   } else {
    u32 v85 = At<u32>((void*)v84, 0x18);
    if (v85 != v83) {
     m391 = m366;
     m394 = m369;
     m380 = m355;
     m381 = m356;
     m382 = m357;
     m383 = m358;
     m390 = m365;
     m392 = m367;
     goto tail16;
    } else {
     u32 v86 = (u32)At<u8>((void*)v84, 0x1C);
     u32 t67 = (u32)(v86 & 0x6u);
     if (t67 != 0x2u) {
      m391 = m366;
      m394 = m369;
      m380 = m355;
      m381 = m356;
      m382 = m357;
      m383 = m358;
      m390 = m365;
      m392 = m367;
      goto tail16;
     } else {
      u64 v87 = At<u64>((void*)v84, 0x0);
      u64 v88 = At<u64>((void*)v87, 0x10);
      u64 r11 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v88)(v84, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m355, m356, m357, m358);
      if ((u32)r11 != 0xF0240D23u) {
       m391 = m366;
       m394 = m369;
       m380 = JUNK_S(4);
       m381 = JUNK_S(5);
       m382 = JUNK_S(6);
       m383 = JUNK_S(7);
       m390 = m365;
       m392 = m367;
       goto tail16;
      } else {
       u32 v89 = (u32)At<u8>((void*)v84, 0x1C);
       u32 t68 = (u32)(v89 & 0xF8u);
       if (t68 != 0xD8u) {
        m391 = m366;
        m394 = m369;
        m380 = JUNK_S(4);
        m381 = JUNK_S(5);
        m382 = JUNK_S(6);
        m383 = JUNK_S(7);
        m390 = m365;
        m392 = m367;
        goto tail16;
       } else {
        u64 v90 = At<u64>(frame, 0x28);
        Floats4f r12 = Fn_7100019B50(self, v90);
        u64 v91 = self->mUnk30;
        f32 r13 = Fn_EvaluateCurveAt((u8*)v91 + 0xD0, 0x0, m359);
        f32 t69 = r12.f0 * r13;
        m922 = t69;
        m930 = m369;
        m928 = m367;
        m927 = m366;
        m925 = (u64)((u64)a1 + 0x6F0268);
        m921 = JUNK_S(4);
        m926 = m365;
        m918 = 0.0f;
        m917 = r12.f0;
        goto tail29;
       }
      }
     }
    }
   }
  }
 }
 tail16:;
 {
  u32 v92 = (u32)At<u8>((void*)m391, 0x23A);
  if (v92 != 0) {
   m416 = m391;
   m419 = m394;
   m405 = m380;
   m406 = m381;
   m407 = m382;
   m408 = m383;
   m415 = m390;
   m417 = m392;
   goto tail17;
  } else {
   u32 v93 = (u32)At<u8>((void*)m391, 0xEC);
   if (v93 != 0) {
    m585 = (u64)((u64)a1 + 0x6F0268);
    m569 = JUNK_S(2);
    m574 = JUNK_S(3);
    m575 = m380;
    m576 = m381;
    m577 = m382;
    m578 = m383;
    m587 = m391;
    m590 = m394;
    m586 = m390;
    m588 = m392;
    goto tail21;
   } else {
    m416 = m391;
    m419 = m394;
    m405 = m380;
    m406 = m381;
    m407 = m382;
    m408 = m383;
    m415 = m390;
    m417 = m392;
    goto tail17;
   }
  }
 }
 tail17:;
 {
  u32 v94 = At<u32>((void*)m416, 0xCC);
  if (((v94 >> 31) & 1) == 0) {
   u64 v95 = At<u64>((void*)m416, 0xA8);
   At<u32>(frame, 0xC) = (u32)m419;
   u64 t70 = (u64)(v95 + ((u64)v94 << 4));
   u64 v96 = At<u64>((void*)t70, 0x0);
   u64 v97 = At<u64>((void*)t70, 0x8);
   At<void*>(frame, 0x10) = (u8*)a1 + 0x6F0268;
   At<u64>(frame, 0x18) = v97;
   __atomic_add_fetch((u32*)((u8*)v97 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   f32 m440;
   f32 m441;
   f32 m442;
   f32 m443;
   u32 m450;
   if (v96 == 0) {
    m440 = m405;
    m441 = m406;
    m442 = m407;
    m443 = m408;
    m450 = 0x0;
   } else {
    u32 v98 = At<u32>((void*)m416, 0xCC);
    u64 v99 = At<u64>((void*)m416, 0xA8);
    u64 t75 = (u64)(v99 + ((u64)v98 << 4));
    u64 v100 = At<u64>((void*)t75, 0x0);
    u64 v101 = At<u64>((void*)t75, 0x8);
    __atomic_add_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v102 = At<u64>((void*)v100, 0x0);
    u64 v103 = At<u64>((void*)v102, 0x38);
    u64 r14 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v103)(v100, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m405, m406, m407, m408);
    u32 v104 = (u32)At<u8>((void*)r14, 0xC);
    u32 m426;
    u32 t81 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m426 = t81;
    if ((s32)m426 <= (s32)0x0u) {
     u64 v105 = At<u64>((void*)v101, 0x0);
     u64 v106 = At<u64>((void*)v105, 0x8);
     ((void (*)(u64))v106)(v101);
    }
    m440 = JUNK_S(4);
    m441 = JUNK_S(5);
    m442 = JUNK_S(6);
    m443 = JUNK_S(7);
    m450 = v104;
   }
   m464 = m440;
   m465 = m441;
   m466 = m442;
   m467 = m443;
   m478 = m450;
   m476 = m416;
   m475 = m415;
   m477 = m417;
   goto tail18;
  }
  __atomic_add_fetch((u32*)((u8*)m415 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m495 = m415;
  m490 = m405;
  m491 = m406;
  m492 = m407;
  m493 = m408;
  m504 = 0x0;
  m500 = (u64)((u64)a1 + 0x6F0268);
  m502 = m416;
  m505 = m419;
  m501 = m415;
  m503 = m417;
  goto tail19;
 }
 tail18:;
 {
  u32 v107 = At<u32>(frame, 0xC);
  u64 v108 = At<u64>(frame, 0x10);
  u64 v109 = At<u64>(frame, 0x18);
  m495 = v109;
  m490 = m464;
  m491 = m465;
  m492 = m466;
  m493 = m467;
  m504 = m478;
  m500 = v108;
  m502 = m476;
  m505 = (u64)v107;
  m501 = m475;
  m503 = m477;
  goto tail19;
 }
 tail19:;
 {
  u32 m509;
  u32 t89 = __atomic_sub_fetch((u32*)((u8*)m495 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m509 = t89;
  f32 m516;
  f32 m521;
  f32 m522;
  f32 m523;
  f32 m524;
  f32 m525;
  if ((s32)m509 <= (s32)0x0u) {
   u64 v110 = At<u64>((void*)m495, 0x0);
   u64 v111 = At<u64>((void*)v110, 0x8);
   Floats4f r16 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v111)(m495, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m490, m491, m492, m493);
   m516 = r16.f2;
   m521 = r16.f3;
   m522 = JUNK_S(4);
   m523 = JUNK_S(5);
   m524 = JUNK_S(6);
   m525 = JUNK_S(7);
  } else {
   m516 = JUNK_S(2);
   m521 = JUNK_S(3);
   m522 = m490;
   m523 = m491;
   m524 = m492;
   m525 = m493;
  }
  m559 = m504;
  m555 = m500;
  m539 = m516;
  m544 = m521;
  m545 = m522;
  m546 = m523;
  m547 = m524;
  m548 = m525;
  m557 = m502;
  m560 = m505;
  m556 = m501;
  m558 = m503;
  goto tail20;
 }
 tail20:;
 {
  if (!(m559 == 0)) {
   m585 = m555;
   m569 = m539;
   m574 = m544;
   m575 = m545;
   m576 = m546;
   m577 = m547;
   m578 = m548;
   m587 = m557;
   m590 = m560;
   m586 = m556;
   m588 = m558;
   goto tail21;
  }
  m979 = 0.0f;
  m990 = m560;
  m988 = m558;
  m989 = 0x1;
  m987 = m557;
  m985 = m555;
  m975 = m545;
  m976 = m546;
  m977 = m547;
  m978 = m548;
  m986 = m556;
  m964 = 0.0f;
  m963 = 0.0f;
  goto tail31;
 }
 tail21:;
 {
  u64 v112 = self->mUnk30;
  f32 v113 = self->mUnk10C;
  f32 v114 = At<f32>((void*)v112, 0x180);
  if (!(v113 > v114)) {
   m958 = m590;
   m956 = m588;
   m955 = m587;
   m953 = m585;
   m944 = m575;
   m945 = m576;
   m946 = m577;
   m947 = m578;
   m954 = m586;
   goto tail30;
  } else {
   f32 v115 = self->mUnk110;
   f32 t92 = __builtin_fabsf(v115);
   f32 v116 = At<f32>(G_71013BEEAC, 0);
   if (!(t92 < v116)) {
    m958 = m590;
    m956 = m588;
    m955 = m587;
    m953 = m585;
    m944 = m575;
    m945 = m576;
    m946 = m577;
    m947 = m578;
    m954 = m586;
    goto tail30;
   } else {
    u64 v117 = At<u64>((void*)m585, 0x0);
    u64 v118 = At<u64>((void*)v117, 0x20);
    u64 m611;
    f32 m594;
    f32 m604;
    f32 m605;
    f32 m606;
    f32 m607;
    f32 m608;
    f32 m599;
    f32 m609;
    if (v118 == 0) {
     m611 = v118;
     m594 = v116;
     m604 = m574;
     m605 = m575;
     m606 = m576;
     m607 = m577;
     m608 = m578;
     m599 = m569;
     m609 = 0.0f;
    } else {
     u64 v119 = At<u64>(frame, 0x28);
     Floats3f r17 = Fn_71001B9490(v119, v118);
     u64 xj17_1 = JUNK_X(1);
     u64 v120 = self->mUnk20;
     u64 v121 = At<u64>((void*)v120, 0x38);
     f32 v122 = At<f32>((void*)v121, 0x8);
     f32 v123 = At<f32>((void*)v121, 0x28);
     f32 t93 = r17.f2 * v123;
     f32 t94 = __builtin_elementwise_fma(v122, r17.f0, t93);
     m611 = xj17_1;
     m594 = v122;
     m604 = v123;
     m605 = JUNK_S(4);
     m606 = t93;
     m607 = JUNK_S(6);
     m608 = JUNK_S(7);
     m599 = r17.f2;
     m609 = t94;
    }
    m641 = m587;
    m644 = m590;
    m639 = m585;
    m635 = m611;
    m618 = m594;
    m628 = m604;
    m629 = m605;
    m630 = m606;
    m631 = m607;
    m632 = m608;
    m640 = m586;
    m623 = m599;
    m633 = m609;
    m642 = m588;
    goto tail22;
   }
  }
 }
 tail22:;
 {
  u32 v124 = (u32)At<u8>((void*)m641, 0x23A);
  if (v124 != 0) {
   m671 = m641;
   m674 = m644;
   m669 = m639;
   m665 = m635;
   m648 = m618;
   m658 = m628;
   m659 = m629;
   m660 = m630;
   m661 = m631;
   m662 = m632;
   m670 = m640;
   m653 = m623;
   m663 = m633;
   m672 = m642;
   goto tail23;
  }
  u32 v125 = (u32)At<u8>((void*)m641, 0xEC);
  if (!(v125 != 0)) {
   m671 = m641;
   m674 = m644;
   m669 = m639;
   m665 = m635;
   m648 = m618;
   m658 = m628;
   m659 = m629;
   m660 = m630;
   m661 = m631;
   m662 = m632;
   m670 = m640;
   m653 = m623;
   m663 = m633;
   m672 = m642;
   goto tail23;
  }
  f32 v126 = At<f32>((void*)m641, 0xE0);
  f32 v127 = At<f32>((void*)m641, 0xE8);
  m807 = v126;
  m808 = v127;
  m813 = m623;
  m823 = m633;
  m834 = m644;
  m832 = m642;
  m831 = m641;
  m829 = m639;
  m830 = m640;
  goto tail26;
 }
 tail23:;
 {
  u32 v128 = At<u32>((void*)m671, 0xCC);
  if (((v128 >> 31) & 1) == 0) {
   u64 v129 = At<u64>((void*)m671, 0xA8);
   At<u32>(frame, 0xC) = (u32)m674;
   At<u64>(frame, 0x10) = m669;
   u64 t95 = (u64)(v129 + ((u64)v128 << 4));
   u64 v130 = At<u64>((void*)t95, 0x0);
   u64 v131 = At<u64>((void*)t95, 0x8);
   __atomic_add_fetch((u32*)((u8*)v131 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   u64 m706;
   f32 m688;
   f32 m700;
   f32 m701;
   f32 m702;
   f32 m703;
   f32 m704;
   f32 m689;
   f32 m690;
   f32 m695;
   if (v130 == 0) {
    m706 = m665;
    m688 = m648;
    m700 = m658;
    m701 = m659;
    m702 = m660;
    m703 = m661;
    m704 = m662;
    m689 = 0.0f;
    m690 = 0.0f;
    m695 = m653;
   } else {
    u32 v132 = At<u32>((void*)m671, 0xCC);
    u64 v133 = At<u64>((void*)m671, 0xA8);
    u64 t100 = (u64)(v133 + ((u64)v132 << 4));
    u64 v134 = At<u64>((void*)t100, 0x0);
    u64 v135 = At<u64>((void*)t100, 0x8);
    __atomic_add_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v136 = At<u64>((void*)v134, 0x0);
    u64 v137 = At<u64>((void*)v136, 0x38);
    Pair2 p18 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v137)(v134, m665, JUNK_S(0), m648, JUNK_S(2), m658, m659, m660, m661, m662);
    u64 r18 = p18.x;
    u64 y18 = p18.y;
    f32 v138 = At<f32>((void*)r18, 0x0);
    f32 v139 = At<f32>((void*)r18, 0x8);
    u32 m681;
    u32 t106 = __atomic_sub_fetch((u32*)((u8*)v135 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m681 = t106;
    u64 m684;
    if ((s32)m681 <= (s32)0x0u) {
     u64 v140 = At<u64>((void*)v135, 0x0);
     u64 v141 = At<u64>((void*)v140, 0x8);
     Pair2 p19 = ((Pair2 (*)(u64))v141)(v135);
     u64 r19 = p19.x;
     u64 y19 = p19.y;
     m684 = y19;
    } else {
     m684 = y18;
    }
    m706 = m684;
    m688 = JUNK_S(1);
    m700 = JUNK_S(3);
    m701 = JUNK_S(4);
    m702 = JUNK_S(5);
    m703 = JUNK_S(6);
    m704 = JUNK_S(7);
    m689 = v138;
    m690 = v139;
    m695 = JUNK_S(2);
   }
   m744 = v131;
   m736 = m706;
   m717 = m688;
   m729 = m700;
   m730 = m701;
   m731 = m702;
   m732 = m703;
   m733 = m704;
   m718 = m689;
   m719 = m690;
   m724 = m695;
   m734 = m663;
   m743 = m672;
   m742 = m671;
   m741 = m670;
   goto tail24;
  }
  __atomic_add_fetch((u32*)((u8*)m670 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m776 = m670;
  m768 = m665;
  m749 = m648;
  m761 = m658;
  m762 = m659;
  m763 = m660;
  m764 = m661;
  m765 = m662;
  m750 = 0.0f;
  m751 = 0.0f;
  m756 = m653;
  m766 = m663;
  m777 = m674;
  m775 = m672;
  m774 = m671;
  m772 = m669;
  m773 = m670;
  goto tail25;
 }
 tail24:;
 {
  u32 v142 = At<u32>(frame, 0xC);
  u64 v143 = At<u64>(frame, 0x10);
  m776 = m744;
  m768 = m736;
  m749 = m717;
  m761 = m729;
  m762 = m730;
  m763 = m731;
  m764 = m732;
  m765 = m733;
  m750 = m718;
  m751 = m719;
  m756 = m724;
  m766 = m734;
  m777 = (u64)v142;
  m775 = m743;
  m774 = m742;
  m772 = v143;
  m773 = m741;
  goto tail25;
 }
 tail25:;
 {
  u32 m781;
  u32 t114 = __atomic_sub_fetch((u32*)((u8*)m776 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m781 = t114;
  f32 m788;
  if ((s32)m781 <= (s32)0x0u) {
   u64 v144 = At<u64>((void*)m776, 0x0);
   u64 v145 = At<u64>((void*)v144, 0x8);
   Floats3f r20 = ((Floats3f (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v145)(m776, m768, JUNK_S(0), m749, JUNK_S(2), m761, m762, m763, m764, m765);
   m788 = r20.f2;
  } else {
   m788 = m756;
  }
  m807 = m750;
  m808 = m751;
  m813 = m788;
  m823 = m766;
  m834 = m777;
  m832 = m775;
  m831 = m774;
  m829 = m772;
  m830 = m773;
  goto tail26;
 }
 tail26:;
 {
  u64 v146 = self->mUnk20;
  u64 v147 = At<u64>((void*)v146, 0x38);
  f32 v148 = At<f32>((void*)v147, 0x3C);
  f32 v149 = At<f32>((void*)v147, 0x44);
  f32 t117 = m807 - v148;
  f32 t118 = m808 - v149;
  f32 t119 = t117 * t117;
  f32 t120 = __builtin_elementwise_fma(t118, t118, t119);
  f32 m837;
  v4f m838;
  v4f m839;
  if (!(t120 > 0.0f)) {
   m837 = 0.0f;
   m838 = vsetq_lane_f32(t118, vdupq_n_f32(0), 0);
   m839 = vsetq_lane_f32(m813, vdupq_n_f32(0), 0);
  } else {
   v4f t121 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
   f64 v150 = At<f64>(G_71013BF2E0, 0);
   v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 0), t121, 0);
   v4f t123 = vcombine_f32(vget_low_f32(vmaxq_f32(t122, vreinterpretq_f32_f64(vsetq_lane_f64(v150, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
   v4f t124 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t123)), vdup_n_f32(0));
   v4f t125 = vcombine_f32(vget_low_f32(vmulq_f32(t124, t124)), vdup_n_f32(0));
   v4f t126 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t123, t125)), vdup_n_f32(0));
   v4f t127 = vcombine_f32(vget_low_f32(vmulq_f32(t124, t126)), vdup_n_f32(0));
   v4f t128 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t127)), vdup_n_f32(0));
   v4f t129 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t123, t128)), vdup_n_f32(0));
   v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t127, t129)), vdup_n_f32(0));
   f32 t131 = t120 * vgetq_lane_f32(t130, 0);
   m837 = t131;
   m838 = t130;
   m839 = t127;
  }
  m842 = m837;
  m843 = m838;
  m850 = m839;
  m860 = m823;
  m871 = m834;
  m869 = m832;
  m868 = m831;
  m866 = m829;
  m867 = m830;
  m845 = m808;
  m844 = m807;
  goto tail27;
 }
 tail27:;
 {
  u64 v151 = self->mUnk30;
  f32 r21 = Fn_EvaluateCurveRaw((u8*)v151 + 0x100, 0x0, m842);
  u32 v152 = (u32)(s8)At<u8>((void*)v151, 0x12A);
  f32 m892;
  f32 m896;
  if (v152 == 0x1u) {
   f32 v153 = At<f32>((void*)v151, 0x120);
   f32 t132 = v153 - r21;
   f32 v154 = At<f32>((void*)v151, 0x124);
   f32 t133 = (t132 >= 0.0f) ? v153 : r21;
   f32 t134 = t133 - v154;
   f32 t135 = (t134 >= 0.0f) ? v154 : t133;
   m892 = t135;
   m896 = JUNK_S(4);
  } else {
   f32 m886;
   f32 m890;
   if (v152 == 0x2u) {
    f32 v155 = At<f32>((void*)v151, 0x124);
    f32 v156 = At<f32>((void*)v151, 0x120);
    f32 t136 = v155 - v156;
    f32 m881;
    f32 m884;
    if (!(t136 > 0.0f)) {
     m881 = v156;
     m884 = JUNK_S(4);
    } else {
     f32 t137 = v155 + 1.1920928955078125e-07f;
     f32 m877;
     if (r21 > t137) {
      f32 t138 = r21 - v155;
      f32 t139 = t138 / t136;
      u32 t140 = (u32)(t139 != t139 ? 0 : t139 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t139 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t139);
      u32 t141 = (u32)(t140 + 0x1u);
      f32 t142 = (f32)(s32)t141;
      f32 t143 = __builtin_elementwise_fma(-(t136), t142, r21);
      m877 = t143;
     } else {
      f32 t144 = v156 + -1.1920928955078125e-07f;
      f32 m874;
      if (!(r21 < t144)) {
       m874 = r21;
      } else {
       f32 t145 = r21 - v156;
       f32 t146 = t145 / t136;
       u32 t147 = (u32)(t146 != t146 ? 0 : t146 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t146 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t146);
       u32 t148 = (u32)(((s32)(t147 - 0x0u) < 0) ? -t147 : t147);
       u32 t149 = (u32)(t148 + 0x1u);
       f32 t150 = (f32)(s32)t149;
       f32 t151 = __builtin_elementwise_fma(t136, t150, r21);
       m874 = t151;
      }
      m877 = m874;
     }
     m881 = m877;
     m884 = t137;
    }
    m886 = m881;
    m890 = m884;
   } else {
    m886 = r21;
    m890 = JUNK_S(4);
   }
   m892 = m886;
   m896 = m890;
  }
  m905 = m860;
  m898 = m892;
  m913 = m871;
  m911 = m869;
  m910 = m868;
  m908 = m866;
  m904 = m896;
  m909 = m867;
  m901 = m845;
  m900 = m844;
  goto tail28;
 }
 tail28:;
 {
  f32 t152 = m905 * m898;
  m922 = t152;
  m930 = m913;
  m928 = m911;
  m927 = m910;
  m925 = m908;
  m921 = m904;
  m926 = m909;
  m918 = m901;
  m917 = m900;
  goto tail29;
 }
 tail29:;
 {
  m979 = m922;
  m990 = m930;
  m988 = m928;
  m989 = 0xFFFFFFFF;
  m987 = m927;
  m985 = m925;
  m975 = m921;
  m976 = JUNK_S(5);
  m977 = JUNK_S(6);
  m978 = JUNK_S(7);
  m986 = m926;
  m964 = m918;
  m963 = m917;
  goto tail31;
 }
 tail30:;
 {
  m979 = 0.0f;
  m990 = m958;
  m988 = m956;
  m989 = 0x1;
  m987 = m955;
  m985 = m953;
  m975 = m944;
  m976 = m945;
  m977 = m946;
  m978 = m947;
  m986 = m954;
  m964 = 0.0f;
  m963 = 0.0f;
  goto tail31;
 }
 tail31:;
 {
  f32 v157 = At<f32>((void*)v11, 0x52C);
  u32 t153 = (u32)((!(m979 > v157)) ? 1 : 0);
  u32 t154 = (u32)(t153 | ~ (u32)m990);
  if (((t154 >> 0) & 1) == 0) {
   u64 v158 = self->mUnk30;
   u32 v159 = At<u32>((void*)m988, 0x0);
   u32 v160 = At<u32>((void*)v158, 0x7C);
   if (v159 == v160) {
    m1703 = m979;
    m1699 = m975;
    m1700 = m976;
    m1701 = m977;
    m1702 = m978;
    m1714 = m990;
    goto tail48;
   } else {
    f32 v161 = self->mUnk10C;
    f32 v162 = At<f32>((void*)v158, 0x180);
    if (v161 < v162) {
     m1703 = m979;
     m1699 = m975;
     m1700 = m976;
     m1701 = m977;
     m1702 = m978;
     m1714 = m990;
     goto tail48;
    } else {
     f32 v163 = self->mUnk110;
     if (!(v163 > 0.0f)) {
      m993 = v157;
      m1011 = m979;
      m1022 = m990;
      m1021 = m989;
      m1019 = m987;
      m1017 = m985;
      m1007 = m975;
      m1008 = m976;
      m1009 = m977;
      m1010 = m978;
      m1018 = m986;
      m996 = m964;
      m995 = m963;
      goto tail32;
     } else {
      m1703 = m979;
      m1699 = m975;
      m1700 = m976;
      m1701 = m977;
      m1702 = m978;
      m1714 = m990;
      goto tail48;
     }
    }
   }
  } else {
   m993 = v157;
   m1011 = m979;
   m1022 = m990;
   m1021 = m989;
   m1019 = m987;
   m1017 = m985;
   m1007 = m975;
   m1008 = m976;
   m1009 = m977;
   m1010 = m978;
   m1018 = m986;
   m996 = m964;
   m995 = m963;
   goto tail32;
  }
 }
 tail32:;
 {
  f32 v164 = At<f32>((void*)v11, 0x530);
  if (!(v164 > 0.0f)) {
   u64 v165 = At<u64>(frame, 0x28);
   if (m993 > 0.0f) {
    f32 t155 = m993 * 1.25f;
    u32 t156 = (u32)((m1011 > t155) ? 1 : 0);
    u32 t157 = (u32)((u32)m1022 & t156);
    if (((t157 >> 0) & 1) == 0) {
     m1110 = m1011;
     m1092 = m993;
     m1120 = m1021;
     m1121 = m1022;
     m1118 = m1019;
     m1116 = m1017;
     m1093 = t155;
     m1106 = m1007;
     m1107 = m1008;
     m1108 = m1009;
     m1109 = m1010;
     m1117 = m1018;
     m1095 = m996;
     m1094 = m995;
     m1119 = v165;
     goto tail35;
    } else {
     m1061 = m993;
     m1087 = v165;
     m1074 = m1007;
     m1075 = m1008;
     m1076 = m1009;
     m1077 = m1010;
     m1089 = m1022;
     m1088 = m1021;
     goto tail34;
    }
   } else {
    f32 v166 = At<f32>((void*)v11, 0x528);
    f32 m1025;
    if (v166 > 0.0f) {
     m1025 = v166;
    } else {
     f32 v167 = At<f32>((void*)v11, 0x524);
     m1025 = v167;
    }
    m1027 = m1025;
    m1044 = m1011;
    m1055 = m1022;
    m1026 = m993;
    m1054 = m1021;
    m1052 = m1019;
    m1050 = m1017;
    m1040 = m1007;
    m1041 = m1008;
    m1042 = m1009;
    m1043 = m1010;
    m1051 = m1018;
    m1029 = m996;
    m1028 = m995;
    m1053 = v165;
    goto tail33;
   }
  } else {
   u64 v168 = At<u64>(frame, 0x28);
   f32 t158 = v164 * 1.25f;
   u32 t159 = (u32)((m1011 > t158) ? 1 : 0);
   u32 t160 = (u32)((u32)m1022 & t159);
   if (((t160 >> 0) & 1) != 0) {
    m1061 = v164;
    m1087 = v168;
    m1074 = m1007;
    m1075 = m1008;
    m1076 = m1009;
    m1077 = m1010;
    m1089 = m1022;
    m1088 = m1021;
    goto tail34;
   } else {
    m1110 = m1011;
    m1092 = m993;
    m1120 = m1021;
    m1121 = m1022;
    m1118 = m1019;
    m1116 = m1017;
    m1093 = v164;
    m1106 = m1007;
    m1107 = m1008;
    m1108 = m1009;
    m1109 = m1010;
    m1117 = m1018;
    m1095 = m996;
    m1094 = m995;
    m1119 = v168;
    goto tail35;
   }
  }
 }
 tail33:;
 {
  f32 t161 = m1027 * 1.25f;
  u32 t162 = (u32)((m1044 > t161) ? 1 : 0);
  u32 t163 = (u32)((u32)m1055 & t162);
  if (((t163 >> 0) & 1) == 0) {
   m1110 = m1044;
   m1092 = m1026;
   m1120 = m1054;
   m1121 = m1055;
   m1118 = m1052;
   m1116 = m1050;
   m1093 = t161;
   m1106 = m1040;
   m1107 = m1041;
   m1108 = m1042;
   m1109 = m1043;
   m1117 = m1051;
   m1095 = m1029;
   m1094 = m1028;
   m1119 = m1053;
   goto tail35;
  } else {
   f32 m1059;
   if (m1026 > 0.0f) {
    m1059 = m1026;
   } else {
    f32 v169 = At<f32>((void*)v11, 0x528);
    f32 m1058;
    if (v169 > 0.0f) {
     m1058 = v169;
    } else {
     f32 v170 = At<f32>((void*)v11, 0x524);
     m1058 = v170;
    }
    m1059 = m1058;
   }
   m1061 = m1059;
   m1087 = m1053;
   m1074 = m1040;
   m1075 = m1041;
   m1076 = m1042;
   m1077 = m1043;
   m1089 = m1055;
   m1088 = m1054;
   goto tail34;
  }
 }
 tail34:;
 {
  f32 t164 = m1061 * 1.25f;
  m1780 = m1087;
  m1770 = t164;
  m1766 = m1074;
  m1767 = m1075;
  m1768 = m1076;
  m1769 = m1077;
  m1782 = m1089;
  m1781 = m1088;
  goto tail50;
 }
 tail35:;
 {
  if (!(!(m1110 < m1092))) {
   At<u32>(frame, 0x18) = m1120;
   if ((((u32)m1121 >> 0) & 1) != 0) {
    m1680 = m1119;
    m1671 = m1110;
    m1667 = m1106;
    m1668 = m1107;
    m1669 = m1108;
    m1670 = m1109;
    m1682 = m1121;
    goto tail47;
   } else {
    u32 v171 = (u32)At<u8>((void*)m1118, 0x23A);
    if (v171 != 0) {
     m1150 = m1118;
     m1153 = m1121;
     m1148 = m1116;
     m1124 = m1092;
     m1125 = m1093;
     m1138 = m1106;
     m1139 = m1107;
     m1140 = m1108;
     m1141 = m1109;
     m1149 = m1117;
     m1127 = m1095;
     m1126 = m1094;
     m1142 = m1110;
     goto tail36;
    } else {
     u32 v172 = (u32)At<u8>((void*)m1118, 0xEC);
     if (v172 != 0) {
      m1345 = m1118;
      m1343 = m1116;
      m1335 = m1108;
      m1336 = m1109;
      m1346 = m1119;
      m1337 = m1110;
      m1333 = m1106;
      m1334 = m1107;
      m1348 = m1121;
      goto tail40;
     } else {
      m1150 = m1118;
      m1153 = m1121;
      m1148 = m1116;
      m1124 = m1092;
      m1125 = m1093;
      m1138 = m1106;
      m1139 = m1107;
      m1140 = m1108;
      m1141 = m1109;
      m1149 = m1117;
      m1127 = m1095;
      m1126 = m1094;
      m1142 = m1110;
      goto tail36;
     }
    }
   }
  }
  m1780 = m1119;
  m1770 = m1110;
  m1766 = m1106;
  m1767 = m1107;
  m1768 = m1108;
  m1769 = m1109;
  m1782 = m1121;
  m1781 = m1120;
  goto tail50;
 }
 tail36:;
 {
  u32 v173 = At<u32>((void*)m1150, 0xCC);
  if (((v173 >> 31) & 1) == 0) {
   u64 v174 = At<u64>((void*)m1150, 0xA8);
   At<u32>(frame, 0xC) = (u32)m1153;
   At<u64>(frame, 0x10) = m1148;
   u64 t165 = (u64)(v174 + ((u64)v173 << 4));
   u64 v175 = At<u64>((void*)t165, 0x0);
   u64 v176 = At<u64>((void*)t165, 0x8);
   __atomic_add_fetch((u32*)((u8*)v176 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   f32 m1182;
   f32 m1183;
   f32 m1184;
   f32 m1185;
   u32 m1192;
   if (v175 == 0) {
    m1182 = m1138;
    m1183 = m1139;
    m1184 = m1140;
    m1185 = m1141;
    m1192 = 0x0;
   } else {
    u32 v177 = At<u32>((void*)m1150, 0xCC);
    u64 v178 = At<u64>((void*)m1150, 0xA8);
    u64 t170 = (u64)(v178 + ((u64)v177 << 4));
    u64 v179 = At<u64>((void*)t170, 0x0);
    u64 v180 = At<u64>((void*)t170, 0x8);
    __atomic_add_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v181 = At<u64>((void*)v179, 0x0);
    u64 v182 = At<u64>((void*)v181, 0x38);
    u64 r22 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v182)(v179, m1124, m1125, JUNK_S(2), JUNK_S(3), m1138, m1139, m1140, m1141);
    u32 v183 = (u32)At<u8>((void*)r22, 0xC);
    u32 m1160;
    u32 t176 = __atomic_sub_fetch((u32*)((u8*)v180 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1160 = t176;
    if ((s32)m1160 <= (s32)0x0u) {
     u64 v184 = At<u64>((void*)v180, 0x0);
     u64 v185 = At<u64>((void*)v184, 0x8);
     ((void (*)(u64))v185)(v180);
    }
    m1182 = JUNK_S(4);
    m1183 = JUNK_S(5);
    m1184 = JUNK_S(6);
    m1185 = JUNK_S(7);
    m1192 = v183;
   }
   m1225 = v176;
   m1212 = m1182;
   m1213 = m1183;
   m1214 = m1184;
   m1215 = m1185;
   m1226 = m1192;
   m1224 = m1150;
   m1223 = m1149;
   m1201 = m1127;
   m1200 = m1126;
   m1216 = m1142;
   goto tail37;
  }
  __atomic_add_fetch((u32*)((u8*)m1149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m1257 = m1149;
  m1244 = m1138;
  m1245 = m1139;
  m1246 = m1140;
  m1247 = m1141;
  m1258 = 0x0;
  m1256 = m1150;
  m1255 = m1149;
  m1254 = m1148;
  m1233 = m1127;
  m1232 = m1126;
  m1248 = m1142;
  m1259 = m1153;
  goto tail38;
 }
 tail37:;
 {
  u32 v186 = At<u32>(frame, 0xC);
  u64 v187 = At<u64>(frame, 0x10);
  m1257 = m1225;
  m1244 = m1212;
  m1245 = m1213;
  m1246 = m1214;
  m1247 = m1215;
  m1258 = m1226;
  m1256 = m1224;
  m1255 = m1223;
  m1254 = v187;
  m1233 = m1201;
  m1232 = m1200;
  m1248 = m1216;
  m1259 = (u64)v186;
  goto tail38;
 }
 tail38:;
 {
  u32 m1263;
  u32 t184 = __atomic_sub_fetch((u32*)((u8*)m1257 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m1263 = t184;
  f32 m1276;
  f32 m1277;
  f32 m1278;
  f32 m1279;
  if ((s32)m1263 <= (s32)0x0u) {
   u64 v188 = At<u64>((void*)m1257, 0x0);
   u64 v189 = At<u64>((void*)v188, 0x8);
   ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v189)(m1257, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1244, m1245, m1246, m1247);
   m1276 = JUNK_S(4);
   m1277 = JUNK_S(5);
   m1278 = JUNK_S(6);
   m1279 = JUNK_S(7);
  } else {
   m1276 = m1244;
   m1277 = m1245;
   m1278 = m1246;
   m1279 = m1247;
  }
  m1315 = m1258;
  m1313 = m1256;
  m1301 = m1276;
  m1302 = m1277;
  m1303 = m1278;
  m1304 = m1279;
  m1312 = m1255;
  m1311 = m1254;
  m1290 = m1233;
  m1289 = m1232;
  m1305 = m1248;
  m1316 = m1259;
  goto tail39;
 }
 tail39:;
 {
  u64 v190 = At<u64>(frame, 0x28);
  if (m1315 == 0) {
   m1680 = v190;
   m1671 = m1305;
   m1667 = m1301;
   m1668 = m1302;
   m1669 = m1303;
   m1670 = m1304;
   m1682 = m1316;
   goto tail47;
  } else {
   u32 v191 = (u32)At<u8>((void*)m1313, 0x23A);
   if (v191 != 0) {
    m1377 = m1313;
    m1365 = m1301;
    m1366 = m1302;
    m1367 = m1303;
    m1368 = m1304;
    m1376 = m1312;
    m1375 = m1311;
    m1354 = m1290;
    m1353 = m1289;
    m1378 = v190;
    m1369 = m1305;
    m1380 = m1316;
    goto tail41;
   } else {
    u32 v192 = (u32)At<u8>((void*)m1313, 0xEC);
    if (v192 != 0) {
     m1345 = m1313;
     m1343 = m1311;
     m1335 = m1303;
     m1336 = m1304;
     m1346 = v190;
     m1337 = m1305;
     m1333 = m1301;
     m1334 = m1302;
     m1348 = m1316;
     goto tail40;
    } else {
     m1377 = m1313;
     m1365 = m1301;
     m1366 = m1302;
     m1367 = m1303;
     m1368 = m1304;
     m1376 = m1312;
     m1375 = m1311;
     m1354 = m1290;
     m1353 = m1289;
     m1378 = v190;
     m1369 = m1305;
     m1380 = m1316;
     goto tail41;
    }
   }
  }
 }
 tail40:;
 {
  f32 v193 = At<f32>((void*)m1345, 0xE0);
  f32 v194 = At<f32>((void*)m1345, 0xE4);
  f32 v195 = At<f32>((void*)m1345, 0xE8);
  u32 v196 = At<u32>(frame, 0x24);
  u32 v197 = At<u32>(frame, 0x18);
  m1543 = m1343;
  m1535 = m1335;
  m1536 = m1336;
  m1522 = v193;
  m1521 = v194;
  m1520 = v195;
  m1545 = v196;
  m1546 = m1346;
  m1537 = m1337;
  m1533 = m1333;
  m1534 = m1334;
  m1548 = m1348;
  m1547 = v197;
  goto tail44;
 }
 tail41:;
 {
  u32 v198 = At<u32>((void*)m1377, 0xCC);
  if (((v198 >> 31) & 1) == 0) {
   u64 v199 = At<u64>((void*)m1377, 0xA8);
   u64 t187 = (u64)(v199 + ((u64)v198 << 4));
   u64 v200 = At<u64>((void*)t187, 0x0);
   u64 v201 = At<u64>((void*)t187, 0x8);
   __atomic_add_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
   f32 m1412;
   f32 m1413;
   f32 m1414;
   f32 m1415;
   f32 m1401;
   f32 m1400;
   f32 m1399;
   if (v200 == 0) {
    m1412 = m1365;
    m1413 = m1366;
    m1414 = m1367;
    m1415 = m1368;
    m1401 = 0.0f;
    m1400 = m1354;
    m1399 = m1353;
   } else {
    u32 v202 = At<u32>((void*)m1377, 0xCC);
    u64 v203 = At<u64>((void*)m1377, 0xA8);
    u64 t192 = (u64)(v203 + ((u64)v202 << 4));
    u64 v204 = At<u64>((void*)t192, 0x0);
    u64 v205 = At<u64>((void*)t192, 0x8);
    __atomic_add_fetch((u32*)((u8*)v205 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v206 = At<u64>((void*)v204, 0x0);
    u64 v207 = At<u64>((void*)v206, 0x38);
    u64 r25 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v207)(v204, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1365, m1366, m1367, m1368);
    f32 v208 = At<f32>((void*)r25, 0x0);
    f32 v209 = At<f32>((void*)r25, 0x4);
    f32 v210 = At<f32>((void*)r25, 0x8);
    u32 m1387;
    u32 t198 = __atomic_sub_fetch((u32*)((u8*)v205 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1387 = t198;
    if ((s32)m1387 <= (s32)0x0u) {
     u64 v211 = At<u64>((void*)v205, 0x0);
     u64 v212 = At<u64>((void*)v211, 0x8);
     ((void (*)(u64))v212)(v205);
    }
    m1412 = JUNK_S(4);
    m1413 = JUNK_S(5);
    m1414 = JUNK_S(6);
    m1415 = JUNK_S(7);
    m1401 = v208;
    m1400 = v209;
    m1399 = v210;
   }
   m1453 = v201;
   m1442 = m1412;
   m1443 = m1413;
   m1444 = m1414;
   m1445 = m1415;
   m1452 = m1375;
   m1431 = m1401;
   m1430 = m1400;
   m1429 = m1399;
   m1446 = m1369;
   m1457 = m1380;
   goto tail42;
  }
  __atomic_add_fetch((u32*)((u8*)m1376 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m1486 = m1376;
  m1475 = m1365;
  m1476 = m1366;
  m1477 = m1367;
  m1478 = m1368;
  m1485 = m1375;
  m1464 = 0.0f;
  m1463 = m1354;
  m1462 = m1353;
  m1488 = m1378;
  m1479 = m1369;
  m1490 = m1380;
  goto tail43;
 }
 tail42:;
 {
  u64 v213 = At<u64>(frame, 0x28);
  m1486 = m1453;
  m1475 = m1442;
  m1476 = m1443;
  m1477 = m1444;
  m1478 = m1445;
  m1485 = m1452;
  m1464 = m1431;
  m1463 = m1430;
  m1462 = m1429;
  m1488 = v213;
  m1479 = m1446;
  m1490 = m1457;
  goto tail43;
 }
 tail43:;
 {
  u32 v214 = At<u32>(frame, 0x24);
  u32 v215 = At<u32>(frame, 0x18);
  u32 m1494;
  u32 t206 = __atomic_sub_fetch((u32*)((u8*)m1486 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
  m1494 = t206;
  f32 m1509;
  f32 m1510;
  f32 m1507;
  f32 m1508;
  if ((s32)m1494 <= (s32)0x0u) {
   u64 v216 = At<u64>((void*)m1486, 0x0);
   u64 v217 = At<u64>((void*)v216, 0x8);
   ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v217)(m1486, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1475, m1476, m1477, m1478);
   m1509 = JUNK_S(6);
   m1510 = JUNK_S(7);
   m1507 = JUNK_S(4);
   m1508 = JUNK_S(5);
  } else {
   m1509 = m1477;
   m1510 = m1478;
   m1507 = m1475;
   m1508 = m1476;
  }
  m1543 = m1485;
  m1535 = m1509;
  m1536 = m1510;
  m1522 = m1464;
  m1521 = m1463;
  m1520 = m1462;
  m1545 = v214;
  m1546 = m1488;
  m1537 = m1479;
  m1533 = m1507;
  m1534 = m1508;
  m1548 = m1490;
  m1547 = v215;
  goto tail44;
 }
 tail44:;
 {
  u64 v218 = At<u64>((void*)m1543, 0x30);
  u32 v219 = At<u32>((void*)v218, 0x18);
  if (v219 == 0) {
   m1746 = m1546;
   m1736 = m1537;
   m1732 = m1533;
   m1733 = m1534;
   m1734 = m1535;
   m1735 = m1536;
   m1748 = m1548;
   goto tail49;
  } else {
   f32 v220 = At<f32>(G_7101A1A8E0, 0);
   f32 v221 = At<f32>(G_7101A1A8E4, 0);
   u32 v222 = (u32)At<u8>((void*)v218, 0xE0);
   f32 v223 = At<f32>(G_7101A1A8E0, 0x8);
   f32 v224 = At<f32>(G_7101A1A8E0, 0xC);
   f32 v225 = At<f32>(G_7101A1A8E0, 0x10);
   f32 v226 = At<f32>(G_7101A1A8E0, 0x14);
   f32 m1556;
   f32 m1557;
   f32 l8 = m1535;
   f32 l9 = m1536;
   u64 l10 = (u64)((u64)v218 + 0x28);
   u64 l11 = 0x0;
   u64 l12 = (u64)v222;
   u64 l13 = 0x0;
   for (;;) {
    if ((((u32)l12 >> 0) & 1) == 0) {
     m1590 = l13;
     m1582 = l12;
     m1580 = l10;
     m1589 = v219;
     m1575 = l8;
     m1576 = l9;
     m1558 = v220;
     m1572 = v224;
     m1559 = v221;
     m1573 = v225;
     m1562 = m1522;
     m1561 = m1521;
     m1567 = v223;
     m1574 = v226;
     m1560 = m1520;
     m1585 = m1545;
     m1586 = m1546;
     m1577 = m1537;
     m1588 = m1548;
     m1587 = m1547;
     goto tail45;
    } else {
     f32 v227 = At<f32>((void*)l10, -0xC);
     f32 v228 = At<f32>((void*)l10, -0x8);
     f32 v229 = At<f32>((void*)l10, -0x4);
     f32 t209 = (v227 >= 0.0f) ? v220 : v224;
     f32 t210 = (v228 >= 0.0f) ? v221 : v225;
     f32 t211 = m1522 + t209;
     f32 t212 = m1521 + t210;
     f32 t213 = (v229 >= 0.0f) ? v223 : v226;
     f32 t214 = m1520 + t213;
     f32 t215 = v228 * t212;
     f32 t216 = __builtin_elementwise_fma(v227, t211, t215);
     f32 v230 = At<f32>((void*)l10, 0x0);
     f32 t217 = __builtin_elementwise_fma(v229, t214, t216);
     if (t217 >= v230) {
      m1556 = t217;
      m1557 = v230;
      break;
     } else {
      m1590 = l13;
      m1582 = l12;
      m1580 = l10;
      m1589 = v219;
      m1575 = t217;
      m1576 = v230;
      m1558 = v220;
      m1572 = v224;
      m1559 = v221;
      m1573 = v225;
      m1562 = m1522;
      m1561 = m1521;
      m1567 = v223;
      m1574 = v226;
      m1560 = m1520;
      m1585 = m1545;
      m1586 = m1546;
      m1577 = m1537;
      m1588 = m1548;
      m1587 = m1547;
      goto tail45;
     }
    }
   }
   m1647 = m1545;
   m1643 = l11;
   m1648 = m1546;
   m1639 = m1537;
   m1635 = v225;
   m1636 = v226;
   m1637 = m1556;
   m1638 = m1557;
   m1650 = m1548;
   m1649 = m1547;
   goto tail46;
  }
 }
 tail45:;
 {
  u32 t218 = (u32)((u32)m1582 >> 1);
  u32 t219 = (u32)(((u64)((u64)m1590 + 0x1) >= (u64)m1589) ? 1 : 0);
  u64 m1617;
  f32 m1614;
  f32 m1615;
  if ((u64)m1589 != (u64)((u64)m1590 + 0x1)) {
   u64 m1606;
   f32 m1603;
   f32 m1604;
   f32 l14 = m1575;
   f32 l15 = m1576;
   u64 l16 = (u64)((u64)m1580 + 0x10);
   u64 l17 = (u64)t219;
   u64 l18 = (u64)t218;
   u64 l19 = (u64)((u64)m1590 + 0x1);
   for (;;) {
    f32 m1596;
    f32 m1597;
    if ((((u32)l18 >> 0) & 1) == 0) {
     m1596 = l14;
     m1597 = l15;
     goto tail88;
    } else {
     f32 v231 = At<f32>((void*)l16, -0xC);
     f32 v232 = At<f32>((void*)l16, -0x8);
     f32 v233 = At<f32>((void*)l16, -0x4);
     f32 t220 = (v231 >= 0.0f) ? m1558 : m1572;
     f32 t221 = (v232 >= 0.0f) ? m1559 : m1573;
     f32 t222 = m1562 + t220;
     f32 t223 = m1561 + t221;
     f32 t224 = (v233 >= 0.0f) ? m1567 : m1574;
     f32 t225 = m1560 + t224;
     f32 t226 = v232 * t223;
     f32 t227 = __builtin_elementwise_fma(v231, t222, t226);
     f32 v234 = At<f32>((void*)l16, 0x0);
     f32 t228 = __builtin_elementwise_fma(v233, t225, t227);
     if (t228 >= v234) {
      m1606 = l17;
      m1603 = t228;
      m1604 = v234;
      break;
     } else {
      m1596 = t228;
      m1597 = v234;
      goto tail88;
     }
    }
    tail88:;
    {
     u32 t229 = (u32)((u32)l18 >> 1);
     u32 t230 = (u32)(((u64)((u64)l19 + 0x1) >= (u64)m1589) ? 1 : 0);
     if ((u64)m1589 != (u64)((u64)l19 + 0x1)) {
      f32 nl14 = m1596;
      f32 nl15 = m1597;
      u64 nl16 = (u64)((u64)l16 + 0x10);
      u64 nl17 = (u64)t230;
      u64 nl18 = (u64)t229;
      u64 nl19 = (u64)((u64)l19 + 0x1);
      l14 = nl14;
      l15 = nl15;
      l16 = nl16;
      l17 = nl17;
      l18 = nl18;
      l19 = nl19;
      continue;
     } else {
      m1606 = (u64)t230;
      m1603 = m1596;
      m1604 = m1597;
      break;
     }
    }
   }
   m1617 = m1606;
   m1614 = m1603;
   m1615 = m1604;
  } else {
   m1617 = (u64)t219;
   m1614 = m1575;
   m1615 = m1576;
  }
  m1647 = m1585;
  m1643 = m1617;
  m1648 = m1586;
  m1639 = m1577;
  m1635 = m1573;
  m1636 = m1574;
  m1637 = m1614;
  m1638 = m1615;
  m1650 = m1588;
  m1649 = m1587;
  goto tail46;
 }
 tail46:;
 {
  u32 t231 = (u32)(m1647 | (u32)m1643);
  if (!(((t231 >> 0) & 1) == 0)) {
   m1746 = m1648;
   m1736 = m1639;
   m1732 = m1635;
   m1733 = m1636;
   m1734 = m1637;
   m1735 = m1638;
   m1748 = m1650;
   goto tail49;
  }
  m1780 = m1648;
  m1770 = m1639;
  m1766 = m1635;
  m1767 = m1636;
  m1768 = m1637;
  m1769 = m1638;
  m1782 = m1650;
  m1781 = m1649;
  goto tail50;
 }
 tail47:;
 {
  u32 v235 = At<u32>(frame, 0x24);
  u32 v236 = At<u32>(frame, 0x18);
  if (((v235 >> 0) & 1) != 0) {
   m1746 = m1680;
   m1736 = m1671;
   m1732 = m1667;
   m1733 = m1668;
   m1734 = m1669;
   m1735 = m1670;
   m1748 = m1682;
   goto tail49;
  }
  m1780 = m1680;
  m1770 = m1671;
  m1766 = m1667;
  m1767 = m1668;
  m1768 = m1669;
  m1769 = m1670;
  m1782 = m1682;
  m1781 = v236;
  goto tail50;
 }
 tail48:;
 {
  u64 v237 = At<u64>(frame, 0x28);
  m1746 = v237;
  m1736 = m1703;
  m1732 = m1699;
  m1733 = m1700;
  m1734 = m1701;
  m1735 = m1702;
  m1748 = m1714;
  goto tail49;
 }
 tail49:;
 {
  m1780 = m1746;
  m1770 = m1736;
  m1766 = m1732;
  m1767 = m1733;
  m1768 = m1734;
  m1769 = m1735;
  m1782 = m1748;
  m1781 = 0x3;
  goto tail50;
 }
 tail50:;
 {
  u64 v238 = (u64)(s32)At<u32>((void*)m32, 0x100);
  u64 v239 = At<u64>((void*)m32, 0xF8);
  f32 v240 = At<f32>((void*)v11, 0x524);
  f32 t233 = m1770 - v240;
  u64 t234 = (u64)&((Elem10*)((u8*)v239))[v238];
  u64 v241 = At<u64>((void*)t234, 0x0);
  u64 v242 = At<u64>((void*)v241, 0x0);
  u64 v243 = At<u64>((void*)v242, 0x60);
  f32 t235 = (t233 >= 0.0f) ? m1770 : v240;
  f32 r28 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v243)(v241, m1780, v240, t233, JUNK_S(2), JUNK_S(3), m1766, m1767, m1768, m1769);
  u32 v244 = At<u32>(G_7101826D70, 0);
  f32 t236 = f0 * -5.0f;
  f32 t237 = (v244 == 0x0u) ? 2.0f : 1.0f;
  f32 t238 = t236 + 1.0f;
  f32 r29 = Fn_powf(t238, t237);
  f32 t239 = 1.0f - r29;
  f32 t240 = t235 - r28;
  f32 t241 = __builtin_elementwise_fma(t240, t239, r28);
  m1785 = t239;
  m1786 = t240;
  m1800 = JUNK_S(4);
  m1801 = JUNK_S(5);
  m1802 = JUNK_S(6);
  m1803 = JUNK_S(7);
  m1811 = 0x1;
  m1813 = 0x0;
  m1804 = t241;
  m1816 = m1782;
  m1815 = m1781;
  m1814 = m1780;
  goto tail51;
 }
 tail51:;
 {
  u32 v245 = self->mUnk98;
  u64 t242 = (u64)((u64)v245 & 0x1FFFFull);
  u64 t244 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t242];
  u64 v246 = At<u64>((void*)t244, 0x0);
  u64 v247 = At<u64>((void*)v246, 0x0);
  u64 v248 = At<u64>((void*)v247, 0x10);
  Floats4f r30 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v248)(v246, m1785, m1786, JUNK_S(2), JUNK_S(3), m1800, m1801, m1802, m1803);
  u64 xj30_0 = JUNK_X(0);
  u64 v249 = At<u64>((void*)v246, 0xA8);
  u32 v250 = (u32)At<u8>((void*)v249, 0xD0C);
  u32 t245 = (u32)((v250 == 0x0u) ? m1811 : 0x0u);
  u32 m1825;
  f32 m1823;
  f32 m1824;
  if (((m1813 >> 0) & 1) != 0) {
   m1825 = t245;
   m1823 = r30.f0;
   m1824 = m1804;
  } else {
   u32 m1822;
   f32 m1820;
   f32 m1821;
   if (v250 != 0) {
    f32 v251 = At<f32>((void*)v11, 0x52C);
    f32 m1819;
    if (!(m1804 > v251)) {
     m1819 = m1804;
    } else {
     m1819 = v251;
    }
    m1822 = 0x1;
    m1820 = v251;
    m1821 = m1819;
   } else {
    m1822 = t245;
    m1820 = r30.f0;
    m1821 = m1804;
   }
   m1825 = m1822;
   m1823 = m1820;
   m1824 = m1821;
  }
  m1842 = m1816;
  m1841 = m1815;
  m1843 = m1825;
  m1840 = m1814;
  m1826 = m1823;
  m1827 = r30.f1;
  m1831 = r30.f2;
  m1832 = r30.f3;
  m1833 = m1824;
  m1835 = xj30_0;
  goto tail52;
 }
 tail52:;
 {
  u32 v252 = (u32)At<u8>((void*)v11, 0x56D);
  if (v252 == 0) {
   m1860 = m1841;
   m1862 = m1843;
   m1859 = m1840;
   m1845 = m1826;
   m1846 = m1827;
   m1850 = m1831;
   m1851 = m1832;
   m1852 = m1833;
   m1854 = m1835;
   goto tail53;
  } else {
   u64 v253 = self->mUnk30;
   f32 v254 = At<f32>((void*)v11, 0x4D4);
   f32 v255 = At<f32>((void*)v253, 0x188);
   u32 t246 = (u32)((v254 >= v255) ? 1 : 0);
   u32 t247 = (u32)(t246 | ~ (u32)m1842);
   if (((t247 >> 0) & 1) == 0) {
    u32 v256 = (u32)At<u8>((void*)m32, 0x450);
    if (v256 == 0) {
     m1873 = m1835;
     m1864 = v254;
     m1865 = v255;
     m1869 = m1831;
     m1870 = m1832;
     goto tail54;
    } else {
     f32 v257 = At<f32>((void*)m32, 0x44C);
     f32 v258 = At<f32>((void*)v11, 0x52C);
     if (v257 > v258) {
      m1860 = m1841;
      m1862 = m1843;
      m1859 = m1840;
      m1845 = v257;
      m1846 = v258;
      m1850 = m1831;
      m1851 = m1832;
      m1852 = m1833;
      m1854 = m1835;
      goto tail53;
     } else {
      m1873 = m1835;
      m1864 = v257;
      m1865 = v258;
      m1869 = m1831;
      m1870 = m1832;
      goto tail54;
     }
    }
   } else {
    m1860 = m1841;
    m1862 = m1843;
    m1859 = m1840;
    m1845 = v254;
    m1846 = v255;
    m1850 = m1831;
    m1851 = m1832;
    m1852 = m1833;
    m1854 = m1835;
    goto tail53;
   }
  }
 }
 tail53:;
 {
  if ((u32)(m1860 + 0x1u) == 0) {
   if (m1862 == 0) {
    m1873 = m1854;
    m1864 = m1845;
    m1865 = m1846;
    m1869 = m1850;
    m1870 = m1851;
    goto tail54;
   } else {
    Floats4f r31 = Fn_LinkedValueOwner_UpdateLinkedValue(m32, m1859);
    return Fn_Component4110E8_Start(m32, m1859, m1852);
   }
  } else {
   u32 v259 = (u32)At<u8>((void*)m32, 0x458);
   u32 v260 = At<u32>((void*)m32, 0x454);
   u32 t248 = (u32)((v259 != 0x0u) ? v260 : ~0x0u);
   if (m1860 != t248) {
    Floats4f r33 = Fn_LinkedValueOwner_UpdateLinkedValue(m32, m1859);
    return Fn_7100348264(m32, m1859, (u64)m1860);
   } else {
    m1873 = m1854;
    m1864 = m1845;
    m1865 = m1846;
    m1869 = m1850;
    m1870 = m1851;
    goto tail54;
   }
  }
 }
 tail54:;
 {
  return m1873;
 }
}
