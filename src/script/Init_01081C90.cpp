// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101978F78");
extern u32 gLinkNone __asm__("g_7101978F88"), gLinkThka __asm__("g_7101978F8C"), gLinkComp __asm__("g_7101978F90"),
    gLinkTemp __asm__("g_7101978F94");
extern u32 gStateNone __asm__("g_7101978F98"), gStateActv __asm__("g_7101978F9C"), gStateIctv __asm__("g_7101978FA0");
extern u32 gMessageNone __asm__("g_7101978FA4"), gMessageActv __asm__("g_7101978FA8"),
    gMessageXdel __asm__("g_7101978FB0"), gMessageLact __asm__("g_7101978FB4"), gMessageIctv __asm__("g_7101978FAC"),
    gMessageTact __asm__("g_7101978FB8"), gMessageAcmp __asm__("g_7101978FBC"), gMessageIcmp __asm__("g_7101978FC0");
extern bool gRegistered __asm__("g_7101978FC4");
extern u64a4 g_7101978F80;
void Make_7100856620(void*) __asm__("Fn_7100856620");
void Layout_710090A280(void*) __asm__("Fn_710090A280");

// 0x7101081C90
void Init_01081C90() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101978F80 = 0xFFFFFFFFFFFFFFFF;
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
    gRegistered = RegisterType(0xFFE7889A, Make_7100856620, Layout_710090A280);  // hot
}
