// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019757F8"), gLinkThka __asm__("g_71019757FC"), gLinkComp __asm__("g_7101975800"),
    gLinkTemp __asm__("g_7101975804");
extern u32 gStateNone __asm__("g_7101975808"), gStateActv __asm__("g_710197580C"), gStateIctv __asm__("g_7101975810");
extern u32 gMessageNone __asm__("g_7101975814"), gMessageActv __asm__("g_7101975818"),
    gMessageIctv __asm__("g_710197581C"), gMessageXdel __asm__("g_7101975820"), gMessageLact __asm__("g_7101975824"),
    gMessageTact __asm__("g_7101975828"), gMessageAcmp __asm__("g_710197582C"), gMessageIcmp __asm__("g_7101975830");
extern bool gRegistered __asm__("g_7101975834");
void Make_71009C4750(void*) __asm__("Fn_71009C4750");
void Layout_7100945850(void*) __asm__("Fn_7100945850");

// 0x7101053B50
void Init_01053B50() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF714C12B, Make_71009C4750, Layout_7100945850);  // hot
}
