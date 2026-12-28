// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197B570"), gLinkThka __asm__("g_710197B574"), gLinkComp __asm__("g_710197B578"),
    gLinkTemp __asm__("g_710197B57C");
extern u32 gStateNone __asm__("g_710197B580"), gStateActv __asm__("g_710197B584"), gStateIctv __asm__("g_710197B588");
extern u32 gMessageNone __asm__("g_710197B58C"), gMessageActv __asm__("g_710197B590"),
    gMessageIctv __asm__("g_710197B594"), gMessageXdel __asm__("g_710197B598"), gMessageLact __asm__("g_710197B59C"),
    gMessageTact __asm__("g_710197B5A0"), gMessageAcmp __asm__("g_710197B5A4"), gMessageIcmp __asm__("g_710197B5A8");
extern bool gRegistered __asm__("g_710197B5E8");
extern TypeHashAndId g_710197B5AC, g_710197B5C0, g_710197B5D4;
void Make_7100ACFAB0(void*) __asm__("Fn_7100ACFAB0");
void Layout_7100A99B60(void*) __asm__("Fn_7100A99B60");

// 0x71010919D0
void Init_010919D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710197B5AC.Set(0xF1735348);
    g_710197B5C0.Set(0x8E3F9FA5);
    g_710197B5D4.Set(0x12D934F4);
    gRegistered = RegisterType(0x626CE52B, Make_7100ACFAB0, Layout_7100A99B60);  // hot
}
