// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987428"), gLinkThka __asm__("g_710198742C"), gLinkComp __asm__("g_7101987430"),
    gLinkTemp __asm__("g_7101987434");
extern u32 gStateNone __asm__("g_7101987438"), gStateActv __asm__("g_710198743C"), gStateIctv __asm__("g_7101987440");
extern u32 gMessageNone __asm__("g_7101987444"), gMessageActv __asm__("g_7101987448"),
    gMessageIctv __asm__("g_710198744C"), gMessageXdel __asm__("g_7101987450"), gMessageLact __asm__("g_7101987454"),
    gMessageTact __asm__("g_7101987458"), gMessageAcmp __asm__("g_710198745C"), gMessageIcmp __asm__("g_7101987460");
extern bool gRegistered __asm__("g_7101987464");
void Make_71010B8B20(void*) __asm__("Fn_71010B8B20");
void Layout_71010B8BC0(void*) __asm__("Fn_71010B8BC0");

// 0x71010B97D0
void Init_010B97D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCD640E79, Make_71010B8B20, Layout_71010B8BC0);  // hot
}
