// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199901C"), gLinkThka __asm__("g_7101999020"), gLinkComp __asm__("g_7101999024"),
    gLinkTemp __asm__("g_7101999028");
extern u32 gStateNone __asm__("g_710199902C"), gStateActv __asm__("g_7101999030"), gStateIctv __asm__("g_7101999034");
extern u32 gMessageNone __asm__("g_7101999038"), gMessageActv __asm__("g_710199903C"),
    gMessageIctv __asm__("g_7101999040"), gMessageXdel __asm__("g_7101999044"), gMessageLact __asm__("g_7101999048"),
    gMessageTact __asm__("g_710199904C"), gMessageAcmp __asm__("g_7101999050"), gMessageIcmp __asm__("g_7101999054");
extern bool gRegistered __asm__("g_7101999058");
void Make_710074F810(void*) __asm__("Fn_710074F810");
void Layout_710065D860(void*) __asm__("Fn_710065D860");

// 0x71011329D0
void Init_011329D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6E42F199, Make_710074F810, Layout_710065D860);  // hot
}
