// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019743B0"), gLinkThka __asm__("g_71019743B4"), gLinkComp __asm__("g_71019743B8"),
    gLinkTemp __asm__("g_71019743BC");
extern u32 gStateNone __asm__("g_71019743C0"), gStateActv __asm__("g_71019743C4"), gStateIctv __asm__("g_71019743C8");
extern u32 gMessageNone __asm__("g_71019743CC"), gMessageActv __asm__("g_71019743D0"),
    gMessageIctv __asm__("g_71019743D4"), gMessageXdel __asm__("g_71019743D8"), gMessageLact __asm__("g_71019743DC"),
    gMessageTact __asm__("g_71019743E0"), gMessageAcmp __asm__("g_71019743E4"), gMessageIcmp __asm__("g_71019743E8");
extern bool gRegistered __asm__("g_71019743EC");
void Make_71007FFBB0(void*) __asm__("Fn_71007FFBB0");
void Layout_7100725E20(void*) __asm__("Fn_7100725E20");

// 0x7101034970
void Init_01034970() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDD51B151, Make_71007FFBB0, Layout_7100725E20);  // hot
}
