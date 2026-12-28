// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F53C");
extern u32 gLinkNone __asm__("g_710198F54C"), gLinkThka __asm__("g_710198F550"), gLinkComp __asm__("g_710198F554"),
    gLinkTemp __asm__("g_710198F558");
extern u32 gStateNone __asm__("g_710198F55C"), gStateActv __asm__("g_710198F560"), gStateIctv __asm__("g_710198F564");
extern u32 gMessageNone __asm__("g_710198F568"), gMessageActv __asm__("g_710198F56C"),
    gMessageXdel __asm__("g_710198F574"), gMessageLact __asm__("g_710198F578"), gMessageIctv __asm__("g_710198F570"),
    gMessageTact __asm__("g_710198F57C"), gMessageAcmp __asm__("g_710198F580"), gMessageIcmp __asm__("g_710198F584");
extern bool gRegistered __asm__("g_710198F588");
extern u64a4 g_710198F544;
void Make_7100C77280(void*) __asm__("Fn_7100C77280");
void Layout_7101118DA0(void*) __asm__("fn_7101118DA0");

// 0x7101119390
void Init_01119390() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F544 = 0xFFFFFFFFFFFFFFFF;
    gLinkThka = FourCC("THKA");
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageIctv = FourCC("ICTV");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    gRegistered = RegisterType(0x1DA7E13F, Make_7100C77280, Layout_7101118DA0);  // hot
}
