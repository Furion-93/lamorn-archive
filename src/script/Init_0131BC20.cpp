// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98808"), gLinkThka __asm__("g_7101A9880C"), gLinkComp __asm__("g_7101A98810"),
    gLinkTemp __asm__("g_7101A98814");
extern u32 gStateNone __asm__("g_7101A98818"), gStateActv __asm__("g_7101A9881C"), gStateIctv __asm__("g_7101A98820");
extern u32 gMessageNone __asm__("g_7101A98824"), gMessageActv __asm__("g_7101A98828"),
    gMessageIctv __asm__("g_7101A9882C"), gMessageXdel __asm__("g_7101A98830"), gMessageLact __asm__("g_7101A98834"),
    gMessageTact __asm__("g_7101A98838"), gMessageAcmp __asm__("g_7101A9883C"), gMessageIcmp __asm__("g_7101A98840");
extern bool gRegistered __asm__("g_7101A98844");
void Make_7100B2CD20(void*) __asm__("Fn_7100B2CD20");
void Layout_7100B31B40(void*) __asm__("Fn_7100B31B40");

// 0x710131BC20
void Init_0131BC20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xBD0A05CA, Make_7100B2CD20, Layout_7100B31B40);  // hot
}
