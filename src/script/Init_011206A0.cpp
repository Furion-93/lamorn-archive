// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F92C");
extern u32 gLinkNone __asm__("g_710198F93C"), gLinkThka __asm__("g_710198F940"), gLinkComp __asm__("g_710198F944"),
    gLinkTemp __asm__("g_710198F948");
extern u32 gStateNone __asm__("g_710198F94C"), gStateActv __asm__("g_710198F950"), gStateIctv __asm__("g_710198F954");
extern u32 gMessageNone __asm__("g_710198F958"), gMessageActv __asm__("g_710198F95C"),
    gMessageIctv __asm__("g_710198F960"), gMessageXdel __asm__("g_710198F964"), gMessageLact __asm__("g_710198F968"),
    gMessageTact __asm__("g_710198F96C"), gMessageAcmp __asm__("g_710198F970"), gMessageIcmp __asm__("g_710198F974");
extern bool gRegistered __asm__("g_710198F9C8");
extern u64a4 g_710198F934;
extern TypeHashAndId g_710198F978, g_710198F98C, g_710198F9A0, g_710198F9B4;
void Make_7100C79AD0(void*) __asm__("Fn_7100C79AD0");
void Layout_71005A2B70(void*) __asm__("_Z10Init5A2B70P9Obj5A2B70");

// 0x71011206A0
void Init_011206A0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F934 = 0xFFFFFFFFFFFFFFFF;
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
    g_710198F978.Set(0x69D08E75);
    g_710198F98C.Set(0xF1735348);
    g_710198F9A0.Set(0x8E3F9FA5);
    g_710198F9B4.Set(0x12D934F4);
    gRegistered = RegisterType(0x81FAF6E0, Make_7100C79AD0, Layout_71005A2B70);  // hot
}
