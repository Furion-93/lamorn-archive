// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB338"), gLinkThka __asm__("g_71019AB33C"), gLinkComp __asm__("g_71019AB340"),
    gLinkTemp __asm__("g_71019AB344");
extern u32 gStateNone __asm__("g_71019AB348"), gStateActv __asm__("g_71019AB34C"), gStateIctv __asm__("g_71019AB350");
extern u32 gMessageNone __asm__("g_71019AB354"), gMessageActv __asm__("g_71019AB358"),
    gMessageIctv __asm__("g_71019AB35C"), gMessageXdel __asm__("g_71019AB360"), gMessageLact __asm__("g_71019AB364"),
    gMessageTact __asm__("g_71019AB368"), gMessageAcmp __asm__("g_71019AB36C"), gMessageIcmp __asm__("g_71019AB370");
extern bool gRegistered __asm__("g_71019AB374");
void Make_71008ACA90(void*) __asm__("Fn_71008ACA90");
void Layout_71007DF580(void*) __asm__("Fn_71007DF580");

// 0x7101175220
void Init_01175220() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x053583ED, Make_71008ACA90, Layout_71007DF580);  // hot
}
