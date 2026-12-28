// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975378"), gLinkThka __asm__("g_710197537C"), gLinkComp __asm__("g_7101975380"),
    gLinkTemp __asm__("g_7101975384");
extern u32 gStateNone __asm__("g_7101975388"), gStateActv __asm__("g_710197538C"), gStateIctv __asm__("g_7101975390");
extern u32 gMessageNone __asm__("g_7101975394"), gMessageActv __asm__("g_7101975398"),
    gMessageIctv __asm__("g_710197539C"), gMessageXdel __asm__("g_71019753A0"), gMessageLact __asm__("g_71019753A4"),
    gMessageTact __asm__("g_71019753A8"), gMessageAcmp __asm__("g_71019753AC"), gMessageIcmp __asm__("g_71019753B0");
extern bool gRegistered __asm__("g_71019753B4");
void Make_710104BFE0(void*) __asm__("Fn_710104BFE0");
void Layout_710104C080(void*) __asm__("Fn_710104C080");

// 0x710104C8A0
void Init_0104C8A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE791385D, Make_710104BFE0, Layout_710104C080);  // hot
}
