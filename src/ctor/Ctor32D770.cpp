// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71013C2D38[] __asm__("g_71013C2D38");
extern u8 G_7101777C78[] __asm__("g_7101777C78");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
void Fn_710032EBA4(u64, void*) __asm__("Fn_710032EBA4");
f32 Fn_710032F64C(u64) __asm__("Fn_710032F64C");
Pair2 Fn_71003E019C(void*, void*) __asm__("Fn_71003E019C");
void Fn_71003E19C0(void*, void*) __asm__("Fn_71003E19C0");
void Fn_7100D68BFC(void*, u64) __asm__("Fn_7100D68BFC");
Pair2 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Pair2 Fn_b5_Dtor3E2064(u64, u64) __asm__("_ZN2b510Dtor3E2064D1Ev");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj32D770 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    void* mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u16 mUnk7C;  // 0x7C
    u8 mPad7E[0x2];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x20];
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x2];
    u8 mUnkAF;  // 0xAF
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0x10];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x30];
    u16 mUnk118;  // 0x118
    u8 mPad11A[0x2];
    u32 mUnk11C;  // 0x11C
    u8 mPad120[0x40];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x18];
    u32 mUnk17C;  // 0x17C
    u32 mUnk180;  // 0x180
    u8 mPad184[0xC];
    u64 mUnk190;  // 0x190
    u64 mUnk198;  // 0x198
    u64 mUnk1A0;  // 0x1A0
    void* mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u32 mUnk1E0;  // 0x1E0
    u16 mUnk1E4;  // 0x1E4
    u8 mPad1E6[0x2];
    u64 mUnk1E8;  // 0x1E8
    u32 mUnk1F0;  // 0x1F0
    u8 mPad1F4[0x20];
    u8 mUnk214;  // 0x214
    u8 mPad215[0x2];
    u8 mUnk217;  // 0x217
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x10];
    u32 mUnk24C;  // 0x24C
    u8 mPad250[0x30];
    u16 mUnk280;  // 0x280
    u8 mPad282[0x2];
    u32 mUnk284;  // 0x284
    u8 mPad288[0x40];
    u32 mUnk2C8;  // 0x2C8
    u8 mPad2CC[0x18];
    u32 mUnk2E4;  // 0x2E4
    u32 mUnk2E8;  // 0x2E8
    u8 mPad2EC[0xC];
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    void* mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u64 mUnk328;  // 0x328
    u64 mUnk330;  // 0x330
    u64 mUnk338;  // 0x338
    u64 mUnk340;  // 0x340
    u32 mUnk348;  // 0x348
    u16 mUnk34C;  // 0x34C
    u8 mPad34E[0x2];
    u64 mUnk350;  // 0x350
    u32 mUnk358;  // 0x358
    u8 mPad35C[0x20];
    u8 mUnk37C;  // 0x37C
    u8 mPad37D[0x2];
    u8 mUnk37F;  // 0x37F
    u64 mUnk380;  // 0x380
    u64 mUnk388;  // 0x388
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    u32 mUnk3A0;  // 0x3A0
    u8 mPad3A4[0x10];
    u32 mUnk3B4;  // 0x3B4
    u8 mPad3B8[0x30];
    u16 mUnk3E8;  // 0x3E8
    u8 mPad3EA[0x2];
    u32 mUnk3EC;  // 0x3EC
    u8 mPad3F0[0x40];
    u32 mUnk430;  // 0x430
    u8 mPad434[0x18];
    u32 mUnk44C;  // 0x44C
    u32 mUnk450;  // 0x450
    u8 mPad454[0xC];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    void* mUnk478;  // 0x478
    u64 mUnk480;  // 0x480
    u64 mUnk488;  // 0x488
    u64 mUnk490;  // 0x490
    u64 mUnk498;  // 0x498
    u64 mUnk4A0;  // 0x4A0
    u64 mUnk4A8;  // 0x4A8
    u32 mUnk4B0;  // 0x4B0
    u16 mUnk4B4;  // 0x4B4
    u8 mPad4B6[0x2];
    u64 mUnk4B8;  // 0x4B8
    u32 mUnk4C0;  // 0x4C0
    u8 mPad4C4[0x20];
    u8 mUnk4E4;  // 0x4E4
    u8 mPad4E5[0x2];
    u8 mUnk4E7;  // 0x4E7
    u64 mUnk4E8;  // 0x4E8
    u64 mUnk4F0;  // 0x4F0
    u64 mUnk4F8;  // 0x4F8
    u64 mUnk500;  // 0x500
    u32 mUnk508;  // 0x508
    u8 mPad50C[0x10];
    u32 mUnk51C;  // 0x51C
    u8 mPad520[0x30];
    u16 mUnk550;  // 0x550
    u8 mPad552[0x2];
    u32 mUnk554;  // 0x554
    u8 mPad558[0x40];
    u32 mUnk598;  // 0x598
    u8 mPad59C[0x18];
    u32 mUnk5B4;  // 0x5B4
    u32 mUnk5B8;  // 0x5B8
    u8 mPad5BC[0xC];
    u64 mUnk5C8;  // 0x5C8
    u64 mUnk5D0;  // 0x5D0
    u64 mUnk5D8;  // 0x5D8
    void* mUnk5E0;  // 0x5E0
    u64 mUnk5E8;  // 0x5E8
    u64 mUnk5F0;  // 0x5F0
    u64 mUnk5F8;  // 0x5F8
    u64 mUnk600;  // 0x600
    u64 mUnk608;  // 0x608
    u64 mUnk610;  // 0x610
    u32 mUnk618;  // 0x618
    u16 mUnk61C;  // 0x61C
    u8 mPad61E[0x2];
    u64 mUnk620;  // 0x620
    u32 mUnk628;  // 0x628
    u8 mPad62C[0x20];
    u8 mUnk64C;  // 0x64C
    u8 mPad64D[0x2];
    u8 mUnk64F;  // 0x64F
    u64 mUnk650;  // 0x650
    u64 mUnk658;  // 0x658
    u64 mUnk660;  // 0x660
    u64 mUnk668;  // 0x668
    u32 mUnk670;  // 0x670
    u8 mPad674[0x10];
    u32 mUnk684;  // 0x684
    u8 mPad688[0x30];
    u16 mUnk6B8;  // 0x6B8
    u8 mPad6BA[0x2];
    u32 mUnk6BC;  // 0x6BC
    u8 mPad6C0[0x40];
    u32 mUnk700;  // 0x700
    u8 mPad704[0x18];
    u32 mUnk71C;  // 0x71C
    u32 mUnk720;  // 0x720
    u8 mPad724[0xC];
    u64 mUnk730;  // 0x730
    u64 mUnk738;  // 0x738
    u64 mUnk740;  // 0x740
    void* mUnk748;  // 0x748
    u64 mUnk750;  // 0x750
    u64 mUnk758;  // 0x758
    u64 mUnk760;  // 0x760
    u64 mUnk768;  // 0x768
    u64 mUnk770;  // 0x770
    u64 mUnk778;  // 0x778
    u32 mUnk780;  // 0x780
    u16 mUnk784;  // 0x784
    u8 mPad786[0x2];
    u64 mUnk788;  // 0x788
    u32 mUnk790;  // 0x790
    u8 mPad794[0x20];
    u8 mUnk7B4;  // 0x7B4
    u8 mPad7B5[0x2];
    u8 mUnk7B7;  // 0x7B7
    u64 mUnk7B8;  // 0x7B8
    u64 mUnk7C0;  // 0x7C0
    u64 mUnk7C8;  // 0x7C8
    u64 mUnk7D0;  // 0x7D0
    u32 mUnk7D8;  // 0x7D8
    u8 mPad7DC[0x10];
    u32 mUnk7EC;  // 0x7EC
    u8 mPad7F0[0x30];
    u16 mUnk820;  // 0x820
    u8 mPad822[0x2];
    u32 mUnk824;  // 0x824
    u8 mPad828[0x40];
    u32 mUnk868;  // 0x868
    u8 mPad86C[0x18];
    u32 mUnk884;  // 0x884
    u32 mUnk888;  // 0x888
    u8 mPad88C[0xC];
    u64 mUnk898;  // 0x898
    u64 mUnk8A0;  // 0x8A0
    u64 mUnk8A8;  // 0x8A8
    void* mUnk8B0;  // 0x8B0
    u64 mUnk8B8;  // 0x8B8
    u64 mUnk8C0;  // 0x8C0
    u64 mUnk8C8;  // 0x8C8
    u64 mUnk8D0;  // 0x8D0
    u64 mUnk8D8;  // 0x8D8
    u64 mUnk8E0;  // 0x8E0
    u32 mUnk8E8;  // 0x8E8
    u16 mUnk8EC;  // 0x8EC
    u8 mPad8EE[0x2];
    u64 mUnk8F0;  // 0x8F0
    u32 mUnk8F8;  // 0x8F8
    u8 mPad8FC[0x20];
    u8 mUnk91C;  // 0x91C
    u8 mPad91D[0x2];
    u8 mUnk91F;  // 0x91F
    u64 mUnk920;  // 0x920
    u64 mUnk928;  // 0x928
    u64 mUnk930;  // 0x930
    u64 mUnk938;  // 0x938
    u32 mUnk940;  // 0x940
    u8 mPad944[0x10];
    u32 mUnk954;  // 0x954
    u8 mPad958[0x30];
    u16 mUnk988;  // 0x988
    u8 mPad98A[0x2];
    u32 mUnk98C;  // 0x98C
    u8 mPad990[0x40];
    u32 mUnk9D0;  // 0x9D0
    u8 mPad9D4[0x18];
    u32 mUnk9EC;  // 0x9EC
    u32 mUnk9F0;  // 0x9F0
    u8 mPad9F4[0xC];
    u64 mUnkA00;  // 0xA00
    u64 mUnkA08;  // 0xA08
    u64 mUnkA10;  // 0xA10
    void* mUnkA18;  // 0xA18
    u64 mUnkA20;  // 0xA20
    u64 mUnkA28;  // 0xA28
    u64 mUnkA30;  // 0xA30
    u64 mUnkA38;  // 0xA38
    u64 mUnkA40;  // 0xA40
    u64 mUnkA48;  // 0xA48
    u32 mUnkA50;  // 0xA50
    u16 mUnkA54;  // 0xA54
    u8 mPadA56[0x2];
    u64 mUnkA58;  // 0xA58
    u32 mUnkA60;  // 0xA60
    u8 mPadA64[0x20];
    u8 mUnkA84;  // 0xA84
    u8 mPadA85[0x2];
    u8 mUnkA87;  // 0xA87
    u64 mUnkA88;  // 0xA88
    u64 mUnkA90;  // 0xA90
    u64 mUnkA98;  // 0xA98
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x10];
    u32 mUnkABC;  // 0xABC
    u8 mPadAC0[0x30];
    u16 mUnkAF0;  // 0xAF0
    u8 mPadAF2[0x2];
    u32 mUnkAF4;  // 0xAF4
    u8 mPadAF8[0x40];
    u32 mUnkB38;  // 0xB38
    u8 mPadB3C[0x18];
    u32 mUnkB54;  // 0xB54
    u32 mUnkB58;  // 0xB58
    u8 mPadB5C[0xC];
    u64 mUnkB68;  // 0xB68
    u64 mUnkB70;  // 0xB70
    u64 mUnkB78;  // 0xB78
    void* mUnkB80;  // 0xB80
    u64 mUnkB88;  // 0xB88
    u64 mUnkB90;  // 0xB90
    u64 mUnkB98;  // 0xB98
    u64 mUnkBA0;  // 0xBA0
    u64 mUnkBA8;  // 0xBA8
    u64 mUnkBB0;  // 0xBB0
    u32 mUnkBB8;  // 0xBB8
    u16 mUnkBBC;  // 0xBBC
    u8 mPadBBE[0x2];
    u64 mUnkBC0;  // 0xBC0
    u32 mUnkBC8;  // 0xBC8
    u8 mPadBCC[0x20];
    u8 mUnkBEC;  // 0xBEC
    u8 mPadBED[0x2];
    u8 mUnkBEF;  // 0xBEF
    u64 mUnkBF0;  // 0xBF0
    u64 mUnkBF8;  // 0xBF8
    u64 mUnkC00;  // 0xC00
    u64 mUnkC08;  // 0xC08
    u32 mUnkC10;  // 0xC10
    u8 mPadC14[0x10];
    u32 mUnkC24;  // 0xC24
    u8 mPadC28[0x30];
    u16 mUnkC58;  // 0xC58
    u8 mPadC5A[0x2];
    u32 mUnkC5C;  // 0xC5C
    u8 mPadC60[0x40];
    u32 mUnkCA0;  // 0xCA0
    u8 mPadCA4[0x18];
    u32 mUnkCBC;  // 0xCBC
    u32 mUnkCC0;  // 0xCC0
    u8 mPadCC4[0xC];
    u64 mUnkCD0;  // 0xCD0
    u64 mUnkCD8;  // 0xCD8
    u64 mUnkCE0;  // 0xCE0
    void* mUnkCE8;  // 0xCE8
    u64 mUnkCF0;  // 0xCF0
    u64 mUnkCF8;  // 0xCF8
    u64 mUnkD00;  // 0xD00
    u64 mUnkD08;  // 0xD08
    u64 mUnkD10;  // 0xD10
    u64 mUnkD18;  // 0xD18
    u32 mUnkD20;  // 0xD20
    u16 mUnkD24;  // 0xD24
    u8 mPadD26[0x2];
    u64 mUnkD28;  // 0xD28
    u32 mUnkD30;  // 0xD30
    u8 mPadD34[0x20];
    u8 mUnkD54;  // 0xD54
    u8 mPadD55[0x2];
    u8 mUnkD57;  // 0xD57
    u64 mUnkD58;  // 0xD58
    u64 mUnkD60;  // 0xD60
    u64 mUnkD68;  // 0xD68
    u64 mUnkD70;  // 0xD70
    u32 mUnkD78;  // 0xD78
    u8 mPadD7C[0x10];
    u32 mUnkD8C;  // 0xD8C
    u8 mPadD90[0x30];
    u16 mUnkDC0;  // 0xDC0
    u8 mPadDC2[0x2];
    u32 mUnkDC4;  // 0xDC4
    u8 mPadDC8[0x40];
    u32 mUnkE08;  // 0xE08
    u8 mPadE0C[0x18];
    u32 mUnkE24;  // 0xE24
    u32 mUnkE28;  // 0xE28
    u8 mPadE2C[0xC];
    u64 mUnkE38;  // 0xE38
    u64 mUnkE40;  // 0xE40
    u64 mUnkE48;  // 0xE48
    void* mUnkE50;  // 0xE50
    u64 mUnkE58;  // 0xE58
    u64 mUnkE60;  // 0xE60
    u64 mUnkE68;  // 0xE68
    u64 mUnkE70;  // 0xE70
    u64 mUnkE78;  // 0xE78
    u64 mUnkE80;  // 0xE80
    u32 mUnkE88;  // 0xE88
    u16 mUnkE8C;  // 0xE8C
    u8 mPadE8E[0x2];
    u64 mUnkE90;  // 0xE90
    u32 mUnkE98;  // 0xE98
    u8 mPadE9C[0x20];
    u8 mUnkEBC;  // 0xEBC
    u8 mPadEBD[0x2];
    u8 mUnkEBF;  // 0xEBF
    u64 mUnkEC0;  // 0xEC0
    u64 mUnkEC8;  // 0xEC8
    u64 mUnkED0;  // 0xED0
    u64 mUnkED8;  // 0xED8
    u32 mUnkEE0;  // 0xEE0
    u8 mPadEE4[0x10];
    u32 mUnkEF4;  // 0xEF4
    u8 mPadEF8[0x30];
    u16 mUnkF28;  // 0xF28
    u8 mPadF2A[0x2];
    u32 mUnkF2C;  // 0xF2C
    u8 mPadF30[0x40];
    u32 mUnkF70;  // 0xF70
    u8 mPadF74[0x18];
    u32 mUnkF8C;  // 0xF8C
    u32 mUnkF90;  // 0xF90
    u8 mPadF94[0xC];
    u64 mUnkFA0;  // 0xFA0
    u64 mUnkFA8;  // 0xFA8
    u64 mUnkFB0;  // 0xFB0
    void* mUnkFB8;  // 0xFB8
    u64 mUnkFC0;  // 0xFC0
    u64 mUnkFC8;  // 0xFC8
    u64 mUnkFD0;  // 0xFD0
    u64 mUnkFD8;  // 0xFD8
    u64 mUnkFE0;  // 0xFE0
    u64 mUnkFE8;  // 0xFE8
    u32 mUnkFF0;  // 0xFF0
    u16 mUnkFF4;  // 0xFF4
    u8 mPadFF6[0x2];
    u64 mUnkFF8;  // 0xFF8
    u32 mUnk1000;  // 0x1000
    u8 mPad1004[0x24];
    u64 mUnk1028;  // 0x1028
    u64 mUnk1030;  // 0x1030
    u64 mUnk1038;  // 0x1038
    u64 mUnk1040;  // 0x1040
    u32 mUnk1048;  // 0x1048
    u8 mPad104C[0x10];
    u32 mUnk105C;  // 0x105C
    u8 mPad1060[0x30];
    u16 mUnk1090;  // 0x1090
    u8 mPad1092[0x2];
    u32 mUnk1094;  // 0x1094
    u8 mPad1098[0x40];
    u32 mUnk10D8;  // 0x10D8
    u8 mPad10DC[0x18];
    u32 mUnk10F4;  // 0x10F4
    u32 mUnk10F8;  // 0x10F8
    u8 mPad10FC[0xC];
    u64 mUnk1108;  // 0x1108
    u64 mUnk1110;  // 0x1110
    u64 mUnk1118;  // 0x1118
    void* mUnk1120;  // 0x1120
    u64 mUnk1128;  // 0x1128
    u64 mUnk1130;  // 0x1130
    u64 mUnk1138;  // 0x1138
    u64 mUnk1140;  // 0x1140
    u64 mUnk1148;  // 0x1148
    u64 mUnk1150;  // 0x1150
    u32 mUnk1158;  // 0x1158
    u8 mPad115C[0x4];
    u64 mUnk1160;  // 0x1160
    u32 mUnk1168;  // 0x1168
    u8 mPad116C[0x24];
    u64 mUnk1190;  // 0x1190
    u64 mUnk1198;  // 0x1198
    u64 mUnk11A0;  // 0x11A0
    u64 mUnk11A8;  // 0x11A8
    u32 mUnk11B0;  // 0x11B0
    u8 mPad11B4[0x10];
    u32 mUnk11C4;  // 0x11C4
    u8 mPad11C8[0x30];
    u16 mUnk11F8;  // 0x11F8
    u8 mPad11FA[0x2];
    u32 mUnk11FC;  // 0x11FC
    u8 mPad1200[0x40];
    u32 mUnk1240;  // 0x1240
    u8 mPad1244[0x18];
    u32 mUnk125C;  // 0x125C
    u32 mUnk1260;  // 0x1260
    u8 mPad1264[0xC];
    u64 mUnk1270;  // 0x1270
    u64 mUnk1278;  // 0x1278
    u64 mUnk1280;  // 0x1280
    void* mUnk1288;  // 0x1288
    u64 mUnk1290;  // 0x1290
    u64 mUnk1298;  // 0x1298
    u64 mUnk12A0;  // 0x12A0
    u64 mUnk12A8;  // 0x12A8
    u64 mUnk12B0;  // 0x12B0
    u64 mUnk12B8;  // 0x12B8
    u32 mUnk12C0;  // 0x12C0
    u8 mPad12C4[0x4];
    u64 mUnk12C8;  // 0x12C8
    u32 mUnk12D0;  // 0x12D0
    u8 mPad12D4[0x24];
    u64 mUnk12F8;  // 0x12F8
    u64 mUnk1300;  // 0x1300
    u64 mUnk1308;  // 0x1308
    u64 mUnk1310;  // 0x1310
    u32 mUnk1318;  // 0x1318
    u8 mPad131C[0x10];
    u32 mUnk132C;  // 0x132C
    u8 mPad1330[0x30];
    u16 mUnk1360;  // 0x1360
    u8 mPad1362[0x2];
    u32 mUnk1364;  // 0x1364
    u8 mPad1368[0x40];
    u32 mUnk13A8;  // 0x13A8
    u8 mPad13AC[0x18];
    u32 mUnk13C4;  // 0x13C4
    u32 mUnk13C8;  // 0x13C8
    u8 mPad13CC[0xC];
    u64 mUnk13D8;  // 0x13D8
    u64 mUnk13E0;  // 0x13E0
    u64 mUnk13E8;  // 0x13E8
    void* mUnk13F0;  // 0x13F0
    u64 mUnk13F8;  // 0x13F8
    u64 mUnk1400;  // 0x1400
    u64 mUnk1408;  // 0x1408
    u64 mUnk1410;  // 0x1410
    u64 mUnk1418;  // 0x1418
    u64 mUnk1420;  // 0x1420
    u32 mUnk1428;  // 0x1428
    u8 mPad142C[0x4];
    u64 mUnk1430;  // 0x1430
    u32 mUnk1438;  // 0x1438
    u8 mPad143C[0x24];
    u64 mUnk1460;  // 0x1460
    u64 mUnk1468;  // 0x1468
    u64 mUnk1470;  // 0x1470
    u64 mUnk1478;  // 0x1478
    u32 mUnk1480;  // 0x1480
    u8 mPad1484[0x10];
    u32 mUnk1494;  // 0x1494
    u8 mPad1498[0x30];
    u16 mUnk14C8;  // 0x14C8
    u8 mPad14CA[0x2];
    u32 mUnk14CC;  // 0x14CC
    u8 mPad14D0[0x40];
    u32 mUnk1510;  // 0x1510
    u8 mPad1514[0x18];
    u32 mUnk152C;  // 0x152C
    u32 mUnk1530;  // 0x1530
    u8 mPad1534[0xC];
    u64 mUnk1540;  // 0x1540
    u64 mUnk1548;  // 0x1548
    u64 mUnk1550;  // 0x1550
    void* mUnk1558;  // 0x1558
    u64 mUnk1560;  // 0x1560
    u64 mUnk1568;  // 0x1568
    u64 mUnk1570;  // 0x1570
    u64 mUnk1578;  // 0x1578
    u64 mUnk1580;  // 0x1580
    u64 mUnk1588;  // 0x1588
    u32 mUnk1590;  // 0x1590
    u8 mPad1594[0x4];
    u64 mUnk1598;  // 0x1598
    u32 mUnk15A0;  // 0x15A0
    u8 mPad15A4[0x24];
    u64 mUnk15C8;  // 0x15C8
    u64 mUnk15D0;  // 0x15D0
    u64 mUnk15D8;  // 0x15D8
    u64 mUnk15E0;  // 0x15E0
    u32 mUnk15E8;  // 0x15E8
    u8 mPad15EC[0x10];
    u32 mUnk15FC;  // 0x15FC
    u8 mPad1600[0x30];
    u16 mUnk1630;  // 0x1630
    u8 mPad1632[0x2];
    u32 mUnk1634;  // 0x1634
    u8 mPad1638[0x40];
    u32 mUnk1678;  // 0x1678
    u8 mPad167C[0x18];
    u32 mUnk1694;  // 0x1694
    u32 mUnk1698;  // 0x1698
    u8 mPad169C[0xC];
    u64 mUnk16A8;  // 0x16A8
    u64 mUnk16B0;  // 0x16B0
};

