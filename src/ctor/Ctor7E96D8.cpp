// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71013C2E78[] __asm__("g_71013C2E78");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CF2FC[] __asm__("g_71013CF2FC");
extern u8 G_71013CF304[] __asm__("g_71013CF304");
extern u8 G_71013CF390[] __asm__("g_71013CF390");
extern u8 G_71017B7688[] __asm__("g_71017B7688");
extern u8 G_71017B76D0[] __asm__("g_71017B76D0");
extern u8 G_71017B7718[] __asm__("g_71017B7718");
extern u8 G_71017B7760[] __asm__("g_71017B7760");
extern u8 G_71017B77A8[] __asm__("g_71017B77A8");
extern u8 G_71017B77F0[] __asm__("g_71017B77F0");
extern u8 G_71017B7838[] __asm__("g_71017B7838");
extern u8 G_71017B7880[] __asm__("g_71017B7880");
extern u8 G_71017B78C8[] __asm__("g_71017B78C8");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern u8 G_7101823E28[] __asm__("g_7101823E28");
extern u8 G_7101823E30[] __asm__("g_7101823E30");
extern u8 G_7101874DF8[] __asm__("g_7101874DF8");
extern u8 G_7101877180[] __asm__("g_7101877180");
extern u8 G_710187C9A0[] __asm__("g_710187C9A0");
void Fn_71008AC830(u64, u64, u64) __asm__("Fn_71008AC830");
void Fn_7100BB52C4(u64) __asm__("Fn_7100BB52C4");
u64 Fn_GuidFind(u64, u64, u64) __asm__("_Z8GuidFindPK4GuidS1_S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");

