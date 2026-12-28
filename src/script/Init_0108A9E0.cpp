// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019793C8"), gLinkThka __asm__("g_71019793CC"), gLinkComp __asm__("g_71019793D0"),
    gLinkTemp __asm__("g_71019793D4");
extern u32 gStateNone __asm__("g_71019793D8"), gStateActv __asm__("g_71019793DC"), gStateIctv __asm__("g_71019793E0");
extern u32 gMessageNone __asm__("g_71019793E4"), gMessageActv __asm__("g_71019793E8"),
    gMessageIctv __asm__("g_71019793EC"), gMessageXdel __asm__("g_71019793F0"), gMessageLact __asm__("g_71019793F4"),
    gMessageTact __asm__("g_71019793F8"), gMessageAcmp __asm__("g_71019793FC"), gMessageIcmp __asm__("g_7101979400");
extern bool gRegistered __asm__("g_7101979404");
void Make_710108A250(void*) __asm__("Fn_710108A250");
void Layout_710108A2F0(void*) __asm__("Fn_710108A2F0");

// 0x710108A9E0
void Init_0108A9E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8F9F7F7D, Make_710108A250, Layout_710108A2F0);  // hot
}
