// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019846B8"), gLinkThka __asm__("g_71019846BC"), gLinkComp __asm__("g_71019846C0"),
    gLinkTemp __asm__("g_71019846C4");
extern u32 gStateNone __asm__("g_71019846C8"), gStateActv __asm__("g_71019846CC"), gStateIctv __asm__("g_71019846D0");
extern u32 gMessageNone __asm__("g_71019846D4"), gMessageActv __asm__("g_71019846D8"),
    gMessageIctv __asm__("g_71019846DC"), gMessageXdel __asm__("g_71019846E0"), gMessageLact __asm__("g_71019846E4"),
    gMessageTact __asm__("g_71019846E8"), gMessageAcmp __asm__("g_71019846EC"), gMessageIcmp __asm__("g_71019846F0");
extern bool gRegistered __asm__("g_71019846F4");
void Make_71007C62B0(void*) __asm__("Fn_71007C62B0");
void Layout_71006F9810(void*) __asm__("Fn_71006F9810");

// 0x7101096C80
void Init_01096C80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC9BDF35C, Make_71007C62B0, Layout_71006F9810);  // hot
}
