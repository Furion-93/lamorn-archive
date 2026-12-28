// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC34C"), gLinkThka __asm__("g_71019AC350"), gLinkComp __asm__("g_71019AC354"),
    gLinkTemp __asm__("g_71019AC358");
extern u32 gStateNone __asm__("g_71019AC35C"), gStateActv __asm__("g_71019AC360"), gStateIctv __asm__("g_71019AC364");
extern u32 gMessageNone __asm__("g_71019AC368"), gMessageActv __asm__("g_71019AC36C"),
    gMessageIctv __asm__("g_71019AC370"), gMessageXdel __asm__("g_71019AC374"), gMessageLact __asm__("g_71019AC378"),
    gMessageTact __asm__("g_71019AC37C"), gMessageAcmp __asm__("g_71019AC380"), gMessageIcmp __asm__("g_71019AC384");
extern bool gRegistered __asm__("g_71019AC388");
void Make_71011A7970(void*) __asm__("Fn_71011A7970");
void Layout_71011A7A10(void*) __asm__("Fn_71011A7A10");

// 0x71011A8100
void Init_011A8100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2B2A5F16, Make_71011A7970, Layout_71011A7A10);  // hot
}
