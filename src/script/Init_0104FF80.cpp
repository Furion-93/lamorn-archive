// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975578"), gLinkThka __asm__("g_710197557C"), gLinkComp __asm__("g_7101975580"),
    gLinkTemp __asm__("g_7101975584");
extern u32 gStateNone __asm__("g_7101975588"), gStateActv __asm__("g_710197558C"), gStateIctv __asm__("g_7101975590");
extern u32 gMessageNone __asm__("g_7101975594"), gMessageActv __asm__("g_7101975598"),
    gMessageIctv __asm__("g_710197559C"), gMessageXdel __asm__("g_71019755A0"), gMessageLact __asm__("g_71019755A4"),
    gMessageTact __asm__("g_71019755A8"), gMessageAcmp __asm__("g_71019755AC"), gMessageIcmp __asm__("g_71019755B0");
extern bool gRegistered __asm__("g_71019755B4");
void Make_71007BA940(void*) __asm__("Fn_71007BA940");
void Layout_710088C6D0(void*) __asm__("Fn_710088C6D0");

// 0x710104FF80
void Init_0104FF80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF2F3E3F0, Make_71007BA940, Layout_710088C6D0);  // hot
}
