// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A83028"), gLinkThka __asm__("g_7101A8302C"), gLinkComp __asm__("g_7101A83030"),
    gLinkTemp __asm__("g_7101A83034");
extern u32 gStateNone __asm__("g_7101A83038"), gStateActv __asm__("g_7101A8303C"), gStateIctv __asm__("g_7101A83040");
extern u32 gMessageNone __asm__("g_7101A83044"), gMessageActv __asm__("g_7101A83048"),
    gMessageIctv __asm__("g_7101A8304C"), gMessageXdel __asm__("g_7101A83050"), gMessageLact __asm__("g_7101A83054"),
    gMessageTact __asm__("g_7101A83058"), gMessageAcmp __asm__("g_7101A8305C"), gMessageIcmp __asm__("g_7101A83060");
extern bool gRegistered __asm__("g_7101A83064");
void Make_71008A30A0(void*) __asm__("Fn_71008A30A0");
void Layout_71007CC4B0(void*) __asm__("Fn_71007CC4B0");

// 0x71012DF740
void Init_012DF740() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x6DF6C8A6, Make_71008A30A0, Layout_71007CC4B0);  // hot
}
