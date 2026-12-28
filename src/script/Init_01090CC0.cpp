// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197B4F0"), gLinkThka __asm__("g_710197B4F4"), gLinkComp __asm__("g_710197B4F8"),
    gLinkTemp __asm__("g_710197B4FC");
extern u32 gStateNone __asm__("g_710197B500"), gStateActv __asm__("g_710197B504"), gStateIctv __asm__("g_710197B508");
extern u32 gMessageNone __asm__("g_710197B50C"), gMessageActv __asm__("g_710197B510"),
    gMessageIctv __asm__("g_710197B514"), gMessageXdel __asm__("g_710197B518"), gMessageLact __asm__("g_710197B51C"),
    gMessageTact __asm__("g_710197B520"), gMessageAcmp __asm__("g_710197B524"), gMessageIcmp __asm__("g_710197B528");
extern bool gRegistered __asm__("g_710197B52C");
void Make_71010904F0(void*) __asm__("Fn_71010904F0");
void Layout_7101090590(void*) __asm__("Fn_7101090590");

// 0x7101090CC0
void Init_01090CC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8C7DB178, Make_71010904F0, Layout_7101090590);  // hot
}
