// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974630"), gLinkThka __asm__("g_7101974634"), gLinkComp __asm__("g_7101974638"),
    gLinkTemp __asm__("g_710197463C");
extern u32 gStateNone __asm__("g_7101974640"), gStateActv __asm__("g_7101974644"), gStateIctv __asm__("g_7101974648");
extern u32 gMessageNone __asm__("g_710197464C"), gMessageActv __asm__("g_7101974650"),
    gMessageIctv __asm__("g_7101974654"), gMessageXdel __asm__("g_7101974658"), gMessageLact __asm__("g_710197465C"),
    gMessageTact __asm__("g_7101974660"), gMessageAcmp __asm__("g_7101974664"), gMessageIcmp __asm__("g_7101974668");
extern bool gRegistered __asm__("g_710197466C");
void Make_7101037EA0(void*) __asm__("Fn_7101037EA0");
void Layout_7101037F40(void*) __asm__("Fn_7101037F40");

// 0x71010385B0
void Init_010385B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x08C9BFF9, Make_7101037EA0, Layout_7101037F40);  // hot
}
