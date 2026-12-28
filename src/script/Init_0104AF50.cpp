// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975278"), gLinkThka __asm__("g_710197527C"), gLinkComp __asm__("g_7101975280"),
    gLinkTemp __asm__("g_7101975284");
extern u32 gStateNone __asm__("g_7101975288"), gStateActv __asm__("g_710197528C"), gStateIctv __asm__("g_7101975290");
extern u32 gMessageNone __asm__("g_7101975294"), gMessageActv __asm__("g_7101975298"),
    gMessageIctv __asm__("g_710197529C"), gMessageXdel __asm__("g_71019752A0"), gMessageLact __asm__("g_71019752A4"),
    gMessageTact __asm__("g_71019752A8"), gMessageAcmp __asm__("g_71019752AC"), gMessageIcmp __asm__("g_71019752B0");
extern bool gRegistered __asm__("g_71019752B4");
void Make_7100C52720(void*) __asm__("_Z10InitC52720P9ObjC52720");
void Layout_7100C52880(void*) __asm__("fn_7100C52880");

// 0x710104AF50
void Init_0104AF50() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7EA320C4, Make_7100C52720, Layout_7100C52880);  // hot
}
