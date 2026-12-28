// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710197B460"), gLinkThka __asm__("g_710197B464"), gLinkComp __asm__("g_710197B468"),
    gLinkTemp __asm__("g_710197B46C");
extern u32 gStateNone __asm__("g_710197B470"), gStateActv __asm__("g_710197B474"), gStateIctv __asm__("g_710197B478");
extern u32 gMessageNone __asm__("g_710197B47C"), gMessageActv __asm__("g_710197B480"),
    gMessageIctv __asm__("g_710197B484"), gMessageXdel __asm__("g_710197B488"), gMessageLact __asm__("g_710197B48C"),
    gMessageTact __asm__("g_710197B490"), gMessageAcmp __asm__("g_710197B494"), gMessageIcmp __asm__("g_710197B498");
extern bool gRegistered __asm__("g_710197B49C");
void Make_7100C5EE90(void*) __asm__("Fn_7100C5EE90");
void Layout_710108F790(void*) __asm__("fn_710108F790");

// 0x710108FDA0
void Init_0108FDA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0F1B44DA, Make_7100C5EE90, Layout_710108F790);  // hot
}
