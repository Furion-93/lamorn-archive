// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998E0C"), gLinkThka __asm__("g_7101998E10"), gLinkComp __asm__("g_7101998E14"),
    gLinkTemp __asm__("g_7101998E18");
extern u32 gStateNone __asm__("g_7101998E1C"), gStateActv __asm__("g_7101998E20"), gStateIctv __asm__("g_7101998E24");
extern u32 gMessageNone __asm__("g_7101998E28"), gMessageActv __asm__("g_7101998E2C"),
    gMessageIctv __asm__("g_7101998E30"), gMessageXdel __asm__("g_7101998E34"), gMessageLact __asm__("g_7101998E38"),
    gMessageTact __asm__("g_7101998E3C"), gMessageAcmp __asm__("g_7101998E40"), gMessageIcmp __asm__("g_7101998E44");
extern bool gRegistered __asm__("g_7101998E48");
void Make_710085B300(void*) __asm__("Fn_710085B300");
void Layout_7100794960(void*) __asm__("Fn_7100794960");

// 0x710112EE20
void Init_0112EE20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x017B9A54, Make_710085B300, Layout_7100794960);  // hot
}
