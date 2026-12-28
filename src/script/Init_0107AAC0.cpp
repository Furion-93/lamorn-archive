// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978CBC"), gLinkThka __asm__("g_7101978CC0"), gLinkComp __asm__("g_7101978CC4"),
    gLinkTemp __asm__("g_7101978CC8");
extern u32 gStateNone __asm__("g_7101978CCC"), gStateActv __asm__("g_7101978CD0"), gStateIctv __asm__("g_7101978CD4");
extern u32 gMessageNone __asm__("g_7101978CD8"), gMessageActv __asm__("g_7101978CDC"),
    gMessageIctv __asm__("g_7101978CE0"), gMessageXdel __asm__("g_7101978CE4"), gMessageLact __asm__("g_7101978CE8"),
    gMessageTact __asm__("g_7101978CEC"), gMessageAcmp __asm__("g_7101978CF0"), gMessageIcmp __asm__("g_7101978CF4");
extern bool gRegistered __asm__("g_7101978CF8");
void Make_710107A1C0(void*) __asm__("Fn_710107A1C0");
void Layout_710107A2C0(void*) __asm__("_Z11Init107A2C0P10Obj107A2C0");

// 0x710107AAC0
void Init_0107AAC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xAC4E57B5, Make_710107A1C0, Layout_710107A2C0);  // hot
}
