// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019786C8"), gLinkThka __asm__("g_71019786CC"), gLinkComp __asm__("g_71019786D0"),
    gLinkTemp __asm__("g_71019786D4");
extern u32 gStateNone __asm__("g_71019786D8"), gStateActv __asm__("g_71019786DC"), gStateIctv __asm__("g_71019786E0");
extern u32 gMessageNone __asm__("g_71019786E4"), gMessageActv __asm__("g_71019786E8"),
    gMessageIctv __asm__("g_71019786EC"), gMessageXdel __asm__("g_71019786F0"), gMessageLact __asm__("g_71019786F4"),
    gMessageTact __asm__("g_71019786F8"), gMessageAcmp __asm__("g_71019786FC"), gMessageIcmp __asm__("g_7101978700");
extern bool gRegistered __asm__("g_7101978704");
void Make_7100AF67A0(void*) __asm__("Fn_7100AF67A0");
void Layout_7100B10EE0(void*) __asm__("Fn_7100B10EE0");

// 0x7101070490
void Init_01070490() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5C10B162, Make_7100AF67A0, Layout_7100B10EE0);  // hot
}
