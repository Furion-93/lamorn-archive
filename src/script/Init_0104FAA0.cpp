// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975538"), gLinkThka __asm__("g_710197553C"), gLinkComp __asm__("g_7101975540"),
    gLinkTemp __asm__("g_7101975544");
extern u32 gStateNone __asm__("g_7101975548"), gStateActv __asm__("g_710197554C"), gStateIctv __asm__("g_7101975550");
extern u32 gMessageNone __asm__("g_7101975554"), gMessageActv __asm__("g_7101975558"),
    gMessageIctv __asm__("g_710197555C"), gMessageXdel __asm__("g_7101975560"), gMessageLact __asm__("g_7101975564"),
    gMessageTact __asm__("g_7101975568"), gMessageAcmp __asm__("g_710197556C"), gMessageIcmp __asm__("g_7101975570");
extern bool gRegistered __asm__("g_7101975574");
void Make_7100A2CBA0(void*) __asm__("Fn_7100A2CBA0");
void Layout_71009A22E0(void*) __asm__("Fn_71009A22E0");

// 0x710104FAA0
void Init_0104FAA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0AB0B9A8, Make_7100A2CBA0, Layout_71009A22E0);  // hot
}