u64 Fn_710032D770(Obj32D770* self, u8* a1, f32 f0) __asm__("Fn_710032D770");

// 0x710032D770
u64 Fn_710032D770(Obj32D770* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    alignas(16) u8 loc50[0x1A0];
    u64 t0 = (u64)((u64)(u64)self + 0x1025ull);
    At<u64>(loc8, 0x40) = t0;
    At<u8>((void*)t0, 0x693) = 0x0;
    u32 v0 = self->mUnk30;
    if ((s32)v0 >= (s32)0x1u) {
        f32 l0 = f0;  // warm 1
        u64 l1 = (u64)(u64)self;  // warm 1
        u64 l2 = (u64)((u64)self + 0x38);  // warm 1
        u64 l3 = 0x0;  // warm 1
        for (;;) {  // warm 1
            f32 r0 = Fn_710032F64C(l2);  // warm 1
            u64 v1 = (u64)(s32)self->mUnk30;  // warm 1
            if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v1) {  // warm 1
                break;
            } else {
                f32 nl0 = r0;  // cold
                u64 nl1 = 0x0;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x168);  // cold
                u64 nl3 = (u64)((u64)l3 + 0x1);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;
            }
        }
    }
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk78 = 0x0;
    At<u16>(self, 0xAD) = 0xFFFF;
    self->mUnk7C = 0x2;
    self->mUnkB0 = 0x1FFFFFFFF;
    self->mUnkB8 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk80 = 0x400000001;
    self->mUnk88 = 0x1;
    At<u64>(self, 0x8C) = 0x0;
    At<u64>(self, 0x94) = 0x0;
    At<u64>(self, 0x9C) = 0x0;
    At<u64>(self, 0xA4) = 0x0;
    self->mUnkAC = 0x0;
    self->mUnkAF = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnkC0 = 0x1;
    self->mUnkC8 = 0x100000000;
    u64 v2 = At<u64>(G_71018238A0, 0);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v2, 0x8);
    At<u64>(self, 0xD4) = v3;
    self->mUnk160 = 0x1;
    u64 v5 = At<u64>(G_71013C2D30, 0);
    u64 v6 = At<u64>(G_71013C2D38, 0);
    At<u64>(self, 0xDC) = v4;
    self->mUnkE4 = 0xFFFFFFFF;
    self->mUnk118 = 0xFF0F;
    self->mUnk11C = 0x0;
    self->mUnk190 = 0x0;
    self->mUnk198 = 0x0;
    At<u64>(self, 0x164) = v5;
    At<u64>(self, 0x16C) = v6;
    At<u64>(self, 0x174) = 0x3F800000;
    u32 v7 = At<u32>(G_7101825398, 0);
    self->mUnk17C = v7;
    u32 v8 = At<u32>(G_710182EFB0, 0);
    self->mUnk180 = v8;
    At<u64>(self, 0x184) = 0x3F80000000000000;
    self->mUnk1A0 = 0x0;
    self->mUnk1A8 = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk1E0 = 0x0;
    At<u64>(self, 0x1F4) = 0x0;
    At<u64>(self, 0x1FC) = 0x0;
    self->mUnk1E4 = 0x2;
    self->mUnk1F0 = 0x1;
    self->mUnk228 = 0x1;
    self->mUnk2C8 = 0x1;
    self->mUnk1E8 = 0x400000001;
    self->mUnk214 = 0x0;
    self->mUnk217 = 0x0;
    self->mUnk220 = 0x0;
    self->mUnk238 = 0x0;
    self->mUnk24C = 0xFFFFFFFF;
    self->mUnk280 = 0xFF0F;
    self->mUnk284 = 0x0;
    self->mUnk308 = 0x0;
    self->mUnk300 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk310 = G_7101825338;
    At<u64>(self, 0x204) = 0x0;
    At<u64>(self, 0x20C) = 0x0;
    At<u16>(self, 0x215) = 0xFFFF;
    u64 v9 = At<u64>((void*)v2, 0x0);
    u64 v10 = At<u64>((void*)v2, 0x8);
    self->mUnk218 = 0x1FFFFFFFF;
    self->mUnk230 = 0x100000000;
    At<u64>(self, 0x23C) = v9;
    At<u64>(self, 0x244) = v10;
    At<u64>(self, 0x2CC) = v5;
    At<u64>(self, 0x2D4) = v6;
    At<u64>(self, 0x2DC) = 0x3F800000;
    u32 v11 = At<u32>(G_7101825398, 0);
    self->mUnk2E4 = v11;
    u32 v12 = At<u32>(G_710182EFB0, 0);
    self->mUnk2E8 = v12;
    At<u64>(self, 0x2EC) = 0x3F80000000000000;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = 0x0;
    self->mUnk1B0 = 0x0;
    self->mUnk1B8 = 0x0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v13 = At<u64>(loc8, 0x40);
    At<u64>(self, 0x35C) = 0x0;
    At<u64>(self, 0x364) = 0x0;
    At<u64>(self, 0x36C) = 0x0;
    At<u64>(self, 0x374) = 0x0;
    At<u16>(self, 0x37D) = 0xFFFF;
    u64 v14 = At<u64>((void*)v2, 0x0);
    u64 v15 = At<u64>((void*)v2, 0x8);
    self->mUnk34C = 0x2;
    self->mUnk380 = 0x1FFFFFFFF;
    self->mUnk358 = 0x1;
    self->mUnk390 = 0x1;
    self->mUnk398 = 0x100000000;
    self->mUnk430 = 0x1;
    self->mUnk348 = 0x0;
    self->mUnk340 = 0x0;
    self->mUnk338 = 0x0;
    self->mUnk330 = 0x0;
    self->mUnk328 = 0x0;
    self->mUnk320 = 0x0;
    self->mUnk318 = 0x0;
    self->mUnk350 = 0x400000001;
    self->mUnk37C = 0x0;
    self->mUnk37F = 0x0;
    self->mUnk388 = 0x0;
    self->mUnk3A0 = 0x0;
    self->mUnk3B4 = 0xFFFFFFFF;
    self->mUnk3E8 = 0xFF0F;
    self->mUnk3EC = 0x0;
    self->mUnk470 = 0x0;
    self->mUnk468 = 0x0;
    self->mUnk460 = 0x0;
    self->mUnk478 = G_7101825338;
    At<u64>(self, 0x3A4) = v14;
    At<u64>(self, 0x3AC) = v15;
    At<u64>(self, 0x434) = v5;
    At<u64>(self, 0x43C) = v6;
    At<u64>(self, 0x444) = 0x3F800000;
    u32 v16 = At<u32>(G_7101825398, 0);
    self->mUnk44C = v16;
    u32 v17 = At<u32>(G_710182EFB0, 0);
    self->mUnk450 = v17;
    At<u64>(self, 0x454) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk4B0 = 0x0;
    At<u64>(self, 0x4C4) = 0x0;
    At<u64>(self, 0x4CC) = 0x0;
    self->mUnk4B4 = 0x2;
    self->mUnk4C0 = 0x1;
    self->mUnk4F8 = 0x1;
    self->mUnk598 = 0x1;
    self->mUnk4A8 = 0x0;
    self->mUnk4A0 = 0x0;
    self->mUnk498 = 0x0;
    self->mUnk490 = 0x0;
    self->mUnk488 = 0x0;
    self->mUnk480 = 0x0;
    self->mUnk4B8 = 0x400000001;
    self->mUnk4E4 = 0x0;
    self->mUnk4E7 = 0x0;
    self->mUnk4F0 = 0x0;
    self->mUnk508 = 0x0;
    self->mUnk51C = 0xFFFFFFFF;
    self->mUnk550 = 0xFF0F;
    self->mUnk554 = 0x0;
    self->mUnk5D8 = 0x0;
    self->mUnk5D0 = 0x0;
    self->mUnk5C8 = 0x0;
    self->mUnk5E0 = G_7101825338;
    At<u64>(self, 0x4D4) = 0x0;
    At<u64>(self, 0x4DC) = 0x0;
    At<u16>(self, 0x4E5) = 0xFFFF;
    u64 v18 = At<u64>((void*)v2, 0x0);
    u64 v19 = At<u64>((void*)v2, 0x8);
    self->mUnk4E8 = 0x1FFFFFFFF;
    self->mUnk500 = 0x100000000;
    At<u64>(self, 0x50C) = v18;
    At<u64>(self, 0x514) = v19;
    At<u64>(self, 0x59C) = v5;
    At<u64>(self, 0x5A4) = v6;
    At<u64>(self, 0x5AC) = 0x3F800000;
    u32 v20 = At<u32>(G_7101825398, 0);
    self->mUnk5B4 = v20;
    u32 v21 = At<u32>(G_710182EFB0, 0);
    self->mUnk5B8 = v21;
    At<u64>(self, 0x5BC) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk618 = 0x0;
    At<u64>(self, 0x62C) = 0x0;
    At<u64>(self, 0x634) = 0x0;
    self->mUnk61C = 0x2;
    self->mUnk628 = 0x1;
    self->mUnk660 = 0x1;
    self->mUnk700 = 0x1;
    self->mUnk610 = 0x0;
    self->mUnk608 = 0x0;
    self->mUnk600 = 0x0;
    self->mUnk5F8 = 0x0;
    self->mUnk5F0 = 0x0;
    self->mUnk5E8 = 0x0;
    self->mUnk620 = 0x400000001;
    self->mUnk64C = 0x0;
    self->mUnk64F = 0x0;
    self->mUnk658 = 0x0;
    self->mUnk670 = 0x0;
    self->mUnk684 = 0xFFFFFFFF;
    self->mUnk6B8 = 0xFF0F;
    self->mUnk6BC = 0x0;
    self->mUnk740 = 0x0;
    self->mUnk738 = 0x0;
    self->mUnk730 = 0x0;
    self->mUnk748 = G_7101825338;
    At<u64>(self, 0x63C) = 0x0;
    At<u64>(self, 0x644) = 0x0;
    At<u16>(self, 0x64D) = 0xFFFF;
    u64 v22 = At<u64>((void*)v2, 0x0);
    u64 v23 = At<u64>((void*)v2, 0x8);
    self->mUnk650 = 0x1FFFFFFFF;
    self->mUnk668 = 0x100000000;
    At<u64>(self, 0x674) = v22;
    At<u64>(self, 0x67C) = v23;
    At<u64>(self, 0x704) = v5;
    At<u64>(self, 0x70C) = v6;
    At<u64>(self, 0x714) = 0x3F800000;
    u32 v24 = At<u32>(G_7101825398, 0);
    self->mUnk71C = v24;
    u32 v25 = At<u32>(G_710182EFB0, 0);
    self->mUnk720 = v25;
    At<u64>(self, 0x724) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk780 = 0x0;
    At<u64>(self, 0x794) = 0x0;
    At<u64>(self, 0x79C) = 0x0;
    self->mUnk784 = 0x2;
    self->mUnk790 = 0x1;
    self->mUnk7C8 = 0x1;
    self->mUnk868 = 0x1;
    self->mUnk778 = 0x0;
    self->mUnk770 = 0x0;
    self->mUnk768 = 0x0;
    self->mUnk760 = 0x0;
    self->mUnk758 = 0x0;
    self->mUnk750 = 0x0;
    self->mUnk788 = 0x400000001;
    self->mUnk7B4 = 0x0;
    self->mUnk7B7 = 0x0;
    self->mUnk7C0 = 0x0;
    self->mUnk7D8 = 0x0;
    self->mUnk7EC = 0xFFFFFFFF;
    self->mUnk820 = 0xFF0F;
    self->mUnk824 = 0x0;
    self->mUnk8A8 = 0x0;
    self->mUnk8A0 = 0x0;
    self->mUnk898 = 0x0;
    self->mUnk8B0 = G_7101825338;
    At<u64>(self, 0x7A4) = 0x0;
    At<u64>(self, 0x7AC) = 0x0;
    At<u16>(self, 0x7B5) = 0xFFFF;
    u64 v26 = At<u64>((void*)v2, 0x0);
    u64 v27 = At<u64>((void*)v2, 0x8);
    self->mUnk7B8 = 0x1FFFFFFFF;
    self->mUnk7D0 = 0x100000000;
    At<u64>(self, 0x7DC) = v26;
    At<u64>(self, 0x7E4) = v27;
    At<u64>(self, 0x86C) = v5;
    At<u64>(self, 0x874) = v6;
    At<u64>(self, 0x87C) = 0x3F800000;
    u32 v28 = At<u32>(G_7101825398, 0);
    self->mUnk884 = v28;
    u32 v29 = At<u32>(G_710182EFB0, 0);
    self->mUnk888 = v29;
    At<u64>(self, 0x88C) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk8E8 = 0x0;
    At<u64>(self, 0x8FC) = 0x0;
    At<u64>(self, 0x904) = 0x0;
    self->mUnk8EC = 0x2;
    self->mUnk8F8 = 0x1;
    self->mUnk930 = 0x1;
    self->mUnk9D0 = 0x1;
    self->mUnk8E0 = 0x0;
    self->mUnk8D8 = 0x0;
    self->mUnk8D0 = 0x0;
    self->mUnk8C8 = 0x0;
    self->mUnk8C0 = 0x0;
    self->mUnk8B8 = 0x0;
    self->mUnk8F0 = 0x400000001;
    self->mUnk91C = 0x0;
    self->mUnk91F = 0x0;
    self->mUnk928 = 0x0;
    self->mUnk940 = 0x0;
    self->mUnk954 = 0xFFFFFFFF;
    self->mUnk988 = 0xFF0F;
    self->mUnk98C = 0x0;
    self->mUnkA10 = 0x0;
    self->mUnkA08 = 0x0;
    self->mUnkA00 = 0x0;
    self->mUnkA18 = G_7101825338;
    At<u64>(self, 0x90C) = 0x0;
    At<u64>(self, 0x914) = 0x0;
    At<u16>(self, 0x91D) = 0xFFFF;
    u64 v30 = At<u64>((void*)v2, 0x0);
    u64 v31 = At<u64>((void*)v2, 0x8);
    self->mUnk920 = 0x1FFFFFFFF;
    self->mUnk938 = 0x100000000;
    At<u64>(self, 0x944) = v30;
    At<u64>(self, 0x94C) = v31;
    At<u64>(self, 0x9D4) = v5;
    At<u64>(self, 0x9DC) = v6;
    At<u64>(self, 0x9E4) = 0x3F800000;
    u32 v32 = At<u32>(G_7101825398, 0);
    self->mUnk9EC = v32;
    u32 v33 = At<u32>(G_710182EFB0, 0);
    self->mUnk9F0 = v33;
    At<u64>(self, 0x9F4) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkA50 = 0x0;
    At<u64>(self, 0xA64) = 0x0;
    At<u64>(self, 0xA6C) = 0x0;
    self->mUnkA54 = 0x2;
    self->mUnkA60 = 0x1;
    self->mUnkA98 = 0x1;
    self->mUnkB38 = 0x1;
    self->mUnkA48 = 0x0;
    self->mUnkA40 = 0x0;
    self->mUnkA38 = 0x0;
    self->mUnkA30 = 0x0;
    self->mUnkA28 = 0x0;
    self->mUnkA20 = 0x0;
    self->mUnkA58 = 0x400000001;
    self->mUnkA84 = 0x0;
    self->mUnkA87 = 0x0;
    self->mUnkA90 = 0x0;
    self->mUnkAA8 = 0x0;
    self->mUnkABC = 0xFFFFFFFF;
    self->mUnkAF0 = 0xFF0F;
    self->mUnkAF4 = 0x0;
    self->mUnkB78 = 0x0;
    self->mUnkB70 = 0x0;
    self->mUnkB68 = 0x0;
    self->mUnkB80 = G_7101825338;
    At<u64>(self, 0xA74) = 0x0;
    At<u64>(self, 0xA7C) = 0x0;
    At<u16>(self, 0xA85) = 0xFFFF;
    u64 v34 = At<u64>((void*)v2, 0x0);
    u64 v35 = At<u64>((void*)v2, 0x8);
    self->mUnkA88 = 0x1FFFFFFFF;
    self->mUnkAA0 = 0x100000000;
    At<u64>(self, 0xAAC) = v34;
    At<u64>(self, 0xAB4) = v35;
    At<u64>(self, 0xB3C) = v5;
    At<u64>(self, 0xB44) = v6;
    At<u64>(self, 0xB4C) = 0x3F800000;
    u32 v36 = At<u32>(G_7101825398, 0);
    self->mUnkB54 = v36;
    u32 v37 = At<u32>(G_710182EFB0, 0);
    self->mUnkB58 = v37;
    At<u64>(self, 0xB5C) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkBB8 = 0x0;
    At<u64>(self, 0xBCC) = 0x0;
    At<u64>(self, 0xBD4) = 0x0;
    self->mUnkBBC = 0x2;
    self->mUnkBC8 = 0x1;
    self->mUnkC00 = 0x1;
    self->mUnkCA0 = 0x1;
    self->mUnkBB0 = 0x0;
    self->mUnkBA8 = 0x0;
    self->mUnkBA0 = 0x0;
    self->mUnkB98 = 0x0;
    self->mUnkB90 = 0x0;
    self->mUnkB88 = 0x0;
    self->mUnkBC0 = 0x400000001;
    self->mUnkBEC = 0x0;
    self->mUnkBEF = 0x0;
    self->mUnkBF8 = 0x0;
    self->mUnkC10 = 0x0;
    self->mUnkC24 = 0xFFFFFFFF;
    self->mUnkC58 = 0xFF0F;
    self->mUnkC5C = 0x0;
    self->mUnkCE0 = 0x0;
    self->mUnkCD8 = 0x0;
    self->mUnkCD0 = 0x0;
    self->mUnkCE8 = G_7101825338;
    At<u64>(self, 0xBDC) = 0x0;
    At<u64>(self, 0xBE4) = 0x0;
    At<u16>(self, 0xBED) = 0xFFFF;
    u64 v38 = At<u64>((void*)v2, 0x0);
    u64 v39 = At<u64>((void*)v2, 0x8);
    self->mUnkBF0 = 0x1FFFFFFFF;
    self->mUnkC08 = 0x100000000;
    At<u64>(self, 0xC14) = v38;
    At<u64>(self, 0xC1C) = v39;
    At<u64>(self, 0xCA4) = v5;
    At<u64>(self, 0xCAC) = v6;
    At<u64>(self, 0xCB4) = 0x3F800000;
    u32 v40 = At<u32>(G_7101825398, 0);
    self->mUnkCBC = v40;
    u32 v41 = At<u32>(G_710182EFB0, 0);
    self->mUnkCC0 = v41;
    At<u64>(self, 0xCC4) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkD20 = 0x0;
    At<u64>(self, 0xD34) = 0x0;
    At<u64>(self, 0xD3C) = 0x0;
    self->mUnkD24 = 0x2;
    self->mUnkD30 = 0x1;
    self->mUnkD68 = 0x1;
    self->mUnkE08 = 0x1;
    self->mUnkD18 = 0x0;
    self->mUnkD10 = 0x0;
    self->mUnkD08 = 0x0;
    self->mUnkD00 = 0x0;
    self->mUnkCF8 = 0x0;
    self->mUnkCF0 = 0x0;
    self->mUnkD28 = 0x400000001;
    self->mUnkD54 = 0x0;
    self->mUnkD57 = 0x0;
    self->mUnkD60 = 0x0;
    self->mUnkD78 = 0x0;
    self->mUnkD8C = 0xFFFFFFFF;
    self->mUnkDC0 = 0xFF0F;
    self->mUnkDC4 = 0x0;
    self->mUnkE48 = 0x0;
    self->mUnkE40 = 0x0;
    self->mUnkE38 = 0x0;
    self->mUnkE50 = G_7101825338;
    At<u64>(self, 0xD44) = 0x0;
    At<u64>(self, 0xD4C) = 0x0;
    At<u16>(self, 0xD55) = 0xFFFF;
    u64 v42 = At<u64>((void*)v2, 0x0);
    u64 v43 = At<u64>((void*)v2, 0x8);
    self->mUnkD58 = 0x1FFFFFFFF;
    self->mUnkD70 = 0x100000000;
    At<u64>(self, 0xD7C) = v42;
    At<u64>(self, 0xD84) = v43;
    At<u64>(self, 0xE0C) = v5;
    At<u64>(self, 0xE14) = v6;
    At<u64>(self, 0xE1C) = 0x3F800000;
    u32 v44 = At<u32>(G_7101825398, 0);
    self->mUnkE24 = v44;
    u32 v45 = At<u32>(G_710182EFB0, 0);
    self->mUnkE28 = v45;
    At<u64>(self, 0xE2C) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkE88 = 0x0;
    At<u64>(self, 0xE9C) = 0x0;
    At<u64>(self, 0xEA4) = 0x0;
    self->mUnkE8C = 0x2;
    self->mUnkE98 = 0x1;
    self->mUnkED0 = 0x1;
    self->mUnkF70 = 0x1;
    self->mUnkE80 = 0x0;
    self->mUnkE78 = 0x0;
    self->mUnkE70 = 0x0;
    self->mUnkE68 = 0x0;
    self->mUnkE60 = 0x0;
    self->mUnkE58 = 0x0;
    self->mUnkE90 = 0x400000001;
    self->mUnkEBC = 0x0;
    self->mUnkEBF = 0x0;
    self->mUnkEC8 = 0x0;
    self->mUnkEE0 = 0x0;
    self->mUnkEF4 = 0xFFFFFFFF;
    self->mUnkF28 = 0xFF0F;
    self->mUnkF2C = 0x0;
    self->mUnkFB0 = 0x0;
    self->mUnkFA8 = 0x0;
    self->mUnkFA0 = 0x0;
    self->mUnkFB8 = G_7101825338;
    At<u64>(self, 0xEAC) = 0x0;
    At<u64>(self, 0xEB4) = 0x0;
    At<u16>(self, 0xEBD) = 0xFFFF;
    u64 v46 = At<u64>((void*)v2, 0x0);
    u64 v47 = At<u64>((void*)v2, 0x8);
    self->mUnkEC0 = 0x1FFFFFFFF;
    self->mUnkED8 = 0x100000000;
    At<u64>(self, 0xEE4) = v46;
    At<u64>(self, 0xEEC) = v47;
    At<u64>(self, 0xF74) = v5;
    At<u64>(self, 0xF7C) = v6;
    At<u64>(self, 0xF84) = 0x3F800000;
    u32 v48 = At<u32>(G_7101825398, 0);
    self->mUnkF8C = v48;
    u32 v49 = At<u32>(G_710182EFB0, 0);
    self->mUnkF90 = v49;
    At<u64>(self, 0xF94) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)v13, 0x2) = 0x0;
    u64 t49 = (u64)((u64)(u64)self + 0x1004ull);
    self->mUnkFF4 = 0x2;
    At<u64>((void*)t49, 0x0) = 0x0;
    At<u64>((void*)t49, 0x8) = 0x0;
    u64 t50 = (u64)(self) + 0x1024ull;
    At<u8>((void*)t50, 0x0) = 0x0;
    self->mUnk1000 = 0x1;
    self->mUnk1038 = 0x1;
    self->mUnk10D8 = 0x1;
    u64 t51 = (u64)((u64)(u64)self + 0x10DCull);
    self->mUnkFF0 = 0x0;
    self->mUnkFE8 = 0x0;
    self->mUnkFE0 = 0x0;
    self->mUnkFD8 = 0x0;
    self->mUnkFD0 = 0x0;
    self->mUnkFC8 = 0x0;
    self->mUnkFC0 = 0x0;
    self->mUnkFF8 = 0x400000001;
    self->mUnk1030 = 0x0;
    self->mUnk1048 = 0x0;
    self->mUnk105C = 0xFFFFFFFF;
    self->mUnk1090 = 0xFF0F;
    self->mUnk1094 = 0x0;
    self->mUnk1118 = 0x0;
    self->mUnk1110 = 0x0;
    self->mUnk1108 = 0x0;
    self->mUnk1120 = G_7101825338;
    At<u64>((void*)t49, 0x10) = 0x0;
    At<u64>((void*)t49, 0x18) = 0x0;
    At<u16>((void*)v13, 0x0) = 0xFFFF;
    self->mUnk1028 = 0x1FFFFFFFF;
    u64 v50 = At<u64>((void*)v2, 0x0);
    u64 v51 = At<u64>((void*)v2, 0x8);
    self->mUnk1040 = 0x100000000;
    u64 t52 = (u64)((u64)(u64)self + 0x104Cull);
    At<u64>((void*)t52, 0x0) = v50;
    At<u64>((void*)t52, 0x8) = v51;
    At<u64>((void*)t51, 0x0) = v5;
    At<u64>((void*)t51, 0x8) = v6;
    u64 t53 = (u64)(self) + 0x10ECull;
    At<u64>((void*)t53, 0x0) = 0x3F800000;
    u32 v52 = At<u32>(G_7101825398, 0);
    self->mUnk10F4 = v52;
    u32 v53 = At<u32>(G_710182EFB0, 0);
    self->mUnk10F8 = v53;
    u64 t54 = (u64)(self) + 0x10FCull;
    At<u64>((void*)t54, 0x0) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)v13, 0x16A) = 0x0;
    At<u16>((void*)v13, 0x137) = 0x2;
    u64 t59 = (u64)((u64)(u64)self + 0x116Cull);
    self->mUnk1168 = 0x1;
    self->mUnk11A0 = 0x1;
    At<u8>((void*)t59, 0x20) = 0x0;
    self->mUnk1240 = 0x1;
    u64 t60 = (u64)((u64)(u64)self + 0x1244ull);
    self->mUnk1158 = 0x0;
    self->mUnk1150 = 0x0;
    self->mUnk1148 = 0x0;
    self->mUnk1140 = 0x0;
    self->mUnk1138 = 0x0;
    self->mUnk1130 = 0x0;
    self->mUnk1128 = 0x0;
    self->mUnk1160 = 0x400000001;
    self->mUnk1198 = 0x0;
    self->mUnk11B0 = 0x0;
    self->mUnk11C4 = 0xFFFFFFFF;
    self->mUnk11F8 = 0xFF0F;
    self->mUnk11FC = 0x0;
    self->mUnk1280 = 0x0;
    self->mUnk1278 = 0x0;
    self->mUnk1270 = 0x0;
    self->mUnk1288 = G_7101825338;
    At<u64>((void*)t59, 0x0) = 0x0;
    At<u64>((void*)t59, 0x8) = 0x0;
    At<u64>((void*)t59, 0x10) = 0x0;
    At<u64>((void*)t59, 0x18) = 0x0;
    At<u16>((void*)v13, 0x168) = 0xFFFF;
    self->mUnk1190 = 0x1FFFFFFFF;
    u64 v54 = At<u64>((void*)v2, 0x0);
    u64 v55 = At<u64>((void*)v2, 0x8);
    self->mUnk11A8 = 0x100000000;
    u64 t61 = (u64)((u64)(u64)self + 0x11B4ull);
    At<u64>((void*)t61, 0x0) = v54;
    At<u64>((void*)t61, 0x8) = v55;
    At<u64>((void*)t60, 0x0) = v5;
    At<u64>((void*)t60, 0x8) = v6;
    u64 t62 = (u64)(self) + 0x1254ull;
    At<u64>((void*)t62, 0x0) = 0x3F800000;
    u32 v56 = At<u32>(G_7101825398, 0);
    self->mUnk125C = v56;
    u32 v57 = At<u32>(G_710182EFB0, 0);
    self->mUnk1260 = v57;
    u64 t63 = (u64)(self) + 0x1264ull;
    At<u64>((void*)t63, 0x0) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)v13, 0x2D2) = 0x0;
    At<u16>((void*)v13, 0x29F) = 0x2;
    u64 t68 = (u64)((u64)(u64)self + 0x12D4ull);
    self->mUnk12D0 = 0x1;
    self->mUnk1308 = 0x1;
    At<u8>((void*)t68, 0x20) = 0x0;
    self->mUnk13A8 = 0x1;
    u64 t69 = (u64)((u64)(u64)self + 0x13ACull);
    self->mUnk12C0 = 0x0;
    self->mUnk12B8 = 0x0;
    self->mUnk12B0 = 0x0;
    self->mUnk12A8 = 0x0;
    self->mUnk12A0 = 0x0;
    self->mUnk1298 = 0x0;
    self->mUnk1290 = 0x0;
    self->mUnk12C8 = 0x400000001;
    self->mUnk1300 = 0x0;
    self->mUnk1318 = 0x0;
    self->mUnk132C = 0xFFFFFFFF;
    self->mUnk1360 = 0xFF0F;
    self->mUnk1364 = 0x0;
    self->mUnk13E8 = 0x0;
    self->mUnk13E0 = 0x0;
    self->mUnk13D8 = 0x0;
    self->mUnk13F0 = G_7101825338;
    At<u64>((void*)t68, 0x0) = 0x0;
    At<u64>((void*)t68, 0x8) = 0x0;
    At<u64>((void*)t68, 0x10) = 0x0;
    At<u64>((void*)t68, 0x18) = 0x0;
    At<u16>((void*)v13, 0x2D0) = 0xFFFF;
    self->mUnk12F8 = 0x1FFFFFFFF;
    u64 v58 = At<u64>((void*)v2, 0x0);
    u64 v59 = At<u64>((void*)v2, 0x8);
    self->mUnk1310 = 0x100000000;
    u64 t70 = (u64)((u64)(u64)self + 0x131Cull);
    At<u64>((void*)t70, 0x0) = v58;
    At<u64>((void*)t70, 0x8) = v59;
    At<u64>((void*)t69, 0x0) = v5;
    At<u64>((void*)t69, 0x8) = v6;
    u64 t71 = (u64)(self) + 0x13BCull;
    At<u64>((void*)t71, 0x0) = 0x3F800000;
    u32 v60 = At<u32>(G_7101825398, 0);
    self->mUnk13C4 = v60;
    u32 v61 = At<u32>(G_710182EFB0, 0);
    self->mUnk13C8 = v61;
    u64 t72 = (u64)(self) + 0x13CCull;
    At<u64>((void*)t72, 0x0) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)v13, 0x43A) = 0x0;
    At<u16>((void*)v13, 0x407) = 0x2;
    u64 t77 = (u64)((u64)(u64)self + 0x143Cull);
    self->mUnk1438 = 0x1;
    self->mUnk1470 = 0x1;
    At<u8>((void*)t77, 0x20) = 0x0;
    self->mUnk1510 = 0x1;
    u64 t78 = (u64)((u64)(u64)self + 0x1514ull);
    self->mUnk1428 = 0x0;
    self->mUnk1420 = 0x0;
    self->mUnk1418 = 0x0;
    self->mUnk1410 = 0x0;
    self->mUnk1408 = 0x0;
    self->mUnk1400 = 0x0;
    self->mUnk13F8 = 0x0;
    self->mUnk1430 = 0x400000001;
    self->mUnk1468 = 0x0;
    self->mUnk1480 = 0x0;
    self->mUnk1494 = 0xFFFFFFFF;
    self->mUnk14C8 = 0xFF0F;
    self->mUnk14CC = 0x0;
    self->mUnk1550 = 0x0;
    self->mUnk1548 = 0x0;
    self->mUnk1540 = 0x0;
    self->mUnk1558 = G_7101825338;
    At<u64>((void*)t77, 0x0) = 0x0;
    At<u64>((void*)t77, 0x8) = 0x0;
    At<u64>((void*)t77, 0x10) = 0x0;
    At<u64>((void*)t77, 0x18) = 0x0;
    At<u16>((void*)v13, 0x438) = 0xFFFF;
    self->mUnk1460 = 0x1FFFFFFFF;
    u64 v62 = At<u64>((void*)v2, 0x0);
    u64 v63 = At<u64>((void*)v2, 0x8);
    self->mUnk1478 = 0x100000000;
    u64 t79 = (u64)((u64)(u64)self + 0x1484ull);
    At<u64>((void*)t79, 0x0) = v62;
    At<u64>((void*)t79, 0x8) = v63;
    At<u64>((void*)t78, 0x0) = v5;
    At<u64>((void*)t78, 0x8) = v6;
    u64 t80 = (u64)(self) + 0x1524ull;
    At<u64>((void*)t80, 0x0) = 0x3F800000;
    u32 v64 = At<u32>(G_7101825398, 0);
    self->mUnk152C = v64;
    u32 v65 = At<u32>(G_710182EFB0, 0);
    self->mUnk1530 = v65;
    u64 t81 = (u64)(self) + 0x1534ull;
    At<u64>((void*)t81, 0x0) = 0x3F80000000000000;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk1598 = 0x400000001;
    u64 t86 = (u64)((u64)(u64)self + 0x15A4ull);
    At<u16>((void*)v13, 0x56F) = 0x2;
    At<u64>((void*)t86, 0x0) = 0x0;
    At<u64>((void*)t86, 0x8) = 0x0;
    At<u64>((void*)t86, 0x10) = 0x0;
    At<u64>((void*)t86, 0x18) = 0x0;
    At<u8>((void*)t86, 0x20) = 0x0;
    At<u16>((void*)v13, 0x5A0) = 0xFFFF;
    At<u8>((void*)v13, 0x5A2) = 0x0;
    u64 v66 = At<u64>((void*)v2, 0x0);
    u64 v67 = At<u64>((void*)v2, 0x8);
    self->mUnk15C8 = 0x1FFFFFFFF;
    self->mUnk15E0 = 0x100000000;
    u64 t87 = (u64)((u64)(u64)self + 0x15ECull);
    self->mUnk1630 = 0xFF0F;
    u32 v68 = At<u32>(G_7101825398, 0);
    u32 v69 = At<u32>(G_710182EFB0, 0);
    self->mUnk15A0 = 0x1;
    self->mUnk15D8 = 0x1;
    self->mUnk1678 = 0x1;
    self->mUnk15FC = 0xFFFFFFFF;
    self->mUnk1590 = 0x0;
    self->mUnk1588 = 0x0;
    self->mUnk1580 = 0x0;
    self->mUnk1578 = 0x0;
    self->mUnk1570 = 0x0;
    self->mUnk1568 = 0x0;
    self->mUnk1560 = 0x0;
    self->mUnk15D0 = 0x0;
    self->mUnk15E8 = 0x0;
    self->mUnk1634 = 0x0;
    self->mUnk1694 = v68;
    self->mUnk1698 = v69;
    self->mUnk16B0 = 0x0;
    self->mUnk30 = 0x10;
    self->mUnk16A8 = 0x0;
    At<u64>((void*)t87, 0x0) = v66;
    At<u64>((void*)t87, 0x8) = v67;
    u64 t88 = (u64)((u64)(u64)self + 0x167Cull);
    u64 t89 = (u64)(self) + 0x168Cull;
    At<u64>((void*)t89, 0x0) = 0x3F800000;
    u64 t90 = (u64)(self) + 0x169Cull;
    At<u64>((void*)t90, 0x0) = 0x3F80000000000000;
    At<void*>(loc8, 0x30) = (loc50 + 0x50);
    At<void*>(loc8, 0x38) = (loc50 + 0xF8);
    At<u64>((void*)t88, 0x0) = v5;
    At<u64>((void*)t88, 0x8) = v6;
    u64 m220;
    u64 l4 = (u64)(u64)(loc50 + 0x50);
    u64 l5 = v13;
    u64 l6 = 0x0;
    for (;;) {
        u32 v70 = (u32)At<u8>(a1, 0x29);
        At<u8>(loc50, 0x10) = 0x0;
        u32 m48;
        u64 m47;
        u64 m46;
        if (v70 == 0) {
            Pair2 p1 = Fn_CInputStream_Read(a1, (loc50 + 0x10), 0x1, 0x0);  // cold
            u64 r1 = p1.x;  // cold
            u64 y1 = p1.y;  // cold
            u32 v71 = (u32)At<u8>(loc50, 0x10);  // cold
            m48 = v71;  // cold
            m47 = y1;  // cold
            m46 = r1;  // cold
        } else {
            u64 v72 = At<u64>(a1, 0x20);
            u64 v73 = At<u64>(a1, 0x8);
            u64 t91 = (u64)((u8*)v72) + v73;
            u32 v74 = (u32)At<u8>((void*)t91, 0x0);
            At<void*>(a1, 0x8) = (u8*)v73 + 0x1;
            u64 v75 = At<u64>(a1, 0x30);
            At<void*>(a1, 0x30) = (u8*)v75 + 0x1;
            m48 = v74;
            m47 = l5;
            m46 = l4;
        }
        u64 m216;
        u64 m217;
        if (m48 != 0) {
            u64 r2 = Fn__ZnwmPKcPv(0x50, G_71013B3A56, 0x0);
            At<u32>((void*)r2, 0x8) = 0x1;
            At<void*>((void*)r2, 0x0) = G_7101777C78;
            Pair2 p3 = Fn_71003E019C((u8*)r2 + 0x10, a1);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u64 t92 = (u64)((u64)((u64)self + 0x38) + l6 * 0x168ull);
            u64 v76 = At<u64>((void*)t92, 0x0);
            u64 m65;
            u64 m63;
            u64 m64;
            if (v76 == (u64)((u64)r2 + 0x10)) {
                m65 = r2;
                m63 = r3;
                m64 = y3;
            } else {
                u64 v77 = At<u64>((void*)t92, 0x8);
                u32 m50;
                u32 t94 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m50 = t94;
                u64 m55;
                u64 m56;
                if ((s32)m50 <= (s32)0x0u) {
                    u64 v78 = At<u64>((void*)t92, 0x8);  // cold
                    u64 v79 = At<u64>((void*)v78, 0x0);  // cold
                    u64 v80 = At<u64>((void*)v79, 0x8);  // cold
                    Pair2 p4 = ((Pair2 (*)(u64))v80)(v78);  // cold
                    u64 r4 = p4.x;  // cold
                    u64 y4 = p4.y;  // cold
                    m55 = r4;  // cold
                    m56 = y4;  // cold
                } else {
                    m55 = r3;
                    m56 = y3;
                }
                At<void*>((void*)t92, 0x0) = (u8*)r2 + 0x10;
                At<u64>((void*)t92, 0x8) = r2;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m65 = (u64)(u64)G_7101825338;
                m63 = m55;
                m64 = m56;
            }
            u64 t101 = (u64)((u64)(u64)self + l6 * 0x168ull);
            u64 t102 = (u64)(t101 + 0x120ull);
            u64 t103 = (u64)(t101 + 0xB8ull);
            u32 m68;
            u32 t105 = __atomic_sub_fetch((u32*)((u8*)m65 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m68 = t105;
            u64 m73;
            u64 m74;
            if ((s32)m68 <= (s32)0x0u) {
                u64 v81 = At<u64>((void*)m65, 0x0);  // cold
                u64 v82 = At<u64>((void*)v81, 0x8);  // cold
                Pair2 p5 = ((Pair2 (*)(u64))v82)(m65);  // cold
                u64 r5 = p5.x;  // cold
                u64 y5 = p5.y;  // cold
                m73 = r5;  // cold
                m74 = y5;  // cold
            } else {
                m73 = m63;
                m74 = m64;
            }
            u64 v83 = At<u64>((void*)t92, 0x0);
            u64 m203;
            u64 m204;
            if (v83 == 0) {
                m203 = m73;
                m204 = m74;
            } else {
                Fn_710032EBA4((u64)(u64)(loc50 + 0x10), a1);
                u64 t108 = (u64)((u64)((u64)self + 0x38) + l6 * 0x168ull);
                u64 t109 = (u64)(t108 + 0x40ull);
                Fn_memcpy(t109, (u64)(u64)(loc50 + 0x10), 0x38);
                u32 v84 = At<u32>(loc50, 0x48);
                At<u32>((void*)t108, 0x78) = v84;
                if (!(t109 == (u64)(u64)((loc50 + 0x10)))) {
                    u32 v85 = At<u32>(loc50, 0x4C);
                    At<u32>((void*)t109, 0x3C) = v85;
                    if (!(v85 == 0)) {
                        u64 v86 = At<u64>(loc8, 0x30);
                        u64 t110 = (u64)(0xFFFFFFFFFFFFFFD0ull + (u64)(s64)(s32)v85 * (u64)(s64)(s32)0x30u);
                        u64 t111 = (u64)(((unsigned __int128)(u64)t110 * (unsigned __int128)(u64)0xAAAAAAAAAAAAAAABull) >> 64);
                        u64 t112 = (u64)(t111 >> 5);
                        u64 t113 = (u64)(0x30ull + t112 * 0x30ull);
                        Fn_memcpy(t103, v86, t113);
                    }
                    u32 v87 = (u32)At<u16>(loc50, 0xB0);
                    At<u32>(loc50, 0x4C) = 0x0;
                    At<u16>((void*)t109, 0xA0) = (u16)v87;
                    u64 v88 = (u64)(s32)At<u32>(loc50, 0xB4);
                    At<u32>((void*)t109, 0xA4) = (u32)v88;
                    if ((u32)v88 != 0) {
                        u64 t114 = (u64)(v88 << 4);  // cold
                        Fn_memcpy(t102, (u64)(u64)(loc50 + 0xB8), t114);  // cold
                    }
                }
                u64 v89 = At<u64>(loc8, 0x38);
                u64 t115 = (u64)(t109 + 0xE8ull);
                Pair2 p10 = Fn_memcpy(t115, v89, 0x2C);
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u32 v90 = (u32)At<u8>(a1, 0x29);
                At<u64>(loc50, 0x0) = 0x0;
                At<u64>(loc50, 0x8) = 0x0;
                At<u32>(loc50, 0x10) = 0x0;
                u32 m99;
                u64 m97;
                u64 m98;
                if (v90 == 0) {
                    Pair2 p11 = Fn_CInputStream_Read(a1, (loc50 + 0x10), 0x4, 0x0);  // cold
                    u64 r11 = p11.x;  // cold
                    u64 y11 = p11.y;  // cold
                    u32 v91 = At<u32>(loc50, 0x10);  // cold
                    m99 = v91;  // cold
                    m97 = r11;  // cold
                    m98 = y11;  // cold
                } else {
                    u64 v92 = At<u64>(a1, 0x20);
                    u64 v93 = At<u64>(a1, 0x8);
                    u64 t116 = (u64)((u8*)v92) + v93;
                    u32 v94 = At<u32>((void*)t116, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v93 + 0x4;
                    u64 v95 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v95 + 0x4;
                    m99 = v94;
                    m97 = r10;
                    m98 = y10;
                }
                u32 v96 = At<u32>(a1, 0x38);
                u32 m100;
                if (v96 == 0) {
                    u32 t117 = (u32)__builtin_bswap32(m99);  // cold
                    m100 = t117;  // cold
                } else {
                    m100 = m99;
                }
                u64 m165;
                u32 m169;
                u64 m166;
                if (m100 != 0) {
                    u64 t118 = (u64)((u64)(s64)(s32)m100 * (u64)(s64)(s32)0x128u);  // cold
                    u64 r12 = Fn__ZnamPKcPv(t118, G_71013B3A56, 0x0);  // cold
                    Pair2 p13 = Fn_Free(0x0);  // cold
                    u64 r13 = p13.x;  // cold
                    u64 y13 = p13.y;  // cold
                    At<u64>(loc50, 0x8) = r12;  // cold
                    At<u32>(loc50, 0x4) = m100;  // cold
                    u64 m156;  // cold
                    u32 m160;  // cold
                    u64 m157;  // cold
                    if ((s32)m100 < (s32)0x1u) {  // cold
                        m156 = r13;  // cold
                        m160 = 0x0;  // cold
                        m157 = y13;  // cold
                    } else {
                        At<void*>(loc8, 0x0) = (loc50 + 0x108);  // cold
                        At<void*>(loc8, 0x8) = (loc50 + 0x20);  // cold
                        u64 m146;  // cold
                        u32 m150;  // cold
                        u64 m147;  // cold
                        u64 l7 = (u64)(u64)(loc50 + 0x20);  // cold
                        u64 l8 = r12;  // cold
                        u64 l9 = 0x0;  // cold
                        u64 l10 = 0x0;  // cold
                        for (;;) {  // cold
                            At<u32>(loc8, 0x14) = (u32)l10;  // cold
                            At<u64>(loc50, 0x10) = 0x0;  // cold
                            At<u64>(loc50, 0x18) = 0x0;  // cold
                            Fn_71003E19C0((loc50 + 0x10), a1);  // cold
                            Fn_710032EBA4(l7, a1);  // cold
                            u32 v97 = At<u32>(loc50, 0x4);  // cold
                            u64 m107;  // cold
                            u64 m108;  // cold
                            if ((s32)(u32)l9 >= (s32)v97) {  // cold
                                u32 t119 = (u32)(v97 << 1);  // cold
                                u32 t120 = (u32)((v97 == 0x0u) ? 0x4u : t119);  // cold
                                u64 t121 = (u64)(s32)t120;  // cold
                                Fn_7100D68BFC((loc50 + 0x0), t121);  // cold
                                u32 v98 = At<u32>(loc50, 0x0);  // cold
                                u64 v99 = At<u64>(loc50, 0x8);  // cold
                                m107 = v99;  // cold
                                m108 = (u64)v98;  // cold
                            } else {
                                m107 = l8;  // cold
                                m108 = l9;  // cold
                            }
                            u32 v100 = At<u32>(loc50, 0x10);  // cold
                            At<u64>(loc8, 0x20) = m107;  // cold
                            u64 t122 = (u64)(m107 + (u64)(s64)(s32)(u32)m108 * (u64)(s64)(s32)0x128u);  // cold
                            u32 t123 = (u32)((u32)m108 + 0x1u);  // cold
                            At<u32>(loc50, 0x0) = t123;  // cold
                            u64 t124 = (u64)(s32)(u32)m108;  // cold
                            At<u64>(loc8, 0x18) = t124;  // cold
                            At<u32>((void*)t122, 0x0) = v100;  // cold
                            u64 t125 = (u64)(t122 + 0x10ull);  // cold
                            u32 v101 = At<u32>(loc50, 0x14);  // cold
                            At<u32>((void*)t122, 0x4) = v101;  // cold
                            u64 v102 = At<u64>(loc50, 0x18);  // cold
                            At<u64>((void*)t122, 0x8) = v102;  // cold
                            At<u64>(loc50, 0x10) = 0x0;  // cold
                            At<u64>(loc50, 0x18) = 0x0;  // cold
                            Fn_memcpy(t125, l7, 0x38);  // cold
                            u32 v103 = At<u32>(loc50, 0x58);  // cold
                            At<u32>((void*)t122, 0x48) = v103;  // cold
                            u64 v104 = (u64)(s32)At<u32>(loc50, 0x5C);  // cold
                            At<u32>((void*)t122, 0x4C) = (u32)v104;  // cold
                            if (!((s32)(u32)v104 < (s32)0x1u)) {  // cold
                                u64 v105 = At<u64>(loc8, 0x18);  // cold
                                u64 v106 = At<u64>(loc8, 0x20);  // cold
                                u64 t126 = (u64)(v106 + (u64)(s64)(s32)(u32)v105 * (u64)(s64)(s32)0x128u);  // cold
                                u64 t127 = (u64)(t126 + 0x50ull);  // cold
                                u64 l11 = (u64)(u64)(loc50 + 0x60);  // cold
                                u8* l13 = (u8*)(t127);  // cold
                                u8* e12 = (u8*)((u64)(l13 + (v104) * 0x30));
                                for (;;) {  // cold
                                    At<u64>(loc8, 0x28) = l11;  // cold
                                    Fn_memcpy((u64)l13, l11, 0x30);  // cold
                                    u64 v107 = At<u64>(loc8, 0x28);  // cold
                                    if (l13 + 0x30 != e12) {  // cold
                                        u64 nl11 = (u64)((u64)v107 + 0x30);  // cold
                                        u8* nl13 = l13 + 0x30;  // cold
                                        l11 = nl11;  // cold
                                        l13 = nl13;  // cold
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v108 = At<u64>(loc8, 0x18);  // cold
                            u64 v109 = At<u64>(loc8, 0x20);  // cold
                            u32 v110 = (u32)At<u16>(loc50, 0xC0);  // cold
                            At<u32>(loc50, 0x5C) = 0x0;  // cold
                            u64 t129 = (u64)(v109 + (u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x128u);  // cold
                            At<u16>((void*)t129, 0xB0) = (u16)v110;  // cold
                            u64 v111 = (u64)(s32)At<u32>(loc50, 0xC4);  // cold
                            At<u32>((void*)t129, 0xB4) = (u32)v111;  // cold
                            if ((s32)(u32)v111 >= (s32)0x1u) {  // cold
                                u64 t130 = (u64)(v109 + (u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x128u);  // cold
                                u64 t131 = (u64)(t130 + 0xB8ull);  // cold
                                u64 l14 = t131;  // cold
                                u8* l16 = (u8*)((u64)(u64)(loc50 + 0xC8));  // cold
                                u8* e15 = (u8*)((u64)(l16 + (v111) * 0x10));
                                for (;;) {  // cold
                                    u64 v112 = At<u64>(l16, 0x0);  // cold
                                    u64 v113 = At<u64>(l16, 0x8);  // cold
                                    At<u64>((void*)l14, 0x0) = v112;  // cold
                                    At<u64>((void*)l14, 0x8) = v113;  // cold
                                    u8* nl16 = l16 + 0x10;
                                    if (nl16 == e15) {  // cold
                                        break;
                                    } else {
                                        u64 nl14 = (u64)((u64)l14 + 0x10);  // cold
                                        l14 = nl14;  // cold
                                        l16 = nl16;  // cold
                                        continue;
                                    }
                                }
                            }
                            u64 t133 = (u64)(v109 + (u64)(s64)(s32)(u32)v108 * (u64)(s64)(s32)0x128u);  // cold
                            u64 v114 = At<u64>(loc8, 0x0);  // cold
                            At<u32>(loc50, 0xC4) = 0x0;  // cold
                            u64 t134 = (u64)(t133 + 0xF8ull);  // cold
                            u64 r19 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t134, v114, 0x2C);  // cold
                            u64 v115 = At<u64>(loc50, 0x18);  // cold
                            u64 v116 = At<u64>(loc8, 0x8);  // cold
                            u64 m140;  // cold
                            u64 m141;  // cold
                            if (v115 != 0) {  // cold
                                u64 v117 = At<u64>(G_710182C348, 0x10);  // cold
                                u64 v118 = At<u64>(G_710182C348, 0);  // cold
                                u64 t135 = (u64)(v115 - v118);  // cold
                                u64 t136 = (u64)(t135 >> 17);  // cold
                                u64 t137 = (u64)(t136 & 0x7FFFFFFFFFF8ull);  // cold
                                u64 t138 = (u64)((u8*)v117) + t137;  // cold
                                u64 v119 = At<u64>((void*)t138, 0x0);  // cold
                                u64 v120 = At<u64>(G_710182C368, 0);  // cold
                                u64 t139 = (u64)((v119 == 0x0ull) ? v120 : v119);  // cold
                                u64 m134;  // cold
                                u64 m135;  // cold
                                if (t139 == 0) {  // cold
                                    m134 = t139;  // cold
                                    m135 = v115;  // cold
                                } else {
                                    u64 v121 = At<u64>((void*)t139, 0x0);  // cold
                                    u64 v122 = At<u64>((void*)v121, 0x30);  // cold
                                    Pair2 p20 = ((Pair2 (*)(u64, u64))v122)(t139, v115);  // cold
                                    u64 r20 = p20.x;  // cold
                                    u64 y20 = p20.y;  // cold
                                    m134 = r20;  // cold
                                    m135 = y20;  // cold
                                }
                                m140 = m134;  // cold
                                m141 = m135;  // cold
                            } else {
                                m140 = r19;  // cold
                                m141 = v115;  // cold
                            }
                            u32 v123 = At<u32>(loc8, 0x14);  // cold
                            u32 t140 = (u32)(v123 + 0x1u);  // cold
                            if (t140 == m100) {  // cold
                                m146 = m140;  // cold
                                m150 = t123;  // cold
                                m147 = m141;  // cold
                                break;
                            } else {
                                u64 nl7 = v116;  // cold
                                u64 nl8 = v109;  // cold
                                u64 nl9 = (u64)t123;  // cold
                                u64 nl10 = (u64)t140;  // cold
                                l7 = nl7;  // cold
                                l8 = nl8;  // cold
                                l9 = nl9;  // cold
                                l10 = nl10;  // cold
                                continue;
                            }
                        }
                        m156 = m146;  // cold
                        m160 = m150;  // cold
                        m157 = m147;  // cold
                    }
                    m165 = m156;  // cold
                    m169 = m160;  // cold
                    m166 = m157;  // cold
                } else {
                    m165 = m97;
                    m169 = 0x0;
                    m166 = m98;
                }
                u64 t141 = (u64)((u64)((u64)self + 0x38) + l6 * 0x168ull);
                u64 v124 = At<u64>((void*)t141, 0x160);
                u64 v125 = (u64)(s32)At<u32>((void*)t141, 0x158);
                u64 t142 = (u64)(t141 + 0x160ull);
                u64 m183;
                u64 m181;
                u64 m182;
                if ((u32)v125 != 0) {
                    u64 t143 = (u64)((u64)(s64)(s32)(u32)v125 * (u64)(s64)(s32)0x128u);  // cold
                    At<u64>(loc8, 0x28) = t143;  // cold
                    u64 m174;  // cold
                    u64 m175;  // cold
                    u64 l17 = m165;  // cold
                    u64 l18 = v124;  // cold
                    for (;;) {  // cold
                        Pair2 p21 = Fn_b5_Dtor3E2064(l18, 0x0);  // cold
                        u64 r21 = p21.x;  // cold
                        u64 y21 = p21.y;  // cold
                        u64 v126 = At<u64>(loc8, 0x28);  // cold
                        u64 t144 = (u64)(v126 - 0x128ull);  // cold
                        At<u64>(loc8, 0x28) = t144;  // cold
                        if (v126 != 0x128ull) {  // cold
                            u64 nl17 = r21;  // cold
                            u64 nl18 = (u64)((u64)l18 + 0x128);  // cold
                            l17 = nl17;  // cold
                            l18 = nl18;  // cold
                            continue;
                        } else {
                            m174 = r21;  // cold
                            m175 = y21;  // cold
                            break;
                        }
                    }
                    u64 v127 = At<u64>((void*)t142, 0x0);  // cold
                    m183 = v127;  // cold
                    m181 = m174;  // cold
                    m182 = m175;  // cold
                } else {
                    m183 = v124;
                    m181 = m165;
                    m182 = m166;
                }
                u64 t145 = (u64)(t141 + 0x158ull);
                At<u32>((void*)t145, 0x0) = 0x0;
                u64 m195;
                u64 m196;
                if (m183 != 0) {
                    u64 v128 = At<u64>(G_710182C348, 0x10);
                    u64 v129 = At<u64>(G_710182C348, 0);
                    u64 t146 = (u64)(m183 - v129);
                    u64 t147 = (u64)(t146 >> 17);
                    u64 t148 = (u64)(t147 & 0x7FFFFFFFFFF8ull);
                    u64 t149 = (u64)((u8*)v128) + t148;
                    u64 v130 = At<u64>((void*)t149, 0x0);
                    u64 v131 = At<u64>(G_710182C368, 0);
                    u64 t150 = (u64)((v130 == 0x0ull) ? v131 : v130);
                    u64 m189;
                    u64 m190;
                    if (t150 == 0) {
                        m189 = t150;
                        m190 = m182;
                    } else {
                        u64 v132 = At<u64>((void*)t150, 0x0);
                        u64 v133 = At<u64>((void*)v132, 0x30);
                        Pair2 p22 = ((Pair2 (*)(u64, u64))v133)(t150, m183);
                        u64 r22 = p22.x;
                        u64 y22 = p22.y;
                        m189 = r22;
                        m190 = y22;
                    }
                    m195 = m189;
                    m196 = m190;
                } else {
                    m195 = m181;
                    m196 = m182;
                }
                u64 t151 = (u64)((u64)((u64)self + 0x38) + l6 * 0x168ull);
                u32 v134 = At<u32>(loc50, 0x4);
                At<u32>((void*)t145, 0x0) = m169;
                At<u32>((void*)t151, 0x15C) = v134;
                u64 v135 = At<u64>(loc50, 0x8);
                At<u64>((void*)t142, 0x0) = v135;
                if (!(l6 == 0)) {
                    u64 v136 = At<u64>(loc8, 0x40);
                    At<u8>((void*)v136, 0x693) = 0x1;
                }
                m203 = m195;
                m204 = m196;
            }
            m216 = m203;
            m217 = m204;
        } else {
            u64 t152 = (u64)((u64)((u64)self + 0x38) + l6 * 0x168ull);
            u64 v137 = At<u64>((void*)t152, 0x8);
            u32 m211;
            u32 t154 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m211 = t154;
            u64 m212;
            u64 m213;
            if ((s32)m211 <= (s32)0x0u) {
                u64 v138 = At<u64>((void*)t152, 0x8);  // cold
                u64 v139 = At<u64>((void*)v138, 0x0);  // cold
                u64 v140 = At<u64>((void*)v139, 0x8);  // cold
                Pair2 p23 = ((Pair2 (*)(u64, u64))v140)(v138, m47);  // cold
                u64 r23 = p23.x;  // cold
                u64 y23 = p23.y;  // cold
                m212 = r23;  // cold
                m213 = y23;  // cold
            } else {
                m212 = m46;
                m213 = m47;
            }
            At<u64>((void*)t152, 0x0) = 0x0;
            At<void*>((void*)t152, 0x8) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m216 = m212;
            m217 = m213;
        }
        if ((u64)((u64)l6 + 0x1) != 0x10ull) {
            u64 nl4 = m216;
            u64 nl5 = m217;
            u64 nl6 = (u64)((u64)l6 + 0x1);
            l4 = nl4;
            l5 = nl5;
            l6 = nl6;
            continue;
        } else {
            m220 = m216;
            break;
        }
    }
    return m220;
}
