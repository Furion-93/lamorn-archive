// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101975028");
extern u32 gLinkNone __asm__("g_7101975038"), gLinkThka __asm__("g_710197503C"), gLinkComp __asm__("g_7101975040"),
    gLinkTemp __asm__("g_7101975044");
extern u32 gStateNone __asm__("g_7101975048"), gStateActv __asm__("g_710197504C"), gStateIctv __asm__("g_7101975050");
extern u32 gMessageNone __asm__("g_7101975054"), gMessageActv __asm__("g_7101975058"),
    gMessageXdel __asm__("g_7101975060"), gMessageLact __asm__("g_7101975064"), gMessageIctv __asm__("g_710197505C"),
    gMessageTact __asm__("g_7101975068"), gMessageAcmp __asm__("g_710197506C"), gMessageIcmp __asm__("g_7101975070");
extern bool gRegistered __asm__("g_7101975074");
extern u64a4 g_7101975030;
void Make_7100AD1CA0(void*) __asm__("Fn_7100AD1CA0");
void Layout_7100A93FD0(void*) __asm__("Fn_7100A93FD0");

// 0x71010472F0
void Init_010472F0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101975030 = 0xFFFFFFFFFFFFFFFF;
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
    gRegistered = RegisterType(0x4004D133, Make_7100AD1CA0, Layout_7100A93FD0);  // hot
}
