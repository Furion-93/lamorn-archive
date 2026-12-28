// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197B4DC");
extern u32 gLinkNone __asm__("g_710197B4A0"), gLinkThka __asm__("g_710197B4A4"), gLinkComp __asm__("g_710197B4A8"),
    gLinkTemp __asm__("g_710197B4AC");
extern u32 gStateNone __asm__("g_710197B4B0"), gStateActv __asm__("g_710197B4B4"), gStateIctv __asm__("g_710197B4B8");
extern u32 gMessageNone __asm__("g_710197B4BC"), gMessageActv __asm__("g_710197B4C0"),
    gMessageIctv __asm__("g_710197B4C4"), gMessageXdel __asm__("g_710197B4C8"), gMessageLact __asm__("g_710197B4CC"),
    gMessageTact __asm__("g_710197B4D0"), gMessageAcmp __asm__("g_710197B4D4"), gMessageIcmp __asm__("g_710197B4D8");
extern bool gRegistered __asm__("g_710197B4EC");
extern u64a4 g_710197B4E4;
void Make_71008DAE10(void*) __asm__("Fn_71008DAE10");
void Layout_7100802AF0(void*) __asm__("Fn_7100802AF0");

// 0x7101090340
void Init_01090340() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710197B4E4 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xF5F37261, Make_71008DAE10, Layout_7100802AF0);  // hot
}
