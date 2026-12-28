// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197891C");
extern u32 gLinkNone __asm__("g_710197892C"), gLinkThka __asm__("g_7101978930"), gLinkComp __asm__("g_7101978934"),
    gLinkTemp __asm__("g_7101978938");
extern u32 gStateNone __asm__("g_710197893C"), gStateActv __asm__("g_7101978940"), gStateIctv __asm__("g_7101978944");
extern u32 gMessageNone __asm__("g_7101978948"), gMessageActv __asm__("g_710197894C"),
    gMessageXdel __asm__("g_7101978954"), gMessageLact __asm__("g_7101978958"), gMessageIctv __asm__("g_7101978950"),
    gMessageTact __asm__("g_710197895C"), gMessageAcmp __asm__("g_7101978960"), gMessageIcmp __asm__("g_7101978964");
extern bool gRegistered __asm__("g_7101978968");
extern u64a4 g_7101978924;
void Make_71008E5300(void*) __asm__("Fn_71008E5300");
void Layout_710081BA90(void*) __asm__("Fn_710081BA90");

// 0x7101074FC0
void Init_01074FC0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101978924 = 0xFFFFFFFFFFFFFFFF;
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
    gRegistered = RegisterType(0x1C856D41, Make_71008E5300, Layout_710081BA90);  // hot
}
