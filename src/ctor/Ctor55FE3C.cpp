// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
void Fn_710056016C(void*) __asm__("Fn_710056016C");

struct Obj55FE3C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x370];
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    u64 mUnk3A8;  // 0x3A8
    u64 mUnk3B0;  // 0x3B0
    u32 mUnk3B8;  // 0x3B8
    u8 mPad3BC[0x4];
    u64 mUnk3C0;  // 0x3C0
    u64 mUnk3C8;  // 0x3C8
    u32 mUnk3D0;  // 0x3D0
    u8 mPad3D4[0x4];
    u64 mUnk3D8;  // 0x3D8
    u64 mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u64 mUnk3F0;  // 0x3F0
    u64 mUnk3F8;  // 0x3F8
    u16 mUnk400;  // 0x400
    u8 mUnk402;  // 0x402
    u8 mPad403[0x5];
    u8 mUnk408;  // 0x408
    u8 mPad409[0x7];
    u64 mUnk410;  // 0x410
    u64 mUnk418;  // 0x418
    u32 mUnk420;  // 0x420
    u8 mPad424[0x4];
    u64 mUnk428;  // 0x428
    u64 mUnk430;  // 0x430
    u64 mUnk438;  // 0x438
    u64 mUnk440;  // 0x440
    u64 mUnk448;  // 0x448
    u16 mUnk450;  // 0x450
    u8 mUnk452;  // 0x452
    u8 mPad453[0x5];
    u8 mUnk458;  // 0x458
    u8 mPad459[0x7];
    u64 mUnk460;  // 0x460
    u64 mUnk468;  // 0x468
    u64 mUnk470;  // 0x470
    u8 mUnk478;  // 0x478
    u8 mPad479[0x7];
    void* mUnk480;  // 0x480
    u64 mUnk488;  // 0x488
    u64 mUnk490;  // 0x490
    u32 mUnk498;  // 0x498
    u8 mPad49C[0x4];
    u64 mUnk4A0;  // 0x4A0
    u64 mUnk4A8;  // 0x4A8
    u64 mUnk4B0;  // 0x4B0
    u8 mUnk4B8;  // 0x4B8
    u8 mPad4B9[0x3];
    u32 mUnk4BC;  // 0x4BC
    u64 mUnk4C0;  // 0x4C0
    u64 mUnk4C8;  // 0x4C8
    u8 mUnk4D0;  // 0x4D0
    u8 mPad4D1[0x27];
    u64 mUnk4F8;  // 0x4F8
    u64 mUnk500;  // 0x500
    u32 mUnk508;  // 0x508
    u8 mPad50C[0x4];
    u64 mUnk510;  // 0x510
    u64 mUnk518;  // 0x518
    u64 mUnk520;  // 0x520
    u64 mUnk528;  // 0x528
    u64 mUnk530;  // 0x530
    u16 mUnk538;  // 0x538
    u8 mUnk53A;  // 0x53A
    u8 mPad53B[0x5];
    u8 mUnk540;  // 0x540
    u8 mPad541[0x7];
    u64 mUnk548;  // 0x548
    u64 mUnk550;  // 0x550
    u32 mUnk558;  // 0x558
    u8 mPad55C[0x4];
    u64 mUnk560;  // 0x560
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u64 mUnk578;  // 0x578
    u64 mUnk580;  // 0x580
    u16 mUnk588;  // 0x588
    u8 mUnk58A;  // 0x58A
    u8 mPad58B[0x5];
    u8 mUnk590;  // 0x590
    u8 mPad591[0x7];
    u64 mUnk598;  // 0x598
    u64 mUnk5A0;  // 0x5A0
    u64 mUnk5A8;  // 0x5A8
    u8 mUnk5B0;  // 0x5B0
    u8 mPad5B1[0x7];
    u8 mUnk5B8;  // 0x5B8
    u8 mPad5B9[0x7];
    u64 mUnk5C0;  // 0x5C0
    u64 mUnk5C8;  // 0x5C8
    u32 mUnk5D0;  // 0x5D0
    u8 mPad5D4[0x4];
    u64 mUnk5D8;  // 0x5D8
    u64 mUnk5E0;  // 0x5E0
    u64 mUnk5E8;  // 0x5E8
    u64 mUnk5F0;  // 0x5F0
    u64 mUnk5F8;  // 0x5F8
    u16 mUnk600;  // 0x600
    u8 mUnk602;  // 0x602
    u8 mPad603[0x5];
    u8 mUnk608;  // 0x608
    u8 mPad609[0x7];
    u64 mUnk610;  // 0x610
    u64 mUnk618;  // 0x618
    u32 mUnk620;  // 0x620
    u8 mPad624[0x4];
    u64 mUnk628;  // 0x628
    u64 mUnk630;  // 0x630
    u64 mUnk638;  // 0x638
    u64 mUnk640;  // 0x640
    u64 mUnk648;  // 0x648
    u16 mUnk650;  // 0x650
    u8 mUnk652;  // 0x652
    u8 mPad653[0x5];
    u8 mUnk658;  // 0x658
    u8 mPad659[0x7];
    u64 mUnk660;  // 0x660
    u64 mUnk668;  // 0x668
    u64 mUnk670;  // 0x670
    u8 mUnk678;  // 0x678
    u8 mPad679[0x7];
    u8 mUnk680;  // 0x680
    u8 mPad681[0x7];
    u64 mUnk688;  // 0x688
    u64 mUnk690;  // 0x690
    u32 mUnk698;  // 0x698
    u8 mPad69C[0x4];
    u64 mUnk6A0;  // 0x6A0
    u64 mUnk6A8;  // 0x6A8
    u64 mUnk6B0;  // 0x6B0
    u64 mUnk6B8;  // 0x6B8
    u64 mUnk6C0;  // 0x6C0
    u16 mUnk6C8;  // 0x6C8
    u8 mUnk6CA;  // 0x6CA
    u8 mPad6CB[0x5];
    u8 mUnk6D0;  // 0x6D0
    u8 mPad6D1[0x7];
    u64 mUnk6D8;  // 0x6D8
    u64 mUnk6E0;  // 0x6E0
    u32 mUnk6E8;  // 0x6E8
    u8 mPad6EC[0x4];
    u64 mUnk6F0;  // 0x6F0
    u64 mUnk6F8;  // 0x6F8
    u64 mUnk700;  // 0x700
    u64 mUnk708;  // 0x708
    u64 mUnk710;  // 0x710
    u16 mUnk718;  // 0x718
    u8 mUnk71A;  // 0x71A
    u8 mPad71B[0x5];
    u8 mUnk720;  // 0x720
    u8 mPad721[0x7];
    u64 mUnk728;  // 0x728
    u64 mUnk730;  // 0x730
    u64 mUnk738;  // 0x738
    u8 mUnk740;  // 0x740
    u8 mPad741[0x7];
    u8 mUnk748;  // 0x748
    u8 mPad749[0x7];
    u64 mUnk750;  // 0x750
    u16 mUnk758;  // 0x758
};

