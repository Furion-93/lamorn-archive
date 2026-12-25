// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
f32 f0, f1;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE260[] __asm__("g_71013BE260");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_7101403668[] __asm__("g_7101403668");
extern u8 G_71014036F8[] __asm__("g_71014036F8");
extern u8 G_7101776478[] __asm__("g_7101776478");
extern u8 G_7101782DE8[] __asm__("g_7101782DE8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101822F90[] __asm__("g_7101822F90") __attribute__((aligned(8)));
extern u8 G_7101822FA0[] __asm__("g_7101822FA0") __attribute__((aligned(8)));
extern u8 G_71018231E8[] __asm__("g_71018231E8") __attribute__((aligned(8)));
extern u8 G_7101823790[] __asm__("g_7101823790") __attribute__((aligned(8)));
extern u8 G_7101823830[] __asm__("g_7101823830") __attribute__((aligned(8)));
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_71018238F8[] __asm__("g_71018238F8") __attribute__((aligned(8)));
extern u8 G_7101823AE0[] __asm__("g_7101823AE0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182E4C8[] __asm__("g_710182E4C8") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_710182FB30[] __asm__("g_710182FB30") __attribute__((aligned(8)));
extern u8 G_7101831EA0[] __asm__("g_7101831EA0");
extern u8 G_7101832000[] __asm__("g_7101832000");
extern ENGINE_API u8 G_7101832908[] __asm__("g_7101832908");
extern u8 G_7101832938[] __asm__("g_7101832938") __attribute__((aligned(8)));
extern u8 G_7101ACE2D0[] __asm__("g_7101ACE2D0");
u64 Fn_710000E460(u64, u64) __asm__("Fn_710000E460");
u64 Fn_7100015BC8() __asm__("Fn_7100015BC8");
Floats4f Fn_710004A314(u64, void*, f32, f32, f32, f32) __asm__("Fn_710004A314");
void Fn_710004A820(u64, void*, f32, f32, f32, f32) __asm__("Fn_710004A820");
void Fn_7100060FA0(void*, void*, u64, u64, u64) __asm__("Fn_7100060FA0");
void Fn_710006D9DC(void*, u64) __asm__("Fn_710006D9DC");
void Fn_710008195C(void*, u64) __asm__("Fn_710008195C");
void Fn_710008DF90(u64, void*, void*, u64) __asm__("Fn_710008DF90");
Floats4f Fn_710008E060(void*) __asm__("Fn_710008E060");
void Fn_710008E598(void*, void*) __asm__("Fn_710008E598");
void Fn_71000A3B30(u64, u64, void*) __asm__("Fn_71000A3B30");
void Fn_71000CA814(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71000CA814");
Floats4f Fn_71000CAF20(void*, u64, void*, void*, u64, u64, void*) __asm__("Fn_71000CAF20");
void Fn_710013003C(void*, u64, f32, f32, f32, f32) __asm__("Fn_710013003C");
void Fn_7100130588(void*, u64, void*, u64) __asm__("Fn_7100130588");
void Fn_71001306E0(void*, void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_71001306E0");
u64 Fn_7100130930(void*, f32, f32, f32, f32) __asm__("Fn_7100130930");
void Fn_7100130F0C(void*, void*, f32) __asm__("Fn_7100130F0C");
void Fn_7100131B60(void*, u64, void*, void*, void*, u64) __asm__("Fn_7100131B60");
Result Fn_7100132070() __asm__("Fn_7100132070");
void Fn_7100134360(void*) __asm__("Fn_7100134360");
Result Fn_7100134370(void*) __asm__("Fn_7100134370");
bool Fn_7100134470(void*, void*, u64, void*) __asm__("Fn_7100134470");
Result Fn_71001370E0(void*) __asm__("Fn_71001370E0");
void Fn_7100D5A86C(void*) __asm__("Fn_7100D5A86C");
void Fn_7100D5A8F0(void*, void*) __asm__("Fn_7100D5A8F0");
u64 Fn_7100D5BE88(u64) __asm__("Fn_7100D5BE88");
void Fn_7100DA03C4(u64, u64, void*, void*, u64) __asm__("Fn_7100DA03C4");
u64 Fn_710137BBF0() __asm__("Fn_710137BBF0");
u64 Fn_GetA3614(u64, u64) __asm__("_Z8GetA3614P8ObjA3614m");
Floats4f Fn_Init130D60(void*, u64, u64, u64, u64, f32, f32, f32, f32) __asm__("_Z10Init130D60P9Obj130D60m");
void Fn_Init131D64(void*, u64, void*, void*, u64, u64, void*, f32) __asm__("_Z10Init131D64P9Obj131D64PhS1_mmmS1_");
Floats4f Fn_Init135DD4(u64, void*, u64, void*, void*, void*, void*) __asm__("_Z10Init135DD4P9Obj135DD4PhmmS1_S1_S1_");
Result Fn_Init137F2B8(void*, void*) __asm__("_Z11Init137F2B8P10Obj137F2B8Ph");
void Fn_InitDA26DC(void*, void*, void*, void*, f32) __asm__("_Z10InitDA26DCP9ObjDA26DCPhS1_S1_");
Floats4f Fn_InitGuidSlotHandle108120(u64, u64, u64, f32, f32, f32, f32) __asm__("_Z24InitGuidSlotHandle108120P20GuidSlotHandle108120PK8Id108120j");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
u64 Fn_RenderDrawContext_SetStates(void*, void*) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");
void Fn_RenderLayer_C1EP18Re(void*, u64, void*, void*, u64, void*, void*, void*, u64, u64, f32, f32, f32, f32) __asm__("_ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm");
Floats4f Fn_ViewTransforms_SetView(u64, void*) __asm__("_ZN14ViewTransforms7SetViewERK8Matrix34");
u64 Fn__ZnamPKcPv(void*, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
void Fn_fn_710007BF50(u64, void*) __asm__("fn_710007BF50");
Floats4f Fn_fn_7100135F98(u64, void*, void*, void*, void*, void*, f32, f32, f32, f32) __asm__("fn_7100135F98");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Floats4f Fn_nn_os_35(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj12DD10 {
u64 mUnk00;  // 0x00
u8 mUnk08;  // 0x08
u8 mUnk09;  // 0x09
u8 mPadA[0x2];
f32 mUnk0C;  // 0x0C
f32 mUnk10;  // 0x10
u8 mPad14[0x1544];
u64 mUnk1558;  // 0x1558
u64 mUnk1560;  // 0x1560
void* mUnk1568;  // 0x1568
u64 mUnk1570;  // 0x1570
u8 mPad1578[0x10];
void* mUnk1588;  // 0x1588
u64 mUnk1590;  // 0x1590
f32 mUnk1598;  // 0x1598
u8 mPad159C[0x8];
u32 mUnk15A4;  // 0x15A4
u8 mPad15A8[0x8];
void* mUnk15B0;  // 0x15B0
u64 mUnk15B8;  // 0x15B8
u64 mUnk15C0;  // 0x15C0
u8 mPad15C8[0x8];
void* mUnk15D0;  // 0x15D0
u8 mPad15D8[0x8];
u64 mUnk15E0;  // 0x15E0
u64 mUnk15E8;  // 0x15E8
u64 mUnk15F0;  // 0x15F0
u64 mUnk15F8;  // 0x15F8
u32 mUnk1600;  // 0x1600
u8 mPad1604[0xC];
void* mUnk1610;  // 0x1610
u64 mUnk1618;  // 0x1618
u8 mPad1620[0x10];
void* mUnk1630;  // 0x1630
u64 mUnk1638;  // 0x1638
u32 mUnk1640;  // 0x1640
f32 mUnk1644;  // 0x1644
u64 mUnk1648;  // 0x1648
u8 mPad1650[0x8];
u64 mUnk1658;  // 0x1658
u64 mUnk1660;  // 0x1660
u32 mUnk1668;  // 0x1668
u8 mPad166C[0x4];
void* mUnk1670;  // 0x1670
u64 mUnk1678;  // 0x1678
u8 mPad1680[0x10];
void* mUnk1690;  // 0x1690
u64 mUnk1698;  // 0x1698
f32 mUnk16A0;  // 0x16A0
f32 mUnk16A4;  // 0x16A4
u64 mUnk16A8;  // 0x16A8
u8 mPad16B0[0x18];
u64 mUnk16C8;  // 0x16C8
u64 mUnk16D0;  // 0x16D0
u32 mUnk16D8;  // 0x16D8
u32 mUnk16DC;  // 0x16DC
u64 mUnk16E0;  // 0x16E0
u64 mUnk16E8;  // 0x16E8
u64 mUnk16F0;  // 0x16F0
u8 mPad16F8[0x4];
f32 mUnk16FC;  // 0x16FC
};

u64 Init12DD10(Obj12DD10* self, u8* a1, u8* a2);

// 0x710012DD10
u64 Init12DD10(Obj12DD10* self, u8* a1, u8* a2) {
// frame: entry sp - 0x1A80
alignas(16) u8 frame[0x1A00];
u64 t0 = (u64)((u64)(u64)self + 0x15A8ull);
u64 v0 = At<u64>(G_7101831EA0, 0);
u64 v1 = At<u64>(G_7101831EA0, 0x8);
At<u64>(frame, 0x14A8) = v0;
At<u64>(frame, 0x14B0) = v1;
__atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
At<u32>(a1, 0x5A0) = 0x0;
At<u64>(a1, 0x598) = 0x0;
At<u32>(a1, 0x504) = 0x0;
At<u64>(a1, 0x4FC) = 0x0;
At<u8>(a1, 0x5A4) = 0x1;
u64 v2 = (u64)(s32)At<u32>(a2, 0x30);
u64 v3 = At<u64>(G_7101822E08, 0);
u64 m27;
u64 m40;
u64 m26;
u64 m39;
void* m48;
void* m52;
f32 m42;
f32 m43;
f32 m44;
f32 m45;
u32 m109;
u64 m51;
u64 m145;
u64 m157;
u64 m153;
u64 m165;
u64 m154;
u64 m166;
u64 m50;
u64 m61;
u64 m76;
u64 m91;
u64 m112;
u64 m132;
u64 m144;
u64 m156;
u64 m168;
f32 m182;
f32 m183;
f32 m184;
f32 m185;
u64 m194;
u64 m190;
u64 m193;
u64 m229;
u64 m242;
u64 m240;
f32 m233;
f32 m234;
f32 m235;
u64 m239;
f32 m261;
f32 m262;
f32 m263;
f32 m264;
u64 m273;
u64 m283;
u64 m225;
u64 m279;
u64 m294;
u64 m307;
u64 m301;
u64 m311;
u64 m321;
u64 m333;
u64 m189;
u64 m224;
u64 m278;
u64 m289;
u64 m302;
u64 m312;
u64 m322;
u64 m334;
u64 m498;
u64 m517;
u64 m514;
u64 m516;
u32 m536;
u64 m515;
u64 m531;
u64 m532;
f32 m410;
f32 m423;
f32 m442;
f32 m455;
f32 m476;
f32 m487;
f32 m507;
f32 m522;
f32 m411;
f32 m424;
f32 m443;
f32 m456;
f32 m477;
f32 m488;
f32 m508;
f32 m523;
f32 m412;
f32 m425;
f32 m444;
f32 m457;
f32 m478;
f32 m489;
f32 m509;
f32 m524;
f32 m413;
f32 m426;
f32 m445;
f32 m458;
f32 m479;
f32 m490;
f32 m510;
f32 m525;
u64 m415;
u64 m428;
u64 m447;
u64 m460;
u64 m481;
u64 m492;
u64 m512;
u64 m527;
u64 m555;
u64 m554;
u64 m552;
u64 m569;
u64 m570;
u64 m580;
u64 m568;
u64 m579;
u64 m588;
void* m566;
void* m577;
void* m586;
u64 m567;
u64 m578;
u64 m587;
u64 m596;
u64 m594;
void* m553;
void* m595;
void* m608;
u32 m628;
u64 m631;
u32 m642;
u32 m641;
u32 m646;
u64 m666;
f32 m662;
f32 m676;
f32 m663;
f32 m677;
u64 m643;
u64 m648;
u64 m668;
u64 m682;
u64 m696;
u64 m706;
f32 m723;
f32 m724;
f32 m725;
f32 m726;
u64 m743;
u64 m741;
u64 m711;
u64 m733;
u64 m744;
u64 m760;
u64 m774;
u64 m795;
u64 m644;
u64 m649;
u64 m669;
u64 m683;
u64 m697;
u64 m712;
u64 m734;
u64 m745;
u64 m761;
u64 m775;
u64 m796;
u64 m811;
bool m790;
bool m805;
u32 m647;
u32 m667;
u32 m681;
u32 m695;
u32 m710;
u32 m732;
u32 m742;
u32 m758;
u32 m772;
u32 m793;
u32 m808;
u64 m939;
u64 m943;
u64 m958;
u64 m980;
u64 m993;
u64 m1016;
u64 m938;
u64 m953;
u64 m975;
u64 m988;
u64 m1011;
u64 m1035;
u64 m1030;
f32 m1004;
f32 m1023;
f32 m1005;
f32 m1024;
f32 m1006;
f32 m1025;
f32 m1007;
f32 m1026;
u64 m1052;
u64 m1083;
u64 m1098;
u64 m1099;
u64 m1097;
u64 m317;
u64 m327;
u64 m339;
u64 m358;
u64 m377;
u64 m399;
u64 m420;
u64 m433;
u64 m452;
u64 m465;
u64 m486;
u64 m1056;
u64 m1067;
u64 m1090;
u64 m1104;
u64 m1119;
u64 m1131;
u64 m1140;
u64 m1151;
u64 m1161;
u64 m1170;
u64 m1166;
f32 m1154;
f32 m1163;
u64 m270;
u64 m280;
u64 m291;
u64 m450;
u64 m463;
u64 m484;
u64 m940;
u64 m955;
u64 m977;
u64 m990;
u64 m1013;
u64 m1032;
u64 m1053;
u64 m1064;
u64 m1087;
u64 m1101;
u64 m1116;
u64 m1137;
u64 m1148;
u64 m1158;
u64 m1167;
u64 m1165;
f32 m1189;
f32 m1190;
f32 m1191;
f32 m1192;
u64 m1201;
u64 m1209;
u64 m1222;
u64 m1218;
f32 m1212;
f32 m1213;
f32 m1214;
f32 m1215;
u64 m1198;
u64 m1206;
u64 m1219;
f32 m1241;
f32 m1242;
f32 m1243;
f32 m1244;
u64 m293;
u64 m306;
u64 m316;
u64 m326;
u64 m338;
u64 m357;
u64 m376;
u64 m398;
u64 m419;
u64 m432;
u64 m451;
u64 m464;
u64 m485;
u64 m942;
u64 m957;
u64 m979;
u64 m992;
u64 m1015;
u64 m1034;
u64 m1055;
u64 m1066;
u64 m1089;
u64 m1103;
u64 m1118;
u64 m1130;
u64 m1139;
u64 m1150;
u64 m1160;
u64 m1169;
u64 m1200;
u64 m1208;
u64 m1221;
u64 m1253;
u32 m1279;
u32 m1278;
u64 m1277;
u64 m1310;
u64 m1343;
u32 m1389;
u32 m1400;
u32 m1388;
u32 m1399;
u64 m1443;
f32 m1414;
f32 m1435;
f32 m1415;
f32 m1436;
f32 m1416;
f32 m1437;
f32 m1417;
f32 m1438;
u64 m1376;
u64 m1465;
u64 m1488;
u64 m1503;
f32 m1270;
f32 m1303;
f32 m1336;
f32 m1369;
f32 m1458;
f32 m1481;
f32 m1496;
f32 m1271;
f32 m1304;
f32 m1337;
f32 m1370;
f32 m1459;
f32 m1482;
f32 m1497;
f32 m1272;
f32 m1305;
f32 m1338;
f32 m1371;
f32 m1460;
f32 m1483;
f32 m1498;
f32 m1273;
f32 m1306;
f32 m1339;
f32 m1372;
f32 m1461;
f32 m1484;
f32 m1499;
f32 m1523;
f32 m1524;
f32 m1525;
f32 m1526;
u64 m1254;
u64 m1284;
u64 m1317;
u64 m1350;
u64 m1383;
u64 m1510;
u64 m1537;
u64 m1547;
void* m1544;
u64 m1542;
if ((u32)v2 == 0) {
goto tail0;
} else {
u64 v4 = At<u64>(a2, 0x38);
u64 t5 = (u64)(v2 << 4);
u64 l0 = (u64)((u64)v4 + 0x8);
u64 l1 = t5;
for (;;) {
u32 v5 = (u32)At<u16>((void*)l0, -0x8);
if (v5 == 0) {
u64 v6 = At<u64>((void*)l0, 0x0);
u64 v7 = At<u64>((void*)v6, 0x0);
if (v7 == 0) {
goto tail0;
} else {
goto tail1;
}
} else {
u64 t6 = (u64)(l1 - 0x10ull);
if (l1 != 0x10ull) {
u64 nl0 = (u64)((u64)l0 + 0x10);
u64 nl1 = t6;
l0 = nl0;
l1 = nl1;
continue;
} else {
goto tail0;
}
}
}
}
tail0:;
{
u64 v8 = (u64)(s32)At<u32>(a2, 0xD8);
if (!((u32)v8 == 0)) {
u64 v9 = At<u64>(a2, 0xE0);
u64 t7 = (u64)(v8 << 4);
u64 l2 = (u64)((u64)v9 + 0x8);
u64 l3 = t7;
for (;;) {
u32 v10 = (u32)At<u16>((void*)l2, -0x8);
if (v10 == 0x14u) {
u64 v11 = At<u64>((void*)l2, 0x0);
u64 v12 = At<u64>((void*)v11, 0x0);
if (v12 == 0) {
break;
} else {
u64 l4 = v12;
for (;;) {
u32 v13 = (u32)At<u8>((void*)l4, 0x2C);
if (v13 != 0) {
goto tail1;
} else {
u64 v14 = At<u64>((void*)l4, 0x10);
if (v14 != 0) {
l4 = v14;
continue;
} else {
break;
}
}
}
break;
}
} else {
u64 t8 = (u64)(l3 - 0x10ull);
if (l3 != 0x10ull) {
u64 nl2 = (u64)((u64)l2 + 0x10);
u64 nl3 = t8;
l2 = nl2;
l3 = nl3;
continue;
} else {
break;
}
}
}
}
m1547 = t0;
m1544 = self;
m1542 = (u64)(u64)self;
goto tail90;
}
tail1:;
{
u64 v15 = self->mUnk00;
u64 v16 = At<u64>(a2, 0x108);
u64 v17 = At<u64>((void*)v15, 0x30);
u64 v18 = At<u64>(a2, 0x118);
((void (*)(void*, void*, u64))v17)(self, a1, v16);
u64 v19 = At<u64>(a1, 0x828);
At<void*>(frame, 0x80) = (u8*)a1 + 0x9B0;
u64 v20 = At<u64>(a1, 0x988);
u64 t9 = (u64)((v19 == 0x0ull) ? (u64)((u64)v20 + 0xC) : (u64)((u64)v19 + 0xC));
Fn_710008195C((u8*)a1 + 0x9B0, t9);
u64 v21 = (u64)(s32)At<u32>((void*)v18, 0x6C);
At<u32>(frame, 0x1378) = (u32)v21;
if (!((u32)v21 == 0)) {
u64 t10 = (u64)((u64)(u64)((frame + 0x1378)) | 0x4ull);
u64 l5 = (u64)((u64)v18 + 0x70);
u64 l6 = v21;
u64 l7 = t10;
for (;;) {
u64 v22 = At<u64>((void*)l5, 0x0);
u64 v23 = At<u64>((void*)l5, 0x8);
u64 t11 = (u64)(l6 - 0x1ull);
At<u64>((void*)l7, 0x0) = v22;
At<u64>((void*)l7, 0x8) = v23;
if (l6 != 0x1ull) {
u64 nl5 = (u64)((u64)l5 + 0x10);
u64 nl6 = t11;
u64 nl7 = (u64)((u64)l7 + 0x10);
l5 = nl5;
l6 = nl6;
l7 = nl7;
continue;
} else {
break;
}
}
}
m27 = v18;
m26 = v16;
goto tail2;
}
tail2:;
{
u64 v24 = (u64)(s32)At<u32>((void*)m27, 0xD0);
At<void*>(frame, 0x70) = a2;
At<u32>(frame, 0x13DC) = (u32)v24;
if (!((u32)v24 == 0)) {
u64 l8 = (u64)((u64)m27 + 0xD4);
u64 l9 = v24;
u64 l10 = (u64)(u64)(frame + 0x13E0);
for (;;) {
u64 v25 = At<u64>((void*)l8, 0x0);
u64 t12 = (u64)(l9 - 0x1ull);
u32 v26 = At<u32>((void*)l8, 0x8);
At<u32>((void*)l10, 0x8) = v26;
At<u64>((void*)l10, 0x0) = v25;
if (l9 != 0x1ull) {
u64 nl8 = (u64)((u64)l8 + 0xC);
u64 nl9 = t12;
u64 nl10 = (u64)((u64)l10 + 0xC);
l8 = nl8;
l9 = nl9;
l10 = nl10;
continue;
} else {
break;
}
}
}
m40 = m27;
m39 = m26;
goto tail3;
}
tail3:;
{
u32 v27 = (u32)At<u8>((void*)m40, 0x134);
At<u64>(frame, 0x88) = m39;
At<u8>(frame, 0x149A) = 0x0;
At<u8>(frame, 0x1440) = (u8)v27;
Floats4f r2 = Fn_memset((u64)(u64)(frame + 0x1448), 0x0, 0x50);
At<u64>(frame, 0x149C) = 0x0;
u64 v28 = At<u64>(frame, 0x14A8);
At<u32>(frame, 0x14A4) = 0x3;
f32 v29 = At<f32>((void*)m40, 0x24);
f32 v30 = At<f32>((void*)m40, 0x34);
f32 v31 = At<f32>((void*)m40, 0x44);
At<u64>(frame, 0x514) = 0x3F800000;
u32 v32 = (u32)At<u8>(G_710182E4C8, 0);
At<f32>(frame, 0x508) = v29;
At<f32>(frame, 0x50C) = v30;
At<f32>(frame, 0x510) = v31;
if (!(v32 != 0)) {
At<u8>(frame, 0x519) = 0x0;
}
m48 = (u8*)m40 + 0x18;
m52 = (u8*)v28 + 0xC;
m42 = v29;
m43 = v30;
m44 = v31;
m45 = r2.f3;
m51 = v28;
m50 = m40;
goto tail4;
}
tail4:;
{
u64 v33 = At<u64>(frame, 0x70);
At<u64>(frame, 0x51C) = 0x3F800000;
At<u64>(frame, 0x958) = 0x3F8000003F800000;
At<u64>(frame, 0x960) = 0x3F8000003F800000;
Fn_RenderLayer_C1EP18Re((frame + 0xF28), v33, m48, m52, 0x0, (frame + 0x1378), (frame + 0x508), (frame + 0x958), 0x0, 0x0, m42, m43, m44, m45);
At<u64>(frame, 0x1300) = 0x3F8000003F800000;
At<u64>(frame, 0x1308) = 0x3F8000003F800000;
At<u32>(a1, 0x5B4) = 0x3F800000;
At<u8>(a1, 0x5A8) = 0x1;
Fn_7100130588((frame + 0xCB8), v33, (frame + 0xF28), 0xD);
u64 v34 = At<u64>(frame, 0x88);
f32 v35 = At<f32>((void*)v34, 0x64);
Fn_7100130F0C((frame + 0x958), (frame + 0xF28), v35);
u64 v36 = (u64)(s32)At<u32>((void*)v33, 0x30);
At<u64>(frame, 0x38) = t0;
if ((u32)v36 == 0) {
m145 = m51;
m144 = m50;
goto tail10;
}
u64 v37 = At<u64>((void*)v33, 0x38);
u64 t13 = (u64)(v36 << 4);
u64 v38 = At<u64>(frame, 0x80);
u64 v39 = At<u64>(frame, 0x88);
u64 l11 = (u64)((u64)v37 + 0x8);
u64 l12 = t13;
for (;;) {
u32 v40 = (u32)At<u16>((void*)l11, -0x8);
if (v40 == 0x13u) {
u64 v41 = At<u64>((void*)l11, 0x0);
u64 v42 = At<u64>((void*)v41, 0x0);
if (v42 == 0) {
break;
} else {
u64 r6 = Fn_710137BBF0();
u64 v43 = At<u64>((void*)r6, 0x0);
u64 v44 = At<u64>((void*)v43, 0x0);
u64 v45 = At<u64>((void*)v44, 0x28);
new ((frame + 0x508)) Result(((Result (*)(u64))v45)(v43));
new ((frame + 0x1880)) Result(Fn_71001370E0((frame + 0x508)));
u64 v46 = At<u64>(frame, 0x510);
u32 m55;
u32 t15 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m55 = t15;
if ((s32)m55 <= (s32)0x0u) {
u64 v47 = At<u64>(frame, 0x510);
u64 v48 = At<u64>((void*)v47, 0x0);
u64 v49 = At<u64>((void*)v48, 0x8);
((void (*)(u64))v49)(v47);
}
m61 = m50;
goto tail5;
}
} else {
u64 t18 = (u64)(l12 - 0x10ull);
if (l12 != 0x10ull) {
u64 nl11 = (u64)((u64)l11 + 0x10);
u64 nl12 = t18;
l11 = nl11;
l12 = nl12;
continue;
} else {
break;
}
}
}
m157 = m51;
m153 = v38;
m154 = v39;
m156 = m50;
goto tail11;
}
tail5:;
{
u64 v50 = At<u64>(frame, 0x1880);
Fn_710013003C(a1, v50, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v51 = At<u64>(frame, 0x80);
Fn_710006D9DC((frame + 0x2B8), v51);
Fn_memcpy((u64)(u64)(frame + 0x90), (u64)(u64)(frame + 0x2B8), 0x38);
u32 v52 = At<u32>(frame, 0x2F0);
u64 v53 = (u64)(s32)At<u32>(frame, 0x2F4);
At<u32>(frame, 0xC8) = v52;
At<u32>(frame, 0xCC) = (u32)v53;
if (!((u32)v53 == 0)) {
u64 t19 = (u64)&((u16*)(v53))[v53];
u64 t20 = (u64)(t19 << 4);
Fn_memcpy((u64)(u64)(frame + 0xD0), (u64)(u64)(frame + 0x2F8), t20);
}
m76 = m61;
goto tail6;
}
tail6:;
{
u32 v54 = (u32)At<u16>(frame, 0x358);
At<u16>(frame, 0x130) = (u16)v54;
u64 v55 = (u64)(s32)At<u32>(frame, 0x35C);
At<u32>(frame, 0x134) = (u32)v55;
if ((u32)v55 != 0) {
u64 t21 = (u64)(v55 << 4);
Fn_memcpy((u64)(u64)(frame + 0x138), (u64)(u64)(frame + 0x360), t21);
}
m91 = m76;
goto tail7;
}
tail7:;
{
Fn_memcpy((u64)(u64)(frame + 0x178), (u64)(u64)(frame + 0x3A0), 0x2C);
u64 v56 = At<u64>(frame, 0x1880);
u64 v57 = At<u64>(frame, 0x70);
Fn_RenderLayer_C1EP18Re((frame + 0x508), v57, (frame + 0xF58), (u8*)v56 + 0xC, 0x0, (frame + 0x1378), (frame + 0x12E4), (frame + 0x1300), 0x0, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
Fn_710008E060((frame + 0x610));
u32 v58 = At<u32>(a1, 0xCD4);
u32 m99;
if (v58 == 0) {
At<u64>(a1, 0xCD8) = 0x3D1E66663D1E6666;
u32 v59 = (u32)At<u16>(a1, 0xCB8);
m99 = v59;
} else {
u64 t22 = (u64)((u64)v58 << 3);
Fn_memcpy((u64)(u64)(frame + 0x4E4), (u64)((u64)a1 + 0xCD8), t22);
At<u64>(a1, 0xCD8) = 0x3D1E66663D1E6666;
u32 v60 = (u32)At<u16>(a1, 0xCB8);
Fn_memcpy((u64)(u64)(frame + 0x1620), (u64)(u64)(frame + 0x4E4), t22);
u64 t23 = (u64)(s32)v58;
u64 t24 = (u64)(t23 << 3);
Fn_memcpy((u64)((u64)a1 + 0xCD8), (u64)(u64)(frame + 0x1620), t24);
m99 = v60;
}
m109 = m99;
m112 = m91;
goto tail8;
}
tail8:;
{
u32 t25 = (u32)(m109 | 0x100u);
At<u32>(frame, 0x2C8) = 0x0;
At<u16>(a1, 0xCB8) = (u16)t25;
u32 v61 = At<u32>(frame, 0x2B8);
At<u32>(frame, 0x2C0) = 0x1;
u32 t26 = (u32)(v61 | 0x8u);
At<u32>(frame, 0x2B8) = t26;
Fn_7100D5A86C((frame + 0x1620));
Fn_7100D5A8F0((frame + 0x2B8), (frame + 0x1620));
u32 v62 = At<u32>(frame, 0x2B8);
u32 t27 = (u32)(v62 | 0x400u);
At<u32>(frame, 0x2B8) = t27;
At<u16>(frame, 0x358) = 0xFF00;
Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x2B8));
u64 v63 = At<u64>(frame, 0x70);
Fn_7100DA03C4(v63, 0x13, a1, (frame + 0x508), 0x0);
u32 v64 = At<u32>(frame, 0x2B8);
At<u32>(frame, 0x2C8) = 0x0;
At<u32>(frame, 0x2C0) = 0x0;
u32 t28 = (u32)(v64 | 0x408u);
At<u32>(frame, 0x2B8) = t28;
At<u16>(frame, 0x358) = 0xFF0F;
Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x2B8));
u64 v65 = At<u64>(frame, 0x14A8);
u64 v66 = At<u64>((void*)v65, 0x14);
u64 v67 = At<u64>((void*)v65, 0xC);
At<u64>(frame, 0x568) = v67;
At<u64>(frame, 0x570) = v66;
Fn_710013003C(a1, v65, 0.0f, 0.0f, 0.0f, 0.0f);
Fn_710008DF90(v63, a1, (frame + 0x508), 0x4);
Fn_7100130930((frame + 0x508), 0.0f, 0.0f, 0.0f, 0.0f);
Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x90));
u64 v68 = At<u64>(frame, 0x1888);
u32 m115;
u32 t30 = __atomic_sub_fetch((u32*)((u8*)v68 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m115 = t30;
if ((s32)m115 <= (s32)0x0u) {
u64 v69 = At<u64>(frame, 0x1888);
u64 v70 = At<u64>((void*)v69, 0x0);
u64 v71 = At<u64>((void*)v70, 0x8);
((void (*)(u64))v71)(v69);
}
m132 = m112;
goto tail9;
}
tail9:;
{
u64 v72 = At<u64>(frame, 0x14A8);
m145 = v72;
m144 = m132;
goto tail10;
}
tail10:;
{
u64 v73 = At<u64>(frame, 0x80);
u64 v74 = At<u64>(frame, 0x88);
m157 = m145;
m153 = v73;
m154 = v74;
m156 = m144;
goto tail11;
}
tail11:;
{
u64 v75 = At<u64>((void*)m157, 0x0);
u64 v76 = At<u64>((void*)v75, 0x28);
new ((frame + 0x508)) Result(((Result (*)(u64))v76)(m157));
u64 v77 = At<u64>(frame, 0x70);
Fn_7100131B60((u8*)self + 0x18, v77, a1, (frame + 0xF28), (frame + 0x508), 0x14);
u64 v78 = At<u64>(frame, 0x510);
u32 m159;
u32 t34 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m159 = t34;
if ((s32)m159 <= (s32)0x0u) {
u64 v79 = At<u64>(frame, 0x510);
u64 v80 = At<u64>((void*)v79, 0x0);
u64 v81 = At<u64>((void*)v80, 0x8);
((void (*)(u64))v81)(v79);
}
m165 = m153;
m166 = m154;
m168 = m156;
goto tail12;
}
tail12:;
{
u64 v82 = At<u64>(frame, 0x14A8);
Fn_710013003C(a1, v82, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v83 = At<u64>(a1, 0x978);
Fn_fn_710007BF50(m165, a1);
f32 v84 = At<f32>(a1, 0xBC0);
u32 v85 = At<u32>(a1, 0xBC4);
u64 v86 = At<u64>(G_7101823790, 0);
u64 v87 = At<u64>((void*)v86, 0x0);
((void (*)(void*, u64, u64, u64, f32))v87)((u8*)v83 + 0x28, 0x1, (u64)v85, 0xFFFFFFFF, v84);
f32 v88 = self->mUnk16FC;
u64 v89 = At<u64>(frame, 0x70);
At<u32>(frame, 0x514) = 0x3F800000;
At<f32>(frame, 0x508) = v88;
At<f32>(frame, 0x50C) = v88;
At<f32>(frame, 0x510) = v88;
Fn_Init131D64((u8*)self + 0x18, v89, a1, (frame + 0xF28), 0x0, 0x14, (frame + 0x508), v88);
u64 v90 = self->mUnk00;
u64 v91 = At<u64>((void*)v90, 0x28);
Floats4f r38 = ((Floats4f (*)(void*, void*, u64, void*, u64, u64))v91)(self, a1, v89, (frame + 0x1378), m166, m168);
u64 v92 = (u64)(s32)At<u32>((void*)v89, 0x30);
u64 v93 = At<u64>(frame, 0x38);
f32 m176;
f32 m177;
f32 m178;
f32 m179;
if ((u32)v92 == 0) {
m176 = r38.f0;
m177 = r38.f1;
m178 = r38.f2;
m179 = r38.f3;
} else {
u64 v94 = At<u64>(frame, 0x70);
u64 t37 = (u64)(v92 << 4);
u64 v95 = At<u64>((void*)v94, 0x38);
f32 m170;
f32 m171;
f32 m172;
f32 m173;
u64 l13 = (u64)((u64)v95 + 0x8);
u64 l14 = t37;
for (;;) {
u32 v96 = (u32)At<u16>((void*)l13, -0x8);
if (v96 == 0) {
u64 v97 = At<u64>(frame, 0x70);
u64 v98 = At<u64>((void*)l13, 0x0);
u64 v99 = At<u64>((void*)v97, 0x180);
Floats4f r39 = Fn_71000CAF20((u8*)v99 + 0x10, v97, a1, (frame + 0xF28), v98, 0x0, (frame + 0xF58));
m170 = r39.f0;
m171 = r39.f1;
m172 = r39.f2;
m173 = r39.f3;
break;
} else {
u64 t38 = (u64)(l14 - 0x10ull);
if (l14 != 0x10ull) {
u64 nl13 = (u64)((u64)l13 + 0x10);
u64 nl14 = t38;
l13 = nl13;
l14 = nl14;
continue;
} else {
m170 = r38.f0;
m171 = r38.f1;
m172 = r38.f2;
m173 = r38.f3;
break;
}
}
}
m176 = m170;
m177 = m171;
m178 = m172;
m179 = m173;
}
m182 = m176;
m183 = m177;
m184 = m178;
m185 = m179;
m194 = v93;
m190 = m166;
m193 = v82;
m189 = m165;
goto tail13;
}
tail13:;
{
u64 v100 = At<u64>(frame, 0x70);
Fn_71000CA814(v100, a1, (frame + 0xF28), m182, m183, m184, m185);
u32 v101 = (u32)At<u8>((void*)m194, 0xC4);
if (!(v101 == 0)) {
u32 v102 = At<u32>((void*)m190, 0x48);
if (!(v102 != 0x2u)) {
u32 v103 = (u32)At<u8>(frame, 0xFA0);
if (((v103 >> 2) & 1) != 0) {
new ((frame + 0x508)) Result(Fn_Init137F2B8(self, a1));
u64 v104 = At<u64>(frame, 0x508);
if (!(v104 == 0)) {
u64 r42 = Fn_7100D5BE88(m193);
At<u64>(frame, 0x90) = r42;
At<u64>(frame, 0x2B8) = 0x0;
At<u64>(frame, 0x2C0) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_InitDA26DC((frame + 0x958), (frame + 0x90), (frame + 0x508), (frame + 0x2B8), JUNK_S(0));
u64 v105 = At<u64>(frame, 0x2C0);
u32 m198;
u32 t44 = __atomic_sub_fetch((u32*)((u8*)v105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m198 = t44;
if ((s32)m198 <= (s32)0x0u) {
u64 v106 = At<u64>(frame, 0x2C0);
u64 v107 = At<u64>((void*)v106, 0x0);
u64 v108 = At<u64>((void*)v107, 0x8);
((void (*)(u64))v108)(v106);
}
}
goto tail14;
}
}
}
m229 = m194;
m225 = m190;
m224 = m189;
goto tail16;
}
tail14:;
{
u64 v109 = At<u64>(frame, 0x510);
u32 m215;
u32 t48 = __atomic_sub_fetch((u32*)((u8*)v109 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m215 = t48;
if ((s32)m215 <= (s32)0x0u) {
u64 v110 = At<u64>(frame, 0x510);
u64 v111 = At<u64>((void*)v110, 0x0);
u64 v112 = At<u64>((void*)v111, 0x8);
((void (*)(u64))v112)(v110);
}
goto tail15;
}
tail15:;
{
u64 v113 = At<u64>(frame, 0x38);
u64 v114 = At<u64>(frame, 0x80);
u64 v115 = At<u64>(frame, 0x88);
m229 = v113;
m225 = v115;
m224 = v114;
goto tail16;
}
tail16:;
{
f32 v116 = self->mUnk0C;
At<u8>(frame, 0x4D8) = 0x0;
f32 v117 = At<f32>(G_71013BEEAC, 0);
f32 t51 = __builtin_fabsf(v116);
u64 v118 = At<u64>(G_7101822F90, 0);
if (!(t51 < v117)) {
u64 v119 = At<u64>(frame, 0xF40);
if (!(v119 == 0)) {
u64 t52 = (u64)((u64)(u64)self + 0x1568ull);
u32 v120 = (u32)At<u8>((void*)m229, 0x0);
f32 m230;
f32 m231;
if (v120 == 0) {
m230 = t51;
m231 = v117;
} else {
u64 v121 = At<u64>((void*)t52, 0x0);
u64 v122 = At<u64>((void*)v121, 0x0);
Floats2f r46 = ((Floats2f (*)(u64, f32, f32))v122)(t52, t51, v117);
m230 = r46.f0;
m231 = r46.f1;
}
m242 = m229;
m240 = t52;
m233 = m230;
m234 = m231;
m235 = v116;
m239 = v118;
goto tail17;
}
}
m283 = m229;
m279 = m225;
m278 = m224;
m280 = v118;
goto tail19;
}
tail17:;
{
At<u8>((void*)m242, 0x0) = 0x1;
u64 v123 = At<u64>(G_71018231E8, 0);
Floats4f r47 = Fn_InitGuidSlotHandle108120(m240, v123, 0x0, m233, m234, 0.0f, 0.0f);
u64 t53 = (u64)((u64)(u64)self + 0x1568ull);
self->mUnk1568 = G_7101782DE8;
self->mUnk1598 = m235;
At<u64>((void*)t53, 0x34) = 0x0;
u64 v124 = self->mUnk1570;
self->mUnk1590 = 0x20000003A;
self->mUnk1588 = (u8*)m239 + 0x10;
u64 t54 = (u64)(v124 | 0x400000000000000ull);
self->mUnk15A4 = 0x0;
At<u64>(frame, 0x508) = m240;
self->mUnk1570 = t54;
u32 v125 = (u32)At<u8>(frame, 0x4D8);
f32 m255;
f32 m256;
f32 m257;
f32 m258;
if (v125 != 0) {
u64 v126 = At<u64>(frame, 0x2B8);
u64 v127 = At<u64>(frame, 0x2C0);
At<u64>((void*)v126, 0x18) = v127;
u32 v128 = (u32)At<u8>(frame, 0x2C8);
f32 m249;
f32 m250;
f32 m251;
f32 m252;
if (v128 == 0) {
m249 = r47.f0;
m250 = r47.f1;
m251 = r47.f2;
m252 = r47.f3;
} else {
u64 v129 = At<u64>(frame, 0x2D0);
f32 m243;
f32 m244;
f32 m245;
f32 m246;
if (v129 == 0) {
m243 = r47.f0;
m244 = r47.f1;
m245 = r47.f2;
m246 = r47.f3;
} else {
u64 v130 = At<u64>((void*)v129, 0x0);
u64 v131 = At<u64>((void*)v130, 0x8);
Floats4f r48 = ((Floats4f (*)(u64))v131)(v129);
m243 = r48.f0;
m244 = r48.f1;
m245 = r48.f2;
m246 = r48.f3;
}
m249 = m243;
m250 = m244;
m251 = m245;
m252 = m246;
}
m255 = m249;
m256 = m250;
m257 = m251;
m258 = m252;
} else {
m255 = r47.f0;
m256 = r47.f1;
m257 = r47.f2;
m258 = r47.f3;
}
m261 = m255;
m262 = m256;
m263 = m257;
m264 = m258;
m273 = m242;
m270 = m239;
goto tail18;
}
tail18:;
{
At<u8>(frame, 0x4D8) = 0x1;
Fn_71001306E0((frame + 0x2B8), (frame + 0xF28), (frame + 0x508), 0x1, 0x1, m261, m262, m263, m264);
u64 v132 = At<u64>(frame, 0x80);
u64 v133 = At<u64>(frame, 0x88);
m283 = m273;
m279 = v133;
m278 = v132;
m280 = m270;
goto tail19;
}
tail19:;
{
u32 v134 = (u32)At<u8>((void*)m283, 0xC4);
At<u8>(frame, 0x2B0) = 0x0;
u64 v135 = At<u64>(frame, 0x70);
if (!(v134 == 0)) {
u32 v136 = At<u32>((void*)m279, 0x48);
if (!(v136 != 0)) {
u32 v137 = (u32)self->mUnk08;
if (v137 != 0) {
m294 = m283;
m289 = m278;
m291 = m280;
m293 = v135;
goto tail20;
}
u32 v138 = (u32)At<u8>((void*)m283, 0x60);
if (!(v138 != 0)) {
m294 = m283;
m289 = m278;
m291 = m280;
m293 = v135;
goto tail20;
}
m1151 = m283;
m1148 = m280;
m1150 = v135;
goto tail70;
}
}
m1209 = m283;
m1206 = m280;
m1208 = v135;
goto tail74;
}
tail20:;
{
u64 v139 = At<u64>(a1, 0x828);
if (!(v139 == 0)) {
u64 t55 = (u64)((u64)(u64)self + 0x15B0ull);
u32 v140 = (u32)At<u8>((void*)m294, 0x60);
if (v140 != 0) {
u64 v141 = At<u64>((void*)t55, 0x0);
u64 v142 = At<u64>((void*)v141, 0x0);
((void (*)(u64, f32, f32))v142)(t55, JUNK_S(0), JUNK_S(1));
}
m307 = m294;
m301 = t55;
m302 = m289;
m306 = m293;
goto tail21;
}
m1151 = m294;
m1148 = m291;
m1150 = m293;
goto tail70;
}
tail21:;
{
At<u8>((void*)m307, 0x60) = 0x0;
u64 v143 = At<u64>(a1, 0x828);
u64 v144 = At<u64>((void*)v143, 0x0);
u64 v145 = At<u64>((void*)v144, 0x20);
new ((frame + 0x1610)) Result(((Result (*)(u64, u64, f32, f32))v145)(v143, 0x0, JUNK_S(0), JUNK_S(1)));
u64 v146 = self->mUnk1658;
if (v146 == 0) {
new ((frame + 0x508)) Result(Fn_7100132070());
u64 v147 = self->mUnk1658;
u64 v148 = At<u64>(frame, 0x508);
if (!(v147 == v148)) {
u64 v149 = self->mUnk1660;
u32 m309;
u32 t57 = __atomic_sub_fetch((u32*)((u8*)v149 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m309 = t57;
if ((s32)m309 <= (s32)0x0u) {
u64 v150 = self->mUnk1660;
u64 v151 = At<u64>((void*)v150, 0x0);
u64 v152 = At<u64>((void*)v151, 0x8);
((void (*)(u64))v152)(v150);
}
m311 = m301;
m312 = m302;
m317 = m307;
m316 = m306;
goto tail22;
}
m321 = m301;
m322 = m302;
m327 = m307;
m326 = m306;
goto tail23;
}
m333 = m301;
m334 = m302;
m339 = m307;
m338 = m306;
goto tail24;
}
tail22:;
{
u64 v153 = At<u64>(frame, 0x508);
At<u64>(frame, 0x508) = 0x0;
self->mUnk1658 = v153;
u64 v154 = At<u64>(frame, 0x510);
self->mUnk1660 = v154;
At<u64>(frame, 0x510) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m321 = m311;
m322 = m312;
m327 = m317;
m326 = m316;
goto tail23;
}
tail23:;
{
u64 v155 = At<u64>(frame, 0x510);
u32 m331;
u32 t65 = __atomic_sub_fetch((u32*)((u8*)v155 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m331 = t65;
if (!((s32)m331 > (s32)0x0u)) {
u64 v156 = At<u64>(frame, 0x510);
u64 v157 = At<u64>((void*)v156, 0x0);
u64 v158 = At<u64>((void*)v157, 0x8);
((void (*)(u64))v158)(v156);
}
m333 = m321;
m334 = m322;
m339 = m327;
m338 = m326;
goto tail24;
}
tail24:;
{
At<u64>(frame, 0x28) = m333;
Fn_memcpy((u64)(u64)(frame + 0x14FC), m334, 0x38);
u32 v159 = At<u32>(a1, 0x9E8);
At<u32>(frame, 0x1534) = v159;
u64 v160 = (u64)(s32)At<u32>(a1, 0x9EC);
At<u32>(frame, 0x1538) = (u32)v160;
if (!((u32)v160 == 0)) {
u64 t68 = (u64)&((u16*)(v160))[v160];
u64 t69 = (u64)(t68 << 4);
Fn_memcpy((u64)(u64)(frame + 0x153C), (u64)((u64)a1 + 0x9F0), t69);
}
m358 = m339;
m357 = m338;
goto tail25;
}
tail25:;
{
u32 v161 = (u32)At<u16>(a1, 0xA50);
At<u16>(frame, 0x159C) = (u16)v161;
u64 v162 = (u64)(s32)At<u32>(a1, 0xA54);
At<u32>(frame, 0x15A0) = (u32)v162;
if ((u32)v162 != 0) {
u64 t70 = (u64)(v162 << 4);
Fn_memcpy((u64)(u64)(frame + 0x15A4), (u64)((u64)a1 + 0xA58), t70);
}
m377 = m358;
m376 = m357;
goto tail26;
}
tail26:;
{
Fn_memcpy((u64)(u64)(frame + 0x15E4), (u64)((u64)a1 + 0xA98), 0x2C);
u64 v163 = (u64)(s8)At<u8>(a1, 0xC);
u64 t71 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v163 * (u64)(s64)(s32)0x2CCu);
u64 t72 = (u64)(t71 + 0x10ull);
Fn_memcpy((u64)(u64)(frame + 0x508), t72, 0x2C9);
u32 v164 = (u32)At<u8>((void*)t71, 0x2D9);
At<u32>(frame, 0x1C) = v164;
u64 v165 = At<u64>(a1, 0x828);
At<u64>(frame, 0x20) = v165;
Floats4f r60 = Fn_ViewTransforms_SetView(t72, G_71013C0168);
Floats4f r61 = Fn_710004A314(t72, G_71013C0168, r60.f0, r60.f1, r60.f2, r60.f3);
At<u32>(frame, 0x1628) = 0x3F800000;
At<u64>(frame, 0x1620) = 0x2;
At<u64>(frame, 0x162C) = 0xBF8000003F800000;
At<u64>(frame, 0x1634) = 0x3F800000BF800000;
At<u64>(frame, 0x163C) = 0x3F800000BF800000;
Fn_710004A820(t72, (frame + 0x1620), r61.f0, r61.f1, r61.f2, r61.f3);
u64 v166 = At<u64>(a1, 0x978);
u64 v167 = At<u64>(G_7101823830, 0);
u64 v168 = At<u64>((void*)v167, 0x0);
((void (*)(void*, u64))v168)((u8*)v166 + 0x28, 0x12);
u64 v169 = At<u64>(frame, 0x1610);
u32 v170 = At<u32>((void*)v169, 0x14);
u32 v171 = At<u32>((void*)v169, 0x18);
u64 r64 = Fn_GetA3614((u64)v170, (u64)v171);
u64 t73 = (u64)((u64)v170 | ((u64)v171 << 32));
u32 t74 = (u32)((u32)r64 & 0xFFu);
At<u64>(frame, 0x1880) = 0x0;
At<u64>(frame, 0x1620) = 0x38400000640;
u64 v172 = At<u64>(frame, 0x1610);
u64 t75 = (u64)(r64 & 0xFFull);
u32 v173 = At<u32>((void*)v172, 0xC);
At<u64>(frame, 0x162C) = t73;
At<u32>(frame, 0x1634) = t74;
At<u8>(frame, 0x1640) = 0x0;
At<u64>(frame, 0x1888) = v3;
At<u32>(frame, 0x1628) = 0xB;
u64 t76 = (u64)((u64)(u64)self + 0x16D8ull);
At<u64>(frame, 0x78) = t76;
At<u32>(frame, 0x163C) = 0x1;
At<u32>(frame, 0x1638) = v173;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v174 = At<u64>(frame, 0x78);
Fn_71000A3B30(v174, t75, (frame + 0x1880));
u64 v175 = At<u64>(frame, 0x1888);
u32 m381;
u32 t82 = __atomic_sub_fetch((u32*)((u8*)v175 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m381 = t82;
if ((s32)m381 <= (s32)0x0u) {
u64 v176 = At<u64>(frame, 0x1888);
u64 v177 = At<u64>((void*)v176, 0x0);
u64 v178 = At<u64>((void*)v177, 0x8);
((void (*)(u64))v178)(v176);
}
m399 = m377;
m398 = m376;
goto tail27;
}
tail27:;
{
u64 v179 = self->mUnk16E0;
At<u64>(frame, 0x1880) = v179;
u64 v180 = (u64)(s32)self->mUnk16D8;
u32 v181 = (u32)At<u8>(G_7101832938, 0);
At<u64>(frame, 0x1888) = v180;
if (v181 == 0) {
m1131 = m399;
m1130 = m398;
goto tail68;
} else {
u64 t85 = (u64)((u64)(u64)self + 0x16C8ull);
Fn_nn_os(G_7101832908 + 0x10);
bool r68 = Fn_7100134470(G_7101832908, (frame + 0x1620), t85, (frame + 0x1880));
Floats4f r69 = Fn_nn_os_35(G_7101832908 + 0x10);
u64 xj69_0 = JUNK_X(0);
if (!r68) {
m1131 = m399;
m1130 = m398;
goto tail68;
} else {
u64 v182 = self->mUnk16E8;
if (v182 == 0) {
u64 v183 = At<u64>(frame, 0x1610);
At<u64>(frame, 0x1620) = 0x200000004;
u32 v184 = At<u32>((void*)v183, 0xC);
At<u64>(frame, 0x1628) = 0x400000001;
At<u64>(frame, 0x1630) = 0x100000002;
At<u32>(frame, 0x163C) = 0x1;
At<u8>(frame, 0x1640) = 0x1;
At<u32>(frame, 0x1638) = v184;
u32 v185 = (u32)At<u8>(G_7101832938, 0);
if (v185 == 0) {
m410 = r69.f0;
m411 = r69.f1;
m412 = r69.f2;
m413 = r69.f3;
m415 = xj69_0;
m420 = m399;
m419 = m398;
goto tail28;
}
At<u64>(frame, 0x1820) = 0x0;
At<u64>(frame, 0x1828) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
Fn_nn_os(G_7101832908 + 0x10);
At<u64>(frame, 0x1888) = 0x0;
At<u64>(frame, 0x1880) = 0x0;
bool r71 = Fn_7100134470(G_7101832908, (frame + 0x1620), (u64)(u64)(frame + 0x1820), (frame + 0x1880));
Floats4f r72 = Fn_nn_os_35(G_7101832908 + 0x10);
u64 xj72_0 = JUNK_X(0);
if (!r71) {
u64 v186 = At<u64>(frame, 0x1828);
u32 m403;
u32 t91 = __atomic_sub_fetch((u32*)((u8*)v186 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m403 = t91;
u64 v187 = At<u64>(frame, 0x38);
u64 v188 = At<u64>(frame, 0x70);
f32 m404;
f32 m405;
f32 m406;
f32 m407;
u64 m408;
if ((s32)m403 <= (s32)0x0u) {
u64 v189 = At<u64>(frame, 0x1828);
u64 v190 = At<u64>((void*)v189, 0x0);
u64 v191 = At<u64>((void*)v190, 0x8);
Floats4f r73 = ((Floats4f (*)(u64))v191)(v189);
u64 xj73_0 = JUNK_X(0);
m404 = r73.f0;
m405 = r73.f1;
m406 = r73.f2;
m407 = r73.f3;
m408 = xj73_0;
} else {
m404 = r72.f0;
m405 = r72.f1;
m406 = r72.f2;
m407 = r72.f3;
m408 = xj72_0;
}
m410 = m404;
m411 = m405;
m412 = m406;
m413 = m407;
m415 = m408;
m420 = v187;
m419 = v188;
goto tail28;
}
m423 = r72.f0;
m424 = r72.f1;
m425 = r72.f2;
m426 = r72.f3;
m428 = xj72_0;
m433 = m399;
m432 = m398;
goto tail29;
} else {
m498 = v182;
m487 = r69.f0;
m488 = r69.f1;
m489 = r69.f2;
m490 = r69.f3;
m492 = xj69_0;
goto tail33;
}
}
}
}
tail28:;
{
At<u64>(frame, 0x1820) = 0x0;
At<u64>(frame, 0x1828) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m423 = m410;
m424 = m411;
m425 = m412;
m426 = m413;
m428 = m415;
m433 = m420;
m432 = m419;
goto tail29;
}
tail29:;
{
u64 v192 = self->mUnk16E8;
u64 v193 = At<u64>(frame, 0x1820);
u64 v194 = At<u64>(G_7101822F90, 0);
if (!(v192 == v193)) {
u64 v195 = self->mUnk16F0;
u32 m435;
u32 t99 = __atomic_sub_fetch((u32*)((u8*)v195 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m435 = t99;
f32 m436;
f32 m437;
f32 m438;
f32 m439;
u64 m440;
if ((s32)m435 <= (s32)0x0u) {
u64 v196 = self->mUnk16F0;
u64 v197 = At<u64>((void*)v196, 0x0);
u64 v198 = At<u64>((void*)v197, 0x8);
Floats4f r74 = ((Floats4f (*)(u64))v198)(v196);
u64 xj74_0 = JUNK_X(0);
m436 = r74.f0;
m437 = r74.f1;
m438 = r74.f2;
m439 = r74.f3;
m440 = xj74_0;
} else {
m436 = m423;
m437 = m424;
m438 = m425;
m439 = m426;
m440 = m428;
}
m442 = m436;
m443 = m437;
m444 = m438;
m445 = m439;
m447 = m440;
m452 = m433;
m450 = v194;
m451 = m432;
goto tail30;
}
m455 = m423;
m456 = m424;
m457 = m425;
m458 = m426;
m460 = m428;
m465 = m433;
m463 = v194;
m464 = m432;
goto tail31;
}
tail30:;
{
u64 v199 = At<u64>(frame, 0x1820);
At<u64>(frame, 0x1820) = 0x0;
self->mUnk16E8 = v199;
u64 v200 = At<u64>(frame, 0x1828);
self->mUnk16F0 = v200;
At<u64>(frame, 0x1828) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m455 = m442;
m456 = m443;
m457 = m444;
m458 = m445;
m460 = m447;
m465 = m452;
m463 = m450;
m464 = m451;
goto tail31;
}
tail31:;
{
u64 v201 = At<u64>(frame, 0x1828);
u32 m469;
u32 t107 = __atomic_sub_fetch((u32*)((u8*)v201 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m469 = t107;
f32 m470;
f32 m471;
f32 m472;
f32 m473;
u64 m474;
if ((s32)m469 <= (s32)0x0u) {
u64 v202 = At<u64>(frame, 0x1828);
u64 v203 = At<u64>((void*)v202, 0x0);
u64 v204 = At<u64>((void*)v203, 0x8);
Floats4f r75 = ((Floats4f (*)(u64))v204)(v202);
u64 xj75_0 = JUNK_X(0);
m470 = r75.f0;
m471 = r75.f1;
m472 = r75.f2;
m473 = r75.f3;
m474 = xj75_0;
} else {
m470 = m455;
m471 = m456;
m472 = m457;
m473 = m458;
m474 = m460;
}
m476 = m470;
m477 = m471;
m478 = m472;
m479 = m473;
m481 = m474;
m486 = m465;
m484 = m463;
m485 = m464;
goto tail32;
}
tail32:;
{
u64 v205 = self->mUnk16E8;
if (v205 != 0) {
m498 = v205;
m487 = m476;
m488 = m477;
m489 = m478;
m490 = m479;
m492 = m481;
goto tail33;
}
m1140 = m486;
m1137 = m484;
m1139 = m485;
goto tail69;
}
tail33:;
{
u64 v206 = At<u64>(frame, 0x78);
u32 v207 = At<u32>((void*)v206, 0x0);
if ((s32)v207 <= (s32)0x0u) {
m628 = v207;
goto tail42;
} else {
u64 v208 = self->mUnk16E0;
u64 l15 = 0x0;
u64 l16 = 0x8;
for (;;) {
u64 t110 = (u64)(v208 + l16);
u64 v209 = At<u64>((void*)t110, -0x8);
u32 v210 = At<u32>((void*)v209, 0x14);
if (v210 <= 0x3u) {
if (!(v209 == m498)) {
u64 t111 = (u64)((u8*)v208) + l16;
u64 v211 = At<u64>((void*)t111, 0x0);
u32 m500;
u32 t113 = __atomic_sub_fetch((u32*)((u8*)v211 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m500 = t113;
f32 m501;
f32 m502;
f32 m503;
f32 m504;
u64 m505;
if ((s32)m500 <= (s32)0x0u) {
u64 t116 = (u64)((u8*)v208) + l16;
u64 v212 = At<u64>((void*)t116, 0x0);
u64 v213 = At<u64>((void*)v212, 0x0);
u64 v214 = At<u64>((void*)v213, 0x8);
Floats4f r76 = ((Floats4f (*)(u64))v214)(v212);
u64 xj76_0 = JUNK_X(0);
m501 = r76.f0;
m502 = r76.f1;
m503 = r76.f2;
m504 = r76.f3;
m505 = xj76_0;
} else {
m501 = m487;
m502 = m488;
m503 = m489;
m504 = m490;
m505 = m492;
}
m517 = t110;
m514 = v208;
m516 = l16;
m515 = l15;
m507 = m501;
m508 = m502;
m509 = m503;
m510 = m504;
m512 = m505;
goto tail34;
}
m536 = v207;
m531 = l15;
m532 = l16;
m522 = m487;
m523 = m488;
m524 = m489;
m525 = m490;
m527 = m492;
goto tail35;
} else {
if ((u64)v207 != (u64)((u64)l15 + 0x1)) {
u64 nl15 = (u64)((u64)l15 + 0x1);
u64 nl16 = (u64)((u64)l16 + 0x10);
l15 = nl15;
l16 = nl16;
continue;
} else {
m628 = v207;
goto tail42;
}
}
}
}
}
tail34:;
{
u64 v215 = self->mUnk16E8;
At<u64>((void*)m517, -0x8) = v215;
u64 v216 = self->mUnk16F0;
u64 t117 = (u64)((u8*)m514) + m516;
At<u64>((void*)t117, 0x0) = v216;
__atomic_add_fetch((u32*)((u8*)v216 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v217 = At<u64>(frame, 0x78);
u32 v218 = At<u32>((void*)v217, 0x0);
m536 = v218;
m531 = m515;
m532 = m516;
m522 = m507;
m523 = m508;
m524 = m509;
m525 = m510;
m527 = m512;
goto tail35;
}
tail35:;
{
u32 t122 = (u32)(m536 - 0x1u);
if (!(t122 == (u32)m531)) {
u64 t123 = (u64)(s32)m536;
if (m536 <= (u32)m531) {
u32 v219 = self->mUnk16DC;
if (v219 <= (u32)m531) {
u64 r77 = Fn__ZnamPKcPv((u8*)m532 + 0x8, G_71013B3A56, 0x0, m522, m523, m524, m525);
u64 v220 = self->mUnk16E0;
u64 v221 = (u64)(s32)self->mUnk16D8;
u64 m544;
if ((u32)v221 != 0) {
u64 t124 = (u64)&((Stride<16>*)(v220))[v221];
u64 l17 = v220;
u64 l18 = r77;
for (;;) {
u64 v222 = At<u64>((void*)l17, 0x0);
At<u64>((void*)l18, 0x0) = v222;
u64 v223 = At<u64>((void*)l17, 0x8);
At<u64>((void*)l18, 0x8) = v223;
At<u64>((void*)l17, 0x0) = 0x0;
At<u64>((void*)l17, 0x8) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if ((u64)((u64)l17 + 0x10) != t124) {
u64 nl17 = (u64)((u64)l17 + 0x10);
u64 nl18 = (u64)((u64)l18 + 0x10);
l17 = nl17;
l18 = nl18;
continue;
} else {
break;
}
}
u64 v224 = self->mUnk16E0;
u64 v225 = (u64)(s32)self->mUnk16D8;
if (!((u32)v225 == 0)) {
u64 t129 = (u64)&((Stride<16>*)(v224))[v225];
u64 l19 = v224;
for (;;) {
u64 v226 = At<u64>((void*)l19, 0x8);
u32 m543;
u32 t131 = __atomic_sub_fetch((u32*)((u8*)v226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m543 = t131;
if ((s32)m543 <= (s32)0x0u) {
u64 v227 = At<u64>((void*)l19, 0x8);
u64 v228 = At<u64>((void*)v227, 0x0);
u64 v229 = At<u64>((void*)v228, 0x8);
((void (*)(u64))v229)(v227);
}
m569 = l19;
m570 = t129;
m568 = r77;
m566 = (u8*)m531 + 0x1;
m567 = m531;
goto tail37;
}
}
m544 = v224;
} else {
m544 = v220;
}
m580 = m544;
m579 = r77;
m577 = (u8*)m531 + 0x1;
m578 = m531;
goto tail38;
}
m596 = m531;
m594 = t123;
m595 = (u8*)m531 + 0x1;
goto tail40;
} else {
u64 v230 = self->mUnk16E0;
u64 t134 = (u64)&((Stride<16>*)(v230))[t123];
u64 t135 = (u64)(v230 + m532);
u64 t136 = (u64)(t135 + 0x8ull);
f32 l20 = m522;
u64 l21 = m527;
u64 l22 = t136;
for (;;) {
u64 v231 = At<u64>((void*)l22, 0x8);
u32 m547;
u32 t138 = __atomic_sub_fetch((u32*)((u8*)v231 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m547 = t138;
u64 m549;
if ((s32)m547 <= (s32)0x0u) {
u64 v232 = At<u64>((void*)l22, 0x8);
u64 v233 = At<u64>((void*)v232, 0x0);
u64 v234 = At<u64>((void*)v233, 0x8);
u64 r79 = ((u64 (*)(u64))v234)(v232);
m549 = r79;
} else {
m549 = l21;
}
m555 = l22;
m554 = t134;
m552 = m549;
m553 = (u8*)m531 + 0x1;
goto tail36;
}
}
}
m631 = (u64)m536;
goto tail43;
}
tail36:;
{
if ((u64)((u64)m555 + 0x10) != m554) {
u64 l23 = m552;
u64 l24 = (u64)((u64)m555 + 0x10);
for (;;) {
u64 v235 = At<u64>((void*)l24, 0x8);
u32 m560;
u32 t142 = __atomic_sub_fetch((u32*)((u8*)v235 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m560 = t142;
u64 m561;
if ((s32)m560 <= (s32)0x0u) {
u64 v236 = At<u64>((void*)l24, 0x8);
u64 v237 = At<u64>((void*)v236, 0x0);
u64 v238 = At<u64>((void*)v237, 0x8);
u64 r80 = ((u64 (*)(u64))v238)(v236);
m561 = r80;
} else {
m561 = l23;
}
if ((u64)((u64)l24 + 0x10) != m554) {
u64 nl23 = m561;
u64 nl24 = (u64)((u64)l24 + 0x10);
l23 = nl23;
l24 = nl24;
continue;
} else {
break;
}
}
}
m608 = m553;
goto tail41;
}
tail37:;
{
if ((u64)((u64)m569 + 0x10) != m570) {
u64 l25 = (u64)((u64)m569 + 0x10);
for (;;) {
u64 v239 = At<u64>((void*)l25, 0x8);
u32 m574;
u32 t146 = __atomic_sub_fetch((u32*)((u8*)v239 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m574 = t146;
if ((s32)m574 <= (s32)0x0u) {
u64 v240 = At<u64>((void*)l25, 0x8);
u64 v241 = At<u64>((void*)v240, 0x0);
u64 v242 = At<u64>((void*)v241, 0x8);
((void (*)(u64))v242)(v240);
}
if ((u64)((u64)l25 + 0x10) != m570) {
l25 = (u64)((u64)l25 + 0x10);
continue;
} else {
break;
}
}
}
u64 v243 = self->mUnk16E0;
m580 = v243;
m579 = m568;
m577 = m566;
m578 = m567;
goto tail38;
}
tail38:;
{
if (m580 != 0) {
u64 v244 = At<u64>(G_710182C348, 0x10);
u64 v245 = At<u64>(G_710182C348, 0);
u64 t149 = (u64)(m580 - v245);
u64 t150 = (u64)(t149 >> 17);
u64 t151 = (u64)(t150 & 0x7FFFFFFFFFF8ull);
u64 t152 = (u64)((u8*)v244) + t151;
u64 v246 = At<u64>((void*)t152, 0x0);
u64 v247 = At<u64>(G_710182C348, 0x20);
u64 t153 = (u64)((v246 == 0x0ull) ? v247 : v246);
if (!(t153 == 0)) {
u64 v248 = At<u64>((void*)t153, 0x0);
u64 v249 = At<u64>((void*)v248, 0x30);
((void (*)(u64, u64))v249)(t153, m580);
}
}
m588 = m579;
m586 = m577;
m587 = m578;
goto tail39;
}
tail39:;
{
u64 v250 = (u64)(s32)self->mUnk16D8;
self->mUnk16E0 = m588;
self->mUnk16DC = (u32)(u64)(u64)m586;
m596 = m587;
m594 = v250;
m595 = m586;
goto tail40;
}
tail40:;
{
u64 t154 = (u64)(m596 - m594);
u64 t155 = (u64)(t154 + 0x1ull);
if (!((s64)t155 < (s64)0x1ull)) {
u64 v251 = self->mUnk16E0;
u64 t156 = (u64)&((Stride<16>*)(v251))[m594];
u64 l26 = t156;
u64 l27 = 0x0;
for (;;) {
At<u64>((void*)l26, 0x0) = 0x0;
At<u64>((void*)l26, 0x8) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
if (t155 != (u64)((u64)l27 + 0x1)) {
u64 nl26 = (u64)((u64)l26 + 0x10);
u64 nl27 = (u64)((u64)l27 + 0x1);
l26 = nl26;
l27 = nl27;
continue;
} else {
break;
}
}
}
m608 = m595;
goto tail41;
}
tail41:;
{
u64 v252 = At<u64>(frame, 0x78);
At<u32>((void*)v252, 0x0) = (u32)(u64)(u64)m608;
m631 = (u64)(u64)m608;
goto tail43;
}
tail42:;
{
m631 = (u64)m628;
goto tail43;
}
tail43:;
{
u32 v253 = self->mUnk1668;
u32 t161 = (u32)(v253 + 0x1u);
u64 t162 = (u64)((u64)v253 & 0x3ull);
u64 t163 = (u64)((u64)t161 + ((u64)(u32)t161 << 1));
u64 t164 = (u64)&((f32*)(G_71013BE260))[t162];
u32 v254 = At<u32>((void*)t164, 0x0);
u64 t165 = (u64)(t163 >> 32);
u32 t166 = (u32)(t161 - (u32)t165);
u32 t167 = (u32)((u32)t165 + (t166 >> 1));
At<u32>(frame, 0x44) = v254;
u32 t168 = (u32)(t167 >> 30);
u32 t169 = (u32)(t168 | (t168 << 31));
u32 t170 = (u32)(t161 + t169);
self->mUnk1668 = t170;
if (!((s32)(u32)m631 < (s32)0x2u)) {
At<void*>(frame, 0x60) = (frame + 0x167C);
At<void*>(frame, 0x68) = (frame + 0x170C);
At<void*>(frame, 0x30) = (frame + 0x16C8);
At<void*>(frame, 0x80) = (frame + 0x1828);
At<void*>(frame, 0x88) = (frame + 0x1890);
u64 v255 = At<u64>(G_71013C2D30, 0);
u64 v256 = At<u64>(G_71013C2D30, 0x8);
At<u64>(frame, 0x48) = v256;
At<u64>(frame, 0x50) = v255;
At<void*>(frame, 0x58) = (frame + 0x1638);
u64 l28 = 0x1;
for (;;) {
u64 v257 = self->mUnk16E0;
u64 t171 = (u64)&((Stride<16>*)(v257))[l28];
u32 m639;
if (t170 != 0x1u) {
u64 v258 = At<u64>((void*)t171, 0x0);
u32 v259 = At<u32>(frame, 0x44);
u64 v260 = At<u64>((void*)v258, 0x14);
f32 t172 = (f32)(s32)(u32)v260;
u64 t173 = (u64)(v260 & 0xFFFFFFFF00000000ull);
f32 t174 = t172 * 0.25f;
u32 t175 = (u32)(__builtin_ceilf(t174) != __builtin_ceilf(t174) ? 0 : __builtin_ceilf(t174) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t174) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t174));
u32 t176 = (u32)(v259 * t175);
u32 t177 = (u32)(t176 + t175);
At<u64>(frame, 0x14B8) = (u64)t176;
u64 t178 = (u64)(t173 | (u64)t177);
At<u64>(frame, 0x14C0) = t178;
m639 = 0x1;
} else {
m639 = 0x0;
}
m642 = t170;
m641 = m639;
m643 = t171;
m644 = l28;
goto tail44;
}
}
goto tail56;
}
tail44:;
{
u64 v261 = At<u64>(frame, 0x50);
u64 v262 = At<u64>(frame, 0x48);
At<u8>(frame, 0x1654) = 0x0;
At<u16>(frame, 0x1655) = 0xFFFF;
At<u8>(frame, 0x1625) = 0x0;
At<u16>(frame, 0x16C0) = 0xFF0F;
u64 v263 = At<u64>(frame, 0x68);
At<u64>(frame, 0x1634) = 0x0;
At<u64>(frame, 0x163C) = 0x0;
At<u8>(frame, 0x1657) = 0x0;
At<u32>(frame, 0x16C4) = 0x0;
At<u32>(frame, 0x1708) = 0x1;
At<u8>(frame, 0x1624) = 0x0;
At<u64>(frame, 0x1644) = 0x0;
At<u64>(frame, 0x164C) = 0x0;
At<u64>((void*)v263, 0x0) = v261;
At<u64>((void*)v263, 0x8) = v262;
At<u64>(frame, 0x171C) = 0x3F800000;
u32 v264 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x1724) = v264;
u32 v265 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x1728) = v265;
At<u64>(frame, 0x172C) = 0x3F80000000000000;
u64 v266 = At<u64>(G_71018238A0, 0);
u64 v267 = At<u64>(frame, 0x60);
At<u64>(frame, 0x1660) = 0x0;
At<u64>(frame, 0x1668) = 0x1;
At<u32>(frame, 0x1678) = 0x0;
At<u32>(frame, 0x1630) = 0x0;
u64 v268 = At<u64>((void*)v266, 0x0);
u64 v269 = At<u64>((void*)v266, 0x8);
At<u64>((void*)v267, 0x0) = v268;
At<u64>((void*)v267, 0x8) = v269;
At<u64>(frame, 0x1658) = 0x1FFFFFFFF;
At<u64>(frame, 0x1670) = 0x100000000;
At<u64>(frame, 0x1628) = 0x100000000;
At<u32>(frame, 0x168C) = 0xFFFFFFFF;
At<u32>(frame, 0x1620) = 0x20B;
if (m642 != 0x1u) {
u64 v270 = At<u64>(frame, 0x30);
u32 t179 = (u32)(m641 << 4);
Fn_memcpy(v270, (u64)(u64)(frame + 0x14B8), (u64)t179);
}
m646 = m641;
m648 = m643;
m649 = m644;
m647 = m642;
goto tail45;
}
tail45:;
{
At<u32>(frame, 0x16C4) = m646;
Fn_RenderDrawContext_SetStates(a1, (frame + 0x1620));
u64 v271 = At<u64>(frame, 0x1610);
u64 v272 = At<u64>((void*)v271, 0x0);
u64 v273 = At<u64>((void*)v272, 0x48);
Floats2f r85 = ((Floats2f (*)(u64))v273)(v271);
u64 v274 = self->mUnk1558;
u64 v275 = At<u64>((void*)v274, 0x0);
u64 v276 = At<u64>((void*)v275, 0x18);
u64 r86 = ((u64 (*)(u64, u64))v276)(v274, 0x18);
u64 v277 = At<u64>((void*)r86, 0x10);
u64 v278 = At<u64>(frame, 0x1610);
if (!(v277 == v278)) {
u64 v279 = At<u64>((void*)r86, 0x18);
u32 m651;
u32 t181 = __atomic_sub_fetch((u32*)((u8*)v279 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m651 = t181;
if ((s32)m651 <= (s32)0x0u) {
u64 v280 = At<u64>((void*)r86, 0x18);
u64 v281 = At<u64>((void*)v280, 0x0);
u64 v282 = At<u64>((void*)v281, 0x8);
((void (*)(u64))v282)(v280);
}
m666 = r86;
m662 = r85.f0;
m663 = r85.f1;
m668 = m648;
m669 = m649;
m667 = m647;
goto tail46;
}
m676 = r85.f0;
m677 = r85.f1;
m682 = m648;
m683 = m649;
m681 = m647;
goto tail47;
}
tail46:;
{
u64 v283 = At<u64>(frame, 0x1610);
u64 v284 = At<u64>(frame, 0x1618);
At<u64>((void*)m666, 0x10) = v283;
At<u64>((void*)m666, 0x18) = v284;
__atomic_add_fetch((u32*)((u8*)v284 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m676 = m662;
m677 = m663;
m682 = m668;
m683 = m669;
m681 = m667;
goto tail47;
}
tail47:;
{
u64 v285 = self->mUnk1558;
u64 v286 = At<u64>((void*)v285, 0x0);
u64 v287 = At<u64>((void*)v286, 0x30);
u64 r88 = ((u64 (*)(u64, u64))v287)(v285, 0x2E);
if (!(r88 == 0)) {
At<u64>((void*)r88, 0x0) = 0x0;
At<f32>((void*)r88, 0x8) = m676;
At<f32>((void*)r88, 0xC) = m677;
}
m696 = m682;
m697 = m683;
m695 = m681;
goto tail48;
}
tail48:;
{
u64 v288 = self->mUnk1658;
At<u64>(frame, 0x1880) = 0x0;
At<u64>(frame, 0x1888) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v289 = At<u64>((void*)m696, 0x0);
if (v289 == 0) {
At<u64>(frame, 0x1628) = 0x0;
At<u64>(frame, 0x1620) = 0x0;
} else {
At<u64>(frame, 0x1620) = m696;
At<u64>(frame, 0x1628) = 0x1;
}
m706 = v288;
m711 = m696;
m712 = m697;
m710 = m695;
goto tail49;
}
tail49:;
{
u64 v290 = At<u64>((void*)m706, 0x0);
u64 v291 = At<u64>((void*)v290, 0x10);
Floats4f r89 = ((Floats4f (*)(u64, void*, void*))v291)(m706, (frame + 0x1620), (frame + 0x1880));
u64 v292 = At<u64>(frame, 0x1888);
u32 m716;
u32 t193 = __atomic_sub_fetch((u32*)((u8*)v292 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m716 = t193;
f32 m717;
f32 m718;
f32 m719;
f32 m720;
if ((s32)m716 <= (s32)0x0u) {
u64 v293 = At<u64>(frame, 0x1888);
u64 v294 = At<u64>((void*)v293, 0x0);
u64 v295 = At<u64>((void*)v294, 0x8);
Floats4f r90 = ((Floats4f (*)(u64))v295)(v293);
m717 = r90.f0;
m718 = r90.f1;
m719 = r90.f2;
m720 = r90.f3;
} else {
m717 = r89.f0;
m718 = r89.f1;
m719 = r89.f2;
m720 = r89.f3;
}
m723 = m717;
m724 = m718;
m725 = m719;
m726 = m720;
m733 = m711;
m734 = m712;
m732 = m710;
goto tail50;
}
tail50:;
{
u64 v296 = self->mUnk1658;
Fn_710013003C(a1, v296, m723, m724, m725, m726);
u64 v297 = At<u64>(G_71018238F8, 0);
u64 v298 = At<u64>(frame, 0x58);
u64 v299 = self->mUnk1558;
u64 v300 = At<u64>((void*)v297, 0x0);
Fn_memset(v298, 0x0, 0x1E8);
u64 v301 = At<u64>((void*)v299, 0x8);
u64 v302 = At<u64>((void*)v299, 0x10);
u32 v303 = At<u32>((void*)v299, 0x18);
u32 v304 = At<u32>((void*)v299, 0x1C);
At<u64>(frame, 0x1780) = v299;
At<u16>(frame, 0x163C) = 0x1;
At<void*>(frame, 0x1880) = a1;
At<u64>(frame, 0x1888) = 0x0;
At<u32>(frame, 0x1898) = 0x0;
At<u32>(frame, 0x18C0) = 0xFFFFFFFF;
At<u64>(frame, 0x18C8) = 0x1;
At<u64>(frame, 0x1628) = v301;
At<u64>(frame, 0x1640) = v301;
At<u64>(frame, 0x1890) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0x1630) = v302;
At<u32>(frame, 0x1638) = v303;
At<u64>(frame, 0x1648) = v302;
At<u32>(frame, 0x1620) = v304;
At<u64>(frame, 0x18D0) = 0x0;
At<u8>(frame, 0x19EC) = 0x0;
u64 r93 = Fn_710000E460((u64)v304, 0xFFFFFFFF);
u64 v305 = At<u64>((void*)r93, 0x0);
u64 v306 = At<u64>(frame, 0x88);
At<void*>(frame, 0x19F0) = (frame + 0x1620);
u64 v307 = At<u64>((void*)v305, 0x0);
u64 v308 = At<u64>((void*)v307, 0x40);
bool r94 = ((bool (*)(u64, void*, void*, u64))v308)(v305, a1, (frame + 0x19F0), v306);
if (!(!r94)) {
m743 = v300;
m741 = v305;
m744 = m733;
m745 = m734;
m742 = m732;
goto tail51;
}
u64 v309 = At<u64>(G_710182FB30, 0);
if (!(v309 == 0)) {
u64 v310 = At<u64>((void*)v305, 0x0);
u64 v311 = At<u64>(frame, 0x88);
u64 v312 = At<u64>((void*)v310, 0x30);
new ((frame + 0x1820)) Result(((Result (*)(u64, void*, u64))v312)(v305, (frame + 0x19F0), v311));
u32 v313 = (u32)At<u8>(frame, 0x1838);
if (!(v313 == 0)) {
u64 v314 = At<u64>(G_710182FB30, 0);
At<u64>(frame, 0x10) = v314;
u64 r96 = Fn_7100015BC8();
u64 v315 = At<u64>(frame, 0x10);
u64 v316 = At<u64>((void*)v315, 0x0);
u64 v317 = At<u64>((void*)v316, 0x20);
bool r97 = ((bool (*)(u64, u64, void*, u64))v317)(v315, v305, (frame + 0x1820), (u64)(u32)r96);
if (!(!r97)) {
u64 v318 = At<u64>((void*)v305, 0x0);
u64 v319 = At<u64>(frame, 0x88);
u64 v320 = At<u64>((void*)v318, 0x40);
bool r98 = ((bool (*)(u64, void*, void*, u64))v320)(v305, a1, (frame + 0x19F0), v319);
if (r98) {
m743 = v300;
m741 = v305;
m744 = m733;
m745 = m734;
m742 = m732;
goto tail51;
}
}
}
}
m774 = m733;
m775 = m734;
m772 = m732;
goto tail53;
}
tail51:;
{
u32 v321 = At<u32>((void*)m743, 0x2E0);
At<u64>(frame, 0x1888) = m741;
At<u32>(frame, 0x1820) = 0x0;
At<u32>(frame, 0x1848) = v321;
u32 v322 = At<u32>((void*)m743, 0x288);
if (!(v322 == 0)) {
u64 l29 = 0x0;
u64 l30 = (u64)v322;
u64 l31 = (u64)((u64)m743 + 0x2B0);
for (;;) {
u64 v323 = At<u64>(frame, 0x80);
u64 t196 = (u64)(l30 - 0x1ull);
u64 t197 = (u64)&((Stride<16>*)(v323))[(u64)(s32)(u32)l29];
u64 v324 = At<u64>((void*)l31, -0x18);
u32 v325 = At<u32>((void*)l31, -0x8);
u32 v326 = At<u32>((void*)l31, 0x0);
At<u32>((void*)t197, 0x8) = v325;
At<u32>((void*)t197, 0xC) = v326;
At<u64>((void*)t197, 0x0) = v324;
u32 v327 = At<u32>(frame, 0x1820);
u32 t198 = (u32)(v327 + 0x1u);
At<u32>(frame, 0x1820) = t198;
if (l30 != 0x1ull) {
u64 nl29 = (u64)t198;
u64 nl30 = t196;
u64 nl31 = (u64)((u64)l31 + 0x28);
l29 = nl29;
l30 = nl30;
l31 = nl31;
continue;
} else {
break;
}
}
}
m760 = m744;
m761 = m745;
m758 = m742;
goto tail52;
}
tail52:;
{
At<u32>(frame, 0x1850) = 0x0;
At<u32>(frame, 0x1878) = 0xFFFFFFFF;
Fn_7100060FA0(a1, (frame + 0x1820), 0x4, 0x0, 0x4);
u64 v328 = At<u64>(frame, 0x1888);
if (!(v328 == 0)) {
u64 v329 = At<u64>((void*)v328, 0x0);
u64 v330 = At<u64>(frame, 0x1880);
u64 v331 = At<u64>(frame, 0x88);
u64 v332 = At<u64>((void*)v329, 0x58);
((void (*)(u64, u64, u64))v332)(v328, v330, v331);
}
m774 = m760;
m775 = m761;
m772 = m758;
goto tail53;
}
tail53:;
{
At<u64>(a1, 0x828) = 0x0;
At<u32>(a1, 0x830) = 0xFFFFFFFF;
u64 v333 = At<u64>(a1, 0x978);
At<u32>(a1, 0x5B0) = 0x0;
At<u32>(a1, 0x5B8) = 0x0;
At<u8>(a1, 0x5A8) = 0x1;
u64 v334 = At<u64>(G_7101823830, 0);
u64 v335 = At<u64>((void*)v334, 0x0);
bool r101 = ((bool (*)(void*, u64))v335)((u8*)v333 + 0x28, 0x12);
u64 v336 = At<u64>(frame, 0x1610);
u64 v337 = At<u64>((void*)m774, 0x0);
if (!(v336 == v337)) {
u64 v338 = At<u64>(frame, 0x1618);
u32 m777;
u32 t200 = __atomic_sub_fetch((u32*)((u8*)v338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m777 = t200;
bool m782;
if ((s32)m777 <= (s32)0x0u) {
u64 v339 = At<u64>(frame, 0x1618);
u64 v340 = At<u64>((void*)v339, 0x0);
u64 v341 = At<u64>((void*)v340, 0x8);
bool r102 = ((bool (*)(u64))v341)(v339);
m782 = r102;
} else {
m782 = r101;
}
m795 = m774;
m796 = m775;
m790 = m782;
m793 = m772;
goto tail54;
}
m811 = m775;
m805 = r101;
m808 = m772;
goto tail55;
}
tail54:;
{
u64 v342 = At<u64>((void*)m795, 0x0);
At<u64>(frame, 0x1610) = v342;
u64 v343 = At<u64>((void*)m795, 0x8);
At<u64>(frame, 0x1618) = v343;
__atomic_add_fetch((u32*)((u8*)v343 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m811 = m796;
m805 = m790;
m808 = m793;
goto tail55;
}
tail55:;
{
u64 v344 = At<u64>(frame, 0x78);
u64 v345 = (u64)(s32)At<u32>((void*)v344, 0x0);
if ((s64)(u64)((u64)m811 + 0x1) < (s64)v345) {
bool l32 = m805;
u64 l33 = (u64)((u64)m811 + 0x1);
for (;;) {
u64 v346 = self->mUnk16E0;
u64 t207 = (u64)&((Stride<16>*)(v346))[l33];
u32 m814;
if (m808 != 0x1u) {
u64 v347 = At<u64>((void*)t207, 0x0);
u32 v348 = At<u32>(frame, 0x44);
u64 v349 = At<u64>((void*)v347, 0x14);
f32 t208 = (f32)(s32)(u32)v349;
u64 t209 = (u64)(v349 & 0xFFFFFFFF00000000ull);
f32 t210 = t208 * 0.25f;
u32 t211 = (u32)(__builtin_ceilf(t210) != __builtin_ceilf(t210) ? 0 : __builtin_ceilf(t210) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_ceilf(t210) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_ceilf(t210));
u32 t212 = (u32)(v348 * t211);
u32 t213 = (u32)(t212 + t211);
At<u64>(frame, 0x14B8) = (u64)t212;
u64 t214 = (u64)(t209 | (u64)t213);
At<u64>(frame, 0x14C0) = t214;
m814 = 0x1;
} else {
m814 = 0x0;
}
u64 v350 = At<u64>(frame, 0x50);
u64 v351 = At<u64>(frame, 0x48);
At<u8>(frame, 0x1654) = 0x0;
At<u16>(frame, 0x1655) = 0xFFFF;
At<u8>(frame, 0x1625) = 0x0;
At<u16>(frame, 0x16C0) = 0xFF0F;
u64 v352 = At<u64>(frame, 0x68);
At<u64>(frame, 0x1634) = 0x0;
At<u64>(frame, 0x163C) = 0x0;
At<u8>(frame, 0x1657) = 0x0;
At<u32>(frame, 0x16C4) = 0x0;
At<u32>(frame, 0x1708) = 0x1;
At<u8>(frame, 0x1624) = 0x0;
At<u64>(frame, 0x1644) = 0x0;
At<u64>(frame, 0x164C) = 0x0;
At<u64>((void*)v352, 0x0) = v350;
At<u64>((void*)v352, 0x8) = v351;
At<u64>(frame, 0x171C) = 0x3F800000;
u32 v353 = At<u32>(G_7101825398, 0);
At<u32>(frame, 0x1724) = v353;
u32 v354 = At<u32>(G_710182EFB0, 0);
At<u32>(frame, 0x1728) = v354;
At<u64>(frame, 0x172C) = 0x3F80000000000000;
u64 v355 = At<u64>(G_71018238A0, 0);
u64 v356 = At<u64>(frame, 0x60);
At<u64>(frame, 0x1660) = 0x0;
At<u64>(frame, 0x1668) = 0x1;
At<u32>(frame, 0x1678) = 0x0;
At<u32>(frame, 0x1630) = 0x0;
u64 v357 = At<u64>((void*)v355, 0x0);
u64 v358 = At<u64>((void*)v355, 0x8);
At<u64>((void*)v356, 0x0) = v357;
At<u64>((void*)v356, 0x8) = v358;
At<u64>(frame, 0x1658) = 0x1FFFFFFFF;
At<u64>(frame, 0x1670) = 0x100000000;
At<u64>(frame, 0x1628) = 0x100000000;
At<u32>(frame, 0x168C) = 0xFFFFFFFF;
At<u32>(frame, 0x1620) = 0x20B;
if (m808 != 0x1u) {
u64 v359 = At<u64>(frame, 0x30);
u32 t215 = (u32)(m814 << 4);
Fn_memcpy(v359, (u64)(u64)(frame + 0x14B8), (u64)t215);
}
At<u32>(frame, 0x16C4) = m814;
Fn_RenderDrawContext_SetStates(a1, (frame + 0x1620));
u64 v360 = At<u64>(frame, 0x1610);
u64 v361 = At<u64>((void*)v360, 0x0);
u64 v362 = At<u64>((void*)v361, 0x48);
Floats2f r105 = ((Floats2f (*)(u64))v362)(v360);
u64 v363 = self->mUnk1558;
u64 v364 = At<u64>((void*)v363, 0x0);
u64 v365 = At<u64>((void*)v364, 0x18);
u64 r106 = ((u64 (*)(u64, u64))v365)(v363, 0x18);
u64 v366 = At<u64>((void*)r106, 0x10);
u64 v367 = At<u64>(frame, 0x1610);
if (!(v366 == v367)) {
u64 v368 = At<u64>((void*)r106, 0x18);
u32 m818;
u32 t217 = __atomic_sub_fetch((u32*)((u8*)v368 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m818 = t217;
if ((s32)m818 <= (s32)0x0u) {
u64 v369 = At<u64>((void*)r106, 0x18);
u64 v370 = At<u64>((void*)v369, 0x0);
u64 v371 = At<u64>((void*)v370, 0x8);
((void (*)(u64))v371)(v369);
}
u64 v372 = At<u64>(frame, 0x1610);
u64 v373 = At<u64>(frame, 0x1618);
At<u64>((void*)r106, 0x10) = v372;
At<u64>((void*)r106, 0x18) = v373;
__atomic_add_fetch((u32*)((u8*)v373 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
}
u64 v374 = self->mUnk1558;
u64 v375 = At<u64>((void*)v374, 0x0);
u64 v376 = At<u64>((void*)v375, 0x30);
u64 r108 = ((u64 (*)(u64, u64))v376)(v374, 0x2E);
if (!(r108 == 0)) {
At<u64>((void*)r108, 0x0) = 0x0;
At<f32>((void*)r108, 0x8) = r105.f0;
At<f32>((void*)r108, 0xC) = r105.f1;
}
u64 v377 = self->mUnk1658;
At<u64>(frame, 0x1880) = 0x0;
At<u64>(frame, 0x1888) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v378 = At<u64>((void*)t207, 0x0);
if (v378 == 0) {
At<u64>(frame, 0x1628) = 0x0;
At<u64>(frame, 0x1620) = 0x0;
} else {
At<u64>(frame, 0x1620) = t207;
At<u64>(frame, 0x1628) = 0x1;
}
u64 v379 = At<u64>((void*)v377, 0x0);
u64 v380 = At<u64>((void*)v379, 0x10);
Floats4f r109 = ((Floats4f (*)(u64, void*, void*))v380)(v377, (frame + 0x1620), (frame + 0x1880));
u64 v381 = At<u64>(frame, 0x1888);
u32 m839;
u32 t229 = __atomic_sub_fetch((u32*)((u8*)v381 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m839 = t229;
f32 m840;
f32 m841;
f32 m842;
f32 m843;
if ((s32)m839 <= (s32)0x0u) {
u64 v382 = At<u64>(frame, 0x1888);
u64 v383 = At<u64>((void*)v382, 0x0);
u64 v384 = At<u64>((void*)v383, 0x8);
Floats4f r110 = ((Floats4f (*)(u64))v384)(v382);
m840 = r110.f0;
m841 = r110.f1;
m842 = r110.f2;
m843 = r110.f3;
} else {
m840 = r109.f0;
m841 = r109.f1;
m842 = r109.f2;
m843 = r109.f3;
}
u64 v385 = self->mUnk1658;
Fn_710013003C(a1, v385, m840, m841, m842, m843);
u64 v386 = At<u64>(G_71018238F8, 0);
u64 v387 = At<u64>(frame, 0x58);
u64 v388 = self->mUnk1558;
u64 v389 = At<u64>((void*)v386, 0x0);
Fn_memset(v387, 0x0, 0x1E8);
u64 v390 = At<u64>((void*)v388, 0x8);
u64 v391 = At<u64>((void*)v388, 0x10);
u32 v392 = At<u32>((void*)v388, 0x18);
u32 v393 = At<u32>((void*)v388, 0x1C);
At<u64>(frame, 0x1780) = v388;
At<u16>(frame, 0x163C) = 0x1;
At<void*>(frame, 0x1880) = a1;
At<u64>(frame, 0x1888) = 0x0;
At<u32>(frame, 0x1898) = 0x0;
At<u32>(frame, 0x18C0) = 0xFFFFFFFF;
At<u64>(frame, 0x18C8) = 0x1;
At<u64>(frame, 0x1628) = v390;
At<u64>(frame, 0x1640) = v390;
At<u64>(frame, 0x1890) = 0xFFFFFFFFFFFFFFFF;
At<u64>(frame, 0x1630) = v391;
At<u32>(frame, 0x1638) = v392;
At<u64>(frame, 0x1648) = v391;
At<u32>(frame, 0x1620) = v393;
At<u64>(frame, 0x18D0) = 0x0;
At<u8>(frame, 0x19EC) = 0x0;
u64 r113 = Fn_710000E460((u64)v393, 0xFFFFFFFF);
u64 v394 = At<u64>((void*)r113, 0x0);
u64 v395 = At<u64>(frame, 0x88);
At<void*>(frame, 0x19F0) = (frame + 0x1620);
u64 v396 = At<u64>((void*)v394, 0x0);
u64 v397 = At<u64>((void*)v396, 0x40);
bool r114 = ((bool (*)(u64, void*, void*, u64))v397)(v394, a1, (frame + 0x19F0), v395);
if (!(!r114)) {
goto tail97;
}
{
u64 v398 = At<u64>(G_710182FB30, 0);
if (!(v398 == 0)) {
u64 v399 = At<u64>((void*)v394, 0x0);
u64 v400 = At<u64>(frame, 0x88);
u64 v401 = At<u64>((void*)v399, 0x30);
new ((frame + 0x1820)) Result(((Result (*)(u64, void*, u64))v401)(v394, (frame + 0x19F0), v400));
u32 v402 = (u32)At<u8>(frame, 0x1838);
if (!(v402 == 0)) {
u64 v403 = At<u64>(G_710182FB30, 0);
At<u64>(frame, 0x10) = v403;
u64 r116 = Fn_7100015BC8();
u64 v404 = At<u64>(frame, 0x10);
u64 v405 = At<u64>((void*)v404, 0x0);
u64 v406 = At<u64>((void*)v405, 0x20);
bool r117 = ((bool (*)(u64, u64, void*, u64))v406)(v404, v394, (frame + 0x1820), (u64)(u32)r116);
if (!(!r117)) {
u64 v407 = At<u64>((void*)v394, 0x0);
u64 v408 = At<u64>(frame, 0x88);
u64 v409 = At<u64>((void*)v407, 0x40);
bool r118 = ((bool (*)(u64, void*, void*, u64))v409)(v394, a1, (frame + 0x19F0), v408);
if (r118) {
goto tail97;
}
}
}
}
goto tail99;
}
tail97:;
{
u32 v410 = At<u32>((void*)v389, 0x2E0);
At<u64>(frame, 0x1888) = v394;
At<u32>(frame, 0x1820) = 0x0;
At<u32>(frame, 0x1848) = v410;
u32 v411 = At<u32>((void*)v389, 0x288);
if (!(v411 == 0)) {
u64 l34 = 0x0;
u64 l35 = (u64)v411;
u64 l36 = (u64)((u64)v389 + 0x2B0);
for (;;) {
u64 v412 = At<u64>(frame, 0x80);
u64 t232 = (u64)(l35 - 0x1ull);
u64 t233 = (u64)&((Stride<16>*)(v412))[(u64)(s32)(u32)l34];
u64 v413 = At<u64>((void*)l36, -0x18);
u32 v414 = At<u32>((void*)l36, -0x8);
u32 v415 = At<u32>((void*)l36, 0x0);
At<u32>((void*)t233, 0x8) = v414;
At<u32>((void*)t233, 0xC) = v415;
At<u64>((void*)t233, 0x0) = v413;
u32 v416 = At<u32>(frame, 0x1820);
u32 t234 = (u32)(v416 + 0x1u);
At<u32>(frame, 0x1820) = t234;
if (l35 != 0x1ull) {
u64 nl34 = (u64)t234;
u64 nl35 = t232;
u64 nl36 = (u64)((u64)l36 + 0x28);
l34 = nl34;
l35 = nl35;
l36 = nl36;
continue;
} else {
break;
}
}
}
goto tail98;
}
tail98:;
{
At<u32>(frame, 0x1850) = 0x0;
At<u32>(frame, 0x1878) = 0xFFFFFFFF;
Fn_7100060FA0(a1, (frame + 0x1820), 0x4, 0x0, 0x4);
u64 v417 = At<u64>(frame, 0x1888);
if (!(v417 == 0)) {
u64 v418 = At<u64>((void*)v417, 0x0);
u64 v419 = At<u64>(frame, 0x1880);
u64 v420 = At<u64>(frame, 0x88);
u64 v421 = At<u64>((void*)v418, 0x58);
((void (*)(u64, u64, u64))v421)(v417, v419, v420);
}
goto tail99;
}
tail99:;
At<u64>(a1, 0x828) = 0x0;
At<u32>(a1, 0x830) = 0xFFFFFFFF;
u64 v422 = At<u64>(a1, 0x978);
At<u32>(a1, 0x5B0) = 0x0;
At<u32>(a1, 0x5B8) = 0x0;
At<u8>(a1, 0x5A8) = 0x1;
u64 v423 = At<u64>(G_7101823830, 0);
u64 v424 = At<u64>((void*)v423, 0x0);
bool r121 = ((bool (*)(void*, u64))v424)((u8*)v422 + 0x28, 0x12);
u64 v425 = At<u64>(frame, 0x1610);
u64 v426 = At<u64>((void*)t207, 0x0);
bool m880;
if (v425 == v426) {
m880 = r121;
} else {
u64 v427 = At<u64>(frame, 0x1618);
u32 m867;
u32 t236 = __atomic_sub_fetch((u32*)((u8*)v427 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m867 = t236;
bool m872;
if ((s32)m867 <= (s32)0x0u) {
u64 v428 = At<u64>(frame, 0x1618);
u64 v429 = At<u64>((void*)v428, 0x0);
u64 v430 = At<u64>((void*)v429, 0x8);
bool r122 = ((bool (*)(u64))v430)(v428);
m872 = r122;
} else {
m872 = r121;
}
u64 v431 = At<u64>((void*)t207, 0x0);
At<u64>(frame, 0x1610) = v431;
u64 v432 = At<u64>((void*)t207, 0x8);
At<u64>(frame, 0x1618) = v432;
__atomic_add_fetch((u32*)((u8*)v432 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m880 = m872;
}
u64 v433 = At<u64>(frame, 0x78);
u64 v434 = (u64)(s32)At<u32>((void*)v433, 0x0);
if ((s64)(u64)((u64)l33 + 0x1) < (s64)v434) {
bool nl32 = m880;
u64 nl33 = (u64)((u64)l33 + 0x1);
l32 = nl32;
l33 = nl33;
continue;
} else {
break;
}
}
}
goto tail56;
}
tail56:;
{
u64 v435 = (u64)(s8)At<u8>(a1, 0xC);
u64 t243 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v435 * (u64)(s64)(s32)0x2CCu);
u64 t244 = (u64)(t243 + 0x10ull);
Fn_memcpy(t244, (u64)(u64)(frame + 0x508), 0x22C);
u64 t245 = (u64)(t243 + 0x23Cull);
Fn_memcpy(t245, (u64)(u64)(frame + 0x734), 0x30);
u64 t246 = (u64)(t243 + 0x26Cull);
Fn_memcpy(t246, (u64)(u64)(frame + 0x764), 0x30);
u64 t247 = (u64)(t243 + 0x29Cull);
Fn_memcpy(t247, (u64)(u64)(frame + 0x794), 0x30);
u32 v436 = At<u32>(frame, 0x7CC);
u64 v437 = At<u64>(frame, 0x7C4);
At<u32>((void*)t243, 0x2D4) = v436;
u64 t248 = (u64)(t243 + 0x2CCull);
At<u64>((void*)t248, 0x0) = v437;
At<u8>((void*)t243, 0x2D8) = 0x1;
u32 v438 = At<u32>(frame, 0x1C);
At<u8>((void*)t243, 0x2D9) = (u8)v438;
Fn_RenderDrawContext_ApplyStates(a1, (frame + 0x14FC));
u64 v439 = At<u64>(frame, 0x20);
Fn_710013003C(a1, v439, 0.0f, 0.0f, 0.0f, 0.0f);
u64 v440 = self->mUnk1558;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v441 = At<u64>((void*)v440, 0x0);
u64 v442 = At<u64>((void*)v441, 0x18);
u64 r129 = ((u64 (*)(u64, u64))v442)(v440, 0x18);
u64 v443 = At<u64>((void*)r129, 0x10);
u64 v444 = At<u64>(frame, 0x38);
u64 v445 = At<u64>(frame, 0x70);
u64 v446 = At<u64>(G_7101822F90, 0);
u64 v447 = At<u64>(frame, 0x28);
if (!(v443 == 0)) {
u64 v448 = At<u64>((void*)r129, 0x18);
u32 m924;
u32 t254 = __atomic_sub_fetch((u32*)((u8*)v448 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m924 = t254;
if ((s32)m924 <= (s32)0x0u) {
u64 v449 = At<u64>((void*)r129, 0x18);
u64 v450 = At<u64>((void*)v449, 0x0);
u64 v451 = At<u64>((void*)v450, 0x8);
((void (*)(u64))v451)(v449);
}
m939 = r129;
m943 = v444;
m938 = v447;
m940 = v446;
m942 = v445;
goto tail57;
}
m958 = v444;
m953 = v447;
m955 = v446;
m957 = v445;
goto tail58;
}
tail57:;
{
At<u64>((void*)m939, 0x10) = 0x0;
At<u64>((void*)m939, 0x18) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m958 = m943;
m953 = m938;
m955 = m940;
m957 = m942;
goto tail58;
}
tail58:;
{
u32 m961;
u32 t262 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m961 = t262;
if ((s32)m961 <= (s32)0x0u) {
u64 v452 = At<u64>((void*)v3, 0x0);
u64 v453 = At<u64>((void*)v452, 0x8);
((void (*)(u64))v453)(v3);
}
m980 = m958;
m975 = m953;
m977 = m955;
m979 = m957;
goto tail59;
}
tail59:;
{
u64 v454 = self->mUnk1558;
u64 v455 = At<u64>((void*)v454, 0x0);
u64 v456 = At<u64>((void*)v455, 0x30);
u64 r132 = ((u64 (*)(u64, u64))v456)(v454, 0x2E);
if (!(r132 == 0)) {
At<u64>((void*)r132, 0x0) = 0x0;
At<u64>((void*)r132, 0x8) = 0x3F8000003F800000;
}
m993 = m980;
m988 = m975;
m990 = m977;
m992 = m979;
goto tail60;
}
tail60:;
{
u64 v457 = self->mUnk1658;
At<u64>(frame, 0x1628) = 0x0;
At<u64>(frame, 0x1620) = 0x0;
At<u64>(frame, 0x1880) = 0x0;
At<u64>(frame, 0x1888) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v458 = At<u64>((void*)v457, 0x0);
u64 v459 = At<u64>((void*)v458, 0x10);
Floats4f r133 = ((Floats4f (*)(u64, void*, void*))v459)(v457, (frame + 0x1620), (frame + 0x1880));
u64 v460 = At<u64>(frame, 0x1888);
u32 m997;
u32 t270 = __atomic_sub_fetch((u32*)((u8*)v460 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m997 = t270;
f32 m998;
f32 m999;
f32 m1000;
f32 m1001;
if ((s32)m997 <= (s32)0x0u) {
u64 v461 = At<u64>(frame, 0x1888);
u64 v462 = At<u64>((void*)v461, 0x0);
u64 v463 = At<u64>((void*)v462, 0x8);
Floats4f r134 = ((Floats4f (*)(u64))v463)(v461);
m998 = r134.f0;
m999 = r134.f1;
m1000 = r134.f2;
m1001 = r134.f3;
} else {
m998 = r133.f0;
m999 = r133.f1;
m1000 = r133.f2;
m1001 = r133.f3;
}
m1016 = m993;
m1011 = m988;
m1004 = m998;
m1005 = m999;
m1006 = m1000;
m1007 = m1001;
m1013 = m990;
m1015 = m992;
goto tail61;
}
tail61:;
{
u32 v464 = (u32)At<u8>((void*)m1016, 0x60);
f32 m1017;
f32 m1018;
f32 m1019;
f32 m1020;
if (v464 != 0) {
u64 v465 = At<u64>((void*)m1011, 0x0);
u64 v466 = At<u64>((void*)v465, 0x0);
Floats4f r135 = ((Floats4f (*)(u64))v466)(m1011);
m1017 = r135.f0;
m1018 = r135.f1;
m1019 = r135.f2;
m1020 = r135.f3;
} else {
m1017 = m1004;
m1018 = m1005;
m1019 = m1006;
m1020 = m1007;
}
m1035 = m1016;
m1030 = m1011;
m1023 = m1017;
m1024 = m1018;
m1025 = m1019;
m1026 = m1020;
m1032 = m1013;
m1034 = m1015;
goto tail62;
}
tail62:;
{
At<u8>((void*)m1035, 0x60) = 0x1;
u64 v467 = At<u64>(G_71018231E8, 0);
Fn_InitGuidSlotHandle108120(m1030, v467, 0x0, m1023, m1024, m1025, m1026);
u64 v468 = At<u64>(G_7101822FA0, 0);
self->mUnk15B0 = G_7101776478;
u64 v469 = At<u64>(frame, 0x1618);
At<u64>(self, 0x15D8) = 0x10000001E;
self->mUnk15E8 = v469;
self->mUnk15D0 = (u8*)v468 + 0x10;
u64 v470 = At<u64>(frame, 0x1610);
self->mUnk15E0 = v470;
__atomic_add_fetch((u32*)((u8*)v469 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
self->mUnk15F0 = 0x0;
self->mUnk15F8 = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v471 = self->mUnk15E0;
self->mUnk1600 = 0x0;
if (!(v471 == 0)) {
u64 v472 = At<u64>((void*)v471, 0x0);
u64 v473 = At<u64>((void*)v472, 0x28);
u64 r137 = ((u64 (*)(u64))v473)(v471);
u64 v474 = self->mUnk15F0;
u64 v475 = At<u64>((void*)r137, 0x0);
if (!(v474 == v475)) {
u64 v476 = self->mUnk15F8;
u32 m1041;
u32 t282 = __atomic_sub_fetch((u32*)((u8*)v476 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1041 = t282;
if ((s32)m1041 <= (s32)0x0u) {
u64 v477 = self->mUnk15F8;
u64 v478 = At<u64>((void*)v477, 0x0);
u64 v479 = At<u64>((void*)v478, 0x8);
((void (*)(u64))v479)(v477);
}
m1052 = r137;
m1056 = m1035;
m1053 = m1032;
m1055 = m1034;
goto tail63;
}
}
m1067 = m1035;
m1064 = m1032;
m1066 = m1034;
goto tail64;
}
tail63:;
{
u64 v480 = At<u64>((void*)m1052, 0x0);
self->mUnk15F0 = v480;
u64 v481 = At<u64>((void*)m1052, 0x8);
self->mUnk15F8 = v481;
__atomic_add_fetch((u32*)((u8*)v481 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1067 = m1056;
m1064 = m1053;
m1066 = m1055;
goto tail64;
}
tail64:;
{
u64 v482 = (u64)(s32)At<u32>(self, 0x15D8);
At<u64>(frame, 0x1628) = 0x0;
At<u64>(frame, 0x1620) = 0x0;
u32 v483 = At<u32>(G_7101825398, 0);
u64 t289 = (u64)(0x1ull << (v482 & 63));
u64 t290 = (u64)(v482 >> 3);
u32 v484 = At<u32>(G_710182EFB0, 0);
u64 t291 = (u64)(t290 & 0x1FFFFFFFFFFFFFF8ull);
u64 t292 = (u64)((frame + 0x1620)) + t291;
u64 v485 = At<u64>((void*)t292, 0x0);
u64 t293 = (u64)(v485 | t289);
u64 t294 = (u64)((frame + 0x1620)) + t291;
At<u64>((void*)t294, 0x0) = t293;
At<u64>(frame, 0x171C) = 0x3F800000;
At<u64>(frame, 0x1634) = 0x0;
At<u64>(frame, 0x163C) = 0x0;
At<u64>(frame, 0x1644) = 0x0;
At<u64>(frame, 0x164C) = 0x0;
At<u8>(frame, 0x1654) = 0x0;
At<u8>(frame, 0x1657) = 0x0;
At<u16>(frame, 0x16C0) = 0xFF0F;
u64 v486 = At<u64>(G_71013C2D30, 0);
u64 v487 = At<u64>(G_71013C2D30, 0x8);
At<u16>(frame, 0x1655) = 0xFFFF;
u64 v488 = self->mUnk15B8;
u64 v489 = At<u64>(frame, 0x1628);
At<u32>(frame, 0x1724) = v483;
At<u32>(frame, 0x1728) = v484;
At<u64>(frame, 0x1714) = v487;
u64 v490 = At<u64>(frame, 0x1620);
At<u64>(frame, 0x170C) = v486;
u64 v491 = self->mUnk15C0;
At<u16>(frame, 0x1624) = 0x0;
u64 t295 = (u64)(v488 | v490);
u64 t296 = (u64)(v491 | v489);
self->mUnk15B8 = t295;
self->mUnk15C0 = t296;
At<u64>(frame, 0x172C) = 0x3F80000000000000;
u64 v492 = At<u64>(G_71018238A0, 0);
At<u64>(frame, 0x1660) = 0x0;
At<u64>(frame, 0x1668) = 0x1;
At<u32>(frame, 0x1678) = 0x0;
At<u32>(frame, 0x165C) = 0x1;
u64 v493 = At<u64>((void*)v492, 0x0);
u64 v494 = At<u64>((void*)v492, 0x8);
At<u32>(frame, 0x1630) = 0x0;
At<u32>(frame, 0x1708) = 0x1;
At<u32>(frame, 0x16C4) = 0x0;
At<u64>(frame, 0x167C) = v493;
At<u64>(frame, 0x1684) = v494;
At<u64>(frame, 0x1670) = 0x100000000;
At<u64>(frame, 0x1628) = 0x100000000;
At<u32>(frame, 0x168C) = 0xFFFFFFFF;
At<u32>(frame, 0x1658) = 0xFFFFFFFF;
At<u32>(frame, 0x1620) = 0x20B;
u64 r139 = Fn_RenderDrawContext_SetStates(a1, (frame + 0x1620));
u64 v495 = self->mUnk16D0;
u32 m1071;
u32 t298 = __atomic_sub_fetch((u32*)((u8*)v495 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1071 = t298;
u64 m1076;
if ((s32)m1071 <= (s32)0x0u) {
u64 v496 = self->mUnk16D0;
u64 v497 = At<u64>((void*)v496, 0x0);
u64 v498 = At<u64>((void*)v497, 0x8);
u64 r140 = ((u64 (*)(u64))v498)(v496);
m1076 = r140;
} else {
m1076 = r139;
}
m1083 = m1076;
m1090 = m1067;
m1087 = m1064;
m1089 = m1066;
goto tail65;
}
tail65:;
{
self->mUnk16C8 = 0x0;
self->mUnk16D0 = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u64 v499 = (u64)(s32)self->mUnk16D8;
if (!((u32)v499 == 0)) {
u64 v500 = self->mUnk16E0;
u64 t305 = (u64)&((Stride<16>*)(v500))[v499];
u64 l37 = m1083;
u64 l38 = v500;
for (;;) {
u64 v501 = At<u64>((void*)l38, 0x8);
u32 m1094;
u32 t307 = __atomic_sub_fetch((u32*)((u8*)v501 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1094 = t307;
u64 m1095;
if ((s32)m1094 <= (s32)0x0u) {
u64 v502 = At<u64>((void*)l38, 0x8);
u64 v503 = At<u64>((void*)v502, 0x0);
u64 v504 = At<u64>((void*)v503, 0x8);
u64 r141 = ((u64 (*)(u64))v504)(v502);
m1095 = r141;
} else {
m1095 = l37;
}
m1098 = l38;
m1099 = t305;
m1097 = m1095;
m1104 = m1090;
m1101 = m1087;
m1103 = m1089;
goto tail66;
}
}
m1119 = m1090;
m1116 = m1087;
m1118 = m1089;
goto tail67;
}
tail66:;
{
if ((u64)((u64)m1098 + 0x10) != m1099) {
u64 l39 = m1097;
u64 l40 = (u64)((u64)m1098 + 0x10);
for (;;) {
u64 v505 = At<u64>((void*)l40, 0x8);
u32 m1106;
u32 t311 = __atomic_sub_fetch((u32*)((u8*)v505 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1106 = t311;
u64 m1107;
if ((s32)m1106 <= (s32)0x0u) {
u64 v506 = At<u64>((void*)l40, 0x8);
u64 v507 = At<u64>((void*)v506, 0x0);
u64 v508 = At<u64>((void*)v507, 0x8);
u64 r142 = ((u64 (*)(u64))v508)(v506);
m1107 = r142;
} else {
m1107 = l39;
}
if ((u64)((u64)l40 + 0x10) != m1099) {
u64 nl39 = m1107;
u64 nl40 = (u64)((u64)l40 + 0x10);
l39 = nl39;
l40 = nl40;
continue;
} else {
break;
}
}
}
m1119 = m1104;
m1116 = m1101;
m1118 = m1103;
goto tail67;
}
tail67:;
{
u64 v509 = At<u64>(frame, 0x78);
At<u32>((void*)v509, 0x0) = 0x0;
m1140 = m1119;
m1137 = m1116;
m1139 = m1118;
goto tail69;
}
tail68:;
{
u64 v510 = At<u64>(G_7101822F90, 0);
m1140 = m1131;
m1137 = v510;
m1139 = m1130;
goto tail69;
}
tail69:;
{
u64 v511 = At<u64>(frame, 0x1618);
u32 m1142;
u32 t315 = __atomic_sub_fetch((u32*)((u8*)v511 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1142 = t315;
if ((s32)m1142 <= (s32)0x0u) {
u64 v512 = At<u64>(frame, 0x1618);
u64 v513 = At<u64>((void*)v512, 0x0);
u64 v514 = At<u64>((void*)v513, 0x8);
((void (*)(u64))v514)(v512);
}
m1151 = m1140;
m1148 = m1137;
m1150 = m1139;
goto tail70;
}
tail70:;
{
u32 v515 = (u32)At<u8>((void*)m1151, 0x60);
if (!(v515 == 0)) {
u64 v516 = At<u64>(a1, 0x828);
f32 m1152;
if (v516 == 0) {
m1152 = 1.0f;
} else {
u32 v517 = At<u32>((void*)v516, 0x14);
u32 v518 = At<u32>((void*)v516, 0xC);
u32 t318 = (u32)(v517 - v518);
f32 t319 = (f32)(u32)t318;
m1152 = t319;
}
m1161 = m1151;
m1154 = m1152;
m1158 = m1148;
m1160 = m1150;
goto tail71;
}
m1209 = m1151;
m1206 = m1148;
m1208 = m1150;
goto tail74;
}
tail71:;
{
u64 t320 = (u64)((u64)(u64)self + 0x15B0ull);
u64 t321 = (u64)((u64)(u64)self + 0x1610ull);
u32 v519 = (u32)At<u8>((void*)m1161, 0xA8);
if (!(v519 == 0)) {
u64 v520 = At<u64>((void*)t321, 0x0);
u64 v521 = At<u64>((void*)v520, 0x0);
((void (*)(u64, f32, f32))v521)(t321, JUNK_S(0), JUNK_S(1));
}
m1170 = m1161;
m1166 = t321;
m1163 = m1154;
m1167 = m1158;
m1165 = t320;
m1169 = m1160;
goto tail72;
}
tail72:;
{
At<u8>((void*)m1170, 0xA8) = 0x1;
u64 v522 = At<u64>(G_71018231E8, 0);
Floats4f r145 = Fn_InitGuidSlotHandle108120(m1166, v522, 0x0, 0.0f, 0.0f, 0.0f, 0.0f);
self->mUnk1610 = G_7101782DE8;
self->mUnk1644 = m1163;
self->mUnk1638 = 0x20000003C;
At<u64>(frame, 0x508) = m1165;
self->mUnk1630 = (u8*)m1167 + 0x10;
At<u64>(frame, 0x510) = m1166;
self->mUnk1640 = 0x41B80000;
self->mUnk1648 = 0x3F800000;
u64 v523 = self->mUnk1618;
u64 t322 = (u64)(v523 | 0x1000000000000000ull);
self->mUnk1618 = t322;
u32 v524 = (u32)At<u8>(frame, 0x2B0);
f32 m1183;
f32 m1184;
f32 m1185;
f32 m1186;
if (v524 != 0) {
u64 v525 = At<u64>(frame, 0x90);
u64 v526 = At<u64>(frame, 0x98);
At<u64>((void*)v525, 0x18) = v526;
u32 v527 = (u32)At<u8>(frame, 0xA0);
f32 m1177;
f32 m1178;
f32 m1179;
f32 m1180;
if (v527 == 0) {
m1177 = r145.f0;
m1178 = r145.f1;
m1179 = r145.f2;
m1180 = r145.f3;
} else {
u64 v528 = At<u64>(frame, 0xA8);
f32 m1171;
f32 m1172;
f32 m1173;
f32 m1174;
if (v528 == 0) {
m1171 = r145.f0;
m1172 = r145.f1;
m1173 = r145.f2;
m1174 = r145.f3;
} else {
u64 v529 = At<u64>((void*)v528, 0x0);
u64 v530 = At<u64>((void*)v529, 0x8);
Floats4f r146 = ((Floats4f (*)(u64))v530)(v528);
m1171 = r146.f0;
m1172 = r146.f1;
m1173 = r146.f2;
m1174 = r146.f3;
}
m1177 = m1171;
m1178 = m1172;
m1179 = m1173;
m1180 = m1174;
}
m1183 = m1177;
m1184 = m1178;
m1185 = m1179;
m1186 = m1180;
} else {
m1183 = r145.f0;
m1184 = r145.f1;
m1185 = r145.f2;
m1186 = r145.f3;
}
m1189 = m1183;
m1190 = m1184;
m1191 = m1185;
m1192 = m1186;
m1201 = m1170;
m1198 = m1167;
m1200 = m1169;
goto tail73;
}
tail73:;
{
At<u8>(frame, 0x2B0) = 0x1;
Fn_71001306E0((frame + 0x90), (frame + 0xF28), (frame + 0x508), 0x2, 0x1, m1189, m1190, m1191, m1192);
m1209 = m1201;
m1206 = m1198;
m1208 = m1200;
goto tail74;
}
tail74:;
{
f32 v531 = self->mUnk10;
f32 v532 = self->mUnk16FC;
u64 t323 = (u64)((u64)(u64)self + 0x1670ull);
At<u8>(frame, 0x728) = 0x0;
u32 v533 = (u32)At<u8>((void*)m1209, 0x108);
f32 t324 = v531 + -1.1920928955078125e-07f;
f32 t325 = 1.0f / v531;
f32 t326 = (t324 >= 0.0f) ? t325 : 8388608.0f;
f32 m1210;
f32 m1211;
if (v533 == 0) {
m1210 = t325;
m1211 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 1.915619961300246e+53));
} else {
u64 v534 = At<u64>((void*)t323, 0x0);
u64 v535 = At<u64>((void*)v534, 0x0);
Floats2f r148 = ((Floats2f (*)(u64, f32, f32))v535)(t323, t325, 8388608.0f);
m1210 = r148.f0;
m1211 = r148.f1;
}
m1222 = m1209;
m1218 = t323;
m1212 = m1210;
m1213 = m1211;
m1214 = t326;
m1215 = v532;
m1219 = m1206;
m1221 = m1208;
goto tail75;
}
tail75:;
{
At<u8>((void*)m1222, 0x108) = 0x1;
u64 v536 = At<u64>(G_71018231E8, 0);
Floats4f r149 = Fn_InitGuidSlotHandle108120(m1218, v536, 0x0, m1212, m1213, 0.0f, 0.0f);
self->mUnk16A0 = m1214;
self->mUnk1670 = G_7101782DE8;
self->mUnk16A4 = m1215;
self->mUnk16A8 = 0x0;
At<u64>(frame, 0x1620) = m1218;
self->mUnk1698 = 0x20000003D;
self->mUnk1690 = (u8*)m1219 + 0x10;
u64 v537 = self->mUnk1678;
u64 t327 = (u64)(v537 | 0x2000000000000000ull);
self->mUnk1678 = t327;
u32 v538 = (u32)At<u8>(frame, 0x728);
f32 m1235;
f32 m1236;
f32 m1237;
f32 m1238;
if (v538 != 0) {
u64 v539 = At<u64>(frame, 0x508);
u64 v540 = At<u64>(frame, 0x510);
At<u64>((void*)v539, 0x18) = v540;
u32 v541 = (u32)At<u8>(frame, 0x518);
f32 m1229;
f32 m1230;
f32 m1231;
f32 m1232;
if (v541 == 0) {
m1229 = r149.f0;
m1230 = r149.f1;
m1231 = r149.f2;
m1232 = r149.f3;
} else {
u64 v542 = At<u64>(frame, 0x520);
f32 m1223;
f32 m1224;
f32 m1225;
f32 m1226;
if (v542 == 0) {
m1223 = r149.f0;
m1224 = r149.f1;
m1225 = r149.f2;
m1226 = r149.f3;
} else {
u64 v543 = At<u64>((void*)v542, 0x0);
u64 v544 = At<u64>((void*)v543, 0x8);
Floats4f r150 = ((Floats4f (*)(u64))v544)(v542);
m1223 = r150.f0;
m1224 = r150.f1;
m1225 = r150.f2;
m1226 = r150.f3;
}
m1229 = m1223;
m1230 = m1224;
m1231 = m1225;
m1232 = m1226;
}
m1235 = m1229;
m1236 = m1230;
m1237 = m1231;
m1238 = m1232;
} else {
m1235 = r149.f0;
m1236 = r149.f1;
m1237 = r149.f2;
m1238 = r149.f3;
}
m1241 = m1235;
m1242 = m1236;
m1243 = m1237;
m1244 = m1238;
m1253 = m1221;
m1254 = m1222;
goto tail76;
}
tail76:;
{
At<u8>(frame, 0x728) = 0x1;
Fn_71001306E0((frame + 0x508), (frame + 0xF28), (frame + 0x1620), 0x1, 0x1, m1241, m1242, m1243, m1244);
u64 v545 = At<u64>((void*)m1253, 0x180);
At<u64>(frame, 0x1620) = m1253;
At<void*>(frame, 0x1628) = a1;
At<void*>(frame, 0x1630) = (frame + 0xF28);
At<u64>(frame, 0x1640) = 0x0;
At<u64>(frame, 0x1638) = 0x400000001;
Fn_710008E598((u8*)v545 + 0x680, (frame + 0x1620));
Floats4f r153 = Fn_710008E060((frame + 0x1030));
u64 xj153_1 = JUNK_X(1);
u32 v546 = At<u32>(frame, 0x12DC);
u32 v547 = At<u32>(frame, 0x12E0);
At<u64>(frame, 0x12DC) = 0x200000004;
u64 v548 = (u64)(s32)At<u32>(frame, 0x1038);
u64 m1267;
f32 m1262;
f32 m1263;
f32 m1264;
f32 m1265;
if ((u32)v548 == 0) {
m1267 = xj153_1;
m1262 = r153.f0;
m1263 = r153.f1;
m1264 = r153.f2;
m1265 = r153.f3;
} else {
u64 v549 = At<u64>(frame, 0x1040);
u64 t328 = (u64)&((u16*)(v548))[v548];
u64 t329 = (u64)(t328 << 4);
u64 m1260;
f32 m1255;
f32 m1256;
f32 m1257;
f32 m1258;
u64 l41 = t329;
u64 l42 = v549;
u64 l43 = v549;
for (;;) {
u64 v550 = At<u64>((void*)l42, 0x0);
u64 v551 = At<u64>((void*)v550, 0x0);
u64 v552 = At<u64>((void*)v551, 0x68);
Floats4f r154 = ((Floats4f (*)(u64, u64, void*, void*, u64))v552)(v550, m1253, a1, (frame + 0xF28), l43);
u64 xj154_1 = JUNK_X(1);
u64 t330 = (u64)(l41 - 0x30ull);
if (l41 != 0x30ull) {
u64 nl41 = t330;
u64 nl42 = (u64)((u64)l42 + 0x30);
u64 nl43 = (u64)((u64)l42 + 0x30);
l41 = nl41;
l42 = nl42;
l43 = nl43;
continue;
} else {
m1260 = xj154_1;
m1255 = r154.f0;
m1256 = r154.f1;
m1257 = r154.f2;
m1258 = r154.f3;
break;
}
}
m1267 = m1260;
m1262 = m1255;
m1263 = m1256;
m1264 = m1257;
m1265 = m1258;
}
m1279 = v546;
m1278 = v547;
m1277 = m1267;
m1270 = m1262;
m1271 = m1263;
m1272 = m1264;
m1273 = m1265;
m1284 = m1254;
goto tail77;
}
tail77:;
{
u32 v553 = (u32)At<u8>(frame, 0x728);
At<u32>(frame, 0x12DC) = m1279;
At<u32>(frame, 0x12E0) = m1278;
u64 m1302;
f32 m1297;
f32 m1298;
f32 m1299;
f32 m1300;
if (v553 == 0) {
m1302 = m1277;
m1297 = m1270;
m1298 = m1271;
m1299 = m1272;
m1300 = m1273;
} else {
u64 v554 = At<u64>(frame, 0x508);
u64 v555 = At<u64>(frame, 0x510);
At<u64>((void*)v554, 0x18) = v555;
u32 v556 = (u32)At<u8>(frame, 0x518);
u64 m1296;
f32 m1291;
f32 m1292;
f32 m1293;
f32 m1294;
if (v556 != 0) {
u64 v557 = At<u64>(frame, 0x520);
u64 m1290;
f32 m1285;
f32 m1286;
f32 m1287;
f32 m1288;
if (v557 == 0) {
m1290 = m1277;
m1285 = m1270;
m1286 = m1271;
m1287 = m1272;
m1288 = m1273;
} else {
u64 v558 = At<u64>((void*)v557, 0x0);
u64 v559 = At<u64>((void*)v558, 0x8);
Floats4f r155 = ((Floats4f (*)(u64, u64, u64, u64, u64))v559)(v557, m1277, JUNK_X(2), JUNK_X(3), JUNK_X(4));
u64 xj155_1 = JUNK_X(1);
m1290 = xj155_1;
m1285 = r155.f0;
m1286 = r155.f1;
m1287 = r155.f2;
m1288 = r155.f3;
}
m1296 = m1290;
m1291 = m1285;
m1292 = m1286;
m1293 = m1287;
m1294 = m1288;
} else {
m1296 = m1277;
m1291 = m1270;
m1292 = m1271;
m1293 = m1272;
m1294 = m1273;
}
m1302 = m1296;
m1297 = m1291;
m1298 = m1292;
m1299 = m1293;
m1300 = m1294;
}
m1310 = m1302;
m1303 = m1297;
m1304 = m1298;
m1305 = m1299;
m1306 = m1300;
m1317 = m1284;
goto tail78;
}
tail78:;
{
u32 v560 = (u32)At<u8>(frame, 0x2B0);
u64 m1335;
f32 m1330;
f32 m1331;
f32 m1332;
f32 m1333;
if (v560 == 0) {
m1335 = m1310;
m1330 = m1303;
m1331 = m1304;
m1332 = m1305;
m1333 = m1306;
} else {
u64 v561 = At<u64>(frame, 0x90);
u64 v562 = At<u64>(frame, 0x98);
At<u64>((void*)v561, 0x18) = v562;
u32 v563 = (u32)At<u8>(frame, 0xA0);
u64 m1329;
f32 m1324;
f32 m1325;
f32 m1326;
f32 m1327;
if (v563 != 0) {
u64 v564 = At<u64>(frame, 0xA8);
u64 m1323;
f32 m1318;
f32 m1319;
f32 m1320;
f32 m1321;
if (v564 == 0) {
m1323 = m1310;
m1318 = m1303;
m1319 = m1304;
m1320 = m1305;
m1321 = m1306;
} else {
u64 v565 = At<u64>((void*)v564, 0x0);
u64 v566 = At<u64>((void*)v565, 0x8);
Floats4f r156 = ((Floats4f (*)(u64, u64, u64, u64, u64))v566)(v564, m1310, JUNK_X(2), JUNK_X(3), JUNK_X(4));
u64 xj156_1 = JUNK_X(1);
m1323 = xj156_1;
m1318 = r156.f0;
m1319 = r156.f1;
m1320 = r156.f2;
m1321 = r156.f3;
}
m1329 = m1323;
m1324 = m1318;
m1325 = m1319;
m1326 = m1320;
m1327 = m1321;
} else {
m1329 = m1310;
m1324 = m1303;
m1325 = m1304;
m1326 = m1305;
m1327 = m1306;
}
m1335 = m1329;
m1330 = m1324;
m1331 = m1325;
m1332 = m1326;
m1333 = m1327;
}
m1343 = m1335;
m1336 = m1330;
m1337 = m1331;
m1338 = m1332;
m1339 = m1333;
m1350 = m1317;
goto tail79;
}
tail79:;
{
u32 v567 = (u32)At<u8>(frame, 0x4D8);
u64 m1368;
f32 m1363;
f32 m1364;
f32 m1365;
f32 m1366;
if (v567 == 0) {
m1368 = m1343;
m1363 = m1336;
m1364 = m1337;
m1365 = m1338;
m1366 = m1339;
} else {
u64 v568 = At<u64>(frame, 0x2B8);
u64 v569 = At<u64>(frame, 0x2C0);
At<u64>((void*)v568, 0x18) = v569;
u32 v570 = (u32)At<u8>(frame, 0x2C8);
u64 m1362;
f32 m1357;
f32 m1358;
f32 m1359;
f32 m1360;
if (v570 != 0) {
u64 v571 = At<u64>(frame, 0x2D0);
u64 m1356;
f32 m1351;
f32 m1352;
f32 m1353;
f32 m1354;
if (v571 == 0) {
m1356 = m1343;
m1351 = m1336;
m1352 = m1337;
m1353 = m1338;
m1354 = m1339;
} else {
u64 v572 = At<u64>((void*)v571, 0x0);
u64 v573 = At<u64>((void*)v572, 0x8);
Floats4f r157 = ((Floats4f (*)(u64, u64, u64, u64, u64))v573)(v571, m1343, JUNK_X(2), JUNK_X(3), JUNK_X(4));
u64 xj157_1 = JUNK_X(1);
m1356 = xj157_1;
m1351 = r157.f0;
m1352 = r157.f1;
m1353 = r157.f2;
m1354 = r157.f3;
}
m1362 = m1356;
m1357 = m1351;
m1358 = m1352;
m1359 = m1353;
m1360 = m1354;
} else {
m1362 = m1343;
m1357 = m1336;
m1358 = m1337;
m1359 = m1338;
m1360 = m1339;
}
m1368 = m1362;
m1363 = m1357;
m1364 = m1358;
m1365 = m1359;
m1366 = m1360;
}
m1376 = m1368;
m1369 = m1363;
m1370 = m1364;
m1371 = m1365;
m1372 = m1366;
m1383 = m1350;
goto tail80;
}
tail80:;
{
At<u64>(a1, 0x828) = 0x0;
At<u32>(a1, 0x5B0) = 0x0;
At<u32>(a1, 0x830) = 0xFFFFFFFF;
At<u32>(a1, 0x5B8) = 0x0;
At<u8>(a1, 0x5A8) = 0x1;
u32 v574 = (u32)self->mUnk09;
if (v574 != 0) {
u64 v575 = At<u64>(frame, 0x14A8);
u64 v576 = At<u64>((void*)v575, 0x0);
u64 v577 = At<u64>((void*)v576, 0x20);
new ((frame + 0x508)) Result(((Result (*)(u64, u64, u64, u64, u64))v577)(v575, 0x0, JUNK_X(2), JUNK_X(3), JUNK_X(4)));
u64 v578 = At<u64>(frame, 0x508);
u32 v579 = At<u32>((void*)v578, 0x14);
u64 v580 = At<u64>((void*)v575, 0x0);
u64 v581 = At<u64>((void*)v580, 0x20);
new ((frame + 0x2B8)) Result(((Result (*)(u64, u64))v581)(v575, 0x0));
u64 v582 = At<u64>(frame, 0x2B8);
u64 v583 = At<u64>(frame, 0x2C0);
u32 v584 = At<u32>((void*)v582, 0x18);
u32 m1385;
u32 t332 = __atomic_sub_fetch((u32*)((u8*)v583 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1385 = t332;
if ((s32)m1385 <= (s32)0x0u) {
u64 v585 = At<u64>(frame, 0x2C0);
u64 v586 = At<u64>((void*)v585, 0x0);
u64 v587 = At<u64>((void*)v586, 0x8);
((void (*)(u64))v587)(v585);
}
m1389 = v579;
m1388 = v584;
goto tail81;
}
m1503 = m1376;
m1496 = m1369;
m1497 = m1370;
m1498 = m1371;
m1499 = m1372;
m1510 = m1383;
goto tail87;
}
tail81:;
{
u64 v588 = At<u64>(frame, 0x510);
u32 m1396;
u32 t336 = __atomic_sub_fetch((u32*)((u8*)v588 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1396 = t336;
if ((s32)m1396 <= (s32)0x0u) {
u64 v589 = At<u64>(frame, 0x510);
u64 v590 = At<u64>((void*)v589, 0x0);
u64 v591 = At<u64>((void*)v590, 0x8);
((void (*)(u64))v591)(v589);
}
m1400 = m1389;
m1399 = m1388;
goto tail82;
}
tail82:;
{
At<u32>(frame, 0x514) = m1400;
At<u32>(frame, 0x518) = m1399;
At<u64>(frame, 0x508) = 0x38400000640;
At<u32>(frame, 0x524) = 0x0;
At<u32>(frame, 0x510) = 0x1;
At<u8>(frame, 0x528) = 0x0;
At<u64>(frame, 0x51C) = 0x1E00000001;
new ((frame + 0x1620)) Result(Fn_7100134370((frame + 0x508)));
new ((frame + 0x1880)) Result(Fn_71001370E0((frame + 0x1620)));
u64 v592 = At<u64>(G_71018238F8, 0);
u64 v593 = At<u64>(frame, 0x14A8);
u64 v594 = At<u64>(frame, 0x1880);
u64 v595 = At<u64>((void*)v592, 0x0);
u64 v596 = At<u64>((void*)v593, 0x0);
u64 v597 = At<u64>((void*)v596, 0x20);
new ((frame + 0x508)) Result(((Result (*)(u64, u64))v597)(v593, 0x0));
At<u64>(frame, 0x2B8) = 0x3F8000003F800000;
Floats4f r165 = Fn_Init135DD4(v595, a1, v594, (frame + 0x508), (frame + 0x2B8), G_71014036F8, G_7101403668);
u64 v598 = At<u64>(frame, 0x510);
u32 m1407;
u32 t340 = __atomic_sub_fetch((u32*)((u8*)v598 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1407 = t340;
f32 m1408;
f32 m1409;
f32 m1410;
f32 m1411;
if ((s32)m1407 <= (s32)0x0u) {
u64 v599 = At<u64>(frame, 0x510);
u64 v600 = At<u64>((void*)v599, 0x0);
u64 v601 = At<u64>((void*)v600, 0x8);
Floats4f r166 = ((Floats4f (*)(u64))v601)(v599);
m1408 = r166.f0;
m1409 = r166.f1;
m1410 = r166.f2;
m1411 = r166.f3;
} else {
m1408 = r165.f0;
m1409 = r165.f1;
m1410 = r165.f2;
m1411 = r165.f3;
}
m1414 = m1408;
m1415 = m1409;
m1416 = m1410;
m1417 = m1411;
goto tail83;
}
tail83:;
{
At<u64>(frame, 0x530) = 0x0;
At<u64>(frame, 0x528) = 0x0;
At<u64>(frame, 0x520) = 0x0;
At<u64>(frame, 0x518) = 0x0;
At<u64>(frame, 0x510) = 0x0;
At<u64>(frame, 0x508) = 0x0;
Fn_7100134360((frame + 0x538));
At<u64>(frame, 0x580) = 0x0;
u64 v602 = At<u64>(G_7101823AE0, 0);
At<u8>(frame, 0x5DC) = 0x0;
u64 v603 = (u64)(s32)At<u32>((void*)v602, 0x4);
At<u32>(frame, 0x2BC) = (u32)v603;
f32 m1429;
f32 m1430;
f32 m1431;
f32 m1432;
if ((u32)v603 == 0) {
m1429 = m1414;
m1430 = m1415;
m1431 = m1416;
m1432 = m1417;
} else {
u64 t343 = (u64)(v603 << 4);
Floats4f r168 = Fn_memcpy((u64)(u64)(frame + 0x2C0), (u64)((u64)v602 + 0x8), t343);
m1429 = r168.f0;
m1430 = r168.f1;
m1431 = r168.f2;
m1432 = r168.f3;
}
m1443 = v602;
m1435 = m1429;
m1436 = m1430;
m1437 = m1431;
m1438 = m1432;
goto tail84;
}
tail84:;
{
u64 v604 = At<u64>((void*)m1443, 0x58);
u64 v605 = self->mUnk1560;
At<u32>(frame, 0x2B8) = 0x0;
At<u32>(frame, 0x90) = 0x0;
At<u64>(frame, 0x310) = v604;
At<u32>(frame, 0x310) = 0x3E6B851F;
At<u8>(frame, 0x314) = 0x1;
At<void*>(frame, 0x510) = (frame + 0x2B8);
Floats4f r169 = Fn_fn_7100135F98(v605, a1, (frame + 0x508), (frame + 0x90), (frame + 0x1880), (frame + 0x14A8), m1435, m1436, m1437, m1438);
u64 xj169_1 = JUNK_X(1);
u64 v606 = At<u64>(frame, 0x1888);
u32 m1451;
u32 t345 = __atomic_sub_fetch((u32*)((u8*)v606 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1451 = t345;
u64 m1457;
f32 m1452;
f32 m1453;
f32 m1454;
f32 m1455;
if ((s32)m1451 <= (s32)0x0u) {
u64 v607 = At<u64>(frame, 0x1888);
u64 v608 = At<u64>((void*)v607, 0x0);
u64 v609 = At<u64>((void*)v608, 0x8);
Floats4f r170 = ((Floats4f (*)(u64))v609)(v607);
u64 xj170_1 = JUNK_X(1);
m1457 = xj170_1;
m1452 = r170.f0;
m1453 = r170.f1;
m1454 = r170.f2;
m1455 = r170.f3;
} else {
m1457 = xj169_1;
m1452 = r169.f0;
m1453 = r169.f1;
m1454 = r169.f2;
m1455 = r169.f3;
}
m1465 = m1457;
m1458 = m1452;
m1459 = m1453;
m1460 = m1454;
m1461 = m1455;
goto tail85;
}
tail85:;
{
u64 v610 = At<u64>(frame, 0x1628);
u32 m1474;
u32 t349 = __atomic_sub_fetch((u32*)((u8*)v610 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1474 = t349;
u64 m1480;
f32 m1475;
f32 m1476;
f32 m1477;
f32 m1478;
if ((s32)m1474 <= (s32)0x0u) {
u64 v611 = At<u64>(frame, 0x1628);
u64 v612 = At<u64>((void*)v611, 0x0);
u64 v613 = At<u64>((void*)v612, 0x8);
Floats4f r171 = ((Floats4f (*)(u64))v613)(v611);
u64 xj171_1 = JUNK_X(1);
m1480 = xj171_1;
m1475 = r171.f0;
m1476 = r171.f1;
m1477 = r171.f2;
m1478 = r171.f3;
} else {
m1480 = m1465;
m1475 = m1458;
m1476 = m1459;
m1477 = m1460;
m1478 = m1461;
}
m1488 = m1480;
m1481 = m1475;
m1482 = m1476;
m1483 = m1477;
m1484 = m1478;
goto tail86;
}
tail86:;
{
u64 v614 = At<u64>(frame, 0x38);
m1503 = m1488;
m1496 = m1481;
m1497 = m1482;
m1498 = m1483;
m1499 = m1484;
m1510 = v614;
goto tail87;
}
tail87:;
{
Floats4f r172 = Fn_Init130D60((frame + 0x958), m1503, JUNK_X(2), JUNK_X(3), JUNK_X(4), m1496, m1497, m1498, m1499);
u64 v615 = At<u64>(frame, 0xD08);
u64 v616 = At<u64>(frame, 0xD10);
At<u64>((void*)v615, 0x18) = v616;
u32 v617 = (u32)At<u8>(frame, 0xD18);
f32 m1517;
f32 m1518;
f32 m1519;
f32 m1520;
if (v617 != 0) {
u64 v618 = At<u64>(frame, 0xD20);
f32 m1511;
f32 m1512;
f32 m1513;
f32 m1514;
if (v618 == 0) {
m1511 = r172.f0;
m1512 = r172.f1;
m1513 = r172.f2;
m1514 = r172.f3;
} else {
u64 v619 = At<u64>((void*)v618, 0x0);
u64 v620 = At<u64>((void*)v619, 0x8);
Floats4f r173 = ((Floats4f (*)(u64))v620)(v618);
m1511 = r173.f0;
m1512 = r173.f1;
m1513 = r173.f2;
m1514 = r173.f3;
}
m1517 = m1511;
m1518 = m1512;
m1519 = m1513;
m1520 = m1514;
} else {
m1517 = r172.f0;
m1518 = r172.f1;
m1519 = r172.f2;
m1520 = r172.f3;
}
m1523 = m1517;
m1524 = m1518;
m1525 = m1519;
m1526 = m1520;
m1537 = m1510;
goto tail88;
}
tail88:;
{
u64 r174 = Fn_7100130930((frame + 0xF28), m1523, m1524, m1525, m1526);
m1547 = m1537;
m1544 = self;
m1542 = r174;
goto tail90;
}
tail90:;
u64 v621 = At<u64>(G_7101ACE2D0, 0x8);
u32 m1548;
u32 t353 = __atomic_sub_fetch((u32*)((u8*)v621 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1548 = t353;
u64 m1554;
if ((s32)m1548 <= (s32)0x0u) {
u64 v622 = At<u64>(G_7101ACE2D0, 0x8);
u64 v623 = At<u64>((void*)v622, 0x0);
u64 v624 = At<u64>((void*)v623, 0x8);
u64 r175 = ((u64 (*)(u64))v624)(v622);
m1554 = r175;
} else {
m1554 = m1542;
}
At<u64>(G_7101ACE2D0, 0) = 0x0;
At<u64>(G_7101ACE2D0, 0x8) = v3;
__atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
u32 v625 = (u32)At<u8>((void*)m1547, 0x60);
u64 m1562;
if (v625 != 0) {
u64 t360 = (u64)((u64)(u64)m1544 + 0x15B0ull);
u64 v626 = At<u64>((void*)m1544, 0x15B0);
u64 v627 = At<u64>((void*)v626, 0x0);
u64 r176 = ((u64 (*)(u64))v627)(t360);
m1562 = r176;
} else {
m1562 = m1554;
}
u64 v628 = At<u64>(frame, 0x14B0);
At<u8>((void*)m1547, 0x60) = 0x0;
u32 m1565;
u32 t362 = __atomic_sub_fetch((u32*)((u8*)v628 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
m1565 = t362;
u64 m1570;
if ((s32)m1565 <= (s32)0x0u) {
u64 v629 = At<u64>(frame, 0x14B0);
u64 v630 = At<u64>((void*)v629, 0x0);
u64 v631 = At<u64>((void*)v630, 0x8);
u64 r177 = ((u64 (*)(u64))v631)(v629);
m1570 = r177;
} else {
m1570 = m1562;
}
return m1570;
}