struct Obj7E96D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x37];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    void* mUnkC0;  // 0xC0
    u8 mPadC8[0x38];
    void* mUnk100;  // 0x100
    void* mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    void* mUnk118;  // 0x118
    void* mUnk120;  // 0x120
    u8 mPad128[0x20];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u64 mUnk170;  // 0x170
    u64 mUnk178;  // 0x178
    u32 mUnk180;  // 0x180
    u8 mPad184[0x3C];
    void* mUnk1C0;  // 0x1C0
    u8 mPad1C8[0x38];
    void* mUnk200;  // 0x200
    void* mUnk208;  // 0x208
    void* mUnk210;  // 0x210
    void* mUnk218;  // 0x218
    void* mUnk220;  // 0x220
    u8 mPad228[0x20];
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u32 mUnk280;  // 0x280
    u8 mPad284[0x3C];
    void* mUnk2C0;  // 0x2C0
    u8 mPad2C8[0x38];
    void* mUnk300;  // 0x300
    void* mUnk308;  // 0x308
    void* mUnk310;  // 0x310
    void* mUnk318;  // 0x318
    void* mUnk320;  // 0x320
    u8 mPad328[0x20];
    u64 mUnk348;  // 0x348
    u64 mUnk350;  // 0x350
    u64 mUnk358;  // 0x358
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u64 mUnk370;  // 0x370
    u64 mUnk378;  // 0x378
    u32 mUnk380;  // 0x380
    u8 mPad384[0x3C];
    void* mUnk3C0;  // 0x3C0
    u8 mPad3C8[0x38];
    void* mUnk400;  // 0x400
    void* mUnk408;  // 0x408
    void* mUnk410;  // 0x410
    void* mUnk418;  // 0x418
    void* mUnk420;  // 0x420
    u8 mPad428[0x20];
    u64 mUnk448;  // 0x448
    u64 mUnk450;  // 0x450
    u64 mUnk458;  // 0x458
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u64 mUnk478;  // 0x478
    u32 mUnk480;  // 0x480
    u8 mPad484[0x3C];
    void* mUnk4C0;  // 0x4C0
    u8 mPad4C8[0x38];
    void* mUnk500;  // 0x500
    void* mUnk508;  // 0x508
    void* mUnk510;  // 0x510
    void* mUnk518;  // 0x518
    void* mUnk520;  // 0x520
    u8 mPad528[0x20];
    u64 mUnk548;  // 0x548
    u64 mUnk550;  // 0x550
    u64 mUnk558;  // 0x558
    u64 mUnk560;  // 0x560
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u64 mUnk578;  // 0x578
    u32 mUnk580;  // 0x580
    u8 mPad584[0x3C];
    void* mUnk5C0;  // 0x5C0
    u8 mPad5C8[0x38];
    void* mUnk600;  // 0x600
    void* mUnk608;  // 0x608
    void* mUnk610;  // 0x610
    void* mUnk618;  // 0x618
    void* mUnk620;  // 0x620
    u8 mPad628[0x20];
    u64 mUnk648;  // 0x648
    u64 mUnk650;  // 0x650
    u64 mUnk658;  // 0x658
    u64 mUnk660;  // 0x660
    u64 mUnk668;  // 0x668
    u64 mUnk670;  // 0x670
    u64 mUnk678;  // 0x678
    u32 mUnk680;  // 0x680
    u8 mPad684[0x3C];
    void* mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x38];
    void* mUnk700;  // 0x700
    void* mUnk708;  // 0x708
    void* mUnk710;  // 0x710
    void* mUnk718;  // 0x718
    void* mUnk720;  // 0x720
    u8 mPad728[0x20];
    u64 mUnk748;  // 0x748
    u64 mUnk750;  // 0x750
    u64 mUnk758;  // 0x758
    u64 mUnk760;  // 0x760
    u64 mUnk768;  // 0x768
    u64 mUnk770;  // 0x770
    u64 mUnk778;  // 0x778
    u32 mUnk780;  // 0x780
    u8 mPad784[0x3C];
    void* mUnk7C0;  // 0x7C0
    u8 mPad7C8[0x38];
    void* mUnk800;  // 0x800
    void* mUnk808;  // 0x808
    void* mUnk810;  // 0x810
    void* mUnk818;  // 0x818
    void* mUnk820;  // 0x820
    u8 mPad828[0x20];
    u64 mUnk848;  // 0x848
    u64 mUnk850;  // 0x850
    u64 mUnk858;  // 0x858
    u64 mUnk860;  // 0x860
    u64 mUnk868;  // 0x868
    u64 mUnk870;  // 0x870
    u64 mUnk878;  // 0x878
    u32 mUnk880;  // 0x880
    u8 mPad884[0x3C];
    void* mUnk8C0;  // 0x8C0
    u8 mPad8C8[0x38];
    void* mUnk900;  // 0x900
    void* mUnk908;  // 0x908
    void* mUnk910;  // 0x910
    void* mUnk918;  // 0x918
    void* mUnk920;  // 0x920
    u8 mPad928[0x20];
    u64 mUnk948;  // 0x948
    u64 mUnk950;  // 0x950
    u64 mUnk958;  // 0x958
    u64 mUnk960;  // 0x960
    u64 mUnk968;  // 0x968
    u64 mUnk970;  // 0x970
    u64 mUnk978;  // 0x978
    u32 mUnk980;  // 0x980
    u8 mPad984[0x3C];
    void* mUnk9C0;  // 0x9C0
    u8 mPad9C8[0x38];
    void* mUnkA00;  // 0xA00
    void* mUnkA08;  // 0xA08
    void* mUnkA10;  // 0xA10
    void* mUnkA18;  // 0xA18
    void* mUnkA20;  // 0xA20
    u8 mPadA28[0x20];
    u64 mUnkA48;  // 0xA48
    u64 mUnkA50;  // 0xA50
    u64 mUnkA58;  // 0xA58
    u64 mUnkA60;  // 0xA60
    u64 mUnkA68;  // 0xA68
    u64 mUnkA70;  // 0xA70
    u64 mUnkA78;  // 0xA78
    u32 mUnkA80;  // 0xA80
    u8 mPadA84[0x3C];
    void* mUnkAC0;  // 0xAC0
    u8 mPadAC8[0x38];
    void* mUnkB00;  // 0xB00
    void* mUnkB08;  // 0xB08
    void* mUnkB10;  // 0xB10
    void* mUnkB18;  // 0xB18
    void* mUnkB20;  // 0xB20
    u8 mPadB28[0x20];
    u64 mUnkB48;  // 0xB48
    u64 mUnkB50;  // 0xB50
    u64 mUnkB58;  // 0xB58
    u64 mUnkB60;  // 0xB60
    u64 mUnkB68;  // 0xB68
    u64 mUnkB70;  // 0xB70
    u64 mUnkB78;  // 0xB78
    u32 mUnkB80;  // 0xB80
    u8 mPadB84[0x3C];
    void* mUnkBC0;  // 0xBC0
    u8 mPadBC8[0x38];
    void* mUnkC00;  // 0xC00
    void* mUnkC08;  // 0xC08
    void* mUnkC10;  // 0xC10
    void* mUnkC18;  // 0xC18
    void* mUnkC20;  // 0xC20
    u8 mPadC28[0x20];
    u64 mUnkC48;  // 0xC48
    u64 mUnkC50;  // 0xC50
    u64 mUnkC58;  // 0xC58
    u64 mUnkC60;  // 0xC60
    u64 mUnkC68;  // 0xC68
    u64 mUnkC70;  // 0xC70
    u64 mUnkC78;  // 0xC78
    u32 mUnkC80;  // 0xC80
    u8 mPadC84[0x3C];
    void* mUnkCC0;  // 0xCC0
    u8 mPadCC8[0x38];
    void* mUnkD00;  // 0xD00
    void* mUnkD08;  // 0xD08
    void* mUnkD10;  // 0xD10
    void* mUnkD18;  // 0xD18
    void* mUnkD20;  // 0xD20
    u8 mPadD28[0x20];
    u64 mUnkD48;  // 0xD48
    u64 mUnkD50;  // 0xD50
    u64 mUnkD58;  // 0xD58
    u64 mUnkD60;  // 0xD60
    u64 mUnkD68;  // 0xD68
    u64 mUnkD70;  // 0xD70
    u64 mUnkD78;  // 0xD78
    u32 mUnkD80;  // 0xD80
    u8 mPadD84[0x3C];
    void* mUnkDC0;  // 0xDC0
    u8 mPadDC8[0x38];
    void* mUnkE00;  // 0xE00
    void* mUnkE08;  // 0xE08
    void* mUnkE10;  // 0xE10
    void* mUnkE18;  // 0xE18
    void* mUnkE20;  // 0xE20
    u8 mPadE28[0x20];
    u64 mUnkE48;  // 0xE48
    u64 mUnkE50;  // 0xE50
    u64 mUnkE58;  // 0xE58
    u64 mUnkE60;  // 0xE60
    u64 mUnkE68;  // 0xE68
    u64 mUnkE70;  // 0xE70
    u64 mUnkE78;  // 0xE78
    u32 mUnkE80;  // 0xE80
    u8 mPadE84[0x3C];
    void* mUnkEC0;  // 0xEC0
    u8 mPadEC8[0x38];
    void* mUnkF00;  // 0xF00
    void* mUnkF08;  // 0xF08
    void* mUnkF10;  // 0xF10
    void* mUnkF18;  // 0xF18
    void* mUnkF20;  // 0xF20
    u8 mPadF28[0x20];
    u64 mUnkF48;  // 0xF48
    u64 mUnkF50;  // 0xF50
    u64 mUnkF58;  // 0xF58
    u64 mUnkF60;  // 0xF60
    u64 mUnkF68;  // 0xF68
    u64 mUnkF70;  // 0xF70
    u64 mUnkF78;  // 0xF78
    u32 mUnkF80;  // 0xF80
    u8 mPadF84[0x3C];
    void* mUnkFC0;  // 0xFC0
    u8 mPadFC8[0x38];
    void* mUnk1000;  // 0x1000
    void* mUnk1008;  // 0x1008
    void* mUnk1010;  // 0x1010
    void* mUnk1018;  // 0x1018
    void* mUnk1020;  // 0x1020
    u8 mPad1028[0x20];
    u64 mUnk1048;  // 0x1048
    u64 mUnk1050;  // 0x1050
    u64 mUnk1058;  // 0x1058
    u64 mUnk1060;  // 0x1060
    u64 mUnk1068;  // 0x1068
    u64 mUnk1070;  // 0x1070
    u64 mUnk1078;  // 0x1078
    u32 mUnk1080;  // 0x1080
    u8 mPad1084[0x3C];
    void* mUnk10C0;  // 0x10C0
    u8 mPad10C8[0x38];
    u64 mUnk1100;  // 0x1100
    void* mUnk1108;  // 0x1108
    u64 mUnk1110;  // 0x1110
    u64 mUnk1118;  // 0x1118
    u64 mUnk1120;  // 0x1120
    u8 mPad1128[0x20];
    u64 mUnk1148;  // 0x1148
    u64 mUnk1150;  // 0x1150
    u64 mUnk1158;  // 0x1158
    u64 mUnk1160;  // 0x1160
    u64 mUnk1168;  // 0x1168
    u64 mUnk1170;  // 0x1170
    u64 mUnk1178;  // 0x1178
    u32 mUnk1180;  // 0x1180
    u8 mPad1184[0x3C];
    void* mUnk11C0;  // 0x11C0
    u8 mPad11C8[0x38];
    u64 mUnk1200;  // 0x1200
    u64 mUnk1208;  // 0x1208
    u64 mUnk1210;  // 0x1210
    u64 mUnk1218;  // 0x1218
    u64 mUnk1220;  // 0x1220
    u8 mPad1228[0x20];
    u64 mUnk1248;  // 0x1248
    u64 mUnk1250;  // 0x1250
    u64 mUnk1258;  // 0x1258
    u64 mUnk1260;  // 0x1260
    u64 mUnk1268;  // 0x1268
    u64 mUnk1270;  // 0x1270
    u64 mUnk1278;  // 0x1278
    u32 mUnk1280;  // 0x1280
    u8 mPad1284[0x3C];
    void* mUnk12C0;  // 0x12C0
    u8 mPad12C8[0x38];
    u64 mUnk1300;  // 0x1300
    u64 mUnk1308;  // 0x1308
    u64 mUnk1310;  // 0x1310
    u64 mUnk1318;  // 0x1318
    u64 mUnk1320;  // 0x1320
    u8 mPad1328[0x20];
    u64 mUnk1348;  // 0x1348
    u64 mUnk1350;  // 0x1350
    u64 mUnk1358;  // 0x1358
    u64 mUnk1360;  // 0x1360
    u64 mUnk1368;  // 0x1368
    u64 mUnk1370;  // 0x1370
    u64 mUnk1378;  // 0x1378
    u32 mUnk1380;  // 0x1380
    u8 mPad1384[0x3C];
    void* mUnk13C0;  // 0x13C0
    u8 mPad13C8[0x38];
    u64 mUnk1400;  // 0x1400
    u64 mUnk1408;  // 0x1408
    u64 mUnk1410;  // 0x1410
    u64 mUnk1418;  // 0x1418
    u64 mUnk1420;  // 0x1420
    u8 mPad1428[0x20];
    u64 mUnk1448;  // 0x1448
    u64 mUnk1450;  // 0x1450
    u64 mUnk1458;  // 0x1458
    u64 mUnk1460;  // 0x1460
    u64 mUnk1468;  // 0x1468
    u64 mUnk1470;  // 0x1470
    u64 mUnk1478;  // 0x1478
    u32 mUnk1480;  // 0x1480
    u8 mPad1484[0x3C];
    void* mUnk14C0;  // 0x14C0
    u8 mPad14C8[0x38];
    u64 mUnk1500;  // 0x1500
    u64 mUnk1508;  // 0x1508
    u64 mUnk1510;  // 0x1510
    u64 mUnk1518;  // 0x1518
    u64 mUnk1520;  // 0x1520
    u8 mPad1528[0x20];
    u64 mUnk1548;  // 0x1548
    u64 mUnk1550;  // 0x1550
    u64 mUnk1558;  // 0x1558
    u64 mUnk1560;  // 0x1560
    u64 mUnk1568;  // 0x1568
    u64 mUnk1570;  // 0x1570
    u64 mUnk1578;  // 0x1578
    u32 mUnk1580;  // 0x1580
    u8 mPad1584[0x3C];
    void* mUnk15C0;  // 0x15C0
    u8 mPad15C8[0x38];
    u64 mUnk1600;  // 0x1600
    u64 mUnk1608;  // 0x1608
    u64 mUnk1610;  // 0x1610
    u64 mUnk1618;  // 0x1618
    u64 mUnk1620;  // 0x1620
    u8 mPad1628[0x20];
    u64 mUnk1648;  // 0x1648
    u64 mUnk1650;  // 0x1650
    u64 mUnk1658;  // 0x1658
    u64 mUnk1660;  // 0x1660
    u64 mUnk1668;  // 0x1668
    u64 mUnk1670;  // 0x1670
    u64 mUnk1678;  // 0x1678
    u32 mUnk1680;  // 0x1680
    u8 mPad1684[0x3C];
    void* mUnk16C0;  // 0x16C0
    u8 mPad16C8[0x38];
    u64 mUnk1700;  // 0x1700
    u64 mUnk1708;  // 0x1708
    u64 mUnk1710;  // 0x1710
    u64 mUnk1718;  // 0x1718
    u64 mUnk1720;  // 0x1720
    u8 mPad1728[0x20];
    u64 mUnk1748;  // 0x1748
    u64 mUnk1750;  // 0x1750
    u64 mUnk1758;  // 0x1758
    u64 mUnk1760;  // 0x1760
    u64 mUnk1768;  // 0x1768
    u64 mUnk1770;  // 0x1770
    u64 mUnk1778;  // 0x1778
    u32 mUnk1780;  // 0x1780
    u8 mPad1784[0x3C];
    void* mUnk17C0;  // 0x17C0
    u8 mPad17C8[0x38];
    u64 mUnk1800;  // 0x1800
    u64 mUnk1808;  // 0x1808
    u64 mUnk1810;  // 0x1810
    u64 mUnk1818;  // 0x1818
    u64 mUnk1820;  // 0x1820
    u8 mPad1828[0x20];
    u64 mUnk1848;  // 0x1848
    u64 mUnk1850;  // 0x1850
    u64 mUnk1858;  // 0x1858
    u64 mUnk1860;  // 0x1860
    u64 mUnk1868;  // 0x1868
    u64 mUnk1870;  // 0x1870
    u64 mUnk1878;  // 0x1878
    u32 mUnk1880;  // 0x1880
    u8 mPad1884[0x3C];
    void* mUnk18C0;  // 0x18C0
    u8 mPad18C8[0x38];
    u64 mUnk1900;  // 0x1900
    u64 mUnk1908;  // 0x1908
    u64 mUnk1910;  // 0x1910
    u64 mUnk1918;  // 0x1918
    u64 mUnk1920;  // 0x1920
    u8 mPad1928[0x20];
    u64 mUnk1948;  // 0x1948
    u64 mUnk1950;  // 0x1950
    u64 mUnk1958;  // 0x1958
    u64 mUnk1960;  // 0x1960
    u64 mUnk1968;  // 0x1968
    u64 mUnk1970;  // 0x1970
    u64 mUnk1978;  // 0x1978
    u32 mUnk1980;  // 0x1980
    u8 mPad1984[0x3C];
    void* mUnk19C0;  // 0x19C0
    u8 mPad19C8[0x38];
    u64 mUnk1A00;  // 0x1A00
    u64 mUnk1A08;  // 0x1A08
    u64 mUnk1A10;  // 0x1A10
    u64 mUnk1A18;  // 0x1A18
    u64 mUnk1A20;  // 0x1A20
    u8 mPad1A28[0x20];
    u64 mUnk1A48;  // 0x1A48
    u64 mUnk1A50;  // 0x1A50
    u64 mUnk1A58;  // 0x1A58
    u64 mUnk1A60;  // 0x1A60
    u64 mUnk1A68;  // 0x1A68
    u64 mUnk1A70;  // 0x1A70
    u64 mUnk1A78;  // 0x1A78
    u32 mUnk1A80;  // 0x1A80
    u8 mPad1A84[0x3C];
    u64 mUnk1AC0;  // 0x1AC0
    u64 mUnk1AC8;  // 0x1AC8
    u64 mUnk1AD0;  // 0x1AD0
    u64 mUnk1AD8;  // 0x1AD8
    u8 mPad1AE0[0x8];
    u64 mUnk1AE8;  // 0x1AE8
    u64 mUnk1AF0;  // 0x1AF0
    u64 mUnk1AF8;  // 0x1AF8
    u64 mUnk1B00;  // 0x1B00
    u8 mPad1B08[0x48];
    u64 mUnk1B50;  // 0x1B50
    u64 mUnk1B58;  // 0x1B58
    u8 mPad1B60[0x20];
    u64 mUnk1B80;  // 0x1B80
    u64 mUnk1B88;  // 0x1B88
    u64 mUnk1B90;  // 0x1B90
    u64 mUnk1B98;  // 0x1B98
    u8 mPad1BA0[0x20];
    u64 mUnk1BC0;  // 0x1BC0
    u64 mUnk1BC8;  // 0x1BC8
    u64 mUnk1BD0;  // 0x1BD0
    u8 mPad1BD8[0x80];
    u32 mUnk1C58;  // 0x1C58
    u8 mPad1C5C[0x4];
    u32 mUnk1C60;  // 0x1C60
    u8 mPad1C64[0x2010];
    u32 mUnk3C74;  // 0x3C74
    u8 mPad3C78[0x30];
    u64 mUnk3CA8;  // 0x3CA8
    u64 mUnk3CB0;  // 0x3CB0
    u64 mUnk3CB8;  // 0x3CB8
    u64 mUnk3CC0;  // 0x3CC0
    u32 mUnk3CC8;  // 0x3CC8
    u8 mPad3CCC[0x4];
    u64 mUnk3CD0;  // 0x3CD0
    u64 mUnk3CD8;  // 0x3CD8
    u32 mUnk3CE0;  // 0x3CE0
    u8 mPad3CE4[0x54];
    u64 mUnk3D38;  // 0x3D38
    u64 mUnk3D40;  // 0x3D40
    u32 mUnk3D48;  // 0x3D48
    u8 mPad3D4C[0x10];
    u32 mUnk3D5C;  // 0x3D5C
    u64 mUnk3D60;  // 0x3D60
    u64 mUnk3D68;  // 0x3D68
    u32 mUnk3D70;  // 0x3D70
    u8 mPad3D74[0x10];
    u32 mUnk3D84;  // 0x3D84
    u64 mUnk3D88;  // 0x3D88
    u64 mUnk3D90;  // 0x3D90
    u32 mUnk3D98;  // 0x3D98
    u8 mPad3D9C[0x10];
    u32 mUnk3DAC;  // 0x3DAC
    u8 mPad3DB0[0x4];
    u32 mUnk3DB4;  // 0x3DB4
    u8 mPad3DB8[0x80];
    u64 mUnk3E38;  // 0x3E38
    u64 mUnk3E40;  // 0x3E40
    u64 mUnk3E48;  // 0x3E48
    u64 mUnk3E50;  // 0x3E50
    u32 mUnk3E58;  // 0x3E58
    u8 mPad3E5C[0x84];
    u32 mUnk3EE0;  // 0x3EE0
    u8 mPad3EE4[0x4];
    u64 mUnk3EE8;  // 0x3EE8
    u64 mUnk3EF0;  // 0x3EF0
    u64 mUnk3EF8;  // 0x3EF8
    u64 mUnk3F00;  // 0x3F00
    u64 mUnk3F08;  // 0x3F08
    u64 mUnk3F10;  // 0x3F10
    u64 mUnk3F18;  // 0x3F18
    u32 mUnk3F20;  // 0x3F20
    u8 mPad3F24[0x4];
    u64 mUnk3F28;  // 0x3F28
    u64 mUnk3F30;  // 0x3F30
    u64 mUnk3F38;  // 0x3F38
    u64 mUnk3F40;  // 0x3F40
    u64 mUnk3F48;  // 0x3F48
    u64 mUnk3F50;  // 0x3F50
    u64 mUnk3F58;  // 0x3F58
    u32 mUnk3F60;  // 0x3F60
    u8 mPad3F64[0x8C];
    u64 mUnk3FF0;  // 0x3FF0
    u64 mUnk3FF8;  // 0x3FF8
    u64 mUnk4000;  // 0x4000
    u64 mUnk4008;  // 0x4008
    u64 mUnk4010;  // 0x4010
    u64 mUnk4018;  // 0x4018
    u64 mUnk4020;  // 0x4020
    u64 mUnk4028;  // 0x4028
    u64 mUnk4030;  // 0x4030
    u64 mUnk4038;  // 0x4038
    u64 mUnk4040;  // 0x4040
    u64 mUnk4048;  // 0x4048
};

