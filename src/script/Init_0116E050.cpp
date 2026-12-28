// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A91AC"), gLinkThka __asm__("g_71019A91B0"), gLinkComp __asm__("g_71019A91B4"),
    gLinkTemp __asm__("g_71019A91B8");
extern u32 gStateNone __asm__("g_71019A91BC"), gStateActv __asm__("g_71019A91C0"), gStateIctv __asm__("g_71019A91C4");
extern u32 gMessageNone __asm__("g_71019A91C8"), gMessageActv __asm__("g_71019A91CC"),
    gMessageIctv __asm__("g_71019A91D0"), gMessageXdel __asm__("g_71019A91D4"), gMessageLact __asm__("g_71019A91D8"),
    gMessageTact __asm__("g_71019A91DC"), gMessageAcmp __asm__("g_71019A91E0"), gMessageIcmp __asm__("g_71019A91E4");
extern bool gRegistered __asm__("g_71019A91E8");
void Make_71009B6F40(void*) __asm__("Fn_71009B6F40");
void Layout_71009F1A50(void*) __asm__("Fn_71009F1A50");

// 0x710116E050
void Init_0116E050() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8A6ABDCD, Make_71009B6F40, Layout_71009F1A50);  // hot
}
