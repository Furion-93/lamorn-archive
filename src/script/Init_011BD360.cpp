// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD718");
extern u32 gLinkNone __asm__("g_71019BD720"), gLinkThka __asm__("g_71019BD724"), gLinkComp __asm__("g_71019BD728"),
    gLinkTemp __asm__("g_71019BD72C");
extern u32 gStateNone __asm__("g_71019BD730"), gStateActv __asm__("g_71019BD734"), gStateIctv __asm__("g_71019BD738");
extern u32 gMessageNone __asm__("g_71019BD73C"), gMessageActv __asm__("g_71019BD740"),
    gMessageIctv __asm__("g_71019BD744"), gMessageXdel __asm__("g_71019BD748"), gMessageLact __asm__("g_71019BD74C"),
    gMessageTact __asm__("g_71019BD750"), gMessageAcmp __asm__("g_71019BD754"), gMessageIcmp __asm__("g_71019BD758");
extern bool gRegistered __asm__("g_71019BD798");
extern TypeHashAndId g_71019BD75C, g_71019BD770, g_71019BD784;
void Make_7100C993C0(void*) __asm__("_Z10InitC993C0P9ObjC993C0");
void MeasureProps740070(void*) __asm__("_Z18MeasureProps740070R12CInputStream");

// 0x71011BD360
void Init_011BD360() {
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_71019BD75C.Set(0xF1735348);
    g_71019BD770.Set(0x8E3F9FA5);
    g_71019BD784.Set(0x12D934F4);
    gRegistered = RegisterType(0xB9B839E4, Make_7100C993C0, MeasureProps740070);  // hot
}
