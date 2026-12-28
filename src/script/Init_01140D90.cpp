// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019996BC"), gLinkThka __asm__("g_71019996C0"), gLinkComp __asm__("g_71019996C4"),
    gLinkTemp __asm__("g_71019996C8");
extern u32 gStateNone __asm__("g_71019996CC"), gStateActv __asm__("g_71019996D0"), gStateIctv __asm__("g_71019996D4");
extern u32 gMessageNone __asm__("g_71019996D8"), gMessageActv __asm__("g_71019996DC"),
    gMessageIctv __asm__("g_71019996E0"), gMessageXdel __asm__("g_71019996E4"), gMessageLact __asm__("g_71019996E8"),
    gMessageTact __asm__("g_71019996EC"), gMessageAcmp __asm__("g_71019996F0"), gMessageIcmp __asm__("g_71019996F4");
extern bool gRegistered __asm__("g_71019996F8");
void Make_7100C81B50(void*) __asm__("Fn_7100C81B50");
void Layout_71011407D0(void*) __asm__("fn_71011407D0");

// 0x7101140D90
void Init_01140D90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6EDE23E6, Make_7100C81B50, Layout_71011407D0);  // hot
}
