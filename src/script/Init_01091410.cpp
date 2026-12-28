// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197B530"), gLinkThka __asm__("g_710197B534"), gLinkComp __asm__("g_710197B538"),
    gLinkTemp __asm__("g_710197B53C");
extern u32 gStateNone __asm__("g_710197B540"), gStateActv __asm__("g_710197B544"), gStateIctv __asm__("g_710197B548");
extern u32 gMessageNone __asm__("g_710197B54C"), gMessageActv __asm__("g_710197B550"),
    gMessageIctv __asm__("g_710197B554"), gMessageXdel __asm__("g_710197B558"), gMessageLact __asm__("g_710197B55C"),
    gMessageTact __asm__("g_710197B560"), gMessageAcmp __asm__("g_710197B564"), gMessageIcmp __asm__("g_710197B568");
extern bool gRegistered __asm__("g_710197B56C");
void Make_7100C5F480(void*) __asm__("Fn_7100C5F480");
void Layout_7101090E50(void*) __asm__("fn_7101090E50");

// 0x7101091410
void Init_01091410() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD988FF87, Make_7100C5F480, Layout_7101090E50);  // hot
}
