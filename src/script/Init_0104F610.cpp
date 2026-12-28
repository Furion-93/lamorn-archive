// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019754F8"), gLinkThka __asm__("g_71019754FC"), gLinkComp __asm__("g_7101975500"),
    gLinkTemp __asm__("g_7101975504");
extern u32 gStateNone __asm__("g_7101975508"), gStateActv __asm__("g_710197550C"), gStateIctv __asm__("g_7101975510");
extern u32 gMessageNone __asm__("g_7101975514"), gMessageActv __asm__("g_7101975518"),
    gMessageIctv __asm__("g_710197551C"), gMessageXdel __asm__("g_7101975520"), gMessageLact __asm__("g_7101975524"),
    gMessageTact __asm__("g_7101975528"), gMessageAcmp __asm__("g_710197552C"), gMessageIcmp __asm__("g_7101975530");
extern bool gRegistered __asm__("g_7101975534");
void Make_7100919C00(void*) __asm__("Fn_7100919C00");
void Layout_7100940800(void*) __asm__("Fn_7100940800");

// 0x710104F610
void Init_0104F610() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCE897384, Make_7100919C00, Layout_7100940800);  // hot
}
