// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABEB4"), gLinkThka __asm__("g_71019ABEB8"), gLinkComp __asm__("g_71019ABEBC"),
    gLinkTemp __asm__("g_71019ABEC0");
extern u32 gStateNone __asm__("g_71019ABEC4"), gStateActv __asm__("g_71019ABEC8"), gStateIctv __asm__("g_71019ABECC");
extern u32 gMessageNone __asm__("g_71019ABED0"), gMessageActv __asm__("g_71019ABED4"),
    gMessageIctv __asm__("g_71019ABED8"), gMessageXdel __asm__("g_71019ABEDC"), gMessageLact __asm__("g_71019ABEE0"),
    gMessageTact __asm__("g_71019ABEE4"), gMessageAcmp __asm__("g_71019ABEE8"), gMessageIcmp __asm__("g_71019ABEEC");
extern bool gRegistered __asm__("g_71019ABEF0");
void Make_7100B32380(void*) __asm__("Fn_7100B32380");
void Layout_7100B32580(void*) __asm__("Fn_7100B32580");

// 0x710119E670
void Init_0119E670() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1B5A1E1F, Make_7100B32380, Layout_7100B32580);  // hot
}
