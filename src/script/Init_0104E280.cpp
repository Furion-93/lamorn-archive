// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975438"), gLinkThka __asm__("g_710197543C"), gLinkComp __asm__("g_7101975440"),
    gLinkTemp __asm__("g_7101975444");
extern u32 gStateNone __asm__("g_7101975448"), gStateActv __asm__("g_710197544C"), gStateIctv __asm__("g_7101975450");
extern u32 gMessageNone __asm__("g_7101975454"), gMessageActv __asm__("g_7101975458"),
    gMessageIctv __asm__("g_710197545C"), gMessageXdel __asm__("g_7101975460"), gMessageLact __asm__("g_7101975464"),
    gMessageTact __asm__("g_7101975468"), gMessageAcmp __asm__("g_710197546C"), gMessageIcmp __asm__("g_7101975470");
extern bool gRegistered __asm__("g_7101975474");
void Make_7100805C80(void*) __asm__("Fn_7100805C80");
void Layout_710077EEC0(void*) __asm__("Fn_710077EEC0");

// 0x710104E280
void Init_0104E280() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE4D57F9C, Make_7100805C80, Layout_710077EEC0);  // hot
}
