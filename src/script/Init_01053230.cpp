// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975778"), gLinkThka __asm__("g_710197577C"), gLinkComp __asm__("g_7101975780"),
    gLinkTemp __asm__("g_7101975784");
extern u32 gStateNone __asm__("g_7101975788"), gStateActv __asm__("g_710197578C"), gStateIctv __asm__("g_7101975790");
extern u32 gMessageNone __asm__("g_7101975794"), gMessageActv __asm__("g_7101975798"),
    gMessageIctv __asm__("g_710197579C"), gMessageXdel __asm__("g_71019757A0"), gMessageLact __asm__("g_71019757A4"),
    gMessageTact __asm__("g_71019757A8"), gMessageAcmp __asm__("g_71019757AC"), gMessageIcmp __asm__("g_71019757B0");
extern bool gRegistered __asm__("g_71019757B4");
void Make_7101052B30(void*) __asm__("Fn_7101052B30");
void Layout_7101052BD0(void*) __asm__("Fn_7101052BD0");

// 0x7101053230
void Init_01053230() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD9F4A1D8, Make_7101052B30, Layout_7101052BD0);  // hot
}
