// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019751F8"), gLinkThka __asm__("g_71019751FC"), gLinkComp __asm__("g_7101975200"),
    gLinkTemp __asm__("g_7101975204");
extern u32 gStateNone __asm__("g_7101975208"), gStateActv __asm__("g_710197520C"), gStateIctv __asm__("g_7101975210");
extern u32 gMessageNone __asm__("g_7101975214"), gMessageActv __asm__("g_7101975218"),
    gMessageIctv __asm__("g_710197521C"), gMessageXdel __asm__("g_7101975220"), gMessageLact __asm__("g_7101975224"),
    gMessageTact __asm__("g_7101975228"), gMessageAcmp __asm__("g_710197522C"), gMessageIcmp __asm__("g_7101975230");
extern bool gRegistered __asm__("g_7101975234");
void Make_7100673C80(void*) __asm__("Fn_7100673C80");
void Layout_71005A4710(void*) __asm__("Fn_71005A4710");

// 0x710104A0D0
void Init_0104A0D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xAC5F17A5, Make_7100673C80, Layout_71005A4710);  // hot
}
