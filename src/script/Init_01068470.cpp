// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976668"), gLinkThka __asm__("g_710197666C"), gLinkComp __asm__("g_7101976670"),
    gLinkTemp __asm__("g_7101976674");
extern u32 gStateNone __asm__("g_7101976678"), gStateActv __asm__("g_710197667C"), gStateIctv __asm__("g_7101976680");
extern u32 gMessageNone __asm__("g_7101976684"), gMessageActv __asm__("g_7101976688"),
    gMessageIctv __asm__("g_710197668C"), gMessageXdel __asm__("g_7101976690"), gMessageLact __asm__("g_7101976694"),
    gMessageTact __asm__("g_7101976698"), gMessageAcmp __asm__("g_710197669C"), gMessageIcmp __asm__("g_71019766A0");
extern bool gRegistered __asm__("g_71019766A4");
void Make_710093B270(void*) __asm__("Fn_710093B270");
void Layout_7100963440(void*) __asm__("Fn_7100963440");

// 0x7101068470
void Init_01068470() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB3D97BDF, Make_710093B270, Layout_7100963440);  // hot
}
