// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB378"), gLinkThka __asm__("g_71019AB37C"), gLinkComp __asm__("g_71019AB380"),
    gLinkTemp __asm__("g_71019AB384");
extern u32 gStateNone __asm__("g_71019AB388"), gStateActv __asm__("g_71019AB38C"), gStateIctv __asm__("g_71019AB390");
extern u32 gMessageNone __asm__("g_71019AB394"), gMessageActv __asm__("g_71019AB398"),
    gMessageIctv __asm__("g_71019AB39C"), gMessageXdel __asm__("g_71019AB3A0"), gMessageLact __asm__("g_71019AB3A4"),
    gMessageTact __asm__("g_71019AB3A8"), gMessageAcmp __asm__("g_71019AB3AC"), gMessageIcmp __asm__("g_71019AB3B0");
extern bool gRegistered __asm__("g_71019AB3B4");
void Make_71008AF020(void*) __asm__("Fn_71008AF020");
void Layout_71007E4360(void*) __asm__("Fn_71007E4360");

// 0x71011757D0
void Init_011757D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBF38B412, Make_71008AF020, Layout_71007E4360);  // hot
}
