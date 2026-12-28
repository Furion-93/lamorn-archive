// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019752F8"), gLinkThka __asm__("g_71019752FC"), gLinkComp __asm__("g_7101975300"),
    gLinkTemp __asm__("g_7101975304");
extern u32 gStateNone __asm__("g_7101975308"), gStateActv __asm__("g_710197530C"), gStateIctv __asm__("g_7101975310");
extern u32 gMessageNone __asm__("g_7101975314"), gMessageActv __asm__("g_7101975318"),
    gMessageIctv __asm__("g_710197531C"), gMessageXdel __asm__("g_7101975320"), gMessageLact __asm__("g_7101975324"),
    gMessageTact __asm__("g_7101975328"), gMessageAcmp __asm__("g_710197532C"), gMessageIcmp __asm__("g_7101975330");
extern bool gRegistered __asm__("g_7101975334");
void Make_71009A2110(void*) __asm__("Fn_71009A2110");
void Layout_7100927790(void*) __asm__("Fn_7100927790");

// 0x710104B9B0
void Init_0104B9B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9CB93E77, Make_71009A2110, Layout_7100927790);  // hot
}
