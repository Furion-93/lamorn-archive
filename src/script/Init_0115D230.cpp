// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A4E88"), gLinkThka __asm__("g_71019A4E8C"), gLinkComp __asm__("g_71019A4E90"),
    gLinkTemp __asm__("g_71019A4E94");
extern u32 gStateNone __asm__("g_71019A4E98"), gStateActv __asm__("g_71019A4E9C"), gStateIctv __asm__("g_71019A4EA0");
extern u32 gMessageNone __asm__("g_71019A4EA4"), gMessageActv __asm__("g_71019A4EA8"),
    gMessageIctv __asm__("g_71019A4EAC"), gMessageXdel __asm__("g_71019A4EB0"), gMessageLact __asm__("g_71019A4EB4"),
    gMessageTact __asm__("g_71019A4EB8"), gMessageAcmp __asm__("g_71019A4EBC"), gMessageIcmp __asm__("g_71019A4EC0");
extern bool gRegistered __asm__("g_71019A4EC4");
void Make_71007369B0(void*) __asm__("Fn_71007369B0");
void Layout_710064D660(void*) __asm__("Fn_710064D660");

// 0x710115D230
void Init_0115D230() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEFB66040, Make_71007369B0, Layout_710064D660);  // hot
}
