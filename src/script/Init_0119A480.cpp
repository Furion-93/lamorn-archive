// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABC78"), gLinkThka __asm__("g_71019ABC7C"), gLinkComp __asm__("g_71019ABC80"),
    gLinkTemp __asm__("g_71019ABC84");
extern u32 gStateNone __asm__("g_71019ABC88"), gStateActv __asm__("g_71019ABC8C"), gStateIctv __asm__("g_71019ABC90");
extern u32 gMessageNone __asm__("g_71019ABC94"), gMessageActv __asm__("g_71019ABC98"),
    gMessageIctv __asm__("g_71019ABC9C"), gMessageXdel __asm__("g_71019ABCA0"), gMessageLact __asm__("g_71019ABCA4"),
    gMessageTact __asm__("g_71019ABCA8"), gMessageAcmp __asm__("g_71019ABCAC"), gMessageIcmp __asm__("g_71019ABCB0");
extern bool gRegistered __asm__("g_71019ABCB4");
void Make_7101199D20(void*) __asm__("Fn_7101199D20");
void Layout_7101199DC0(void*) __asm__("Fn_7101199DC0");

// 0x710119A480
void Init_0119A480() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC8ED5458, Make_7101199D20, Layout_7101199DC0);  // hot
}
