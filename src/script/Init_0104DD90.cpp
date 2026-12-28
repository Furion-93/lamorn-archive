// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019753F8"), gLinkThka __asm__("g_71019753FC"), gLinkComp __asm__("g_7101975400"),
    gLinkTemp __asm__("g_7101975404");
extern u32 gStateNone __asm__("g_7101975408"), gStateActv __asm__("g_710197540C"), gStateIctv __asm__("g_7101975410");
extern u32 gMessageNone __asm__("g_7101975414"), gMessageActv __asm__("g_7101975418"),
    gMessageIctv __asm__("g_710197541C"), gMessageXdel __asm__("g_7101975420"), gMessageLact __asm__("g_7101975424"),
    gMessageTact __asm__("g_7101975428"), gMessageAcmp __asm__("g_710197542C"), gMessageIcmp __asm__("g_7101975430");
extern bool gRegistered __asm__("g_7101975434");
void Make_710104D440(void*) __asm__("Fn_710104D440");
void Layout_710104D4E0(void*) __asm__("Fn_710104D4E0");

// 0x710104DD90
void Init_0104DD90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x36286E80, Make_710104D440, Layout_710104D4E0);  // hot
}
