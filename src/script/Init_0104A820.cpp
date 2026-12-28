// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975238"), gLinkThka __asm__("g_710197523C"), gLinkComp __asm__("g_7101975240"),
    gLinkTemp __asm__("g_7101975244");
extern u32 gStateNone __asm__("g_7101975248"), gStateActv __asm__("g_710197524C"), gStateIctv __asm__("g_7101975250");
extern u32 gMessageNone __asm__("g_7101975254"), gMessageActv __asm__("g_7101975258"),
    gMessageIctv __asm__("g_710197525C"), gMessageXdel __asm__("g_7101975260"), gMessageLact __asm__("g_7101975264"),
    gMessageTact __asm__("g_7101975268"), gMessageAcmp __asm__("g_710197526C"), gMessageIcmp __asm__("g_7101975270");
extern bool gRegistered __asm__("g_7101975274");
void Make_710104A260(void*) __asm__("Fn_710104A260");
void Layout_710104A300(void*) __asm__("Fn_710104A300");

// 0x710104A820
void Init_0104A820() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x29E905E5, Make_710104A260, Layout_710104A300);  // hot
}
