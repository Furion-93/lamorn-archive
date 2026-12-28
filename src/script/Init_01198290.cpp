// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABBB8"), gLinkThka __asm__("g_71019ABBBC"), gLinkComp __asm__("g_71019ABBC0"),
    gLinkTemp __asm__("g_71019ABBC4");
extern u32 gStateNone __asm__("g_71019ABBC8"), gStateActv __asm__("g_71019ABBCC"), gStateIctv __asm__("g_71019ABBD0");
extern u32 gMessageNone __asm__("g_71019ABBD4"), gMessageActv __asm__("g_71019ABBD8"),
    gMessageIctv __asm__("g_71019ABBDC"), gMessageXdel __asm__("g_71019ABBE0"), gMessageLact __asm__("g_71019ABBE4"),
    gMessageTact __asm__("g_71019ABBE8"), gMessageAcmp __asm__("g_71019ABBEC"), gMessageIcmp __asm__("g_71019ABBF0");
extern bool gRegistered __asm__("g_71019ABBF4");
void Make_7101196710(void*) __asm__("Fn_7101196710");
void Layout_71011967B0(void*) __asm__("Fn_71011967B0");

// 0x7101198290
void Init_01198290() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5A2128F0, Make_7101196710, Layout_71011967B0);  // hot
}
