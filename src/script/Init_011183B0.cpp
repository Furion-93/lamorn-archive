// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F488");
extern u32 gLinkNone __asm__("g_710198F498"), gLinkThka __asm__("g_710198F49C"), gLinkComp __asm__("g_710198F4A0"),
    gLinkTemp __asm__("g_710198F4A4");
extern u32 gStateNone __asm__("g_710198F4A8"), gStateActv __asm__("g_710198F4AC"), gStateIctv __asm__("g_710198F4B0");
extern u32 gMessageNone __asm__("g_710198F4B4"), gMessageActv __asm__("g_710198F4B8"),
    gMessageIctv __asm__("g_710198F4BC"), gMessageXdel __asm__("g_710198F4C0"), gMessageLact __asm__("g_710198F4C4"),
    gMessageTact __asm__("g_710198F4C8"), gMessageAcmp __asm__("g_710198F4CC"), gMessageIcmp __asm__("g_710198F4D0");
extern bool gRegistered __asm__("g_710198F4E8");
extern u64a4 g_710198F490;
extern TypeHashAndId g_710198F4D4;
void Make_7100C76520(void*) __asm__("Fn_7100C76520");
void Layout_7100C76620(void*) __asm__("_Z18MeasurePropsC76620R12CInputStream");

// 0x71011183B0
void Init_011183B0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F490 = 0xFFFFFFFFFFFFFFFF;
    gLinkThka = FourCC("THKA");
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
    g_710198F4D4.Set(0x69D08E75);
    gRegistered = RegisterType(0xA8E63FBC, Make_7100C76520, Layout_7100C76620);  // hot
}
