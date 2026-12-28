// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A848"), gLinkThka __asm__("g_7101A8A84C"), gLinkComp __asm__("g_7101A8A850"),
    gLinkTemp __asm__("g_7101A8A854");
extern u32 gStateNone __asm__("g_7101A8A858"), gStateActv __asm__("g_7101A8A85C"), gStateIctv __asm__("g_7101A8A860");
extern u32 gMessageNone __asm__("g_7101A8A864"), gMessageActv __asm__("g_7101A8A868"),
    gMessageIctv __asm__("g_7101A8A86C"), gMessageXdel __asm__("g_7101A8A870"), gMessageLact __asm__("g_7101A8A874"),
    gMessageTact __asm__("g_7101A8A878"), gMessageAcmp __asm__("g_7101A8A87C"), gMessageIcmp __asm__("g_7101A8A880");
extern bool gRegistered __asm__("g_7101A8A884");
void Make_7100D062B0(void*) __asm__("Fn_7100D062B0");
void Layout_7100D063B0(void*) __asm__("fn_7100D063B0");

// 0x71012EEBF0
void Init_012EEBF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xC368AC8B, Make_7100D062B0, Layout_7100D063B0);  // hot
}
