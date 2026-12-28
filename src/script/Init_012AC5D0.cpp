// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71BE4"), gLinkThka __asm__("g_7101A71BE8"), gLinkComp __asm__("g_7101A71BEC"),
    gLinkTemp __asm__("g_7101A71BF0");
extern u32 gStateNone __asm__("g_7101A71BF4"), gStateActv __asm__("g_7101A71BF8"), gStateIctv __asm__("g_7101A71BFC");
extern u32 gMessageNone __asm__("g_7101A71C00"), gMessageActv __asm__("g_7101A71C04"),
    gMessageIctv __asm__("g_7101A71C08"), gMessageXdel __asm__("g_7101A71C0C"), gMessageLact __asm__("g_7101A71C10"),
    gMessageTact __asm__("g_7101A71C14"), gMessageAcmp __asm__("g_7101A71C18"), gMessageIcmp __asm__("g_7101A71C1C");
extern bool gRegistered __asm__("g_7101A71C20");
void Make_71008E1160(void*) __asm__("Fn_71008E1160");
void Layout_710093BB70(void*) __asm__("Fn_710093BB70");

// 0x71012AC5D0
void Init_012AC5D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x15D8200F, Make_71008E1160, Layout_710093BB70);  // hot
}
