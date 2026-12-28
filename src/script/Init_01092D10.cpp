// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197D2B0");
extern u32 gLinkNone __asm__("g_710197D2B8"), gLinkThka __asm__("g_710197D2BC"), gLinkComp __asm__("g_710197D2C0"),
    gLinkTemp __asm__("g_710197D2C4");
extern u32 gStateNone __asm__("g_710197D2C8"), gStateActv __asm__("g_710197D2CC"), gStateIctv __asm__("g_710197D2D0");
extern u32 gMessageNone __asm__("g_710197D2D4"), gMessageActv __asm__("g_710197D2D8"),
    gMessageIctv __asm__("g_710197D2DC"), gMessageXdel __asm__("g_710197D2E0"), gMessageLact __asm__("g_710197D2E4"),
    gMessageTact __asm__("g_710197D2E8"), gMessageAcmp __asm__("g_710197D2EC"), gMessageIcmp __asm__("g_710197D2F0");
extern bool gRegistered __asm__("g_710197EF6C");
extern u64a4 g_710197D2F4;
extern TypeHashAndId g_710197D2FC, g_710197D310, g_710197D324;
extern Guid g_710197D338;
extern u32 g_710197D348;
void Make_710090A640(void*) __asm__("Fn_710090A640");
void Layout_710083A5E0(void*) __asm__("Fn_710083A5E0");

// 0x7101092D10
void Init_01092D10() {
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
    g_710197D2F4 = 0xFFFFFFFFFFFFFFFF;
    g_710197D2FC.Set(0xF1735348);
    g_710197D310.Set(0x8E3F9FA5);
    g_710197D324.Set(0x12D934F4);
    g_710197D338 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710197D348 = 0;
    gRegistered = RegisterType(0x369D656D, Make_710090A640, Layout_710083A5E0);  // hot
}