void Fn_710055FE3C(Obj55FE3C* self) __asm__("Fn_710055FE3C");

// 0x710055FE3C
void Fn_710055FE3C(Obj55FE3C* self) {
    self->mUnk00 = 0xFFFFFFFF00000003;
    self->mUnk08 = 0x4140000042B40000;
    self->mUnk10 = 0x3F8000003F266666;
    self->mUnk18 = 0x3F0000003E4CCCCD;
    Fn_710056016C((u8*)self + 0x20);
    self->mUnk3D8 = 0x0;
    self->mUnk390 = 0xC1200000;
    At<u64>(self, 0x4E9) = 0x0;
    self->mUnk398 = 0x3F547AE13FBEB852;
    self->mUnk3A8 = 0x3C34395840000000;
    self->mUnk3B8 = 0x459C4000;
    u32 v0 = At<u32>(G_71013CB2A4, 0);
    At<u64>(self, 0x4DC) = 0x0;
    At<u64>(self, 0x4E4) = 0x0;
    At<u64>(self, 0x4D4) = 0x0;
    self->mUnk3A0 = 0x3BE56042C1D028F6;
    self->mUnk3B0 = 0x42C8000042C80000;
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    self->mUnk508 = v0;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    self->mUnk3C8 = v2;
    u64 v5 = At<u64>(G_71013CB294, 0);
    self->mUnk3C0 = v1;
    u32 v6 = At<u32>(G_71013CB2A4, 0);
    self->mUnk480 = G_71013A57F2;
    self->mUnk500 = v4;
    u32 v7 = At<u32>(G_71013CB2A4, 0);
    self->mUnk4F8 = v3;
    self->mUnk410 = v5;
    u64 v8 = At<u64>(G_71013CB294, 0);
    u64 v9 = At<u64>(G_71013CB294, 0x8);
    self->mUnk4A0 = 0x3F80000000000000;
    self->mUnk4A8 = 0x3F8000003F800000;
    self->mUnk558 = v7;
    self->mUnk418 = v9;
    u64 v10 = At<u64>(G_71013CB294, 0);
    u64 v11 = At<u64>(G_71013CB294, 0x8);
    u32 v12 = At<u32>(G_71013CB2A4, 0);
    self->mUnk4B0 = 0x3F800000;
    self->mUnk3D0 = v6;
    self->mUnk550 = v11;
    u32 v13 = At<u32>(G_71013CB2A4, 0);
    self->mUnk548 = v10;
    self->mUnk420 = v12;
    self->mUnk4C0 = 0x4170000041700000;
    self->mUnk3E0 = 0x0;
    self->mUnk3E8 = 0x0;
    self->mUnk3F0 = 0x0;
    self->mUnk5D0 = v13;
    u64 v14 = At<u64>(G_71013CB294, 0);
    u64 v15 = At<u64>(G_71013CB294, 0x8);
    self->mUnk3F8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk400 = 0x0;
    self->mUnk402 = 0x0;
    self->mUnk408 = 0x0;
    self->mUnk428 = 0x0;
    self->mUnk430 = 0x0;
    self->mUnk438 = 0x0;
    self->mUnk440 = 0x0;
    self->mUnk448 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk5C8 = v15;
    u32 v16 = At<u32>(G_71013CB2A4, 0);
    self->mUnk5C0 = v14;
    self->mUnk450 = 0x0;
    self->mUnk452 = 0x0;
    self->mUnk458 = 0x0;
    self->mUnk460 = 0x3F19999A43C80000;
    self->mUnk468 = 0x3F8000003DCCCCCD;
    self->mUnk470 = 0xC2C0000000000000;
    self->mUnk478 = 0x0;
    self->mUnk498 = 0x0;
    self->mUnk490 = 0x0;
    self->mUnk620 = v16;
    u64 v17 = At<u64>(G_71013CB294, 0);
    u64 v18 = At<u64>(G_71013CB294, 0x8);
    self->mUnk488 = 0x0;
    self->mUnk4B8 = 0x0;
    self->mUnk4BC = 0x0;
    self->mUnk4C8 = 0xC2C0000000000000;
    self->mUnk4D0 = 0x1;
    self->mUnk528 = 0x0;
    self->mUnk520 = 0x0;
    self->mUnk518 = 0x0;
    self->mUnk510 = 0x0;
    self->mUnk618 = v18;
    u32 v19 = At<u32>(G_71013CB2A4, 0);
    self->mUnk610 = v17;
    self->mUnk530 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk538 = 0x0;
    self->mUnk53A = 0x0;
    self->mUnk540 = 0x0;
    self->mUnk578 = 0x0;
    self->mUnk570 = 0x0;
    self->mUnk568 = 0x0;
    self->mUnk560 = 0x0;
    self->mUnk580 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk698 = v19;
    u64 v20 = At<u64>(G_71013CB294, 0);
    u64 v21 = At<u64>(G_71013CB294, 0x8);
    self->mUnk588 = 0x0;
    self->mUnk58A = 0x0;
    self->mUnk590 = 0x0;
    self->mUnk598 = 0x3F19999A43C80000;
    self->mUnk5A0 = 0x3F8000003DCCCCCD;
    self->mUnk5A8 = 0xC2C0000000000000;
    self->mUnk5B0 = 0x0;
    self->mUnk5B8 = 0x0;
    self->mUnk5F0 = 0x0;
    self->mUnk688 = v20;
    u64 v22 = At<u64>(G_71013CB294, 0x8);
    u32 v23 = At<u32>(G_71013CB2A4, 0);
    self->mUnk5E8 = 0x0;
    self->mUnk5E0 = 0x0;
    self->mUnk5D8 = 0x0;
    self->mUnk5F8 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk600 = 0x0;
    self->mUnk602 = 0x0;
    self->mUnk608 = 0x0;
    self->mUnk640 = 0x0;
    self->mUnk638 = 0x0;
    self->mUnk6E8 = v23;
    self->mUnk630 = 0x0;
    self->mUnk628 = 0x0;
    self->mUnk648 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk650 = 0x0;
    self->mUnk652 = 0x0;
    self->mUnk658 = 0x0;
    self->mUnk660 = 0x3F19999A43C80000;
    self->mUnk668 = 0x3F8000003DCCCCCD;
    self->mUnk670 = 0xC2C0000000000000;
    self->mUnk678 = 0x0;
    self->mUnk680 = 0x0;
    self->mUnk690 = v21;
    self->mUnk6B8 = 0x0;
    self->mUnk6B0 = 0x0;
    self->mUnk6A8 = 0x0;
    self->mUnk6A0 = 0x0;
    self->mUnk6C0 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk6C8 = 0x0;
    self->mUnk6CA = 0x0;
    self->mUnk6D0 = 0x0;
    self->mUnk6E0 = v22;
    self->mUnk6D8 = v8;
    self->mUnk708 = 0x0;
    self->mUnk700 = 0x0;
    self->mUnk6F8 = 0x0;
    self->mUnk6F0 = 0x0;
    self->mUnk710 = 0x7F7FFFFFFF7FFFFF;
    self->mUnk718 = 0x0;
    self->mUnk71A = 0x0;
    self->mUnk720 = 0x0;
    self->mUnk728 = 0x3F19999A43C80000;
    self->mUnk730 = 0x3F8000003DCCCCCD;
    self->mUnk738 = 0xC2C0000000000000;
    self->mUnk740 = 0x0;
    self->mUnk748 = 0x0;
    self->mUnk750 = 0xDAC000000FA;
    self->mUnk758 = 0x1;
}
