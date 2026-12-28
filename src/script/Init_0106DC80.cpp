// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101976954");
extern u32 gLinkNone __asm__("g_7101976918"), gLinkThka __asm__("g_710197691C"), gLinkComp __asm__("g_7101976920"),
    gLinkTemp __asm__("g_7101976924");
extern u32 gStateNone __asm__("g_7101976928"), gStateActv __asm__("g_710197692C"), gStateIctv __asm__("g_7101976930");
extern u32 gMessageNone __asm__("g_7101976934"), gMessageActv __asm__("g_7101976938"),
    gMessageIctv __asm__("g_710197693C"), gMessageXdel __asm__("g_7101976940"), gMessageLact __asm__("g_7101976944"),
    gMessageTact __asm__("g_7101976948"), gMessageAcmp __asm__("g_710197694C"), gMessageIcmp __asm__("g_7101976950");
extern bool gRegistered __asm__("g_710197695C");
void Make_71008652F0(void*) __asm__("Fn_71008652F0");
void Layout_71008568B0(void*) __asm__("Fn_71008568B0");

// 0x710106DC80
void Init_0106DC80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xE420C194, Make_71008652F0, Layout_71008568B0);  // hot
}
