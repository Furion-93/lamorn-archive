// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975838"), gLinkThka __asm__("g_710197583C"), gLinkComp __asm__("g_7101975840"),
    gLinkTemp __asm__("g_7101975844");
extern u32 gStateNone __asm__("g_7101975848"), gStateActv __asm__("g_710197584C"), gStateIctv __asm__("g_7101975850");
extern u32 gMessageNone __asm__("g_7101975854"), gMessageActv __asm__("g_7101975858"),
    gMessageIctv __asm__("g_710197585C"), gMessageXdel __asm__("g_7101975860"), gMessageLact __asm__("g_7101975864"),
    gMessageTact __asm__("g_7101975868"), gMessageAcmp __asm__("g_710197586C"), gMessageIcmp __asm__("g_7101975870");
extern bool gRegistered __asm__("g_7101975874");
void Make_7100C530A0(void*) __asm__("_Z10InitC530A0P9ObjC530A0");
void Layout_7101053D20(void*) __asm__("fn_7101053D20");

// 0x71010542F0
void Init_010542F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4F0CD05E, Make_7100C530A0, Layout_7101053D20);  // hot
}
