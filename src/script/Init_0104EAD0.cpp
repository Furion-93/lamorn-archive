// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975478"), gLinkThka __asm__("g_710197547C"), gLinkComp __asm__("g_7101975480"),
    gLinkTemp __asm__("g_7101975484");
extern u32 gStateNone __asm__("g_7101975488"), gStateActv __asm__("g_710197548C"), gStateIctv __asm__("g_7101975490");
extern u32 gMessageNone __asm__("g_7101975494"), gMessageActv __asm__("g_7101975498"),
    gMessageIctv __asm__("g_710197549C"), gMessageXdel __asm__("g_71019754A0"), gMessageLact __asm__("g_71019754A4"),
    gMessageTact __asm__("g_71019754A8"), gMessageAcmp __asm__("g_71019754AC"), gMessageIcmp __asm__("g_71019754B0");
extern bool gRegistered __asm__("g_71019754B4");
void Make_710104E410(void*) __asm__("Fn_710104E410");
void Layout_710104E4B0(void*) __asm__("Fn_710104E4B0");

// 0x710104EAD0
void Init_0104EAD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBEC867EA, Make_710104E410, Layout_710104E4B0);  // hot
}
