// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8EEA0");
extern u32 gLinkNone __asm__("g_7101A8EE64"), gLinkThka __asm__("g_7101A8EE68"), gLinkComp __asm__("g_7101A8EE6C"),
    gLinkTemp __asm__("g_7101A8EE70");
extern u32 gStateNone __asm__("g_7101A8EE74"), gStateActv __asm__("g_7101A8EE78"), gStateIctv __asm__("g_7101A8EE7C");
extern u32 gMessageNone __asm__("g_7101A8EE80"), gMessageActv __asm__("g_7101A8EE84"),
    gMessageIctv __asm__("g_7101A8EE88"), gMessageXdel __asm__("g_7101A8EE8C"), gMessageLact __asm__("g_7101A8EE90"),
    gMessageTact __asm__("g_7101A8EE94"), gMessageAcmp __asm__("g_7101A8EE98"), gMessageIcmp __asm__("g_7101A8EE9C");
extern bool gRegistered __asm__("g_7101A8EEA8");
void Make_710093F670(void*) __asm__("Fn_710093F670");
void Layout_71008EE2D0(void*) __asm__("Fn_71008EE2D0");

// 0x7101307B40
void Init_01307B40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x9667AE5B, Make_710093F670, Layout_71008EE2D0);  // hot
}