void Fn_71007E96D8(Obj7E96D8* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71007E96D8");

// 0x71007E96D8
void Fn_71007E96D8(Obj7E96D8* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x80];
    self->mUnk00 = (u32)a3;
    u32 v0 = At<u32>(a1, 0x0);
    At<u64>(frame, 0x18) = (u64)(u64)a2;
    self->mUnk04 = v0;
    self->mUnk08 = 0xFFFFFFFF;
    u32 v1 = At<u32>(a1, 0x0);
    self->mUnk0C = v1;
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>(a2, 0x8);
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    u64 t0 = (u64)((u64)((u64)self + 0x20) + 0x3C80ull);
    self->mUnk40 = 0x0;
    self->mUnk10 = v2;
    self->mUnk18 = v3;
    u64 t1 = (u64)((u64)((u64)self + 0x20) + 0x1AC0ull);
    At<u64>(frame, 0x8) = t1;
    At<u64>(frame, 0x10) = t0;
    Fn_memcpy((u8*)self + 0x48, G_71013C0168, 0x30);
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    u64 v4 = At<u64>(G_7101822E08, 0);
    self->mUnk98 = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r1 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    Fn_7100BB52C4(r1);
    self->mUnkC0 = G_71017B7880;
    self->mUnkA0 = r1;
    self->mUnk178 = 0x0;
    self->mUnk180 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk160 = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk170 = 0x0;
    Fn_memset((u64)((u64)self + 0x100), 0x0, 0x41);
    self->mUnk118 = (u8*)self + 0x100;
    self->mUnk120 = (u8*)self + 0x100;
    self->mUnk100 = (u8*)self + 0x100;
    self->mUnk1C0 = G_71017B7880;
    self->mUnk278 = 0x0;
    self->mUnk280 = 0x0;
    self->mUnk108 = (u8*)self + 0xC0;
    self->mUnk110 = (u8*)self + 0x100;
    self->mUnk248 = 0x0;
    self->mUnk250 = 0x0;
    self->mUnk258 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk270 = 0x0;
    Fn_memset((u64)((u64)self + 0x200), 0x0, 0x41);
    self->mUnk218 = (u8*)self + 0x200;
    self->mUnk220 = (u8*)self + 0x200;
    self->mUnk200 = (u8*)self + 0x200;
    self->mUnk2C0 = G_71017B7880;
    self->mUnk348 = 0x0;
    self->mUnk350 = 0x0;
    self->mUnk358 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk368 = 0x0;
    self->mUnk370 = 0x0;
    self->mUnk378 = 0x0;
    self->mUnk380 = 0x0;
    self->mUnk208 = (u8*)self + 0x1C0;
    self->mUnk210 = (u8*)self + 0x200;
    Fn_memset((u64)((u64)self + 0x300), 0x0, 0x41);
    self->mUnk310 = (u8*)self + 0x300;
    self->mUnk300 = (u8*)self + 0x300;
    self->mUnk320 = (u8*)self + 0x300;
    self->mUnk318 = (u8*)self + 0x300;
    self->mUnk308 = (u8*)self + 0x2C0;
    self->mUnk3C0 = G_71017B7880;
    self->mUnk448 = 0x0;
    self->mUnk450 = 0x0;
    self->mUnk458 = 0x0;
    self->mUnk460 = 0x0;
    self->mUnk468 = 0x0;
    self->mUnk470 = 0x0;
    self->mUnk478 = 0x0;
    self->mUnk480 = 0x0;
    Fn_memset((u64)((u64)self + 0x400), 0x0, 0x41);
    self->mUnk410 = (u8*)self + 0x400;
    self->mUnk400 = (u8*)self + 0x400;
    self->mUnk420 = (u8*)self + 0x400;
    self->mUnk418 = (u8*)self + 0x400;
    self->mUnk408 = (u8*)self + 0x3C0;
    self->mUnk4C0 = G_71017B7880;
    self->mUnk548 = 0x0;
    self->mUnk550 = 0x0;
    self->mUnk558 = 0x0;
    self->mUnk560 = 0x0;
    self->mUnk568 = 0x0;
    self->mUnk570 = 0x0;
    self->mUnk578 = 0x0;
    self->mUnk580 = 0x0;
    Fn_memset((u64)((u64)self + 0x500), 0x0, 0x41);
    self->mUnk510 = (u8*)self + 0x500;
    self->mUnk500 = (u8*)self + 0x500;
    self->mUnk520 = (u8*)self + 0x500;
    self->mUnk518 = (u8*)self + 0x500;
    self->mUnk508 = (u8*)self + 0x4C0;
    self->mUnk5C0 = G_71017B7880;
    self->mUnk648 = 0x0;
    self->mUnk650 = 0x0;
    self->mUnk658 = 0x0;
    self->mUnk660 = 0x0;
    self->mUnk668 = 0x0;
    self->mUnk670 = 0x0;
    self->mUnk678 = 0x0;
    self->mUnk680 = 0x0;
    Fn_memset((u64)((u64)self + 0x600), 0x0, 0x41);
    self->mUnk610 = (u8*)self + 0x600;
    self->mUnk600 = (u8*)self + 0x600;
    self->mUnk620 = (u8*)self + 0x600;
    self->mUnk618 = (u8*)self + 0x600;
    self->mUnk608 = (u8*)self + 0x5C0;
    self->mUnk6C0 = G_71017B7880;
    self->mUnk748 = 0x0;
    self->mUnk750 = 0x0;
    self->mUnk758 = 0x0;
    self->mUnk760 = 0x0;
    self->mUnk768 = 0x0;
    self->mUnk770 = 0x0;
    self->mUnk778 = 0x0;
    self->mUnk780 = 0x0;
    Fn_memset((u64)((u64)self + 0x700), 0x0, 0x41);
    self->mUnk710 = (u8*)self + 0x700;
    self->mUnk700 = (u8*)self + 0x700;
    self->mUnk720 = (u8*)self + 0x700;
    self->mUnk718 = (u8*)self + 0x700;
    self->mUnk708 = (u8*)self + 0x6C0;
    self->mUnk7C0 = G_71017B7880;
    self->mUnk848 = 0x0;
    self->mUnk850 = 0x0;
    self->mUnk858 = 0x0;
    self->mUnk860 = 0x0;
    self->mUnk868 = 0x0;
    self->mUnk870 = 0x0;
    self->mUnk878 = 0x0;
    self->mUnk880 = 0x0;
    Fn_memset((u64)((u64)self + 0x800), 0x0, 0x41);
    self->mUnk810 = (u8*)self + 0x800;
    self->mUnk800 = (u8*)self + 0x800;
    self->mUnk820 = (u8*)self + 0x800;
    self->mUnk818 = (u8*)self + 0x800;
    self->mUnk808 = (u8*)self + 0x7C0;
    self->mUnk8C0 = G_71017B78C8;
    self->mUnk948 = 0x0;
    self->mUnk950 = 0x0;
    self->mUnk958 = 0x0;
    self->mUnk960 = 0x0;
    self->mUnk968 = 0x0;
    self->mUnk970 = 0x0;
    self->mUnk978 = 0x0;
    self->mUnk980 = 0x0;
    Fn_memset((u64)((u64)self + 0x900), 0x0, 0x41);
    self->mUnk910 = (u8*)self + 0x900;
    self->mUnk900 = (u8*)self + 0x900;
    self->mUnk920 = (u8*)self + 0x900;
    self->mUnk918 = (u8*)self + 0x900;
    self->mUnk908 = (u8*)self + 0x8C0;
    self->mUnk9C0 = G_71017B77A8;
    self->mUnkA48 = 0x0;
    self->mUnkA50 = 0x0;
    self->mUnkA58 = 0x0;
    self->mUnkA60 = 0x0;
    self->mUnkA68 = 0x0;
    self->mUnkA70 = 0x0;
    self->mUnkA78 = 0x0;
    self->mUnkA80 = 0x0;
    Fn_memset((u64)((u64)self + 0xA00), 0x0, 0x41);
    self->mUnkA10 = (u8*)self + 0xA00;
    self->mUnkA00 = (u8*)self + 0xA00;
    self->mUnkA20 = (u8*)self + 0xA00;
    self->mUnkA18 = (u8*)self + 0xA00;
    self->mUnkA08 = (u8*)self + 0x9C0;
    self->mUnkAC0 = G_71017B77A8;
    self->mUnkB48 = 0x0;
    self->mUnkB50 = 0x0;
    self->mUnkB58 = 0x0;
    self->mUnkB60 = 0x0;
    self->mUnkB68 = 0x0;
    self->mUnkB70 = 0x0;
    self->mUnkB78 = 0x0;
    self->mUnkB80 = 0x0;
    Fn_memset((u64)((u64)self + 0xB00), 0x0, 0x41);
    self->mUnkB10 = (u8*)self + 0xB00;
    self->mUnkB00 = (u8*)self + 0xB00;
    self->mUnkB20 = (u8*)self + 0xB00;
    self->mUnkB18 = (u8*)self + 0xB00;
    self->mUnkB08 = (u8*)self + 0xAC0;
    self->mUnkBC0 = G_71017B77A8;
    self->mUnkC48 = 0x0;
    self->mUnkC50 = 0x0;
    self->mUnkC58 = 0x0;
    self->mUnkC60 = 0x0;
    self->mUnkC68 = 0x0;
    self->mUnkC70 = 0x0;
    self->mUnkC78 = 0x0;
    self->mUnkC80 = 0x0;
    Fn_memset((u64)((u64)self + 0xC00), 0x0, 0x41);
    self->mUnkC10 = (u8*)self + 0xC00;
    self->mUnkC00 = (u8*)self + 0xC00;
    self->mUnkC20 = (u8*)self + 0xC00;
    self->mUnkC18 = (u8*)self + 0xC00;
    self->mUnkC08 = (u8*)self + 0xBC0;
    self->mUnkCC0 = G_71017B77A8;
    self->mUnkD48 = 0x0;
    self->mUnkD50 = 0x0;
    self->mUnkD58 = 0x0;
    self->mUnkD60 = 0x0;
    self->mUnkD68 = 0x0;
    self->mUnkD70 = 0x0;
    self->mUnkD78 = 0x0;
    self->mUnkD80 = 0x0;
    Fn_memset((u64)((u64)self + 0xD00), 0x0, 0x41);
    self->mUnkD10 = (u8*)self + 0xD00;
    self->mUnkD00 = (u8*)self + 0xD00;
    self->mUnkD20 = (u8*)self + 0xD00;
    self->mUnkD18 = (u8*)self + 0xD00;
    self->mUnkD08 = (u8*)self + 0xCC0;
    self->mUnkDC0 = G_71017B7880;
    self->mUnkE48 = 0x0;
    self->mUnkE50 = 0x0;
    self->mUnkE58 = 0x0;
    self->mUnkE60 = 0x0;
    self->mUnkE68 = 0x0;
    self->mUnkE70 = 0x0;
    self->mUnkE78 = 0x0;
    self->mUnkE80 = 0x0;
    Fn_memset((u64)((u64)self + 0xE00), 0x0, 0x41);
    self->mUnkE10 = (u8*)self + 0xE00;
    self->mUnkE00 = (u8*)self + 0xE00;
    self->mUnkE20 = (u8*)self + 0xE00;
    self->mUnkE18 = (u8*)self + 0xE00;
    self->mUnkE08 = (u8*)self + 0xDC0;
    self->mUnkEC0 = G_71017B7880;
    self->mUnkF48 = 0x0;
    self->mUnkF50 = 0x0;
    self->mUnkF58 = 0x0;
    self->mUnkF60 = 0x0;
    self->mUnkF68 = 0x0;
    self->mUnkF70 = 0x0;
    self->mUnkF78 = 0x0;
    self->mUnkF80 = 0x0;
    Fn_memset((u64)((u64)self + 0xF00), 0x0, 0x41);
    self->mUnkF10 = (u8*)self + 0xF00;
    self->mUnkF00 = (u8*)self + 0xF00;
    self->mUnkF20 = (u8*)self + 0xF00;
    self->mUnkF18 = (u8*)self + 0xF00;
    self->mUnkF08 = (u8*)self + 0xEC0;
    self->mUnkFC0 = G_71017B7838;
    self->mUnk1048 = 0x0;
    self->mUnk1050 = 0x0;
    self->mUnk1058 = 0x0;
    self->mUnk1060 = 0x0;
    self->mUnk1068 = 0x0;
    self->mUnk1070 = 0x0;
    self->mUnk1078 = 0x0;
    self->mUnk1080 = 0x0;
    Fn_memset((u64)((u64)self + 0x1000), 0x0, 0x41);
    self->mUnk1010 = (u8*)self + 0x1000;
    self->mUnk1000 = (u8*)self + 0x1000;
    self->mUnk1020 = (u8*)self + 0x1000;
    self->mUnk1018 = (u8*)self + 0x1000;
    u64 t6 = (u64)((u64)((u64)self + 0xC0) + 0x1040ull);
    self->mUnk1008 = (u8*)self + 0xFC0;
    self->mUnk10C0 = G_71017B77F0;
    self->mUnk1148 = 0x0;
    self->mUnk1150 = 0x0;
    self->mUnk1158 = 0x0;
    self->mUnk1160 = 0x0;
    self->mUnk1168 = 0x0;
    self->mUnk1170 = 0x0;
    self->mUnk1178 = 0x0;
    self->mUnk1180 = 0x0;
    Fn_memset(t6, 0x0, 0x41);
    self->mUnk1108 = (u8*)self + 0x10C0;
    u64 t7 = (u64)((u64)((u64)self + 0xC0) + 0x1100ull);
    self->mUnk1110 = t6;
    self->mUnk1100 = t6;
    self->mUnk1120 = t6;
    self->mUnk1118 = t6;
    u64 t8 = (u64)((u64)((u64)self + 0xC0) + 0x1140ull);
    self->mUnk11C0 = G_71017B77A8;
    self->mUnk1248 = 0x0;
    self->mUnk1250 = 0x0;
    self->mUnk1258 = 0x0;
    self->mUnk1260 = 0x0;
    self->mUnk1268 = 0x0;
    self->mUnk1270 = 0x0;
    self->mUnk1278 = 0x0;
    self->mUnk1280 = 0x0;
    Fn_memset(t8, 0x0, 0x41);
    self->mUnk1208 = t7;
    u64 t9 = (u64)((u64)((u64)self + 0xC0) + 0x1200ull);
    self->mUnk1210 = t8;
    self->mUnk1200 = t8;
    self->mUnk1220 = t8;
    self->mUnk1218 = t8;
    u64 t10 = (u64)((u64)((u64)self + 0xC0) + 0x1240ull);
    self->mUnk12C0 = G_71017B77F0;
    self->mUnk1348 = 0x0;
    self->mUnk1350 = 0x0;
    self->mUnk1358 = 0x0;
    self->mUnk1360 = 0x0;
    self->mUnk1368 = 0x0;
    self->mUnk1370 = 0x0;
    self->mUnk1378 = 0x0;
    self->mUnk1380 = 0x0;
    Fn_memset(t10, 0x0, 0x41);
    self->mUnk1310 = t10;
    u64 t11 = (u64)((u64)((u64)self + 0xC0) + 0x1300ull);
    self->mUnk1300 = t10;
    self->mUnk1320 = t10;
    self->mUnk1318 = t10;
    u64 t12 = (u64)((u64)((u64)self + 0xC0) + 0x1340ull);
    self->mUnk1308 = t9;
    self->mUnk13C0 = G_71017B77A8;
    self->mUnk1448 = 0x0;
    self->mUnk1450 = 0x0;
    self->mUnk1458 = 0x0;
    self->mUnk1460 = 0x0;
    self->mUnk1468 = 0x0;
    self->mUnk1470 = 0x0;
    self->mUnk1478 = 0x0;
    self->mUnk1480 = 0x0;
    Fn_memset(t12, 0x0, 0x41);
    self->mUnk1410 = t12;
    u64 t13 = (u64)((u64)((u64)self + 0xC0) + 0x1400ull);
    self->mUnk1400 = t12;
    self->mUnk1420 = t12;
    self->mUnk1418 = t12;
    u64 t14 = (u64)((u64)((u64)self + 0xC0) + 0x1440ull);
    self->mUnk1408 = t11;
    self->mUnk14C0 = G_71017B7760;
    self->mUnk1548 = 0x0;
    self->mUnk1550 = 0x0;
    self->mUnk1558 = 0x0;
    self->mUnk1560 = 0x0;
    self->mUnk1568 = 0x0;
    self->mUnk1570 = 0x0;
    self->mUnk1578 = 0x0;
    self->mUnk1580 = 0x0;
    Fn_memset(t14, 0x0, 0x41);
    self->mUnk1508 = t13;
    u64 t15 = (u64)((u64)((u64)self + 0xC0) + 0x1500ull);
    self->mUnk1510 = t14;
    self->mUnk1500 = t14;
    self->mUnk1520 = t14;
    self->mUnk1518 = t14;
    u64 t16 = (u64)((u64)((u64)self + 0xC0) + 0x1540ull);
    self->mUnk15C0 = G_71017B7760;
    self->mUnk1648 = 0x0;
    self->mUnk1650 = 0x0;
    self->mUnk1658 = 0x0;
    self->mUnk1660 = 0x0;
    self->mUnk1668 = 0x0;
    self->mUnk1670 = 0x0;
    self->mUnk1678 = 0x0;
    self->mUnk1680 = 0x0;
    Fn_memset(t16, 0x0, 0x41);
    self->mUnk1610 = t16;
    u64 t17 = (u64)((u64)((u64)self + 0xC0) + 0x1600ull);
    self->mUnk1600 = t16;
    self->mUnk1620 = t16;
    self->mUnk1618 = t16;
    u64 t18 = (u64)((u64)((u64)self + 0xC0) + 0x1640ull);
    self->mUnk1608 = t15;
    self->mUnk16C0 = G_71017B7718;
    self->mUnk1748 = 0x0;
    self->mUnk1750 = 0x0;
    self->mUnk1758 = 0x0;
    self->mUnk1760 = 0x0;
    self->mUnk1768 = 0x0;
    self->mUnk1770 = 0x0;
    self->mUnk1778 = 0x0;
    self->mUnk1780 = 0x0;
    Fn_memset(t18, 0x0, 0x41);
    self->mUnk1710 = t18;
    u64 t19 = (u64)((u64)((u64)self + 0xC0) + 0x1700ull);
    self->mUnk1700 = t18;
    self->mUnk1720 = t18;
    self->mUnk1718 = t18;
    u64 t20 = (u64)((u64)((u64)self + 0xC0) + 0x1740ull);
    self->mUnk1708 = t17;
    self->mUnk17C0 = G_71017B76D0;
    self->mUnk1848 = 0x0;
    self->mUnk1850 = 0x0;
    self->mUnk1858 = 0x0;
    self->mUnk1860 = 0x0;
    self->mUnk1868 = 0x0;
    self->mUnk1870 = 0x0;
    self->mUnk1878 = 0x0;
    self->mUnk1880 = 0x0;
    Fn_memset(t20, 0x0, 0x41);
    self->mUnk1808 = t19;
    u64 t21 = (u64)((u64)((u64)self + 0xC0) + 0x1800ull);
    self->mUnk1810 = t20;
    self->mUnk1800 = t20;
    self->mUnk1820 = t20;
    self->mUnk1818 = t20;
    u64 t22 = (u64)((u64)((u64)self + 0xC0) + 0x1840ull);
    self->mUnk18C0 = G_71017B76D0;
    self->mUnk1948 = 0x0;
    self->mUnk1950 = 0x0;
    self->mUnk1958 = 0x0;
    self->mUnk1960 = 0x0;
    self->mUnk1968 = 0x0;
    self->mUnk1970 = 0x0;
    self->mUnk1978 = 0x0;
    self->mUnk1980 = 0x0;
    Fn_memset(t22, 0x0, 0x41);
    self->mUnk1910 = t22;
    u64 t23 = (u64)((u64)((u64)self + 0xC0) + 0x1900ull);
    self->mUnk1900 = t22;
    self->mUnk1920 = t22;
    self->mUnk1918 = t22;
    u64 t24 = (u64)((u64)((u64)self + 0xC0) + 0x1940ull);
    self->mUnk1908 = t21;
    self->mUnk19C0 = G_71017B7688;
    self->mUnk1A48 = 0x0;
    self->mUnk1A50 = 0x0;
    self->mUnk1A58 = 0x0;
    self->mUnk1A60 = 0x0;
    self->mUnk1A68 = 0x0;
    self->mUnk1A70 = 0x0;
    self->mUnk1A78 = 0x0;
    self->mUnk1A80 = 0x0;
    Fn_memset(t24, 0x0, 0x41);
    u64 v5 = At<u64>(frame, 0x8);
    u64 v6 = At<u64>(G_71013CF2FC, 0);
    u64 v7 = At<u64>(G_71013CF304, 0);
    u64 t25 = (u64)((u64)((u64)self + 0xC0) + 0x1A00ull);
    At<u8>((void*)t25, 0x20) = 0x0;
    u64 t26 = (u64)((u64)((u64)self + 0xC0) + 0x1A78ull);
    self->mUnk1A10 = t24;
    self->mUnk1A00 = t24;
    self->mUnk1A20 = t24;
    At<u64>((void*)t26, 0xAC) = v7;
    At<u64>((void*)t26, 0xBC) = v7;
    u64 t27 = (u64)((u64)((u64)self + 0xC0) + 0x1B40ull);
    self->mUnk1A18 = t24;
    self->mUnk1A08 = t23;
    self->mUnk1AC0 = 0x0;
    self->mUnk1AC8 = 0x0;
    self->mUnk1AD0 = 0x0;
    self->mUnk1AD8 = 0x0;
    At<u8>((void*)v5, 0x38) = 0x0;
    self->mUnk1AE8 = 0x0;
    self->mUnk1AF0 = 0x0;
    self->mUnk1AF8 = 0x0;
    self->mUnk1B00 = 0x0;
    At<u8>((void*)v5, 0x50) = 0x0;
    At<u8>((void*)v5, 0x68) = 0x0;
    self->mUnk1B50 = 0x0;
    self->mUnk1B58 = 0x0;
    At<u8>((void*)v5, 0x98) = 0x0;
    At<u8>((void*)v5, 0xD8) = 0x0;
    self->mUnk1BC0 = 0x0;
    self->mUnk1BC8 = 0x0;
    self->mUnk1BD0 = 0x0;
    At<u8>((void*)t26, 0xA0) = 0x0;
    self->mUnk1B80 = 0x0;
    self->mUnk1B88 = 0x0;
    self->mUnk1B90 = 0x0;
    self->mUnk1B98 = 0x0;
    At<u64>((void*)t26, 0xA4) = v6;
    At<u64>((void*)t26, 0xB4) = v6;
    Fn_memset(t27, 0x0, 0x58);
    self->mUnk1C58 = 0xFFFFFFFF;
    u64 v8 = At<u64>(G_71013CF390, 0);
    u64 v9 = At<u64>(G_71013CF390, 0x8);
    self->mUnk1C60 = 0x100;
    u64 t28 = (u64)((u64)((u64)self + 0xC0) + 0x1BA4ull);
    u64 l0 = 0x0;
    for (;;) {
        u64 t29 = (u64)(t28 + l0);
        At<u32>((void*)t29, 0x0) = 0xFFFFFFFF;
        At<u64>((void*)t29, 0x4) = v8;
        At<u64>((void*)t29, 0xC) = v9;
        At<u64>((void*)t29, 0x14) = 0x4040000000000000;
        At<u32>((void*)t29, 0x1C) = 0x40400000;
        if ((u64)((u64)l0 + 0x20) != (0x2ull << 12)) {
            l0 = (u64)((u64)l0 + 0x20);
            continue;
        } else {
            break;
        }
    }
    u64 v10 = At<u64>(frame, 0x10);
    u64 t30 = (u64)((u64)(u64)self + 0x3C64ull);
    u64 t31 = (u64)((u64)(u64)self + 0x3CB8ull);
    self->mUnk3C74 = 0x0;
    At<u64>((void*)t30, 0x0) = 0x0;
    At<u64>((void*)t30, 0x8) = 0x0;
    u64 t32 = (u64)((u64)(u64)self + 0x3CD0ull);
    At<u16>((void*)v10, 0x44) = 0x1;
    u64 t33 = (u64)((u64)(u64)self + 0x3CE8ull);
    At<u8>((void*)v10, 0x0) = 0x0;
    self->mUnk3CA8 = t31;
    self->mUnk3CB0 = t31;
    self->mUnk3CB8 = t31;
    self->mUnk3CC0 = t31;
    self->mUnk3CC8 = 0x0;
    self->mUnk3CD0 = 0x0;
    self->mUnk3CD8 = 0x0;
    self->mUnk3CE0 = 0x0;
    At<u8>((void*)v10, 0x46) = 0x0;
    Fn_memset(t33, 0x0, 0x50);
    u64 v11 = At<u64>(G_71013CB294, 0);
    u64 v12 = At<u64>(G_71013CB294, 0);
    u64 v13 = At<u64>(G_71013CB294, 0x8);
    u64 t34 = (u64)((u64)(u64)self + 0x3DD8ull);
    self->mUnk3D40 = v13;
    At<u64>((void*)t32, 0x84) = v13;
    self->mUnk3D68 = v13;
    At<u64>((void*)t32, 0xAC) = v13;
    self->mUnk3D90 = v13;
    u32 v14 = At<u32>(G_71013CB294, 0x10);
    self->mUnk3D38 = v11;
    At<u64>((void*)t32, 0x7C) = v11;
    self->mUnk3D60 = v11;
    At<u64>((void*)t32, 0xA4) = v11;
    self->mUnk3D88 = v11;
    At<u64>((void*)t32, 0xCC) = v12;
    u64 t35 = (u64)((u64)(u64)self + 0x3DBCull);
    self->mUnk3D48 = v14;
    self->mUnk3D5C = v14;
    self->mUnk3D70 = v14;
    self->mUnk3D84 = v14;
    self->mUnk3D98 = v14;
    u64 v15 = At<u64>(G_71013CB294, 0x8);
    u32 v16 = At<u32>(G_71013CB294, 0x10);
    At<u8>((void*)v10, 0x110) = 0x0;
    At<u64>((void*)t32, 0xD4) = v15;
    self->mUnk3DAC = v16;
    u64 t36 = (u64)(self) + 0x3DB4ull;
    At<u64>((void*)t36, 0x0) = 0x0;
    u64 v17 = At<u64>(G_71013C2E70, 0);
    u64 v18 = At<u64>(G_71013C2E78, 0);
    u64 v19 = At<u64>(G_71013C2E78, 0x8);
    At<u64>((void*)t35, 0x10) = v19;
    At<u64>((void*)t35, 0x0) = v17;
    At<u64>((void*)t35, 0x8) = v18;
    u64 t37 = (u64)((u64)(u64)self + 0x3E48ull);
    Fn_memset(t34, 0x0, 0x60);
    self->mUnk3E38 = t37;
    u64 t38 = (u64)((u64)(u64)self + 0x3E80ull);
    self->mUnk3E40 = t37;
    self->mUnk3E48 = t37;
    self->mUnk3E50 = t37;
    self->mUnk3E58 = 0x0;
    At<u8>((void*)v10, 0x1D8) = 0x0;
    Fn_memset(t38, 0x0, 0x4D);
    u64 v20 = At<u64>(frame, 0x18);
    u64 v21 = At<u64>(G_7101877180, 0);
    u64 v22 = At<u64>((void*)v20, 0x0);
    u32 m127;
    if ((u8*)v22 == (u8*)v21) {
        u64 v23 = At<u64>((void*)v20, 0x8);  // cold
        u64 v24 = At<u64>(G_7101877180, 0x8);  // cold
        u32 m66;  // cold
        if ((u8*)v23 != (u8*)v24) {  // cold
            u64 v25 = At<u64>(G_7101877180, 0x10);  // cold
            u32 m63;  // cold
            if ((u8*)v22 == (u8*)v25) {  // cold
                u64 v26 = At<u64>((void*)v20, 0x8);  // cold
                u64 v27 = At<u64>(G_7101877180, 0x18);  // cold
                u32 m32;  // cold
                if ((u8*)v26 != (u8*)v27) {  // cold
                    u64 v28 = At<u64>(G_7101877180, 0x20);  // cold
                    u32 m29;  // cold
                    if ((u8*)v22 == (u8*)v28) {  // cold
                        u64 v29 = At<u64>((void*)v20, 0x8);  // cold
                        u64 v30 = At<u64>(G_7101877180, 0x28);  // cold
                        u32 m15;  // cold
                        if ((u8*)v29 != (u8*)v30) {  // cold
                            u64 v31 = At<u64>(G_7101877180, 0x30);  // cold
                            u32 m12;  // cold
                            if ((u8*)v22 == (u8*)v31) {  // cold
                                u64 v32 = At<u64>((void*)v20, 0x8);  // cold
                                u64 v33 = At<u64>(G_7101877180, 0x38);  // cold
                                u32 m6;  // cold
                                if ((u8*)v32 != (u8*)v33) {  // cold
                                    u64 v34 = At<u64>(G_7101877180, 0x40);  // cold
                                    u32 m4;  // cold
                                    if ((u8*)v22 == (u8*)v34) {  // cold
                                        u64 v35 = At<u64>((void*)v20, 0x8);  // cold
                                        u64 v36 = At<u64>(G_7101877180, 0x48);  // cold
                                        u32 m3;  // cold
                                        if ((u8*)v35 != (u8*)v36) {  // cold
                                            m3 = 0x0;  // cold
                                        } else {
                                            m3 = 0x1;  // cold
                                        }
                                        m4 = m3;  // cold
                                    } else {
                                        m4 = 0x0;  // cold
                                    }
                                    m6 = m4;  // cold
                                } else {
                                    m6 = 0x1;  // cold
                                }
                                m12 = m6;  // cold
                            } else {
                                u64 v37 = At<u64>(G_7101877180, 0x40);  // cold
                                u32 m9;  // cold
                                if ((u8*)v22 == (u8*)v37) {  // cold
                                    u64 v38 = At<u64>((void*)v20, 0x8);  // cold
                                    u64 v39 = At<u64>(G_7101877180, 0x48);  // cold
                                    u32 m8;  // cold
                                    if ((u8*)v38 != (u8*)v39) {  // cold
                                        m8 = 0x0;  // cold
                                    } else {
                                        m8 = 0x1;  // cold
                                    }
                                    m9 = m8;  // cold
                                } else {
                                    m9 = 0x0;  // cold
                                }
                                m12 = m9;  // cold
                            }
                            m15 = m12;  // cold
                        } else {
                            m15 = 0x1;  // cold
                        }
                        m29 = m15;  // cold
                    } else {
                        u64 v40 = At<u64>(G_7101877180, 0x30);  // cold
                        u32 m26;  // cold
                        if ((u8*)v22 == (u8*)v40) {  // cold
                            u64 v41 = At<u64>((void*)v20, 0x8);  // cold
                            u64 v42 = At<u64>(G_7101877180, 0x38);  // cold
                            u32 m20;  // cold
                            if ((u8*)v41 != (u8*)v42) {  // cold
                                u64 v43 = At<u64>(G_7101877180, 0x40);  // cold
                                u32 m18;  // cold
                                if ((u8*)v22 == (u8*)v43) {  // cold
                                    u64 v44 = At<u64>((void*)v20, 0x8);  // cold
                                    u64 v45 = At<u64>(G_7101877180, 0x48);  // cold
                                    u32 m17;  // cold
                                    if ((u8*)v44 != (u8*)v45) {  // cold
                                        m17 = 0x0;  // cold
                                    } else {
                                        m17 = 0x1;  // cold
                                    }
                                    m18 = m17;  // cold
                                } else {
                                    m18 = 0x0;  // cold
                                }
                                m20 = m18;  // cold
                            } else {
                                m20 = 0x1;  // cold
                            }
                            m26 = m20;  // cold
                        } else {
                            u64 v46 = At<u64>(G_7101877180, 0x40);  // cold
                            u32 m23;  // cold
                            if ((u8*)v22 == (u8*)v46) {  // cold
                                u64 v47 = At<u64>((void*)v20, 0x8);  // cold
                                u64 v48 = At<u64>(G_7101877180, 0x48);  // cold
                                u32 m22;  // cold
                                if ((u8*)v47 != (u8*)v48) {  // cold
                                    m22 = 0x0;  // cold
                                } else {
                                    m22 = 0x1;  // cold
                                }
                                m23 = m22;  // cold
                            } else {
                                m23 = 0x0;  // cold
                            }
                            m26 = m23;  // cold
                        }
                        m29 = m26;  // cold
                    }
                    m32 = m29;  // cold
                } else {
                    m32 = 0x1;  // cold
                }
                m63 = m32;  // cold
            } else {
                u64 v49 = At<u64>(G_7101877180, 0x20);  // cold
                u32 m60;  // cold
                if ((u8*)v22 == (u8*)v49) {  // cold
                    u64 v50 = At<u64>((void*)v20, 0x8);  // cold
                    u64 v51 = At<u64>(G_7101877180, 0x28);  // cold
                    u32 m46;  // cold
                    if ((u8*)v50 != (u8*)v51) {  // cold
                        u64 v52 = At<u64>(G_7101877180, 0x30);  // cold
                        u32 m43;  // cold
                        if ((u8*)v22 == (u8*)v52) {  // cold
                            u64 v53 = At<u64>((void*)v20, 0x8);  // cold
                            u64 v54 = At<u64>(G_7101877180, 0x38);  // cold
                            u32 m37;  // cold
                            if ((u8*)v53 != (u8*)v54) {  // cold
                                u64 v55 = At<u64>(G_7101877180, 0x40);  // cold
                                u32 m35;  // cold
                                if ((u8*)v22 == (u8*)v55) {  // cold
                                    u64 v56 = At<u64>((void*)v20, 0x8);  // cold
                                    u64 v57 = At<u64>(G_7101877180, 0x48);  // cold
                                    u32 m34;  // cold
                                    if ((u8*)v56 != (u8*)v57) {  // cold
                                        m34 = 0x0;  // cold
                                    } else {
                                        m34 = 0x1;  // cold
                                    }
                                    m35 = m34;  // cold
                                } else {
                                    m35 = 0x0;  // cold
                                }
                                m37 = m35;  // cold
                            } else {
                                m37 = 0x1;  // cold
                            }
                            m43 = m37;  // cold
                        } else {
                            u64 v58 = At<u64>(G_7101877180, 0x40);  // cold
                            u32 m40;  // cold
                            if ((u8*)v22 == (u8*)v58) {  // cold
                                u64 v59 = At<u64>((void*)v20, 0x8);  // cold
                                u64 v60 = At<u64>(G_7101877180, 0x48);  // cold
                                u32 m39;  // cold
                                if ((u8*)v59 != (u8*)v60) {  // cold
                                    m39 = 0x0;  // cold
                                } else {
                                    m39 = 0x1;  // cold
                                }
                                m40 = m39;  // cold
                            } else {
                                m40 = 0x0;  // cold
                            }
                            m43 = m40;  // cold
                        }
                        m46 = m43;  // cold
                    } else {
                        m46 = 0x1;  // cold
                    }
                    m60 = m46;  // cold
                } else {
                    u64 v61 = At<u64>(G_7101877180, 0x30);  // cold
                    u32 m57;  // cold
                    if ((u8*)v22 == (u8*)v61) {  // cold
                        u64 v62 = At<u64>((void*)v20, 0x8);  // cold
                        u64 v63 = At<u64>(G_7101877180, 0x38);  // cold
                        u32 m51;  // cold
                        if ((u8*)v62 != (u8*)v63) {  // cold
                            u64 v64 = At<u64>(G_7101877180, 0x40);  // cold
                            u32 m49;  // cold
                            if ((u8*)v22 == (u8*)v64) {  // cold
                                u64 v65 = At<u64>((void*)v20, 0x8);  // cold
                                u64 v66 = At<u64>(G_7101877180, 0x48);  // cold
                                u32 m48;  // cold
                                if ((u8*)v65 != (u8*)v66) {  // cold
                                    m48 = 0x0;  // cold
                                } else {
                                    m48 = 0x1;  // cold
                                }
                                m49 = m48;  // cold
                            } else {
                                m49 = 0x0;  // cold
                            }
                            m51 = m49;  // cold
                        } else {
                            m51 = 0x1;  // cold
                        }
                        m57 = m51;  // cold
                    } else {
                        u64 v67 = At<u64>(G_7101877180, 0x40);  // cold
                        u32 m54;  // cold
                        if ((u8*)v22 == (u8*)v67) {  // cold
                            u64 v68 = At<u64>((void*)v20, 0x8);  // cold
                            u64 v69 = At<u64>(G_7101877180, 0x48);  // cold
                            u32 m53;  // cold
                            if ((u8*)v68 != (u8*)v69) {  // cold
                                m53 = 0x0;  // cold
                            } else {
                                m53 = 0x1;  // cold
                            }
                            m54 = m53;  // cold
                        } else {
                            m54 = 0x0;  // cold
                        }
                        m57 = m54;  // cold
                    }
                    m60 = m57;  // cold
                }
                m63 = m60;  // cold
            }
            m66 = m63;  // cold
        } else {
            m66 = 0x1;  // cold
        }
        m127 = m66;  // cold
    } else {
        u64 v70 = At<u64>(G_7101877180, 0x10);
        u32 m125;
        if ((u8*)v22 == (u8*)v70) {
            u64 v71 = At<u64>((void*)v20, 0x8);  // cold
            u64 v72 = At<u64>(G_7101877180, 0x18);  // cold
            u32 m97;  // cold
            if ((u8*)v71 != (u8*)v72) {  // cold
                u64 v73 = At<u64>(G_7101877180, 0x20);  // cold
                u32 m94;  // cold
                if ((u8*)v22 == (u8*)v73) {  // cold
                    u64 v74 = At<u64>((void*)v20, 0x8);  // cold
                    u64 v75 = At<u64>(G_7101877180, 0x28);  // cold
                    u32 m80;  // cold
                    if ((u8*)v74 != (u8*)v75) {  // cold
                        u64 v76 = At<u64>(G_7101877180, 0x30);  // cold
                        u32 m77;  // cold
                        if ((u8*)v22 == (u8*)v76) {  // cold
                            u64 v77 = At<u64>((void*)v20, 0x8);  // cold
                            u64 v78 = At<u64>(G_7101877180, 0x38);  // cold
                            u32 m71;  // cold
                            if ((u8*)v77 != (u8*)v78) {  // cold
                                u64 v79 = At<u64>(G_7101877180, 0x40);  // cold
                                u32 m69;  // cold
                                if ((u8*)v22 == (u8*)v79) {  // cold
                                    u64 v80 = At<u64>((void*)v20, 0x8);  // cold
                                    u64 v81 = At<u64>(G_7101877180, 0x48);  // cold
                                    u32 m68;  // cold
                                    if ((u8*)v80 != (u8*)v81) {  // cold
                                        m68 = 0x0;  // cold
                                    } else {
                                        m68 = 0x1;  // cold
                                    }
                                    m69 = m68;  // cold
                                } else {
                                    m69 = 0x0;  // cold
                                }
                                m71 = m69;  // cold
                            } else {
                                m71 = 0x1;  // cold
                            }
                            m77 = m71;  // cold
                        } else {
                            u64 v82 = At<u64>(G_7101877180, 0x40);  // cold
                            u32 m74;  // cold
                            if ((u8*)v22 == (u8*)v82) {  // cold
                                u64 v83 = At<u64>((void*)v20, 0x8);  // cold
                                u64 v84 = At<u64>(G_7101877180, 0x48);  // cold
                                u32 m73;  // cold
                                if ((u8*)v83 != (u8*)v84) {  // cold
                                    m73 = 0x0;  // cold
                                } else {
                                    m73 = 0x1;  // cold
                                }
                                m74 = m73;  // cold
                            } else {
                                m74 = 0x0;  // cold
                            }
                            m77 = m74;  // cold
                        }
                        m80 = m77;  // cold
                    } else {
                        m80 = 0x1;  // cold
                    }
                    m94 = m80;  // cold
                } else {
                    u64 v85 = At<u64>(G_7101877180, 0x30);  // cold
                    u32 m91;  // cold
                    if ((u8*)v22 == (u8*)v85) {  // cold
                        u64 v86 = At<u64>((void*)v20, 0x8);  // cold
                        u64 v87 = At<u64>(G_7101877180, 0x38);  // cold
                        u32 m85;  // cold
                        if ((u8*)v86 != (u8*)v87) {  // cold
                            u64 v88 = At<u64>(G_7101877180, 0x40);  // cold
                            u32 m83;  // cold
                            if ((u8*)v22 == (u8*)v88) {  // cold
                                u64 v89 = At<u64>((void*)v20, 0x8);  // cold
                                u64 v90 = At<u64>(G_7101877180, 0x48);  // cold
                                u32 m82;  // cold
                                if ((u8*)v89 != (u8*)v90) {  // cold
                                    m82 = 0x0;  // cold
                                } else {
                                    m82 = 0x1;  // cold
                                }
                                m83 = m82;  // cold
                            } else {
                                m83 = 0x0;  // cold
                            }
                            m85 = m83;  // cold
                        } else {
                            m85 = 0x1;  // cold
                        }
                        m91 = m85;  // cold
                    } else {
                        u64 v91 = At<u64>(G_7101877180, 0x40);  // cold
                        u32 m88;  // cold
                        if ((u8*)v22 == (u8*)v91) {  // cold
                            u64 v92 = At<u64>((void*)v20, 0x8);  // cold
                            u64 v93 = At<u64>(G_7101877180, 0x48);  // cold
                            u32 m87;  // cold
                            if ((u8*)v92 != (u8*)v93) {  // cold
                                m87 = 0x0;  // cold
                            } else {
                                m87 = 0x1;  // cold
                            }
                            m88 = m87;  // cold
                        } else {
                            m88 = 0x0;  // cold
                        }
                        m91 = m88;  // cold
                    }
                    m94 = m91;  // cold
                }
                m97 = m94;  // cold
            } else {
                m97 = 0x1;  // cold
            }
            m125 = m97;  // cold
        } else {
            u64 v94 = At<u64>(G_7101877180, 0x20);
            u32 m123;
            if ((u8*)v22 == (u8*)v94) {
                u64 v95 = At<u64>((void*)v20, 0x8);  // cold
                u64 v96 = At<u64>(G_7101877180, 0x28);  // cold
                u32 m111;  // cold
                if ((u8*)v95 != (u8*)v96) {  // cold
                    u64 v97 = At<u64>(G_7101877180, 0x30);  // cold
                    u32 m108;  // cold
                    if ((u8*)v22 == (u8*)v97) {  // cold
                        u64 v98 = At<u64>((void*)v20, 0x8);  // cold
                        u64 v99 = At<u64>(G_7101877180, 0x38);  // cold
                        u32 m102;  // cold
                        if ((u8*)v98 != (u8*)v99) {  // cold
                            u64 v100 = At<u64>(G_7101877180, 0x40);  // cold
                            u32 m100;  // cold
                            if ((u8*)v22 == (u8*)v100) {  // cold
                                u64 v101 = At<u64>((void*)v20, 0x8);  // cold
                                u64 v102 = At<u64>(G_7101877180, 0x48);  // cold
                                u32 m99;  // cold
                                if ((u8*)v101 != (u8*)v102) {  // cold
                                    m99 = 0x0;  // cold
                                } else {
                                    m99 = 0x1;  // cold
                                }
                                m100 = m99;  // cold
                            } else {
                                m100 = 0x0;  // cold
                            }
                            m102 = m100;  // cold
                        } else {
                            m102 = 0x1;  // cold
                        }
                        m108 = m102;  // cold
                    } else {
                        u64 v103 = At<u64>(G_7101877180, 0x40);  // cold
                        u32 m105;  // cold
                        if ((u8*)v22 == (u8*)v103) {  // cold
                            u64 v104 = At<u64>((void*)v20, 0x8);  // cold
                            u64 v105 = At<u64>(G_7101877180, 0x48);  // cold
                            u32 m104;  // cold
                            if ((u8*)v104 != (u8*)v105) {  // cold
                                m104 = 0x0;  // cold
                            } else {
                                m104 = 0x1;  // cold
                            }
                            m105 = m104;  // cold
                        } else {
                            m105 = 0x0;  // cold
                        }
                        m108 = m105;  // cold
                    }
                    m111 = m108;  // cold
                } else {
                    m111 = 0x1;  // cold
                }
                m123 = m111;  // cold
            } else {
                u64 v106 = At<u64>(G_7101877180, 0x30);
                u32 m121;
                if ((u8*)v22 == (u8*)v106) {
                    u64 v107 = At<u64>((void*)v20, 0x8);  // cold
                    u64 v108 = At<u64>(G_7101877180, 0x38);  // cold
                    u32 m116;  // cold
                    if ((u8*)v107 != (u8*)v108) {  // cold
                        u64 v109 = At<u64>(G_7101877180, 0x40);  // cold
                        u32 m114;  // cold
                        if ((u8*)v22 == (u8*)v109) {  // cold
                            u64 v110 = At<u64>((void*)v20, 0x8);  // cold
                            u64 v111 = At<u64>(G_7101877180, 0x48);  // cold
                            u32 m113;  // cold
                            if ((u8*)v110 != (u8*)v111) {  // cold
                                m113 = 0x0;  // cold
                            } else {
                                m113 = 0x1;  // cold
                            }
                            m114 = m113;  // cold
                        } else {
                            m114 = 0x0;  // cold
                        }
                        m116 = m114;  // cold
                    } else {
                        m116 = 0x1;  // cold
                    }
                    m121 = m116;  // cold
                } else {
                    u64 v112 = At<u64>(G_7101877180, 0x40);
                    u32 m119;
                    if ((u8*)v22 == (u8*)v112) {
                        u64 v113 = At<u64>((void*)v20, 0x8);  // cold
                        u64 v114 = At<u64>(G_7101877180, 0x48);  // cold
                        u32 m118;  // cold
                        if ((u8*)v113 != (u8*)v114) {  // cold
                            m118 = 0x0;  // cold
                        } else {
                            m118 = 0x1;  // cold
                        }
                        m119 = m118;  // cold
                    } else {
                        m119 = 0x0;
                    }
                    m121 = m119;
                }
                m123 = m121;
            }
            m125 = m123;
        }
        m127 = m125;
    }
    At<u8>((void*)v10, 0x22D) = (u8)m127;
    u64 t39 = (u64)((u64)(u64)self + 0x3ECEull);
    self->mUnk3EE8 = 0x0;
    At<u64>((void*)t39, 0x0) = 0x0;
    At<u64>((void*)t39, 0x8) = 0x0;
    At<u16>((void*)t39, 0x10) = 0x0;
    self->mUnk3EE0 = 0x1;
    u64 t40 = (u64)((u64)(u64)self + 0x3F68ull);
    self->mUnk3EF0 = 0x0;
    self->mUnk3EF8 = 0x0;
    self->mUnk3F00 = 0x0;
    self->mUnk3F08 = 0x0;
    self->mUnk3F10 = 0x0;
    self->mUnk3F18 = 0x0;
    self->mUnk3F20 = 0x0;
    self->mUnk3F28 = 0x0;
    self->mUnk3F30 = 0x0;
    self->mUnk3F38 = 0x0;
    self->mUnk3F40 = 0x0;
    self->mUnk3F48 = 0x0;
    self->mUnk3F50 = 0x0;
    self->mUnk3F58 = 0x0;
    self->mUnk3F60 = 0x0;
    Fn_71008AC830(t40, 0x384, 0x1);
    u64 v115 = At<u64>(G_7101823E28, 0);
    self->mUnk3FF0 = t40;
    u64 v116 = At<u64>(G_7101823E30, 0);
    self->mUnk4000 = 0x0;
    self->mUnk4008 = 0x0;
    self->mUnk4010 = t40;
    self->mUnk4020 = 0x0;
    self->mUnk4028 = 0x0;
    self->mUnk4030 = 0x0;
    self->mUnk4038 = v4;
    self->mUnk3FF8 = v115;
    self->mUnk4018 = v116;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk4048 = 0x0;
    u64 t45 = (u64)((u64)(u64)self + 0x4040ull);
    self->mUnk4040 = 0x0;
    At<u32>((void*)t45, 0x10) = 0x0;
    At<u8>((void*)v5, 0x0) = 0x1;
    u64 v117 = At<u64>(G_7101874DF8, 0);
    u64 v118 = At<u64>((void*)v117, 0x40);
    u64 v119 = (u64)(s32)At<u32>((void*)v117, 0x38);
    u64 t46 = (u64)&((Stride<16>*)(v118))[v119];
    u64 r34 = Fn_GuidFind(v118, t46, v20);
    u64 v120 = At<u64>((void*)v117, 0x40);
    u64 v121 = (u64)(s32)At<u32>((void*)v117, 0x38);
    u64 t47 = (u64)&((Stride<16>*)(v120))[v121];
    u64 v122 = At<u64>((void*)v117, 0x50);
    if (!(((u8*)r34 != (u8*)t47) ? v122 == 0x0ull : 1)) {
        u64 t48 = (u64)(r34 - v120);
        u64 t49 = (u64)&((Stride<16>*)(v122))[t48];
        u64 v123 = At<u64>((void*)t49, 0x1C);
        u64 v124 = At<u64>((void*)t49, 0x24);
        self->mUnk20 = v123;
        self->mUnk28 = v124;
        u32 v125 = (u32)At<u8>((void*)t49, 0x7E);
        At<u8>((void*)v10, 0x233) = (u8)v125;
    }
    u64 v126 = At<u64>(G_710187C9A0, 0);
    if (!(v126 == 0)) {
        u64 v127 = self->mUnk10;
        u64 v128 = self->mUnk18;
        u32 v129 = self->mUnk3DB4;
        u64 l1 = 0x0;
        u64 l2 = (u64)((u64)v126 + 0x30);
        u64 l3 = 0xFFFFFFFF;
        u64 l4 = 0xFFFFFFFF;
        for (;;) {
            u64 v130 = At<u64>((void*)l2, -0x10);
            u64 v131 = At<u64>((void*)l2, -0x8);
            if (((u8*)v127 == (u8*)v130) ? (u8*)v128 == (u8*)v131 : 0) {
                At<u8>((void*)l2, 0x0) = (u8)v129;
                break;
            } else {
                u64 m134;
                if ((u32)((u32)l3 + 0x1u) != 0) {
                    m134 = l3;
                } else {
                    u32 t50 = (u32)((v131 == 0x0ull) ? (u32)l1 : ~0x0u);
                    u32 t51 = (u32)((v130 != 0x0ull) ? 0xFFFFFFFFu : t50);
                    m134 = (u64)t51;
                }
                u64 m136;
                if ((u32)((u32)l4 + 0x1u) != 0) {
                    m136 = l4;
                } else {
                    u64 t52 = (u64)(v130 | v131);
                    u32 m135;
                    if (t52 == 0) {
                        m135 = 0xFFFFFFFF;
                    } else {
                        u32 v132 = (u32)At<u8>((void*)l2, 0x0);
                        u32 t53 = (u32)((v132 == 0x7u) ? (u32)l1 : ~0x0u);
                        m135 = t53;
                    }
                    m136 = (u64)m135;
                }
                if ((u64)((u64)l1 + 0x1) != 0x20ull) {
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)((u64)l2 + 0x14);
                    u64 nl3 = m134;
                    u64 nl4 = m136;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    u32 t54 = (u32)(((u32)((u32)m134 + 0x1u) == 0) ? (u32)m136 : (u32)m134);
                    if ((u32)(t54 + 0x1u) == 0) {
                        break;
                    } else {
                        u64 t55 = (u64)(v126 + (u64)(s64)(s32)t54 * (u64)(s64)(s32)0x14u);
                        At<u8>((void*)t55, 0x30) = (u8)v129;
                        At<u64>((void*)t55, 0x20) = v127;
                        At<u64>((void*)t55, 0x28) = v128;
                        break;
                    }
                }
            }
        }
    }
}
