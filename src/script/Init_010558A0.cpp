// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975938"), gLinkThka __asm__("g_710197593C"), gLinkComp __asm__("g_7101975940"),
    gLinkTemp __asm__("g_7101975944");
extern u32 gStateNone __asm__("g_7101975948"), gStateActv __asm__("g_710197594C"), gStateIctv __asm__("g_7101975950");
extern u32 gMessageNone __asm__("g_7101975954"), gMessageActv __asm__("g_7101975958"),
    gMessageIctv __asm__("g_710197595C"), gMessageXdel __asm__("g_7101975960"), gMessageLact __asm__("g_7101975964"),
    gMessageTact __asm__("g_7101975968"), gMessageAcmp __asm__("g_710197596C"), gMessageIcmp __asm__("g_7101975970");
extern bool gRegistered __asm__("g_7101975974");
void Make_7100699840(void*) __asm__("Fn_7100699840");
void Layout_71005B5C60(void*) __asm__("Fn_71005B5C60");

// 0x71010558A0
void Init_010558A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB3070511, Make_7100699840, Layout_71005B5C60);  // hot
}
