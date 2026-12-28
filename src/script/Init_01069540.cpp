// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019766E8"), gLinkThka __asm__("g_71019766EC"), gLinkComp __asm__("g_71019766F0"),
    gLinkTemp __asm__("g_71019766F4");
extern u32 gStateNone __asm__("g_71019766F8"), gStateActv __asm__("g_71019766FC"), gStateIctv __asm__("g_7101976700");
extern u32 gMessageNone __asm__("g_7101976704"), gMessageActv __asm__("g_7101976708"),
    gMessageIctv __asm__("g_710197670C"), gMessageXdel __asm__("g_7101976710"), gMessageLact __asm__("g_7101976714"),
    gMessageTact __asm__("g_7101976718"), gMessageAcmp __asm__("g_710197671C"), gMessageIcmp __asm__("g_7101976720");
extern bool gRegistered __asm__("g_7101976724");
void Make_7101068F40(void*) __asm__("Fn_7101068F40");
void Layout_7101068FE0(void*) __asm__("Fn_7101068FE0");

// 0x7101069540
void Init_01069540() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4EACC186, Make_7101068F40, Layout_7101068FE0);  // hot
}
