// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986534"), gLinkThka __asm__("g_7101986538"), gLinkComp __asm__("g_710198653C"),
    gLinkTemp __asm__("g_7101986540");
extern u32 gStateNone __asm__("g_7101986544"), gStateActv __asm__("g_7101986548"), gStateIctv __asm__("g_710198654C");
extern u32 gMessageNone __asm__("g_7101986550"), gMessageActv __asm__("g_7101986554"),
    gMessageIctv __asm__("g_7101986558"), gMessageXdel __asm__("g_710198655C"), gMessageLact __asm__("g_7101986560"),
    gMessageTact __asm__("g_7101986564"), gMessageAcmp __asm__("g_7101986568"), gMessageIcmp __asm__("g_710198656C");
extern bool gRegistered __asm__("g_7101986584");
extern TypeHashAndId g_7101986570;
void Make_710109A580(void*) __asm__("Fn_710109A580");
void Layout_710109A620(void*) __asm__("Fn_710109A620");

// 0x710109AF00
void Init_0109AF00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101986570.Set(0x69D08E75);
    gRegistered = RegisterType(0xE6577B10, Make_710109A580, Layout_710109A620);  // hot
}
